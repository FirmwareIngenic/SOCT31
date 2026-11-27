Attension please:
        when you update the ISP driver, you should also update the SDK synchronously.

# ChangeLog ISVP-T31-1.1.6
----
## [doc]
* Update T31 SDK Development GuideV1.0.pdf
* Update T31 Development Guidev1.0.pdf
* Update Ingenic T31 SFC Development Guide.pdf
* Update T31 API doc

## [tools]
* Update wifi drivers
* Update T31 debug tool and bin
* Optimization busybox complier config
* Add ppp tools
* Add the script default.script for udhcpc in rootfs
* Update T31 HDK to T31 HDK_20220921
* Add a new serial port driver to the domestic serial port chip CH343

## [u-boot]
* Modified T31LC complier bug
* Add nandflash S35ML01G3, IS37SML01G1 support
* Modified uboot some bug

## [Drivers]
* Update ISP driver
* Modify some bug of ISP
* Fix LSC bug of ISP
* Fix WDR bug of ISP
* Optimization AF API
* Modify some sensor
* Fix mis2008 pll to 30fps supported, fix mis4001 default fps set err
* Add some new sensor drivers
* Support sensor list: ar1337, bf3a03, c2399, c23a98 c3390 c4390 gc0328, gc032a gc1034 gc1054 gc2023 gc2033 gc2053 gc2083 gc2093 gc3003 gc3003a gc 4023 gc4653 gc4c33 gc5035 imx307 imx327 imx335 jxf23 jxf28p jxf35 jx352 jxf37 jxf37p jxf38p jxf51 jxf53 jxh61p jxh62 jxh63 jxh66 jxk03 jxk04 jxk05 jxk06 jxq03 jxq03p mis2006 mis2008 mis4001 mis5001 os02d20 os02g10 os02k10 os03b10 os04b10 os04c10 os05a10 ov2740 ov2745 ov5648 ov5695 ov9732 ps5258 ps5260 ps5268 PS5270 ps5520 sc1346  sc200ai sc201cs sc2210 sc2232h sc2235 sc2239 sc2239p sc223a sc230ai sc2310 sc2315e sc2332 sc2335 sc2336 sc301IoT sc3235 sc3335 sc3336 sc3338 sc401ai sc4236 sc4236h sc4238 sc4335 sc4336 sc450ai sc500ai sc5235 sp1405 tp2850
* Optimization sensor driver
* Solve the problem of abnormal amplitude at the beginning of audio

## [Kernel]
* Add nandflash S35ML01G3, IS37SML01G1 support
* Update nor flash GD25Q256D/E MX25L25645G/35F
* Modified some bug of mmc and support emmc5.1
* IPU OSD supports phase functions
* Add RSA support
* Solve some kernel bug
* Optimization Kernel code

## [SDK]
* Increase the data length of uNotifyUserLTInter
* Fix incomplete system and code de initialization
* Add set gpio output level in vic done API
* Add the code alcodec to process user data non binding sample
* Optimization AF API
* Released to user under single frame scheduling mode
* Modified IMP_Encoder_SetChnBitRate and impdbg informations
* Fix the OSD cover color exception
* AI adds the api for setting agc mode
* Solve the problem that Ai data changes to 0 after AEC
* Logcat adds nrvbs printing, and you can see the number of buffs intuitively
* API for adding echo cancellation profile webrtc_profile.ini  path settings of audio
* Eliminate compilation errors when using en header files
* Fix bugs in upper level statistical time acquisition and some time calculations
* Fix some audio bug
* Optimization audio sample
* Optimize some functions of SDK


# ChangeLog ISVP-T31-1.1.5
----
## [doc]
* Update T31 SDK开发指南V1.0.pdf
* Add t31开发指南v1.0.pdf
* Add Ingenic T31 SFC开发指南.pdf
* Add T系列芯片WiFi移植指南.pdf
* Add Ingenic USBCloner 烧录指南.pdf
* Add Ingenic carrier 工具使用指南.pdf
* Update T31 API doc

## [tools]
* Update wifi drivers
* Update T31 debug tool and bin
* Add gdb tool that can be run separately
* Add USB cloner toolchain
* Add the script made by the file system under script
* Update T31 HDK to T31 HDK_20220414
* Update Carrier tool to Carrier-V5.0.0

## [u-boot]
* Add nor flash PY25Q128HA support
* Add nandflash WPS3NS01W-S4YO, XT26G01C, F35SQA001G support
* Solve the problem that uboot cannot start normally under EMMC
* Add the function sd boot support sfc commands
* Update nor flash GD25Q256D/E MX25L25645G/35F
* Add partition information of NAND
* Repair gmac phy sz18201 link bug
* Repair T31ZL/T31ZX/T31N/T31X/T31A can not use one code
* Add T31AL chip support
* Add T31LC chip support

## [Drivers]
* Update ISP driver
* Fix defog repeated initialization of ISP
* Fix cust mode switch bug of ISP
* Fix the error of Des driver about DMA variable setting
* Add YUV input sensor of ISP
* Modify some sensor
* Modify isp driver
* Add some new sensor drivers
* Support sensor list: ar1337, bf3a03, c2399, c23a98 c3390 c4390 gc0328, gc032a gc1034 gc1054 gc2023 gc2033 gc2053 gc2083 gc2093 gc4653 gc4c33 gc5035 imx307 imx327 imx335 jxf23 jxf35 jx352 jxf37 jxf37p jxf38p jxf51 jxf53 jxh62 jxh63 jxh66 jxk03 jxk04 jxk05 jxq03 jxq03p mis2006 mis2008 mis4001 mis5001 os02d20 os02g10 os02k10 os03b10 os04b10 os04c10 os05a10 ov2740 ov2745 ov5648 ov5695 ov9732 ps5258 ps5260 ps5268 PS5270 ps5520  sc200ai sc201cs sc2210 sc2232h sc2235 sc2239 sc2239p sc223a sc230ai sc2310 sc2315e sc2332 sc2335 sc2336 sc301IoT sc3235 sc3335 sc3336 sc3338 sc401ai sc4236 sc4236h sc4238 sc4335 sc4336 sc450ai sc500ai sc5235 sp1405 tp2850
* Optimization sensor driver
* Optimization encoder driver
* Optimization audio driver

## [Kernel]
* Add nor flash PY25Q128HA support
* Add nandflash WPS3NS01W-S4YO, XT26G01C, F35SQA001G support
* Update nor flash GD25Q256D/E MX25L25645G/35F
* Support compiling USB subsystem into modules
* IPU OSD supports phase functions
* Add I2C1 PA16-PA17 gpio support
* Kernel sfc-nand supports mtdparts configuration partition table
* Solve some kernel bug
* Optimization Kernel code

## [SDK]
* Modify the memory leakage problem of shared encoding channel
* Add entropy coding type assignment function
* Modify h265sps field_ num_ reorder_ Pics equals 0
* Modify the problem that the resolution is stuck when switching in select mode
* Modify the Hal layer code of IPU to support the truncation function of OSD
* Solve the frame loss problem of coded night vision switching under single frame scheduling
* Modified IMP_Encoder_SetChnBitRate and impdbg informations
* osd_ Rmem defect repair
* Modify the error of using memset function and the problem before the function is defined
* Solve the problem that the video information is not updated after changing the encoding channel attribute
* Fix a problem that AVC and HEVC decode color differently in the same scene
* Added T40 interface:mjpeg fixed contrast
* Eliminate compilation errors when using en header files
* Repair IVS under SDK_ base_ Move, the move algorithm supports l chip
* Fix some audio bug
* Optimization audio sample
* Optimize some functions of SDK
* Add T31ZC support


# ChangeLog ISVP-T31-1.1.4
----
## [doc]
* Update T31开发指南-20210824.pdf

## [tools]
* Update webrtc profiles for t31
* Add Hi3881V100 and RTL8188GTV wifi driver
* Update T31 HDK

## [u-boot]
* Add nor flash DQ25Q128AL, IS25LP128F, EN25QX128A, XD25Q128C, XT25F256, EN25QH256A, XM25QH256C support
* Add nandflash DS35Q1GA, XT26G02E, GD5F1GQ5UE, GD5F2GQ5UE, FS35ND02G support
* Add SD card startup support nand flash related commands and uboot command burning partition table in isvp_t31
* Add the function sd boot support sfc commands
* Add devicetree support
* Repair gmac phy sz18201 link bug
* Repair T31ZL/T31ZX/T31N/T31X/T31A can not use one code

## [Drivers]
* Update ISP driver
* Fix some bug of isp driver(awb cust)
* Fix hvflip err when first boot
* Repair pwm driver some mistake
* Fix PWM duty cycle cannot reach 0% and 100%
* Add hvflip state into isp-m0 proc
* Modify some sensor
* Modify isp driver
* Add defog ratio interface
* Add csc attr interface
* Add af count
* Fix issue that sinfo.ko cannot recognize the sensor on T31
* Add some new functions of isp driver
* Add some new sensor drivers
* Change isp Makefile,we can use make to complier auto select toolchain
* Support sensor list: bf3a03, c2399, c23a98 c3390 c4390 gc0328, gc032a gc1034 gc1054 gc2023 gc2033 gc2053 gc2093 gc4653 gc4c33 gc5035 imx307 imx327 imx335 os02d20 os02g10 os02k10 os04b10 os04c10 os05a10 ov2740 ov5648 ov9732 ps5258 ps5260 ps5268 PS5270 sc200ai sc2232h sc2235 sc2239 sc223a sc2310 sc2315e sc2332 sc2335 sc2336 sc3235 sc3335 sc4236 sc4236h c4238 sc4335 sc5235 jxf23 jxf35 jx352 jxf37 jxf51 jxf53 jxh62 jxh63 jxh66 jxk03 jxk04 jxk05 jxq03 jxq03q mis2006 mis2008
* Fix some bug of audio
* Optimization sensor driver
* Add new wifi driver

## [Kernel]
* Add nor flash DQ25Q128AL, IS25LP128F, EN25QX128A, XD25Q128C, XT25F256, EN25QH256A, XM25QH256C, MX25L51245G, FM25W128, GM25Q64A support
* Add nandflash DS35Q1GA, XT26G02E, GD5F1GQ5UE, GD5F2GQ5UE, FS35ND02G support
* Fix bug of mmc
* Add nand kernel configuration file 'isvp_swan_nand_defconfig'
* Repair gmac phy ifconfig eth0 down bug
* Add cmd 'echo 1 > /proc/jz/watchdog/cmd' to reboot system
* Modify ADC speed
* Add ubi opensource tools and create read only filesystem
* Optimization Kernel code

## [SDK]
* Fix a bug about pMaxPictureSize
* Change the order of scaler and crop in sdk sample
* Fix mempool memory leakage, fix encoder memory leakage
* Add api IMP_Encoder_SetStreamBufSize and IMP_Encoder_GetStreamBufSize
* Add IMP_Encoder_SetChnQp and IMP_Encoder_SetChnQpIPDeltA
* Encoder add LTRC and notifyuserLTInter function
* Modified IMP_Encoder_SetChnBitRate and impdbg informations
* Repair smartP bug of encoder
* Optimization IMP_Encoder_SetChnBitRate code
* New channel status query interface
* Fix a problem that AVC and HEVC decode color differently in the same scene
* Fix some bug of encoder
* Add fcrop and AutoZoom sample
* Modify ipu code
* Fix audio header file API error
* Fix some audio bug
* Optimization audio sample
* Add AUTO ZOOM config
* Add ew interface:get black level of isp
* Modify awb and 3a function of isp
* Add awb ct trend ctrl API of isp
* Add defog ratio interface of isp
* Add csc attr interface of isp
* Add backlight compensation ctrl API of ISP
* Add ae state info get api of isp
* Add scaler level set api of isp
* Add RGB color input for the Mask of isp
* Add new API of default bin file path
* Fix the ae alog func issue when disable process
* Add API of WDR output mode switchover for isp
* Add API of frame drop for isp
* Optimize some functions of SDK
* Add IMP MEMPool release API and function
* Add T31AL support


# ChangeLog ISVP-T31-1.1.3
----

## [tools]
* Update rootfs to support 4M/5M encoder
* Update rtl8188ftv/rtl8189ftv wifi driver
* Delete some unuseful tools
* Update some sensor bin file
* Add atbm6031 wifi driver

## [u-boot]
* Add nor flash SK25P128, IS25LP064D, ZD25Q64B, FM25S01A support
* Modify gmac phy sz18201 bug
* Add the compiler file to support toolchain720
* Modify the bug password and gmac check phy
* Repair bug of msc boot
* Set gpio,support zrt soc
* Modify nor flash four line mode configuration
* Modify nor flash four line mode configuration
* Delete gmac useless code
* Add the Norflash lock/block protection function

## [Drivers]
* Update ISP driver
* Fix some bug of isp driver(wdr defog)
* Fix netlink exit err
* Modify some sensor
* Modify sensor sc2332
* Add scaler level control of isp
* Modify AVPU driver
* Add some new functions of isp driver
* Add some new sensor drivers
* Change isp Makefile,we can use make to complier auto select toolchain
* Support sensor list: bf3a03, c2399, c23a98 c4390 gc0328, gc1034 gc2053 gc2093 gc4653 imx307 imx327 imx335 os02d20 os02g10 os02k10 os04b10 os04c10 os05a10 ov5648 ov9732 ps5258 ps5260 ps5268 PS5270 sc200ai sc2232h sc2235 sc2239 sc2310 sc2315e sc2332 sc2335 sc3235 sc3335 sc4236 sc4238 sc4335 sc5235 jxf23 jxf35 jxf37 jxf53 jxh62 jxh63 jxh66 jxk03 jxk04 jxk05 jxq03 mis2006
* Fix some bug of audio
* Optimization sensor driver
* Add new wifi driver

## [Kernel]
* Add nor flash SK25P128,IS25LP064D,ZD25Q64B or FM25S02A support
* Fix bug of audio
* Ipu can support ARGB, ABGR, RGBA, BGRA output,optimize ipu driver
* Modify nor flash four line mode configuration
* Add do_page_fault lib name add addr
* Repair sdio wifi repeat insmod
* Add gpio configuration function
* Optimization Kernel code

## [SDK]
* Optimize IPU code to Optimize rmem
* Fix sample bug of encoder
* Add Hpf cut-off frequency setting of Ai&Ao
* t31 framesource and encoder, add some time status info for debug
* Add cluster awb api of isp
* Add awb ct trend ctrl API of isp
* Add backlight compensation ctrl API of ISP
* Add ae state info get api of isp
* Add scaler level set api of isp
* Support overlapped nv12/nv21 of IPU
* Solve the problem of plotplayer playing blurred screen
* Add the function IMP_Encoder_SetQpBounds to change CBR,VBR,CappedQuality,CappedVBR iMaxQp iMinQp
* Modify the bug of mempool's name
* Repair ipu printf blocking
* Fix some audio bug
* Modify soft_photosensitive
* Optimize some functions of SDK
* Fix some bug of encoder



# ChangeLog ISVP-T31-1.1.2
----

## [doc]
* Update T31开发指南-20201020.pdf

## [tools]
* Update Carrier to V3.0.5
* Update T31 HDK
* Add jxk04 os05a10 bin file
* Update some sensor bin file
* Update T31 image
* Add wifi tools of toolchain5.4.0
* Add debug tools of toolchain5.4.0

## [u-boot]
* Add nor flash NM25Q64EVB ,NM25Q128EVB ,FM25Q128A or FM25S02A support
* Add cmd_tftpdownload
* Repair sfc nand not support cmd_tftpdownload
* Modify the bug password and gmac check phy
* Change UART1 RX pin pull up

## [Drivers]
* Update ISP driver
* Update ISP driver wdr or adr parameters
* Fix some bug of isp driver(wdr mirror)
* Fix some bug of sensor
* Fix some bug of pwm2 or pwm3
* Modify AVPU driver
* Add some new functions of isp driver
* Add some new sensor drivers
* Support sensor list: c23a98 c4390 gc1034 gc2053 gc2093 gc4653 imx307 imx327 imx335 os02d20 os02k10 os04b10 os04c10 os05a10 ov5648 ov9732 ps5260 PS5270 sc2232h sc2235 sc2239 sc2310 sc2315e sc2332 sc2335 sc3235 sc3335 sc4335 sc4236 sc4238 sc4335 sc5235 jxf23 jxf35 jxf37 jxh62 jxk03 jxk04 jxk05 jxq03 mis2006
* Fix some bug of audio
* Optimization sensor driver
* Add new wifi driver

## [Kernel]
* Add nor flash NM25Q64EVB ,NM25Q128EVB ,FM25Q128A or FM25S02A support
* Ipu can support ARGB, ABGR, RGBA, BGRA output,optimize ipu driver
* Add gpio configuration function
* Modify Kernel standard operation in jz-spi
* Repair PWM iomap error
* Optimization Kernel code

## [SDK]
* Delete some useless sample(aes & des)
* Optimization change resolution sample
* Add sample-Snap-Raw sample
* Solve the bug of wrong mulity 1000 to encode channel attrRcMode
* Optimize encoder parameters
* Fix sample bug of encoder
* Add awb algo api of isp
* Add bcsh hue api of isp
* Add wdr enable get api of isp
* Add ae freeze set api of isp
* Add custom mode set api of isp
* Add custom mode get api of isp
* Add autozoom api of isp
* Add ccm and awb ct apis of isp
* Add ae manual api of isp
* Optimize audio timestamp
* Fix some audio bug
* Add a memory pool based on rmem to optimize rmem fragmentation
* Optimize some functions of SDK
* Delete some invalid code in sysutils



# ChangeLog ISVP-T31-1.1.1
----

## [doc]
* Update T31开发指南-20200508.pdf

## [tools]
* Update rmem xls file to v2.2
* Add win10 USB RNDIS driver
* Add jxf37 sc2335 jxq03 bin file
* Update sample sensor bin file

## [u-boot]
* Add nor flash XM25QH128C or GM25Q128A support
* Add gmac phy reset control
* add cmd_watchdog, user can refer to the cmd_watchdog operation watchdog

## [Drivers]
* Update ISP driver
* Update ISP driver wdr or adr parameters
* Fix some bug of isp driver(wdr awb)
* Fix the jxf37 long frame max it bug
* Fix the set fps bug
* Fixed the adr update brighter bug
* Add adr/defog enable  API support
* Add get sensor attr API support
* Add sdns/mdns strength API support
* Support sensor list: c23a98 c4390 gc1034 gc2053 gc2063 gc4653 imx307 imx327 imx335 os02k10 os04b10 os05a10  ov5648 sc2232h sc2235 sc2239 sc2310 sc2315e sc2335 sc3235 sc3335 sc4335 sc5235 jxf23 jxf37 jxh62 jxk03 jxk05 jxq03
* Add hash driver and sample
* Support simultaneous use of analog mic and digital mic, add dmic aec function
* Support both analog mic and digital mic
* Add pga minimum gain configuration in alc mode
* Fix some bug of audio
* Optimization sensor driver Makefile
* Optimization the adr init time
* Fixed the defog black flare bug on high str
* Fixed the it over max it bug when open antiflicker

## [Kernel]
* Add nor flash GM25Q128A or XM25QH128C support
* Delete useless default gpio keys

## [SDK]
* Solve jpeg channel change resolution bus error problem
* Change encoder default rc mode
* Add fuction of showing encoder real-time fps and bitrate in impdbg
* Optimize encoder parameters
* Fix sample bug of encoder
* Add ae it max api
* Add ae luma get API
* Add sdns strength API
* Add sensor attr get API
* Add adr/defog enable API
* Modify the isp apis header file description and remove some unuse apis
* Audio support both analog mic and digital mic
* Repeatable call IMP_AI_DisableNs
* Support dmic channel selection and settings
* Add introduction of ai and ao gain
* Add pga minimum gain configuration in alc mode
* Fix the timeout problem caused by turning off ns when ns is not turned on
* Optimize some functions of SDK
* Add watchdog sample
* Optimization some SDK sample


# ChangeLog ISVP-T31-1.1.0
----

## [doc]
* Update T31开发指南-20200114.pdf
* Add description document of bitstream control

## [tools]
* Update rmem xls file

## [u-boot]
* Support usb burn nand
* Support use pull up/down API

## [Drivers]
* Update ISP driver
* Fix some bug of isp driver(awb_zone)
* Fix the sc3235 image black bug
* Fix the os4b10 bug
* Support sensor list: imx307 imx327 os05a10 sc2232h sc2310 gc2063 gc2053 jxf23 sc2235h sc2235 os04b10 imx355 c4390 sc3235 gc4653 jxf37 jxh62 jxk03 sc2239 sc2315e sc4335 sc5235
* Add sensor hvflip function
* Fixed some isp statistic bug
* Add des driver and sample
* Optimization audio driver
* Optimization sensor driver
* Support dmic channel selection and settings

## [Kernel]
* Add mmc1 configs
* Modify GPIO bound to T31 digital mic
* Support usb burn nand
* Add uart2 configs
* Delete useless configs

## [SDK]
* Add new ratecontrol mode CappedQuality which is similar to CappedVbr but improve the convergence time when scence change
* Improve encode quality when uMaxSameSenceCnt greater than 1;
* Add Encoder scaler and crop attribute in imp_encoder.h
* Add Encoder jpeg share 264/265 stream buffer in imp_encoder.h
* add prequeue mechanism to improve memory usage in 4M
* modify sample_commom.c to add LOW_BITRATE micro to adjust wifi scene
* Support use /tmp/alloc_manager_info /tmp/continuous_mem_info to look rmem use
* Add awb zone statistics get API
* Add af zone weight API
* Add ae_zone_weight and ae_roi_weight API
* Support dmic channel selection and settings
* Add dmic function
* Optimize some functions of SDK
* Optimize encoder parameters
* Fix sample bug of encoder

# ChangeLog ISVP-T31-1.0.2
----

## [u-boot]
* Fix some bugs in the bottom layer
* Support access jffs2 filesystem
* Sfc GPIO driver strength change to 4mA
* Support net phy sz18201

## [Drivers]
* Update ISP driver
* Add AVPU param set
* Support ISP capture RAW picture
* Support sensor list: imx307 imx327 os05a10 sc2232h sc2310 gc2063 gc2053 jxf23 sc2235h sc2235 os04b10 imx355
* Support wdr and linear switching
* Fix bug of dmic init
* Add audio low power configuration
* Fix audio problem of recording data offset


## [Kernel]
* Repair adc bug
* Fix some bugs in the bottom layer
* Support usbcamera

## [SDK]
* Fixed the set module bypass api of ISP
* Add ae comp api of ISP
* Add hv flip api of ISP
* Add mask apis of ISP
* Add IMP_FrameSource_SetFrameDepthCopyType to get nocopyed frame from framesource
* Solve the IMP_FrameSource_GetFrame bug
* Add sample sample-chipid and sample-adc
* Optimize the code of encoder
* Solve the overlap use of frame when nocopy depth frame in framesource
* Resolving respiratory effect
* Optimize encoder code flow control
* Solve the gopLength concurrenet set bug of encoder


# ChangeLog ISVP-T31-1.0.1
----

## [u-boot]
* Fix sfc nor read failed
* Support toolchain 5.4.0

## [Drivers]
* Update ISP driver
* Support sensor list: imx307 imx327 os05a10 sc2232h sc2310 gc2063 gc2053  jxf23
* Support dol and fs wdr


## [Kernel]
* Support SFC NAND and SPI NAND
* Support toolchain 5.4.0

#ChangeLog ISVP-T31-1.0.0
---
## First version
