# SPDX-License-Identifier: GPL-2.0
# FocalTech FT3658U (SPI) touchscreen of the POCO F3 GT (ares), from 4.14
obj-$(CONFIG_TOUCHSCREEN_FOCALTECH_ARES) += focaltech_ares.o
focaltech_ares-y := focaltech_core.o focaltech_ex_fun.o focaltech_ex_mode.o \
	focaltech_gesture.o focaltech_esdcheck.o focaltech_spi.o \
	focaltech_point_report_check.o focaltech_flash.o \
	focaltech_flash/focaltech_upgrade_ft3658u.o
ccflags-y += -I$(DEVICE_MODULES_PATH)/include -I$(src)
