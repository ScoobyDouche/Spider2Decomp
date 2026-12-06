#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 41/41 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_003C7EA0__00344DA0(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_0064A170__00344DA0 __asm__("D_0064A170");
extern "C" M2C_UNK D_0064B2D8__00344DA0 __asm__("D_0064B2D8");

extern "C" s32 *func_00344DA0(void *arg0) {
    s32 *temp_2;

    temp_2 = func_003C7EA0__00344DA0(0x20);
    M2C_FIELD(temp_2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_2, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_2, s32 *, 0) = (s32) &D_0064B2D8__00344DA0;
    M2C_UCOPY(temp_2, 0xC, arg0, 0xC, 16);
    M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(temp_2, s32 *, 0) = (s32) &D_0064A170__00344DA0;
    return temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00344DA0", func_00344DA0);
#endif

extern "C" s32 func_00344E20(void *arg0) {
    s32 var_5;

    var_5 = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x1C) < (u32) M2C_FIELD(arg0, u32 *, 0xC)) {
        var_5 = (u32) M2C_FIELD(arg0, u32 *, 8) < (u32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u32 *, 8);
    }
    return var_5;
}

INCLUDE_ASM("asm/nonmatchings/cod/00344DA0", func_00344E4C);

struct E_00344F50 { s32 a, b, c, d; };
struct O_00344F50 { s32 a; s32 b; u32 n; E_00344F50 *p; };
extern "C" void func_00344F50(O_00344F50 *o, s32 d) {
    o->b += d;
    *(s32 *)&o->p += d;
    for (u32 i = 0; i < o->n; i++) {
        o->p[i].b += d;
        o->p[i].c += d;
        o->p[i].d += d;
    }
}
