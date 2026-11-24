#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_00386B6C);

extern "C" s32 func_003871BC(s32 a, s32 b) {
    if (a == b || b == 5 || (b == 3 && a == 0)) return 1;
    s32 r = 1;
    if (b != 1 || a != 0) r = 0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_003871FC);

INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_003872E8);

INCLUDE_RODATA("asm/nonmatchings/cod/00386B6C", D_00656048);

INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_00387420);

extern "C" void func_00386230(void *);
extern "C" s32 func_00387634(void *arg0) {
    func_00386230(arg0 + ((M2C_FIELD(arg0, s32 *, 0x4EE0) * 0x28) + 4));
    return M2C_FIELD(arg0, s32 *, 0x4EE0)++;
}

INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_0038767C);

/* m2c --context */
extern "C" void func_003876E4(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_5;

    temp_5 = (arg1 * 0x28) + arg0 + 4;
    if (arg2 != 0) {
        M2C_FIELD(temp_5, s8 *, 0x24) = 1;
        return;
    }
    M2C_FIELD(temp_5, s8 *, 0x24) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_00386284__0038770C(void *, s32) __asm__("func_00386284");

extern "C" void func_0038770C(int param_1,int param_2,s32 param_3) {
  func_00386284__0038770C(param_1 + param_2 * 0x28 + 4,param_3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_0038770C);
#endif

extern "C" void func_003861E0__00387738(void *) __asm__("func_003861E0");
struct E_00387738 { char b[0x28]; };
extern "C" void func_00387738(char *arg0) {
    s32 i;
    for (i = 0; i < *(s32 *)(arg0 + 0x4EE0); i++)
        func_003861E0__00387738(&((E_00387738 *)(arg0 + 4))[i]);
    *(s32 *)(arg0 + 0x4EE0) = 0;
    *(s32 *)(arg0 + 0x4EE4) = -1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_003877A0);

extern "C" void func_0038802C(void *arg0)
{
  *((s8 *) (0x4FFA + ((s8 *) arg0))) = 1;
  *((s8 *) (((s8 *) arg0) + 0x4FFB)) = 1;
}

/* m2c --context */
extern "C" void func_0030AD58__0038803C(void *) __asm__("func_0030AD58");
extern "C" void *D_005E2710__0038803C __asm__("D_005E2710");

extern "C" void func_0038803C(void *arg0) {
    void *temp_2;
    void *temp_17;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_4;

    temp_4 = arg0 + 0x4EBC;
    temp_2 = arg0 + 0x4EC8;
    M2C_SFIELD(arg0, s8 *, 0x4FFA) = 0;
    M2C_SFIELD(arg0, s8 *, 0x4FFB) = 0;
    M2C_SFIELD(arg0, f32 *, 0x4EC8) = (f32) M2C_SFIELD(arg0, f32 *, 0x4EBC);
    M2C_SFIELD(temp_2, f32 *, 4) = (f32) M2C_SFIELD(temp_4, f32 *, 4);
    M2C_SFIELD(temp_2, f32 *, 8) = (f32) M2C_SFIELD(temp_4, f32 *, 8);
    temp_17 = M2C_SFIELD(D_005E2710__0038803C, void **, 0x1C8);
    if (M2C_SFIELD(temp_17, s32 *, 8) & 0x10000000) {
        func_0030AD58__0038803C(temp_17);
    }
    temp_2_2 = M2C_SFIELD(temp_17, void **, 0x30);
    temp_3 = arg0 + 0x4EA4;
    M2C_SFIELD(arg0, f32 *, 0x4EA4) = (f32) M2C_SFIELD(temp_2_2, f32 *, 0x30);
    temp_2_3 = temp_2_2 + 0x30;
    M2C_SFIELD(temp_3, f32 *, 4) = (f32) M2C_SFIELD(temp_2_3, f32 *, 4);
    M2C_SFIELD(temp_3, f32 *, 8) = (f32) M2C_SFIELD(temp_2_3, f32 *, 8);
}

INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_003880D8);
