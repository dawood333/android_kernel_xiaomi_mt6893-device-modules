// SPDX-License-Identifier: GPL-2.0
/*
 * POCO F3 GT (ares) charging stack: the agate 6.12 port with the differences
 * of the ares 4.14 kernel applied. One module running the 4.14 initcalls in
 * order, see xiaomi_agate/agate_charger_init.c. UNTESTED on hardware.
 */

#include <linux/kernel.h>
#include <linux/module.h>

#include "agate_charger_init.h"

static const struct {
	const char *name;
	int (*init)(void);
} ares_charger_initcalls[] __initconst = {
	/* subsys_initcall */
	{ "gauge_class_init", gauge_class_init },
	{ "mt_charger_det_init", mt_charger_det_init },
	{ "adapter_class_init", adapter_class_init },
	/* device_initcall */
	{ "mt6359_gauge_init", mt6359_gauge_init },
	{ "mt6360_pmu_chg_init", mt6360_pmu_chg_init },
	{ "battery_init", battery_init },
	{ "bq_fg_init", bq_fg_init },
	{ "mtk_pd_adapter_init", mtk_pd_adapter_init },
	{ "xmusb350_charger_init", xmusb350_charger_init },
	{ "gauge_timer_service_init", gauge_timer_service_init },
	{ "bq2597x_charger_init", bq2597x_charger_init },
	{ "usbpd_pm_init", usbpd_pm_init },
	/* late_initcall */
	{ "mtk_charger_init", mtk_charger_init },
	{ "cp_qc30_init", cp_qc30_init },
};

static int __init ares_charger_init(void)
{
	int i, ret;

	for (i = 0; i < ARRAY_SIZE(ares_charger_initcalls); i++) {
		ret = ares_charger_initcalls[i].init();
		if (ret)
			pr_err("%s: %s returned %d\n", __func__,
			       ares_charger_initcalls[i].name, ret);
	}

	return 0;
}
module_init(ares_charger_init);

MODULE_DESCRIPTION("Xiaomi ares charging stack");
MODULE_LICENSE("GPL");
