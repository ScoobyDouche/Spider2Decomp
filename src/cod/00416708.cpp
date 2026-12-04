#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00416708);

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004168A4);

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004170A8);

extern "C" void func_00417238(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4, f32 fparg0) {
    void *temp_2;
    void *temp_3;

    M2C_UCOPY(arg0, 0, arg1, 0, 16);
    M2C_UCOPY(arg0, 0x10, arg2, 0, 16);
    temp_2 = arg0 + 0x20;
    temp_3 = arg0 + 0x2C;
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x38) = fparg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004172B8);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00666FE8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00417410(...);
extern "C" u32 D_00666FFC__00417410 __asm__("D_00666FFC");
extern "C" u32 D_00667000__00417410 __asm__("D_00667000");
extern "C" u32 D_00667004__00417410 __asm__("D_00667004");
extern "C" u32 D_00667008__00417410 __asm__("D_00667008");

extern "C" s32 func_00417410__def(s32 param_1) __asm__("func_00417410");
extern "C" s32 func_00417410__def(s32 param_1) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 *puVar4;
  
  uVar2 = D_00667000__00417410;
  uVar1 = D_00666FFC__00417410;
  puVar4 = (u32 *)param_1;
  puVar4[1] = D_00666FFC__00417410;
  puVar4[2] = uVar2;
  *puVar4 = uVar2;
  uVar3 = D_00667004__00417410;
  puVar4[3] = uVar1;
  puVar4[4] = uVar2;
  uVar2 = D_00667008__00417410;
  puVar4[5] = uVar1;
  puVar4[2] = 0;
  *puVar4 = uVar3;
  puVar4[1] = uVar2;
  puVar4[3] = uVar1;
  puVar4[4] = puVar4[2];
  puVar4[5] = uVar1;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00417410);
#endif

extern "C" M2C_UNK func_00417410();

extern "C" void *func_00417484(void *arg0) {
    f32 temp_f1;
    void *temp_3;

    func_00417410();
    temp_3 = arg0 + 0x10;
    temp_f1 = -M2C_FIELD(arg0, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) -M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 4) = temp_f1;
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__004174C8(...);
extern "C" u32 D_0066700C__004174C8 __asm__("D_0066700C");
extern "C" u32 D_00667010__004174C8 __asm__("D_00667010");
extern "C" u32 D_00667014__004174C8 __asm__("D_00667014");
extern "C" u32 D_00667018__004174C8 __asm__("D_00667018");
extern "C" u32 D_0066701C__004174C8 __asm__("D_0066701C");
extern "C" u32 D_00667020__004174C8 __asm__("D_00667020");
extern "C" u32 D_00667024__004174C8 __asm__("D_00667024");

extern "C" s32 func_004174C8__def(s32 param_1) __asm__("func_004174C8");
extern "C" s32 func_004174C8__def(s32 param_1) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 *puVar4;
  
  uVar2 = D_00667010__004174C8;
  uVar1 = D_0066700C__004174C8;
  puVar4 = (u32 *)param_1;
  puVar4[1] = D_0066700C__004174C8;
  *puVar4 = uVar2;
  puVar4[2] = uVar2;
  uVar3 = D_00667014__004174C8;
  puVar4[3] = uVar1;
  puVar4[4] = uVar2;
  uVar2 = D_00667018__004174C8;
  puVar4[5] = uVar1;
  *puVar4 = uVar3;
  uVar3 = D_0066701C__004174C8;
  puVar4[1] = uVar2;
  puVar4[2] = uVar3;
  puVar4[3] = uVar1;
  puVar4[4] = D_00667020__004174C8;
  puVar4[5] = D_00667024__004174C8;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004174C8);
#endif

extern "C" M2C_UNK func_004174C8();

extern "C" void *func_0041755C(void *arg0) {
    f32 temp_f1;
    void *temp_3;

    func_004174C8();
    temp_3 = arg0 + 0x10;
    temp_f1 = -M2C_FIELD(arg0, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) -M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 4) = temp_f1;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004175A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667030);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667040);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667050);

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004179AC);

extern "C" s32 func_00414804(s32);
extern "C" M2C_UNK func_00414F88(void *);

extern "C" void func_004191D8(void *arg0) {
    void *temp_2;
    void *temp_3;

    if (func_00414804(arg0 + 0xD4) != 0) {
        M2C_FIELD(arg0, s8 *, 0x528) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x528) = 0;
    }
    if (M2C_FIELD(arg0, s8 *, 0x4F4) == 0) {
        temp_2 = arg0 + 0x504;
        temp_3 = arg0 + 0x1C8;
        M2C_FIELD(arg0, f32 *, 0x1C8) = (f32) M2C_FIELD(arg0, f32 *, 0x504);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
        func_00414F88(arg0 + 0x18C);
    }
}

extern "C" void func_00419248(void *arg0) {
    void *temp_2;
    void *temp_3;

    if (func_00414804(arg0 + 0x130) != 0) {
        M2C_FIELD(arg0, s8 *, 0x529) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x529) = 0;
    }
    if (M2C_FIELD(arg0, s8 *, 0x4F4) == 0) {
        temp_2 = arg0 + 0x4F8;
        temp_3 = arg0 + 0x218;
        M2C_FIELD(arg0, f32 *, 0x218) = (f32) M2C_FIELD(arg0, f32 *, 0x4F8);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
        func_00414F88(arg0 + 0x1DC);
    }
}

extern "C" void func_004192B8(void *arg0) {
    void *temp_2;
    void *temp_3;

    func_00414804(arg0 + 0x2CC);
    if (M2C_FIELD(arg0, s8 *, 0x4F4) == 0) {
        temp_2 = arg0 + 0x51C;
        temp_3 = arg0 + 0x268;
        M2C_FIELD(arg0, f32 *, 0x268) = (f32) M2C_FIELD(arg0, f32 *, 0x51C);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
        func_00414F88(arg0 + 0x22C);
    }
}

extern "C" void func_00419314(void *arg0) {
    void *temp_2;
    void *temp_3;

    func_00414804(arg0 + 0x328);
    if (M2C_FIELD(arg0, s8 *, 0x4F4) == 0) {
        temp_2 = arg0 + 0x510;
        temp_3 = arg0 + 0x2B8;
        M2C_FIELD(arg0, f32 *, 0x2B8) = (f32) M2C_FIELD(arg0, f32 *, 0x510);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
        func_00414F88(arg0 + 0x27C);
    }
}

extern "C" s32 func_004168A4__00419370(s32, s32, s32, s32, void *, f32, f32) __asm__("func_004168A4");
extern "C" M2C_UNK func_00419248__00419370(void *) __asm__("func_00419248");
extern "C" f32 D_00605D18__00419370 __asm__("D_00605D18");

extern "C" void func_00419370(void *arg0, s32 arg1, f32 fparg0) {
    if (func_004168A4__00419370(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 4), arg1, arg0 + 0x53C, fparg0, D_00605D18__00419370) != 0) {
        M2C_FIELD(arg0, s8 *, 0x52B) = 1;
    }
    func_00419248__00419370(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004193C4);

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004194C0);

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004195A8);

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00419690);

/* m2c --context */
extern "C" void func_004191D8__00419778(void *) __asm__("func_004191D8");
extern "C" s32 func_004168A4__00419778(s32, s32, s32, s32, void *, f32, f32) __asm__("func_004168A4");
extern "C" f32 D_00605D18__00419778 __asm__("D_00605D18");

extern "C" void func_00419778(void *arg0, s32 arg1, f32 fparg0) {
    if (func_004168A4__00419778(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x1C), arg1, arg0 + 0x530, fparg0, D_00605D18__00419778) != 0) {
        M2C_FIELD(arg0, s8 *, 0x52A) = 1;
    }
    func_004191D8__00419778(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004197CC);

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004198C0);

extern "C" s32 func_00324558__004199B4(s32, void *, M2C_UNK) __asm__("func_00324558");
extern "C" M2C_UNK func_003B239C__004199B4(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__004199B4(void *, s32, M2C_UNK) __asm__("func_003B2608");

extern "C" void func_004199B4(void *arg0, s32 *arg1) {
    s64 sp[4];
    s32 temp_17;

    temp_17 = M2C_FIELD(arg0, s32 *, 0x52C);
    func_003B239C__004199B4(sp);
    func_003B2608__004199B4(sp, *arg1, 0x2C);
    if (func_00324558__004199B4(temp_17, sp, 1) == 0) {
        M2C_FIELD(arg0, s8 *, 0x4F5) = 0;
    }
}

extern "C" M2C_UNK func_0030B3C0(void *, M2C_UNK);

extern "C" void func_00419A1C(void *arg0) {
    s32 temp_4;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_3 != NULL) {
        temp_4 = M2C_FIELD(temp_3, s32 *, 8);
        if (!(temp_4 & 0x20000000)) {
            M2C_FIELD(temp_3, s32 *, 8) = (s32) (temp_4 | 0x20000000);
            temp_16 = M2C_FIELD(arg0, void **, 0x48);
            if (M2C_FIELD(temp_16, u8 *, 0x5A) & 1) {
                func_0030B3C0(temp_16, 0x20000000);
            }
            temp_2 = M2C_FIELD(temp_16, void **, 0xC);
            temp_3_2 = arg0 + 0x560;
            M2C_FIELD(arg0, f32 *, 0x560) = (f32) M2C_FIELD(temp_2, f32 *, 0x30);
            temp_2_2 = temp_2 + 0x30;
            M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
            M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" void func_00419AA8(int param_1) {
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x48);
  if ((iVar1 != 0) && ((*(u32 *)(iVar1 + 8) & 0x20000000) != 0)) {
    *(u32 *)(iVar1 + 8) = *(u32 *)(iVar1 + 8) & 0xdfffffff;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00419AA8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030B3C0__00419AD8(void *) __asm__("func_0030B3C0");
extern "C" void func_00419AD8(void *arg0) {
    void *temp_17;
    void *temp_17_2;
    void *temp_17_3;
    void *temp_17_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_4;
    void *temp_4_2;

    if (M2C_FIELD(arg0, s8 *, 0x4F6) == 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0x18);
        M2C_FIELD(temp_4, s32 *, 8) = (s32) (M2C_FIELD(temp_4, s32 *, 8) | 0x20000000);
        temp_3 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(temp_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3, s32 *, 8) | 0x20000000);
        temp_4_2 = M2C_FIELD(arg0, void **, 0x24);
        M2C_FIELD(temp_4_2, s32 *, 8) = (s32) (M2C_FIELD(temp_4_2, s32 *, 8) | 0x20000000);
        temp_3_2 = M2C_FIELD(arg0, void **, 0xC);
        M2C_FIELD(temp_3_2, s32 *, 8) = (s32) (M2C_FIELD(temp_3_2, s32 *, 8) | 0x20000000);
        temp_17 = M2C_FIELD(arg0, void **, 0x18);
        if (M2C_FIELD(temp_17, u8 *, 0x5A) & 1) {
            func_0030B3C0__00419AD8(temp_17);
        }
        temp_2 = M2C_FIELD(temp_17, void **, 0xC);
        temp_3_3 = arg0 + 0x530;
        M2C_FIELD(arg0, f32 *, 0x530) = (f32) M2C_FIELD(temp_2, f32 *, 0x30);
        temp_2_2 = temp_2 + 0x30;
        M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
        M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
        temp_17_2 = M2C_FIELD(arg0, void **, 0);
        if (M2C_FIELD(temp_17_2, u8 *, 0x5A) & 1) {
            func_0030B3C0__00419AD8(temp_17_2);
        }
        temp_2_3 = M2C_FIELD(temp_17_2, void **, 0xC);
        temp_3_4 = arg0 + 0x53C;
        M2C_FIELD(arg0, f32 *, 0x53C) = (f32) M2C_FIELD(temp_2_3, f32 *, 0x30);
        temp_2_4 = temp_2_3 + 0x30;
        M2C_FIELD(temp_3_4, f32 *, 4) = (f32) M2C_FIELD(temp_2_4, f32 *, 4);
        M2C_FIELD(temp_3_4, f32 *, 8) = (f32) M2C_FIELD(temp_2_4, f32 *, 8);
        M2C_FIELD(arg0, s8 *, 0x52A) = 0;
        M2C_FIELD(arg0, s8 *, 0x52B) = 0;
        M2C_FIELD(arg0, s8 *, 0x528) = 0;
        M2C_FIELD(arg0, s8 *, 0x529) = 0;
        temp_17_3 = M2C_FIELD(arg0, void **, 0x24);
        if (M2C_FIELD(temp_17_3, u8 *, 0x5A) & 1) {
            func_0030B3C0__00419AD8(temp_17_3);
        }
        temp_2_5 = M2C_FIELD(temp_17_3, void **, 0xC);
        temp_3_5 = arg0 + 0x548;
        M2C_FIELD(arg0, f32 *, 0x548) = (f32) M2C_FIELD(temp_2_5, f32 *, 0x30);
        temp_2_6 = temp_2_5 + 0x30;
        M2C_FIELD(temp_3_5, f32 *, 4) = (f32) M2C_FIELD(temp_2_6, f32 *, 4);
        M2C_FIELD(temp_3_5, f32 *, 8) = (f32) M2C_FIELD(temp_2_6, f32 *, 8);
        temp_17_4 = M2C_FIELD(arg0, void **, 0xC);
        if (M2C_FIELD(temp_17_4, u8 *, 0x5A) & 1) {
            func_0030B3C0__00419AD8(temp_17_4);
        }
        temp_2_7 = M2C_FIELD(temp_17_4, void **, 0xC);
        temp_3_6 = arg0 + 0x554;
        M2C_FIELD(arg0, f32 *, 0x554) = (f32) M2C_FIELD(temp_2_7, f32 *, 0x30);
        temp_2_8 = temp_2_7 + 0x30;
        M2C_FIELD(temp_3_6, f32 *, 4) = (f32) M2C_FIELD(temp_2_8, f32 *, 4);
        M2C_FIELD(temp_3_6, f32 *, 8) = (f32) M2C_FIELD(temp_2_8, f32 *, 8);
        M2C_FIELD(arg0, s8 *, 0x4F6) = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00419AD8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" void func_00419C68(int *param_1) {
  int iVar1;
  
  if (*(char *)((int)param_1 + 0x4f6) != '\0') {
    iVar1 = param_1[6];
    if (iVar1 == 0) {
      *(u8 *)((int)param_1 + 0x4f6) = 0;
    }
    else if (*param_1 == 0) {
      *(u8 *)((int)param_1 + 0x4f6) = 0;
    }
    else if (param_1[9] == 0) {
      *(u8 *)((int)param_1 + 0x4f6) = 0;
    }
    else {
      if (param_1[3] != 0) {
        *(u32 *)(iVar1 + 8) = *(u32 *)(iVar1 + 8) & 0xdfffffff;
        *(u32 *)(*param_1 + 8) = *(u32 *)(*param_1 + 8) & 0xdfffffff;
        *(u32 *)(param_1[9] + 8) = *(u32 *)(param_1[9] + 8) & 0xdfffffff;
        *(u32 *)(param_1[3] + 8) = *(u32 *)(param_1[3] + 8) & 0xdfffffff;
        *(u32 *)(param_1[0x12] + 8) = *(u32 *)(param_1[0x12] + 8) & 0xdfffffff;
      }
      *(u8 *)((int)param_1 + 0x4f6) = 0;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00419C68);
#endif

extern "C" M2C_UNK func_003A8EB4__00419D04(s32, s32) __asm__("func_003A8EB4");
extern "C" s32 D_005E2710__00419D04 __asm__("D_005E2710");

extern "C" void func_00419D04(s32 *arg0) {
    s32 v = *arg0;
    func_003A8EB4__00419D04(D_005E2710__00419D04, v);
}

extern "C" s32 func_00419D04__ext() __asm__("func_00419D04");

extern "C" s32 func_00419D28(void) {
    return func_00419D04__ext() != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00419D48(...);
extern "C" u32 D_006671F0;
extern "C" u32 D_005E2710;
extern "C" u8 D_00668030;
extern "C" s32 func_003A8E6C__00419D48(void *, s32) __asm__("func_003A8E6C");
extern "C" void func_003B239C__00419D48(void *) __asm__("func_003B239C");
extern "C" void func_00446848__00419D48(void *) __asm__("func_00446848");

extern "C" s32 func_00419D48(s32 param_1,u32 param_2) {
  u32 uVar1;
  u32 *puVar2;
  
  uVar1 = D_006671F0;
  puVar2 = (u32 *)param_1;
  puVar2[3] = 0;
  puVar2[2] = uVar1;
  *puVar2 = uVar1;
  puVar2[1] = uVar1;
  puVar2[0x1c] = &D_00668030;
  puVar2[5] = 0;
  puVar2[6] = 0;
  func_00446848__00419D48(puVar2 + 8);
  func_003B239C__00419D48(puVar2 + 0x10);
  puVar2[0x18] = 0;
  uVar1 = D_005E2710;
  puVar2[0x19] = 0;
  puVar2[0x1a] = 0;
  puVar2[0x1b] = 0;
  uVar1 = func_003A8E6C__00419D48(uVar1,param_1);
  puVar2[4] = param_2;
  puVar2[3] = uVar1;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00419D48);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003A8E90__00419DE0(void *, s32) __asm__("func_003A8E90");
extern "C" void func_003C7EF0__00419DE0(s32) __asm__("func_003C7EF0");
extern "C" void *D_005E2710__00419DE0 __asm__("D_005E2710");
extern "C" M2C_UNK D_00668030__00419DE0 __asm__("D_00668030");

extern "C" void func_00419DE0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x70) = &D_00668030__00419DE0;
    func_003A8E90__00419DE0(D_005E2710__00419DE0, M2C_FIELD(arg0, s32 *, 0xC));
    if (arg1 & 1) {
        func_003C7EF0__00419DE0((s32) arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00419DE0);
#endif

extern "C" void func_00419E3C(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    void *temp_2;

    M2C_FIELD(arg0, f32 *, 0x60) = fparg0;
    if (fparg0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x60) = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x64) = fparg1;
    if (fparg1 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x64) = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x68) = fparg2;
    if (fparg2 < 0.0f) {
        temp_2 = M2C_FIELD(arg0, void **, 0x70);
        M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(temp_2, f32 (**)(void *), 0x34)(arg0 + M2C_FIELD(temp_2, s16 *, 0x30));
    }
    M2C_FIELD(arg0, f32 *, 0x6C) = 0.0f;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667070);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667080);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667090);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006670A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006670B8);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006670C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006670E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006670F8);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667110);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667128);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667138);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667148);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667160);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667178);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667190);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671B0);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671C0);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671CC);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671D0);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671D4);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671D8);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671DC);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671E4);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671F0);
