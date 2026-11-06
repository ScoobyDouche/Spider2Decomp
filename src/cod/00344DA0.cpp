#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00344DA0", func_00344DA0);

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
