#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 208/208 seeds, cover 0.98 */
/* ghidra */
struct code_00157D34 {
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
extern "C" float D_00629E70__00157D34 __asm__("D_00629E70");
extern "C" float D_00629E74__00157D34 __asm__("D_00629E74");
extern "C" float D_00629E78__00157D34 __asm__("D_00629E78");
extern "C" u8 D_00628E68__00157D34 __asm__("D_00628E68");
extern "C" u8 D_00629E68__00157D34 __asm__("D_00629E68");
extern "C" void func_003F4698__00157D34(void *, void *, s32, f32, s32) __asm__("func_003F4698");
extern "C" void func_003F4990__00157D34(s32, s32, void *, ...) __asm__("func_003F4990");

extern "C" s32 * func_00157D34(void *param_1,void *param_2,void *param_3,void *param_4) {
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_60 = *(float *)(_frame + 0x0);
  float &fStack_5c = *(float *)(_frame + 0x4);
  float &fStack_58 = *(float *)(_frame + 0x8);
  float &fStack_50 = *(float *)(_frame + 0x10);
  float &fStack_4c = *(float *)(_frame + 0x14);
  float &fStack_48 = *(float *)(_frame + 0x18);
  u32 &uStack_40 = *(u32 *)(_frame + 0x20);
  u32 &uStack_3c = *(u32 *)(_frame + 0x24);
  
  fStack_60 = *(float *)((int)param_2 + 0x48);
  fVar1 = *(float *)param_3;
  fVar2 = *(float *)((int)param_3 + 4);
  fVar3 = *(float *)((int)param_3 + 8);
  fStack_5c = *(float *)((int)param_2 + 0x4c);
  fStack_58 = *(float *)((int)param_2 + 0x50);
  if (*(char *)((int)param_2 + 0x58) != '\0') {
    fStack_60 = fStack_60 - fVar1;
    fStack_5c = fStack_5c - fVar2;
    fStack_58 = fStack_58 - fVar3;
    fVar4 = fStack_58 * fStack_58 + fStack_5c * fStack_5c + fStack_60 * fStack_60;
    if (D_00629E70__00157D34 < fVar4) {
      fVar4 = D_00629E74__00157D34 / sqrtf(fVar4);
      fStack_58 = fStack_58 * fVar4;
      fStack_60 = fStack_60 * fVar4;
      fStack_5c = fStack_5c * fVar4;
    }
  }
  uStack_40 = 0xc400c4c4;
  fStack_50 = *(float *)param_3 + fStack_60;
  fStack_4c = *(float *)((int)param_3 + 4) + fStack_5c;
  fStack_48 = *(float *)((int)param_3 + 8) + fStack_58;
  func_003F4698__00157D34(param_3,&fStack_50,-0x3bff3b3c,D_00629E78__00157D34,0);
  uStack_3c = 0xffffffff;
  if (param_4 == (void *)0x0) {
    param_4 = &D_00628E68__00157D34;
  }
  func_003F4990__00157D34(param_3,0xffffffff,&D_00629E68__00157D34,param_4,(int)param_2 + 0x18);
  *(float *)param_1 = fVar1;
  *(float *)((int)param_1 + 4) = fVar2;
  *(float *)((int)param_1 + 8) = fVar3;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00157D34", func_00157D34);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_00157EEC {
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
extern "C" void func_001596C4__00157EEC(void *, f32) __asm__("func_001596C4");

extern "C" s32 func_00157EEC(void *param_1,float param_2) {
  int iVar1;
  s32 lVar2;
  
  func_001596C4__00157EEC(param_1,param_2);
  iVar1 = *(int *)((int)param_1 + 0x48);
  if ((iVar1 == 0) ||
     (lVar2 = (**(code_00157EEC **)(*(int *)(iVar1 + 0x10) + 0x9c))
                        (param_2,iVar1 + *(short *)(*(int *)(iVar1 + 0x10) + 0x98)), lVar2 != 0)) {
    return 1;
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00157D34", func_00157EEC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.90 */
extern "C" M2C_UNK func_00159E20__00157F58(void *) __asm__("func_00159E20");
extern "C" void *func_00166B94__00157F58(s32, s32) __asm__("func_00166B94");
extern "C" M2C_UNK func_0016708C__00157F58(void *, void *, s32, s32, s32, s32, f32, f32) __asm__("func_0016708C");
extern "C" M2C_UNK func_0030AD58__00157F58(void *) __asm__("func_0030AD58");
extern "C" s32 func_003C7EA0__00157F58(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003FC2C8__00157F58(void *, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_003FC2C8");
extern "C" s32 func_0040FD8C__00157F58(void *) __asm__("func_0040FD8C");

extern "C" void func_00157F58(void *arg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    void (*temp_5)(void *);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    s32 temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;

    func_00159E20__00157F58(arg0);
    M2C_FIELD(arg0, s8 *, 0x44) = 1;
    if (M2C_FIELD(arg0, s8 *, 0xC4) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__00157F58(temp_2);
        }
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
        temp_4 = arg0 + 0x4C;
        temp_3_2 = arg0 + 0x58;
        M2C_FIELD(arg0, f32 *, 0x4C) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x30);
        temp_2_3 = temp_2_2 + 0x30;
        temp_f4 = M2C_FIELD(temp_2_3, f32 *, 4);
        M2C_FIELD(temp_4, f32 *, 4) = temp_f4;
        temp_f5 = M2C_FIELD(temp_2_3, f32 *, 8);
        M2C_FIELD(temp_4, f32 *, 8) = temp_f5;
        temp_f4_2 = M2C_FIELD(temp_3_2, f32 *, 4) - temp_f4;
        temp_f1 = M2C_FIELD(temp_3_2, f32 *, 8) - temp_f5;
        spv0.y = temp_f4_2;
        temp_f2 = M2C_FIELD(arg0, f32 *, 0x58) - M2C_FIELD(arg0, f32 *, 0x4C);
        spv0.z = temp_f1;
        temp_f3 = (temp_f2 * temp_f2) + (temp_f4_2 * temp_f4_2) + (temp_f1 * temp_f1);
        spv0.x = temp_f2;
        if (temp_f3 > 9.9999994e-11f) {
            temp_f0 = 1.0f / sqrtf(temp_f3);
            spv0.x = temp_f2 * temp_f0;
            spv0.y = temp_f4_2 * temp_f0;
            spv0.z = temp_f1 * temp_f0;
        }
        temp_f0_2 = spv0.x * 500.0f;
        temp_f4_3 = spv0.y * 500.0f;
        temp_f3_2 = spv0.z * 500.0f;
        temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x58) + temp_f0_2;
        spv20.x = temp_f0_2;
        spv20.y = temp_f4_3;
        spv20.z = temp_f3_2;
        temp_f1_2 = M2C_FIELD(temp_3_2, f32 *, 4) + temp_f4_3;
        temp_f0_3 = M2C_FIELD(temp_3_2, f32 *, 8) + temp_f3_2;
        M2C_FIELD(arg0, f32 *, 0x58) = temp_f2_2;
        spv10.x = temp_f2_2;
        spv10.y = temp_f1_2;
        spv10.z = temp_f0_3;
        M2C_FIELD(temp_3_2, f32 *, 4) = temp_f1_2;
        M2C_FIELD(temp_3_2, f32 *, 8) = temp_f0_3;
        func_003FC2C8__00157F58(temp_4, 0x4003, 0, 0);
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_17 = M2C_FIELD(M2C_FIELD(temp_3_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60)), s32 *, 0x4C);
    temp_2_4 = func_00166B94__00157F58(func_003C7EA0__00157F58(0x298), temp_17);
    temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x10);
    M2C_FIELD(temp_2_5, void (**)(void *, s32), 0x94)(temp_2_4 + M2C_FIELD(temp_2_5, s16 *, 0x90), temp_17);
    temp_2_6 = M2C_FIELD(temp_2_4, void **, 0x10);
    M2C_FIELD(temp_2_6, void (**)(void *), 0xB4)(temp_2_4 + M2C_FIELD(temp_2_6, s16 *, 0xB0));
    M2C_FIELD(arg0, void **, 0x48) = temp_2_4;
    temp_17 = func_0040FD8C__00157F58(arg0 + 0xB8);
    func_0016708C__00157F58(M2C_FIELD(arg0, void **, 0x48), arg0 + 0x4C, M2C_FIELD(arg0, s32 *, 0xB0), M2C_FIELD(arg0, s32 *, 0xB4), temp_17, M2C_FIELD(arg0, s8 *, 0xC5) != 0, M2C_FIELD(arg0, f32 *, 0xBC), M2C_FIELD(arg0, f32 *, 0xC0));
    temp_3_4 = M2C_FIELD(arg0, void **, 0x48);
    temp_2_7 = M2C_FIELD(temp_3_4, void **, 0x10);
    temp_5 = M2C_FIELD(temp_2_7, void (**)(void *), 0x2C);
    temp_5(temp_3_4 + M2C_FIELD(temp_2_7, s16 *, 0x28));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00157D34", func_00157F58);
#endif

/* m2c --context */
extern "C" void func_00159E28__0015819C(void *) __asm__("func_00159E28");
struct func_0015819C_V1B { char pad[16]; };
struct func_0015819C_V1 : func_0015819C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(); };
struct func_0015819C_V2B { char pad[16]; };
struct func_0015819C_V2 : func_0015819C_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void f(); };
extern "C" void func_0015819C(void *arg0) {
    void (*temp_5)(void *);
    void (*temp_5_2)(void *);
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_3 != NULL) {
        temp_2 = M2C_FIELD(temp_3, void **, 0x10);
        temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x34);
        ((func_0015819C_V1 *)temp_3)->f();
        temp_3_2 = M2C_FIELD(arg0, void **, 0x48);
        temp_2_2 = M2C_FIELD(temp_3_2, void **, 0x10);
        temp_5_2 = M2C_FIELD(temp_2_2, void (**)(void *), 0x8C);
        ((func_0015819C_V2 *)temp_3_2)->f();
        M2C_FIELD(arg0, void **, 0x48) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    func_00159E28__0015819C(arg0);
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
}
