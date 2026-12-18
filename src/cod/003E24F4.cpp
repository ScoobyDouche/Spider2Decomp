#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_00663020__003E24F4 __asm__("D_00663020");

extern "C" s32 *func_003E24F4(void *arg0, void *arg1, s32 arg2) {
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00663020__003E24F4;
    temp_3 = arg0 + 0x5C;
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x68) = arg2;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E24F4", func_003E24F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 50/50 seeds, cover 1.00 */
extern "C" s32 func_003FA4F4__003E2530(void *, void *) __asm__("func_003FA4F4");

extern "C" s32 func_003E2530(void *arg0, void *arg1) {
    s32 *var_3;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_2;
    s32 var_4;

    temp_2 = M2C_FIELD(arg0, s32 *, 8);
    var_4 = 0;
    if (temp_2 > 0) {
        var_3 = arg0 + 0xC;
loop_2:
        var_4 += 1;
        if ((s32) (*var_3) != (s32) (arg1)) {
            var_3 += 1;
            if (var_4 >= temp_2) {
                goto block_5;
            }
            goto loop_2;
        }
        goto block_11;
    }
block_5:
    if (M2C_FIELD(arg0, s32 *, 8) < 0x14) {
        temp_2_2 = M2C_FIELD(arg0, s32 *, 0x68);
        var_2 = temp_2_2 & 4;
        if (temp_2_2 & 1) {
            var_2 = temp_2_2 & 4;
            if (((u16) M2C_FIELD(arg1, u16 *, 0x60) >> 3) & 1) {
                goto block_8;
            }
            goto block_11;
        }
block_8:
        if (var_2 == 0) {
            if (func_003FA4F4__003E2530(arg1, arg0 + 0x5C) != 0) {
                goto block_10;
            }
block_11:
            
            return 0;
        }
block_10:
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 8) * 4)), void **, 0xC) = arg1;
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
        return (M2C_FIELD(arg0, s32 *, 0x68) & 2) ? 0 : 3;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E24F4", func_003E2530);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_003E2610 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};

extern "C" s32 func_003E2610(s32 param_1,void *param_2,void *param_3) {
  int iVar1;
  u32 *puVar2;
  int iVar3;
  u16 *puVar4;
  s32 lVar5;
  u32 uVar6;
  
  uVar6 = ((*(int *)((int)param_3 + 4) - *(int *)param_3) * -0x49249249 >> 2) * 2 +
          *(int *)((int)param_2 + 4) + 1U & -*(int *)((int)param_2 + 4);
  iVar3 = *(int *)((int)param_2 + 0xc) + uVar6;
  *(int *)((int)param_2 + 0xc) = iVar3;
  puVar4 = (u16 *)(iVar3 - uVar6);
  lVar5 = (s32)(int)puVar4;
  iVar3 = *(int *)((int)param_3 + 4);
  iVar1 = *(int *)param_3;
  *(u8 *)puVar4 = 0xb;
  *(char *)((int)puVar4 + 1) = (char)((iVar3 - iVar1) * -0x49249249 >> 2);
  uVar6 = 0;
  if ((*(int *)((int)param_3 + 4) - *(int *)param_3) * -0x49249249 >> 2 != 0) {
    iVar3 = 0;
    do {
      puVar4 = puVar4 + 1;
      uVar6 = uVar6 + 1;
      puVar2 = (u32 *)(*(int *)param_3 + iVar3);
      iVar3 = iVar3 + 0x1c;
      *puVar4 = (short)*puVar2;
    } while (uVar6 < (u32)((*(int *)((int)param_3 + 4) - *(int *)param_3) * -0x49249249 >> 2));
  }
  return lVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E24F4", func_003E2610);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 31/31 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_003E2058__003E26E4(void *, void *) __asm__("func_003E2058");
extern "C" s32 *D_005E501C__003E26E4 __asm__("D_005E501C");

extern "C" void func_003E26E4(s32 arg0, void *arg1, void *arg2) {
    s32 *var_2;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;
    s32 var_18;
    u32 var_16;

    var_16 = 0;
    if (((s32) ((M2C_FIELD(arg2, s32 *, 4) - M2C_FIELD(arg2, s32 *, 0)) * 0xB6DB6DB7) >> 2) != 0) {
        var_18 = 0;
        do {
            temp_2 = M2C_FIELD(arg1, s32 *, 4);
            temp_2_2 = (temp_2 + 0x1B) & -temp_2;
            temp_4 = M2C_FIELD(arg1, s32 *, 0xC) + temp_2_2;
            var_2 = temp_4 - temp_2_2;
            M2C_FIELD(arg1, s32 *, 0xC) = temp_4;
            if (var_2 != NULL) {
                var_2 = func_003E2058__003E26E4(var_2, *(s32 *)(M2C_FIELD(arg2, s32 *, 0) + var_18));
            }
            if (var_16 == 0) {
                D_005E501C__003E26E4 = var_2;
            }
            *(s32 *)(M2C_FIELD(arg2, s32 *, 0) + var_18) = var_16;
            var_16 += 1;
            var_18 += 0x1C;
        } while (var_16 < (u32) ((s32) ((M2C_FIELD(arg2, s32 *, 4) - M2C_FIELD(arg2, s32 *, 0)) * 0xB6DB6DB7) >> 2));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E24F4", func_003E26E4);
#endif
