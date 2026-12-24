# SPDX-License-Identifier: GPL-2.0
# Xiaomi ares sensor from the 4.14 kernel; built into imgsensor_isp6s
ifneq (,$(filter $(CONFIG_MTK_IMGSENSOR), m y))
imgsensor_isp6s-objs += $(subdrv-rpath)/imx355sunnymipiraw_Sensor.o
endif
CFLAGS_$(subdrv-rpath)/imx355sunnymipiraw_Sensor.o += -D_XIAOMI_ARES_
