#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003B2608__00127518(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");

extern "C" s32 func_00127518(void *arg0, s64 *arg1, f32 *arg2) {
    s64 sp[4];
    f32 var_f1;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;

    func_003B2608__00127518(sp, ((void *)"RADIO_ENABLED"), 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2_2 = 1;
block_4:
    if (var_2_2 != 0) {
        goto block_6;
    }
    goto block_10;
block_6:
    var_2_3 = M2C_FIELD(arg0, s32 *, 0x2BC) & 1;
    goto block_16;
block_8:
    var_2_2 = 0;
    goto block_4;
block_9:
    var_2_4 = 0;
    goto block_14;
block_10:
    func_003B2608__00127518(sp, ((void *)"ANSWERING_MACHINE_ENABLED"), 0x33);
    var_5_2 = arg1;
    var_6_2 = 0;
    var_4_2 = sp;
loop_11:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_9;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_11;
    }
    var_2_4 = 1;
block_14:
    if (var_2_4 == 0) {
        goto block_19;
    }
    var_2_3 = ({ s32 sm2_b = M2C_FIELD(arg0, s32 *, 0x2BC) & 2; sm2_b; }) != 0;
block_16:
    var_f1 = (f32) var_2_3;
    if (var_2_3 >= 0) {
        goto block_18;
    }
    var_f1 += 4294967296.0f;
block_18:
    *arg2 = var_f1;
    return 1;
block_19:
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00127630);

#ifdef NON_MATCHING
/* equivalent: eq 58/58 seeds, cover 1.00 */
/* ghidra */
struct code_00127778 {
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
extern "C" void * func_00126728__00127778(void *, s32) __asm__("func_00126728");
extern "C" void func_0012676C__00127778(void *, s32) __asm__("func_0012676C");
extern "C" s32 func_00126E8C__00127778(void *, void *, s32, void *) __asm__("func_00126E8C");

extern "C" s32 func_00127778(void *param_1,void *param_2,s32 param_3) {
  s32 lVar1;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_70)[44] = *(u8 (*)[44])(_frame + 0x0);
  u32 &uStack_44 = *(u32 *)(_frame + 0x2C);
  
  if ((*(u32 *)((int)param_1 + 700) & 1) == 0) {
    lVar1 = 0;
  }
  else {
    func_00126728__00127778(auStack_70,param_3);
    uStack_44 = *(u32 *)(*(int *)(*(int *)param_1 + 4) + 0x38);
    lVar1 = func_00126E8C__00127778(*(void **)((int)param_2 + 0x34), auStack_70, (s32)*(int *)param_1, (void *)0);
    func_0012676C__00127778(auStack_70,2);
  }
  return lVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00127778);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_001277F4);

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_001281B4);

extern "C" s32 func_00128470(s32 arg0, s32 arg1) {
    s32 r;
    switch (arg1) {
    case 0x10000: r = 0; break;
    case 0x20000: r = 1; break;
    case 0x40000: r = 2; break;
    case 0x80000: r = 3; break;
    case 0x100000: r = 4; break;
    case 0x200000: r = 5; break;
    case 0x400000: r = 6; break;
    case 0x800000: r = 7; break;
    case 0x1000000: r = 8; break;
    case 0x2000000: r = 9; break;
    case 0x4000000: r = 10; break;
    case 0x8000000: r = 11; break;
    case 0x10000000: r = 12; break;
    case 0x20000000: r = 13; break;
    case 0x40000000: r = 14; break;
    case (s32)0x80000000: r = 15; break;
    default: r = -1; break;
    }
    return r;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
extern "C" s32 func_00126804__00128610(M2C_UNK *) __asm__("func_00126804");

extern "C" s32 func_00128610(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK *sp0;
    s32 sp10;
    M2C_UNK *temp_2_2;
    s32 temp_3;
    void *temp_2;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *var_3;

    if (arg1 == 0) {
        goto block_22;
    }
    if (arg2 != 0) {
        goto block_3;
    }
    temp_3 = M2C_FIELD(arg0, s32 *, 0x34);
    goto block_5;
block_3:
    temp_2 = M2C_FIELD(arg0, s32 *, 0x34) + 0xC4;
    var_3 = (M2C_FIELD(temp_2, s32 *, 8) == 0) ? NULL : temp_2;
    goto block_15;
block_5:
    temp_4 = temp_3 + 0x94;
    if (M2C_FIELD(temp_4, s32 *, 8) == 0) {
        goto block_7;
    }
    var_3 = temp_4;
    goto block_15;
block_7:
    temp_4_2 = temp_3 + 0xAC;
    if (M2C_FIELD(temp_4_2, s32 *, 8) == 0) {
        goto block_10;
    }
    var_3 = temp_4_2;
    goto block_15;
block_10:
    temp_4_3 = temp_3 + 0xA0;
    temp_3_2 = temp_3 + 0xB8;
    if (M2C_FIELD(temp_4_3, s32 *, 8) == 0) {
        goto block_14;
    }
    var_3 = temp_4_3;
    goto block_15;
block_13:
    return 1;
block_14:
    var_3 = (M2C_FIELD(temp_3_2, s32 *, 8) == 0) ? NULL : temp_3_2;
block_15:
    if (var_3 == NULL) {
        goto block_23;
    }
    if (M2C_FIELD(var_3, s32 *, 8) == 0) {
        goto block_23;
    }
    temp_2_2 = M2C_FIELD(var_3, M2C_UNK **, 0);
    sp10 = 0;
    sp0 = temp_2_2;
    if (temp_2_2 == NULL) {
        goto block_22;
    }
loop_18:
    if (func_00126804__00128610(sp0) == arg1) {
        goto block_13;
    }
    if (sp0 == NULL) {
        goto block_21;
    }
    sp0 = *sp0;
block_21:
    if ((s32) (sp0) != (s32) (sp10)) {
        goto loop_18;
    }
block_22:
block_23:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00128610);
#endif

extern "C" M2C_UNK func_0012879C(void *);
extern "C" M2C_UNK func_003B239C();

extern "C" void *func_001286F4(void *arg0, s32 arg1) {
    func_003B239C();
    M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    M2C_FIELD(arg0, s8 *, 0x3D) = 0;
    M2C_FIELD(arg0, s8 *, 0x3E) = 0;
    M2C_FIELD(arg0, s8 *, 0x3F) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s8 *, 0x7C) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D) = 0;
    func_0012879C(arg0);
    return arg0;
}

extern "C" M2C_UNK func_0012887C();
extern "C" M2C_UNK func_003C7EF0(s32);

extern "C" void func_00128758(s32 arg0, s32 arg1) {
    func_0012887C();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}
