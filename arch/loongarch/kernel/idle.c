// SPDX-License-Identifier: GPL-2.0
/*
 * LoongArch idle loop support.
 *
 * Copyright (C) 2020-2022 Loongson Technology Corporation Limited
 */
#include <linux/cpu.h>
#include <linux/irqflags.h>
#include <asm/cpu.h>
#include <asm/idle.h>
#include <asm/shadowcore.h>

void __cpuidle arch_cpu_idle(void)
{
	__arch_cpu_idle();
	raw_local_irq_disable();
}

#ifdef CONFIG_LOONGARCH_SHADOWCORE
void arch_cpu_idle_enter(void)
{
	shadowcore_idle_enter();
}

void arch_cpu_idle_exit(void)
{
	shadowcore_idle_exit();
}
#endif
