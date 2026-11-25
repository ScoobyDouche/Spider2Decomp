#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__002EE938(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006463B8__002EE938 __asm__("D_006463B8");

extern "C" void func_002EE938(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_006463B8__002EE938;
    if (temp_5 != 0) {
        func_003C7EF0__002EE938(arg0, temp_5);
    }
}

extern "C" void func_002EE968(void) {
}

extern "C" void func_002EE970(void) {
}

extern "C" void func_002EE978(void) {
}

extern "C" void func_002EE980(void) {
}

extern "C" int func_002EE988(void) {
    return 1;
}

extern "C" int func_002EE990(void) {
    return 0;
}

extern "C" f32 func_002EE998(f32 fparg0) {
    return fparg0;
}

extern "C" int func_002EE9A0(void) {
    return 1;
}

extern "C" int func_002EE9A8(void) {
    return 1;
}

/* ghidra */
typedef void code(...);

extern "C" s32 func_002EE9B0(s32 param_1,int param_2) {
  (**(code **)(*(int *)(param_2 + 8) + 0x8c))
            (param_1,param_2 + *(short *)(*(int *)(param_2 + 8) + 0x88));
  return param_1;
}

struct Unk002EE9E8_0;
struct Unk002EE9E8_1;
struct Unk002EE9E8_0 {
    float f0;
    float f4;
    float f8;
};
struct Unk002EE9E8_1 {
    float f0;
    float f4;
    float f8;
};
extern "C" Unk002EE9E8_0 D_00683EF0;

extern "C" Unk002EE9E8_1* func_002EE9E8(Unk002EE9E8_1* a4) {
    a4->f0 = (&D_00683EF0)->f0;
    a4->f4 = (&D_00683EF0)->f4;
    a4->f8 = (&D_00683EF0)->f8;
    return a4;
}

extern "C" M2C_UNK func_0030AD58(void *);

extern "C" void *func_002EEA10(void *arg0, void **arg1) {
    void *temp_16;
    void *temp_3;
    void *temp_3_2;

    temp_16 = *arg1;
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_16);
    }
    temp_3 = M2C_FIELD(temp_16, void **, 0x30);
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_3, f32 *, 0x30);
    temp_3_2 = temp_3 + 0x30;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0030AD58__002EEA78(void *) __asm__("func_0030AD58");

extern "C" void *func_002EEA78(void *arg0, void **arg1) {
    void *temp_16;
    void *temp_3;
    void *temp_3_2;

    temp_16 = M2C_FIELD(*arg1, void **, 0x16C);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__002EEA78(temp_16);
    }
    temp_3 = M2C_FIELD(temp_16, void **, 0x30);
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_3, f32 *, 0x20);
    temp_3_2 = temp_3 + 0x20;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EE938", func_002EEA78);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0030AD58__002EEAE8(void *) __asm__("func_0030AD58");

extern "C" void *func_002EEAE8(void *arg0, void **arg1) {
    void *temp_16;
    void *temp_3;
    void *temp_3_2;

    temp_16 = M2C_FIELD(*arg1, void **, 0x16C);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__002EEAE8(temp_16);
    }
    temp_3 = M2C_FIELD(temp_16, void **, 0x30);
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_3, f32 *, 0x10);
    temp_3_2 = temp_3 + 0x10;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EE938", func_002EEAE8);
#endif

struct Unk002EEB58_0;
struct Unk002EEB58_0 {
    char pad0[0x4];
    int f4;
};

extern "C" void func_002EEB58(Unk002EEB58_0* a4, int a5) {
    a4->f4 = a5;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef s32 code__002EEB60(...);
extern "C" s32 func_0025705C__002EEB60(void *) __asm__("func_0025705C");

extern "C" u32 func_002EEB60(int *param_1) {
  void *pvVar1;
  int iVar2;
  s32 lVar3;
  u32 uVar4;
  
  iVar2 = **(int **)(*param_1 + 0x16c);
  iVar2 = (**(code__002EEB60 **)(iVar2 + 0x214))
                    ((int)*(int **)(*param_1 + 0x16c) + (int)*(short *)(iVar2 + 0x210));
  pvVar1 = *(void **)(iVar2 + 0x44);
  lVar3 = func_0025705C__002EEB60(pvVar1);
  uVar4 = 0;
  if (!(((lVar3 != 0) || (*(int *)((int)pvVar1 + 0x18c4) == 8)) || (param_1[1] != 0))) {
    return uVar4;
  }
  uVar4 = 1;
  return uVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EE938", func_002EEB60);
#endif

extern "C" void func_002EEBE0(void) {
}

extern "C" M2C_UNK func_003C7EF0__002EEBE8(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006463B8__002EEBE8 __asm__("D_006463B8");

extern "C" void func_002EEBE8(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_006463B8__002EEBE8;
    if (temp_5 != 0) {
        func_003C7EF0__002EEBE8(arg0, temp_5);
    }
}

extern "C" int func_002EEC18(void) {
    return 0;
}

struct Unk002EEC20_0;
struct Unk002EEC20_0 {
    char pad0[0x9C];
    float f9C;
};

extern "C" void func_002EEC20(Unk002EEC20_0* a4, float f12) {
    a4->f9C = f12;
}

struct Unk002EEC28_0;
struct Unk002EEC28_0 {
    char pad0[0xA0];
    float fA0;
};

extern "C" void func_002EEC28(Unk002EEC28_0* a4, float f12) {
    a4->fA0 = f12;
}

struct Unk002EEC30_0;
struct Unk002EEC30_0 {
    char pad0[0xA4];
    float fA4;
};

extern "C" void func_002EEC30(Unk002EEC30_0* a4, float f12) {
    a4->fA4 = f12;
}

struct Unk002EEC38_0;
struct Unk002EEC38_0 {
    char pad0[0xA8];
    float fA8;
};

extern "C" void func_002EEC38(Unk002EEC38_0* a4, float f12) {
    a4->fA8 = f12;
}

struct Unk002EEC40_0;
struct Unk002EEC40_0 {
    char pad0[0x98];
    float f98;
};

extern "C" void func_002EEC40(Unk002EEC40_0* a4, float f12) {
    a4->f98 = f12;
}

struct Unk002EEC48_0;
struct Unk002EEC48_0 {
    char pad0[0x9C];
    float f9C;
};

extern "C" float func_002EEC48(Unk002EEC48_0* a4) {
    return a4->f9C;
}

struct Unk002EEC50_0;
struct Unk002EEC50_0 {
    char pad0[0xA0];
    float fA0;
};

extern "C" float func_002EEC50(Unk002EEC50_0* a4) {
    return a4->fA0;
}

struct Unk002EEC58_0;
struct Unk002EEC58_0 {
    char pad0[0xA4];
    float fA4;
};

extern "C" float func_002EEC58(Unk002EEC58_0* a4) {
    return a4->fA4;
}

struct Unk002EEC60_0;
struct Unk002EEC60_0 {
    char pad0[0xA8];
    float fA8;
};

extern "C" float func_002EEC60(Unk002EEC60_0* a4) {
    return a4->fA8;
}

struct Unk002EEC68_0;
struct Unk002EEC68_0 {
    char pad0[0x90];
    float f90;
};

extern "C" float func_002EEC68(Unk002EEC68_0* a4) {
    return a4->f90;
}

struct Unk002EEC70_0;
struct Unk002EEC70_0 {
    char pad0[0x94];
    float f94;
};

extern "C" float func_002EEC70(Unk002EEC70_0* a4) {
    return a4->f94;
}

struct Unk002EEC78_0;
struct Unk002EEC78_0 {
    char pad0[0x98];
    float f98;
};

extern "C" float func_002EEC78(Unk002EEC78_0* a4) {
    return a4->f98;
}

extern "C" M2C_UNK func_003C7EF0__002EEC80(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006463B8__002EEC80 __asm__("D_006463B8");

extern "C" void func_002EEC80(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_006463B8__002EEC80;
    if (temp_5 != 0) {
        func_003C7EF0__002EEC80(arg0, temp_5);
    }
}

extern "C" int func_002EECB0(void) {
    return 1;
}

extern "C" f32 func_002EECB8(f32 fparg0) {
    return fparg0 * 0.5f;
}

struct Unk002EECCC_0;
struct Unk002EECCC_0 {
    char pad0[0xF4];
    float fF4;
};

extern "C" void func_002EECCC(Unk002EECCC_0* a4, float f12) {
    a4->fF4 = f12;
}

struct Unk002EECD4_0;
struct Unk002EECD4_0 {
    char pad0[0xF8];
    float fF8;
};

extern "C" void func_002EECD4(Unk002EECD4_0* a4, float f12) {
    a4->fF8 = f12;
}

extern "C" void func_002EECDC(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0xF4) = (f32) (M2C_FIELD(arg0, f32 *, 0xF4) + fparg0);
}

struct Unk002EECEC_0;
struct Unk002EECEC_0 {
    char pad0[0xF4];
    float fF4;
};

extern "C" float func_002EECEC(Unk002EECEC_0* a4) {
    return a4->fF4;
}

struct Unk002EECF4_0;
struct Unk002EECF4_0 {
    char pad0[0xF8];
    float fF8;
};

extern "C" float func_002EECF4(Unk002EECF4_0* a4) {
    return a4->fF8;
}

struct Unk002EECFC_0;
struct Unk002EECFC_0 {
    char pad0[0xF0];
    float fF0;
};

extern "C" float func_002EECFC(Unk002EECFC_0* a4) {
    return a4->fF0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_00584E48__002EED04(f32, f32) __asm__("func_00584E48");

extern "C" void func_002EED04(void *arg0) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f1;
    f32 var_f3;

    var_f3 = 0.5f;
    temp_f2 = M2C_FIELD(arg0, f32 *, 0xF0);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x90) + M2C_FIELD(arg0, f32 *, 0x94);
    if (!(temp_f2 < 0.5f)) {
        var_f3 = temp_f2;
        if (temp_f1 < temp_f2) {
            var_f3 = temp_f1;
        }
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0xF8);
    var_f1 = M2C_FIELD(arg0, f32 *, 0xFC);
    M2C_FIELD(arg0, f32 *, 0xF0) = var_f3;
    temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x100);
    if (!(temp_f0 < var_f1)) {
        var_f1 = temp_f0;
        if (temp_f2_2 < temp_f0) {
            var_f1 = temp_f2_2;
        }
    }
    M2C_FIELD(arg0, f32 *, 0xF8) = var_f1;
    M2C_FIELD(arg0, f32 *, 0xF4) = func_00584E48__002EED04(M2C_FIELD(arg0, f32 *, 0xF4), 6.2831855f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EE938", func_002EED04);
#endif
