# Ingenic T31 firmware build scripts guide

We provide 2 scripts to help you quickly set up the environment and build the firmware.

Environment setup script: `t31_env_setup.sh`

Firmware build script: `t31_image_mk.sh`

Please note that these scripts provide only limited help.

May not work as expected after you have modified the SDK structure or file contents.


---
## Quick start

Use the `cd` command to get into the directory where the script is located.

No need to unzip the `Ingenic-SDK...7z` archive, just run the following command:

> source t31_env_setup.sh

If the script prompts you to install the dependency, you may need to re-run the script according to its prompts.

If all success you will see the following prompt:

```
Ingenic platform build environment setup successfully!

Please run this command to build the firmware image:
. /t31_image_mk.sh
```

Now, please run:

> . /t31_image_mk.sh

The firmware build process will start.


---
## Customization options

- Select toolchain and libc libraries

For the T31 platform, we provide 2 sets of toolchains and 2 sets of ROOTFS:
GCC 4.7.2/GCC 5.4.0
uclibc/glibc

You can configure the GCC 5.4.0 toolchain use: 
`source t31_env_setup.sh 540`.

If you want to use glibc, please use:
`. /t31_image_mk.sh -g`.

> Note:
> 
> Rootfs partition may run out of space when using glibc.
> 
> You may need to modify the configuration file as prompted by the script. 


- Select the sensor driver

You can select the sensor driver to be compiled by editing `SENSOR_LIST` in the `t31_image_mk.sh` script file.

For T31 platforms, the default includes: `gc2053, jxf37`.


- Build firmware for other T31 platforms

The script defaults to building firmware for the T31X, passing the parameter `-N` will build for the T31N.

And so on, supported parameters are: `-X`, `-N`, `-L`, `-A`, `-AL`.

You can also pass the parameter `-8` or `-16` to build firmware for 8M or 16M NOR FLASH.

For example:

> ./t31_image_mk.sh -g -N -16
./t31_image_mk.sh  -X -16 -v 

This command will build firmware for T31N, 16M Flash, using glibc.


---
## Advanced Options

You can use `. /t31_image_mk.sh -h` to print the help information about this script.

Some tips:

- `-v`: prints all logs on the screen instead of the log file.

- `-k`: will not delete the cache files.

When you are sure you do not need to rebuild parts of uboot, kernel, etc., the script can use the last build cache and skip the long compilation process.

Please make sure the last build part is also available, otherwise, the firmware will be incomplete!