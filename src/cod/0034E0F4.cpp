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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code(...);
extern "C" f32 func_0034CA48__0034E36C() __asm__("func_0034CA48");

extern "C" float func_0034E36C(int param_1) {
  int iVar1;
  float fVar2;
  
  fVar2 = (float)func_0034CA48__0034E36C();
  iVar1 = (**(code **)(*(int *)(param_1 + 0x4c) + 0x184))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x4c) + 0x180));
  return fVar2 + *(float *)(param_1 + 0xbc) * (float)(iVar1 + -1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034E0F4", func_0034E36C);
#endif
