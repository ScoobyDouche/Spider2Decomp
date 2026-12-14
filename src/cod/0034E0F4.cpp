#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0034C1AC__0034E0F4(s32, s32, s32) __asm__("func_0034C1AC");
extern "C" M2C_UNK func_0034D024__0034E0F4(s32, s32, s32, f32, f32, f32, f32, f32) __asm__("func_0034D024");
extern "C" s32 func_0058C4C0__0034E0F4(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" M2C_UNK D_00651D58__0034E0F4 __asm__("D_00651D58");

extern "C" void func_0034E0F4(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 sp4;
    s32 sp8[2];
    s32 temp_16;
    s32 temp_19;
    s32 temp_4;
    s32 temp_5;
    s32 temp_6;
    s32 temp_7;
    s32 temp_7_2;
    s32 temp_8;
    s32 temp_9;
    s32 var_16;
    s32 var_17;
    s8 temp_10;
    s8 temp_2;
    u8 temp_4_2;
    void *temp_2_2;
    void *temp_2_3;

    if (M2C_FIELD(arg0, s8 *, 0xA5) != 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0xC8);
        temp_7 = M2C_FIELD(arg0, s32 *, 0x88);
        temp_16 = (arg1 > -1) ? arg1 : 0;
        sp0 = temp_7;
        temp_19 = (temp_4 >= arg2) ? arg2 : temp_4;
        if (M2C_FIELD(arg0, s32 *, 0x90) & 8) {
            sp0 = func_0034C1AC__0034E0F4(M2C_FIELD(arg0, s32 *, 0x50), temp_7, temp_7);
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x90) & 0x1000)) {
            temp_4_2 = M2C_FIELD(arg0, u8 *, 0x8B);
            temp_2 = (s32) (M2C_FIELD(arg0, f32 *, 0x9C) * 255.0f) & 0xFF;
            (*(s8 *) ((s8 *) &sp0 + 0x3)) = temp_2;
            if (temp_4_2 < (u32) (temp_2 & 0xFF)) {
                (*(s8 *) ((s8 *) &sp0 + 0x3)) = temp_4_2;
            }
        }
        sp4 = sp0;
        temp_10 = M2C_FIELD(arg0, s8 *, 0x47);
        sp8[0] = M2C_FIELD(arg0, s32 *, 0xB0);
        temp_6 = ((s32) (M2C_FIELD(&sp4, u8 *, 2) + 1) >> 1) | (((s32) (M2C_FIELD(&sp4, u8 *, 1) + 1) >> 1) << 8) | (((s32) ((u8) sp4 + 1) >> 1) << 0x10);
        temp_8 = ((s32) (M2C_FIELD(&sp4, u8 *, 3) + 1) >> 1) << 0x18;
        temp_5 = ((s32) ((u8) sp8[0] + 1) >> 1) << 0x10;
        temp_9 = ((s32) (M2C_FIELD(sp8, u8 *, 3) + 1) >> 1) << 0x18;
        temp_7_2 = ((s32) (M2C_FIELD(sp8, u8 *, 2) + 1) >> 1) | (((s32) (M2C_FIELD(sp8, u8 *, 1) + 1) >> 1) << 8) | temp_5;
        if (temp_10 != 0) {
            temp_2_2 = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(temp_2_2, void (**)(void *, s32, s32, s32, s32, s32, s8), 0x24)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x20), temp_5, temp_6, temp_7_2, temp_8, temp_9, temp_10);
        }
        if (temp_16 < temp_19) {
            var_17 = temp_16 * 0x24;
            var_16 = temp_19 - temp_16;
            do {
                temp_2_3 = var_17 + M2C_FIELD(arg0, s32 *, 0xD0);
                if ((M2C_FIELD(temp_2_3, s32 *, 0) != 7) && (func_0058C4C0__0034E0F4(M2C_FIELD(temp_2_3, s32 *, 0x10), &D_00651D58__0034E0F4, 0x400) != 0)) {
                    func_0034D024__0034E0F4(M2C_FIELD(arg0, s32 *, 0xD0) + var_17, temp_6 | temp_8, temp_7_2 | temp_9, (f32) M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x7C), M2C_FIELD(arg0, f32 *, 0xB4), M2C_FIELD(arg0, f32 *, 0xC0));
                }
                var_16 -= 1;
                var_17 += 0x24;
            } while (var_16 != 0);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034E0F4", func_0034E0F4);
#endif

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
/* 2026-12-14: passes its own param_1 on to func_0034CA48 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code(...);
extern "C" f32 func_0034CA48__0034E36C(int) __asm__("func_0034CA48");

extern "C" float func_0034E36C(int param_1) {
  int iVar1;
  float fVar2;
  
  fVar2 = (float)func_0034CA48__0034E36C(param_1);
  iVar1 = (**(code **)(*(int *)(param_1 + 0x4c) + 0x184))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x4c) + 0x180));
  return fVar2 + *(float *)(param_1 + 0xbc) * (float)(iVar1 + -1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034E0F4", func_0034E36C);
#endif
