#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" s32 func_00457AB0__001392F0(s32, s32, s32) __asm__("func_00457AB0");
extern "C" M2C_UNK D_006259C8__001392F0 __asm__("D_006259C8");

extern "C" s32 func_001392F0(s32 arg0) {
    func_00457AB0__001392F0(arg0, (s32) &D_006259C8__001392F0, -1);
    return arg0;
}

/* m2c --context */
extern "C" s32 func_00457AB0__00139324(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__00139324(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__00139324(s32, s32) __asm__("func_00457DD0");
extern "C" M2C_UNK D_006259C8__00139324 __asm__("D_006259C8");

extern "C" s32 func_00139324(s32 arg0) {
    s64 sp[2];
    func_00457AB0__00139324((s32) sp, (s32) &D_006259C8__00139324, -1);
    func_00457CF8__00139324((void *) arg0, sp);
    func_00457DD0__00139324((s32) sp, 2);
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00139374(...);
extern "C" s32 func_00139414__00139374(void *, void *, s32) __asm__("func_00139414");

extern "C" u32 func_00139374(int param_1,s32 param_2) {
  s32 lVar1;
  int iVar2;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_40 = *(int *)(_frame + 0x0);
  
  if (param_2 != 0) {
    iStack_40 = *(int *)(param_1 + 0xc);
    if (iStack_40 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = iStack_40 + (u32)*(u16 *)(param_1 + 0x10) * 0xc;
    }
    if (iStack_40 == iVar2) {
      return 0;
    }
    do {
      lVar1 = func_00139414__00139374(iStack_40,*(u32 *)(param_1 + 8),param_2);
      if (lVar1 != 0) {
        return *(u32 *)(iStack_40 + 8);
      }
      iStack_40 = iStack_40 + 0xc;
    } while (iStack_40 != iVar2);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_00139374);
#endif

/* m2c --context */
extern "C" s32 func_0044B994__00139414(void *, s32) __asm__("func_0044B994");
extern "C" s32 func_00139414(void *arg0, void *arg1, s32 arg2) {
    if (arg2 != 0) {
        if (M2C_FIELD(arg0, s32 *, 4) == 0) {
            M2C_FIELD(arg0, s32 *, 4) = func_0044B994__00139414(M2C_FIELD(arg1, void **, 0x10), M2C_FIELD(arg0, s32 *, 0));
        }
        return M2C_FIELD(arg0, s32 *, 4) == arg2;
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" M2C_UNK D_006B2050__00139474 __asm__("D_006B2050");

extern "C" void func_00139474(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 sp0;
    M2C_UNK (*temp_9)(s32, s32, s32, s32, void *);
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_5_2;
    u32 temp_2_2;
    u32 temp_2_3;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_2 = M2C_FIELD(arg4, void **, 4);
    sp0 = 0xB;
    sp0 = M2C_UNALIGNED32(M2C_FIELD(temp_2, M2C_UNK *, 0));
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_2 + 4);
    if (sp0 != 0xB) {
        temp_5 = M2C_FIELD(arg4, s32 *, 0);
        temp_2_2 = 8 - (temp_5 & 7);
        if (temp_2_2 < 8U) {
            M2C_FIELD(arg4, s32 *, 0) = (s32) (temp_5 + temp_2_2);
        }
        temp_2_3 = 4 - (M2C_FIELD(arg4, s32 *, 0) & 3);
        if (temp_2_3 < 4U) {
            M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + temp_2_3);
        }
        temp_4 = M2C_FIELD(arg4, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 8) = temp_4;
        M2C_FIELD(temp_4, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(((M2C_UNK *)((u8 *)&D_006B2050__00139474 + (sp0 * 4))), M2C_UNK *, 0));
        temp_5_2 = M2C_FIELD(arg0, s32 *, 8);
        temp_3 = M2C_FIELD(temp_5_2, void **, 4);
        M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + M2C_FIELD(temp_3, s32 (**)(s32, s32, s32), 0x34)(temp_5_2 + M2C_FIELD(temp_3, s16 *, 0x30), temp_5_2, arg2));
        temp_4_2 = M2C_FIELD(arg0, s32 *, 8);
        temp_3_2 = M2C_FIELD(temp_4_2, void **, 4);
        temp_9 = M2C_FIELD(temp_3_2, M2C_UNK (**)(s32, s32, s32, s32, void *), 0x44);
        temp_9(temp_4_2 + M2C_FIELD(temp_3_2, s16 *, 0x40), arg1, arg2, temp_4_2, arg4);
    } else {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_00139474);
#endif

extern "C" M2C_UNK D_005DF738__001395AC __asm__("D_005DF738");

extern "C" void func_001395AC(M2C_UNK *arg0, s32 arg1) {
    char sm2_pad[4];
    M2C_UNK **temp_5;

    temp_5 = (M2C_UNK **) ((M2C_UNK *)((u8 *)&D_005DF738__001395AC + (((u32) (arg1 - 1) >> 3) * 4)));
    *arg0 = *temp_5;
    *temp_5 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_001395DC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0013976C(...);
extern "C" u8 D_005DF738__0013976C __asm__("D_005DF738");
extern "C" u32 * func_001395DC__0013976C(u32, int *) __asm__("func_001395DC");

extern "C" s32 func_0013976C(s32 param_1) {
  s32 lVar1;
  int iVar2;
  u32 *puVar3;
  u32 *puVar4;
  u32 uVar5;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_20)[4] = *(int (*)[4])(_frame + 0x0);
  
  aiStack_20[0] = 0x14;
  uVar5 = (int)param_1 + 7U & 0xfffffff8;
  lVar1 = func_001395DC__0013976C(uVar5,aiStack_20);
  if (aiStack_20[0] != 1) {
    puVar4 = (u32 *)((int)lVar1 + uVar5);
    *(u32 **)(&D_005DF738__0013976C + (uVar5 - 8 >> 1)) = puVar4;
    iVar2 = 1;
    puVar3 = puVar4;
    if (aiStack_20[0] != 2) {
      do {
        puVar4 = (u32 *)((int)puVar3 + uVar5);
        *puVar3 = puVar4;
        iVar2 = iVar2 + 1;
        puVar3 = puVar4;
      } while (aiStack_20[0] + -1 != iVar2);
    }
    *puVar4 = 0;
  }
  return lVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013976C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* m2c --context */
extern "C" s32 func_0013976C__00139810(s32) __asm__("func_0013976C");
extern "C" M2C_UNK D_005DF738__00139810 __asm__("D_005DF738");

extern "C" s32 *func_00139810(s32 arg0) {
    s32 **temp_5;
    s32 *var_3;

    temp_5 = (s32 **) ((M2C_UNK *)((u8 *)&D_005DF738__00139810 + (((u32) (arg0 - 1) >> 3) * 4)));
    var_3 = *temp_5;
    if (var_3 != NULL) {
        *temp_5 = *var_3;
    } else {
        var_3 = func_0013976C__00139810(arg0);
    }
    return var_3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_00139810);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_00139864);

extern "C" M2C_UNK func_001395AC__ext(void *, M2C_UNK) __asm__("func_001395AC");

extern "C" void func_001398FC(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_001398FC(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC__ext(var_16, 0x18);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

/* m2c --context */
extern "C" void func_001395AC__00139960(void *, s32) __asm__("func_001395AC");
extern "C" void func_00139960(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__00139960(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_001399C8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code_00139C98(...);
extern "C" void func_001395AC__00139C98(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__00139C98(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__00139C98(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00139C98(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__00139C98(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void * func_00139C98(void *param_1,void *param_2) {
  void *pvVar1;
  void *pvVar2;
  u32 uVar3;
  int iVar4;
  u32 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  u32 uVar9;
  
  if (param_2 == param_1) {
    return param_1;
  }
  iVar4 = *(int *)((int)param_2 + 4);
  iVar6 = *(int *)param_2;
  iVar8 = *(int *)param_1;
  iVar7 = iVar4 - iVar6;
  uVar9 = iVar7 >> 2;
  if ((u32)(*(int *)((int)param_1 + 0xc) - iVar8 >> 2) < uVar9) {
    iVar8 = uVar9 << 2;
    uVar5 = (u32)iVar8;
    if (uVar9 == 0) {
      pvVar2 = (void *)0x0;
      iVar8 = 0;
    }
    else if (uVar5 < 0x81) {
      pvVar2 = func_00139810__00139C98(uVar5);
    }
    else {
      pvVar2 = (void *)func_003C7EA0__00139C98(uVar5);
    }
    if (iVar4 != iVar6) {
      func_0058BAD8__00139C98(pvVar2,iVar6,iVar4 - iVar6);
    }
    pvVar1 = *(void **)param_1;
    if ((s32)(int)pvVar1 != 0) {
      uVar5 = (u32)((*(int *)((int)param_1 + 0xc) - (int)pvVar1 >> 2) << 2);
      if (uVar5 < 0x81) {
        func_001395AC__00139C98(pvVar1,uVar5);
      }
      else {
        func_003C7EF0__00139C98((s32)(int)pvVar1);
      }
    }
    *(void **)param_1 = pvVar2;
    *(int *)((int)param_1 + 0xc) = (int)pvVar2 + iVar8;
    goto LAB_00139df8;
  }
  uVar3 = *(int *)((int)param_1 + 4) - iVar8 >> 2;
  if (uVar3 < uVar9) {
    iVar4 = uVar3 * 4 + iVar6;
    if (iVar4 != iVar6) {
      func_0058BAD8__00139C98(iVar8,iVar6,iVar4 - iVar6);
    }
    iVar8 = *(int *)((int)param_1 + 4);
    iVar6 = (iVar8 - *(int *)param_1 >> 2) * 4 + *(int *)param_2;
    iVar7 = *(int *)((int)param_2 + 4) - iVar6;
    if (*(int *)((int)param_2 + 4) != iVar6) goto LAB_00139dec;
  }
  else if (iVar4 != iVar6) {
LAB_00139dec:
    func_0058BAD8__00139C98(iVar8,iVar6,iVar7);
  }
  iVar8 = uVar9 << 2;
LAB_00139df8:
  *(int *)((int)param_1 + 4) = *(int *)param_1 + iVar8;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_00139C98);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_00139E28);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013A000);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013A1F8);

/* m2c --context */
extern "C" void func_001395AC__0013A3D0(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A3D0(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013A3D0(var_4, 0x14);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

extern "C" void func_0013A438(void *arg0, void **arg1)
{
  void *temp_2;
  void *temp_3;
  void *temp_6;
  temp_6 = *((void **) (0xC + ((u8 *) arg0)));
  *((void **) (0xC + ((s8 *) arg0))) = (void *) (*((void **) (((u8 *) temp_6) + 8)));
  temp_2 = *((void **) (((u8 *) temp_6) + 8));
  if (NULL != temp_2)
  {
    *((void **) (((u8 *) temp_2) + 4)) = arg0;
  }
  *((void **) (4 + ((s8 *) temp_6))) = (void *) (*((void **) (4 + ((s8 *) arg0))));
  if (!(arg0 != (*arg1)))
  {
    *arg1 = temp_6;
  }
  else
  {
    temp_3 = *((void **) (((s8 *) arg0) + 4));
    if (!(arg0 != (*((void **) (((s8 *) temp_3) + 8)))))
    {
      *((void **) (((s8 *) temp_3) + 8)) = temp_6;
    }
    else
    {
      *((void **) (0xC + ((u8 *) temp_3))) = temp_6;
    }
  }
  *((void **) (((u8 *) temp_6) + 8)) = arg0;
  *((void **) (((u8 *) arg0) + 4)) = temp_6;
}

extern "C" void func_0013A488(void *arg0, void **arg1)
{
  void *temp_2;
  void *temp_3;
  void *temp_6;
  temp_6 = *((void **) (8 + ((u8 *) arg0)));
  *((void **) (((s8 *) arg0) + 8)) = (void *) (*((void **) (((u8 *) temp_6) + 0xC)));
  temp_2 = *((void **) (((s8 *) temp_6) + 0xC));
  if (temp_2 != NULL)
  {
    *((void **) (4 + ((u8 *) temp_2))) = arg0;
  }
  *((void **) (4 + ((u8 *) temp_6))) = (void *) (*((void **) (((s8 *) arg0) + 4)));
  if (!(arg0 != (*arg1)))
  {
    *arg1 = temp_6;
  }
  else
  {
    temp_3 = *((void **) (((u8 *) arg0) + 4));
    if (!(arg0 != (*((void **) (((u8 *) temp_3) + 0xC)))))
    {
      *((void **) (0xC + ((s8 *) temp_3))) = temp_6;
    }
    else
    {
      *((void **) (((s8 *) temp_3) + 8)) = temp_6;
    }
  }
  *((void **) (((s8 *) temp_6) + 0xC)) = arg0;
  *((void **) (((s8 *) arg0) + 4)) = temp_6;
}

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013A4D8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.91 */
/* m2c --context */
extern "C" s32 *func_0013A640(void *arg0) {
    void *temp_3;
    void *var_2;
    void *var_4;
    void *var_4_2;

    var_4_2 = arg0;
    if (M2C_FIELD(var_4_2, s32 *, 0) == 0) {
        goto block_2;
    }
    goto block_7;
block_2:
    if ((s32) (M2C_FIELD(M2C_FIELD(var_4_2, void **, 4), s32 *, 4)) == (s32) (var_4_2)) {
        goto block_5;
    }
    goto block_7;
block_5:
    var_4_2 = M2C_FIELD(var_4_2, void **, 0xC);
    goto block_12;
block_7:
    if (M2C_FIELD(var_4_2, void **, 8) == NULL) {
        goto loop_11;
    }
    var_4 = M2C_FIELD(var_4_2, void **, 8);
    var_2 = var_4;
    if (M2C_FIELD(var_4, s32 *, 0xC) == 0) {
        goto block_13;
    }
loop_9:
    var_4 = M2C_FIELD(var_4, void **, 0xC);
    if (M2C_FIELD(var_4, s32 *, 0xC) != 0) {
        goto loop_9;
    }
    return (s32 *) var_4;
loop_11:
    temp_3 = M2C_FIELD(var_4_2, void **, 4);
    if ((s32) (var_4_2) == (s32) (M2C_FIELD(temp_3, s32 *, 8))) {
        var_4_2 = temp_3;
        goto loop_11;
    }
    var_4_2 = temp_3;
block_12:
    var_2 = var_4_2;
block_13:
    return (s32 *) var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013A640);
#endif

/* m2c --context */
extern "C" void func_001395AC__0013A6CC(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A6CC(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013A6CC(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0013A734(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A734(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013A734(var_4, 0x1C);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0013A79C(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A79C(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013A79C(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0013A804(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A804(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013A804(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0013A86C(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A86C(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013A86C(var_4, 0x14);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0013A8D4(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A8D4(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013A8D4(var_4, 0x10);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 0.90 */
extern "C" M2C_UNK func_001395AC__0013A93C(s32, u32) __asm__("func_001395AC");
extern "C" s32 func_00139810__0013A93C(u32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0013A93C(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__0013A93C(s32, u32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_0058BAD8__0013A93C(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_0013A93C(void *arg0, u32 arg1) {
    s32 temp_18;
    s32 temp_20;
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5;
    u32 var_17;

    temp_18 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_18) >> 2) < arg1) {
        temp_20 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_18 != 0) {
            temp_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2;
                if (temp_2 >= 0x81U) {
                    var_16 = func_003C7EA0__0013A93C(var_17);
                } else {
                    var_16 = func_00139810__0013A93C(var_17);
                }
            } else {
                var_16 = 0;
                var_17 = 0;
            }
            if (temp_20 != temp_18) {
                func_0058BAD8__0013A93C(var_16, temp_18, temp_20 - temp_18);
            }
            temp_4 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_4 != 0) {
                temp_5 = ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_4) >> 2) * 4;
                if (temp_5 >= 0x81U) {
                    func_003C7EF0__0013A93C(temp_4, temp_5);
                } else {
                    func_001395AC__0013A93C(temp_4, temp_5);
                }
            }
        } else {
            temp_2_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2_2;
                if (temp_2_2 >= 0x81U) {
                    var_2 = func_003C7EA0__0013A93C(var_17);
                } else {
                    var_2 = func_00139810__0013A93C(var_17);
                }
            } else {
                var_2 = 0;
                var_17 = 0;
            }
            var_16 = var_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_16;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_17 + var_16);
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((((s32) (temp_20 - temp_18) >> 2) * 4) + var_16);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013A93C);
#endif

/* m2c --context */
extern "C" void func_001395AC__0013AAA4(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013AAA4(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013AAA4(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0013AB0C(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013AB0C(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013AB0C(var_4, 0x14);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0013AB74(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013AB74(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013AB74(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0013ABDC(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013ABDC(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013ABDC(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0013AC44(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013AC44(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0013AC44(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 0.90 */
extern "C" M2C_UNK func_001395AC__0013ACAC(s32, u32) __asm__("func_001395AC");
extern "C" s32 func_00139810__0013ACAC(u32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0013ACAC(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__0013ACAC(s32, u32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_0058BAD8__0013ACAC(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_0013ACAC(void *arg0, u32 arg1) {
    s32 temp_18;
    s32 temp_20;
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5;
    u32 var_17;

    temp_18 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_18) >> 2) < arg1) {
        temp_20 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_18 != 0) {
            temp_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2;
                if (temp_2 >= 0x81U) {
                    var_16 = func_003C7EA0__0013ACAC(var_17);
                } else {
                    var_16 = func_00139810__0013ACAC(var_17);
                }
            } else {
                var_16 = 0;
                var_17 = 0;
            }
            if (temp_20 != temp_18) {
                func_0058BAD8__0013ACAC(var_16, temp_18, temp_20 - temp_18);
            }
            temp_4 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_4 != 0) {
                temp_5 = ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_4) >> 2) * 4;
                if (temp_5 >= 0x81U) {
                    func_003C7EF0__0013ACAC(temp_4, temp_5);
                } else {
                    func_001395AC__0013ACAC(temp_4, temp_5);
                }
            }
        } else {
            temp_2_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2_2;
                if (temp_2_2 >= 0x81U) {
                    var_2 = func_003C7EA0__0013ACAC(var_17);
                } else {
                    var_2 = func_00139810__0013ACAC(var_17);
                }
            } else {
                var_2 = 0;
                var_17 = 0;
            }
            var_16 = var_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_16;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_17 + var_16);
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((((s32) (temp_20 - temp_18) >> 2) * 4) + var_16);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013ACAC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013AE14);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013AFFC);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013B144);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013B3A8);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013B504);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013B660);
