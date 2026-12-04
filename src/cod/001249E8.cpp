#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_001249E8);

INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00124B70);

/* m2c --context */
extern "C" s32 func_00124B70__00124E14(void *, void *, void *, f32) __asm__("func_00124B70");
extern "C" void func_0030AD58__00124E14(void *) __asm__("func_0030AD58");
extern "C" s32 func_00124E14(s32 arg0, void *arg1, f32 fparg0) {
    if ((arg1 != NULL) && (M2C_FIELD(arg1, s32 *, 4) & 0x200)) {
        if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
            func_0030AD58__00124E14(arg1);
        }
        return func_00124B70__00124E14((void *) arg0, M2C_FIELD(arg1, s32 *, 0x30) + 0x30, arg1, fparg0);
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00124E9C(...);
extern "C" int D_005E2710__00124E9C __asm__("D_005E2710");
extern "C" s32 func_00107078__00124E9C(void *) __asm__("func_00107078");
extern "C" s32 func_00124FD8__00124E9C(void *) __asm__("func_00124FD8");
extern "C" s32 func_0030AD58__00124E9C(s32) __asm__("func_0030AD58");
extern "C" s32 * func_003E6000__00124E9C(void *, void *, void *) __asm__("func_003E6000");

extern "C" u32 func_00124E9C(float param_1,s32 param_2,s32 param_3) {
  int iVar1;
  u8 bVar2;
  int iVar3;
  u32 uVar4;
  s32 lVar5;
  int iVar6;
  float fVar7;
  
  iVar6 = (int)param_2;
  *(u8 *)(iVar6 + 0x74) = 0;
  if (-1 < *(char *)(iVar6 + 0x24)) {
    fVar7 = *(float *)(iVar6 + 0x3c) - *(float *)(iVar6 + 0x40) * param_1;
    *(float *)(iVar6 + 0x44) = *(float *)(iVar6 + 0x44) + param_1;
    *(float *)(iVar6 + 0x3c) = fVar7;
    if (fVar7 < 0.0f) {
      *(u32 *)(iVar6 + 0x3c) = 0;
    }
    if (0.0f < *(float *)(iVar6 + 0x3c)) {
      if ((*(float *)(iVar6 + 0x48) < 0.0f) || (*(float *)(iVar6 + 0x44) <= *(float *)(iVar6 + 0x48))
         ) goto LAB_00124f3c;
      bVar2 = *(u8 *)(iVar6 + 0x24);
    }
    else {
      bVar2 = *(u8 *)(iVar6 + 0x24);
    }
    *(u32 *)(iVar6 + 0x3c) = 0;
    *(u8 *)(iVar6 + 0x24) = bVar2 | 0x80;
  }
LAB_00124f3c:
  if (param_3 == 0) {
    return 0;
  }
  *(int *)(iVar6 + 0x68) = *(int *)(iVar6 + 100);
  if (*(int *)(iVar6 + 100) != 0) {
    iVar3 = func_00124FD8__00124E9C(param_2);
    iVar1 = *(int *)(iVar6 + 0x68);
    if (iVar1 != iVar3) {
      uVar4 = *(u32 *)(D_005E2710__00124E9C + 0x1c4);
      if ((*(u32 *)(iVar1 + 8) & 0x10000000) != 0) {
        func_0030AD58__00124E9C(iVar1);
      }
      lVar5 = func_003E6000__00124E9C(uVar4,*(int *)(iVar1 + 0x30) + 0x30,0);
      if (lVar5 == 0) goto LAB_00124fb0;
    }
    lVar5 = func_00107078__00124E9C(*(u32 *)(iVar6 + 0x50));
    if (lVar5 != 0) {
      return 1;
    }
  }
LAB_00124fb0:
  uVar4 = func_00124FD8__00124E9C(param_2);
  *(u32 *)(iVar6 + 0x68) = uVar4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00124E9C);
#endif

struct Unk00124FD8_0;
struct Unk00124FD8_1;
struct Unk00124FD8_0 {
    char pad0[0x4];
    int f4;
};
struct Unk00124FD8_1 {
    char pad0[0x50];
    Unk00124FD8_0* f50;
};

extern "C" int func_00124FD8(Unk00124FD8_1* a4) {
    return a4->f50->f4;
}

extern "C" void func_00124FE4(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" s32 func_00124FD8__00124FEC(void *) __asm__("func_00124FD8");
extern "C" void func_0030AD58__00124FEC(void *) __asm__("func_0030AD58");
extern "C" void func_003B23C4__00124FEC(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_0040FCB8__00124FEC(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00124FEC(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    s32 var_18;
    void *temp_16;
    void *temp_17;
    void *temp_17_2;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_4;

    if ((((u64) M2C_FIELD(arg0, u8 *, 0x24) >> 7) != 0) || (M2C_FIELD(arg0, f32 *, 0x3C) <= M2C_FIELD(arg1, f32 *, 0x3C))) {
        if (M2C_FIELD(arg0, f32 *, 0x60) <= M2C_FIELD(arg1, f32 *, 0x3C)) {
            temp_17 = M2C_FIELD(arg0, void **, 0x7C);
            temp_18 = arg1 + 0x2C;
            temp_17_2 = temp_17 + 0x58;
            temp_16 = arg0 + M2C_FIELD(temp_17, s16 *, 0x58);
            if (M2C_FIELD(temp_17_2, s32 (**)(void *, void *, s32, f32), 4)(temp_16, temp_18, func_0040FCB8__00124FEC(arg1 + 0x28), M2C_FIELD(arg1, f32 *, 0x38)) != 0) {
                var_18 = 1;
                if ((((u64) M2C_FIELD(arg0, u8 *, 0x24) >> 7) == 0) && (M2C_FIELD(arg1, f32 *, 0x3C) == M2C_FIELD(arg0, f32 *, 0x3C))) {
                    temp_2 = func_00124FD8__00124FEC(arg0);
                    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                        func_0030AD58__00124FEC(temp_2);
                    }
                    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
                    temp_3 = arg0 + 0x2C;
                    temp_2_3 = temp_2_2 + 0x30;
                    temp_f2 = M2C_FIELD(temp_3, f32 *, 8) - M2C_FIELD(temp_2_3, f32 *, 8);
                    temp_f1 = M2C_FIELD(temp_3, f32 *, 4) - M2C_FIELD(temp_2_3, f32 *, 4);
                    temp_f0 = M2C_FIELD(arg0, f32 *, 0x2C) - M2C_FIELD(temp_2_2, f32 *, 0x30);
                    temp_2_4 = func_00124FD8__00124FEC(arg0);
                    if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
                        func_0030AD58__00124FEC(temp_2_4);
                    }
                    temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x30);
                    temp_f2_2 = M2C_FIELD(arg1, f32 *, 0x2C) - M2C_FIELD(temp_2_5, f32 *, 0x30);
                    temp_2_6 = temp_2_5 + 0x30;
                    temp_f0_2 = M2C_FIELD(temp_18, f32 *, 4) - M2C_FIELD(temp_2_6, f32 *, 4);
                    temp_f1_2 = M2C_FIELD(temp_18, f32 *, 8) - M2C_FIELD(temp_2_6, f32 *, 8);
                    spv0.x = temp_f0;
                    spv0.y = temp_f1;
                    spv0.z = temp_f2;
                    spv0.x = temp_f2_2;
                    spv0.y = temp_f0_2;
                    spv0.z = temp_f1_2;
                    if (((temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f2 * temp_f2)) < ((temp_f2_2 * temp_f2_2) + (temp_f0_2 * temp_f0_2) + (temp_f1_2 * temp_f1_2))) {
                        var_18 = 0;
                    }
                }
                temp_4 = arg0 + 0x2C;
                if (var_18 != 0) {
                    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
                    M2C_FIELD(arg0, u8 *, 0x24) = (u8) M2C_FIELD(arg1, u8 *, 0x24);
                    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(arg1, f32 *, 0x2C);
                    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_18, f32 *, 4);
                    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_18, f32 *, 8);
                    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
                    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg1, f32 *, 0x3C);
                    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg1, f32 *, 0x38);
                    M2C_FIELD(arg0, f32 *, 0x40) = (f32) M2C_FIELD(arg1, f32 *, 0x40);
                    M2C_FIELD(arg0, f32 *, 0x44) = (f32) M2C_FIELD(arg1, f32 *, 0x44);
                    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg1, f32 *, 0x48);
                    if (arg1 != arg0) {
                        func_003B23C4__00124FEC(arg0, arg1);
                    }
                    if (M2C_FIELD(arg0, f32 *, 0x40) <= 0.0f) {
                        M2C_FIELD(arg0, f32 *, 0x40) = 25.0f;
                    }
                    M2C_FIELD(arg0, s8 *, 0x74) = 1;
                    return 1;
                }
                goto block_18;
            }
            
            return 0;
        }
block_18:
        
        return 0;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00124FEC);
#endif

extern "C" void func_0012526C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" s32 func_00124FD8__00125274(void *) __asm__("func_00124FD8");
extern "C" s32 func_00324558__00125274(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_003B239C__00125274(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00125274(void *, void *) __asm__("func_003B23C4");
extern "C" s32 D_005DF0D8__00125274 __asm__("D_005DF0D8");
extern "C" s64 D_00680AF0__00125274 __asm__("D_00680AF0");
extern "C" s64 D_00680E60__00125274 __asm__("D_00680E60");

extern "C" void func_00125274(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_6;
    u32 var_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    M2C_FIELD(arg0, M2C_UNK *, 0x54) = M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg4, void **, 4), M2C_UNK *, 0));
    temp_3 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x58) = M2C_UNALIGNED32(M2C_FIELD(temp_3, M2C_UNK *, 4));
    temp_4 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x5C) = M2C_UNALIGNED32(M2C_FIELD(temp_4, M2C_UNK *, 4));
    M2C_FIELD(arg4, void **, 4) = (void *) (M2C_FIELD(arg4, void **, 4) + 4);
    M2C_FIELD(arg0, s32 *, 0x50) = arg2;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, u8 *, 0x24) = (u8) (M2C_FIELD(arg0, u8 *, 0x24) | 0x80);
    if (D_005DF0D8__00125274 != 0) {
        goto block_4;
    }
    func_003B239C__00125274(&D_00680AF0__00125274);
    if (&D_00680E60__00125274 == &D_00680AF0__00125274) {
        goto block_3;
    }
    func_003B23C4__00125274(&D_00680AF0__00125274, &D_00680E60__00125274);
block_3:
    D_005DF0D8__00125274 = 1;
block_4:
    temp_3_2 = M2C_FIELD(arg4, void **, 4);
    var_6 = &D_00680E60__00125274;
    var_5 = 0;
    var_4 = &D_00680AF0__00125274;
    M2C_UCOPY(&D_00680AF0__00125274, 0, temp_3_2, 0, 32);
    M2C_FIELD(arg4, void **, 4) = (void *) (M2C_FIELD(arg4, void **, 4) + 0x20);
loop_5:
    var_5 += 1;
    if (*var_4 != *var_6) {
        goto block_11;
    }
    var_6 += 1;
    var_4 += 1;
    if (var_5 < 4U) {
        goto loop_5;
    }
    var_2 = 1;
block_8:
    if ((var_2 ^ 1) == 0) {
        goto block_12;
    }
    if (!(M2C_FIELD(func_00124FD8__00125274(arg0), s32 *, 4) & 4)) {
        goto block_12;
    }
    var_2_2 = func_00324558__00125274(func_00124FD8__00125274(arg0), (s32) &D_00680AF0__00125274, 1);
    goto block_13;
block_11:
    var_2 = 0;
    goto block_8;
block_12:
    var_2_2 = func_00124FD8__00125274(arg0);
block_13:
    M2C_FIELD(arg0, s32 *, 0x68) = var_2_2;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = var_2_2;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00125274);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0012484C__00125454(void *) __asm__("func_0012484C");
extern "C" M2C_UNK D_00627930__00125454 __asm__("D_00627930");

extern "C" void *func_00125454(void *arg0) {
    func_0012484C__00125454(arg0);
    M2C_FIELD(arg0, s8 *, 0x84) = 0;
    M2C_FIELD(arg0, f32 *, 0x5C) = 2.0943952f;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.7853982f;
    M2C_FIELD(arg0, f32 *, 0x54) = 1.5f;
    M2C_FIELD(arg0, M2C_UNK **, 0x7C) = &D_00627930__00125454;
    M2C_FIELD(arg0, f32 *, 0x58) = 20.0f;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00125454);
#endif

extern "C" M2C_UNK func_001249B8__001254CC(void *) __asm__("func_001249B8");
extern "C" M2C_UNK D_00627930__001254CC __asm__("D_00627930");

extern "C" void func_001254CC(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x7C) = &D_00627930__001254CC;
    func_001249B8__001254CC(arg0);
}

extern "C" void func_001254F4(void) {
}
