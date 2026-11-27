#!/bin/bash

# Configuration Part
MODEL=X                      # Set Default T31 Model: -X, -N, -L, -A, -AL.
DEFAULT_LIBC=uclibc          # Set Default libc: uclibc, glibc
FLASH_SIZE=16M               # Set Default flash size: 16M, 8M
UBOOT_PART_SIZE=256
KERNEL_PART_SIZE=2560
ROOTFS_PART_SIZE=2048        # Will be replaced with settings in bootargs.
SENSOR_LIST=(jxf37 gc2053)
DELAY=3                      # os02g10  Delay before firmware build start

# Define and Functions
IMAGE_PATH=${ISVP_ENV_TOP}/_release/image_t31
OUT=${ISVP_ENV_TOP}/_release/image_t31/.tmp
ROOTFS_PATH=${ISVP_ENV_RESOURCE_DIR}/rootfs
INIT_PATH=${ISVP_ENV_RESOURCE_DIR}/tools_t31/script/init
blue='\e[0;96m'
yellow='\e[0;93m'
green='\e[0;92m'
red='\e[0;91m'
blank='\e[0m'
underline='\e[0;4m'
UBOOT_PART_SIZE=$((UBOOT_PART_SIZE * 1024))
KERNEL_PART_SIZE=$((KERNEL_PART_SIZE * 1024))


spinner() {
    local PROC="$1"
    local delay="$2"
    local str="$3"
    tput civis
    while [ -d "/proc/$PROC" ]; do
        echo -ne "${blue}[ / ]${blank} $3 \r"; sleep "$delay"
        echo -ne "${blue}[ - ]${blank} $3 \r"; sleep "$delay"
        echo -ne "${blue}[ \ ]${blank} $3 \r"; sleep "$delay"
        echo -ne "${blue}[ | ]${blank} $3 \r"; sleep "$delay"
    done
    printf '\033[s\033[u%*s\033[u\033[0m' $((${#str}+6)) " "
    tput cnorm
    return 0
}

quiet_run(){
    if [ "$quiet" -eq 1 ]; then
        {
            echo -e "\n---------"
            echo -e "Working directory: $(pwd)"
            echo -e "Running command: $1 \n---------\n"
            $1
        } >>"${LOG_FILE}" 2>&1 &
        if [ $((${#1}+32)) -lt "$width" ]; then
            spinner $! "0.2" "Running command: ${blue}$1${blank}"
        fi
    else $1; fi
}

env_check() {
    env=$1
    if [ -z "${!env}" ]; then
        echo -e "${red}""Environment check failed: ""$1"". Please run \"source t31_env_setup.sh 472/540\" first.${blank}"
        exit 1
    else return 0
    fi
}

check_return(){
    err=$?
    if [ $err -ne 0 ]; then
        echo -e "${red}An error occurred while processing: $1, Code: $?."
        echo -e "${red}Please check the logs: ${underline}${LOG_FILE}$blank"
        echo -e "${warning}Script will go on, please notice the error message.${blank}"
    fi
}

make_uboot(){
    cd "${ISVP_ENV_UBOOT_DIR}" || exit
    quiet_run "make distclean"
    quiet_run "make -j$jobs isvp_t31$1"

    check_return "[u-boot] make isvp_t31$1"
    cp u-boot-with-spl.bin "$OUT"
}

make_kernel(){
    cd "${ISVP_ENV_KERNEL_DIR}" || exit
    quiet_run "make isvp_swan_defconfig"
    check_return "[kernel] make isvp_swan_defconfig"
    quiet_run "make uImage -j$jobs"
    check_return "[kernel] make uImage -j$jobs"
    cp arch/mips/boot/uImage "$OUT"
}

make_driver(){
    echo -e "${blue}[Driver]${blank} Making ISP driver."
    cd "${ISVP_ENV_DRIVERS_DIR}/isp-t31/tx-isp-t31" || exit
    if [ ! -r "$OUT/driver/tx-isp-t31.ko" ] || [ "$keep" -eq 0 ]; then
        quiet_run "make clean"
        quiet_run "make"
        check_return "[driver] make isp driver"
        mkdir -p "$OUT/driver"
        cp "${ISVP_ENV_DRIVERS_DIR}/isp-t31/tx-isp-t31/tx-isp-t31.ko" "$OUT/driver/"
    else echo -e "${yellow}Cache found: Skip: ${blank}$OUT/driver/tx-isp-t31.ko"
    fi

    echo -e "${blue}[Driver]${blank} Ready to make sensor driver."
    cd "${ISVP_ENV_DRIVERS_DIR}/sensors-t31" || exit
    for i in ${SENSOR_LIST[*]}; do
        if [ ! -r "$OUT/driver/sensor_${i}_t31.ko" ] || [ "$keep" -eq 0 ]; then
            echo -e "${blue}[Driver]${blank} Making sensor driver for: ${blue}$i${blank}"
            cd "${ISVP_ENV_DRIVERS_DIR}/sensors-t31/$i" || echo -e "${red}This sensor driver not found!${blank}"
            quiet_run "make clean"
            quiet_run "make"
            check_return "[driver] Sensor not found. Please check driver name. make sensor driver: $i"
            cp "${ISVP_ENV_DRIVERS_DIR}/sensors-t31/$i/sensor_${i}_t31.ko" "$OUT/driver/"
            cd "${ISVP_ENV_DRIVERS_DIR}" || exit
        else echo -e "${yellow}Cache found: Skip: ${blank}$OUT/driver/sensor_${i}_t31.ko"
        fi
    done


    echo -e "${blue}[Driver]${blank} Making audio driver."
    if [ ! -r "$OUT/driver/audio.ko" ] || [ "$keep" -eq 0 ]; then
        cd "${ISVP_ENV_DRIVERS_DIR}/audio/oss2" || exit
        quiet_run "make clean"
        quiet_run "make"
        check_return "[driver] make audio driver"
        cp ${ISVP_ENV_DRIVERS_DIR}/audio/oss2/audio.ko $OUT/driver/
    else echo -e "${yellow}Cache found: Skip: ${blank}$OUT/driver/audio.ko"
    fi


    echo -e "${blue}[Driver]${blank} Making sinfo driver."
    cd "${ISVP_ENV_DRIVERS_DIR}/misc/sensor_info" || exit
    if [ ! -r "$OUT/driver/sinfo.ko" ] || [ "$keep" -eq 0 ]; then
        quiet_run "make clean"
        quiet_run "make"
        check_return "[driver] make sinfo driver"
        cp ${ISVP_ENV_DRIVERS_DIR}/misc/sensor_info/sinfo.ko $OUT/driver/
    else echo -e "${yellow}Cache found: Skip: ${blank}$OUT/driver/sinfo.ko"
    fi

    echo -e "${blue}[Driver]${blank} Making avpu driver."
    cd "${ISVP_ENV_DRIVERS_DIR}/avpu" || exit
    if [ ! -r "$OUT/driver/avpu.ko" ] || [ "$keep" -eq 0 ]; then
        quiet_run "make clean"
        quiet_run "make"
        check_return "[driver] make avpu driver"
        cp ${ISVP_ENV_DRIVERS_DIR}/avpu/*.ko $OUT/driver/
    else echo -e "${yellow}Cache found: Skip: ${blank}$OUT/driver/avpu.ko"
    fi

    mkdir -p "$OUT/sensor_settings_t31"
    cd "${ISVP_ENV_RESOURCE_DIR}/sensor_settings_t31" || exit
    for i in ${SENSOR_LIST[*]}; do
        echo -e "${blue}[Driver]${blank} Copy sensor settings for: ${blue}$i${blank}"
        cp ./*$i* $OUT/sensor_settings_t31
        check_return "[driver] Copy sensor setting"
    done
}

copy_system(){
    if [ ! -d "$OUT/system" ]; then mkdir "$OUT/system"; fi
    cd "$OUT/system/" || exit
    mkdir -p bin init etc/sensor lib/firmware lib/modules
    cp "$INIT_PATH"/* init/
    touch .system
    chmod 755 init/*
    check_return "[init_script] Failed to set permission for script files. Try to run as super user(sudo su) or unzip SDK to other location.(Such as ~/)"
    cp $OUT/driver/* lib/modules/
    if   [ "$ISVP_ENV_TOOLCHAIN" = "472" ] && [ "$ROOTFS_LIBC" = "uclibc" ]; then
        cp "${ISVP_ENV_RESOURCE_DIR}/tools_t31/bin/4.7.2/uclibc/carrier-server/carrier-server" "$OUT/system/bin/"
    elif [ "$ISVP_ENV_TOOLCHAIN" = "472" ] && [ "$ROOTFS_LIBC" = "glibc" ];  then
        cp "${ISVP_ENV_RESOURCE_DIR}/tools_t31/bin/4.7.2/glibc/carrier-server/carrier-server" "$OUT/system/bin/"
    elif [ "$ISVP_ENV_TOOLCHAIN" = "540" ] && [ "$ROOTFS_LIBC" = "uclibc" ]; then
        cp "${ISVP_ENV_RESOURCE_DIR}/tools_t31/bin/5.4.0/uclibc/carrier-server/carrier-server" "$OUT/system/bin/"
    elif [ "$ISVP_ENV_TOOLCHAIN" = "540" ] && [ "$ROOTFS_LIBC" = "glibc" ];  then
        cp "${ISVP_ENV_RESOURCE_DIR}/tools_t31/bin/5.4.0/glibc/carrier-server/carrier-server" "$OUT/system/bin/"
    fi
    check_return "[carrier-server] copy carrier-server"
    chmod 755 "$OUT/system/bin/carrier-server"
    check_return "[carrier-server] Failed to set permission for carrier-server executable file."
    cp -r $OUT/sensor_settings_t31/* etc/sensor/
}

make_system(){
    cd "$OUT" || exit
    if [ "$1" = "8M" ]; then
        SYSTEMFS_PART_SIZE=$((8388608-UBOOT_PART_SIZE-KERNEL_PART_SIZE-ROOTFS_PART_SIZE))
    else
        SYSTEMFS_PART_SIZE=$((16777216-UBOOT_PART_SIZE-KERNEL_PART_SIZE-ROOTFS_PART_SIZE))
    fi

    quiet_run "mkfs.jffs2 -o system.jffs2 -r system -e 0x8000 -s 0x1000 -n -l -X zlib --pad=${SYSTEMFS_PART_SIZE}"
    check_return "make_system"
    REAL_SIZE=$(wc -c < "$ROOTFS")
    if [ "${REAL_SIZE}" -gt ${SYSTEMFS_PART_SIZE} ]; then
        echo -e "${red}Partition oversize! Please check your rootfs or system partition.${blank}"
        exit 1
    fi
}

make_img(){
    cd "$OUT" || exit
    IMG_NAME="$IMAGE_PATH/T31${MODEL}_${ISVP_ENV_TOOLCHAIN}_${ROOTFS_LIBC}_$1_$(date +%Y%m%d%H%M).img"

    SEEK_SIZE=1
    quiet_run "dd if=u-boot-with-spl.bin of=${IMG_NAME} obs=${SEEK_SIZE} seek=0"
    SEEK_SIZE=$UBOOT_PART_SIZE
    quiet_run "dd if=uImage of=${IMG_NAME} obs=${SEEK_SIZE} seek=1"
    SEEK_SIZE=$((UBOOT_PART_SIZE+KERNEL_PART_SIZE))
    quiet_run "dd if=${ROOTFS} of=${IMG_NAME} obs=${SEEK_SIZE} seek=1"
    SEEK_SIZE=$((UBOOT_PART_SIZE+KERNEL_PART_SIZE+ROOTFS_PART_SIZE))
    quiet_run "dd if=system.jffs2 of=${IMG_NAME} obs=${SEEK_SIZE} seek=1"
    echo -e "${green}Firmware location: ${underline}${IMG_NAME}${blank}."
}

config_bootargs(){
    err=0
    if [ $((bootargs_rootfs_size/32*32)) -eq "$bootargs_rootfs_size"  ]; then echo -n
    else
        echo
        echo -e "${red}Warning: The bootargs size needs to be a multiple of 32! This will cause boot failure.\nRecommend minimum: ${blue}$(((rootfs_size/32+1)*32))k${blank}"
        echo -e "${blue}Location: ${underline}${ISVP_ENV_UBOOT_DIR}/include/configs/isvp_t31.h"
        echo -ne "${blue}Line 298:${blank}"
        echo "$bootargs_line" | grep -E --color "[0-9]+k\(root\)"
        err=$((err+1))
    fi
    if [ "$rootfs_size" -gt "$bootargs_rootfs_size" ]; then
        echo
        echo -e "${red}Warning: Not enough space allocated for rootfs!\nThis will cause file system corruption and boot failure.${blank}"
        echo -e "You are using ${red}${ROOTFS_LIBC}${blank} with ${red}GCC ${ISVP_ENV_TOOLCHAIN}${blank}."
        echo -e "The rootfs size is ${red}${rootfs_size}kb${blank} > ${red}${bootargs_rootfs_size}kb${blank} (bootargs rootfs size)."
        echo -e "Please set the rootfs partition size in bootargs greater than ${rootfs_size}k."
        echo -e "Note that the size needs to be a multiple of 32. Recommend minimum: ${blue}$(((rootfs_size/32+1)*32))k${blank}"
        echo -e "${blue}Location: ${underline}${ISVP_ENV_UBOOT_DIR}/include/configs/isvp_t31.h"
        echo -ne "${blue}Line 298:${blank}"
        echo "$bootargs_line" | grep -E --color "[0-9]+k\(root\)"
        err=$((err+1))
    else echo -n
    fi
    return $err
}


# Main Process

# Parse parameter: Help
if [[ $* =~ -h ]] || [[ $* =~ -H ]]; then
    echo -e "${blue}Ingenic T31 Image Build Script${blank}"
    echo -e "Usage: ./t31_image_mk.sh [options...]"
    echo -e "${blue}Note:${blank} You can run this script without any parameter."
    echo -e
    echo -e "libc Options: (One of Two, non-essential)"
    echo -e "    ${blue}-u${blank}, ${blue}--glibc${blank}\t\tUsing uclibc rootfs. ${yellow}(Default)${blank}"
    echo -e "    ${blue}-g${blank}, ${blue}--glibc${blank}\t\tUsing glibc rootfs."
    echo -e "Flash Size Options: (One of Two, non-essential)"
    echo -e "    ${blue}-16${blank}, ${blue}--16M${blank}\t\tBuild firmware for 16M flash. ${yellow}(Default)${blank}"
    echo -e "    ${blue}-8${blank}, ${blue}--8M${blank}\t\tBuild firmware for 8M flash."
    echo -e "Chip Model Options: (One of them, non-essential)"
    echo -e "    ${blue}-X${blank}, ... \t\tBuild firmware for T31X. ${yellow}(Default)${blank}.\n\t\t\tAvailable model:-X, -N, -L, -A, -AL."
    echo -e "Other Options: (non-essential)"
    echo -e "    ${blue}-v${blank}, ${blue}--verbose${blank}\tPrint all make logs to stdout."
    echo -e "    ${blue}-k${blank}, ${blue}--keep${blank}\t\tDo not delete the build cache, skip unnecessary builds. ${yellow}(Caution)${blank} "
    echo -e "    ${blue}-h${blank}, ${blue}-H${blank}, ${blue}--help${blank}\tDisplay this help information and exit."
    exit 0
fi



# 0. Check if use source
source_check=$(history | tail -n 1)
if [[ $source_check =~ source.{0,5}t31_image_mk.sh ]]; then
    echo -e "${red}Please use ./t31_image_mk.sh."
    return
else echo -n
fi

# 0. running location
if [ ! -f t31_image_mk.sh ];then
    echo "Please run image_mk.sh at top of isvp"
	exit
fi



# Environment Variable Check
echo -e "${blue}-----Ingenic T31 Firmware INFO-----${blank}"
env_check "ISVP_ENV_TOP"
env_check "ISVP_SOC_TYPE"
env_check "ISVP_ENV_RESOURCE_DIR"
env_check "ISVP_ENV_KERNEL_DIR"
env_check "ISVP_ENV_BUSYBOX_DIR"
env_check "ISVP_ENV_UBOOT_DIR"
env_check "ISVP_ENV_DRIVERS_DIR"
env_check "ISVP_ENV_TOOLCHAIN_DIR"
env_check "ISVP_ENV_TOOLCHAIN"
echo -e "Toolchains:\t${blue}GCC $ISVP_ENV_TOOLCHAIN$blank"


# Parse parameter: libc
if [[ $* =~ -u ]]; then
    ROOTFS_LIBC=uclibc
elif [[ $* =~ -g ]]; then
    ROOTFS_LIBC=glibc
else
    ROOTFS_LIBC=$DEFAULT_LIBC
    echo -e "${yellow}Using default:\t${ROOTFS_LIBC}${blank}"
fi
echo -e "ROOTFS libc:\t${blue}$ROOTFS_LIBC$blank"

# Parse parameter: model
if [[ $* =~ -N ]]; then      MODEL=N
elif [[ $* =~ -L ]]; then    MODEL=L
elif [[ $* =~ -X ]]; then    MODEL=X
elif [[ $* =~ -A ]]; then
    if [[ $* =~ -AL ]]; then MODEL=AL
    else MODEL=A
    fi
fi
if [ "$MODEL" = "N" ]; then    uboot_arg="_sfcnor"
elif [ "$MODEL" = "L" ]; then  uboot_arg="_sfcnor_lite"
elif [ "$MODEL" = "X" ]; then  uboot_arg="_sfcnor_ddr128M"
elif [ "$MODEL" = "A" ]; then  uboot_arg="a_sfcnor_ddr128M"
elif [ "$MODEL" = "AL" ]; then uboot_arg="al_sfcnor_ddr128M"
else
    echo -e "${red}Unsupported model!\nAvailable model: N, L, X, A, AL.${blank}"
    exit 1
fi
echo -e "Chip Model:\t${blue}T31$MODEL$blank"

# Parse parameter: flash size
if [[ $* =~ -8 ]]; then FLASH_SIZE="8M"
elif [[ $* =~ -16 ]]; then FLASH_SIZE="16M"
fi
if [ "$FLASH_SIZE" = "8M" ]; then    echo -e "Flash Size:\t${blue}$FLASH_SIZE$blank"
elif [ "$FLASH_SIZE" = "16M" ]; then echo -e "Flash Size:\t${blue}$FLASH_SIZE$blank"
else echo -e "${red}Unable to set Flash size to ${FLASH_SIZE}!\nAvailable size: 8M, 16M.${blank}"
fi

# Parse parameter: log output
if [[ $* =~ -v ]]; then
    quiet=0
    echo -e "Log Print:\t${blue}Yes$blank"
else
    quiet=1
    if [ ! -d "${ISVP_ENV_TOP}/logs" ]; then mkdir -p "${ISVP_ENV_TOP}/logs"; fi
    LOG_FILE="${ISVP_ENV_TOP}/logs/Make_$(date +%Y-%m-%d_%H.%M.%S).log"
    echo -e "Log Print:\t${blue}No. >${LOG_FILE}$blank"
    echo "-----Log start" >${LOG_FILE}
fi

# Check Processor count
jobs=$(< /proc/cpuinfo grep -c "processor")
if [ "$jobs" -gt 0 ]; then echo -n
else jobs=4
fi
echo -e "Make threads:\t${blue}$jobs$blank"

# Check Terminal width
width=$(stty size|awk '{print $2}')


# Cache keeping
if [[ $* =~ -k ]]; then
    keep=1
    if [ -d "$OUT" ]; then
        echo -e "${yellow}The cache from the last build will be used!\nWARNING: Please confirm the parts need to be re-build have been removed!${blank}"
        echo -e "Cache directory (${underline}${OUT}${blank}) content:"
        ls "${OUT}"
        echo -e "${blue}Note: /system will always re-build.${blank}"
        echo
    else
        echo -e "${red}Cache does not exist. Please run a complete built first.${blank}"
        exit 1
    fi
else    keep=0
fi



# Check rootfs size
if [ "$ISVP_ENV_TOOLCHAIN" = "472" ]; then
    if [ "$ROOTFS_LIBC" = "uclibc" ]; then ROOTFS=$ROOTFS_PATH/4.7.2/root-uclibc-toolchain4.7.2-1.1.squashfs
    elif [ "$ROOTFS_LIBC" = "glibc" ]; then ROOTFS=$ROOTFS_PATH/4.7.2/root-glibc-toolchain4.7.2-1.1.squashfs
    fi
fi
if [ "$ISVP_ENV_TOOLCHAIN" = "540" ]; then
    if [ "$ROOTFS_LIBC" = "uclibc" ]; then ROOTFS=$ROOTFS_PATH/5.4.0/root-uclibc-toolchain5.4.0-1.1.squashfs
    elif [ "$ROOTFS_LIBC" = "glibc" ]; then ROOTFS=$ROOTFS_PATH/5.4.0/root-glibc-toolchain5.4.0-1.1.squashfs
    fi
fi
rootfs_size=$(( $(wc -c < "$ROOTFS")/1024 ))
bootargs_line=$(sed -n '298p' "${ISVP_ENV_UBOOT_DIR}"/include/configs/isvp_t31.h)
bootargs_rootfs=$(echo "$bootargs_line" | grep -E -o "[0-9]+k\(root\)")
bootargs_rootfs_size=$(echo "$bootargs_rootfs" | grep -E -o "[0-9]+")
config_bootargs
ret=$?
if [ "$ret" -ne 0 ]; then
    echo -e "${red}rootfs size in BOOTARGS check failed!${blank}"
    exit 1
else
    ROOTFS_PART_SIZE=$((bootargs_rootfs_size * 1024))
fi
# Check all done
while [ $DELAY -gt 0 ]; do
    echo -ne "${blue}Firmware build will start in $DELAY seconds.${blank}\r"
    DELAY=$((DELAY-1))
    sleep 1
done
echo -e "${blue}Firmware build start.                      ${blank}"

# Prepare output directory
if [ -d "$OUT" ]; then
    if [ $keep -eq 0 ]; then rm -rf "$OUT"; fi
fi
mkdir -p "$OUT"
if [ ! -d "${IMAGE_PATH}" ]; then mkdir -p "$IMAGE_PATH"; fi
if [ ! -d "$OUT" ]; then
    echo -e "${red}Unable to create output directory: $OUT.${blank}"
    exit 1
fi

# Make
echo -e "${blue}[1/7] Making uboot.$blank"
if [ ! -r "$OUT/u-boot-with-spl.bin" ] || [ $keep -eq 0 ]; then
    make_uboot $uboot_arg
else echo -e "${yellow}Cache found: Skip uboot: ${blank}$OUT/u-boot-with-spl.bin"
fi

echo -e "${blue}[2/7] Making kernel.$blank"
if [ ! -r "$OUT/uImage" ] || [ $keep -eq 0 ]; then
    make_kernel
else echo -e "${yellow}Cache found: Skip kernel: ${blank}$OUT/uImage"
fi
echo -e "${blue}[3/7] Making drivers.$blank"
make_driver
echo -e "${blue}[4/7] Copy /system files.$blank"
copy_system $ROOTFS_LIBC
echo -e "${blue}[5/7] Building /system.$blank"
make_system $FLASH_SIZE
echo -e "${blue}[6/7] Building firmware image.$blank"
make_img $FLASH_SIZE
echo -e "${blue}[7/7] Building complete.$blank"
echo -e "${green}Firmware build successfully!$blank"
