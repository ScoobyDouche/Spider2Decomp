#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 217/217 seeds, cover 0.95 */
extern "C" void func_002F8A14__00221D2C(s32, void *, M2C_UNK, M2C_UNK, f32 *, f32 *, M2C_UNK, M2C_UNK *, M2C_UNK *) __asm__("func_002F8A14");
extern "C" void func_003B239C__00221D2C(M2C_UNK *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00221D2C(M2C_UNK *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__00221D2C(M2C_UNK *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" void **func_0040FD8C__00221D2C(s32 *) __asm__("func_0040FD8C");
extern "C" void **func_0040FF30__00221D2C(s32 *) __asm__("func_0040FF30");
extern "C" void func_00457AB0__00221D2C(f32 *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00221D2C(f32 *, M2C_UNK) __asm__("func_00457DD0");
extern "C" s32 func_00466C58__00221D2C(f32 *, s32, M2C_UNK) __asm__("func_00466C58");
extern "C" s32 func_00466C90__00221D2C(s32, void *, s32, s32) __asm__("func_00466C90");
extern "C" void func_00466ED0__00221D2C(M2C_UNK) __asm__("func_00466ED0");
extern "C" void *D_006090E0__00221D2C __asm__("D_006090E0");
extern "C" M2C_UNK D_006385A0__00221D2C __asm__("D_006385A0");
extern "C" M2C_UNK D_00639BE0__00221D2C __asm__("D_00639BE0");
extern "C" M2C_UNK D_006829A0__00221D2C __asm__("D_006829A0");

extern "C" void func_00221D2C(void *arg0, void *arg1) {
    u8 _sm2f[0xA0] __attribute__((aligned(16)));
    M2C_UNK &sp10 = *(M2C_UNK *)(_sm2f + 0x10);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    s32 &sp54 = *(s32 *)(_sm2f + 0x54);
    s32 &sp58 = *(s32 *)(_sm2f + 0x58);
    s32 &sp5C = *(s32 *)(_sm2f + 0x5C);
    s32 &sp60 = *(s32 *)(_sm2f + 0x60);
    s32 &sp64 = *(s32 *)(_sm2f + 0x64);
    u8 &sp68 = *(u8 *)(_sm2f + 0x68);
    u8 &sp69 = *(u8 *)(_sm2f + 0x69);
    u8 &sp6A = *(u8 *)(_sm2f + 0x6A);
    u8 &sp6B = *(u8 *)(_sm2f + 0x6B);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    M2C_UNK &sp80 = *(M2C_UNK *)(_sm2f + 0x80);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *);
    s32 temp_16_2;
    s32 var_17;
    s32 var_2;
    s32 var_4;
    u8 temp_2;
    u8 temp_3_3;
    u8 temp_3_4;
    u8 temp_3_5;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void *temp_16;
    void *temp_17;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_2;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_4;
    void *temp_5;
    void *temp_5_4;
    void *var_16;
    void *var_5;

    temp_3 = M2C_FIELD(arg0, void **, 0);
    temp_16 = M2C_FIELD(temp_3, void *(**)(...), 0x224)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x220));
    func_003B239C__00221D2C(&sp10);
    temp_17 = temp_16 + 0x50;
    sp60 = 0;
    temp_3_2 = temp_16 + 0x70;
    sp64 = 0;
    temp_4 = temp_16 + 0x7C;
    sp68 = 0;
    temp_5 = temp_16 + 0x88;
    sp69 = 0;
    sp6A = 0;
    sp6B = 0;
    sp5C = M2C_FIELD(temp_17, s32 *, 0x4C);
    sp30 = M2C_FIELD(temp_16, f32 *, 0x70);
    sp34 = M2C_FIELD(temp_3_2, f32 *, 4);
    sp38 = M2C_FIELD(temp_3_2, f32 *, 8);
    sp3C = M2C_FIELD(temp_16, f32 *, 0x7C);
    sp40 = M2C_FIELD(temp_4, f32 *, 4);
    sp44 = M2C_FIELD(temp_4, f32 *, 8);
    sp48 = M2C_FIELD(temp_16, f32 *, 0x88);
    sp4C = M2C_FIELD(temp_5, f32 *, 4);
    sp50 = M2C_FIELD(temp_5, f32 *, 8);
    sp54 = M2C_FIELD(temp_17, s32 *, 0x44);
    sp58 = M2C_FIELD(temp_17, s32 *, 0x48);
    sp60 = M2C_FIELD(temp_17, s32 *, 0x50);
    sp64 = M2C_FIELD(temp_17, s32 *, 0x54);
    temp_2 = M2C_FIELD(temp_16, u8 *, 0xA8);
    if (temp_2 != 0) {
        sp68 = temp_2;
    }
    temp_3_3 = M2C_FIELD(temp_16, u8 *, 0xA9);
    if (temp_3_3 != sp69) {
        sp69 = temp_3_3;
    }
    temp_3_4 = M2C_FIELD(temp_16, u8 *, 0xAA);
    if (temp_3_4 != sp6A) {
        sp6A = temp_3_4;
    }
    temp_3_5 = M2C_FIELD(temp_16, u8 *, 0xAB);
    if (temp_3_5 != sp6B) {
        sp6B = temp_3_5;
    }
    if (temp_17 != &sp10) {
        func_003B23C4__00221D2C(&sp10, temp_17);
    }
    var_17 = 0;
    if (M2C_FIELD(arg1, f32 *, 0x2C4) > 0.0f) {
        temp_3_6 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(M2C_FIELD(temp_3_6, void *(**)(...), 0x224)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x220)), s32 *, 0x9C) = 0;
        if ((sp64 == 0) && (func_0040FD8C__00221D2C(&sp60) != NULL)) {
            temp_2_2 = func_0040FD8C__00221D2C(&sp60);
            temp_3_7 = *temp_2_2;
            temp_5_2 = (s32 (*)(void *, int)) (M2C_FIELD(temp_3_7, s32 (**)(void *), 0x224));
            var_17 = temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_7, s16 *, 0x220), temp_5_2) != 0;
        }
        if (var_17 != 0) {
            temp_2_3 = func_0040FD8C__00221D2C(&sp60);
            temp_3_8 = *temp_2_3;
            temp_5_3 = M2C_FIELD(temp_3_8, s32 (**)(void *), 0x224);
            temp_16_2 = temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_8, s16 *, 0x220));
            sp70 = -sp3C;
            sp74 = -sp40;
            sp78 = -sp44;
            func_003B2608__00221D2C(&sp80, &D_006385A0__00221D2C, 1);
            func_002F8A14__00221D2C(temp_16_2, arg0, 1, 6, &sp30, &sp70, 0, &sp80, &D_006829A0__00221D2C);
        }
    }
    temp_3_9 = M2C_FIELD(arg0, void **, 0);
    if ((M2C_FIELD(temp_3_9, s32 (**)(void *), 0x84)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x80)) != 0) && (sp64 != 0)) {
        temp_2_4 = func_0040FF30__00221D2C(&sp64);
        if (temp_2_4 != NULL) {
            temp_3_10 = *temp_2_4;
            if ((s32) (M2C_FIELD(temp_3_10, s32 (**)(void *, void **), 0x5F4)((void *)temp_2_4 + M2C_FIELD(temp_3_10, s16 *, 0x5F0), temp_2_4)) != (s32) (arg0)) {
                temp_3_11 = M2C_FIELD(arg0, void **, 0);
                M2C_FIELD(M2C_FIELD(temp_3_11, void *(**)(...), 0x224)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x220)), s32 *, 0x9C) = 0;
            }
        }
    }
    if (M2C_FIELD(arg1, s32 *, 0x1B8) == 5) {
        temp_3_12 = M2C_FIELD(arg0, void **, 0);
        var_16 = NULL;
        M2C_FIELD(M2C_FIELD(temp_3_12, void *(**)(...), 0x224)((void *)arg0 + M2C_FIELD(temp_3_12, s16 *, 0x220)), s32 *, 0x9C) = 0;
        temp_3_13 = M2C_FIELD(arg0, void **, 0);
        temp_2_5 = M2C_FIELD(temp_3_13, void *(**)(...), 0x224)((void *)arg0 + M2C_FIELD(temp_3_13, s16 *, 0x220));
        M2C_FIELD(temp_2_5, s8 *, 0xAB) = 1;
        M2C_FIELD(temp_2_5, s8 *, 0xAA) = 1;
        temp_5_4 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(M2C_FIELD(temp_5_4, void *(**)(void *, void *), 0x224)((void *)arg0 + M2C_FIELD(temp_5_4, s16 *, 0x220), temp_5_4), s8 *, 0xA8) = 0;
        func_00457AB0__00221D2C(&sp70, &D_00639BE0__00221D2C, -1);
        var_4 = -1;
        if (arg0 != NULL) {
            temp_3_14 = M2C_FIELD(arg0, void **, 0xA4);
            var_5 = NULL;
            if (temp_3_14 != NULL) {
                var_5 = M2C_FIELD(temp_3_14, void **, 0x10);
            }
            var_16 = var_5;
            if (var_16 != NULL) {
                var_4 = func_00466C58__00221D2C(&sp70, M2C_FIELD(var_16, s32 *, 0x20), 1);
            }
        }
        if (var_4 < 0) {
            var_16 = D_006090E0__00221D2C;
            if (var_16 != NULL) {
                var_4 = func_00466C58__00221D2C(&sp70, M2C_FIELD(var_16, s32 *, 0x20), 0);
            }
            var_2 = 0;
            if (var_4 >= 0) {
                goto block_31;
            }
        } else {
block_31:
            var_2 = func_00466C90__00221D2C(var_4, var_16, (s32)0, (s32)0);
        }
        if (var_2 != 0) {
            func_00466ED0__00221D2C(1);
        }
        func_00457DD0__00221D2C(&sp70, 2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00221D2C", func_00221D2C);
#endif

extern "C" M2C_UNK func_0021C1EC();

extern "C" void func_002220E8(void) {
    func_0021C1EC();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__00222104 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_0021C1D0__00222104(s32, f32) __asm__("func_0021C1D0");
extern "C" f32 func_00321F58__00222104(void *, s32) __asm__("func_00321F58");
extern "C" void func_003F2A30__00222104(s32) __asm__("func_003F2A30");
extern "C" s32 func_0040FD8C__00222104(void *) __asm__("func_0040FD8C");

extern "C" void func_00222104(float param_1,s32 param_2) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
  iVar4 = (int)param_2;
  piVar1 = (int *)(**(code__00222104 **)(*(int *)(iVar4 + 0x10) + 0x6c))
                            (iVar4 + *(short *)(*(int *)(iVar4 + 0x10) + 0x68));
  iVar2 = (**(code__00222104 **)(*piVar1 + 0x224))((int)piVar1 + (int)*(short *)(*piVar1 + 0x220));
  fVar5 = (float)(*(int *)(iVar2 + 0x180) - *(int *)(iVar2 + 0x17c));
  if (0.0f < fVar5) {
    fVar5 = (float)(*(int *)(iVar2 + 0x178) - *(int *)(iVar2 + 0x17c)) / fVar5;
    fVar6 = *(float *)(iVar4 + 0x2b4);
  }
  else {
    fVar5 = 0.0f;
    fVar6 = *(float *)(iVar4 + 0x2b4);
  }
  if ((fVar5 < fVar6) &&
     (lVar3 = func_0040FD8C__00222104((void *)(*(int *)(iVar4 + 0x100) + 0x5c)), lVar3 != 0)) {
    fVar5 = (float)func_00321F58__00222104(*(int *)(iVar4 + 0x100) + 0x54,0);
    if (fVar5 <= *(float *)(iVar4 + 0x184)) {
      (**(code__00222104 **)(*(int *)(iVar4 + 0x10) + 0x394))
                (iVar4 + *(short *)(*(int *)(iVar4 + 0x10) + 0x390),5);
    }
    *(float *)(iVar4 + 0x2b4) = *(float *)(iVar4 + 0x2b4) - *(float *)(iVar4 + 0x2c0);
  }
  func_0021C1D0__00222104(param_2,param_1);
  func_003F2A30__00222104((s32)*(int *)(iVar4 + 0x2ac));
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00221D2C", func_00222104);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.99 */
/* ghidra */
struct code_0022222C {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_00121270__0022222C(s32, s32) __asm__("func_00121270");
extern "C" void * func_00121CD0__0022222C(s32, s32) __asm__("func_00121CD0");
extern "C" void func_00123528__0022222C(s32, void *, void *) __asm__("func_00123528");
extern "C" void func_0021C208__0022222C(s32, s32) __asm__("func_0021C208");
extern "C" void func_003B239C__0022222C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0022222C(void *, s32, s32) __asm__("func_003B2608");

extern "C" u8 D_00639C00__0022222C __asm__("D_00639C00");
extern "C" u8 D_00639C10__0022222C __asm__("D_00639C10");
extern "C" u8 D_00639C20__0022222C __asm__("D_00639C20");
extern "C" void func_0022222C(void *param_1,s32 param_2) {
  int *piVar1;
  int iVar2;
  void *pvVar3;
  s32 lVar4;
  s32 lVar5;
  u8 auStack_40 [32];
  
  lVar5 = (s32)(int)auStack_40;
  func_0021C208__0022222C((s32)(int)param_1,param_2);
  piVar1 = (int *)(**(code_0022222C **)(*(int *)((int)param_1 + 0x10) + 100))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  lVar4 = (**(code_0022222C **)(*piVar1 + 0x9c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x98));
  if (lVar4 == 0) {
    iVar2 = *(int *)((int)param_1 + 0x2a0);
  }
  else {
    piVar1 = (int *)(**(code_0022222C **)(*(int *)((int)param_1 + 0x10) + 100))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60))
    ;
    lVar4 = (**(code_0022222C **)(*piVar1 + 0x9c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x98));
    func_00121270__0022222C(lVar4,1);
    iVar2 = *(int *)((int)param_1 + 0x2a0);
  }
  if (iVar2 == 0) {
    func_003B239C__0022222C(auStack_40);
    func_003B2608__0022222C(auStack_40,((s32)&D_00639C00__0022222C),0x2f);
    pvVar3 = func_00121CD0__0022222C((s32)*(int *)(*(int *)((int)param_1 + 0x100) + 0x32c),lVar5);
    *(void **)((int)param_1 + 0x2a0) = pvVar3;
    func_003B239C__0022222C(auStack_40);
    func_003B2608__0022222C(auStack_40,((s32)&D_00639C10__0022222C),0x2f);
    pvVar3 = func_00121CD0__0022222C((s32)*(int *)(*(int *)((int)param_1 + 0x100) + 0x32c),lVar5);
    *(void **)((int)param_1 + 0x2a4) = pvVar3;
    func_003B239C__0022222C(auStack_40);
    func_003B2608__0022222C(auStack_40,((s32)&D_00639C20__0022222C),0x2f);
    pvVar3 = func_00121CD0__0022222C((s32)*(int *)(*(int *)((int)param_1 + 0x100) + 0x32c),lVar5);
    *(void **)((int)param_1 + 0x2a8) = pvVar3;
    iVar2 = *(int *)((int)param_1 + 0x100);
  }
  else {
    iVar2 = *(int *)((int)param_1 + 0x100);
  }
  func_00123528__0022222C((s32)*(int *)(iVar2 + 0x32c),*(void **)((int)param_1 + 0x2a0),
                *(void **)((int)param_1 + 0x2a4));
  *(u8 *)(*(int *)((int)param_1 + 0x100) + 0x328) = 0;
  *(u8 *)(*(int *)((int)param_1 + 0x100) + 0x2f0) = 0;
  if (*(char *)((int)param_1 + 0x2d4) != '\0') {
    (**(code_0022222C **)(*(int *)((int)param_1 + 0x10) + 0x3b4))
              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x3b0),0,0);
  }
  *(u8 *)((int)param_1 + 0x2d4) = 0;
  piVar1 = (int *)(**(code_0022222C **)(*(int *)((int)param_1 + 0x10) + 100))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  (**(code_0022222C **)(*piVar1 + 300))((int)piVar1 + (int)*(short *)(*piVar1 + 0x128),0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00221D2C", func_0022222C);
#endif

/* m2c --context */
extern "C" void func_0021C878__002223DC(s32, s32) __asm__("func_0021C878");
struct func_002223DC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual s32 f(); };
extern "C" void func_002223DC(void *arg0, s32 arg1) {
    M2C_UNK (*temp_5)(void *);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x134);
    ((func_002223DC_V1 *)temp_2)->f();
    func_0021C878__002223DC((s32) arg0, arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 439/439 seeds, cover 0.94; arm 24/24 states, cover 0.43 (drafted by LLM) */
extern "C" u8 D_00639C30__0022243C[] __asm__("D_00639C30");
extern "C" u8 D_00639C3C__0022243C[] __asm__("D_00639C3C");
extern "C" u8 D_00639C40__0022243C[] __asm__("D_00639C40");
extern "C" u8 D_00639C44__0022243C[] __asm__("D_00639C44");
extern "C" u8 D_00639C48__0022243C[] __asm__("D_00639C48");
extern "C" void func_0015E348__0022243C(void *, f32) __asm__("func_0015E348");
extern "C" void func_0015FB84__0022243C(void *, f32) __asm__("func_0015FB84");
extern "C" void func_0021C904__0022243C(void *, f32) __asm__("func_0021C904");
extern "C" s32 func_0039C494__0022243C(void *, void *) __asm__("func_0039C494");
extern "C" s32 func_0040FFA8__0022243C(void *) __asm__("func_0040FFA8");
extern "C" s32 func_0058E6C8__0022243C(void) __asm__("func_0058E6C8");

extern "C" void func_0022243C(u8 *self, f32 dt)
{
    u8 *vt;
    u8 *obj;
    u8 *ovt;
    u8 *res;

    if (*(s32 *)(self + 0x1B8) == 5) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        ovt = *(u8 **)obj;
        res = ((u8 *(*)(void *, void *))*(u32 *)(ovt + 0x58C))(obj + *(s16 *)(ovt + 0x588), D_00639C30__0022243C);
        *(f32 *)(res + 0x88) = *(f32 *)D_00639C3C__0022243C;
    } else {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        ovt = *(u8 **)obj;
        res = ((u8 *(*)(void *, void *))*(u32 *)(ovt + 0x58C))(obj + *(s16 *)(ovt + 0x588), D_00639C30__0022243C);
        *(f32 *)(res + 0x88) = *(f32 *)D_00639C40__0022243C;
    }

    func_0015E348__0022243C(*(void **)(self + 0x298), dt);
    func_0015FB84__0022243C(*(void **)(self + 0x29C), dt);

    if (0.0f < *(f32 *)(self + 0x2CC)) {
        vt = *(u8 **)(self + 0x10);
        if (((s32 (*)(void *, s32))*(u32 *)(vt + 0xC))(self + *(s16 *)(vt + 0x8), *(s32 *)(self + 0x17C)) != 0) {
            return;
        }
        if (func_0039C494__0022243C((void *)func_0040FFA8__0022243C(*(u8 **)(self + 0x2A0) + 0xC), 0) != 0) {
            return;
        }
        if (func_0039C494__0022243C((void *)func_0040FFA8__0022243C(*(u8 **)(self + 0x2A4) + 0xC), 0) != 0) {
            return;
        }
        if (func_0039C494__0022243C((void *)func_0040FFA8__0022243C(*(u8 **)(self + 0x2A8) + 0xC), 0) != 0) {
            return;
        }
        if (*(s32 *)(self + 0x17C) != 0) {
            *(s32 *)(self + 0x17C) = 0;
            *(f32 *)(self + 0x2C8) = *(f32 *)D_00639C44__0022243C;
        }
        if (0.0f < *(f32 *)(self + 0x2C8)) {
            s32 value = (s32)*(f32 *)(self + 0x2C8);
            vt = *(u8 **)(self + 0x10);
            ((void (*)(void *, s32))*(u32 *)(vt + 0x20C))(self + *(s16 *)(vt + 0x208), value);
        }
    } else {
        f32 timer;
        s32 flag;

        func_0021C904__0022243C(self, dt);
        timer = *(f32 *)(self + 0x2B0) - dt;
        *(f32 *)(self + 0x2B0) = timer;
        if (timer < 0.0f) {
            *(f32 *)(self + 0x2B0) = 0.0f;
        }

        vt = *(u8 **)(self + 0x10);
        ((void (*)(void *))*(u32 *)(vt + 0x3AC))(self + *(s16 *)(vt + 0x3A8));

        vt = *(u8 **)(self + 0x10);
        *(u8 *)(self + 0x2D4) = 1;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        ovt = *(u8 **)obj;
        res = ((u8 *(*)(void *))*(u32 *)(ovt + 0x21C))(obj + *(s16 *)(ovt + 0x218));
        ovt = *(u8 **)res;
        res = ((u8 *(*)(void *))*(u32 *)(ovt + 0x214))(res + *(s16 *)(ovt + 0x210));

        if ((*(u8 *)(res + 0x1C) >> 7) == 0) {
            flag = *(s32 *)(self + 0x17C);
            if (flag == 0) {
                return;
            }
            vt = *(u8 **)(self + 0x10);
            if (((s32 (*)(void *, s32))*(u32 *)(vt + 0xC))(self + *(s16 *)(vt + 0x8), flag) == 0) {
                return;
            }
        }

        {
            s32 r = func_0058E6C8__0022243C();
            f32 offset = ((f32)r * *(f32 *)D_00639C48__0022243C - *(f32 *)D_00639C3C__0022243C) * *(f32 *)(self + 0x2BC);
            *(f32 *)(self + 0x2B0) = *(f32 *)(self + 0x2B8) + offset;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00221D2C", func_0022243C);
#endif

extern "C" M2C_UNK func_0021CBA0();
extern "C" f32 func_00321F58(s32, M2C_UNK);

extern "C" void func_002226F4(void *arg0) {
    s32 temp_3;
    void *temp_3_2;

    func_0021CBA0();
    if (func_00321F58(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0) <= M2C_FIELD(arg0, f32 *, 0x184)) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0x1B8);
        if (temp_3 != 4) {
            if (temp_3 != 5) {
                if (temp_3 != 7) {
                    if (temp_3 != 2) {
                        if (temp_3 != 6) {
                            temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
                            M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x394)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x390), 4);
                        }
                    }
                }
            }
        }
    }
}

extern "C" M2C_UNK func_0021CBA8();

extern "C" void func_0022277C(void) {
    func_0021CBA8();
}

extern "C" M2C_UNK func_0021CCD8();

extern "C" void func_00222798(void) {
    func_0021CCD8();
}

extern "C" M2C_UNK func_0021D848();

extern "C" void func_002227B4(void) {
    func_0021D848();
}

extern "C" M2C_UNK func_0021D8D8();

extern "C" void func_002227D0(void) {
    func_0021D8D8();
}

extern "C" M2C_UNK func_0021D9FC();

extern "C" void func_002227EC(void) {
    func_0021D9FC();
}

extern "C" M2C_UNK func_0021DA04();

extern "C" void func_00222808(void) {
    func_0021DA04();
}

/* m2c --context */
extern "C" s32 * func_001599C8__00222824(void *, s32) __asm__("func_001599C8");
extern "C" M2C_UNK func_001ED224__00222824(void *) __asm__("func_001ED224");

extern "C" void func_00222824(void *arg0) {
    s32 *temp_2;
    void *temp_3;
    void *temp_3_2;

    func_001ED224__00222824(arg0);
    temp_2 = func_001599C8__00222824(arg0, M2C_FIELD(arg0, s32 *, 0x17C));
    if ((temp_2 != NULL) && (temp_3 = M2C_FIELD(temp_2, void **, 0x10), (M2C_FIELD(temp_3, s32 (**)(void *), 0xA4)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0xA0)) == 0x38))) {
        if (M2C_FIELD(temp_2, s32 *, 0xB4) == 3) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
            M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x394)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x390), 0);
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
extern "C" void *func_00202480__002228B0(s32, void *) __asm__("func_00202480");
extern "C" M2C_UNK func_0020260C__002228B0(void *, s32, s32, M2C_UNK) __asm__("func_0020260C");
extern "C" M2C_UNK func_0021C8B4__002228B0(void *) __asm__("func_0021C8B4");
extern "C" f32 func_003225EC__002228B0(s32, M2C_UNK) __asm__("func_003225EC");
extern "C" s32 func_003C7EA0__002228B0(M2C_UNK) __asm__("func_003C7EA0");
extern "C" s32 func_0040FD8C__002228B0(s32) __asm__("func_0040FD8C");
extern "C" s32 func_0040FFA8__002228B0(s32) __asm__("func_0040FFA8");
extern "C" s32 func_0058E6C8__002228B0() __asm__("func_0058E6C8");

extern "C" void func_002228B0(void *arg0) {
    s32 temp_16;
    s32 var_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *var_17;

    func_0021C8B4__002228B0(arg0);
    if ((M2C_FIELD(arg0, s32 *, 0x17C) == 0) && (M2C_FIELD(arg0, f32 *, 0x2B0) <= 0.0f)) {
        if ((func_003225EC__002228B0(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0) >= -1.5707964f) && (func_003225EC__002228B0(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0) <= 0.0f)) {
            var_17 = func_00202480__002228B0(func_003C7EA0__002228B0(0x68), arg0);
            temp_2 = M2C_FIELD(var_17, void **, 0x10);
            M2C_FIELD(temp_2, void (**)(void *, void *), 0x94)(var_17 + M2C_FIELD(temp_2, s16 *, 0x90), arg0);
            temp_2_2 = M2C_FIELD(var_17, void **, 0x10);
            M2C_FIELD(temp_2_2, void (**)(void *), 0xB4)(var_17 + M2C_FIELD(temp_2_2, s16 *, 0xB0));
            var_4 = M2C_FIELD(arg0, s32 *, 0x2A0);
            goto block_8;
        }
        if (func_003225EC__002228B0(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0) <= 1.5707964f) {
            if (func_003225EC__002228B0(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0) >= 0.0f) {
                var_17 = func_00202480__002228B0(func_003C7EA0__002228B0(0x68), arg0);
                temp_2_3 = M2C_FIELD(var_17, void **, 0x10);
                M2C_FIELD(temp_2_3, void (**)(void *, void *), 0x94)(var_17 + M2C_FIELD(temp_2_3, s16 *, 0x90), arg0);
                temp_2_4 = M2C_FIELD(var_17, void **, 0x10);
                M2C_FIELD(temp_2_4, void (**)(void *), 0xB4)(var_17 + M2C_FIELD(temp_2_4, s16 *, 0xB0));
                var_4 = M2C_FIELD(arg0, s32 *, 0x2A4);
block_8:
                temp_16 = func_0040FFA8__002228B0(var_4 + 0xC);
                func_0020260C__002228B0(var_17, temp_16, func_0040FD8C__002228B0(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C), 0);
                temp_3 = M2C_FIELD(arg0, void **, 0x10);
                M2C_FIELD(arg0, s32 *, 0x17C) = M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x3C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x38), var_17);
                M2C_FIELD(arg0, f32 *, 0x2B0) = (f32) (M2C_FIELD(arg0, f32 *, 0x2B8) + ((((f32) func_0058E6C8__002228B0() * 9.313226e-10f) - 1.0f) * M2C_FIELD(arg0, f32 *, 0x2BC)));
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00221D2C", func_002228B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_00639C60__00222ABC[] __asm__("D_00639C60");
extern "C" u8 D_00639C70__00222ABC[] __asm__("D_00639C70");
extern "C" u8 D_00639C88__00222ABC[] __asm__("D_00639C88");
extern "C" f32 D_00639C94__00222ABC __asm__("D_00639C94");
extern "C" f32 D_00639C98__00222ABC __asm__("D_00639C98");
extern "C" f32 D_00639C9C__00222ABC __asm__("D_00639C9C");
extern "C" f32 D_00639CA0__00222ABC __asm__("D_00639CA0");

extern "C" s32 func_00105170__00222ABC(void *, f32, void *) __asm__("func_00105170");
extern "C" void *func_001599C8__00222ABC(void *, s32) __asm__("func_001599C8");
extern "C" void *func_00159FDC__00222ABC(void *, void *) __asm__("func_00159FDC");
extern "C" void func_0015A050__00222ABC(void *, s32, s32) __asm__("func_0015A050");
extern "C" void func_0015A0FC__00222ABC(void *, void *) __asm__("func_0015A0FC");
extern "C" void func_0015A210__00222ABC(void *, s32, s32) __asm__("func_0015A210");
extern "C" void func_0015A264__00222ABC(void *, s32) __asm__("func_0015A264");
extern "C" void func_0015A294__00222ABC(void *, void *) __asm__("func_0015A294");
extern "C" void func_0015A2B4__00222ABC(void *, void *) __asm__("func_0015A2B4");
extern "C" s32 func_001EF30C__00222ABC(void *, s32) __asm__("func_001EF30C");
extern "C" void *func_00202480__00222ABC(void *, void *) __asm__("func_00202480");
extern "C" void func_0020260C__00222ABC(void *, void *, void *, s32) __asm__("func_0020260C");
extern "C" void func_0030AD58__00222ABC(void *) __asm__("func_0030AD58");
extern "C" void *func_003C7EA0__00222ABC(s32) __asm__("func_003C7EA0");
extern "C" void *func_0040FD8C__00222ABC(void *) __asm__("func_0040FD8C");
extern "C" void *func_0040FFA8__00222ABC(void *) __asm__("func_0040FFA8");
extern "C" s32 func_0058E6C8__00222ABC() __asm__("func_0058E6C8");

extern "C" s32 func_00222ABC(void *self, s32 type)
{
    u8 *p = (u8 *)self;
    u8 *vt;
    u8 *obj;
    u8 *node;
    void *target;
    void *first;
    void *second;
    void *mem;
    s32 result;
    f32 value;
    f32 one;

    value = (f32)func_0058E6C8__00222ABC();
    value = value * D_00639C94__00222ABC;
    value = value - D_00639C98__00222ABC;
    value = value * *(f32 *)(p + 0x2BC);
    *(f32 *)(p + 0x2B0) = *(f32 *)(p + 0x2B8) + value;

    switch (type) {
    case 0:
        result = func_001EF30C__00222ABC(p, type);
        *(s32 *)(p + 0x17C) = result;
        if (result != 0) {
            obj = (u8 *)func_001599C8__00222ABC(p, result);
            *(f32 *)(obj + 0xAC) = D_00639C9C__00222ABC;
        }
        break;

    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
        vt = *(u8 **)(p + 0x10);
        target = ((void *(*)(void *))*(u32 *)(vt + 0x64))(
            p + *(s16 *)(vt + 0x60));

        node = (u8 *)func_0040FD8C__00222ABC(*(u8 **)(p + 0x100) + 0x5C);
        if (*(s32 *)(node + 0x08) & 0x10000000) {
            func_0030AD58__00222ABC(node);
        }

        one = D_00639C98__00222ABC;
        func_00105170__00222ABC(target, one, *(u8 **)(node + 0x30) + 0x30);

        if (type == 13) {
            mem = func_003C7EA0__00222ABC(0x68);
            obj = (u8 *)func_00202480__00222ABC(mem, p);
        } else {
            mem = func_003C7EA0__00222ABC(0xD0);
            obj = (u8 *)func_00159FDC__00222ABC(mem, p);
        }

        vt = *(u8 **)(obj + 0x10);
        ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(
            obj + *(s16 *)(vt + 0x90), p);

        vt = *(u8 **)(obj + 0x10);
        ((void (*)(void *))*(u32 *)(vt + 0xB4))(
            obj + *(s16 *)(vt + 0xB0));

        switch (type) {
        case 13:
            first = func_0040FFA8__00222ABC(*(u8 **)(p + 0x2A0) + 0x0C);
            second = func_0040FD8C__00222ABC(*(u8 **)(p + 0x100) + 0x5C);
            func_0020260C__00222ABC(obj, first, second, 0);
            break;

        case 14:
            value = (f32)func_0058E6C8__00222ABC();
            value = value * D_00639C94__00222ABC;
            value = value - one;
            value = value + value;
            value = value + D_00639CA0__00222ABC;
            func_0015A050__00222ABC(obj, *(s32 *)(p + 0x2A8), (s32)value);
            func_0015A294__00222ABC(obj, D_00639C60__00222ABC);
            break;

        case 15:
            func_0015A0FC__00222ABC(obj, *(void **)(p + 0x298));
            break;

        case 16:
            func_0015A210__00222ABC(obj, *(s32 *)(p + 0x29C),
                          *(s32 *)(p + 0x2A0));
            break;

        case 17:
            func_0015A264__00222ABC(obj, *(s32 *)(p + 0x2A0));
            func_0015A294__00222ABC(obj, D_00639C70__00222ABC);
            func_0015A2B4__00222ABC(obj, D_00639C88__00222ABC);
            break;
        }

        vt = *(u8 **)(p + 0x10);
        *(s32 *)(p + 0x17C) =
            ((s32 (*)(void *, void *))*(u32 *)(vt + 0x3C))(
                p + *(s16 *)(vt + 0x38), obj);
        break;

    default:
        return func_001EF30C__00222ABC(p, type);
    }

    return *(s32 *)(p + 0x17C);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00221D2C", func_00222ABC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 358/358 seeds, cover 0.81 */
/* m2c --context */
extern "C" f32 func_001F071C__00222FF8(void *, s32) __asm__("func_001F071C");
extern "C" s32 func_0040FD8C__00222FF8(void *) __asm__("func_0040FD8C");
extern "C" f32 func_00222FF8(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 temp_4;
    s32 var_2;
    u32 var_3;

    if (func_0040FD8C__00222FF8(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C) != 0) {
        if (arg1 < 0x12) {
            var_3 = arg1 - 0xD;
            if (arg1 >= 0xD) {
                temp_3 = M2C_FIELD(arg0, s32 *, 0x1B8);
                if ((temp_3 == 3) || (temp_3 == 5) || (temp_3 == 7)) {
                    goto block_6;
                }
                
                return 0.0f;
            }
            goto block_7;
        }
block_6:
        var_3 = arg1 - 0xD;
block_7:
        switch (var_3) {
        case 1:
            temp_4 = M2C_FIELD(arg0, s32 *, 0x1B8);
            if (temp_4 != 3) {
                if (temp_4 == 7) {
                    goto block_16;
                }
                
                return 0.0f;
            }
block_16:
            return 1.0f;
        case 0:
        case 2:
        case 3:
            var_2 = 3;
            if (arg1 != M2C_FIELD(arg0, s32 *, 0xC4)) {
block_15:
                if (M2C_FIELD(arg0, s32 *, 0x1B8) == var_2) {
                    goto block_16;
                }
                
                return 0.0f;
            }
            goto block_19;
        case 4:
            var_2 = 5;
            goto block_15;
        default:
            if ((u32) (M2C_FIELD(arg0, s32 *, 0x1B8) - 4) < 2U) {
                return func_001F071C__00222FF8(arg0, arg1);
            }
            goto block_19;
        }
    } else {
block_19:
        return 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00221D2C", func_00222FF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 182/182 seeds, cover 0.99 */
extern "C" s32 func_001EB6A4__0022310C(s32) __asm__("func_001EB6A4");
extern "C" s32 func_001F1890__0022310C(void *, s32) __asm__("func_001F1890");
extern "C" s32 D_005E0580__0022310C __asm__("D_005E0580");

extern "C" s32 func_0022310C(void *arg0, s32 arg1) {
    s32 var_18;
    s32 var_2;
    s32 var_5;
    void *temp_3;

    var_18 = 0;
    if ((D_005E0580__0022310C < 0) || (func_001EB6A4__0022310C(M2C_FIELD(arg0, s32 *, 0x100)) < D_005E0580__0022310C)) {
        var_18 = 1;
    }
    var_2 = 0;
    if (var_18 != 0) {
        if (arg1 >= 0xD) {
            if (arg1 < 0x11) {
                temp_3 = M2C_FIELD(arg0, void **, 0x10);
                if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), void **, 0x44), s32 *, 0x15C) != 0) {
                    return 0;
                }
                var_5 = arg1;
                goto block_16;
            }
            if (arg1 == 0x11) {
                var_5 = 0x11;
block_16:
                var_2 = 1;
                if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 (**)(void *, s32), 0x1FC)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x1F8), var_5) > 0.0f)) {
                    return 0;
                }
                
                return var_2;
            }
            goto block_19;
        }
block_19:
        var_2 = func_001F1890__0022310C(arg0, arg1);
        
        return var_2;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00221D2C", func_0022310C);
#endif

struct X_00223218;
struct VT2_00223218 { char pad[0x218]; s16 d; s16 i; s32 (*f)(void *); };
struct X_00223218 { VT2_00223218 *vt; };
struct VT1_00223218 { char pad[0x68]; s16 d; s16 i; X_00223218 *(*f)(void *); };
struct O_00223218 { char pad[0x10]; VT1_00223218 *vt; };
extern "C" s32 func_0021DBA0__00223218(O_00223218 *, s32) __asm__("func_0021DBA0");
static inline X_00223218 *get_00223218(O_00223218 *o) { VT1_00223218 *v = o->vt; X_00223218 *(*f)(void *) = v->f; return f((char *)o + v->d); }
static inline s32 test_00223218(X_00223218 *x) { VT2_00223218 *v = x->vt; s32 (*f)(void *) = v->f; return f((char *)x + v->d); }
extern "C" s32 func_00223218(O_00223218 *o, s32 arg1) {
    if (func_0021DBA0__00223218(o, arg1)) {
        if (test_00223218(get_00223218(o))) return 1;
    }
    return 0;
}

extern "C" void func_0022327C(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00221D2C", D_00639D18);

INCLUDE_RODATA("asm/nonmatchings/cod/00221D2C", D_00639D30);

INCLUDE_RODATA("asm/nonmatchings/cod/00221D2C", D_00639D48);

INCLUDE_RODATA("asm/nonmatchings/cod/00221D2C", D_00639D60);

INCLUDE_RODATA("asm/nonmatchings/cod/00221D2C", D_00639D80);

INCLUDE_RODATA("asm/nonmatchings/cod/00221D2C", D_00639D90);

extern "C" s32 func_0015D940__00223284(s32, s64 *, s32, f32) __asm__("func_0015D940");
extern "C" s32 func_0015F174__00223284(s32, s64 *, s32, f32) __asm__("func_0015F174");
extern "C" s32 func_0021DF50__00223284(void *, s64 *, s32, f32) __asm__("func_0021DF50");
extern "C" M2C_UNK func_00224114__00223284(void *, s64 *, u32, f32) __asm__("func_00224114");
extern "C" M2C_UNK func_003B2608__00223284(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00639D18__00223284 __asm__("D_00639D18");
extern "C" M2C_UNK D_00639D30__00223284 __asm__("D_00639D30");
extern "C" M2C_UNK D_00639D48__00223284 __asm__("D_00639D48");
extern "C" M2C_UNK D_00639D60__00223284 __asm__("D_00639D60");
extern "C" M2C_UNK D_00639D80__00223284 __asm__("D_00639D80");
extern "C" M2C_UNK D_00639D90__00223284 __asm__("D_00639D90");

extern "C" s32 func_00223284(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_4_6;
    s64 *var_4_7;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;

    func_003B2608__00223284(sp, &D_00639D18__00223284, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, f32 *, 0x2B8) = fparg0;
    goto block_52;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__00223284(sp, &D_00639D30__00223284, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_15;
    }
    M2C_FIELD(arg0, f32 *, 0x2BC) = fparg0;
    goto block_52;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__00223284(sp, &D_00639D48__00223284, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_14;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_16;
    }
    var_2_3 = 1;
block_19:
    if (var_2_3 == 0) {
        goto block_22;
    }
    M2C_FIELD(arg0, f32 *, 0x2C0) = fparg0;
    goto block_52;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__00223284(sp, &D_00639D60__00223284, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_23:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_21;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_23;
    }
    var_2_4 = 1;
block_26:
    if (var_2_4 == 0) {
        goto block_29;
    }
    M2C_FIELD(arg0, f32 *, 0x2CC) = fparg0;
    goto block_52;
block_28:
    var_2_5 = 0;
    goto block_33;
block_29:
    func_003B2608__00223284(sp, &D_00639D80__00223284, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_30:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_28;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_30;
    }
    var_2_5 = 1;
block_33:
    if (var_2_5 == 0) {
        goto block_36;
    }
    M2C_FIELD(arg0, f32 *, 0x2C8) = fparg0;
    goto block_52;
block_35:
    var_2_6 = 0;
    goto block_40;
block_36:
    func_003B2608__00223284(sp, &D_00639D90__00223284, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_37:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_35;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_37;
    }
    var_2_6 = 1;
block_40:
    if (var_2_6 == 0) {
        goto block_43;
    }
    M2C_FIELD(arg0, f32 *, 0x2C4) = fparg0;
    goto block_52;
block_42:
    var_2_7 = 0;
    goto block_47;
block_43:
    func_003B2608__00223284(sp, ((void *)"STOP_CURRENT_ATTACK"), 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_44:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_42;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_44;
    }
    var_2_7 = 1;
block_47:
    if (var_2_7 == 0) {
        goto block_49;
    }
    func_00224114__00223284(arg0, var_5_7, var_6_7, fparg0);
    goto block_52;
block_49:
    if (func_0015D940__00223284(M2C_FIELD(arg0, s32 *, 0x298), arg1, arg2, fparg0) != 0) {
        return 1;
    }
    if (func_0015F174__00223284(M2C_FIELD(arg0, s32 *, 0x29C), arg1, arg2, fparg0) != 0) {
        goto block_53;
    }
    return func_0021DF50__00223284(arg0, arg1, arg2, fparg0);
block_52:
block_53:
    return 1;
}
