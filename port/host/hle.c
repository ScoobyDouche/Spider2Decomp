/* Library functions the port replaces outright (they override the weak
 * recompiled versions). */
#include <stdio.h>
#include "recomp.h"

/* libkernel: patches the BIOS kernel in place (scans 0x80000000-0x80080000
 * for the code to fix). There is no BIOS here. */
void rc_func_0059BBC0(void) {}
