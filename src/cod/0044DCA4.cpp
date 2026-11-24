#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044DCA4);

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044DEEC);

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044E040);

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044E3E0);

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044E60C);

extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_0044D844();

extern "C" void func_0044EB28(s32 arg0, s32 arg1) {
    func_0044D844();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/0044DCA4", D_0066A468);

/* m2c --context */
extern "C" s32 func_0044F148__0044EB6C(void *, s32, f32) __asm__("func_0044F148");
extern "C" s32 func_0044EB6C(void *arg0, s32 arg1, s32 arg2) {
    s32 var_2;

    var_2 = 0;
    if ((M2C_FIELD(arg0, s32 *, 8) >= 0x11) || ((func_0044F148__0044EB6C(arg0, 0, 10.0f) == 0))) {
        var_2 = 1;
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044EBBC);

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044EC4C);

extern "C" s32 func_0044EDD0(void *arg0, s32 arg1) {
    s32 *var_4;
    s32 temp_6;
    s32 var_3;

    temp_6 = M2C_FIELD(arg0, s32 *, 8);
    var_3 = 0;
    if (temp_6 <= 0) {
        goto block_7;
    }
    var_4 = arg0 + 0xC;
loop_2:
    if (*var_4 == arg1) {
        goto block_4;
    }
    var_3 += 1;
    goto block_6;
block_4:
    return var_3;
block_6:
    var_4 += 1;
    if (var_3 < temp_6) {
        goto loop_2;
    }
block_7:
    return -1;
}

/* ghidra */
typedef void code_0044EE08(...);

extern "C" s64 func_0044EE08(void *param_1,s64 param_2,s64 param_3) {
  u64 uVar1;
  
  uVar1 = 0;
  if (((param_1 != (void *)0x0) && (*(int *)param_1 != 0)) && (0 < *(int *)((int)param_1 + 4))) {
    uVar1 = (u64)(*(int *)((int)param_1 + 4) < 8);
  }
  return uVar1;
}

extern "C" s32 func_0044EE08__ext() __asm__("func_0044EE08");
extern "C" s32 func_00450894__ext(s32) __asm__("func_00450894");

extern "C" s32 func_0044EE30(void *arg0) {
    s32 var_2;

    var_2 = 0;
    if (func_0044EE08__ext() != 0) {
        var_2 = func_00450894__ext(M2C_FIELD(arg0, s32 *, 0x68)) != 0;
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044EE78);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_00451B00__0044F01C(void *, s32, s32) __asm__("func_00451B00");

extern "C" int func_0044F01C(s32 param_1,int *param_2) {
  int iVar1;
  s32 lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  do {
    iVar1 = *param_2;
    if (iVar1 != 0) {
      iVar4 = *(int *)(iVar1 + 4) + *(int *)(iVar1 + 0xc);
      iVar3 = 0;
      if (0 < iVar4) {
        do {
          lVar2 = func_00451B00__0044F01C(iVar1,iVar3,3);
          iVar3 = iVar3 + 1;
          if (lVar2 == param_1) {
            return iVar1;
          }
        } while (iVar3 < iVar4);
      }
    }
    iVar5 = iVar5 + 1;
    param_2 = param_2 + 1;
  } while (iVar5 < 4);
  return *(int *)((int)param_1 + 0x68);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044F01C);
#endif

extern "C" s32 func_0044F0CC(void *arg0, s32 arg1) {
    if (arg1 > 0) {
        return M2C_FIELD(arg0, s32 *, 0x5C);
    }
    return M2C_FIELD(arg0, s32 *, 0x60);
}

struct Unk0044F0E4_0;
struct Unk0044F0E4_0 {
    char pad0[0x60];
    int f60;
};

extern "C" int func_0044F0E4(Unk0044F0E4_0* a4) {
    return a4->f60;
}

struct Unk0044F0EC_0;
struct Unk0044F0EC_1;
struct Unk0044F0EC_0 {
    char pad0[0x4C];
    int f4C;
};
struct Unk0044F0EC_1 {
    char pad0[0x5C];
    Unk0044F0EC_0* f5C;
};

extern "C" int func_0044F0EC(Unk0044F0EC_1* a4) {
    return a4->f5C->f4C;
}

extern "C" s32 func_00450B8C(void *arg0, s32 arg1);
extern "C" s32 func_00450F70(s32, void *);

extern "C" s32 func_0044F0F8(void *arg0) {
    s32 temp_17;

    temp_17 = M2C_FIELD(arg0, s32 *, 0x68);
    if (func_00450B8C(temp_17, arg0) == 0) {
        return 0;
    }
    return func_00450F70(temp_17, arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044F148);

extern "C" s32 func_0044F42C(void *arg0) {
    u16 temp_4;
    temp_4 = M2C_FIELD(arg0, u16 *, 0x6C);
    if (!(temp_4 & 2)) {
        return ((temp_4 & 1) == 0) ? 1 : 2;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044F454);

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044F6E8);

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044F8B4);

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044FA08);

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044FBA8);

extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_0044D940();

extern "C" void func_00450850(s32 arg0, s32 arg1) {
    func_0044D940();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

/* ghidra */
typedef void code_00450894(...);

extern "C" s64 func_00450894(void *param_1) {
  u64 uVar1;
  
  uVar1 = 0;
  if ((((param_1 != (void *)0x0) && (-1 < *(int *)((int)param_1 + 4))) &&
      (*(int *)((int)param_1 + 4) < 8)) && (-1 < *(int *)((int)param_1 + 0xc))) {
    uVar1 = (u64)(*(int *)((int)param_1 + 0xc) < 8);
  }
  return uVar1;
}

extern "C" void func_004508C4(void *arg0) {
    func_0044F0EC(*M2C_FIELD(arg0, s32 **, 0x10));
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code_004508E4(...);
extern "C" s32 func_004513F8__004508E4(void *, s32, s32, s32) __asm__("func_004513F8");

extern "C" void func_004508E4(void *param_1,s32 param_2,s32 param_3,s32 param_4) {
  if (param_4 != 3) {
    func_004513F8__004508E4(param_1,param_2,param_4,param_3);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_004508E4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00450950);

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_004509D0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_0044F42C__00450A50(void *) __asm__("func_0044F42C");

extern "C" bool func_00450A50(int param_1,s32 param_2) {
  u8 bVar1;
  s32 lVar2;
  
  func_0044F42C__00450A50(param_2);
  lVar2 = func_0044F42C__00450A50(param_2);
  if (lVar2 == 0) {
    bVar1 = *(u8 *)(param_1 + 0x16) & 4;
  }
  else {
    bVar1 = *(u8 *)(param_1 + 0x16) & 8;
  }
  return bVar1 != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00450A50);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00450AA4);

extern "C" s32 func_00450B54(void *arg0, s32 arg1) {
    s32 *var_4;
    s32 temp_6;
    s32 var_3;

    temp_6 = M2C_FIELD(arg0, s32 *, 4);
    var_3 = 0;
    if (temp_6 <= 0) {
        goto block_5;
    }
    var_4 = M2C_FIELD(arg0, s32 **, 0);
loop_2:
    var_3 += 1;
    if (*var_4 != arg1) {
        goto block_4;
    }
    return 1;
block_4:
    var_4 += 1;
    if (var_3 < temp_6) {
        goto loop_2;
    }
block_5:
    return 0;
}

extern "C" s32 func_00450B8C(void *arg0, s32 arg1) {
    s32 *var_4;
    s32 temp_3;
    s32 var_6;

    temp_3 = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0xC);
    var_6 = 0;
    if (temp_3 <= 0) {
        goto block_5;
    }
    var_4 = M2C_FIELD(arg0, s32 **, 0x10);
loop_2:
    var_6 += 1;
    if (*var_4 != arg1) {
        goto block_4;
    }
    return 1;
block_4:
    var_4 += 1;
    if (var_6 < temp_3) {
        goto loop_2;
    }
block_5:
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00450BCC);

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00450C7C);

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00450D94);

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00450F70);

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_004513F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0044DCA4", D_0066A4B4);

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00451560);

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00451B00);

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00451BC4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" s32 func_0044F42C__00451DA4(void *) __asm__("func_0044F42C");
extern "C" s32 func_00450950__00451DA4(void *, s32) __asm__("func_00450950");
extern "C" s32 func_004509D0__00451DA4(void *, s32) __asm__("func_004509D0");
extern "C" s32 func_004513F8__00451DA4(void *, s32, s32, s32) __asm__("func_004513F8");
extern "C" s32 func_00451DA4(s32 arg0, s32 arg1) {
    s32 temp_2;

    temp_2 = func_0044F42C__00451DA4((void *) arg1);
    if (func_004513F8__00451DA4((void *) arg0, 0, temp_2, 1) == arg1) {
        return 2;
    }
    if ((func_004513F8__00451DA4((void *) arg0, func_00450950__00451DA4((void *) arg0, temp_2) - 1, temp_2, 1) != arg1) && (func_004513F8__00451DA4((void *) arg0, 0, temp_2, 0) != arg1)) {
        return ((func_004513F8__00451DA4((void *) arg0, func_004509D0__00451DA4((void *) arg0, temp_2) - 1, temp_2, 0) ^ arg1) == 0) ? 2 : 4;
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00451DA4);
#endif

extern "C" M2C_UNK func_003C7EF0__00451E78(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_00451E78(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__00451E78(arg0, temp_5);
    }
}

struct Unk00451E9C_0;
struct Unk00451E9C_1;
struct Unk00451E9C_0 {
    char pad0[0x1C];
    int f1C;
};
struct Unk00451E9C_1 {
    char pad0[0x4C];
    Unk00451E9C_0* f4C;
};

extern "C" int func_00451E9C(Unk00451E9C_1* a4) {
    return a4->f4C->f1C;
}

extern "C" M2C_UNK func_00453A34(void *, s32);
extern "C" s32 func_0045408C(s32, s32, void *);

extern "C" void *func_00451EA8(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 temp_2_2;
    void *temp_2;

    temp_2 = M2C_FIELD(arg1, void **, 0x4C);
    temp_2_2 = func_0045408C(M2C_FIELD(temp_2, s32 *, 0x18), arg3, temp_2);
    if (temp_2_2 != 0) {
        func_00453A34(arg0, temp_2_2);
    } else {
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg2, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    }
    return arg0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0044DCA4", D_0066A4F0);

INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00451F1C);

extern "C" s32 func_00454298__00452C24(s32, void *, void *) __asm__("func_00454298");
extern "C" s32 func_00452C24__self(void *, s32) __asm__("func_00452C24");
struct O_00452C24 { char pad[0x3C]; s32 slot[4]; char pad2[0x4C - 0x4C]; void *x4c; u16 x50; };
extern "C" s32 func_00452C24(O_00452C24 *arg0, s32 arg1) {
    s32 i = 0;
    s32 *p = arg0->slot;
    do {
        i++;
        if (*p != 0) return 1;
        p++;
    } while (i < 4);
    if (arg1 != 0) {
        if (arg0->x50 != 0) {
            void *e = arg0->x4c;
            s32 r = func_00454298__00452C24(*(s32 *)((char *)e + 0x18), arg0, e);
            if (r != 0) return func_00452C24__self((void *)r, 0);
        }
    }
    return 0;
}

extern "C" s8 func_00454298__00452C9C(u32, void *, void *) __asm__("func_00454298");
extern "C" u32 func_00452C9C(void *arg0, s32 arg1)
{
  s32 var_2;
  void *temp_6;
  u32 var_16;
  s16 temp_2;
  s32 temp_17;
  temp_17 = arg1 * 4;
  var_16 = *((s32 *) (0x3C + ((s8 *) (arg0 + temp_17))));
  if (var_16 == 0)
  {
    var_2 = var_16;
    if ((*((u16 *) (0x50 + ((s8 *) arg0)))) != 0)
    {
      temp_6 = *((void **) (0x4C + ((s8 *) arg0)));
      temp_2 = func_00454298__00452C9C(*((s32 *) (((s8 *) temp_6) + 0x18)), arg0, temp_6);
      if (0 != temp_2)
      {
        var_16 = *((u32 *) (((u8 *) (temp_2 + temp_17)) + 0x3C));
      }
    }
  }
  var_2 = var_16;
  return var_2;
}
