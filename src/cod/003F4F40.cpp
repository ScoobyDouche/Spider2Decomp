#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F4F40);

INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F54DC);

INCLUDE_RODATA("asm/nonmatchings/cod/003F4F40", D_00661DF4);

INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F5804);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_003F5C70 {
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
extern "C" float D_00661E1C__003F5C70 __asm__("D_00661E1C");
extern "C" float D_006864F0__003F5C70 __asm__("D_006864F0");
extern "C" float D_00661E20__003F5C70 __asm__("D_00661E20");
extern "C" float D_006864F8__003F5C70 __asm__("D_006864F8");
extern "C" float D_006864F4__003F5C70 __asm__("D_006864F4");
extern "C" void func_003F5804__003F5C70(s32, void *, void *, void *, void *) __asm__("func_003F5804");
extern "C" void func_003F5E04__003F5C70(s32, s32, s32) __asm__("func_003F5E04");

extern "C" void func_003F5C70(void *param_1,void *param_2,void *param_3,void *param_4) {
  float fVar1;
  float fVar2;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_70 = *(float *)(_frame + 0x0);
  float &fStack_6c = *(float *)(_frame + 0x4);
  float &fStack_68 = *(float *)(_frame + 0x8);
  u8 (&auStack_60)[64] = *(u8 (*)[64])(_frame + 0x10);
  
  *(u32 *)((int)param_1 + 8) = *(u32 *)param_2;
  fVar1 = D_00661E1C__003F5C70;
  *(u32 *)((int)param_1 + 0xc) = *(u32 *)((int)param_2 + 4);
  *(u32 *)((int)param_1 + 0x10) = *(u32 *)((int)param_2 + 8);
  *(u32 *)((int)param_1 + 0x14) = *(u32 *)param_4;
  *(u32 *)((int)param_1 + 0x18) = *(u32 *)((int)param_4 + 4);
  *(u32 *)((int)param_1 + 0x1c) = *(u32 *)((int)param_4 + 8);
  fStack_70 = *(float *)param_3 - *(float *)param_2;
  fStack_6c = *(float *)((int)param_3 + 4) - *(float *)((int)param_2 + 4);
  fStack_68 = *(float *)((int)param_3 + 8) - *(float *)((int)param_2 + 8);
  fVar2 = sqrtf(fStack_68 * fStack_68 + fStack_6c * fStack_6c + fStack_70 * fStack_70);
  if (fVar2 <= fVar1) {
    fStack_70 = D_006864F0__003F5C70;
    fStack_6c = D_006864F4__003F5C70;
    fStack_68 = D_006864F8__003F5C70;
    fVar2 = D_00661E20__003F5C70;
  }
  fVar2 = D_00661E20__003F5C70 / fVar2;
  *(float *)((int)param_1 + 0x20) = fStack_70 * fVar2;
  *(float *)((int)param_1 + 0x24) = fStack_6c * fVar2;
  *(float *)((int)param_1 + 0x28) = fStack_68 * fVar2;
  func_003F5804__003F5C70((s32)(int)param_1,auStack_60,param_2,param_3,param_4);
  func_003F5E04__003F5C70((s32)(int)param_1,1,(s32)(int)auStack_60);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F5C70);
#endif

extern "C" M2C_UNK func_003F5804__003F5DD8(void *, s32, s32, s32, s32) __asm__("func_003F5804");

extern "C" void func_003F5DD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003F5804__003F5DD8(arg0, arg0 + 0x30, arg1, arg2, arg3);
}

INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F5E04);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_003F6620 {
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
extern "C" float D_00661E24__003F6620 __asm__("D_00661E24");
extern "C" u32 D_00661E28__003F6620 __asm__("D_00661E28");
extern "C" void func_003F5E04__003F6620(s32, s32, s32) __asm__("func_003F5E04");
extern "C" s32 func_0050CA58__003F6620() __asm__("func_0050CA58");
extern "C" s32 func_0050CA60__003F6620() __asm__("func_0050CA60");

extern "C" void func_003F6620(void *param_1,float param_2,float param_3,float param_4,float param_5) {
  s32 lVar1;
  s32 lVar2;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_60)[6] = *(float (*)[6])(_frame + 0x0);
  u32 &uStack_48 = *(u32 *)(_frame + 0x18);
  u32 &uStack_44 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_40 = *(u32 *)(_frame + 0x20);
  u32 &uStack_3c = *(u32 *)(_frame + 0x24);
  u32 &uStack_38 = *(u32 *)(_frame + 0x28);
  u32 &uStack_34 = *(u32 *)(_frame + 0x2C);
  float &fStack_30 = *(float *)(_frame + 0x30);
  float &fStack_2c = *(float *)(_frame + 0x34);
  u32 &uStack_28 = *(u32 *)(_frame + 0x38);
  u32 &uStack_24 = *(u32 *)(_frame + 0x3C);
  
  *(float *)((int)param_1 + 0x7c) = param_4;
  *(float *)((int)param_1 + 0x80) = param_5;
  *(float *)((int)param_1 + 0x78) = param_3;
  *(float *)((int)param_1 + 0x74) = param_2;
  *(float *)((int)param_1 + 0x84) = param_5 - param_4;
  lVar1 = func_0050CA58__003F6620();
  lVar2 = func_0050CA60__003F6620();
  afStack_60[1] = 0.0f;
  afStack_60[0] = (float)(int)lVar1 * D_00661E24__003F6620;
  afStack_60[5] = (float)-(int)lVar2 * D_00661E24__003F6620;
  afStack_60[2] = 0.0f;
  afStack_60[3] = 0.0f;
  afStack_60[4] = 0.0f;
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_38 = D_00661E28__003F6620;
  uStack_24 = D_00661E28__003F6620;
  uStack_28 = 0;
  fStack_30 = param_2;
  fStack_2c = param_3;
  func_003F5E04__003F6620((s32)(int)param_1,4,(s32)(int)afStack_60);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F6620);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" f32 D_00661E34__003F6714 __asm__("D_00661E34");

extern "C" s32 *func_003F6714(void *arg0) {
    f32 sp0;
    s32 sp4;
    M2C_UNK32 sp8;
    M2C_UNK32 spC;
    f32 temp_f0;
    f32 var_f0;
    void *temp_2;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp_3 = arg0 + 0x14;
    M2C_FIELD(arg0, f32 *, 4) = 1.0f;
    temp_2 = arg0 + 4;
    M2C_FIELD(temp_2, f32 *, 0xC) = 1.0f;
    M2C_FIELD(temp_2, f32 *, 4) = 1.0f;
    M2C_FIELD(temp_2, f32 *, 8) = 1.0f;
    sp0 = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x28) = 16.0f;
    M2C_FIELD(arg0, f32 *, 0x24) = 1.0f;
    sp8 = 0;
    spC = 0;
    sp4 = 0;
    M2C_FIELD(arg0, f32 *, 0x14) = sp0;
    M2C_FIELD(temp_3, f32 *, 4) = sp0;
    M2C_FIELD(temp_3, M2C_UNK32 *, 8) = sp8;
    M2C_FIELD(temp_3, M2C_UNK32 *, 0xC) = spC;
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x28) - M2C_FIELD(arg0, f32 *, 0x24);
    if (temp_f0 != sp0) {
        var_f0 = 1.0f / temp_f0;
    } else {
        var_f0 = D_00661E34__003F6714;
    }
    M2C_FIELD(arg0, f32 *, 0x2C) = var_f0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 1;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F6714);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003F4F40", D_00661E34);

extern "C" void func_003F67D8(void *arg0, f32 fparg0) {
    f32 temp_f2;

    temp_f2 = M2C_FIELD(arg0, f32 *, 0x28) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x24) = fparg0;
    if (temp_f2 != 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (1.0f / temp_f2);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x2C) = 1e10f;
}

/* m2c --context */

extern "C" void func_003F6828(void *arg0, f32 fparg0) {
    f32 temp_f2;

    temp_f2 = fparg0 - M2C_FIELD(arg0, f32 *, 0x24);
    M2C_FIELD(arg0, f32 *, 0x28) = fparg0;
    if (temp_f2 != 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (1.0f / temp_f2);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) 1e+10f;
}

INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F6878);

/* m2c --context */
extern "C" s32 * func_0030FFD8__003F69C8(void *, s32, s32) __asm__("func_0030FFD8");
extern "C" s32 * func_003F6714__003F69C8(void *) __asm__("func_003F6714");
extern "C" void *func_003C7EA0__003F69C8(M2C_UNK) __asm__("func_003C7EA0");
extern "C" s32 D_005E1CB8__003F69C8 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00665BC8__003F69C8 __asm__("D_00665BC8");

extern "C" s32 *func_003F69C8(void *arg0, s32 arg1, s32 arg2) {
    func_0030FFD8__003F69C8(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0) = &D_00665BC8__003F69C8;
    if (D_005E1CB8__003F69C8 == 0) {
        M2C_SFIELD(arg0, s32 **, 0x90) = func_003F6714__003F69C8(func_003C7EA0__003F69C8(0x48));
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_00310028(void *, s32);
extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_00665BC8;

extern "C" void func_003F6A1C(void *arg0, s32 arg1) {
    s32 temp_4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00665BC8;
    if (D_005E1CB8 == 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x90);
        if (temp_4 != 0) {
            func_003C7EF0(temp_4);
        }
    }
    func_00310028(arg0, arg1);
}

extern "C" void func_003F6A80(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_0030AD58__003F6A88(void *) __asm__("func_0030AD58");
extern "C" struct V3_003F6A88 { f32 x, y, z;
  V3_003F6A88() {}
  V3_003F6A88(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_003F6A88 operator-(const V3_003F6A88 &o) const { return V3_003F6A88(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" f32 func_003F6A88(void *arg0, void *arg1) {
    void *temp_2;
    void *temp_2_2;

    if (*M2C_FIELD(arg0, s32 **, 0x90) != 2) {
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__003F6A88(arg0);
        }
        temp_2 = M2C_FIELD(arg0, void **, 0x30);
        temp_2_2 = temp_2 + 0x30;
        V3_003F6A88 v3d = *(V3_003F6A88 *)((char *)arg1 + 0) - *(V3_003F6A88 *)((char *)temp_2 + 48);
        return sqrtf(v3d.lenSq());
    }
    return 0.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F6A88);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__003F6B38(void *) __asm__("func_0030AD58");
extern "C" struct V3_003F6B38 { f32 x, y, z;
  V3_003F6B38() {}
  V3_003F6B38(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_003F6B38 operator-(const V3_003F6B38 &o) const { return V3_003F6B38(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" f32 func_003F6B38(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f5;
    void *temp_2;
    void *temp_2_2;

    if (*M2C_FIELD(arg0, s32 **, 0x90) != 2) {
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__003F6B38(arg0);
        }
        temp_2 = M2C_FIELD(arg0, void **, 0x30);
        V3_003F6B38 v3d = *(V3_003F6B38 *)((char *)arg1 + 0) - *(V3_003F6B38 *)((char *)temp_2 + 48);
        temp_2_2 = temp_2 + 0x30;
        temp_f5 = M2C_FIELD(arg1, f32 *, 0xC);
        temp_f0 = v3d.lenSq();
        if ((temp_f5 * temp_f5) < temp_f0) {
            return sqrtf(temp_f0) - temp_f5;
        }
        goto block_5;
    }
block_5:
    return 0.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F6B38);
#endif

extern "C" void func_003F6C00(void) {
}

extern "C" M2C_UNK func_00310098(s32);
extern "C" M2C_UNK func_003108F0();

extern "C" void func_003F6C08(s32 arg0) {
    func_003108F0();
    func_00310098(arg0);
}

extern "C" M2C_UNK func_00311230__003F6C34(void *) __asm__("func_00311230");
extern "C" M2C_UNK func_003F6878__003F6C34(s32, s32, s32, s32 *) __asm__("func_003F6878");

extern "C" void func_003F6C34(void *arg0, s32 arg1, s32, s32 *arg3) {
    s32 temp_5;
    u32 temp_2;

    func_00311230__003F6C34(arg0);
    temp_5 = *arg3;
    temp_2 = 4 - (temp_5 & 3);
    if (temp_2 < 4U) {
        *arg3 = temp_5 + temp_2;
    }
    M2C_FIELD(arg0, s32 *, 0x90) = (s32) *arg3;
    *arg3 += 0x48;
    func_003F6878__003F6C34((M2C_FIELD(arg0, s32 *, 0x90)), arg1, (M2C_FIELD(arg0, s32 *, 0x90)), arg3);
}

/* ghidra */
typedef void code(...);
extern "C" int D_005E545C;

extern "C" void func_003F6CB8(int param_1)
{
  int iVar1;
  if (!((*((int *) (param_1 + 8))) == 0))
  {
    *((u32 *) ((*((int *) (param_1 + 8))) + 4)) = *((u32 *) (param_1 + 4));
  }
  else
  {
    if (D_005E545C != param_1)
    {
      iVar1 = *((int *) (param_1 + 4));
      goto LAB_003f6ce8;
    }
    D_005E545C = *((int *) (param_1 + 4));
  }
  iVar1 = *((int *) (param_1 + 4));
  LAB_003f6ce8:
  if (!(!(iVar1 == 0)))
  {
    *((u32 *) (param_1 + 8)) = 0;
  }
  else
  {
    *((u32 *) (iVar1 + 8)) = *((u32 *) (8 + param_1));
    *((u32 *) (param_1 + 8)) = 0;
  }

  *((u32 *) (param_1 + 4)) = 0;
  return;
}

__asm__(".section .rodata\n"
        "    .float 1\n"
        ".section .text");
