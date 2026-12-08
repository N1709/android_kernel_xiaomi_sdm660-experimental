/* SPDX-License-Identifier: GPL-2.0 */
#ifndef __ASM_VDSOCLOCKSOURCE_H
#define __ASM_VDSOCLOCKSOURCE_H

struct arch_clocksource_data {
	bool vdso_direct;	/* Usable for direct VDSO access? */
};

/*
 * The generic vDSO clocksource header expects the architecture to list
 * its clock modes.  The arm64 vDSO uses the direct/syscall flag above,
 * with mode 0 meaning direct arch-timer access.
 */
#define VDSO_ARCH_CLOCKMODES	VDSO_CLOCKMODE_ARCHTIMER = 0

#endif
