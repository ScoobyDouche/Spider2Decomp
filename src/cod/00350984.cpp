#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00350984", func_00350984);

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

INCLUDE_ASM("asm/nonmatchings/cod/00350984", func_00350C94);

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

INCLUDE_ASM("asm/nonmatchings/cod/00350984", func_00350F88);

INCLUDE_ASM("asm/nonmatchings/cod/00350984", func_00351104);

INCLUDE_ASM("asm/nonmatchings/cod/00350984", func_00351328);
