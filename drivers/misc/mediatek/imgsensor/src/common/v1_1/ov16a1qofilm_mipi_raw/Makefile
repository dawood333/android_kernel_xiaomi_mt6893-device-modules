# SPDX-License-Identifier: GPL-2.0
# Xiaomi ares sensor from the 4.14 kernel; built into imgsensor_isp6s
ifneq (,$(filter $(CONFIG_MTK_IMGSENSOR), m y))
imgsensor_isp6s-objs += $(subdrv-rpath)/ov16a1qofilmmipiraw_Sensor.o
endif
CFLAGS_$(subdrv-rpath)/ov16a1qofilmmipiraw_Sensor.o += -D_XIAOMI_ARES_
# float math between kernel_neon_begin() and kernel_neon_end()
CFLAGS_$(subdrv-rpath)/ov16a1qofilmmipiraw_Sensor.o += $(CC_FLAGS_FPU) -mno-implicit-float
CFLAGS_REMOVE_$(subdrv-rpath)/ov16a1qofilmmipiraw_Sensor.o += $(CC_FLAGS_NO_FPU)
