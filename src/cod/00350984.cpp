#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 212/212 seeds, cover 1.00 (colour word fixed) */
/* m2c --context */
extern "C" s32 func_00457A7C__00350984(s32) __asm__("func_00457A7C");
extern "C" M2C_UNK D_00658B18__00350984 __asm__("D_00658B18");

extern "C" s32 *func_00350984(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void *temp_2;
    void *temp_3;
    void *temp_7;

    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &D_00658B18__00350984;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_00457A7C__00350984((s32) (arg0 + 0x20));
    M2C_FIELD(arg0, s32 *, 0x48) = arg5;
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    M2C_FIELD(arg0, s32 *, 0x34) = arg3;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0x1C;
    M2C_FIELD(arg0, s32 *, 0x2C) = 1;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s8 *, 0x59) = 0;
    if (arg1 != NULL) {
        temp_3 = M2C_FIELD(arg1, void **, 0x3C);
        M2C_FIELD(temp_3, void (**)(void *, void *, void *, void *), 0x6C)(arg1 + M2C_FIELD(temp_3, s16 *, 0x68), arg0 + 0x14, arg0 + 0x18, arg0 + 0x1C);
        temp_7 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_7, void **, 0x3C);
        M2C_FIELD(temp_2, void (**)(void *, void *, void *, void *), 0x84)(temp_7 + M2C_FIELD(temp_2, s16 *, 0x80), arg0 + 0x4C, arg0 + 0x50, temp_7);
    } else {
        /* the game builds this colour bytewise on the stack: RGBA b4 b4 b4 ff */
        M2C_FIELD(arg0, u32 *, 0x14) = 0xFFB4B4B4;
        M2C_FIELD(arg0, u32 *, 0x18) = 0xFFB4B4B4;
        M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x50) = 1.0f;
        M2C_FIELD(arg0, u32 *, 0x1C) = 0xFFB4B4B4;
    }
    M2C_FIELD(arg0, s32 *, 0x44) = arg4;
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) | 0x10);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00350984", func_00350984);
#endif

/* ghidra */
typedef void code(...);
extern "C" u8 D_00658B18;
extern "C" void func_003C7EF0__00350B24(s32) __asm__("func_003C7EF0");
extern "C" void func_00457DD0__00350B24(s32, s32) __asm__("func_00457DD0");

extern "C" void func_00350B24(s32 param_1,u32 param_2) {
  u32 *puVar1;
  u32 *puVar2;
  u32 *puVar3;
  
  puVar3 = (u32 *)param_1;
  puVar3[0x17] = &D_00658B18;
  puVar1 = (u32 *)*puVar3;
  while (puVar2 = puVar1, puVar2 != (u32 *)0x0) {
    puVar1 = (u32 *)*puVar2;
    if (puVar2 != (u32 *)0x0) {
      (**(code **)(puVar2[0x10] + 0xc))((int)puVar2 + (int)*(short *)(puVar2[0x10] + 8),3);
    }
  }
  func_00457DD0__00350B24(puVar3 + 8,2);
  if ((param_2 & 1) != 0) {
    func_003C7EF0__00350B24(param_1);
  }
  return;
}

/* m2c --context */
struct func_00350BB8_V1B { char pad[64]; };
struct func_00350BB8_V1 : func_00350BB8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void f(s32, s32); };
struct func_00350BB8_V2B { char pad[64]; };
struct func_00350BB8_V2 : func_00350BB8_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void f(s32, s32); };
extern "C" void func_00350BB8(void *arg0, void *arg1, s32 arg2) {
    void *temp_2;
    void *temp_2_2;
    void *temp_7;

    temp_7 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_7 != NULL) {
        temp_2 = M2C_FIELD(temp_7, void **, 0x40);
        ((func_00350BB8_V1 *)temp_7)->f(0, 1);
    }
    temp_2_2 = M2C_FIELD(arg1, void **, 0x40);
    ((func_00350BB8_V2 *)arg1)->f(1, arg2);
    M2C_FIELD(arg0, void **, 0xC) = arg1;
}

extern "C" void func_00350C34(void *arg0, M2C_UNK *arg1)
{
  M2C_UNK *temp_2;
  M2C_UNK *temp_3;
  temp_2 = *((M2C_UNK **) (0 + ((s32 *) arg0)));
  if (!(temp_2 == NULL))
  {
    temp_3 = *((M2C_UNK **) (((u8 *) temp_2) + 4));
    if (!(temp_3 == NULL))
    {
      *temp_3 = arg1;
      *((M2C_UNK **) (((s8 *) arg1) + 4)) = (M2C_UNK *) (*((u16 **) (((s8 *) (*((u32 **) (0 + ((s8 *) arg0))))) + 4)));
    }
    else
    {
      *((s32 **) (((u8 *) temp_2) + 0)) = arg1;
      *((M2C_UNK **) (((u8 *) arg1) + 4)) = (s32 *) (*((s16 **) (((s32 *) arg0) + 0)));
    }
    *((M2C_UNK **) (((s8 *) (*((M2C_UNK **) (((s8 *) arg0) + 0)))) + 4)) = arg1;
  }
  else
  {
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = arg1;
    *((M2C_UNK **) (((u8 *) arg1) + 4)) = NULL;
  }
  *((s16 **) (((s8 *) arg1) + 0)) = NULL;
  *((s32 *) (0x1C + ((s8 *) arg1))) = (s32) (*((s32 *) (((s8 *) arg0) + 0x38)));
  *((s32 *) (0x38 + ((s8 *) arg0))) = (s32) (1 + (*((u32 *) (((s8 *) arg0) + 0x38))));
}

#ifdef NON_MATCHING
/* equivalent: eq 136/136 seeds, cover 0.83 */
/* m2c --context */
extern "C" void func_00350C94(void *arg0) {
    s32 temp_4_2;
    void **temp_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *var_16;
    void *var_16_2;
    void *var_16_3;

    if (!(M2C_FIELD(arg0, s32 *, 0x48) & 2)) {
        temp_4 = M2C_FIELD(arg0, void ***, 0xC);
        if ((s32) (temp_4) != (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 4))) {
            var_16 = *temp_4;
loop_3:
            if (var_16 != NULL) {
                temp_3 = M2C_FIELD(var_16, void **, 0x40);
                if (M2C_FIELD(temp_3, s32 (**)(void *), 0x54)((void *)var_16 + M2C_FIELD(temp_3, s16 *, 0x50)) != 0) {
                    var_16 = M2C_FIELD(var_16, void **, 0);
                    goto loop_3;
                }
                goto block_7;
            }
        }
    } else {
block_7:
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0x48);
        if ((temp_4_2 & 1) && ((s32) (M2C_FIELD(arg0, void ***, 0xC)) == (s32) (M2C_FIELD(arg0, s32 *, 8)))) {
            var_16_2 = *M2C_FIELD(arg0, void ***, 4);
            if (var_16_2 == NULL) {
                var_16_2 = M2C_FIELD(arg0, void **, 0);
            }
            if (temp_4_2 & 0x80) {
loop_15:
                temp_3_2 = M2C_FIELD(var_16_2, void **, 0x40);
                if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x54)((void *)var_16_2 + M2C_FIELD(temp_3_2, s16 *, 0x50)) != 0) {
                    if (var_16_2 != M2C_FIELD(arg0, void ***, 0xC)) {
                        var_16_2 = M2C_FIELD(var_16_2, void **, 0);
                        if (var_16_2 == NULL) {
                            var_16_2 = M2C_FIELD(arg0, void **, 0);
                        }
                        goto loop_15;
                    }
                }
            }
            temp_2 = M2C_FIELD(arg0, void **, 0x5C);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0xFC)((void *)arg0 + M2C_FIELD(temp_2, s16 *, 0xF8), var_16_2);
        }
        var_16_3 = *M2C_FIELD(arg0, void ***, 0xC);
        if (var_16_3 == NULL) {
            var_16_3 = M2C_FIELD(arg0, void **, 0);
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x48) & 8)) {
loop_26:
            temp_3_3 = M2C_FIELD(var_16_3, void **, 0x40);
            if (M2C_FIELD(temp_3_3, s32 (**)(void *), 0x54)((void *)var_16_3 + M2C_FIELD(temp_3_3, s16 *, 0x50)) != 0) {
                if (var_16_3 != M2C_FIELD(arg0, void ***, 0xC)) {
                    var_16_3 = M2C_FIELD(var_16_3, void **, 0);
                    if (var_16_3 == NULL) {
                        var_16_3 = M2C_FIELD(arg0, void **, 0);
                    }
                    goto loop_26;
                }
            }
        }
        temp_2_2 = M2C_FIELD(arg0, void **, 0x5C);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, M2C_UNK), 0xF4)((void *)arg0 + M2C_FIELD(temp_2_2, s16 *, 0xF0), var_16_3, 1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00350984", func_00350C94);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 171/171 seeds, cover 0.75 */
/* m2c --context */
extern "C" void func_00350E08(void *arg0) {
    s32 temp_3_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4;
    void *temp_4_2;
    void *var_16;
    void *var_16_2;
    void *var_16_3;

    if (!(M2C_FIELD(arg0, s32 *, 0x48) & 2)) {
        temp_4 = M2C_FIELD(arg0, void **, 0xC);
        if ((s32) (temp_4) != (s32) (M2C_FIELD(arg0, s32 *, 0))) {
            var_16 = M2C_FIELD(temp_4, void **, 4);
loop_3:
            if (var_16 != NULL) {
                temp_3 = M2C_FIELD(var_16, void **, 0x40);
                if (M2C_FIELD(temp_3, s32 (**)(void *), 0x54)(var_16 + M2C_FIELD(temp_3, s16 *, 0x50)) != 0) {
                    if ((s32) (var_16) != (s32) (M2C_FIELD(arg0, s32 *, 0))) {
                        var_16 = M2C_FIELD(var_16, void **, 4);
                        goto loop_3;
                    }
                    goto block_9;
                }
block_9:
                if (((s32) (var_16) != (s32) (M2C_FIELD(arg0, s32 *, 0))) || (temp_3_2 = M2C_FIELD(var_16, void **, 0x40), ((s32) (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x54)(var_16 + M2C_FIELD(temp_3_2, s16 *, 0x50))) == (s32) (0)))) {
                    goto block_11;
                }
            }
        }
    } else {
block_11:
        temp_3_3 = M2C_FIELD(arg0, s32 *, 0x48);
        if (temp_3_3 & 1) {
            temp_4_2 = M2C_FIELD(arg0, void **, 0xC);
            if ((s32) (temp_4_2) == (s32) (M2C_FIELD(arg0, s32 *, 4))) {
                var_16_2 = M2C_FIELD(temp_4_2, void **, 4);
                if (temp_3_3 & 0x80) {
loop_15:
                    temp_3_4 = M2C_FIELD(var_16_2, void **, 0x40);
                    if (M2C_FIELD(temp_3_4, s32 (**)(void *), 0x54)(var_16_2 + M2C_FIELD(temp_3_4, s16 *, 0x50)) != 0) {
                        if (var_16_2 != M2C_FIELD(arg0, void **, 0xC)) {
                            var_16_2 = M2C_FIELD(var_16_2, void **, 4);
                            goto loop_15;
                        }
                    }
                }
                temp_2 = M2C_FIELD(arg0, void **, 0x5C);
                M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0xFC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xF8), var_16_2);
            }
        }
        var_16_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 4);
        if (var_16_3 != NULL) {
            if (!(M2C_FIELD(arg0, s32 *, 0x48) & 8)) {
loop_23:
                temp_3_5 = M2C_FIELD(var_16_3, void **, 0x40);
                if (M2C_FIELD(temp_3_5, s32 (**)(void *), 0x54)(var_16_3 + M2C_FIELD(temp_3_5, s16 *, 0x50)) != 0) {
                    if (var_16_3 != M2C_FIELD(arg0, void **, 0xC)) {
                        var_16_3 = M2C_FIELD(var_16_3, void **, 4);
                        goto loop_23;
                    }
                }
            }
            temp_2_2 = M2C_FIELD(arg0, void **, 0x5C);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, M2C_UNK), 0xF4)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0xF0), var_16_3, 1);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00350984", func_00350E08);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 61/61 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_00350F88(void *arg0, void *arg1) {
    s32 var_18;
    s32 var_19;
    void *temp_2;
    void *temp_3;
    void *var_17;

    var_17 = arg1;
    var_18 = 0;
    var_19 = 0;
    M2C_FIELD(arg0, void **, 4) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x44) <= 0) {
        goto block_32;
    }
loop_1:
    if (var_17 != NULL) {
        goto block_4;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x48) & 2)) {
        goto block_32;
    }
    var_17 = M2C_FIELD(arg0, void **, 0);
block_4:
loop_5:
    if (M2C_FIELD(arg0, s32 *, 0x48) & 0x80) {
        goto block_7;
    }
    goto block_16;
block_7:
    temp_3 = M2C_FIELD(var_17, void **, 0x40);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x54)(var_17 + M2C_FIELD(temp_3, s16 *, 0x50)) != 0) {
        goto block_10;
    }
    goto block_16;
block_10:
    var_17 = M2C_FIELD(var_17, void **, 0);
    if (var_17 != NULL) {
        goto loop_5;
    }
    if (M2C_FIELD(arg0, s32 *, 0x48) & 2) {
        goto block_14;
    }
    goto block_16;
block_14:
    var_17 = M2C_FIELD(arg0, void **, 0);
    goto loop_5;
block_16:
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 1) {
        goto block_27;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C) >= 2) {
        goto block_22;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        goto block_20;
    }
    goto block_26;
block_20:
    goto block_29;
block_22:
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 2) {
        goto block_24;
    }
    goto block_28;
block_24:
    goto block_29;
block_26:
    var_19 = M2C_FIELD(arg0, s32 *, 0x34) + (var_18 * M2C_FIELD(arg0, s32 *, 0x3C));
    goto block_29;
block_27:
    var_19 = (M2C_FIELD(arg0, s32 *, 0x34) + (var_18 * M2C_FIELD(arg0, s32 *, 0x3C))) - M2C_FIELD(arg0, s32 *, 0x40);
    goto block_29;
block_28:
    var_19 = (M2C_FIELD(arg0, s32 *, 0x34) + (var_18 * M2C_FIELD(arg0, s32 *, 0x3C))) - (M2C_FIELD(arg0, s32 *, 0x40) * 2);
block_29:
    temp_2 = M2C_FIELD(var_17, void **, 0x40);
    M2C_FIELD(temp_2, void (**)(void *, f32, f32), 0x64)(var_17 + M2C_FIELD(temp_2, s16 *, 0x60), (f32) M2C_FIELD(arg0, s32 *, 0x30), (f32) var_19);
    if (var_18 != (M2C_FIELD(arg0, s32 *, 0x44) - 1)) {
        goto block_31;
    }
    M2C_FIELD(arg0, void **, 8) = var_17;
block_31:
    var_18 += 1;
    var_17 = M2C_FIELD(var_17, void **, 0);
    if (var_18 < M2C_FIELD(arg0, s32 *, 0x44)) {
        goto loop_1;
    }
block_32:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00350984", func_00350F88);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 181/181 seeds, cover 0.93 */
/* m2c --context */
extern "C" void func_00351104(void *arg0) {
    s32 temp_2;
    s32 temp_3;
    s32 temp_3_4;
    s32 var_18;
    s32 var_18_2;
    s32 var_19;
    s32 var_3;
    s32 var_3_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_5;
    void *temp_5;
    void *var_16;
    void *var_16_2;

    if (M2C_FIELD(arg0, s32 *, 0x44) < M2C_FIELD(arg0, s32 *, 0x38)) {
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) | 1);
    }
    temp_3 = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp_3 & 1) {
        var_3 = M2C_FIELD(arg0, s32 *, 0x44);
        goto block_10;
    }
    if (!(temp_3 & 0x80)) {
        var_3 = M2C_FIELD(arg0, s32 *, 0x38);
block_10:
        var_3_2 = var_3 - 1;
    } else {
        var_16 = M2C_FIELD(arg0, void **, 0);
        var_18 = 0;
        if (var_16 != NULL) {
            do {
                temp_3_2 = M2C_FIELD(var_16, void **, 0x40);
                temp_2 = M2C_FIELD(temp_3_2, s32 (**)(void *), 0x54)((void *)var_16 + M2C_FIELD(temp_3_2, s16 *, 0x50));
                var_16 = M2C_FIELD(var_16, void **, 0);
                var_18 = (temp_2 == 0) ? (var_18 + 1) : var_18;
            } while (var_16 != NULL);
        }
        var_3_2 = var_18 - 1;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x3C) * var_3_2) / 2);
    temp_5 = M2C_FIELD(arg0, void **, 0);
    if (temp_5 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x5C);
        M2C_FIELD(temp_2_2, void (**)(void *, void *, M2C_UNK), 0xF4)((void *)arg0 + M2C_FIELD(temp_2_2, s16 *, 0xF0), temp_5, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x59) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x48) & 1) {
        temp_2_3 = M2C_FIELD(arg0, void **, 0x5C);
        M2C_FIELD(temp_2_3, void (**)(void *, void *), 0xFC)((void *)arg0 + M2C_FIELD(temp_2_3, s16 *, 0xF8), M2C_FIELD(arg0, void **, 0));
        return;
    }
    var_16_2 = M2C_FIELD(arg0, void **, 0);
    var_18_2 = 0;
    var_19 = 0;
    if (var_16_2 != NULL) {
        do {
            if (!(M2C_FIELD(arg0, s32 *, 0x48) & 0x80) || (temp_3_3 = M2C_FIELD(var_16_2, void **, 0x40), (M2C_FIELD(temp_3_3, s32 (**)(void *), 0x54)((void *)var_16_2 + M2C_FIELD(temp_3_3, s16 *, 0x50)) == 0))) {
                temp_3_4 = M2C_FIELD(arg0, s32 *, 0x2C);
                switch (temp_3_4) {
                case 0:
                    var_18_2 = M2C_FIELD(arg0, s32 *, 0x34) + (var_19 * M2C_FIELD(arg0, s32 *, 0x3C));
                    break;
                case 2:
                    var_18_2 = (M2C_FIELD(arg0, s32 *, 0x34) + (var_19 * M2C_FIELD(arg0, s32 *, 0x3C))) - (M2C_FIELD(arg0, s32 *, 0x40) * 2);
                    break;
                case 1:
                    var_18_2 = (M2C_FIELD(arg0, s32 *, 0x34) + (var_19 * M2C_FIELD(arg0, s32 *, 0x3C))) - M2C_FIELD(arg0, s32 *, 0x40);
                    break;
                }
                var_19 += 1;
                temp_3_5 = M2C_FIELD(var_16_2, void **, 0x40);
                M2C_FIELD(temp_3_5, void (**)(void *, f32, f32), 0x64)((void *)var_16_2 + M2C_FIELD(temp_3_5, s16 *, 0x60), (f32) M2C_FIELD(arg0, s32 *, 0x30), (f32) var_18_2);
            }
            var_16_2 = M2C_FIELD(var_16_2, void **, 0);
        } while (var_16_2 != NULL);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00350984", func_00351104);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 77/77 seeds, cover 0.80 */
extern "C" void func_00351328(void *arg0) {
    M2C_UNK *var_16;
    M2C_UNK *var_16_2;
    s32 temp_18;
    s32 temp_3;
    s32 var_18;
    s32 var_2;
    void *temp_2;
    void *temp_3_2;
    void *temp_3_3;
    void *var_2_2;

    
    temp_3 = M2C_FIELD(arg0, s32 *, 0x48);
    if ((temp_3 ^ 1) & 1) {
        goto block_2;
    }
    temp_18 = M2C_FIELD(arg0, s32 *, 0x44);
    goto block_9;
block_2:
    var_16 = M2C_FIELD(arg0, M2C_UNK **, 0);
    if (var_16 == NULL) {
        goto block_29;
    }
loop_4:
    if (!(M2C_FIELD(arg0, s32 *, 0x48) & 0x80)) {
        goto block_6;
    }
    temp_3_2 = M2C_FIELD(var_16, void **, 0x40);
    if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x54)((void *)var_16 + M2C_FIELD(temp_3_2, s16 *, 0x50)) != 0) {
        goto block_7;
    }
block_6:
    temp_2 = M2C_FIELD(var_16, void **, 0x40);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x24)((void *)var_16 + M2C_FIELD(temp_2, s16 *, 0x20));
block_7:
    var_16 = M2C_FIELD(var_16, M2C_UNK **, 0);
    if (var_16 != NULL) {
        goto loop_4;
    }
    goto block_29;
block_9:
    var_16_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_18 <= 0) {
        goto block_29;
    }
    var_18 = temp_18 - 1;
    if (var_16_2 != NULL) {
        goto loop_14;
    }
    var_2 = temp_3 & 2;
block_12:
    if (var_2 == 0) {
        goto block_30;
    }
    var_16_2 = M2C_FIELD(arg0, M2C_UNK **, 0);
loop_14:
loop_15:
    if (M2C_FIELD(arg0, s32 *, 0x48) & 0x80) {
        goto block_17;
    }
    var_2_2 = M2C_FIELD(var_16_2, void **, 0x40);
    goto block_26;
block_17:
    temp_3_3 = M2C_FIELD(var_16_2, void **, 0x40);
    if (M2C_FIELD(temp_3_3, s32 (**)(void *), 0x54)((void *)var_16_2 + M2C_FIELD(temp_3_3, s16 *, 0x50)) != 0) {
        goto block_20;
    }
    var_2_2 = M2C_FIELD(var_16_2, void **, 0x40);
    goto block_26;
block_20:
    var_16_2 = M2C_FIELD(var_16_2, M2C_UNK **, 0);
    if (var_16_2 != NULL) {
        goto loop_15;
    }
    if (M2C_FIELD(arg0, s32 *, 0x48) & 2) {
        goto block_24;
    }
    var_2_2 = M2C_FIELD(var_16_2, void **, 0x40);
    goto block_26;
block_24:
    var_16_2 = M2C_FIELD(arg0, M2C_UNK **, 0);
    goto loop_15;
block_26:
    M2C_FIELD(var_2_2, M2C_UNK (**)(void *), 0x24)((void *)var_16_2 + M2C_FIELD(var_2_2, s16 *, 0x20));
    var_16_2 = *var_16_2;
    if (var_18 <= 0) {
        goto block_29;
    }
    var_18 -= 1;
    if (var_16_2 != NULL) {
        goto loop_14;
    }
    var_2 = M2C_FIELD(arg0, s32 *, 0x48) & 2;
    goto block_12;
block_29:
block_30:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00350984", func_00351328);
#endif
