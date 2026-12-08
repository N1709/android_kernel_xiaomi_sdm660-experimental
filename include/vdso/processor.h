/* SPDX-License-Identifier: GPL-2.0-only */
/*
 * Copyright (C) 2020 ARM Ltd.
 */
#ifndef __VDSO_PROCESSOR_H
#define __VDSO_PROCESSOR_H

#ifndef __ASSEMBLY__

/*
 * The kernel's asm/processor.h already provides cpu_relax(); including
 * the vDSO variant as well redefines it in kernel builds.
 */
#ifndef __ASM_PROCESSOR_H
#include <asm/vdso/processor.h>
#endif

#endif /* __ASSEMBLY__ */

#endif /* __VDSO_PROCESSOR_H */
