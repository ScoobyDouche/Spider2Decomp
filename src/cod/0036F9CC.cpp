#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0034A930__0036F9CC(s32, M2C_UNK *) __asm__("func_0034A930");
extern "C" s32 func_0034AA94__0036F9CC(s32, M2C_UNK) __asm__("func_0034AA94");
extern "C" M2C_UNK D_006547F8__0036F9CC __asm__("D_006547F8");

extern "C" void func_0036F9CC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = func_0034A930__0036F9CC(arg1, &D_006547F8__0036F9CC);
    M2C_FIELD(arg0, s32 *, 0xC) = func_0034A930__0036F9CC(arg1, ((void *)"monitor_counter_icon"));
    M2C_FIELD(arg0, s32 *, 0x18) = func_0034AA94__0036F9CC(arg1, 6);
    M2C_FIELD(arg0, s32 *, 0x10) = func_0034A930__0036F9CC(arg1, ((void *)"camera_counter_icon"));
    M2C_FIELD(arg0, s32 *, 0x1C) = func_0034AA94__0036F9CC(arg1, 7);
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        ".section .text");

/* m2c --context */
extern "C" void func_0034BC58__0036FA54(void *, f32) __asm__("func_0034BC58");
extern "C" void func_0036FA54(void *arg0, f32 fparg0) {
    void *temp_4;
    void *temp_4_2;

    if (M2C_FIELD(arg0, s8 *, 0) != 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0x18);
        if (temp_4 != NULL) {
            if (M2C_FIELD(arg0, s8 *, 0x20) != 0) {
                func_0034BC58__0036FA54(temp_4, fparg0);
            }
        }
        if ((M2C_FIELD(arg0, s8 *, 0) != 0) && (temp_4_2 = M2C_FIELD(arg0, void **, 0x1C), (temp_4_2 != NULL))) {
            if (M2C_FIELD(arg0, s8 *, 0x20) == 0) {
                func_0034BC58__0036FA54(temp_4_2, fparg0);
            }
        }
    }
}

/* m2c --context */
struct func_0036FAD4_V1B { char pad[76]; };
struct func_0036FAD4_V1 : func_0036FAD4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_0036FAD4_V2B { char pad[76]; };
struct func_0036FAD4_V2 : func_0036FAD4_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_0036FAD4_V3B { char pad[76]; };
struct func_0036FAD4_V3 : func_0036FAD4_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_0036FAD4_V4B { char pad[76]; };
struct func_0036FAD4_V4 : func_0036FAD4_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
extern "C" void func_0036FAD4(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_4;

    if (M2C_FIELD(arg0, s8 *, 0) != 0) {
        temp_5 = M2C_FIELD(arg0, void **, 8);
        if (temp_5 != NULL) {
            temp_2 = M2C_FIELD(temp_5, void **, 0x4C);
            ((func_0036FAD4_V1 *)temp_5)->f();
        }
        if (M2C_FIELD(arg0, s8 *, 0x20) != 0) {
            temp_5_2 = M2C_FIELD(arg0, void **, 0xC);
            if (temp_5_2 != NULL) {
                temp_2_2 = M2C_FIELD(temp_5_2, void **, 0x4C);
                ((func_0036FAD4_V2 *)temp_5_2)->f();
            }
            if (M2C_FIELD(arg0, s8 *, 0x20) == 0) {
                goto block_7;
            }
        } else {
block_7:
            temp_5_3 = M2C_FIELD(arg0, void **, 0x10);
            if (temp_5_3 != NULL) {
                temp_2_3 = M2C_FIELD(temp_5_3, void **, 0x4C);
                ((func_0036FAD4_V3 *)temp_5_3)->f();
            }
        }
        temp_5_4 = M2C_FIELD(arg0, void **, 0x14);
        if (temp_5_4 != NULL) {
            temp_2_4 = M2C_FIELD(temp_5_4, void **, 0x4C);
            ((func_0036FAD4_V4 *)temp_5_4)->f();
        }
    }
}

struct Unk0036FB98_0;
struct Unk0036FB98_0 {
    char pad0[0x8];
    int f8;
    int fC;
    int f10;
    char pad14[0x4];
    int f18;
    int f1C;
};

extern "C" void func_0036FB98(Unk0036FB98_0* a4) {
    a4->f8 = 0;
    a4->fC = 0;
    a4->f18 = 0;
    a4->f10 = 0;
    a4->f1C = 0;
}

extern "C" M2C_UNK func_0034BE34(s32, M2C_UNK, M2C_UNK);

extern "C" void func_0036FBB0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_4;
    s32 temp_4_2;

    if (arg2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x20) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x20) = 0;
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0) = 0;
    }
    if (arg1 != 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x18);
        if ((temp_4 != 0) && (arg2 != 0)) {
            func_0034BE34(temp_4, 0, 0);
        }
        if (arg1 != 0) {
            temp_4_2 = M2C_FIELD(arg0, s32 *, 0x1C);
            if (temp_4_2 != 0) {
                if (arg2 == 0) {
                    func_0034BE34(temp_4_2, 0, 0);
                }
            }
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0036FC5C(...);
extern "C" u8 D_00656EA0__0036FC5C __asm__("D_00656EA0");

extern "C" s32 * func_0036FC5C(void *param_1) {
  u32 *puVar1;
  int iVar2;
  
  *(u8 *)((int)param_1 + 0x30) = 0;
  *(u8 *)param_1 = 1;
  iVar2 = 2;
  *(u8 **)((int)param_1 + 4) = &D_00656EA0__0036FC5C;
  puVar1 = (u32 *)((int)param_1 + 0xc);
  do {
    puVar1[-1] = 0;
    iVar2 = iVar2 + -1;
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
  } while (-1 < iVar2);
  *(u32 *)((int)param_1 + 0x20) = 0;
  *(u8 *)((int)param_1 + 0x30) = 1;
  *(u32 *)((int)param_1 + 0x2c) = 0;
  *(u8 *)param_1 = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036F9CC", func_0036FC5C);
#endif
