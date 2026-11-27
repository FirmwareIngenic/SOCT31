
# #CPU_ARGS="-march=mips32 -msoft-float -Wa,-msoft-float"

# /workspace/adappt/T31/ISVP-T31-1.1.6-20221229/software/Ingenic-SDK-T31-1.1.6-20221229/resource/toolchain/gcc_472/mips-gcc472-glibc216-64bit/

# export GRPC_CROSS_COMPILE:=true
# CC = mips-linux-gnu-gcc
# CXX = mips-linux-gnu-g++
# LD = mips-linux-gnu-ld
# AR = mips-linux-gnu-ar
# STRIP = mips-linux-gnu-strip
# ./configure --host=mips-linux CC=mips-linux-gnu-gcc CXX=mips-linux-gnu-g++ --with-protoc=protoc


# cmake .. -DBOARD=FILE -DUSE_MUCLIBC=ON -DBOARD_DESTINATION_PLATFORM=arm-unknown-linux-uclibc




# cd nano-4.3

# ./configure --prefix=${INSTALLPATH} --host=mipsel-linux --enable-utf8 --enable-nls --enable-color --enable-multibuffer --enable-nanorc

# # Last known good configuration:
# #./configure --prefix=/root/Main/_install --host=mipsel-linux --enable-utf8 --disable-nls --enable-color --enable-extra --enable-multibuffer --enable-nanorc

# make -j4
# make install



# INCS="-I/home/adrian/work/freebsd/head-embedded-2/root/mips/usr/include"

# export CROSS_COMPILE=mips-portbld-freebsd11.0
# export CC=${CROSS_COMPILE}-gcc
# export CXX=${CROSS_COMPILE}-g++
# #export LD=${CROSS_COMPILE}-ld
# #export AR=${CROSS_COMPILE}-ar
# #export RANLIB=${CROSS_COMPILE}-ranlib
# #export STRIP=${CROSS_COMPILE}-strip
# export LD=mips-freebsd-l
# export AR=mips-freebsd-ar
# export RANLIB=mips-freebsd-ranlib
# export STRIP=mips-freebsd-strip
# export SYSROOT=/home/adrian/work/freebsd/head-embedded-2/root/mips/
# export CFLAGS="--sysroot=$SYSROOT ${CPU_ARGS} ${INCS} -O"
# export CXXFLAGS="--sysroot=$SYSROOT ${CPU_ARGS} ${INCS} -O"
# export CPPFLAGS="--sysroot=$SYSROOT ${CPU_ARGS} ${INCS} -O"
# export LDFLAGS=--sysroot=$SYSROOT

# # now run:
# # /configure -host=mips-linux
# # gmake


#!/usr/bin/env bash
export INSTALLPATH="/workspace/adappt/T31/ISVP-T31-1.1.6-20221229/software/Ingenic-SDK-T31-1.1.6-20221229/resource"
TOOLCHAIN=$INSTALLPATH/toolchain/gcc_472/mips-gcc472-glibc216-64bit/bin
CROSS_COMPILE=$TOOLCHAIN/mips-linux-gnu-
export CC=${CROSS_COMPILE}gcc
export CXX=${CROSS_COMPILE}cpp
export LD=${CROSS_COMPILE}ld
export AR=${CROSS_COMPILE}ar
export CFLAGS="-muclibc -O2 -static"
export CPPFLAGS="-muclibc -O2 -I${INSTALLPATH}/include -I${INSTALLPATH}/include/ncursesw"
export LDFLAGS="-muclibc -O2 -L${INSTALLPATH}/lib"
