#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0034E0F4", func_0034E0F4);

struct E34 { f32 f[9]; };
struct S34 { char pad[0xc8]; s32 n; s32 pad2; E34 *e; };
extern "C" f32 func_0034E328(S34 *s) {
    s32 m = 0;
    for (s32 i = 0; i < s->n; i++) {
        s32 v = (s32)s->e[i].f[3];
        if (m < v) m = v;
    }
    return (f32)m;
}

INCLUDE_ASM("asm/nonmatchings/cod/0034E0F4", func_0034E36C);
