#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F905C);

/* m2c --context */
extern "C" void func_003F9478__003F942C(s32, f32) __asm__("func_003F9478");
extern "C" void func_003F95B4__003F942C(s32, f32) __asm__("func_003F95B4");
extern "C" void func_003F9708__003F942C(s32, f32) __asm__("func_003F9708");
extern "C" void func_003F942C(void *arg0) {
    func_003F9478__003F942C((s32) arg0, M2C_FIELD(arg0, f32 *, 0xC));
    func_003F95B4__003F942C((s32) arg0, M2C_FIELD(arg0, f32 *, 0x10));
    func_003F9708__003F942C((s32) arg0, M2C_FIELD(arg0, f32 *, 0x14));
    M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x10) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x14) = 0.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__003F9478(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__003F9478(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__003F9478(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__003F9478(void *) __asm__("func_0030B3C0");
extern "C" s32 func_0040FD8C__003F9478(void *) __asm__("func_0040FD8C");
extern "C" void func_003F9478(s32 arg0, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f1;
    f32 temp_f2;
    s32 temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;

    temp_2 = func_0040FD8C__003F9478(arg0 + 8);
    if (temp_2 != 0) {
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__003F9478((void *) temp_2);
        }
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
        temp_f2 = M2C_FIELD(temp_2_2, f32 *, 0x20);
        spv0.x = temp_f2;
        temp_2_3 = temp_2_2 + 0x20;
        temp_f1 = M2C_FIELD(temp_2_3, f32 *, 4);
        spv0.y = temp_f1;
        spv0.x = temp_f2 * fparg0;
        spv0.y = temp_f1 * fparg0;
        spv0.z = M2C_FIELD(temp_2_3, f32 *, 8) * fparg0;
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__003F9478((void *) temp_2);
        }
        temp_2_4 = M2C_FIELD(temp_2, void **, 0x30);
        temp_2_5 = temp_2_4 + 0x30;
        spv10.x = M2C_FIELD(temp_2_4, f32 *, 0x30) + spv0.x;
        spv10.y = M2C_FIELD(temp_2_5, f32 *, 4) + spv0.y;
        spv10.z = M2C_FIELD(temp_2_5, f32 *, 8) + spv0.z;
        if (M2C_FIELD(temp_2, u8 *, 0x5A) & 1) {
            func_0030B3C0__003F9478((void *) temp_2);
        }
        temp_2_6 = M2C_FIELD(temp_2, void **, 0xC);
        M2C_FIELD(temp_2_6, f32 *, 0x30) = spv10.x;
        M2C_FIELD(temp_2_6, f32 *, 0x34) = spv10.y;
        M2C_FIELD(temp_2_6, f32 *, 0x38) = spv10.z;
        func_0030B168__003F9478((void *) temp_2, 0);
        func_0030B1E4__003F9478((void *) temp_2);
        temp_3 = M2C_FIELD(temp_2, void **, 0);
        M2C_FIELD(temp_3, M2C_UNK (**)(s32), 0x5C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x58));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9478);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F95B4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__003F9708(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__003F9708(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__003F9708(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__003F9708(void *) __asm__("func_0030B3C0");
extern "C" s32 func_0040FD8C__003F9708(void *) __asm__("func_0040FD8C");
extern "C" void func_003F9708(s32 arg0, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    s32 temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;

    temp_2 = func_0040FD8C__003F9708(arg0 + 8);
    if (temp_2 != 0) {
        spv0.x = 0.0f;
        spv0.y = fparg0;
        spv0.z = spv0.x;
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__003F9708((void *) temp_2);
        }
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
        temp_2_3 = temp_2_2 + 0x30;
        spv10.x = M2C_FIELD(temp_2_2, f32 *, 0x30) + spv0.x;
        spv10.y = M2C_FIELD(temp_2_3, f32 *, 4) + spv0.y;
        spv10.z = M2C_FIELD(temp_2_3, f32 *, 8) + spv0.z;
        if (M2C_FIELD(temp_2, u8 *, 0x5A) & 1) {
            func_0030B3C0__003F9708((void *) temp_2);
        }
        temp_2_4 = M2C_FIELD(temp_2, void **, 0xC);
        M2C_FIELD(temp_2_4, f32 *, 0x30) = spv10.x;
        M2C_FIELD(temp_2_4, f32 *, 0x34) = spv10.y;
        M2C_FIELD(temp_2_4, f32 *, 0x38) = spv10.z;
        func_0030B168__003F9708((void *) temp_2, 0);
        func_0030B1E4__003F9708((void *) temp_2);
        temp_3 = M2C_FIELD(temp_2, void **, 0);
        M2C_FIELD(temp_3, M2C_UNK (**)(s32), 0x5C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x58));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9708);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9800);

/* m2c --context */
extern "C" void func_003F9920(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 1;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s16 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = -1;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = -1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_001395AC__003F9970(void *, s32) __asm__("func_001395AC");
extern "C" void func_003BE5F4__003F9970(s32, s32) __asm__("func_003BE5F4");
extern "C" void func_003C7EF0__003F9970(s32) __asm__("func_003C7EF0");
extern "C" void func_003FA484__003F9970(void *, s32, s32, s32) __asm__("func_003FA484");
extern "C" void func_00440330__003F9970(void *, s32) __asm__("func_00440330");
extern "C" void func_003F9970(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_4_7;
    u32 temp_5;
    u32 temp_5_2;
    u32 temp_5_3;
    u32 temp_5_4;
    u32 temp_5_5;
    void *temp_4;

    func_003FA484__003F9970(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    if (!(M2C_FIELD(arg0, u16 *, 0x60) & 4)) {
        temp_4 = M2C_FIELD(arg0, void **, 0x2C);
        if (temp_4 != NULL) {
            func_00440330__003F9970(temp_4, 3);
        }
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_4_2 != 0) {
        func_003C7EF0__003F9970(temp_4_2);
    }
    func_003BE5F4__003F9970((s32) (arg0 + 0xE8), 2);
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0x74);
    if (temp_4_3 != 0) {
        temp_5 = ((s32) (M2C_FIELD((arg0 + 0x74), s32 *, 0xC) - temp_4_3) >> 1) * 2;
        if (temp_5 >= 0x81U) {
            func_003C7EF0__003F9970(temp_4_3);
        } else {
            func_001395AC__003F9970((void *) temp_4_3, (s32) temp_5);
        }
    }
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_4_4 != 0) {
        temp_5_2 = ((s32) (M2C_FIELD((arg0 + 0x50), s32 *, 0xC) - temp_4_4) >> 2) * 4;
        if (temp_5_2 >= 0x81U) {
            func_003C7EF0__003F9970(temp_4_4);
        } else {
            func_001395AC__003F9970((void *) temp_4_4, (s32) temp_5_2);
        }
    }
    temp_4_5 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_4_5 != 0) {
        temp_5_3 = ((s32) (M2C_FIELD((arg0 + 0x40), s32 *, 0xC) - temp_4_5) >> 2) * 4;
        if (temp_5_3 >= 0x81U) {
            func_003C7EF0__003F9970(temp_4_5);
        } else {
            func_001395AC__003F9970((void *) temp_4_5, (s32) temp_5_3);
        }
    }
    temp_4_6 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_4_6 != 0) {
        temp_5_4 = ((s32) (M2C_FIELD((arg0 + 0x30), s32 *, 0xC) - temp_4_6) >> 2) * 4;
        if (temp_5_4 >= 0x81U) {
            func_003C7EF0__003F9970(temp_4_6);
        } else {
            func_001395AC__003F9970((void *) temp_4_6, (s32) temp_5_4);
        }
    }
    temp_4_7 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_4_7 != 0) {
        temp_5_5 = ((s32) (M2C_FIELD((arg0 + 0x1C), s32 *, 0xC) - temp_4_7) >> 2) * 4;
        if (temp_5_5 >= 0x81U) {
            func_003C7EF0__003F9970(temp_4_7);
        } else {
            func_001395AC__003F9970((void *) temp_4_7, (s32) temp_5_5);
        }
    }
    if (arg1 & 1) {
        func_003C7EF0__003F9970((s32) arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9970);
#endif

/* m2c --context */
extern "C" void func_003C7EF0__003F9B38(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F78__003F9B38(s32) __asm__("func_003C7F78");
extern "C" s32 D_005E54B8__003F9B38 __asm__("D_005E54B8");
extern "C" s32 D_005E54D8__003F9B38 __asm__("D_005E54D8");

extern "C" void func_003F9B38() {
    s32 *var_17;
    s32 temp_16;
    s32 var_18;
    void *temp_16_2;

    var_18 = 0;
    if (D_005E54D8__003F9B38 > 0) {
        var_17 = &D_005E54B8__003F9B38;
        do {
            temp_16_2 = (void *)*var_17;
            if (temp_16_2 != 0) {
                temp_16_2 = (char *)temp_16_2 + 8;
                func_003C7F78__003F9B38(M2C_FIELD(temp_16_2, s32 *, 8));
                M2C_FIELD(temp_16_2, s32 *, 8) = 0;
                M2C_FIELD(temp_16_2, s32 *, 0xC) = 0;
                func_003C7EF0__003F9B38(*var_17);
                *var_17 = 0;
            }
            var_18 += 1;
            var_17 += 1;
        } while (var_18 < D_005E54D8__003F9B38);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code__003F9BC4(...);
extern "C" u32 D_005E54B8__003F9BC4 __asm__("D_005E54B8");
extern "C" int D_005E54D8__003F9BC4 __asm__("D_005E54D8");
extern "C" u8 D_006637A0__003F9BC4 __asm__("D_006637A0");
extern "C" s32 func_003C7EA0__003F9BC4(s32) __asm__("func_003C7EA0");
extern "C" s32 func_003C7F50__003F9BC4(s32, s32) __asm__("func_003C7F50");

extern "C" void func_003F9BC4__def() __asm__("func_003F9BC4");
extern "C" void func_003F9BC4__def() {
  int iVar1;
  u32 *puVar2;
  u32 uVar3;
  int iVar4;
  u32 *puVar5;
  
  if ((D_005E54B8__003F9BC4 == 0) && (iVar4 = 0, 0 < D_005E54D8__003F9BC4)) {
    puVar5 = &D_005E54B8__003F9BC4;
    do {
      iVar4 = iVar4 + 1;
      puVar2 = (u32 *)func_003C7EA0__003F9BC4(0x18);
      *puVar2 = 4;
      puVar2[1] = &D_006637A0__003F9BC4;
      *puVar5 = puVar2;
      puVar2[3] = 4;
      puVar5 = puVar5 + 1;
      uVar3 = func_003C7F50__003F9BC4(0x10,0x3e00);
      iVar1 = D_005E54D8__003F9BC4;
      puVar2[5] = uVar3;
      puVar2[4] = uVar3;
      puVar2[2] = 0x3e00;
    } while (iVar4 < iVar1);
  }
  iVar4 = D_005E54D8__003F9BC4;
  if (0 < D_005E54D8__003F9BC4) {
    do {
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9BC4);
#endif

extern "C" M2C_UNK func_003F9BC4();

extern "C" void func_003F9CC0(void) {
    func_003F9BC4();
}

extern "C" M2C_UNK func_003F9B38__ext() __asm__("func_003F9B38");

extern "C" void func_003F9CDC(void) {
    func_003F9B38__ext();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.75 */
/* ghidra */
typedef void code_003F9CF8(...);
extern "C" int D_005E54D8__003F9CF8 __asm__("D_005E54D8");
extern "C" u32 D_005E54DC__003F9CF8 __asm__("D_005E54DC");
extern "C" u32 D_005E54B8__003F9CF8 __asm__("D_005E54B8");

extern "C" s32 func_003F9CF8() {
  u32 uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (0 < D_005E54D8__003F9CF8) {
    piVar2 = &D_005E54B8__003F9CF8;
    do {
      if (((int)D_005E54DC__003F9CF8 >> (uVar1 & 0x1f) & 1U) == 0) {
        D_005E54DC__003F9CF8 = D_005E54DC__003F9CF8 | 1 << (uVar1 & 0x1f);
        return (s32)*piVar2;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar1 < D_005E54D8__003F9CF8);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9CF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003F9D58(...);
extern "C" int D_005E54D8__003F9D58 __asm__("D_005E54D8");
extern "C" u32 D_005E54DC__003F9D58 __asm__("D_005E54DC");
extern "C" u32 D_005E54B8__003F9D58 __asm__("D_005E54B8");

extern "C" void func_003F9D58(s32 param_1) {
  u32 uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (0 < D_005E54D8__003F9D58) {
    piVar2 = &D_005E54B8__003F9D58;
    do {
      if (*piVar2 == param_1) {
        D_005E54DC__003F9D58 = D_005E54DC__003F9D58 & ~(1 << (uVar1 & 0x1f));
        break;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar1 < D_005E54D8__003F9D58);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9D58);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9DB4);

/* m2c --context */
extern "C" void func_003D70F8__003FA484(void *) __asm__("func_003D70F8");
extern "C" void func_003F9D58__003FA484(s32) __asm__("func_003F9D58");
extern "C" void func_003FA484(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;

    temp_4 = M2C_FIELD(arg0, void **, 0);
    if (temp_4 != NULL) {
        func_003D70F8__003FA484(temp_4);
        M2C_FIELD(arg0, void **, 0) = NULL;
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 4);
    if (temp_4_2 != NULL) {
        func_003D70F8__003FA484(temp_4_2);
        M2C_FIELD(arg0, void **, 4) = NULL;
    }
    temp_3_2 = (void *)(M2C_FIELD(arg0, s32 *, 0x10));
    if (temp_3_2 != 0) {
        temp_3_2 = (char *)temp_3_2 + 8;
        M2C_FIELD(temp_3_2, s32 *, 0xC) = (s32) M2C_FIELD(temp_3_2, s32 *, 8);
        func_003F9D58__003FA484(M2C_FIELD(arg0, s32 *, 0x10));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
}

extern "C" M2C_UNK func_003DCB2C(s32);

extern "C" void func_003FA4F4(void *arg0) {
    func_003DCB2C(M2C_FIELD(arg0, s32 *, 0x70));
}

extern "C" M2C_UNK func_003DE03C(s32);

extern "C" void func_003FA510(void *arg0) {
    func_003DE03C(M2C_FIELD(arg0, s32 *, 0x70));
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.81 */
/* ghidra */
typedef s32 code_003FA52C(...);
extern "C" u32 * D_00686BCC__003FA52C __asm__("D_00686BCC");
extern "C" int D_00686BE0__003FA52C __asm__("D_00686BE0");
extern "C" int D_00686BD8__003FA52C __asm__("D_00686BD8");
extern "C" int D_00686BDC__003FA52C __asm__("D_00686BDC");
extern "C" int D_00686BD0__003FA52C __asm__("D_00686BD0");
extern "C" int D_00686BE4__003FA52C __asm__("D_00686BE4");
extern "C" int D_00686BD4__003FA52C __asm__("D_00686BD4");
extern "C" u32 * D_00686BC8__003FA52C __asm__("D_00686BC8");
extern "C" s32 func_003D92B0__003FA52C(int *, int, int *, int, int *) __asm__("func_003D92B0");

extern "C" s32 func_003FA52C(void *param_1,void *param_2,s32 param_3,void *param_4) {
  u32 uVar1;
  u32 *puVar2;
  int iVar3;
  u32 *puVar4;
  int iVar5;
  s32 lVar6;
  u32 *puVar7;
  
  if (*(int *)param_4 == 2) {
    return 0;
  }
  if (*(int *)param_4 == 0) {
    *(u32 *)param_4 = 1;
    *(void **)((int)param_1 + 0xa8) = param_2;
    uVar1 = *(u32 *)((int)param_1 + 0xa8);
  }
  else {
    uVar1 = *(u32 *)((int)param_1 + 0xa8);
  }
  lVar6 = func_003D92B0__003FA52C(uVar1,param_2,param_3,param_1,(int)param_4 + 8);
  if (lVar6 != 0) {
    return 1;
  }
  if (*(short *)(*(int *)((int)param_1 + 0xa8) + 4) == 0) {
    *(u32 *)((int)param_1 + 0xa8) = 0;
  }
  if (D_00686BCC__003FA52C == (u32 *)0x0) {
    if ((D_00686BE0__003FA52C == 0) && (0 < D_00686BDC__003FA52C)) {
      puVar7 = (u32 *)0x0;
      goto LAB_003fa684;
    }
    puVar2 = (u32 *)
             (**(code_003FA52C **)(*(int *)(D_00686BE4__003FA52C + 4) + 0xc))
                       (D_00686BE4__003FA52C + *(short *)(*(int *)(D_00686BE4__003FA52C + 4) + 8),
                        D_00686BD0__003FA52C * D_00686BD8__003FA52C + D_00686BD4__003FA52C + 4);
    *puVar2 = D_00686BC8__003FA52C;
    iVar5 = D_00686BD0__003FA52C;
    iVar3 = D_00686BD8__003FA52C + -1;
    puVar7 = (u32 *)(((u32)(puVar2 + 1) & -D_00686BD4__003FA52C) + D_00686BD4__003FA52C);
    puVar4 = puVar7;
    D_00686BC8__003FA52C = puVar2;
    if (0 < iVar3) {
      puVar2 = puVar7;
      do {
        puVar4 = (u32 *)((int)puVar2 + iVar5);
        iVar3 = iVar3 + -1;
        *puVar2 = puVar4;
        puVar2 = puVar4;
      } while (iVar3 != 0);
    }
    *puVar4 = D_00686BCC__003FA52C;
    D_00686BDC__003FA52C = D_00686BDC__003FA52C + 1;
  }
  else {
    puVar7 = D_00686BCC__003FA52C;
  }
  D_00686BCC__003FA52C = (u32 *)*puVar7;
LAB_003fa684:
  puVar4 = puVar7 + 0x41;
  if (puVar7 != (u32 *)0x0) {
    *puVar7 = 0x820;
    iVar5 = 0x40;
    do {
      *puVar4 = 0;
      iVar5 = iVar5 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar5);
  }
  *(u32 **)((int)param_1 + 0xac) = puVar7;
  puVar7 = puVar7 + 0x41;
  iVar5 = 0x40;
  do {
    *puVar7 = 0xffffffff;
    iVar5 = iVar5 + -1;
    puVar7 = puVar7 + -1;
  } while (-1 < iVar5);
  *(u32 *)param_4 = 2;
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FA52C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FA710);

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FA818);

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FAAA8);

extern "C" M2C_UNK func_003D7158__003FAB48(s32, void **) __asm__("func_003D7158");
extern "C" M2C_UNK func_003D73B8__003FAB48(s32, void **) __asm__("func_003D73B8");

extern "C" void func_003FAB48(s32 *arg0, void **arg1) {
    void *temp_3;

    if (arg1 != NULL) {
        temp_3 = *arg1;
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x314)((void *)arg1 + M2C_FIELD(temp_3, s16 *, 0x310)) != 0) {
            func_003D73B8__003FAB48((*arg0), arg1);
            return;
        }
        func_003D7158__003FAB48((*arg0), arg1);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FABAC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct K_3FAD74 { s32 v; };
extern "C" s32 * func_0040B2E4__003FAD74(void *, void *, K_3FAD74 *) __asm__("func_0040B2E4");
struct C_3FAD74 { char pad[0x40]; void *a; void *b; };
extern "C" void func_003FAD74(C_3FAD74 *arg0, K_3FAD74 arg1) {
    s32 *temp_2;
    void *e = arg0->b;
    temp_2 = func_0040B2E4__003FAD74(arg0->a, e, &arg1);
    if (temp_2 != e) {
        *temp_2 = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FAD74);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FADB4);

INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FAF48);
