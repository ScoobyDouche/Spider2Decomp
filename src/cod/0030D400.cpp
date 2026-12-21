#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/0030D400", D_006487A8);

INCLUDE_ASM("asm/nonmatchings/cod/0030D400", func_0030D400);

extern "C" s32 func_0030D9E4(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x5A) = (u8) (M2C_FIELD(arg0, u8 *, 0x5A) & 0xFE);
    return 0;
}

#ifdef NON_MATCHING
extern "C" void func_003AF834__0030D9F8(s32, s32) __asm__("func_003AF834");
extern "C" s32 D_005E5AA8__0030D9F8 __asm__("D_005E5AA8");
extern "C" u8 D_005E58B0__0030D9F8[] __asm__("D_005E58B0");
extern "C" u8 D_005E5928__0030D9F8[] __asm__("D_005E5928");
extern "C" s32 D_005E2710__0030D9F8 __asm__("D_005E2710");

extern "C" void func_0030D9F8(s32 a0, s32 a1) {
    f32 val;
    if (a1 == 0) {
        s32 vt = *(s32*)a0;
        f32 f1 = ((f32 (*)(s32))*(s32*)(vt + 0x364))(a0 + *(s16*)(vt + 0x360));
        s32 n = D_005E5AA8__0030D9F8 - 1;
        s32 i = 0;
        if (0 < n) {
            for (; i < n; i++) {
                if (f1 < *(f32*)(D_005E58B0__0030D9F8 + i * 0x18)) {
                    break;
                }
            }
        }
        val = *(f32*)(D_005E58B0__0030D9F8 + i * 0x18 + 4);
    } else {
        val = *(f32*)(D_005E5928__0030D9F8 + a1 * 0x18 + 4);
    }
    if (140.0f < val) {
        func_003AF834__0030D9F8(D_005E2710__0030D9F8 + 0xE0, *(s32*)(a0 + 0x38));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030D400", func_0030D9F8);
#endif

struct Unk0030DAF0_0;
struct Unk0030DAF0_0 {
    char pad0[0x5B];
    char f5B;
};

extern "C" void func_0030DAF0(Unk0030DAF0_0* a4, int a5) {
    a4->f5B = a5;
}

/* m2c --context */
extern "C" void func_0030DAF8(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 8)) | 0x200);
        return;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 8)) & ~0x200);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* m2c --context */
extern "C" s32 D_005E1AB8__0030DB1C __asm__("D_005E1AB8");
extern "C" M2C_UNK D_006513A8__0030DB1C __asm__("D_006513A8");

extern "C" s32 *func_0030DB1C(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_2_2;

    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_006513A8__0030DB1C;
    temp_2 = D_005E1AB8__0030DB1C + 1;
    D_005E1AB8__0030DB1C = temp_2;
    temp_2_2 = temp_2 & 0x3FFFFFFF;
    M2C_FIELD(arg0, s32 *, 4) = temp_2_2;
    if (temp_2_2 == 0) {
        D_005E1AB8__0030DB1C = 1;
        M2C_FIELD(arg0, s32 *, 4) = 1;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0x3FFFFFFF);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030D400", func_0030DB1C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" void func_0030DB70(int param_1,s32 param_2,int param_3,int param_4) {
  int iVar1;
  
  if (param_1 == 0) {
    *(u32 *)(param_4 + 0x10) = 0;
    return;
  }
  if ((param_1 == 1) && (iVar1 = *(int *)(param_3 + 0x134), iVar1 != 0)) {
    *(u32 *)(iVar1 + 4) = *(u32 *)(iVar1 + 4) & 0x7fffffff;
    return;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030D400", func_0030DB70);
#endif
