#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001621C4);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_0016317C);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001636FC);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00163D20);

/* m2c --context */
extern "C" void func_001C0A84__00164370(void *) __asm__("func_001C0A84");
extern "C" void func_00164370(void *arg0) {
    M2C_UNK (*temp_5)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, s32);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x474);
    temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470));
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
    temp_3_4 = *temp_2_2;
    temp_6 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x470), 1);
    func_001C0A84__00164370(arg0);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
    temp_3_6 = *temp_2_3;
    temp_6_2 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, s32), 0x484);
    temp_6_2((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x480), M2C_FIELD(arg0, s32 *, 0xA8));
}

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00164418);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
extern "C" M2C_UNK func_001C09C8__00164598(void *) __asm__("func_001C09C8");
extern "C" M2C_UNK func_003FCC74__00164598(void *, M2C_UNK *, void *, void *, void *, void *, void *, void *) __asm__("func_003FCC74");
extern "C" M2C_UNK D_0062D9D0__00164598 __asm__("D_0062D9D0");
extern "C" M2C_UNK D_006817B8__00164598 __asm__("D_006817B8");
extern "C" M2C_UNK D_006817C8__00164598 __asm__("D_006817C8");

extern "C" void *func_00164598(void *arg0) {
    void *temp_10;
    void *temp_11;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    func_001C09C8__00164598(arg0);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062D9D0__00164598;
    temp_11 = arg0 + 0x30;
    temp_6 = arg0 + 0x3C;
    temp_7 = arg0 + 0x54;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 0);
    temp_8 = arg0 + 0x48;
    temp_9 = arg0 + 0x60;
    temp_10 = arg0 + 0x6C;
    M2C_FIELD(temp_11, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 4);
    M2C_FIELD(temp_11, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s8 *, 0x92) = 0;
    M2C_FIELD(arg0, s8 *, 0x93) = 0;
    M2C_FIELD(arg0, s8 *, 0x90) = 0;
    M2C_FIELD(arg0, s8 *, 0x91) = 0;
    M2C_FIELD(temp_11, s32 *, 0x58) = 0;
    M2C_FIELD(temp_11, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) M2C_FIELD(&D_006817B8__00164598, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_006817B8__00164598, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_006817B8__00164598, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) M2C_FIELD(&D_006817B8__00164598, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&D_006817B8__00164598, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&D_006817B8__00164598, f32 *, 8);
    M2C_FIELD(temp_11, s32 *, 0x48) = 0;
    M2C_FIELD(temp_11, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x92) != 0) {
        func_003FCC74__00164598(temp_11, &D_006817B8__00164598, temp_6, temp_7, temp_8, temp_9, temp_10, temp_11);
    }
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s8 *, 0x9C) = 0;
    M2C_FIELD(arg0, s8 *, 0x9D) = 0;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00164598);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_001646D0(void *arg0, void *arg1, void *arg2, s32 arg3, f32 fparg0) {
    s32 var_5;
    u8 temp_3_2;
    u8 temp_5_2;
    void *temp_12;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    if (arg1 != NULL) {
        var_5 = M2C_FIELD(arg1, s32 *, 0x38);
    } else {
        var_5 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = var_5;
    temp_12 = arg0 + 0x30;
    temp_2 = arg2 + 0xC;
    temp_3 = arg0 + 0x3C;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_12, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_12, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg2, f32 *, 0xC);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(temp_12, s32 *, 0x48) = (s32) M2C_FIELD(arg2, s32 *, 0x48);
    M2C_FIELD(temp_12, s32 *, 0x50) = (s32) M2C_FIELD(arg2, s32 *, 0x50);
    M2C_FIELD(temp_12, s32 *, 0x4C) = (s32) M2C_FIELD(arg2, s32 *, 0x4C);
    temp_3_2 = M2C_FIELD(arg2, u8 *, 0x60);
    if (temp_3_2 != M2C_FIELD(arg0, u8 *, 0x90)) {
        M2C_FIELD(arg0, u8 *, 0x90) = temp_3_2;
    }
    temp_2_2 = arg2 + 0x18;
    temp_3_3 = arg0 + 0x48;
    temp_5 = arg2 + 0x24;
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg2, f32 *, 0x18);
    temp_4 = arg0 + 0x54;
    temp_6 = arg2 + 0x30;
    temp_7 = arg0 + 0x60;
    temp_8 = arg2 + 0x3C;
    temp_9 = arg0 + 0x6C;
    M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) M2C_FIELD(arg2, f32 *, 0x24);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    M2C_FIELD(temp_12, s32 *, 0x58) = (s32) M2C_FIELD(arg2, s32 *, 0x58);
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) M2C_FIELD(arg2, f32 *, 0x30);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) M2C_FIELD(arg2, f32 *, 0x3C);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
    temp_5_2 = M2C_FIELD(arg2, u8 *, 0x61);
    if (temp_5_2 != M2C_FIELD(arg0, u8 *, 0x91)) {
        M2C_FIELD(arg0, u8 *, 0x91) = temp_5_2;
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = arg3;
    M2C_FIELD(arg0, f32 *, 0x98) = fparg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001646D0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001647F8);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7CC);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7D4);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7D8);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7DC);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7E4);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7E8);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7EC);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7F0);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7F4);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00165580);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A800);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00165688);

/* m2c --context */
extern "C" void * func_001C09C8__001657FC(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0062D908__001657FC __asm__("D_0062D908");

extern "C" void *func_001657FC(void *arg0, s32 arg1) {
    func_001C09C8__001657FC(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062D908__001657FC;
    return arg0;
}

struct Unk00165838_0;
struct Unk00165838_0 {
    char pad0[0x30];
    int f30;
    float f34;
    char pad38[0x4];
    int f3C;
    char pad40[0x4];
    int f44;
};

extern "C" void func_00165838(Unk00165838_0* a4, int a5, int a6, int a7, float f12) {
    a4->f30 = a5;
    a4->f34 = f12;
    a4->f3C = a6;
    a4->f44 = a7;
}

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_0016584C);

/* m2c --context */
extern "C" void func_001C0A84__001663FC(void *) __asm__("func_001C0A84");
extern "C" void func_001663FC(void *arg0) {
    M2C_UNK (*temp_5)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, s32);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x474);
    temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470));
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
    temp_3_4 = *temp_2_2;
    temp_6 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x470), 1);
    func_001C0A84__001663FC(arg0);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
    temp_3_6 = *temp_2_3;
    temp_6_2 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, s32), 0x484);
    temp_6_2((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x480), M2C_FIELD(arg0, s32 *, 0x40));
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__001664A4(...);
extern "C" s32 func_00106CC4__001664A4(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C0AB0__001664A4() __asm__("func_001C0AB0");
extern "C" void func_003B2608__001664A4(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_0062A800__001664A4 __asm__("D_0062A800");
extern "C" void func_001664A4(int param_1) {
  int *piVar1;
  int iVar2;
  s32 uVar3;
  u8 auStack_40 [32];
  
  func_001C0AB0__001664A4();
  uVar3 = (**(code__001664A4 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  func_003B2608__001664A4(auStack_40,((s32)&D_0062A800__001664A4),1);
  func_00106CC4__001664A4(uVar3,auStack_40,1,0x801,0,0,0,0);
  piVar1 = (int *)(**(code__001664A4 **)(*(int *)(param_1 + 0x10) + 100))
                            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  iVar2 = (**(code__001664A4 **)(*piVar1 + 0x434))((int)piVar1 + (int)*(short *)(*piVar1 + 0x430));
  *(u32 *)(param_1 + 0x40) = *(u32 *)(iVar2 + 100);
  iVar2 = (**(code__001664A4 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  *(u32 *)(iVar2 + 0x68) = *(u32 *)(iVar2 + 0x68) & 0xfbffffff;
  *(u32 *)(param_1 + 0x2c) = 0;
  *(u32 *)(param_1 + 0x38) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001664A4);
#endif

extern "C" void func_003B23C4(void *, void *);
extern "C" void func_00166590(s32 arg0, s32 arg1, s32 arg2) { s32 t = (arg1 << 5) + arg0; t += 0x30; if (arg2 != t) func_003B23C4((void *) t, (void *) arg2); }

extern "C" void func_001665BC(s32 arg0, s32 arg1, s32 arg2) { s32 t = (arg1 << 5) + arg0; t += 0xB0; if (arg2 != t) func_003B23C4((void *) t, (void *) arg2); }

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A868);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A870);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A878);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A880);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001665E8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B239C__00166854(void *) __asm__("func_003B239C");
extern "C" M2C_UNK D_006817C8__00166854 __asm__("D_006817C8");

extern "C" void func_00166854(void *arg0) {
    s32 var_17;
    s32 var_17_2;
    void *temp_19;
    void *var_16;
    void *var_16_2;

    var_17 = 3;
    var_16 = arg0 + 0x30;
    do {
        var_17 -= 1;
        func_003B239C__00166854(var_16);
        var_16 += 0x20;
    } while (var_17 >= 0);
    temp_19 = arg0 + 0x130;
    var_16_2 = arg0 + 0xB0;
    var_17_2 = 3;
    do {
        var_17_2 -= 1;
        func_003B239C__00166854(var_16_2);
        var_16_2 += 0x20;
    } while (var_17_2 >= 0);
    M2C_FIELD(arg0, f32 *, 0x130) = (f32) M2C_FIELD(&D_006817C8__00166854, f32 *, 0);
    M2C_FIELD(temp_19, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00166854, f32 *, 4);
    M2C_FIELD(temp_19, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00166854, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00166854);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001668F0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" s32 * func_001C09C8__00166B94(void *, s32) __asm__("func_001C09C8");
extern "C" void func_003B239C__00166B94(void *) __asm__("func_003B239C");
extern "C" s32 func_00457A7C__00166B94(s32) __asm__("func_00457A7C");
extern "C" M2C_UNK func_003FCC74__00166B94(void *, M2C_UNK *, void *) __asm__("func_003FCC74");
extern "C" M2C_UNK D_0062E440__00166B94 __asm__("D_0062E440");
extern "C" M2C_UNK D_0062E520__00166B94 __asm__("D_0062E520");
extern "C" M2C_UNK D_006817B8__00166B94 __asm__("D_006817B8");
extern "C" M2C_UNK D_006817C8__00166B94 __asm__("D_006817C8");

extern "C" s32 *func_00166B94(void *arg0, s32 arg1) {
    void *sp30;
    void *sp34;
    void *sp38;
    void *sp3C;
    void *sp40;
    void *sp44;
    void *sp48;
    void *sp4C;
    void *sp50;
    void *sp54;
    void *sp58;
    void *sp5C;
    s32 var_18;
    s32 var_18_2;
    void *temp_19;
    void *temp_21;
    void *temp_22;
    void *temp_23;
    void *temp_30;
    void *var_17;
    void *var_17_2;

    var_17 = arg0 + 0x30;
    var_18 = 3;
    func_001C09C8__00166B94(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062E520__00166B94;
loop_1:
    var_18 -= 1;
    func_003B239C__00166B94(var_17);
    var_17 += 0x20;
    if (var_18 != -1) {
        goto loop_1;
    }
    sp38 = arg0 + 0x1A8;
    sp50 = arg0 + 0x1C0;
    sp48 = arg0 + 0x1B4;
    sp58 = arg0 + 0x1CC;
    sp5C = arg0 + 0x1D8;
    sp44 = arg0 + 0x204;
    sp30 = arg0 + 0x23C;
    sp34 = arg0 + 0x244;
    sp3C = arg0 + 0x24C;
    sp40 = arg0 + 0x254;
    sp4C = arg0 + 0x25C;
    var_17_2 = arg0 + 0xB0;
    sp54 = arg0 + 0x264;
    var_18_2 = 3;
    temp_30 = arg0 + 0x130;
    temp_21 = arg0 + 0x140;
    temp_22 = arg0 + 0x150;
    temp_23 = arg0 + 0x160;
    temp_19 = arg0 + 0x19C;
loop_3:
    var_18_2 -= 1;
    func_003B239C__00166B94(var_17_2);
    var_17_2 += 0x20;
    if (var_18_2 != -1) {
        goto loop_3;
    }
    M2C_FIELD(arg0, f32 *, 0x130) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 0);
    M2C_FIELD(temp_30, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 4);
    M2C_FIELD(temp_30, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 8);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062E440__00166B94;
    M2C_FIELD(arg0, f32 *, 0x140) = 1.0f;
    M2C_FIELD(temp_21, s32 *, 4) = 0;
    M2C_FIELD(temp_21, s32 *, 0xC) = 0;
    M2C_FIELD(temp_21, s32 *, 8) = 0;
    M2C_FIELD(arg0, f32 *, 0x150) = 1.0f;
    M2C_FIELD(temp_22, s32 *, 4) = 0;
    M2C_FIELD(temp_22, s32 *, 0xC) = 0;
    M2C_FIELD(temp_22, s32 *, 8) = 0;
    M2C_FIELD(arg0, f32 *, 0x160) = 1.0f;
    M2C_FIELD(temp_23, s32 *, 4) = 0;
    M2C_FIELD(temp_23, s32 *, 0xC) = 0;
    M2C_FIELD(temp_23, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, f32 *, 0x19C) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 0);
    M2C_FIELD(temp_19, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 4);
    M2C_FIELD(temp_19, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 0);
    M2C_FIELD(sp38, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 4);
    M2C_FIELD(sp38, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FE) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FF) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FD) = 0;
    M2C_FIELD(temp_19, s32 *, 0x58) = 0;
    M2C_FIELD(temp_19, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
    M2C_FIELD(arg0, f32 *, 0x1C0) = (f32) M2C_FIELD(&D_006817B8__00166B94, f32 *, 0);
    M2C_FIELD(sp50, f32 *, 4) = (f32) M2C_FIELD(&D_006817B8__00166B94, f32 *, 4);
    M2C_FIELD(sp50, f32 *, 8) = (f32) M2C_FIELD(&D_006817B8__00166B94, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1B4) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 0);
    M2C_FIELD(sp48, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 4);
    M2C_FIELD(sp48, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1CC) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 0);
    M2C_FIELD(sp58, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 4);
    M2C_FIELD(sp58, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1D8) = (f32) M2C_FIELD(&D_006817B8__00166B94, f32 *, 0);
    M2C_FIELD(sp5C, f32 *, 4) = (f32) M2C_FIELD(&D_006817B8__00166B94, f32 *, 4);
    M2C_FIELD(sp5C, f32 *, 8) = (f32) M2C_FIELD(&D_006817B8__00166B94, f32 *, 8);
    M2C_FIELD(temp_19, s32 *, 0x48) = 0;
    M2C_FIELD(temp_19, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x1FE) == 0) {
        goto block_6;
    }
    func_003FCC74__00166B94(temp_19, &D_006817C8__00166B94, sp58);
block_6:
    func_00457A7C__00166B94((s32) sp44);
    M2C_FIELD(arg0, s32 *, 0x234) = 0;
    M2C_FIELD(arg0, s32 *, 0x238) = 0;
    M2C_FIELD(arg0, s32 *, 0x23C) = 0;
    M2C_FIELD(sp30, s32 *, 4) = 0;
    M2C_FIELD(sp34, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x24C) = 0;
    M2C_FIELD(sp3C, s32 *, 4) = 0;
    M2C_FIELD(sp40, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0;
    M2C_FIELD(sp4C, s32 *, 4) = 0;
    M2C_FIELD(sp54, s32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0x278) = 0;
    M2C_FIELD(arg0, s8 *, 0x279) = 0;
    M2C_FIELD(arg0, s8 *, 0x27A) = 0;
    M2C_FIELD(sp30, s32 *, 0x38) = 3;
    M2C_FIELD(sp30, s32 *, 0x30) = 5;
    M2C_FIELD(arg0, f32 *, 0x180) = 25.0f;
    M2C_FIELD(arg0, f32 *, 0x188) = 15.0f;
    M2C_FIELD(arg0, s8 *, 0x291) = 1;
    M2C_FIELD(arg0, s8 *, 0x278) = 1;
    M2C_FIELD(arg0, s8 *, 0x279) = 1;
    M2C_FIELD(arg0, s8 *, 0x27A) = 1;
    M2C_FIELD(arg0, s8 *, 0x290) = 0;
    M2C_FIELD(arg0, s8 *, 0x292) = 0;
    M2C_FIELD(arg0, s8 *, 0x293) = 0;
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00166B94);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00166ED8);

/* m2c --context */
extern "C" void func_00166854__0016708C(void *) __asm__("func_00166854");
extern "C" M2C_UNK D_006817C8__0016708C __asm__("D_006817C8");

extern "C" void func_0016708C(void *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5, f32 fparg0, f32 fparg1) {
    s32 var_8;
    u8 temp_3_2;
    u8 temp_5_2;
    void *temp_10;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    func_00166854__0016708C(arg0);
    temp_10 = arg0 + 0x19C;
    temp_2 = arg1 + 0xC;
    temp_3 = arg0 + 0x1A8;
    M2C_FIELD(arg0, f32 *, 0x19C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(temp_10, s32 *, 0x48) = (s32) M2C_FIELD(arg1, s32 *, 0x48);
    M2C_FIELD(temp_10, s32 *, 0x50) = (s32) M2C_FIELD(arg1, s32 *, 0x50);
    M2C_FIELD(temp_10, s32 *, 0x4C) = (s32) M2C_FIELD(arg1, s32 *, 0x4C);
    temp_3_2 = M2C_FIELD(arg1, u8 *, 0x60);
    if (temp_3_2 != M2C_FIELD(arg0, u8 *, 0x1FC)) {
        M2C_FIELD(arg0, u8 *, 0x1FC) = temp_3_2;
    }
    temp_2_2 = arg1 + 0x18;
    temp_3_3 = arg0 + 0x1B4;
    temp_5 = arg1 + 0x24;
    M2C_FIELD(arg0, f32 *, 0x1B4) = (f32) M2C_FIELD(arg1, f32 *, 0x18);
    temp_4 = arg0 + 0x1C0;
    temp_6 = arg1 + 0x30;
    temp_7 = arg0 + 0x1CC;
    temp_8 = arg1 + 0x3C;
    temp_9 = arg0 + 0x1D8;
    M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1C0) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    M2C_FIELD(temp_10, s32 *, 0x58) = (s32) M2C_FIELD(arg1, s32 *, 0x58);
    M2C_FIELD(arg0, f32 *, 0x1CC) = (f32) M2C_FIELD(arg1, f32 *, 0x30);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1D8) = (f32) M2C_FIELD(arg1, f32 *, 0x3C);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
    temp_5_2 = M2C_FIELD(arg1, u8 *, 0x61);
    if (temp_5_2 != M2C_FIELD(arg0, u8 *, 0x1FD)) {
        M2C_FIELD(arg0, u8 *, 0x1FD) = temp_5_2;
    }
    M2C_FIELD(arg0, s32 *, 0x28C) = arg2;
    if (arg2 == 0) {
        temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(arg0, s32 *, 0x28C) = M2C_FIELD(temp_3_4, s32 (**)(void *, u8, void *, void *, void *, void *, void *), 0x6C)(arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68), temp_5_2, temp_6, temp_7, temp_8, temp_9, temp_10);
    }
    temp_8 = 0;
    if (arg4 != NULL) {
        temp_8 = M2C_FIELD(arg4, void **, 0x38);
    }
    M2C_FIELD(arg0, void **, 0x194) = temp_8;
    M2C_FIELD(arg0, s32 *, 0x198) = arg3;
    if (arg5 != 0) {
        M2C_FIELD(arg0, s8 *, 0x291) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x291) = 0;
    }
    M2C_FIELD(arg0, f32 *, 0x180) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x188) = fparg1;
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    temp_3_5 = arg0 + 0x228;
    M2C_FIELD(arg0, s8 *, 0x292) = 0;
    M2C_FIELD(arg0, f32 *, 0x228) = (f32) M2C_FIELD(&D_006817C8__0016708C, f32 *, 0);
    M2C_FIELD(temp_3_5, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__0016708C, f32 *, 4);
    M2C_FIELD(temp_3_5, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__0016708C, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    M2C_FIELD(arg0, s32 *, 0x234) = 0;
    M2C_FIELD(arg0, s32 *, 0x238) = 0;
    M2C_FIELD(arg0, s8 *, 0x293) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_0016728C);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00167440);
