#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 431/431 seeds, cover 0.98; arm 24/24 states, cover 0.81 (drafted by LLM) */
extern "C" u8 D_00642360__0028EA24[] __asm__("D_00642360");
extern "C" u8 D_00642378__0028EA24[] __asm__("D_00642378");
extern "C" u8 D_00683080__0028EA24[] __asm__("D_00683080");
extern "C" void *func_0013E0E4__0028EA24(void *) __asm__("func_0013E0E4");
extern "C" void func_00260378__0028EA24(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00260378");
extern "C" void func_0028BC40__0028EA24(void *, void *, f32) __asm__("func_0028BC40");
extern "C" void func_0028EE40__0028EA24(void *, s32) __asm__("func_0028EE40");
extern "C" void func_00302A60__0028EA24(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_0030AD58__0028EA24(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__0028EA24(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_00314594__0028EA24(void *, f32) __asm__("func_00314594");
extern "C" void func_003153C4__0028EA24(void *, void *) __asm__("func_003153C4");
extern "C" void func_00448F88__0028EA24(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_0044A548__0028EA24(void *, void *, f32) __asm__("func_0044A548");
extern "C" void func_00457AB0__0028EA24(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0028EA24(void *, s32) __asm__("func_00457DD0");

extern "C" void func_0028EA24(void *a0_arg, s32 a1) {
    u64 frame[0x12];
    u8 *sp = (u8 *)frame;
    u8 *a0 = (u8 *)a0_arg;
    u8 *s1 = (u8 *)func_0013E0E4__0028EA24(a0);
    func_0028EE40__0028EA24(a0, 4);
    *(f32 *)(a0 + 0x1E48) = 0.7f;

    if (a1 != 0) {
        func_003153C4__0028EA24(s1, sp + 0x10);
        f32 scale = *(f32 *)(a0 + 0x6FC);
        f32 vx = scale * *(f32 *)(sp + 0x10);
        f32 vy = scale * *(f32 *)(sp + 0x14);
        f32 vz = scale * *(f32 *)(sp + 0x18);
        *(f32 *)(sp + 0x30) = vx;
        *(f32 *)(sp + 0x34) = vy;
        *(f32 *)(sp + 0x38) = vz;

        f32 wx = vx * 0.4f;
        f32 wy = vy * 0.4f;
        f32 wz = vz * 0.4f;
        *(f32 *)(sp + 0x20) = wx;
        *(f32 *)(sp + 0x24) = wy;
        *(f32 *)(sp + 0x28) = wz;
        *(f32 *)(a0 + 0x1D1C) = wx;
        *(f32 *)(a0 + 0x1D20) = wy;
        *(f32 *)(a0 + 0x1D24) = wz;

        f32 len_sq = wx * wx + wy * wy + wz * wz;
        f32 len = EE_SQRT(len_sq);
        if (8.0f < len) {
            if (1.0e-10f < len_sq) {
                f32 inv = EE_DIV(1.0f, len) * 8.0f;
                *(f32 *)(a0 + 0x1D1C) = wx * inv;
                *(f32 *)(a0 + 0x1D20) = *(f32 *)(a0 + 0x1D20) * inv;
                *(f32 *)(a0 + 0x1D24) = *(f32 *)(a0 + 0x1D24) * inv;
            }
        }

        *(s8 *)(a0 + 0x1EC3) = 1;
        func_0028BC40__0028EA24(sp + 0x20, a0 + 0x1DB4, *(f32 *)(a0 + 0x1DD0));
        u8 *vt = *(u8 **)s1;
        void *vret = ((void *(*)(void *))*(u32 *)(vt + 0x234))(s1 + *(s16 *)(vt + 0x230));
        func_00302A60__0028EA24(vret, sp + 0x20, 0);
    }

    if ((*(u32 *)(s1 + 8) & 0x10000000) != 0) {
        func_0030AD58__0028EA24(s1);
    }
    u8 *mat = *(u8 **)(s1 + 0x30);
    *(f32 *)(sp + 0x10) = *(f32 *)(mat + 0x20);
    *(f32 *)(sp + 0x14) = *(f32 *)(mat + 0x24);
    *(f32 *)(sp + 0x18) = *(f32 *)(mat + 0x28);
    *(f32 *)(sp + 0x20) = *(f32 *)(sp + 0x10);
    *(f32 *)(sp + 0x24) = *(f32 *)(sp + 0x14);
    *(f32 *)(sp + 0x28) = *(f32 *)(sp + 0x18);
    *(f32 *)(sp + 0x40) = *(f32 *)(D_00683080__0028EA24 + 0);
    *(f32 *)(sp + 0x44) = *(f32 *)(D_00683080__0028EA24 + 4);
    *(f32 *)(sp + 0x48) = *(f32 *)(D_00683080__0028EA24 + 8);

    if (func_0044A548__0028EA24(sp + 0x20, sp + 0x40, 0.01f) != 0) {
        if ((*(u32 *)(s1 + 8) & 0x10000000) != 0) {
            func_0030AD58__0028EA24(s1);
        }
        mat = *(u8 **)(s1 + 0x30);
        *(f32 *)(sp + 0x10) = *(f32 *)(mat + 0x10);
        *(f32 *)(sp + 0x14) = *(f32 *)(mat + 0x14);
        *(f32 *)(sp + 0x18) = *(f32 *)(mat + 0x18);
    }

    if ((*(u32 *)(s1 + 8) & 0x10000000) != 0) {
        func_0030AD58__0028EA24(s1);
    }
    mat = *(u8 **)(s1 + 0x30);
    func_00448F88__0028EA24(sp + 0x50, sp + 0x10, D_00683080__0028EA24, mat + 0x30);
    func_0030C9E8__0028EA24(s1, sp + 0x50);

    u8 *obj = (u8 *)func_0013E0E4__0028EA24(a0);
    u8 *vt2 = *(u8 **)obj;
    ((void (*)(void *, s32))*(u32 *)(vt2 + 0x474))(obj + *(s16 *)(vt2 + 0x470), 2);

    if ((*(u32 *)(s1 + 8) & 0x10000000) != 0) {
        func_0030AD58__0028EA24(s1);
    }
    mat = *(u8 **)(s1 + 0x30);

    f32 ax = *(f32 *)(a0 + 0x1D58);
    f32 ay = *(f32 *)(a0 + 0x1D5C);
    f32 az = *(f32 *)(a0 + 0x1D60);
    f32 bx = *(f32 *)(mat + 0x20);
    f32 by = *(f32 *)(mat + 0x24);
    f32 bz = *(f32 *)(mat + 0x28);

    f32 cy = az * bx - ax * bz;
    f32 cz = ax * by - ay * bx;
    f32 cx = ay * bz - az * by;
    *(f32 *)(sp + 0x20) = cx;
    *(f32 *)(sp + 0x24) = cy;
    *(f32 *)(sp + 0x28) = cz;
    *(f32 *)(sp + 0x30) = cx;
    *(f32 *)(sp + 0x34) = cy;
    *(f32 *)(sp + 0x38) = cz;

    if (cy < 0.0f) {
        func_00457AB0__0028EA24(sp + 0x30, D_00642360__0028EA24, -1);
        func_00260378__0028EA24(a0, sp + 0x30, 3, 0x201, 0, 0, 0, 0, 1);
        func_00457DD0__0028EA24(sp + 0x30, 2);
    } else {
        func_00457AB0__0028EA24(sp + 0x30, D_00642378__0028EA24, -1);
        func_00260378__0028EA24(a0, sp + 0x30, 3, 0x201, 0, 0, 0, 0, 1);
        func_00457DD0__0028EA24(sp + 0x30, 2);
    }

    func_00314594__0028EA24(s1, 0.0f);
    if (a1 != 0) {
        *(s8 *)(a0 + 0x1F1E) = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_0028EA24);
#endif

struct V_0028EE40 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44();virtual void _v1_45();virtual void _v1_46();virtual void _v1_47();virtual void _v1_48();virtual void _v1_49();virtual void _v1_50();virtual void _v1_51();virtual void _v1_52();virtual void _v1_53();virtual void _v1_54();virtual void _v1_55();virtual void _v1_56();virtual void _v1_57();virtual void _v1_58();virtual void _v1_59();virtual void _v1_60();virtual void _v1_61();virtual void _v1_62();virtual void _v1_63();virtual void _v1_64();virtual void _v1_65();virtual void _v1_66();virtual void _v1_67();virtual void _v1_68(); virtual void *f(); };
extern "C" V_0028EE40 *func_0013E0E4__0028EE40(void *) __asm__("func_0013E0E4");
extern "C" void func_00303644__0028EE40(void *, s32) __asm__("func_00303644");
extern "C" void func_0028EE40(void *arg0, s32 arg1) {
    V_0028EE40 *v = func_0013E0E4__0028EE40(arg0);
    func_00303644__0028EE40(v->f(), 1);
    void *temp_3_2 = (char *)arg0 + 0x18C0;
    M2C_FIELD(arg0, s32 *, 0x18C0) = (s32) M2C_FIELD(temp_3_2, s32 *, 4);
    M2C_FIELD(temp_3_2, s32 *, 4) = arg1;
}

/* m2c --context */
extern "C" s32 func_0013E0E4__0028EEA0(void *) __asm__("func_0013E0E4");
extern "C" void func_0028EE40__0028EEA0(void *, s32) __asm__("func_0028EE40");
extern "C" M2C_UNK func_0030AD58__0028EEA0(void *) __asm__("func_0030AD58");

extern "C" void func_0028EEA0(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    temp_2 = func_0013E0E4__0028EEA0(arg0);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0028EEA0(temp_2);
    }
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    temp_3 = arg0 + 0x19B8;
    M2C_FIELD(arg0, f32 *, 0x19B8) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x20);
    temp_2_3 = temp_2_2 + 0x20;
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    func_0028EE40__0028EEA0(arg0, 2);
}

/* m2c --context */
extern "C" s32 * func_0028BC40__0028EF1C(void *, void *, f32) __asm__("func_0028BC40");
extern "C" void func_0028D180__0028EF1C(void *, f32) __asm__("func_0028D180");
extern "C" void func_0028EF1C(void *arg0, f32 fparg0) {
    s64 sp[2];
    f32 temp_f1;
    f32 temp_f2;

    func_0028BC40__0028EF1C(sp, arg0 + 0x1DB4, fparg0);
    func_0028D180__0028EF1C(arg0, sqrtf(((*(f32 *)((u8 *)sp + 0x0)) * (*(f32 *)((u8 *)sp + 0x0))) + ((*(f32 *)((u8 *)sp + 0x4)) * (*(f32 *)((u8 *)sp + 0x4))) + ((*(f32 *)((u8 *)sp + 0x8)) * (*(f32 *)((u8 *)sp + 0x8)))));
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x71C);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x1DF8) + (temp_f2 * 0.4f);
    M2C_FIELD(arg0, f32 *, 0x1DF8) = temp_f1;
    if (temp_f2 <= temp_f1) {
        M2C_FIELD(arg0, f32 *, 0x1DF8) = temp_f2;
    }
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        ".section .text");

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.91 */
/* ghidra */
struct code_0028EFA4 {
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
extern "C" s32 func_00256BA0__0028EFA4(void *, s32) __asm__("func_00256BA0");
extern "C" void func_0028EA24__0028EFA4(void *, s32, f32) __asm__("func_0028EA24");

extern "C" s32 func_0028EFA4(void *param_1,s32 param_2,float param_3) {
  char cVar1;
  u16 uVar2;
  s32 lVar3;
  float fVar4;
  
  if ((*(u16 *)((int)param_1 + 0x16ce) & 0x10) == 0) {
    uVar2 = *(u16 *)((int)param_1 + 0x16ce) >> 2 & 1;
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    uVar2 = 0;
    if ((*(u16 *)((int)param_1 + 0x16ce) & 0x10) == 0) {
      uVar2 = *(u16 *)((int)param_1 + 0x16ce) & 1;
    }
    if (uVar2 == 0) {
      fVar4 = *(float *)((int)param_1 + 0x1b8c);
      goto LAB_0028f028;
    }
    *(u8 *)((int)param_1 + 0x1f0e) = 0;
    *(u32 *)((int)param_1 + 0x1b8c) = 0;
  }
  else {
    *(u8 *)((int)param_1 + 0x1f0e) = 1;
    *(u32 *)((int)param_1 + 0x1b8c) = *(u32 *)((int)param_1 + 0x1e70);
  }
  fVar4 = *(float *)((int)param_1 + 0x1b8c);
LAB_0028f028:
  if (0.0f < fVar4) {
    *(float *)((int)param_1 + 0x1b8c) = fVar4 - param_3;
    if (fVar4 - param_3 <= 0.0f) {
      *(u8 *)((int)param_1 + 0x1ec7) = 1;
    }
    cVar1 = *(char *)((int)param_1 + 0x1ec7);
  }
  else {
    cVar1 = *(char *)((int)param_1 + 0x1ec7);
  }
  if (cVar1 == '\0') {
    lVar3 = func_00256BA0__0028EFA4(param_1,param_2);
    if (lVar3 == 0) {
      return 0;
    }
    cVar1 = *(char *)((int)param_1 + 0x1ed1);
  }
  else {
    cVar1 = *(char *)((int)param_1 + 0x1ed1);
  }
  lVar3 = 0;
  if ((cVar1 == '\0') && (lVar3 = 0, *(char *)((int)param_1 + 0x1ed2) == '\0')) {
    func_0028EA24__0028EFA4(param_1,1,param_3);
    lVar3 = 1;
  }
  return lVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_0028EFA4);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006423B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006423C0);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" u8 * func_0013E0E4__0028F0B4(void *) __asm__("func_0013E0E4");
extern "C" void func_0028BCC4__0028F0B4(void *, void *, f32) __asm__("func_0028BCC4");
extern "C" void func_0029F80C__0028F0B4(void *) __asm__("func_0029F80C");
extern "C" void func_0030AD58__0028F0B4(void *) __asm__("func_0030AD58");
extern "C" void func_004193C4__0028F0B4(void *, void *, f32) __asm__("func_004193C4");
extern "C" void func_004194C0__0028F0B4(void *, void *, f32) __asm__("func_004194C0");
extern "C" void func_004195A8__0028F0B4(void *, void *, f32) __asm__("func_004195A8");
extern "C" void func_00419690__0028F0B4(void *, void *, f32) __asm__("func_00419690");
extern "C" void func_00419A1C__0028F0B4(void *) __asm__("func_00419A1C");
extern "C" f32 D_006423B0__0028F0B4[] __asm__("D_006423B0");
extern "C" f32 D_006423C0__0028F0B4[] __asm__("D_006423C0");
extern "C" f32 D_00683080__0028F0B4[] __asm__("D_00683080");
extern "C" f32 D_006830A0__0028F0B4[] __asm__("D_006830A0");
extern "C" f32 D_006423CC__0028F0B4 __asm__("D_006423CC");
extern "C" f32 D_006423D0__0028F0B4 __asm__("D_006423D0");
extern "C" f32 D_006423D4__0028F0B4 __asm__("D_006423D4");
extern "C" f32 D_006423D8__0028F0B4 __asm__("D_006423D8");
extern "C" f32 D_006423DC__0028F0B4 __asm__("D_006423DC");
extern "C" f32 D_006423E0__0028F0B4 __asm__("D_006423E0");

static inline void put_0028F0B4(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_0028F0B4(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_0028F0B4(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_0028F0B4(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_0028F0B4(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
#define P_0028F0B4(o, at) (*(u8 **)((o) + (at)))
#define W_0028F0B4(o, at) (*(s32 *)((o) + (at)))
#define F_0028F0B4(o, at) (*(f32 *)((o) + (at)))
static inline f32 *place_0028F0B4(u8 *o) {
    if (W_0028F0B4(o, 8) & 0x10000000) func_0030AD58__0028F0B4(o);
    return (f32 *)P_0028F0B4(o, 0x30);
}
/* which way to the next limb */
static inline void toward_0028F0B4(f32 *to, u8 *next, u8 *limb) {
    f32 *a, len;
    if (next == 0 || limb == 0) {
        put_0028F0B4(to, D_006830A0__0028F0B4);
        return;
    }
    a = place_0028F0B4(next) + 12;
    sub_0028F0B4(to, a, place_0028F0B4(limb) + 12);
    len = dot_0028F0B4(to, to);
    if (D_006423D4__0028F0B4 < len) times_0028F0B4(to, to, EE_RSQRT(D_006423D8__0028F0B4, len));
}
/* keeps the body's trailing points where they belong */
extern "C" void func_0028F0B4(u8 *self, f32 dt) {
    f32 at[4] __attribute__((aligned(16))), from[4] __attribute__((aligned(16))), d[4] __attribute__((aligned(16))), up[3], turn[3], pull[3], a[3], b[3];
    f32 *m, late, far, now;
    u8 *limb[4], *body, *trail = self + 0xF10;
    s32 i;

    func_0029F80C__0028F0B4(self);
    func_00419A1C__0028F0B4(trail);
    body = func_0013E0E4__0028F0B4(self);
    m = place_0028F0B4(body);
    put_0028F0B4(turn, D_006423B0__0028F0B4);
    put_0028F0B4(up, D_00683080__0028F0B4);
    put_0028F0B4(pull, D_006423C0__0028F0B4);
    if (0.0f < F_0028F0B4(self, 0x1DE4)) {
        up[0] = -up[0];
        up[1] = -up[1];
        up[2] = -up[2];
        turn[1] = turn[1] * D_006423CC__0028F0B4;
    }
    limb[0] = P_0028F0B4(self, 0xF50);
    limb[1] = P_0028F0B4(self, 0xF48);
    limb[2] = P_0028F0B4(self, 0xF40);
    limb[3] = P_0028F0B4(self, 0xF64);
    for (i = 0; i < 3; i++) {
        toward_0028F0B4(d, limb[i + 1], limb[i]);
        times_0028F0B4(d, d, pull[i]);
        add_0028F0B4(from, m + 12, d);
        times_0028F0B4(a, m + 4, turn[2]);
        times_0028F0B4(b, m + 8, turn[1]);
        add_0028F0B4(a, a, b);
        times_0028F0B4(b, up, turn[0]);
        add_0028F0B4(a, a, b);
        times_0028F0B4(a, a, D_006423D0__0028F0B4);
        add_0028F0B4(at, from, a);
        if (i == 0) func_004194C0__0028F0B4(trail, at, dt);
        else if (i == 1) func_004195A8__0028F0B4(trail, at, dt);
        else func_00419690__0028F0B4(trail, at, dt);
    }
    late = 0.0f;
    if (*(s8 *)(self + 0x1ED2) != 0) {
        now = F_0028F0B4(self, 0x1DD0) - F_0028F0B4(self, 0x1DD8);
        far = F_0028F0B4(self, 0x704);
        now = far - now;
        late = EE_DIV(now, far);
    }
    if (dot_0028F0B4(m + 8, D_00683080__0028F0B4) < D_006423DC__0028F0B4) {
        func_0028BCC4__0028F0B4(from, self + 0x1DB4, F_0028F0B4(self, 0x1DD0) + D_006423E0__0028F0B4);
        add_0028F0B4(at, from, m + 4);
        times_0028F0B4(d, D_00683080__0028F0B4, late);
        add_0028F0B4(d, at, d);
        func_004193C4__0028F0B4(trail, d, dt);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_0028F0B4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* m2c --context */
extern "C" void func_0028BACC__0028F684(void *, void *, f32) __asm__("func_0028BACC");
extern "C" s32 * func_0028BC40__0028F684(void *, void *, f32) __asm__("func_0028BC40");
extern "C" void func_0028F684(void *arg0, f32 fparg0) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f20;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 var_f4;
    void *temp_17;

    temp_17 = arg0 + 0x1DB4;
    temp_f20 = M2C_FIELD(arg0, f32 *, 0x6F0);
    func_0028BC40__0028F684(sp, temp_17, M2C_FIELD(arg0, f32 *, 0x1DD0));
    temp_f4 = ((*(f32 *)((u8 *)sp + 0x0)) * (*(f32 *)((u8 *)sp + 0x0))) + ((*(f32 *)((u8 *)sp + 0x4)) * (*(f32 *)((u8 *)sp + 0x4))) + ((*(f32 *)((u8 *)sp + 0x8)) * (*(f32 *)((u8 *)sp + 0x8)));
    temp_f5 = sqrtf(temp_f4);
    if (temp_f20 < temp_f5) {
        spv10.x = (*(f32 *)((u8 *)sp + 0x0));
        spv10.y = (*(f32 *)((u8 *)sp + 0x4));
        spv10.z = (*(f32 *)((u8 *)sp + 0x8));
        if (temp_f4 > 9.9999994e-11f) {
            temp_f0 = 1.0f / temp_f5;
            spv10.x = (*(f32 *)((u8 *)sp + 0x0)) * temp_f0;
            spv10.y = (*(f32 *)((u8 *)sp + 0x4)) * temp_f0;
            spv10.z = (*(f32 *)((u8 *)sp + 0x8)) * temp_f0;
        }
        temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x1E40);
        var_f4 = sqrtf(((*(f32 *)((u8 *)sp + 0x0)) * (*(f32 *)((u8 *)sp + 0x0))) + ((*(f32 *)((u8 *)sp + 0x4)) * (*(f32 *)((u8 *)sp + 0x4))) + ((*(f32 *)((u8 *)sp + 0x8)) * (*(f32 *)((u8 *)sp + 0x8))));
        if (temp_f0_2 < var_f4) {
            var_f4 = temp_f0_2;
        }
        temp_f4_2 = var_f4 - (M2C_FIELD(arg0, f32 *, 0x1E44) * fparg0);
        spv20.x = temp_f4_2 * spv10.x;
        spv20.y = temp_f4_2 * spv10.y;
        spv20.z = temp_f4_2 * spv10.z;
        func_0028BACC__0028F684(temp_17, &spv20.x, M2C_FIELD(arg0, f32 *, 0x1DD0));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_0028F684);
#endif

extern "C" M2C_UNK func_0028EA24__0028F7D4(void *, M2C_UNK) __asm__("func_0028EA24");

extern "C" void func_0028F7D4(void *arg0) {
    func_0028EA24__0028F7D4(arg0, 1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006423F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642408);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642420);

#ifdef NON_MATCHING
/* equivalent: eq 470/470 seeds, cover 0.99; arm 24/24 states, cover 0.99 (drafted by LLM) */
extern "C" u8 *func_0013E0E4__0028F7F0(void *) __asm__("func_0013E0E4");
extern "C" void func_0026033C__0028F7F0(void *, s32) __asm__("func_0026033C");
extern "C" s32 func_00260378__0028F7F0(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00260378");
extern "C" void func_002FB0C8__0028F7F0(void *) __asm__("func_002FB0C8");
extern "C" s32 *func_00302924__0028F7F0(void *, void *) __asm__("func_00302924");
extern "C" void func_00302A60__0028F7F0(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_00302DFC__0028F7F0(void *, void *) __asm__("func_00302DFC");
extern "C" void func_0030368C__0028F7F0(void *, void *) __asm__("func_0030368C");
extern "C" u8 *func_00419D04__0028F7F0(void *) __asm__("func_00419D04");
extern "C" s32 func_00457AB0__0028F7F0(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0028F7F0(void *, s32) __asm__("func_00457DD0");
extern "C" u8 D_00642438__0028F7F0[] __asm__("D_00642438");
extern "C" f32 D_00642454__0028F7F0 __asm__("D_00642454");
extern "C" f32 D_00642458__0028F7F0 __asm__("D_00642458");
extern "C" u8 D_00683080__0028F7F0[] __asm__("D_00683080");
extern "C" u8 D_006830A0__0028F7F0[] __asm__("D_006830A0");
extern "C" u8 D_006833B8__0028F7F0[] __asm__("D_006833B8");
extern "C" u8 D_00683488__0028F7F0[] __asm__("D_00683488");

extern "C" void func_0028F7F0(void *arg0)
{
    u8 *self = (u8 *)arg0;
    u8 *obj;
    u8 *vt;
    u8 *motion;
    u8 *state;
    u8 *src;
    u8 *dst;
    s32 falling = 1;
    s32 result;
    s32 index;
    s32 i;
    struct {
        f32 vec[4];
        s32 handle;
        u8 unused[12];
    } frame;

    obj = func_0013E0E4__0028F7F0(self);
    vt = *(u8 **)obj;
    motion = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        obj + *(s16 *)(vt + 0x230));

    frame.vec[0] = -*(f32 *)(D_00683080__0028F7F0 + 0x00);
    frame.vec[2] = -*(f32 *)(D_00683080__0028F7F0 + 0x08);
    frame.vec[1] = -*(f32 *)(D_00683080__0028F7F0 + 0x04);
    func_0030368C__0028F7F0(motion, frame.vec);

    obj = func_0013E0E4__0028F7F0(self);
    vt = *(u8 **)obj;
    motion = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        obj + *(s16 *)(vt + 0x230));
    func_00302924__0028F7F0(frame.vec, motion);
    frame.vec[1] = 0.0f;

    obj = func_0013E0E4__0028F7F0(self);
    vt = *(u8 **)obj;
    motion = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        obj + *(s16 *)(vt + 0x230));
    func_002FB0C8__0028F7F0(motion);

    obj = func_0013E0E4__0028F7F0(self);
    vt = *(u8 **)obj;
    motion = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        obj + *(s16 *)(vt + 0x230));
    func_00302A60__0028F7F0(motion, frame.vec, 0);

    *(s32 *)(self + 0x18C0) = *(s32 *)(self + 0x18C4);
    *(s32 *)(self + 0x18C4) = 3;
    func_0026033C__0028F7F0(self, 2);
    func_0026033C__0028F7F0(self, 3);

    obj = func_0013E0E4__0028F7F0(self);
    vt = *(u8 **)obj;
    motion = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        obj + *(s16 *)(vt + 0x230));
    func_00302924__0028F7F0(frame.vec, motion);

    if (!(frame.vec[1] < 0.0f))
        falling = 0;

    func_00457AB0__0028F7F0(frame.vec, D_00642438__0028F7F0, -1);
    index = falling ? 7 : 10;
    result = func_00260378__0028F7F0(self, frame.vec, index,
                           falling ? 0xA09 : 0xA01,
                           0, 0, 0, 0, 1);
    func_00457DD0__0028F7F0(frame.vec, 2);

    if (result != 0) {
        obj = func_0013E0E4__0028F7F0(self);
        vt = *(u8 **)obj;
        frame.handle = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x48C))(
            obj + *(s16 *)(vt + 0x488), index);

        state = func_00419D04__0028F7F0(&frame.handle);
        dst = state + 0x20;
        src = D_00683488__0028F7F0;
        i = 0;

        if (dst != src) {
            do {
                s64 value = *(s64 *)src;
                ++i;
                *(s64 *)dst = value;
                src += 8;
                dst += 8;
            } while ((u32)i < 4);
        }

        vt = *(u8 **)(state + 0x70);
        ((void (*)(void *, s32, void *, void *, f32))*(u32 *)(vt + 0x44))(
            state + *(s16 *)(vt + 0x40), i, src, state, D_00642454__0028F7F0);
    }

    *(u8 *)(self + 0x1EDA) = 0;
    *(u8 *)(self + 0x1ED1) = 1;
    *(u8 *)(self + 0x1EDD) = 0;
    *(u8 *)(self + 0x1EDE) = 0;

    obj = func_0013E0E4__0028F7F0(self);
    vt = *(u8 **)obj;
    motion = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        obj + *(s16 *)(vt + 0x230));
    func_00302924__0028F7F0(frame.vec, motion);

    if (frame.vec[1] < 0.0f)
        func_0026033C__0028F7F0(self, 10);

    obj = func_0013E0E4__0028F7F0(self);
    vt = *(u8 **)obj;
    motion = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        obj + *(s16 *)(vt + 0x230));

    func_00302A60__0028F7F0(motion, D_006830A0__0028F7F0, 0);
    func_00302DFC__0028F7F0(motion, D_006830A0__0028F7F0);

    *(f32 *)(motion + 0x44) = *(f32 *)(D_006830A0__0028F7F0 + 0x00);
    *(f32 *)(motion + 0x48) = *(f32 *)(D_006830A0__0028F7F0 + 0x04);
    *(f32 *)(motion + 0x4C) = *(f32 *)(D_006830A0__0028F7F0 + 0x08);
    *(f32 *)(motion + 0x50) = *(f32 *)(D_006830A0__0028F7F0 + 0x00);
    *(f32 *)(motion + 0x54) = *(f32 *)(D_006830A0__0028F7F0 + 0x04);
    *(f32 *)(motion + 0x58) = *(f32 *)(D_006830A0__0028F7F0 + 0x08);

    vt = *(u8 **)obj;
    ((void (*)(void *))*(u32 *)(vt + 0x524))(
        obj + *(s16 *)(vt + 0x520));

    obj = func_0013E0E4__0028F7F0(self);
    vt = *(u8 **)obj;
    motion = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        obj + *(s16 *)(vt + 0x230));

    vt = *(u8 **)motion;
    ((void (*)(void *, void *, s32, void *, s32))*(u32 *)(vt + 0x64))(
        motion + *(s16 *)(vt + 0x60), frame.vec, 1, D_006833B8__0028F7F0, 0);

    *(f32 *)(self + 0x69C) = D_00642458__0028F7F0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_0028F7F0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_0028FBAC);

#ifdef NON_MATCHING
/* equivalent: eq 119/119 seeds, cover 1.00 (256 seeds; stack objects sized by escape_lint autofix) */
/* m2c --context */
extern "C" s32 func_0013E0E4__00291674(void *) __asm__("func_0013E0E4");
extern "C" s32 func_002571E4__00291674(void *) __asm__("func_002571E4");
extern "C" s32 func_00260378__00291674(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00260378");
extern "C" s32 func_00457AB0__00291674(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00291674(s32, s32) __asm__("func_00457DD0");
extern "C" void func_00291674(void *arg0, f32 fparg0) {
    M2C_UNK sp10[3];
    M2C_UNK (*temp_5)(void *);
    s32 (*temp_6)(void *, M2C_UNK, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;

    if (M2C_FIELD(arg0, s32 *, 0x18C0) == 7) {
        temp_2 = func_0013E0E4__00291674(arg0);
        temp_3 = *temp_2;
        temp_6 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK, M2C_UNK), 0x46C);
        if (temp_6((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x468), 3, temp_6) != 0) {
            M2C_FIELD(arg0, s32 *, 0x1DE8) = 5;
            func_00457AB0__00291674((s32) sp10, func_002571E4__00291674(arg0), -1);
            func_00260378__00291674(arg0, sp10, 3, 0x209, 0, 0, 0, 0, 1);
            func_00457DD0__00291674((s32) sp10, 2);
        }
    } else {
        M2C_FIELD(arg0, s8 *, 0x1F23) = 1;
    }
    temp_2_2 = func_0013E0E4__00291674(arg0);
    temp_3_2 = *temp_2_2;
    temp_5 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x234);
    temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0x230));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028EA24", func_00291674);
#endif

/* m2c --context */
extern "C" M2C_UNK D_005E0B38__00291748 __asm__("D_005E0B38");

extern "C" s32 func_00291748(void *arg0) {
    return *((M2C_UNK *)((u8 *)&D_005E0B38__00291748 + (M2C_FIELD(arg0, s32 *, 0x1868) * 4)));
}

/* m2c --context */
extern "C" M2C_UNK D_005E0B48__00291764 __asm__("D_005E0B48");

extern "C" s32 func_00291764(void *arg0, s32 arg1) {
    return *((M2C_UNK *)((u8 *)&D_005E0B48__00291764 + (M2C_FIELD(arg0, s32 *, 0x1868) * 4)));
}

/* m2c --context */
extern "C" M2C_UNK D_005E0B58__00291780 __asm__("D_005E0B58");

extern "C" s32 func_00291780(void *arg0) {
    return *((M2C_UNK *)((u8 *)&D_005E0B58__00291780 + (M2C_FIELD(arg0, s32 *, 0x1868) * 4)));
}

/* m2c --context */
extern "C" M2C_UNK D_005E0B68__0029179C __asm__("D_005E0B68");

extern "C" s32 func_0029179C(void *arg0) {
    return *((M2C_UNK *)((u8 *)&D_005E0B68__0029179C + (M2C_FIELD(arg0, s32 *, 0x1868) * 4)));
}

/* m2c --context */
extern "C" M2C_UNK D_005E0B78__002917B8 __asm__("D_005E0B78");

extern "C" s32 func_002917B8(void *arg0) {
    return *((M2C_UNK *)((u8 *)&D_005E0B78__002917B8 + (M2C_FIELD(arg0, s32 *, 0x1868) * 4)));
}

/* m2c --context */
extern "C" M2C_UNK D_005E0B88__002917D4 __asm__("D_005E0B88");

extern "C" s32 func_002917D4(void *arg0) {
    return *((M2C_UNK *)((u8 *)&D_005E0B88__002917D4 + (M2C_FIELD(arg0, s32 *, 0x1868) * 4)));
}

/* m2c --context */
extern "C" M2C_UNK D_005E0B98__002917F0 __asm__("D_005E0B98");

extern "C" s32 func_002917F0(void *arg0) {
    return *((M2C_UNK *)((u8 *)&D_005E0B98__002917F0 + (M2C_FIELD(arg0, s32 *, 0x1868) * 4)));
}

/* m2c --context */
extern "C" M2C_UNK D_005E0BB8__0029180C __asm__("D_005E0BB8");

extern "C" s32 func_0029180C(void *arg0) {
    return *((M2C_UNK *)((u8 *)&D_005E0BB8__0029180C + (M2C_FIELD(arg0, s32 *, 0x1868) * 4)));
}

/* m2c --context */
extern "C" M2C_UNK D_005E0BA8__00291828 __asm__("D_005E0BA8");

extern "C" s32 func_00291828(void *arg0) {
    return *((M2C_UNK *)((u8 *)&D_005E0BA8__00291828 + (M2C_FIELD(arg0, s32 *, 0x1868) * 4)));
}

/* m2c --context */
extern "C" M2C_UNK D_005E0BD8__00291844 __asm__("D_005E0BD8");

extern "C" s32 func_00291844(void *arg0) {
    return *((M2C_UNK *)((u8 *)&D_005E0BD8__00291844 + (M2C_FIELD(arg0, s32 *, 0x1868) * 4)));
}

/* m2c --context */
extern "C" M2C_UNK D_005E0BC8__00291860 __asm__("D_005E0BC8");

extern "C" s32 func_00291860(void *arg0) {
    return *((M2C_UNK *)((u8 *)&D_005E0BC8__00291860 + (M2C_FIELD(arg0, s32 *, 0x1868) * 4)));
}

extern "C" void func_0029187C(void *arg0) {
    s32 temp_3;
    s32 var_5;

    temp_3 = M2C_FIELD(arg0, s8 *, 0x61C) != 0;
    var_5 = 0;
    if (temp_3 != 0) {
        var_5 = M2C_FIELD(arg0, s8 *, 0x674) != 0;
    }
    if (var_5 == 0) {
        if (temp_3 != 0) {
            M2C_FIELD(arg0, s32 *, 0x1CEC) = 0;
        }
        if (M2C_FIELD(arg0, s8 *, 0x674) != 0) {
            M2C_FIELD(arg0, s32 *, 0x1CEC) = 1;
        }
    }
}

struct Unk002918BC_S { int a, b, c; char d; };
extern "C" Unk002918BC_S* func_002918BC(Unk002918BC_S* s) { s->d = 0; s->a = 0; s->b = 0; s->c = 0; return s; }

extern "C" M2C_UNK func_003C13F0(s32, M2C_UNK);
extern "C" M2C_UNK func_003C7EF0(void *);

extern "C" void func_002918D4(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_4 != 0) {
        func_003C13F0(temp_4, 3);
    }
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

extern "C" M2C_UNK func_003C13F0(s32, M2C_UNK);
extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" s32 D_005E2710;

extern "C" void func_00291924(void *arg0) {
    s32 temp_4;
    s32 temp_5;

    temp_5 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_5 != 0) {
        func_00430ACC(D_005E2710 + 0xA8, temp_5);
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    temp_4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_4 != 0) {
        func_003C13F0(temp_4, 3);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642480);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642490);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006424A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006424B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006424C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006424D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006424E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006424F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642500);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642518);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642530);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642548);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642560);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642578);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642590);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006425A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006425C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006425D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006425F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642608);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642620);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642638);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642650);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642668);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642680);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642698);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006426B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006426C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006426E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642700);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642720);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642740);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642760);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642780);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006427A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006427C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006427E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642800);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642820);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642840);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642860);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_00642880);

INCLUDE_RODATA("asm/nonmatchings/cod/0028EA24", D_006428A0);
