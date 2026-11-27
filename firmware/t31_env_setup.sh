#!/bin/bash
ISVP_ENV_TOOLCHAIN=$1
blue='\e[0;96m'
yellow='\e[0;93m'
green='\e[0;92m'
red='\e[0;91m'
blank='\e[0m'
underline='\e[0;4m'

error_count=0
check_return() {
    if [ $? -ne 0 ]; then
        echo -e "${red} Error${blank}"
        error_count+=1
    else
        echo -e "${green} OK${blank}"
    fi
}

set_path() {
    if [[ $PATH =~ ^${ISVP_ENV_TOOLCHAIN_BIN_DIR} ]]; then
        echo "Toolchain already set."
    else
        export PATH=${ISVP_ENV_TOOLCHAIN_BIN_DIR}:${PATH}
    fi
}

if [ -f t31_env_setup.sh ]; then
    # Source check
    source_check=$(history | tail -n 1)
    if [[ $source_check =~ source ]]; then
        echo -e "${blue}-----Setup Ingenic platform build environment-----${blank}"
    else
        echo -e "${red}Please use source to run this script.${blank}"
        echo -e "Usage:"
        echo -e "${blue}source ./t31_env_setup.sh 472${blank}\t\t Configure GCC 4.7.2 as toolchains."
        echo -e "${blue}source ./t31_env_setup.sh 540${blank}\t\t Configure GCC 5.4.0 as toolchains."
        DELAY=2
        while [ $DELAY -gt 0 ]; do
            echo -ne "${red}Script exit in $DELAY seconds.${blank}\r"
            DELAY=$((DELAY-1))
            sleep 1
        done
        exit
    fi

    # Toolchain choice input
    if [ "$ISVP_ENV_TOOLCHAIN" = "472" ]; then
        echo "Using toolchains: GCC 4.7.2."
    elif [ "$ISVP_ENV_TOOLCHAIN" = "540" ]; then
        echo "Using toolchains: GCC 5.4.0."
    else
        echo "Using default toolchains: GCC 4.7.2."
        echo -e "** If you need to use GCC 5.4.0, please use ${blue}source ./t31_env_setup.sh 540${blank}."
        ISVP_ENV_TOOLCHAIN="472"
    fi

    # Check host requirement package
    install="sudo apt update && sudo apt install -y "

    7z -h >/dev/null 2>&1
    if [ $? -eq 127 ]; then
        echo -e "${red}Missing dependencies:${blank} p7zip-full"
        install=$install"p7zip-full "
    fi

    gcc --version >/dev/null 2>&1
    if [ $? -eq 127 ]; then
        echo -e "${red}Missing dependencies:${blank} gcc"
        install=$install"gcc "
    fi

    g++ --version >/dev/null 2>&1
    if [ $? -eq 127 ]; then
        echo -e "${red}Missing dependencies:${blank} g++"
        install=$install"g++ "
    fi

    make --version >/dev/null 2>&1
    if [ $? -eq 127 ]; then
        echo -e "${red}Missing dependencies:${blank} make"
        install=$install"make "
    fi

    mkimage -T list >/dev/null 2>&1
    if [ $? -eq 127 ]; then
        echo -e "${red}Missing dependencies:${blank} u-boot-tools"
        install=$install"u-boot-tools "
    fi

    mkfs.jffs2 -V >/dev/null 2>&1
    if [ $? -eq 127 ]; then
        echo -e "${red}Missing dependencies:${blank} mtd-utils"
        install=$install"mtd-utils "
    fi

    lzma -h >/dev/null 2>&1
    if [ $? -eq 127 ]; then
        echo -e "${red}Missing dependencies:${blank} lzma"
        install=$install"lzma "
    fi

    lzop -h >/dev/null 2>&1
    if [ $? -eq 127 ]; then
        echo -e "${red}Missing dependencies:${blank} lzop"
        install=$install"lzop "
    fi

    bc -h >/dev/null 2>&1
    if [ $? -eq 127 ]; then
        echo -e "${red}Missing dependencies:${blank} bc"
        install=$install"bc "
    fi

    if [[ $install != "sudo apt update && sudo apt install -y " ]]; then
        if [[ $(apt-get moo) =~ mooed ]]; then
            echo -e "${yellow}Your host is missing necessary packages to build firmware.${blank}"
            read -r -p "Install packages? (y/n) (Default:y): " para
            case $para in
                [nN])
                    echo -e "${red}Please download packages by this command:${blank}"
                    echo "$install";;
                *)
                    echo -e "${green}Ready to install packages, please note the sudo authorization.\n${blank}"
                    echo "${install}" |awk '{run=$0;system(run)}'
                    echo -e "${green}Packages install progress exit. Please re-run this script to continue.${blank}"
            esac
        else
            echo -e "${red}Your distribution not using the APT packages manager. Please refer to this command to install packages in your way.${blank}"
            echo -e "$install"
        fi
        return 1
    fi


    # Export environment variable
    ISVP_ENV_TOP=$(pwd)
    export ISVP_ENV_TOP
    export ISVP_SOC_TYPE=T31
    export ISVP_SDK_VERSION=1.1.6
    export ISVP_SDK_DATE=20221229
    export ISVP_ENV_SDK_DIR=${ISVP_ENV_TOP}/Ingenic-SDK-T31-${ISVP_SDK_VERSION}-${ISVP_SDK_DATE}
    export ISVP_ENV_RESOURCE_DIR=${ISVP_ENV_SDK_DIR}/resource
    export ISVP_ENV_KERNEL_DIR=${ISVP_ENV_SDK_DIR}/opensource/kernel
    export ISVP_ENV_BUSYBOX_DIR=${ISVP_ENV_SDK_DIR}/opensource/busybox
    export ISVP_ENV_UBOOT_DIR=${ISVP_ENV_SDK_DIR}/opensource/uboot
    export ISVP_ENV_DRIVERS_DIR=${ISVP_ENV_SDK_DIR}/opensource/drivers
    if [ "$ISVP_ENV_TOOLCHAIN" = "472" ]; then
        export ISVP_ENV_TOOLCHAIN_DIR=${ISVP_ENV_SDK_DIR}/resource/toolchain/gcc_472
    elif [ "$ISVP_ENV_TOOLCHAIN" = "540" ]; then
        export ISVP_ENV_TOOLCHAIN_DIR=${ISVP_ENV_SDK_DIR}/resource/toolchain/gcc_540
    fi


    # Print SDK version
    echo -e "SDK Version:\t${blue}${ISVP_SDK_VERSION}${blank}"
    echo -e "SDK Date:\t${blue}${ISVP_SDK_DATE}${blank}"




    # Get Host arch (32/64bit)
    host_arch=$(getconf LONG_BIT)
    if [ "$host_arch" = "64" ]; then
        echo -e "Host arch:\t${blue}${host_arch}bit${blank}"
    elif [ "$host_arch" = "32" ]; then
        echo -e "Host arch:\t${blue}${host_arch}bit${blank}"
    else
        echo -e "${yellow}Unable to get host arch. Using 32bit. ${blank}"
        host_arch="32"
    fi

    # Get Host distribution
    dist=$(lsb_release -d |sed -re 's/^.{13}//')
    if [ $? -eq 0 ]; then
        echo -e "Distribution:\t${blue}${dist}${blank}"
    else 
        echo -e "${yellow}Distribution: Unknown${blank}"
    fi



    # Unzip resources
    if [ ! -d "${ISVP_ENV_SDK_DIR}" ]; then
        echo -n Preparing "${ISVP_ENV_SDK_DIR}..."
        7z x -y Ingenic-SDK-T31-${ISVP_SDK_VERSION}-${ISVP_SDK_DATE}.7z >/dev/null
        check_return
    fi

    if [ ! -d "${ISVP_ENV_KERNEL_DIR}" ]; then
        echo -n Preparing "${ISVP_ENV_KERNEL_DIR}..."
        cd "${ISVP_ENV_SDK_DIR}"/opensource || return
        7z x -y kernel.7z >/dev/null
        check_return
    fi

    if [ ! -d "${ISVP_ENV_UBOOT_DIR}" ]; then
        echo -n Preparing "${ISVP_ENV_UBOOT_DIR}..."
        cd "${ISVP_ENV_SDK_DIR}"/opensource || return
        7z x -y uboot.7z >/dev/null
        check_return
    fi

    if [ ! -d "${ISVP_ENV_DRIVERS_DIR}" ]; then
        echo -n Preparing "${ISVP_ENV_DRIVERS_DIR}..."
        cd "${ISVP_ENV_SDK_DIR}"/opensource || return
        7z x -y drivers.7z >/dev/null
        check_return
    fi

    #Set toolchains
    if [ "$ISVP_ENV_TOOLCHAIN" = "472" ]; then
        if [ $host_arch = "64" ]; then
            ISVP_ENV_TOOLCHAIN_BIN_DIR=${ISVP_ENV_TOOLCHAIN_DIR}/mips-gcc472-glibc216-64bit/bin
            if [ -d "${ISVP_ENV_TOOLCHAIN_DIR}"/mips-gcc472-glibc216-64bit ]; then set_path
            else
                cd "${ISVP_ENV_TOOLCHAIN_DIR}" || return
                echo -n Preparing "${ISVP_ENV_TOOLCHAIN_DIR}..."
                7z x -y mips-gcc472-glibc216-64bit-r2.3.3.7z >/dev/null
                check_return
                set_path
            fi
        else
            ISVP_ENV_TOOLCHAIN_BIN_DIR=${ISVP_ENV_TOOLCHAIN_DIR}/mips-gcc472-glibc216-32bit/bin
            if [ -d "${ISVP_ENV_TOOLCHAIN_DIR}"/mips-gcc472-glibc216-32bit ]; then set_path
            else
                cd "${ISVP_ENV_TOOLCHAIN_DIR}" || return
                echo -n Preparing "${ISVP_ENV_TOOLCHAIN_DIR}..."
                7z x -y mips-gcc472-glibc216-32bit-r2.3.3.7z >/dev/null
                check_return
                set_path
            fi
        fi
    elif [ "$ISVP_ENV_TOOLCHAIN" = "540" ]; then
        if [ $host_arch = "64" ]; then
            ISVP_ENV_TOOLCHAIN_BIN_DIR=${ISVP_ENV_TOOLCHAIN_DIR}/mips-gcc540-glibc222-64bit-r3.3.0/bin
            if [ -d "${ISVP_ENV_TOOLCHAIN_DIR}"/mips-gcc540-glibc222-64bit-r3.3.0 ]; then set_path
            else
                cd "${ISVP_ENV_TOOLCHAIN_DIR}" || return
                echo -n Preparing "${ISVP_ENV_TOOLCHAIN_DIR}..."
                tar xvf mips-gcc540-glibc222-64bit-r3.3.0.tar.gz >/dev/null
                check_return
                set_path
            fi
        fi
    else
        ISVP_ENV_TOOLCHAIN_BIN_DIR=${ISVP_ENV_TOOLCHAIN_DIR}/mips-gcc540-glibc222-32bit-r3.3.0/bin
        if [ -d "${ISVP_ENV_TOOLCHAIN_DIR}"/mips-gcc540-glibc222-32bit-r3.3.0 ]; then set_path
        else
            cd "${ISVP_ENV_TOOLCHAIN_DIR}" || return
            echo -n Preparing "${ISVP_ENV_TOOLCHAIN_DIR}..."
            tar xvf mips-gcc540-glibc222-32bit-r3.3.0.tar.gz >/dev/null
            check_return
            set_path
        fi
    fi

    # Test
    gcc_test=$(mips-linux-gnu-gcc --version)
    if [ "$ISVP_ENV_TOOLCHAIN" = "472" ]; then
        if [[ $gcc_test =~ 4.7.2 ]]; then
            echo -e "${green}GCC version verified successfully: 4.7.2.${blank}"
            export ISVP_ENV_TOOLCHAIN
        else
            echo -e "${red}GCC version verify failed!${blank}"
            return
        fi
    fi
    if [ "$ISVP_ENV_TOOLCHAIN" = "540" ]; then
        if [[ $gcc_test =~ 5.4.0 ]]; then
            echo -e "${green}GCC version verified successfully: 5.4.0.${blank}"
            export ISVP_ENV_TOOLCHAIN
        else
            echo -e "${red}GCC version verify failed!${blank}"
            return
        fi
    fi



    echo
    echo Environment setup result:
    echo ============================================================
    echo ISVP_ENV_TOP="${ISVP_ENV_TOP}"
    echo ISVP_SOC_TYPE=${ISVP_SOC_TYPE}
    echo ISVP_ENV_RESOURCE_DIR="${ISVP_ENV_RESOURCE_DIR}"
    echo ISVP_ENV_KERNEL_DIR="${ISVP_ENV_KERNEL_DIR}"
    echo ISVP_ENV_BUSYBOX_DIR="${ISVP_ENV_BUSYBOX_DIR}"
    echo ISVP_ENV_UBOOT_DIR="${ISVP_ENV_UBOOT_DIR}"
    echo ISVP_ENV_DRIVERS_DIR="${ISVP_ENV_DRIVERS_DIR}"
    echo ISVP_ENV_TOOLCHAIN_DIR="${ISVP_ENV_TOOLCHAIN_DIR}"
    echo ISVP_ENV_TOOLCHAIN="${ISVP_ENV_TOOLCHAIN}"
    echo ============================================================
    if [ $error_count -eq 0 ]; then
        echo -e "${green}Ingenic platform build environment setup successfully!${blank}\n"
    else
        echo -e "${red}Error occurred during setup Ingenic platform build environment.${blank}"
        return
    fi
else
    echo -e "Please run \'./t31_env_setup.sh\' on the top of ISVP directory."
fi

cd "${ISVP_ENV_TOP}" || return
if [ -f t31_image_mk.sh ]; then
    chmod +x ./t31_image_mk.sh
    echo -e "Please run this command to build firmware image:"
    echo -e "${underline}./t31_image_mk.sh${blank}\n"
fi
