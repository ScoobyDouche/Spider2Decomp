#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00313808__0033C2E4(void *) __asm__("func_00313808");
extern "C" M2C_UNK D_0064A210__0033C2E4 __asm__("D_0064A210");

extern "C" M2C_UNK **func_0033C2E4(M2C_UNK **arg0) {
    func_00313808__0033C2E4(arg0);
    *arg0 = &D_0064A210__0033C2E4;
    return arg0;
}

extern "C" M2C_UNK func_00313884__0033C318(void *) __asm__("func_00313884");
extern "C" M2C_UNK D_0064A210__0033C318 __asm__("D_0064A210");

extern "C" void func_0033C318(M2C_UNK **arg0) {
    *arg0 = &D_0064A210__0033C318;
    func_00313884__0033C318(arg0);
}

extern "C" int func_0033C340(void) {
    return 0;
}

extern "C" int func_0033C348(void) {
    return 0;
}

extern "C" M2C_UNK func_00319248();

extern "C" void func_0033C350(void) {
    func_00319248();
}

extern "C" M2C_UNK func_003138CC();

extern "C" void func_0033C36C(void) {
    func_003138CC();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" int D_00611F74;
extern "C" int D_00612008;
extern "C" s32 func_00316624__0033C388(s32, s32) __asm__("func_00316624");

extern "C" void func_0033C388(s64 param_1) {
  s64 *apuStack_20 [4];
  
  apuStack_20[0] = (s64 *)(D_00612008 + 7U & 0xfffffff8);
  D_00612008 = (int)apuStack_20[0] + (D_00611F74 + 2) * 4;
  *apuStack_20[0] = 0;
  func_00316624__0033C388(param_1,apuStack_20);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033C388);
#endif

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_0033C3D8(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0033C3D8(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x38);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033C43C);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033C5B8);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033C73C);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033C990);

/* m2c --context */
extern "C" void func_001395AC__0033CB38(void *, s32) __asm__("func_001395AC");
extern "C" void func_0033CB38(void *arg0) {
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
                func_001395AC__0033CB38(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0033CBA0(void *, s32) __asm__("func_001395AC");
extern "C" void func_0033CBA0(void *arg0) {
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
                func_001395AC__0033CBA0(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033CC08);

extern "C" s32 func_0033CD50(s32 key, s32 base, s32 lo, s32 hi, s32 *out, s32 (*cmp)(s32, s32)) {
    s32 found = 0;
    while (lo < hi) {
        s32 mid = (lo + hi) / 2;
        s32 c = cmp(key, base + mid * 4);
        if (c < 0) {
            hi = mid;
        } else if (c > 0) {
            lo = mid + 1;
        } else {
            found = 1;
            if (out != NULL) *out = mid;
            break;
        }
    }
    if (!found && out != NULL) *out = hi;
    return found;
}

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033CE20);

/* m2c --context */
extern "C" void func_001395AC__0033CEEC(void *, s32) __asm__("func_001395AC");
extern "C" void func_0033CEEC(void *arg0, s32 arg1, s32 arg2) {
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
                func_001395AC__0033CEEC(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0033CF54(void *, s32) __asm__("func_001395AC");
extern "C" void func_0033CF54(void *arg0) {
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
                func_001395AC__0033CF54(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033CFBC);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033D018);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033D180);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033D2E8);

extern "C" void *func_00139810__0033D360(M2C_UNK) __asm__("func_00139810");
extern "C" M2C_UNK func_0013A4D8__0033D360(void *, void *) __asm__("func_0013A4D8");
extern "C" s32 func_0058BF5C__0033D360(s32, s32) __asm__("func_0058BF5C");
extern "C" void **func_0033D360(void **arg0, void *arg1, s32 arg2, void *arg3, void *arg4, s32 arg5)
{
  void *temp_2;
  void *temp_2_2;
  void *temp_3;
  void *temp_3_2;
  void *temp_5;
  void *temp_5_2;
  void *var_16;
  if (arg3 == (*((void **) (((s8 *) arg1) + 4))))
  {
    goto block_4;
  }
  if (arg5 != 0)
  {
    goto block_14;
  }
  if (arg2 != 0)
  {
    goto block_4;
  }
  if (func_0058BF5C__0033D360(*((s32 *) (((s8 *) arg4) + 0)), *((s32 *) (((s8 *) arg3) + 0x10))) >= 0)
  {
    goto block_14;
  }
  block_4:
  temp_2 = func_00139810__0033D360(0x18);

  temp_5 = temp_2 + 0x10;
  if (temp_5 == NULL)
  {
    goto block_6;
  }
  *((s32 *) (((s8 *) temp_2) + 0x10)) = (s32) (*((s32 *) (((s8 *) arg4) + 0)));
  *((u16 *) (((s8 *) temp_5) + 4)) = (u16) (*((u16 *) (((s8 *) arg4) + 4)));
  block_6:
  var_16 = temp_2;

  *((void **) (((s8 *) arg3) + 8)) = var_16;
  temp_3 = *((void **) (((s8 *) arg1) + 4));
  if (arg3 == temp_3)
  {
    goto block_8;
  }
  goto block_10;
  block_8:
  *((void **) (((s8 *) arg3) + 4)) = var_16;

  *((void **) (((s8 *) (*((void **) (((s8 *) arg1) + 4)))) + 0xC)) = var_16;
  goto block_18;
  block_10:
  if (arg3 != (*((void **) (((s8 *) temp_3) + 8))))
  {
    goto block_12;
  }

  *((void **) (((s8 *) temp_3) + 8)) = var_16;
  goto block_18;
  block_12:
  goto block_18;

  block_14:
  temp_2_2 = func_00139810__0033D360(0x18);

  temp_5_2 = temp_2_2 + 0x10;
  if (temp_5_2 == NULL)
  {
    goto block_16;
  }
  *((s32 *) (((s8 *) temp_2_2) + 0x10)) = (s32) (*((s32 *) (((s8 *) arg4) + 0)));
  *((u16 *) (((s8 *) temp_5_2) + 4)) = (u16) (*((u16 *) (((s8 *) arg4) + 4)));
  block_16:
  var_16 = temp_2_2;

  *((void **) (((s8 *) arg3) + 0xC)) = var_16;
  temp_3_2 = *((void **) (((s8 *) arg1) + 4));
  if (arg3 != (*((void **) (((s8 *) temp_3_2) + 0xC))))
  {
    goto block_18;
  }
  *((void **) (((s8 *) temp_3_2) + 0xC)) = var_16;
  block_18:
  *((void **) (((s8 *) var_16) + 4)) = arg3;

  *((s32 *) (((s8 *) var_16) + 8)) = 0;
  *((s32 *) (((s8 *) var_16) + 0xC)) = 0;
  func_0013A4D8__0033D360(var_16, (*((void **) (((s8 *) arg1) + 4))) + 4);
  *((s32 *) (((s8 *) arg1) + 8)) = (s32) ((*((s32 *) (((s8 *) arg1) + 8))) + 1);
  *arg0 = var_16;
  return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033D49C);

/* m2c --context */
extern "C" void func_001395AC__0033D5B8(void *, s32) __asm__("func_001395AC");
extern "C" void func_0033D5B8(void *arg0) {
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
                func_001395AC__0033D5B8(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033D620);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033D9C0);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033DBD4);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033DDE8);
