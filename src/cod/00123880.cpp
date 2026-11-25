#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123880);

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123B60);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.81 */
extern "C" s32 func_0011F638__00123D8C(s32, s32) __asm__("func_0011F638");
extern "C" s32 func_0040FFA8__00123D8C(void *, M2C_UNK) __asm__("func_0040FFA8");

extern "C" s32 func_00123D8C(s32 arg0, s32 arg1) {
    s32 var_5;
    void *temp_2;

    var_5 = 0;
    temp_2 = (arg1 * 0x30) + arg0 + 0x88;
    if (M2C_FIELD(temp_2, s32 *, 0xC) != 0) {
        var_5 = func_0040FFA8__00123D8C(temp_2 + 0xC, 0) != 0;
    }
    if (var_5 == 0) {
        return 0;
    }
    return func_0011F638__00123D8C(arg0 + ((arg1 * 0x30) + 0x88), var_5);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123D8C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.75 */
/* m2c --context */
extern "C" s32 func_0040FFA8__00123E08(void *) __asm__("func_0040FFA8");
extern "C" void func_00123E08(s32 arg0, s32 arg1) {
    s32 var_5;
    void *temp_2;

    var_5 = 0;
    temp_2 = (arg1 * 0x30) + arg0 + 0x88;
    if (M2C_FIELD(temp_2, s32 *, 0xC) != 0) {
        var_5 = func_0040FFA8__00123E08(temp_2 + 0xC) != 0;
    }
    if ((var_5 != 0) && (M2C_FIELD((arg0 + (arg1 * 0x30)), void **, 0x98) != NULL)) {

    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123E08);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* m2c --context */
extern "C" s32 func_0040FFA8__00123E98(void *) __asm__("func_0040FFA8");
extern "C" void func_00123E98(s32 arg0, s32 arg1) {
    s32 var_5;
    void *temp_2;

    var_5 = 0;
    temp_2 = (arg1 * 0x30) + arg0 + 0x88;
    if (M2C_FIELD(temp_2, s32 *, 0xC) != 0) {
        var_5 = func_0040FFA8__00123E98(temp_2 + 0xC) != 0;
    }
    if (var_5 != 0) {

    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123E98);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* m2c --context */
extern "C" s32 func_0040FFA8__00123F10(void *) __asm__("func_0040FFA8");
extern "C" s32 func_00123F10(s32 arg0, s32 arg1) {
    s32 var_5;
    void *temp_2;

    var_5 = 0;
    temp_2 = (arg1 * 0x30) + arg0 + 0x88;
    if (M2C_FIELD(temp_2, s32 *, 0xC) != 0) {
        var_5 = func_0040FFA8__00123F10(temp_2 + 0xC) != 0;
    }
    if (var_5 != 0) {
        return arg0 + ((arg1 * 0x30) + 0x88);
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123F10);
#endif

/* m2c --context */
extern "C" s32 func_00123F88(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x80);
}

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123F98);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__00124158(...);
extern "C" s32 func_0040FFA8__00124158(void *) __asm__("func_0040FFA8");

extern "C" void func_00124158(int param_1,int param_2) {
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  s32 lVar5;
  int aiStack_30 [4];
  
  bVar1 = false;
  if (*(int *)(param_2 + 0xc) != 0) {
    lVar5 = func_0040FFA8__00124158(param_2 + 0xc);
    bVar1 = lVar5 != 0;
  }
  if (bVar1) {
    iVar3 = (**(code__00124158 **)(*(int *)(param_1 + 0x10) + 100))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    iVar3 = *(int *)(iVar3 + 0x4c);
    if (*(int *)(iVar3 + 0xc) != 0) {
      iVar2 = *(int *)(iVar3 + 4);
      while (iVar2 != 0) {
        lVar5 = (**(code__00124158 **)(*(int *)(iVar2 + 0x10) + 0xac))
                          (iVar2 + *(short *)(*(int *)(iVar2 + 0x10) + 0xa8));
        if ((lVar5 == 0) || (iVar4 = func_0040FFA8__00124158(param_2 + 0xc), *(int *)(iVar2 + 0x44) != iVar4))
        {
          if (iVar2 != 0) {
            iVar2 = *(int *)(iVar2 + 0x18);
          }
        }
        else {
          (**(code__00124158 **)(*(int *)(iVar3 + 0x10) + 0x24))
                    (aiStack_30,iVar3 + *(short *)(*(int *)(iVar3 + 0x10) + 0x20),
                     *(u32 *)(iVar2 + 0x24));
          iVar2 = aiStack_30[0];
        }
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00124158);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
extern "C" s32 func_00124310__0012425C(s32, void *, void *) __asm__("func_00124310");
extern "C" void *func_0040FFA8__0012425C(void *) __asm__("func_0040FFA8");

struct H_0012425C { int h; };
struct O_0012425C { char pad[0xC]; H_0012425C h; };
static inline bool ok_0012425C(H_0012425C *p) { return p->h != 0 && func_0040FFA8__0012425C(p) != 0; }

extern "C" s32 func_0012425C(s32 a, O_0012425C *b, O_0012425C *c) {
    if (b != 0 && ok_0012425C(&b->h) && c != 0 && ok_0012425C(&c->h)) {
        return func_00124310__0012425C(a, func_0040FFA8__0012425C(&b->h), func_0040FFA8__0012425C(&c->h));
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_0012425C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__00124310(...);

extern "C" u32 func_00124310(s32 param_1,s32 param_2,s32 param_3) {
  int iVar1;
  u32 uVar2;
  int iVar3;
  s32 lVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_2 != 0) {
    if (param_3 == 0) {
      return 0;
    }
    piVar5 = (int *)param_2;
    lVar4 = (**(code__00124310 **)(*piVar5 + 0x1a4))((int)piVar5 + (int)*(short *)(*piVar5 + 0x1a0));
    if (lVar4 == 0) {
      return 0;
    }
    piVar6 = (int *)param_3;
    lVar4 = (**(code__00124310 **)(*piVar6 + 0x1a4))((int)piVar6 + (int)*(short *)(*piVar6 + 0x1a0));
    if (lVar4 == 0) {
      return 0;
    }
    iVar3 = piVar5[0x44];
    if (((*(int *)(iVar3 + 0x88) >> 5 & 1U) != 0) &&
       ((*(int *)(piVar6[0x44] + 0x88) >> 5 & 1U) == 0)) {
      return 0;
    }
    if ((*(int *)(iVar3 + 0x88) >> 5 & 1U) == 0) {
      if ((*(int *)(piVar6[0x44] + 0x88) >> 5 & 1U) != 0) {
        return 0;
      }
      iVar1 = *(int *)(iVar3 + 0x88);
    }
    else {
      iVar1 = *(int *)(iVar3 + 0x88);
    }
    if ((iVar1 >> 10 & 1U) == 0) {
      iVar1 = *(int *)(iVar3 + 0x88);
    }
    else {
      if ((*(int *)(piVar6[0x44] + 0x88) >> 10 & 1U) == 0) {
        return 0;
      }
      iVar1 = *(int *)(iVar3 + 0x88);
    }
    if ((iVar1 >> 10 & 1U) == 0) {
      if ((*(int *)(piVar6[0x44] + 0x88) >> 10 & 1U) != 0) {
        return 0;
      }
      iVar1 = *(int *)(iVar3 + 0x88);
    }
    else {
      iVar1 = *(int *)(iVar3 + 0x88);
    }
    if ((iVar1 >> 2 & 1U) == 0) {
      uVar2 = *(u32 *)(iVar3 + 0x88);
    }
    else {
      if ((*(int *)(piVar6[0x44] + 0x88) >> 2 & 1U) != 0) {
        return 1;
      }
      uVar2 = *(u32 *)(iVar3 + 0x88);
    }
    if ((uVar2 & 1) == 0) {
      iVar3 = *(int *)(iVar3 + 0x88);
    }
    else {
      if ((*(u32 *)(piVar6[0x44] + 0x88) & 1) != 0) {
        return 1;
      }
      iVar3 = *(int *)(iVar3 + 0x88);
    }
    if ((iVar3 >> 1 & 1U) == 0) {
      return 0;
    }
    if ((*(int *)(piVar6[0x44] + 0x88) >> 1 & 1U) != 0) {
      return 1;
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00124310);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_001244B4);

extern "C" M2C_UNK func_0011FAEC();
extern "C" M2C_UNK func_00159E50(s32);

extern "C" void func_0012464C(s32 arg0) {
    func_0011FAEC();
    func_00159E50(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00124678);
