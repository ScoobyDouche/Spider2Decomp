#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0043D890", func_0043D890);

struct E43 { char d[0x38]; };
extern "C" E43 D_00697DA0__0043DB84[26] __asm__("D_00697DA0");
extern "C" void func_0043DB84() {
    E43 *a = D_00697DA0__0043DB84;
    if (a != 0) {
        E43 *p = a + 26;
        while (p != a) { --p; }
    }
}
