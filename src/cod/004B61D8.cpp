#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B61D8", func_004B61D8);

extern "C" M2C_UNK func_004D3514(void *);

extern "C" void func_004B629C(void *arg0) {
    func_004D3514(M2C_FIELD(arg0, void **, 0xC));
    func_004D3514(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/004B61D8", func_004B62CC);

INCLUDE_ASM("asm/nonmatchings/cod/004B61D8", func_004B6354);

extern "C" s32 func_004B63DC(void *arg0) {
    s32 var_5;

    var_5 = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x20) < (u32) M2C_FIELD(arg0, u32 *, 0xC)) {
        var_5 = (u32) M2C_FIELD(arg0, u32 *, 8) < (u32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u32 *, 8);
    }
    return var_5;
}

INCLUDE_ASM("asm/nonmatchings/cod/004B61D8", func_004B6408);

struct E14 { s32 a; s32 b; s32 c; s32 d; s32 e; };
struct H { s32 x; s32 a; u32 n; E14 *p; };
extern "C" void func_004B651C(H *h, s32 arg1) {
    h->a += arg1;
    h->p = (E14 *)((u8 *)h->p + arg1);
    for (u32 i = 0; i < h->n; i++) {
        h->p[i].c += arg1;
    }
}
