#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 46/46 seeds, cover 1.00 */
extern "C" s32 func_0012F61C__0012F4EC(void *) __asm__("func_0012F61C");
extern "C" void func_00232740__0012F4EC(s32, M2C_UNK, s32, s32, s32, s32, s32, s32) __asm__("func_00232740");
extern "C" s32 func_0030A308__0012F4EC() __asm__("func_0030A308");
extern "C" void *func_00331470__0012F4EC(s32, s32, M2C_UNK) __asm__("func_00331470");
extern "C" s32 func_003C7EA0__0012F4EC(M2C_UNK, void *, M2C_UNK) __asm__("func_003C7EA0");
extern "C" void func_00430BC0__0012F4EC(s32, void *, s32) __asm__("func_00430BC0");
extern "C" s32 D_005E2710__0012F4EC __asm__("D_005E2710");
extern "C" M2C_UNK D_00680D28__0012F4EC __asm__("D_00680D28");

extern "C" void func_0012F4EC(void *arg0) {
    s32 temp_17;
    s32 temp_6;
    void *temp_2;
    void *temp_5;

    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = func_0012F61C__0012F4EC(arg0);
    temp_5 = arg0 + 0x68;
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(&D_00680D28__0012F4EC, f32 *, 0);
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(&D_00680D28__0012F4EC, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(&D_00680D28__0012F4EC, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x7C) = 1;
    M2C_FIELD(arg0, s8 *, 0x7B) = 1;
    M2C_FIELD(arg0, s8 *, 0x78) = 0;
    M2C_FIELD(arg0, s8 *, 0x79) = 0;
    M2C_FIELD(arg0, s8 *, 0x7A) = 0;
    temp_17 = func_003C7EA0__0012F4EC(0x90, temp_5, 1);
    temp_2 = func_00331470__0012F4EC(temp_17, func_0030A308__0012F4EC(), 0);
    temp_6 = M2C_FIELD(temp_2, s32 *, 0x38);
    M2C_FIELD(arg0, s32 *, 0x74) = temp_6;
    func_00430BC0__0012F4EC(D_005E2710__0012F4EC + 0xA8, temp_2, temp_6);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, f32 *, 0x60) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_00232740__0012F4EC(M2C_FIELD(arg0, s32 *, 0x10), 0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0012F4EC);
#endif

/* m2c --context */
extern "C" s32 func_00410110__0012F5C8(void *) __asm__("func_00410110");
extern "C" void func_00430ACC__0012F5C8(s32, void *) __asm__("func_00430ACC");
extern "C" s32 D_005E2710__0012F5C8 __asm__("D_005E2710");

extern "C" void func_0012F5C8(void *arg0) {
    s32 temp_2;

    temp_2 = func_00410110__0012F5C8(arg0 + 0x74);
    if (temp_2 != 0) {
        func_00430ACC__0012F5C8(D_005E2710__0012F5C8 + 0xA8, (void *) temp_2);
    }
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}

struct Unk0012F614_0;
struct Unk0012F614_0 {
    char pad0[0xC];
    int fC;
};

extern "C" int func_0012F614(Unk0012F614_0* a4) {
    return a4->fC;
}

struct Unk0012F61C_0;
struct Unk0012F61C_1;
struct Unk0012F61C_0 {
    char pad0[0x4];
    int f4;
};
struct Unk0012F61C_1 {
    char pad0[0xC];
    Unk0012F61C_0* fC;
};

extern "C" int func_0012F61C(Unk0012F61C_1* a4) {
    return a4->fC->f4;
}

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0012F628);

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0012FCF0);

/* m2c --context */
extern "C" f32 func_001303FC__00130390(void *) __asm__("func_001303FC");
extern "C" void func_00130390(void *arg0, f32 fparg0, f32 fparg1) {
    M2C_FIELD(arg0, f32 *, 0x50) = fparg0;
    if (fparg1 <= 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x38) = fparg0;
        return;
    }
    {   /* the call may change +0x50: call first, then read it (the EE build does; ARM evaluated the read first) */
        f32 r = func_001303FC__00130390(arg0);
        M2C_FIELD(arg0, f32 *, 0x54) = (f32) ((M2C_FIELD(arg0, f32 *, 0x50) - r) / fparg1);
    }
}

struct Unk001303FC_0;
struct Unk001303FC_0 {
    char pad0[0x38];
    float f38;
};

extern "C" float func_001303FC(Unk001303FC_0* a4) {
    return a4->f38;
}

struct Unk00130404_0;
struct Unk00130404_0 {
    char pad0[0x50];
    float f50;
};

extern "C" float func_00130404(Unk00130404_0* a4) {
    return a4->f50;
}

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0013040C);

#ifdef NON_MATCHING
/* equivalent: eq 52/52 seeds, cover 1.00 */
/* ghidra */
struct code__0013091C {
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
extern "C" u32 * func_002324D0__0013091C(int, int) __asm__("func_002324D0");
extern "C" void func_00234178__0013091C(void *, void *, f32, f32, f32) __asm__("func_00234178");
extern "C" void func_0030AD58__0013091C(s32) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__0013091C(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00449180__0013091C(s32, float *, float *) __asm__("func_00449180");

extern "C" void func_0013091C(int param_1) {
  u32 uVar1;
  s32 lVar2;
  s32 lVar3;
  int iVar4;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_50 = *(u32 *)(_frame + 0x0);
  u32 &uStack_4c = *(u32 *)(_frame + 0x4);
  u32 &uStack_48 = *(u32 *)(_frame + 0x8);
  u32 &uStack_40 = *(u32 *)(_frame + 0x10);
  u32 &uStack_3c = *(u32 *)(_frame + 0x14);
  u32 &uStack_38 = *(u32 *)(_frame + 0x18);
  
  lVar2 = func_002324D0__0013091C(*(u32 *)(param_1 + 0x10),*(u32 *)(param_1 + 0x14));
  if (lVar2 != 0) {
    lVar3 = func_0040FCB8__0013091C((void *)(param_1 + 0x1c));
    if (lVar3 != 0) {
      iVar4 = (int)lVar3;
      if ((*(u32 *)(iVar4 + 8) & 0x10000000) == 0) {
        uVar1 = *(u32 *)(iVar4 + 0x30);
      }
      else {
        func_0030AD58__0013091C(lVar3);
        uVar1 = *(u32 *)(iVar4 + 0x30);
      }
      func_00449180__0013091C(&uStack_40,uVar1,param_1 + 0x20);
      *(u32 *)(param_1 + 0x2c) = uStack_40;
      *(u32 *)(param_1 + 0x30) = uStack_3c;
      *(u32 *)(param_1 + 0x34) = uStack_38;
    }
    uStack_50 = *(u32 *)(param_1 + 0x2c);
    uStack_4c = *(u32 *)(param_1 + 0x30);
    uStack_48 = *(u32 *)(param_1 + 0x34);
    func_00234178__0013091C((void *)lVar2,&uStack_50,*(float *)(param_1 + 0x5c),*(float *)(param_1 + 0x58),
                  *(float *)(param_1 + 0x60));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0013091C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_001309F8);

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_00130C44);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
extern "C" M2C_UNK func_0030AD58__00130E88(void *) __asm__("func_0030AD58");
extern "C" void *func_0040FCB8__00130E88(void *, M2C_UNK *) __asm__("func_0040FCB8");
extern "C" M2C_UNK func_00449180__00130E88(f32 *, s32, void *) __asm__("func_00449180");
extern "C" M2C_UNK D_00680D28__00130E88 __asm__("D_00680D28");

extern "C" void func_00130E88(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv10;
    s32 var_5;
    void *temp_17;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;

    if (M2C_FIELD(arg0, s8 *, 0x7A) != 0) {
        temp_17 = arg0 + 0x1C;
        if (arg1 != NULL) {
            var_5 = M2C_FIELD(arg1, s32 *, 0x38);
        } else {
            var_5 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x1C) = var_5;
        temp_2 = temp_17 + 0x10;
        temp_18 = temp_17 + 4;
        M2C_FIELD(temp_17, f32 *, 0x10) = (f32) M2C_FIELD(&D_00680D28__00130E88, f32 *, 0);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(&D_00680D28__00130E88, f32 *, 4);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(&D_00680D28__00130E88, f32 *, 8);
        M2C_FIELD(temp_17, f32 *, 4) = (f32) M2C_FIELD(&D_00680D28__00130E88, f32 *, 0);
        M2C_FIELD(temp_18, f32 *, 4) = (f32) M2C_FIELD(&D_00680D28__00130E88, f32 *, 4);
        M2C_FIELD(temp_18, f32 *, 8) = (f32) M2C_FIELD(&D_00680D28__00130E88, f32 *, 8);
        temp_2_2 = func_0040FCB8__00130E88(temp_17, &D_00680D28__00130E88);
        if (temp_2_2 != NULL) {
            if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__00130E88(temp_2_2);
            }
            func_00449180__00130E88(&spv10.x, M2C_FIELD(temp_2_2, s32 *, 0x30), temp_18);
            M2C_FIELD(temp_17, f32 *, 0x10) = spv10.x;
            M2C_FIELD(temp_2, f32 *, 4) = spv10.y;
            M2C_FIELD(temp_2, f32 *, 8) = spv10.z;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_00130E88);
#endif

extern "C" void *func_0012F61C__00130F90(void *) __asm__("func_0012F61C");
extern "C" void *func_003244C0__00130F90(void *, void *, M2C_UNK) __asm__("func_003244C0");
extern "C" M2C_UNK func_003B239C__00130F90(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__00130F90(void *, s32, M2C_UNK) __asm__("func_003B2608");

extern "C" void func_00130F90(void *arg0, s32 *arg1) {
    s64 sp[4];
    void *temp_16;

    M2C_FIELD(arg0, void **, 0x64) = NULL;
    if (M2C_FIELD(func_0012F61C__00130F90(arg0), s32 *, 4) & 4) {
        temp_16 = func_0012F61C__00130F90(arg0);
        func_003B239C__00130F90(sp);
        func_003B2608__00130F90(sp, *arg1, 0x2C);
        M2C_FIELD(arg0, void **, 0x64) = func_003244C0__00130F90(temp_16, sp, 1);
    }
    if (M2C_FIELD(arg0, void **, 0x64) == NULL) {
        M2C_FIELD(arg0, void **, 0x64) = func_0012F61C__00130F90(arg0);
    }
}

extern "C" void *func_0012F61C__0013102C(void *) __asm__("func_0012F61C");
extern "C" s32 func_003245F0__0013102C(void *, void *, M2C_UNK) __asm__("func_003245F0");

extern "C" void func_0013102C(void *arg0, void *arg1) {
    if ((M2C_FIELD(func_0012F61C__0013102C(arg0), s32 *, 4) & 4) && (func_003245F0__0013102C(func_0012F61C__0013102C(arg0), arg1, 1) != 0)) {
        M2C_FIELD(arg0, void **, 0x64) = arg1;
    }
    if (M2C_FIELD(arg0, void **, 0x64) == NULL) {
        M2C_FIELD(arg0, void **, 0x64) = func_0012F61C__0013102C(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0012F61C__001310A4(void *) __asm__("func_0012F61C");
extern "C" void func_0030AD58__001310A4(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__001310A4(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00449180__001310A4(void *, void *, void *) __asm__("func_00449180");
extern "C" void func_001310A4(void *arg0, s32 arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    s32 temp_2;
    void *temp_18;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x79) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x79) = 0;
    }
    if (M2C_FIELD(arg0, s8 *, 0x7A) != 0) {
        if (M2C_FIELD(arg0, s8 *, 0x79) != 0) {
            M2C_FIELD(arg0, s8 *, 0x4C) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 0x4C) = 1;
        }
        temp_18 = arg0 + 0x1C;
        if (M2C_FIELD(arg0, s8 *, 0x4C) != 0) {
            temp_2 = func_0040FCB8__001310A4(temp_18);
            if (temp_2 != 0) {
                if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                    func_0030AD58__001310A4((void *) temp_2);
                }
                func_00449180__001310A4(&spv20.x, M2C_FIELD(temp_2, void **, 0x30), arg0 + 0x20);
                temp_2_2 = arg0 + 0x2C;
                M2C_FIELD(arg0, f32 *, 0x2C) = spv20.x;
                M2C_FIELD(temp_2_2, f32 *, 4) = spv20.y;
                M2C_FIELD(temp_2_2, f32 *, 8) = spv20.z;
            }
            temp_2_3 = temp_18 + 0x10;
            spv10.x = M2C_FIELD(temp_18, f32 *, 0x10);
            spv10.y = M2C_FIELD(temp_2_3, f32 *, 4);
            spv10.z = M2C_FIELD(temp_2_3, f32 *, 8);
            temp_2_4 = func_0012F61C__001310A4(arg0);
            if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
                func_0030AD58__001310A4(temp_2_4);
            }
            temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x30);
            temp_f0 = spv10.x - M2C_FIELD(temp_2_5, f32 *, 0x30);
            temp_2_6 = temp_2_5 + 0x30;
            temp_f1 = spv10.y - M2C_FIELD(temp_2_6, f32 *, 4);
            temp_f2 = spv10.z - M2C_FIELD(temp_2_6, f32 *, 8);
            spv0.x = temp_f0;
            spv0.y = temp_f1;
            spv0.z = temp_f2;
            M2C_FIELD(temp_18, f32 *, 0x1C) = sqrtf((temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f2 * temp_f2));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_001310A4);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: returns the angle (was void), table read as float (was s32) */
/* equivalent: eq 64/64 seeds, cover 0.85 */
/* m2c --context */
extern "C" s32 func_0012F61C__00131210(void *) __asm__("func_0012F61C");
extern "C" M2C_UNK func_0030AD58__00131210(void *) __asm__("func_0030AD58");
extern "C" f32 func_00584E48__00131210(f32, f32) __asm__("func_00584E48");
extern "C" s32 D_00605CB0__00131210 __asm__("D_00605CB0");

extern "C" f32 func_00131210(void *arg0) {
    f32 sp4;
    f32 sp8;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 temp_f1;
    f32 temp_f3;
    f32 var_f0;
    f32 var_f12;
    f32 var_f12_2;
    f32 var_f1;
    s32 temp_f1_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;

    temp_2 = func_0012F61C__00131210(arg0);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__00131210(temp_2);
    }
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    temp_2_3 = temp_2_2 + 0x20;
    sp4 = M2C_FIELD(temp_2_3, f32 *, 4);
    sp8 = M2C_FIELD(temp_2_3, f32 *, 8);
    temp_2_4 = func_0012F61C__00131210(arg0);
    if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
        func_0030AD58__00131210(temp_2_4);
    }
    temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x30);
    sp10 = M2C_FIELD(temp_2_5, f32 *, 0x10);
    temp_2_6 = temp_2_5 + 0x10;
    temp_f3 = M2C_FIELD(temp_2_6, f32 *, 4);
    sp14 = temp_f3;
    sp18 = M2C_FIELD(temp_2_6, f32 *, 8);
    if ((temp_f3 != 0.0f) || (var_f12 = 0.0f, (sp4 != 0.0f))) {
        temp_f1 = sp4 / sqrtf((temp_f3 * temp_f3) + (sp4 * sp4));
        if (temp_f1 > 1.0f) {
            var_f1 = 0.0f;
        } else if (temp_f1 < -1.0f) {
            var_f1 = 3.1415927f;
        } else {
            temp_f1_2 = (s32) (temp_f1 * 3071.0f);
            if (temp_f1 < 0.0f) {
                var_f0 = -*(f32 *)(D_00605CB0__00131210 - (temp_f1_2 * 4));
            } else {
                var_f0 = *(f32 *)((temp_f1_2 * 4) + D_00605CB0__00131210);
            }
            var_f1 = fabsf(var_f0 - 1.5707964f);
        }
        if (temp_f3 < 0.0f) {
            var_f1 = -var_f1;
        }
        var_f12 = var_f1;
    }
    if (var_f12 < 0.0f) {
        var_f12_2 = fabsf(var_f12);
    } else {
        var_f12_2 = 6.2831855f - var_f12;
    }
    if (var_f12_2 >= 0.0f) {
        return func_00584E48__00131210(var_f12_2, 6.2831855f);
    } else {
        return 6.2831855f - func_00584E48__00131210(-var_f12_2, 6.2831855f);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_00131210);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0013144C(...);
extern "C" u32 D_006273B8__0013144C __asm__("D_006273B8");
extern "C" u32 D_006273BC__0013144C __asm__("D_006273BC");
extern "C" u8 D_00627838__0013144C __asm__("D_00627838");

extern "C" s32 func_0013144C(s32 param_1) {
  u32 uVar1;
  u32 uVar2;
  u32 *puVar3;
  
  puVar3 = (u32 *)param_1;
  puVar3[2] = 0;
  uVar2 = D_006273BC__0013144C;
  uVar1 = D_006273B8__0013144C;
  puVar3[0x12] = &D_00627838__0013144C;
  puVar3[3] = uVar1;
  puVar3[4] = uVar2;
  puVar3[6] = 0;
  puVar3[5] = puVar3[2];
  puVar3[7] = 0;
  puVar3[8] = uVar1;
  puVar3[9] = uVar2;
  puVar3[0xb] = 0;
  puVar3[10] = puVar3[7];
  puVar3[0xc] = 0;
  puVar3[0xd] = uVar1;
  puVar3[0xe] = uVar2;
  puVar3[0x10] = 0;
  puVar3[0xf] = puVar3[0xc];
  puVar3[2] = uVar1;
  *(u8 *)(puVar3 + 0x11) = 0;
  puVar3[1] = 0;
  *puVar3 = 0;
  puVar3[3] = 0;
  puVar3[4] = uVar2;
  puVar3[6] = 0;
  puVar3[5] = puVar3[2];
  puVar3[7] = uVar1;
  puVar3[8] = 0;
  puVar3[9] = uVar2;
  puVar3[10] = puVar3[7];
  puVar3[0xb] = 0;
  puVar3[0xc] = uVar1;
  puVar3[0xe] = uVar2;
  puVar3[0xd] = 0;
  puVar3[0x10] = 0;
  puVar3[0xf] = puVar3[0xc];
  *(u8 *)(puVar3 + 0x11) = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0013144C);
#endif

struct Unk00131524_0;
struct Unk00131524_1;
struct Unk00131524_0 {
    float f0;
    float f4;
    float f8;
};
struct Unk00131524_1 {
    char pad0[0x8];
    float f8;
    char padC[0x10];
    float f1C;
    char pad20[0x10];
    float f30;
};

extern "C" void func_00131524(Unk00131524_1* a4, Unk00131524_0* a5) {
    a4->f8 = a5->f0;
    a4->f1C = a5->f4;
    a4->f30 = a5->f8;
}
