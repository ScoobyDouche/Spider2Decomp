#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 194/194 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" void * func_00355178__00357DC4(void *, s32) __asm__("func_00355178");
extern "C" void * func_003551BC__00357DC4(void *, s32) __asm__("func_003551BC");
extern "C" s32 func_00457D84__00357DC4(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__00357DC4(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458394__00357DC4(s32, s32, s32) __asm__("func_00458394");
extern "C" s32 func_004583F4__00357DC4(void *, s32, s32) __asm__("func_004583F4");
extern "C" M2C_UNK D_00652738__00357DC4 __asm__("D_00652738");
extern "C" M2C_UNK D_00652748__00357DC4 __asm__("D_00652748");
extern "C" M2C_UNK D_00652758__00357DC4 __asm__("D_00652758");
extern "C" M2C_UNK D_00652778__00357DC4 __asm__("D_00652778");
extern "C" M2C_UNK D_00652790__00357DC4 __asm__("D_00652790");
extern "C" M2C_UNK D_00652798__00357DC4 __asm__("D_00652798");
extern "C" M2C_UNK D_006527A0__00357DC4 __asm__("D_006527A0");
extern "C" M2C_UNK D_006527B8__00357DC4 __asm__("D_006527B8");
extern "C" M2C_UNK D_006527D0__00357DC4 __asm__("D_006527D0");
extern "C" M2C_UNK D_006527E0__00357DC4 __asm__("D_006527E0");

extern "C" void func_00357DC4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s64 sp[2];
    s32 sp10[4];
    M2C_UNK sp20[4];
    M2C_UNK sp30[4];
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 temp_16_2;
    s32 var_17;
    s32 var_23;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;

    var_23 = 0;
    temp_5 = M2C_FIELD(arg0, void **, 0x60);
    temp_3 = M2C_FIELD(temp_5, void **, 0x3C);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *, s32), 0xAC)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0xA8), arg1);
    M2C_FIELD(arg0, void **, 0x134) = func_00355178__00357DC4(temp_2, (s32) &D_00652738__00357DC4);
    M2C_FIELD(arg0, void **, 0x138) = func_00355178__00357DC4(temp_2, (s32) &D_00652748__00357DC4);
    temp_2_2 = func_003551BC__00357DC4(temp_2, (s32) &D_00652758__00357DC4);
    M2C_FIELD(arg0, void **, 0xAC) = temp_2_2;
    temp_3_2 = M2C_FIELD(temp_2_2, void **, 0x4C);
    temp_5_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x224);
    temp_16 = (void *)temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0x288);
    M2C_FIELD((temp_3_2 + 0x288), M2C_UNK (**)(void *, M2C_UNK, s32, f32), 4)(temp_16, 0xE, temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0x220), temp_5_2), -1.0f);
    var_17 = 1;
    do {
        temp_16_2 = var_23 * 4;
        func_00457D84__00357DC4((s32) sp10, var_17, arg2, arg3, arg4, arg5, arg6, arg7);
        var_23 = var_17;
        func_00458394__00357DC4((s32) sp, (s32) &D_00652778__00357DC4, (s32) sp10);
        func_00457DD0__00357DC4((s32) sp10, 2);
        func_004583F4__00357DC4(sp10, (s32) sp, (s32) &D_00652790__00357DC4);
        M2C_FIELD((arg0 + temp_16_2), void **, 0x68) = func_003551BC__00357DC4(temp_2, sp10[0]);
        func_00457DD0__00357DC4((s32) sp10, 2);
        func_004583F4__00357DC4(sp10, (s32) sp, (s32) &D_00652798__00357DC4);
        M2C_FIELD((arg0 + temp_16_2), void **, 0x88) = func_003551BC__00357DC4(temp_2, sp10[0]);
        func_00457DD0__00357DC4((s32) sp10, 2);
        func_00457D84__00357DC4((s32) sp20, var_17, arg2, arg3, arg4, arg5, arg6, arg7);
        func_00458394__00357DC4((s32) sp10, (s32) &D_006527A0__00357DC4, (s32) sp20);
        M2C_FIELD((arg0 + temp_16_2), void **, 0xD4) = func_00355178__00357DC4(temp_2, sp10[0]);
        func_00457DD0__00357DC4((s32) sp10, 2);
        func_00457DD0__00357DC4((s32) sp20, 2);
        func_00457D84__00357DC4((s32) sp30, var_17, arg2, arg3, arg4, arg5, arg6, arg7);
        func_00458394__00357DC4((s32) sp10, (s32) &D_006527B8__00357DC4, (s32) sp30);
        M2C_FIELD((arg0 + temp_16_2), void **, 0xF4) = func_00355178__00357DC4(temp_2, sp10[0]);
        func_00457DD0__00357DC4((s32) sp10, 2);
        func_00457DD0__00357DC4((s32) sp30, 2);
        func_00457D84__00357DC4((s32) sp20, var_17, arg2, arg3, arg4, arg5, arg6, arg7);
        func_00458394__00357DC4((s32) sp10, (s32) &D_006527D0__00357DC4, (s32) sp20);
        M2C_FIELD((arg0 + temp_16_2), void **, 0x114) = func_00355178__00357DC4(temp_2, sp10[0]);
        func_00457DD0__00357DC4((s32) sp10, 2);
        func_00457DD0__00357DC4((s32) sp20, 2);
        func_00457D84__00357DC4((s32) sp20, var_17, arg2, arg3, arg4, arg5, arg6, arg7);
        func_00458394__00357DC4((s32) sp10, (s32) &D_006527E0__00357DC4, (s32) sp20);
        M2C_FIELD((arg0 + temp_16_2), void **, 0xB4) = func_00355178__00357DC4(temp_2, sp10[0]);
        func_00457DD0__00357DC4((s32) sp10, 2);
        func_00457DD0__00357DC4((s32) sp20, 2);
        func_00457DD0__00357DC4((s32) sp, 2);
        var_17 = var_23 + 1;
    } while (var_23 < 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00357DC4", func_00357DC4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.99 */
extern "C" M2C_UNK func_003504C4__003580B4(void *, s32, void *) __asm__("func_003504C4");
extern "C" void *func_003551BC__003580B4(s32, M2C_UNK *) __asm__("func_003551BC");
extern "C" void *func_003C7EA0__003580B4(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_006527F8__003580B4 __asm__("D_006527F8");
extern "C" M2C_UNK D_00652808__003580B4 __asm__("D_00652808");
extern "C" M2C_UNK D_00652820__003580B4 __asm__("D_00652820");
extern "C" M2C_UNK D_00658C90__003580B4 __asm__("D_00658C90");

extern "C" void func_003580B4(void *arg0) {
    s32 sp0;
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    M2C_UNK (*temp_7)(void *, s32, s32);
    s32 *var_20;
    s32 temp_2_3;
    s32 temp_5_6;
    s32 var_21;
    void *temp_17;
    void *temp_17_2;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_4;
    void *temp_5_5;

    var_20 = arg0 + 0xA8;
    var_21 = 0;
    temp_5 = M2C_FIELD(arg0, void **, 0x60);
    temp_3 = M2C_FIELD(temp_5, void **, 0x3C);
    temp_2 = func_003551BC__003580B4(M2C_FIELD(temp_3, s32 (**)(void *, void *), 0xAC)(temp_5 + M2C_FIELD(temp_3, s16 *, 0xA8), temp_5), &D_006527F8__003580B4);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x60);
    M2C_FIELD(arg0, void **, 0xA8) = temp_2;
    temp_3_2 = M2C_FIELD(temp_5_2, void **, 0x3C);
    temp_2 = func_003551BC__003580B4(M2C_FIELD(temp_3_2, s32 (**)(void *, void *), 0xAC)(temp_5_2 + M2C_FIELD(temp_3_2, s16 *, 0xA8), temp_5_2), &D_00652808__003580B4);
    temp_3_3 = M2C_FIELD(temp_2, void **, 0x4C);
    temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x1E4);
    temp_6(temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x1E0), 0);
    temp_5_3 = M2C_FIELD(arg0, void **, 0x60);
    temp_3_4 = M2C_FIELD(temp_5_3, void **, 0x3C);
    temp_2_2 = func_003551BC__003580B4(M2C_FIELD(temp_3_4, s32 (**)(void *, void *), 0xAC)(temp_5_3 + M2C_FIELD(temp_3_4, s16 *, 0xA8), temp_5_3), &D_00652820__003580B4);
    temp_3_5 = M2C_FIELD(temp_2_2, void **, 0x4C);
    temp_6_2 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, M2C_UNK), 0x1E4);
    temp_6_2(temp_2_2 + M2C_FIELD(temp_3_5, s16 *, 0x1E0), 0);
    temp_5_4 = M2C_FIELD(arg0, void **, 0xA8);
    temp_3_6 = M2C_FIELD(temp_5_4, void **, 0x4C);
    temp_2_3 = M2C_FIELD(temp_3_6, s32 (**)(void *, void *), 0x174)(temp_5_4 + M2C_FIELD(temp_3_6, s16 *, 0x170), temp_5_4);
    temp_5_5 = M2C_FIELD(arg0, void **, 0x5C);
    sp0 = temp_2_3;
    (*(s8 *) ((s8 *) &sp0 + 0x3)) = 0x7F;
    temp_7 = M2C_FIELD(temp_5_5, M2C_UNK (**)(void *, s32, s32), 0x11C);
    temp_7(arg0 + M2C_FIELD(temp_5_5, s16 *, 0x118), sp0, temp_2_3);
    do {
        temp_17 = M2C_FIELD(arg0, void **, 0x5C);
        var_21 -= 1;
        temp_17_2 = temp_17 + 0x10;
        temp_18 = arg0 + M2C_FIELD(temp_17, s16 *, 0x10);
        temp_2_4 = func_003C7EA0__003580B4(0x44);
        temp_5_6 = *var_20;
        M2C_FIELD(temp_2_4, M2C_UNK **, 0x40) = &D_00658C90__003580B4;
        var_20 += 1;
        M2C_FIELD(temp_2_4, s8 *, 0x24) = 0;
        M2C_FIELD(temp_2_4, s8 *, 0x25) = 0;
        M2C_FIELD(temp_2_4, s8 *, 0x26) = 0;
        M2C_FIELD(temp_2_4, s32 *, 0x28) = 0;
        M2C_FIELD(temp_2_4, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_2_4, s32 *, 0x30) = 0;
        M2C_FIELD(temp_2_4, s8 *, 0x3C) = 0;
        func_003504C4__003580B4(temp_2_4, temp_5_6, arg0);
        M2C_FIELD(temp_17_2, M2C_UNK (**)(void *, void *), 4)(temp_18, temp_2_4);
    } while (var_21 >= 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00357DC4", func_003580B4);
#endif

extern "C" void func_0035826C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 130/130 seeds, cover 0.98 */
/* ghidra */
struct code__00358274 {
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
extern "C" void func_00351328__00358274(void *) __asm__("func_00351328");

extern "C" void func_00358274(s32 param_1) {
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (int)param_1;
  if (*(int *)(*(int *)(iVar3 + 0xc) + 0x1c) == 0) {
    iVar4 = 0;
    if (0 < *(int *)(iVar3 + 600)) {
      iVar1 = *(int *)(iVar3 + 0x68);
      piVar2 = (int *)(iVar3 + 0x88);
      while( true ) {
        iVar4 = iVar4 + 1;
        (**(code__00358274 **)(*(int *)(iVar1 + 0x4c) + 0x84))
                  (iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0x80));
        iVar1 = *(int *)(*piVar2 + 0x4c);
        (**(code__00358274 **)(iVar1 + 0x84))(*piVar2 + (int)*(short *)(iVar1 + 0x80));
        if (*(int *)(iVar3 + 600) <= iVar4) break;
        iVar1 = piVar2[-7];
        piVar2 = piVar2 + 1;
      }
    }
  }
  else {
    iVar4 = *(int *)(*(int *)(iVar3 + 100) + 0x4c);
    (**(code__00358274 **)(iVar4 + 0x84))(*(int *)(iVar3 + 100) + (int)*(short *)(iVar4 + 0x80));
  }
  func_00351328__00358274(param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00357DC4", func_00358274);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_00358330(void *arg0, s32 arg1) {
    s32 var_18;
    s32 var_19;
    void **var_16_2;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_6;
    void *temp_6_10;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;
    void *temp_6_6;
    void *temp_6_7;
    void *temp_6_8;
    void *temp_6_9;
    void *var_16;

    var_19 = 7;
    temp_6 = M2C_FIELD(arg0, void **, 0x134);
    var_16 = arg0 + 0x88;
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x9C)((void *)temp_6 + M2C_FIELD(temp_2, s16 *, 0x98), 0, temp_6);
    temp_6_2 = M2C_FIELD(arg0, void **, 0x138);
    temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x9C)((void *)temp_6_2 + M2C_FIELD(temp_2_2, s16 *, 0x98), 0, temp_6_2);
    temp_6_3 = M2C_FIELD(arg0, void **, 0xAC);
    temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, s32, void *), 0x1E4)((void *)temp_6_3 + M2C_FIELD(temp_2_3, s16 *, 0x1E0), arg1, temp_6_3);
    do {
        temp_6_4 = M2C_FIELD(var_16, void **, 0x4C);
        var_19 -= 1;
        temp_2_4 = M2C_FIELD(temp_6_4, void **, 0x4C);
        M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, s32, void *), 0x9C)((void *)temp_6_4 + M2C_FIELD(temp_2_4, s16 *, 0x98), arg1, temp_6_4);
        temp_6_5 = M2C_FIELD(var_16, void **, 0x6C);
        temp_2_5 = M2C_FIELD(temp_6_5, void **, 0x4C);
        M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, s32, void *), 0x9C)((void *)temp_6_5 + M2C_FIELD(temp_2_5, s16 *, 0x98), arg1, temp_6_5);
        temp_6_6 = M2C_FIELD(var_16, void **, 0x8C);
        temp_2_6 = M2C_FIELD(temp_6_6, void **, 0x4C);
        M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, s32, void *), 0x9C)((void *)temp_6_6 + M2C_FIELD(temp_2_6, s16 *, 0x98), arg1, temp_6_6);
        temp_6_7 = M2C_FIELD(var_16, void **, 0x2C);
        temp_2_7 = M2C_FIELD(temp_6_7, void **, 0x4C);
        M2C_FIELD(temp_2_7, M2C_UNK (**)(void *, s32, void *), 0x9C)((void *)temp_6_7 + M2C_FIELD(temp_2_7, s16 *, 0x98), arg1, temp_6_7);
        temp_6_8 = M2C_FIELD(var_16, void **, -0x20);
        temp_2_8 = M2C_FIELD(temp_6_8, void **, 0x4C);
        M2C_FIELD(temp_2_8, M2C_UNK (**)(void *, s32, void *), 0x1E4)((void *)temp_6_8 + M2C_FIELD(temp_2_8, s16 *, 0x1E0), arg1, temp_6_8);
        temp_6_9 = M2C_FIELD(var_16, void **, 0);
        temp_2_9 = M2C_FIELD(temp_6_9, void **, 0x4C);
        var_16 += 4;
        M2C_FIELD(temp_2_9, M2C_UNK (**)(void *, s32, void *), 0x1E4)((void *)temp_6_9 + M2C_FIELD(temp_2_9, s16 *, 0x1E0), arg1, temp_6_9);
    } while (var_19 >= 0);
    var_16_2 = arg0 + 0xA8;
    var_18 = 0;
    do {
        temp_6_10 = *var_16_2;
        var_18 -= 1;
        temp_2_10 = M2C_FIELD(temp_6_10, void **, 0x4C);
        var_16_2 += 1;
        M2C_FIELD(temp_2_10, M2C_UNK (**)(void *, s32, void *), 0x1E4)((void *)temp_6_10 + M2C_FIELD(temp_2_10, s16 *, 0x1E0), arg1, temp_6_10);
    } while (var_18 >= 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00357DC4", func_00358330);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_00354B60__003584B4(void *, s32, s32) __asm__("func_00354B60");
extern "C" void func_00358710__003584B4(void *) __asm__("func_00358710");

extern "C" void func_003584B4(void *thisp)
{
    u8 *self = (u8 *)thisp;
    u8 *obj = *(u8 **)(self + 0x60);
    s32 mode = *(s32 *)(*(u8 **)(self + 0xC) + 0x1C);
    u8 *vt = *(u8 **)(obj + 0x3C);
    void *res = ((void *(*)(void *))*(u32 *)(vt + 0xAC))(obj + *(s16 *)(vt + 0xA8));
    s32 i;
    u8 *o;
    u8 *e;
    s32 flag;

    func_00354B60__003584B4(res, mode, -1);
    if (mode == 0) {
        func_00358710__003584B4(self);
    }

    for (i = 0; i < 8; i++) {
        if (mode != 0 || i >= *(s32 *)(self + 0x258)) {
            o = *(u8 **)(self + 0x114 + i * 4);
            e = *(u8 **)(o + 0x4C) + 0x98;
            ((void (*)(void *, s32))*(u32 *)(e + 4))(o + *(s16 *)e, 0);
        }

        o = *(u8 **)(self + 0xD4 + i * 4);
        e = *(u8 **)(o + 0x4C) + 0x98;
        flag = 0;
        if (mode == 0) {
            flag = i < *(s32 *)(self + 0x258);
        }
        ((void (*)(void *, s32))*(u32 *)(e + 4))(o + *(s16 *)e, flag);

        o = *(u8 **)(self + 0xF4 + i * 4);
        e = *(u8 **)(o + 0x4C) + 0x98;
        flag = 0;
        if (mode == 0) {
            flag = i < *(s32 *)(self + 0x258);
        }
        ((void (*)(void *, s32))*(u32 *)(e + 4))(o + *(s16 *)e, flag);

        o = *(u8 **)(self + 0xB4 + i * 4);
        e = *(u8 **)(o + 0x4C) + 0x98;
        flag = 0;
        if (mode == 0) {
            flag = i < *(s32 *)(self + 0x258);
        }
        ((void (*)(void *, s32))*(u32 *)(e + 4))(o + *(s16 *)e, flag);

        o = *(u8 **)(self + 0x68 + i * 4);
        e = *(u8 **)(o + 0x4C) + 0x1E0;
        flag = 0;
        if (mode == 0) {
            flag = i < *(s32 *)(self + 0x258);
        }
        ((void (*)(void *, s32))*(u32 *)(e + 4))(o + *(s16 *)e, flag);

        o = *(u8 **)(self + 0x88 + i * 4);
        e = *(u8 **)(o + 0x4C) + 0x1E0;
        flag = 0;
        if (mode == 0) {
            flag = i < *(s32 *)(self + 0x258);
        }
        ((void (*)(void *, s32))*(u32 *)(e + 4))(o + *(s16 *)e, flag);
    }

    o = *(u8 **)(self + 0xAC);
    e = *(u8 **)(o + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(e + 0x1E4))(o + *(s16 *)(e + 0x1E0), mode == 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00357DC4", func_003584B4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 265/265 seeds, cover 1.00 */
/* ghidra */
struct code_00358710 {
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
extern "C" int D_00608314__00358710 __asm__("D_00608314");
extern "C" s32 func_0038D450__00358710(void *, s32) __asm__("func_0038D450");
extern "C" void func_003FCFB8__00358710(s32, int, s32, s32, s32) __asm__("func_003FCFB8");
extern "C" s32 func_00457AB0__00358710(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__00358710(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__00358710(s32, s32) __asm__("func_00457DD0");

extern "C" void func_00358710(int param_1) {
  int iVar1;
  int iVar2;
  s64 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  u8 _frame[0xF0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_f0)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_e0)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_d0)[128] = *(u8 (*)[128])(_frame + 0x20);
  
  piVar4 = (int *)(param_1 + 0x14c);
  iVar5 = param_1 + 0x13c;
  iVar6 = 0xc;
  *(u32 *)(param_1 + 600) = 0;
  do {
    if ((0 < piVar4[-1]) && (*(int *)(param_1 + 600) < 8)) {
      func_00457CF8__00358710(auStack_f0,iVar5);
      func_00457CF8__00358710(auStack_e0,auStack_f0);
      iVar1 = *(int *)(param_1 + 0x68 + *(int *)(param_1 + 600) * 4);
      iVar2 = *(int *)(iVar1 + 0x4c);
      (**(code_00358710 **)(iVar2 + 0xf4))(iVar1 + *(short *)(iVar2 + 0xf0),auStack_e0);
      iVar1 = *(int *)(param_1 + *(int *)(param_1 + 600) * 4 + 0x114);
      iVar2 = *(int *)(iVar1 + 0x4c);
      (**(code_00358710 **)(iVar2 + 0x9c))(iVar1 + *(short *)(iVar2 + 0x98),piVar4[-1] <= *piVar4);
      iVar1 = piVar4[-1];
      iVar2 = *piVar4;
      uVar3 = func_0038D450__00358710(*(u32 *)(D_00608314__00358710 + 0x100),0xf);
      func_003FCFB8__00358710(auStack_d0,0x80,uVar3,iVar2,iVar1);
      func_00457AB0__00358710(auStack_e0,auStack_d0,0xffffffffffffffff);
      iVar1 = *(int *)(param_1 + *(int *)(param_1 + 600) * 4 + 0x88);
      iVar2 = *(int *)(iVar1 + 0x4c);
      (**(code_00358710 **)(iVar2 + 0xf4))(iVar1 + *(short *)(iVar2 + 0xf0),auStack_e0);
      *(int *)(param_1 + 600) = *(int *)(param_1 + 600) + 1;
      func_00457DD0__00358710(auStack_f0,2);
    }
    iVar5 = iVar5 + 0x14;
    iVar6 = iVar6 + -1;
    piVar4 = piVar4 + 5;
  } while (-1 < iVar6);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00357DC4", func_00358710);
#endif
