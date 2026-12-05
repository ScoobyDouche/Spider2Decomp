#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0034A930__00376380(s32, M2C_UNK *) __asm__("func_0034A930");

extern "C" void func_00376380(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = func_0034A930__00376380(arg1, ((void *)"lock_on_top_left_a"));
    M2C_FIELD(arg0, s32 *, 0xC) = func_0034A930__00376380(arg1, ((void *)"lock_on_top_left_b"));
    M2C_FIELD(arg0, s32 *, 0x10) = func_0034A930__00376380(arg1, ((void *)"lock_on_top_right_a"));
    M2C_FIELD(arg0, s32 *, 0x14) = func_0034A930__00376380(arg1, ((void *)"lock_on_top_right_b"));
    M2C_FIELD(arg0, s32 *, 0x18) = func_0034A930__00376380(arg1, ((void *)"lock_on_btm_right_a"));
    M2C_FIELD(arg0, s32 *, 0x1C) = func_0034A930__00376380(arg1, ((void *)"lock_on_btm_right_b"));
    M2C_FIELD(arg0, s32 *, 0x20) = func_0034A930__00376380(arg1, ((void *)"lock_on_btm_left_a"));
    M2C_FIELD(arg0, s32 *, 0x24) = func_0034A930__00376380(arg1, ((void *)"lock_on_btm_left_b"));
}

struct V3_0037644C { f32 x, y, z; };
extern "C" V3_0037644C *func_0037644C(V3_0037644C *arg0, V3_0037644C *arg1, V3_0037644C *arg2) {
    f32 a = arg1->x;
    f32 b = arg2->x;
    if (b < a) {
        arg0->x = a;
        arg0->y = arg1->y;
        arg0->z = arg1->z;
    } else {
        arg0->x = b;
        arg0->y = arg2->y;
        arg0->z = arg2->z;
    }
    return arg0;
}

struct V3_00376494 { f32 x, y, z; };
extern "C" V3_00376494 *func_00376494(V3_00376494 *arg0, V3_00376494 *arg1, V3_00376494 *arg2) {
    f32 a = arg1->x;
    f32 b = arg2->x;
    if (a < b) {
        arg0->x = a;
        arg0->y = arg1->y;
        arg0->z = arg1->z;
    } else {
        arg0->x = b;
        arg0->y = arg2->y;
        arg0->z = arg2->z;
    }
    return arg0;
}

struct V3_003764DC { f32 x, y, z; };
extern "C" V3_003764DC *func_003764DC(V3_003764DC *arg0, V3_003764DC *arg1, V3_003764DC *arg2) {
    f32 a = arg1->y;
    f32 b = arg2->y;
    if (b < a) {
        arg0->x = arg1->x;
        arg0->y = arg1->y;
        arg0->z = arg1->z;
    } else {
        arg0->x = arg2->x;
        arg0->y = arg2->y;
        arg0->z = arg2->z;
    }
    return arg0;
}

struct V3_0037652C { f32 x, y, z; };
extern "C" V3_0037652C *func_0037652C(V3_0037652C *arg0, V3_0037652C *arg1, V3_0037652C *arg2) {
    if (arg1->y < arg2->y) {
        arg0->x = arg1->x;
        arg0->y = arg1->y;
        arg0->z = arg1->z;
    } else {
        arg0->x = arg2->x;
        arg0->y = arg2->y;
        arg0->z = arg2->z;
    }
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_0037657C);

struct B_003768F8 { char pad[0x4C]; };
struct V_003768F8 : B_003768F8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();  virtual void f(); };
extern "C" void func_003768F8(s8 *self) {
    if (self[0] != 0 && self[0xA8] != 0) {
        V_003768F8 **q = (V_003768F8 **)(self + 0xC);
        V_003768F8 **p = (V_003768F8 **)(self + 8);
        s32 i = 3;
        do {
            i--;
            (*p)->f();
            p += 2;
            (*q)->f();
            q += 2;
        } while (i >= 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_00376988);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_0037773C);

/* m2c --context */
extern "C" M2C_UNK D_00656D60__00377FC0 __asm__("D_00656D60");

extern "C" s32 *func_00377FC0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s8 *, 0x44) = 1;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656D60__00377FC0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x46) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s8 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 0x45) = 0;
    return (s32 *) arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_0037801C);

/* m2c --context */
extern "C" s32 func_00378754__003785C4(void *) __asm__("func_00378754");
struct func_003785C4_V1B { char pad[76]; };
struct func_003785C4_V1 : func_003785C4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_003785C4_V2B { char pad[76]; };
struct func_003785C4_V2 : func_003785C4_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_003785C4_V3B { char pad[76]; };
struct func_003785C4_V3 : func_003785C4_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_003785C4_V4B { char pad[76]; };
struct func_003785C4_V4 : func_003785C4_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_003785C4_V5B { char pad[76]; };
struct func_003785C4_V5 : func_003785C4_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_003785C4_V6B { char pad[76]; };
struct func_003785C4_V6 : func_003785C4_V6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_003785C4_V7B { char pad[76]; };
struct func_003785C4_V7 : func_003785C4_V7B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_003785C4_V8B { char pad[76]; };
struct func_003785C4_V8 : func_003785C4_V8B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_003785C4_V9B { char pad[76]; };
struct func_003785C4_V9 : func_003785C4_V9B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
extern "C" void func_003785C4(void *arg0) {
    void (*temp_5)(void *);
    void (*temp_5_2)(void *);
    void (*temp_5_3)(void *);
    void (*temp_5_4)(void *);
    void (*temp_5_5)(void *);
    void (*temp_5_6)(void *);
    void (*temp_5_7)(void *);
    void (*temp_5_8)(void *);
    void (*temp_5_9)(void *);
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    if ((M2C_FIELD(arg0, s8 *, 0) != 0) || (func_00378754__003785C4(arg0) != 0)) {
        temp_3 = M2C_FIELD(arg0, void **, 0xC);
        temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
        temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x94);
        ((func_003785C4_V1 *)temp_3)->f();
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_3_2, void **, 0x4C);
        temp_5_2 = M2C_FIELD(temp_2_2, void (**)(void *), 0x94);
        ((func_003785C4_V2 *)temp_3_2)->f();
        temp_3_3 = M2C_FIELD(arg0, void **, 0x14);
        temp_2_3 = M2C_FIELD(temp_3_3, void **, 0x4C);
        temp_5_3 = M2C_FIELD(temp_2_3, void (**)(void *), 0x94);
        ((func_003785C4_V3 *)temp_3_3)->f();
        temp_3_4 = M2C_FIELD(arg0, void **, 0x18);
        temp_2_4 = M2C_FIELD(temp_3_4, void **, 0x4C);
        temp_5_4 = M2C_FIELD(temp_2_4, void (**)(void *), 0x84);
        ((func_003785C4_V4 *)temp_3_4)->f();
        temp_3_5 = M2C_FIELD(arg0, void **, 0x1C);
        temp_2_5 = M2C_FIELD(temp_3_5, void **, 0x4C);
        temp_5_5 = M2C_FIELD(temp_2_5, void (**)(void *), 0x84);
        ((func_003785C4_V5 *)temp_3_5)->f();
        temp_3_6 = M2C_FIELD(arg0, void **, 0x20);
        temp_2_6 = M2C_FIELD(temp_3_6, void **, 0x4C);
        temp_5_6 = M2C_FIELD(temp_2_6, void (**)(void *), 0x84);
        ((func_003785C4_V6 *)temp_3_6)->f();
        temp_3_7 = M2C_FIELD(arg0, void **, 0x24);
        temp_2_7 = M2C_FIELD(temp_3_7, void **, 0x4C);
        temp_5_7 = M2C_FIELD(temp_2_7, void (**)(void *), 0x84);
        ((func_003785C4_V7 *)temp_3_7)->f();
        temp_3_8 = M2C_FIELD(arg0, void **, 0x28);
        temp_2_8 = M2C_FIELD(temp_3_8, void **, 0x4C);
        temp_5_8 = M2C_FIELD(temp_2_8, void (**)(void *), 0x84);
        ((func_003785C4_V8 *)temp_3_8)->f();
        temp_3_9 = M2C_FIELD(arg0, void **, 0x2C);
        temp_2_9 = M2C_FIELD(temp_3_9, void **, 0x4C);
        temp_5_9 = M2C_FIELD(temp_2_9, void (**)(void *), 0x84);
        ((func_003785C4_V9 *)temp_3_9)->f();
    }
}

struct Unk003786D8_0;
struct Unk003786D8_1;
struct Unk003786D8_0 {
    char pad0[0x1C0];
    int f1C0;
};
struct Unk003786D8_1 {
    Unk003786D8_0* f0;
};
extern "C" Unk003786D8_1 D_005E2710;

extern "C" int func_003786D8(void) {
    return (&D_005E2710)->f0->f1C0;
}

extern "C" void func_003786E8(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0x30) = fparg0;
    if (fparg0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg0, f32 *, 0x30);
}

extern "C" M2C_UNK func_0034BE34(s32, s32, M2C_UNK);

extern "C" void func_0037870C(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, s8 *, 0) != 0) != arg1) {
        if (arg1 != 0) {
            M2C_FIELD(arg0, s8 *, 0) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0) = 0;
        }
        func_0034BE34(M2C_FIELD(arg0, s32 *, 8), arg1 == 0, 0);
    }
}

extern "C" s32 func_00378754(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 8), s8 *, 0x21) != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_00378764 {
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
extern "C" void func_00378914__00378764(void *, s32) __asm__("func_00378914");

extern "C" void func_00378764(float param_1,s32 param_2,s32 param_3) {
  int iVar1;
  u32 uVar2;
  int iVar3;
  
  iVar3 = (int)param_2;
  *(float *)(iVar3 + 0x38) = param_1;
  if (0.0f < param_1) {
    iVar1 = *(int *)(*(int *)(iVar3 + 0x18) + 0x4c);
    uVar2 = (**(code_00378764 **)(iVar1 + 0x174))(*(int *)(iVar3 + 0x18) + (int)*(short *)(iVar1 + 0x170));
    *(int *)(iVar3 + 0x40) = (int)param_3;
    *(u32 *)(iVar3 + 0x3c) = uVar2;
  }
  else {
    func_00378914__00378764(param_2,param_3);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_00378764);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_003787D0);

/* m2c --context */
struct func_00378914_V1B { char pad[76]; };
struct func_00378914_V1 : func_00378914_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void f(s32); };
struct func_00378914_V2B { char pad[76]; };
struct func_00378914_V2 : func_00378914_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void f(s32); };
struct func_00378914_V3B { char pad[76]; };
struct func_00378914_V3 : func_00378914_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void f(s32); };
struct func_00378914_V4B { char pad[76]; };
struct func_00378914_V4 : func_00378914_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void f(s32); };
struct func_00378914_V5B { char pad[76]; };
struct func_00378914_V5 : func_00378914_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void f(s32); };
struct func_00378914_V6B { char pad[76]; };
struct func_00378914_V6 : func_00378914_V6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void f(s32); };
struct func_00378914_V7B { char pad[76]; };
struct func_00378914_V7 : func_00378914_V7B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void f(s32); };
extern "C" void func_00378914(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;
    void *temp_6_6;
    void *temp_6_7;

    temp_6 = M2C_FIELD(arg0, void **, 0x18);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        ((func_00378914_V1 *)temp_6)->f(arg1);
    }
    temp_6_2 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_6_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
        ((func_00378914_V2 *)temp_6_2)->f(arg1);
    }
    temp_6_3 = M2C_FIELD(arg0, void **, 0x20);
    if (temp_6_3 != NULL) {
        temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
        ((func_00378914_V3 *)temp_6_3)->f(arg1);
    }
    temp_6_4 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_6_4 != NULL) {
        temp_2_4 = M2C_FIELD(temp_6_4, void **, 0x4C);
        ((func_00378914_V4 *)temp_6_4)->f(arg1);
    }
    temp_6_5 = M2C_FIELD(arg0, void **, 0x28);
    if (temp_6_5 != NULL) {
        temp_2_5 = M2C_FIELD(temp_6_5, void **, 0x4C);
        ((func_00378914_V5 *)temp_6_5)->f(arg1);
    }
    temp_6_6 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_6_6 != NULL) {
        temp_2_6 = M2C_FIELD(temp_6_6, void **, 0x4C);
        ((func_00378914_V6 *)temp_6_6)->f(arg1);
    }
    temp_6_7 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_6_7 != NULL) {
        temp_2_7 = M2C_FIELD(temp_6_7, void **, 0x4C);
        ((func_00378914_V7 *)temp_6_7)->f(arg1);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_00378A1C);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_00378BA4);

/* m2c --context */
extern "C" void func_0037D8F4__00378F88(void *, s32) __asm__("func_0037D8F4");
extern "C" void func_003C7EF0__00378F88(s32) __asm__("func_003C7EF0");
extern "C" void *D_005E20C0__00378F88 __asm__("D_005E20C0");

struct func_00378F88_V1B { char pad[76]; };
struct func_00378F88_V1 : func_00378F88_V1B { virtual ~func_00378F88_V1(); };
extern "C" void func_00378F88(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;

    func_0037D8F4__00378F88(M2C_FIELD(D_005E20C0__00378F88, void **, 0xC), (s32) arg0);
    temp_6 = M2C_FIELD(arg0, void **, 0);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        delete (func_00378F88_V1 *)temp_6;
    }
    func_003C7EF0__00378F88(M2C_FIELD(arg0, s32 *, 4));
    func_003C7EF0__00378F88(M2C_FIELD(arg0, s32 *, 8));
    func_003C7EF0__00378F88(M2C_FIELD(arg0, s32 *, 0xC));
    if (arg1 & 1) {
        func_003C7EF0__00378F88((s32) arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__00379014 {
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
extern "C" s32 func_003C7EA0__00379014(s32) __asm__("func_003C7EA0");
extern "C" void func_005136D4__00379014(void *) __asm__("func_005136D4");
extern "C" void func_00513794__00379014(void *, s32) __asm__("func_00513794");

extern "C" void func_00379014(int *param_1) {
  int iVar1;
  u32 uVar2;
  s32 uVar3;
  
  if (param_1[1] == 0) {
    iVar1 = *(int *)(*param_1 + 0x4c);
    uVar2 = (**(code__00379014 **)(iVar1 + 0x184))(*param_1 + (int)*(short *)(iVar1 + 0x180));
    uVar3 = func_003C7EA0__00379014(100);
    param_1[1] = (int)uVar3;
    func_005136D4__00379014(uVar3);
    func_00513794__00379014(param_1[1],
                  (int)((uVar2 >> 0x10 & 0xff) + 1) >> 1 |
                  ((int)((uVar2 >> 8 & 0xff) + 1) >> 1) << 8 |
                  ((int)((uVar2 & 0xff) + 1) >> 1) << 0x10 |
                  ((int)((uVar2 >> 0x18) + 1) >> 1) << 0x18);
    uVar3 = func_003C7EA0__00379014(100);
    param_1[2] = (int)uVar3;
    func_005136D4__00379014(uVar3);
    func_00513794__00379014(param_1[2],0x80000000);
    uVar3 = func_003C7EA0__00379014(100);
    param_1[3] = (int)uVar3;
    func_005136D4__00379014(uVar3);
    func_00513794__00379014(param_1[3],0x80000000);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_00379014);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
extern "C" f32 func_0037DABC__003791E0(void *, M2C_UNK *, f32) __asm__("func_0037DABC");
extern "C" M2C_UNK func_005137FC__003791E0(s32, f32, f32, f32, f32) __asm__("func_005137FC");
extern "C" M2C_UNK func_0051C0A4__003791E0(f32 *, f32 *) __asm__("func_0051C0A4");
extern "C" M2C_UNK D_005E20A8__003791E0 __asm__("D_005E20A8");

extern "C" void func_003791E0(void *arg0, void *arg1, void *arg2, f32 fparg0, f32 fparg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    M2C_UNK (*temp_6)(void *, M2C_UNK, f32);
    M2C_UNK (*temp_6_2)(void *, f32 *);
    M2C_UNK (*temp_6_3)(void *, f32 *);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f23;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f5;
    f32 temp_f6;
    f32 var_f22;
    f32 var_f6;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;

    if (M2C_FIELD(arg0, s8 *, 0x20) == 0) {
        goto block_23;
    }
    M2C_FIELD(arg0, s8 *, 0x21) = 1;
    if (M2C_FIELD(arg0, s8 *, 0x23) != 0) {
        goto block_9;
    }
    if (!(M2C_FIELD(M2C_FIELD(M2C_FIELD(&D_005E20A8__003791E0, void **, 0x18), void **, 0xC), f32 *, 0xC0) < M2C_FIELD(arg0, f32 *, 0x14))) {
        goto block_4;
    }
    M2C_FIELD(arg0, s8 *, 0x21) = 0;
    return;
block_4:
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x10);
    temp_2 = arg0 + 0x10;
    temp_f6 = M2C_FIELD(arg2, f32 *, 8);
    temp_f5 = M2C_FIELD(arg2, f32 *, 0);
    temp_f2 = temp_f6 - M2C_FIELD(arg0, f32 *, 0x18);
    temp_f3 = temp_f5 - temp_f0;
    spv0.x = temp_f0;
    spv0.y = M2C_FIELD(temp_2, f32 *, 4);
    temp_f12 = sqrtf((temp_f3 * temp_f3) + (temp_f2 * temp_f2));
    spv0.z = M2C_FIELD(temp_2, f32 *, 8);
    if (!(fparg0 <= temp_f12)) {
        goto block_11;
    }
    if (M2C_FIELD(arg0, s8 *, 0x22) == 0) {
        goto block_8;
    }
    goto block_10;
block_8:
block_9:
    M2C_FIELD(arg0, s8 *, 0x21) = 0;
    return;
block_10:
    spv0.x = temp_f5 - ((temp_f3 * fparg0) / temp_f12);
    spv0.z = temp_f6 - ((temp_f2 * fparg0) / temp_f12);
block_11:
    temp_4 = M2C_FIELD(M2C_FIELD(&D_005E20A8__003791E0, void **, 0x18), void **, 0xC);
    temp_f20 = M2C_FIELD(temp_4, f32 *, 0xD0);
    temp_f0_2 = func_0037DABC__003791E0(temp_4, &D_005E20A8__003791E0, temp_f12);
    var_f6 = (M2C_FIELD(arg1, f32 *, 0xC) * spv0.x) + (M2C_FIELD(arg1, f32 *, 0x1C) * temp_f0_2) + (M2C_FIELD(arg1, f32 *, 0x2C) * spv0.z) + M2C_FIELD(arg1, f32 *, 0x3C);
    spv0.y = temp_f0_2;
    if (var_f6 == 0.0f) {
        goto block_13;
    }
    var_f6 = 1.0f / var_f6;
block_13:
    temp_f2_2 = ((M2C_FIELD(arg1, f32 *, 0) * spv0.x) + (M2C_FIELD(arg1, f32 *, 0x10) * temp_f0_2) + (M2C_FIELD(arg1, f32 *, 0x20) * spv0.z) + M2C_FIELD(arg1, f32 *, 0x30)) * var_f6;
    temp_f1 = ((M2C_FIELD(arg1, f32 *, 4) * spv0.x) + (M2C_FIELD(arg1, f32 *, 0x14) * temp_f0_2) + (M2C_FIELD(arg1, f32 *, 0x24) * spv0.z) + M2C_FIELD(arg1, f32 *, 0x34)) * var_f6;
    temp_f0_3 = ((M2C_FIELD(arg1, f32 *, 8) * spv0.x) + (M2C_FIELD(arg1, f32 *, 0x18) * temp_f0_2) + (M2C_FIELD(arg1, f32 *, 0x28) * spv0.z) + M2C_FIELD(arg1, f32 *, 0x38)) * var_f6;
    spv20.x = temp_f2_2;
    spv20.y = temp_f1;
    spv20.z = temp_f0_3;
    spv10.x = temp_f2_2;
    spv10.y = temp_f1;
    spv10.z = temp_f0_3;
    M2C_FIELD(&spv20.x, f32 *, 0xC) = 1.0f;
    func_0051C0A4__003791E0(&spv20.x, &spv20.x);
    spv10.x = spv20.x;
    spv10.y = spv20.y;
    spv10.z = spv20.z;
    spv30.x = spv20.x;
    spv30.y = spv20.y;
    spv30.z = spv20.z;
    temp_3 = M2C_FIELD(arg0, void **, 0);
    temp_2_2 = M2C_FIELD(temp_3, void **, 0x4C);
    temp_6 = M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, f32), 0xBC);
    temp_6(temp_3 + M2C_FIELD(temp_2_2, s16 *, 0xB8), 1, temp_f20);
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        goto block_22;
    }
    var_f22 = (M2C_FIELD(arg0, f32 *, 0x14) - spv0.y) * (fparg1 * 0.609f) * temp_f20;
    if (!(var_f22 > -0.1f)) {
        goto block_17;
    }
    if (!(var_f22 < 0.1f)) {
        goto block_17;
    }
    var_f22 = 1.0f;
block_17:
    temp_3_2 = M2C_FIELD(arg0, void **, 0);
    spv30.x = spv10.x;
    spv30.y = spv10.y - var_f22;
    temp_f23 = temp_f20 * 1.25f;
    temp_2_3 = M2C_FIELD(temp_3_2, void **, 0x4C);
    temp_6_2 = M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, f32 *), 0x134);
    temp_6_2(temp_3_2 + M2C_FIELD(temp_2_3, s16 *, 0x130), &spv30.x);
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0xA) {
        goto block_21;
    }
    var_f22 -= 3.0f;
    if (!(var_f22 < 0.1f)) {
        goto block_20;
    }
    var_f22 = 1.0f;
block_20:
block_21:
    temp_f21 = temp_f23 * 0.5f;
    func_005137FC__003791E0(M2C_FIELD(arg0, s32 *, 4), spv10.x - temp_f21, spv10.y - var_f22, spv10.x + temp_f21, spv10.y);
    temp_f20_2 = temp_f23 * 1.5f;
    func_005137FC__003791E0(M2C_FIELD(arg0, s32 *, 8), spv10.x + temp_f21, spv10.y - var_f22, spv10.x + temp_f20_2, spv10.y);
    func_005137FC__003791E0(M2C_FIELD(arg0, s32 *, 0xC), spv10.x - temp_f21, spv10.y - var_f22, spv10.x - temp_f20_2, spv10.y);
    return;
block_22:
    spv30.x = spv10.x;
    spv30.y = spv10.y;
    temp_3_3 = M2C_FIELD(arg0, void **, 0);
    temp_2_4 = M2C_FIELD(temp_3_3, void **, 0x4C);
    temp_6_3 = M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, f32 *), 0x134);
    temp_6_3(temp_3_3 + M2C_FIELD(temp_2_4, s16 *, 0x130), &spv30.x);
block_23:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_003791E0);
#endif

extern "C" M2C_UNK func_00513464__003795F0(s32) __asm__("func_00513464");
extern "C" void func_003795F0(void *arg0)
{
  s32 temp_4;
  void (*temp_5)(void *);
  s32 temp_4_2;
  s32 temp_4_3;
  void *temp_2;
  void *temp_3;
  if ((0 != (*((s8 *) (((s8 *) arg0) + 0x20)))) && ((*((s8 *) (0x21 + ((s8 *) arg0)))) != 0))
  {
    temp_3 = *((void **) (((s8 *) arg0) + 0));
    temp_2 = *((void **) (0x4C + ((s8 *) temp_3)));
    (*((void (**)(void *)) (((s8 *) temp_2) + 0x94)))(temp_3 + (*((s16 *) (((s8 *) temp_2) + 0x90))));
    temp_4 = *((s32 *) (((s8 *) arg0) + 4));
    if (temp_4 != 0)
    {
      func_00513464__003795F0(temp_4);
    }
    temp_4_2 = *((s32 *) (8 + ((s8 *) arg0)));
    if (temp_4_2 != 0)
    {
      func_00513464__003795F0(temp_4_2);
    }
    temp_4_3 = *((s32 *) (((s8 *) arg0) + 0xC));
    if (temp_4_3 != 0)
    {
      func_00513464__003795F0(temp_4_3);
    }
  }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0037967C {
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
extern "C" float D_006554E0__0037967C __asm__("D_006554E0");
extern "C" void func_00513820__0037967C(void *, f32) __asm__("func_00513820");

extern "C" void func_0037967C(int *param_1,int param_2) {
  int iVar1;
  float fVar2;
  
  if ((void *)param_1[1] != (void *)0x0) {
    func_00513820__0037967C((void *)param_1[1],(float)param_2 - D_006554E0__0037967C);
  }
  fVar2 = (float)param_2;
  if ((void *)param_1[2] != (void *)0x0) {
    func_00513820__0037967C((void *)param_1[2],fVar2 + D_006554E0__0037967C);
  }
  if ((void *)param_1[3] != (void *)0x0) {
    func_00513820__0037967C((void *)param_1[3],fVar2 + D_006554E0__0037967C);
  }
  iVar1 = *(int *)(*param_1 + 0x4c);
  (**(code__0037967C **)(iVar1 + 0x114))(fVar2,*param_1 + (int)*(short *)(iVar1 + 0x110));
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_0037967C);
#endif

/* m2c --context */
extern "C" void func_00379014__00379730(void *) __asm__("func_00379014");
extern "C" void func_0037967C__00379730(void *, s32) __asm__("func_0037967C");
struct func_00379730_V1B { char pad[76]; };
struct func_00379730_V1 : func_00379730_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual f32 f(); };
extern "C" void func_00379730(void *arg0, void *arg1) {
    f32 (*temp_5)(void *, M2C_UNK);
    f32 temp_f1;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = arg0 + 0x10;
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    if ((M2C_FIELD(arg0, s32 *, 4) == 0) && ((temp_f1 = M2C_FIELD(arg0, f32 *, 0x14), (temp_f1 < -1.0f)) || (temp_f1 > 1.0f))) {
        func_00379014__00379730(arg0);
        temp_3_2 = M2C_FIELD(arg0, void **, 0);
        temp_2 = M2C_FIELD(temp_3_2, void **, 0x4C);
        temp_5 = M2C_FIELD(temp_2, f32 (**)(void *, M2C_UNK), 0x14C);
        func_0037967C__00379730(arg0, (s32) ((func_00379730_V1 *)temp_3_2)->f());
    }
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        ".section .text");

extern "C" void func_003797E0(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00376380", D_006554F0);

INCLUDE_RODATA("asm/nonmatchings/cod/00376380", D_00655500);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_003797E8);

/* m2c --context */
extern "C" void sm2v_free__00379A90(void *) __asm__("func_003C7EF0");
extern "C" void sm2v_pool__00379A90(void *, s32) __asm__("func_001395AC");
struct Alloc_00379A90 {
    static void deallocate(void *p, u32 n) {
        if (n > 128) sm2v_free__00379A90(p);
        else sm2v_pool__00379A90(p, n);
    }
};
struct Vec_00379A90 {
    s32 *start, *finish, *x, *end_of_storage;
    ~Vec_00379A90() { if (start) Alloc_00379A90::deallocate(start, (((s32)end_of_storage - (s32)start) >> 2) * 4); }
};
extern "C" void func_001395AC__00379A90(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00379A90(s32) __asm__("func_003C7EF0");
extern "C" void func_00493F70__00379A90(void *, s32) __asm__("func_00493F70");
extern "C" void func_005084D8__00379A90(void *) __asm__("func_005084D8");
extern "C" M2C_UNK D_00656CD8__00379A90 __asm__("D_00656CD8");
extern "C" M2C_UNK D_00657100__00379A90 __asm__("D_00657100");

extern "C" void func_00379A90(void *arg0, s32 arg1) {
    s32 temp_4;
    u32 temp_5;

    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656CD8__00379A90;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    func_005084D8__00379A90(M2C_FIELD(arg0, void **, 0x24));
    func_00493F70__00379A90(arg0 + 0x8C, 2);
    func_00493F70__00379A90(arg0 + 0x5C, 2);
    func_00493F70__00379A90(arg0 + 0x2C, 2);
    ((Vec_00379A90 *)((char *)arg0 + 8))->~Vec_00379A90();
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00657100__00379A90;
    if (arg1 & 1) {
        func_003C7EF0__00379A90((s32) arg0);
    }
}
