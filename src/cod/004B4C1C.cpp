#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B4C1C", func_004B4C1C);

struct E_4B50A0 { s32 a; s32 b; s32 c; s32 d; };
struct H_4B50A0 { s32 x; s32 a; u32 n; E_4B50A0 *p; };
extern "C" void func_004B50A0(H_4B50A0 *h, s32 arg1) {
    h->a += arg1;
    h->p = (E_4B50A0 *)((u8 *)h->p + arg1);
    for (u32 i = 0; i < h->n; i++) {
        h->p[i].b += arg1;
        h->p[i].c += arg1;
        h->p[i].d += arg1;
    }
}
