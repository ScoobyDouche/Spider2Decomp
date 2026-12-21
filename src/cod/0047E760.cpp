#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 22/22 seeds, cover 1.00 */
extern "C" M2C_UNK func_003B239C__0047E760(M2C_UNK *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2514__0047E760(M2C_UNK *, s32) __asm__("func_003B2514");
extern "C" void **func_0040FCB8__0047E760(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00422700__0047E760(...) __asm__("func_00422700");
extern "C" M2C_UNK func_00457AB0__0047E760(void *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__0047E760(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK func_0058BA2C__0047E760(void *, s32 *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" M2C_UNK D_0066AE98__0047E760 __asm__("D_0066AE98");

extern "C" s32 func_0047E760(s32, void *arg1) {
    u8 _sm2f[0x50] __attribute__((aligned(16)));
    s64 (&sp)[2] = *(s64 (*)[2])(_sm2f + 0x0);
    M2C_UNK &sp10 = *(M2C_UNK *)(_sm2f + 0x10);
    s8 &sp2F = *(s8 *)(_sm2f + 0x2F);
    s32 &sp30 = *(s32 *)(_sm2f + 0x30);
    s32 &sp34 = *(s32 *)(_sm2f + 0x34);
    void **temp_2;
    void *temp_17;
    void *temp_3;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0047E760(temp_17);
    if (temp_2 != NULL) {
        func_00457AB0__0047E760(sp, &D_0066AE98__0047E760, -1);
        func_003B239C__0047E760(&sp10);
        func_003B2514__0047E760(&sp10, M2C_FIELD(temp_17, s32 *, 4));
        sp2F = 0x33;
        temp_3 = *temp_2;
        M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK *, void *, M2C_UNK), 0x28C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x288), &sp10, sp, 0);
        sp30 = func_00422700__0047E760(M2C_FIELD(arg1, s32 *, 0x108), (*(s32 *)((u8 *)sp + 0x0)));
        func_0058BA2C__0047E760(M2C_FIELD(arg1, void **, 0x104), &sp30, 4);
        M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
        func_00457DD0__0047E760(sp, 2);
        return 1;
    }
    sp34 = func_00422700__0047E760(M2C_FIELD(arg1, s32 *, 0x108), &D_0066AE98__0047E760, -1);
    func_0058BA2C__0047E760(M2C_FIELD(arg1, void **, 0x104), &sp34, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047E760", func_0047E760);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047E870(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 22/22 seeds, cover 1.00 */
/* ghidra */
struct code__0047E88C {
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
extern "C" void func_003B239C__0047E88C(void *) __asm__("func_003B239C");
extern "C" void func_003B2514__0047E88C(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_0040FCB8__0047E88C(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00457AB0__0047E88C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0047E88C(s32, s32) __asm__("func_00457DD0");

extern "C" u32 func_0047E88C(s32 param_1,int param_2) {
  short sVar1;
  int iVar2;
  int iVar3;
  s32 lVar4;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_60)[31] = *(u8 (*)[31])(_frame + 0x0);
  u8 &uStack_41 = *(u8 *)(_frame + 0x1F);
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x20);
  
  iVar2 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar2 + -0xc;
  lVar4 = func_0040FCB8__0047E88C(iVar2 + -0xc);
  if (lVar4 != 0) {
    func_003B239C__0047E88C(auStack_60);
    func_003B2514__0047E88C(auStack_60,*(u32 *)(iVar2 + -8));
    uStack_41 = 0x33;
    iVar3 = *(int *)lVar4;
    sVar1 = *(short *)(iVar3 + 0x290);
    func_00457AB0__0047E88C(auStack_40,*(u32 *)(iVar2 + -4),0xffffffffffffffff);
    (**(code__0047E88C **)(iVar3 + 0x294))((int)(int *)lVar4 + (int)sVar1,auStack_60,auStack_40,0);
    func_00457DD0__0047E88C(auStack_40,2);
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047E760", func_0047E88C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047E948(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_003128D0__0047E964(void *, s32) __asm__("func_003128D0");
extern "C" s32 func_0040FCB8__0047E964(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0047E964(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104) - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FCB8__0047E964(temp_4);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_3 = *(s32 *)temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(s32), 0xAC)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xA8)) != 0) {
        temp_3_2 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3_2, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x208)) == 0) {
            func_003128D0__0047E964((void *) temp_2, 1);
        }
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047E9E4(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_001037B4__0047EA00(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" s32 func_0040FCB8__0047EA00(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0047EA00(s32 arg0, void *arg1) {
    f32 temp_f1;
    s32 temp_2;
    s32 var_18;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 0x18;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0047EA00(temp_17);
    if (temp_2 == 0) return 1;
    {
        temp_f1 = M2C_FIELD(temp_17, f32 *, 0x14);
        var_18 = 0;
        if (temp_f1 == 2.0f) {
            var_18 = 2;
        } else if (temp_f1 == 1.0f) {
            var_18 = 1;
        }
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_3_2 = *(s32 *)temp_2;
            func_001037B4__0047EA00(M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)), temp_17 + 4, var_18, 1, 0, M2C_FIELD(temp_17, f32 *, 0x10));
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047EADC(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_001037B4__0047EAF8(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" s32 func_0040FCB8__0047EAF8(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0047EAF8(s32 arg0, void *arg1) {
    f32 temp_f1;
    s32 temp_2;
    s32 var_18;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 0x18;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0047EAF8(temp_17);
    if (temp_2 == 0) return 1;
    {
        temp_f1 = M2C_FIELD(temp_17, f32 *, 0x14);
        var_18 = 0;
        if (temp_f1 == 2.0f) {
            var_18 = 2;
        } else if (temp_f1 == 1.0f) {
            var_18 = 1;
        }
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_3_2 = *(s32 *)temp_2;
            func_001037B4__0047EAF8(M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)), temp_17 + 4, var_18, 1, 1, M2C_FIELD(temp_17, f32 *, 0x10));
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047EBD4(void) {
    func_0041C22C();
}

/* ghidra */
typedef s32 code_0047EBF0(...);
extern "C" void * func_00108C30__0047EBF0(void *, s32) __asm__("func_00108C30");
extern "C" void func_0017923C__0047EBF0(void *) __asm__("func_0017923C");
extern "C" s32 func_0040FCB8__0047EBF0(void *) __asm__("func_0040FCB8");

extern "C" s32 func_0047EBF0(s32 param_1,void *param_2) {
  int iVar1;
  s32 lVar2;
  void *pvVar3;
  
  pvVar3 = (void *)(*(int *)((int)param_2 + 0x104) + -4);
  *(void **)((int)param_2 + 0x104) = pvVar3;
  lVar2 = func_0040FCB8__0047EBF0(pvVar3);
  if (lVar2 == 0) {
    return 1;
  }
  iVar1 = *(int *)lVar2;
  pvVar3 = (void *)(**(code_0047EBF0 **)(iVar1 + 0x214))
                             ((int)(int *)lVar2 + (int)*(short *)(iVar1 + 0x210));
  pvVar3 = func_00108C30__0047EBF0(pvVar3,0x32);
  func_0017923C__0047EBF0(pvVar3);
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047EC4C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
extern "C" s32 func_0040FCB8__0047EC68(s32) __asm__("func_0040FCB8");
extern "C" s32 func_00108C30__0047EC68(s32, s32) __asm__("func_00108C30");

extern "C" s32 func_0047EC68(s32 a0, s32 a1) {
    s32 sp_val = *(s32*)(a1 + 0x104);
    s32 base = sp_val - 0x1C;
    *(s32*)(a1 + 0x104) = base;
    s32 obj = func_0040FCB8__0047EC68(base);
    if (obj != 0) {
        s32 flag = (*(f32*)(base + 0x14) == 2.0f) ? 2 : 1;
        s32 vt = *(s32*)obj;
        s32 r = ((s32 (*)(s32))*(s32*)(vt + 0x214))(obj + *(s16*)(vt + 0x210));
        s32 c = func_00108C30__0047EC68(r, 0x32);
        s32 vt2 = *(s32*)(c + 0x10);
        s32 b1 = ((u32)flag > 0U) ? 1 : 0;
        s32 b2 = (*(f32*)(base + 0x18) == 1.0f) ? 1 : 0;
        ((void (*)(s32, s32, s32, s32, f32))*(s32*)(vt2 + 0x19C))(
            c + *(s16*)(vt2 + 0x198), sp_val - 0x18, b1, b2, *(f32*)(base + 0x10));
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047E760", func_0047EC68);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047ED40(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_0047ED5C(...);
extern "C" void * func_00108C30__0047ED5C(void *, s32) __asm__("func_00108C30");
extern "C" void func_0017B6E0__0047ED5C(void *, s32) __asm__("func_0017B6E0");
extern "C" s32 func_0040FCB8__0047ED5C(void *) __asm__("func_0040FCB8");

extern "C" s32 func_0047ED5C(s32 param_1,void *param_2) {
  int iVar1;
  s32 lVar2;
  s32 lVar3;
  void *pvVar4;
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  pvVar4 = (void *)(iVar1 + -8);
  *(void **)((int)param_2 + 0x104) = pvVar4;
  lVar2 = func_0040FCB8__0047ED5C(pvVar4);
  lVar3 = func_0040FCB8__0047ED5C((void *)(iVar1 + -4));
  if ((lVar2 != 0) && (lVar3 != 0)) {
    iVar1 = *(int *)lVar2;
    pvVar4 = (void *)(**(code_0047ED5C **)(iVar1 + 0x214))
                               ((int)(int *)lVar2 + (int)*(short *)(iVar1 + 0x210));
    pvVar4 = func_00108C30__0047ED5C(pvVar4,0x32);
    func_0017B6E0__0047ED5C(pvVar4,(s32)*(int *)((int)lVar3 + 0x38));
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047E760", func_0047ED5C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047EDDC(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_0040FCB8__0047EDF8(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0047EDF8(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_7;

    temp_4 = M2C_FIELD(arg1, void **, 0x104) - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FCB8__0047EDF8(temp_4);
    if (!(temp_2 != 0)) {
        return 1;
    }
    temp_3 = *(s32 *)temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
        temp_3_2 = *(s32 *)temp_2;
        if (M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)), s32 *, 0x44) != 0) {
            temp_3_3 = *(s32 *)temp_2;
            temp_7 = M2C_FIELD(M2C_FIELD(temp_3_3, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x210)), void **, 0x44);
            temp_2_2 = M2C_FIELD(temp_7, void **, 0x150);
            M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK, M2C_UNK), 0x2A4)((char *)temp_7 + M2C_FIELD(temp_2_2, s16 *, 0x2A0), 0, 1);
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047EEA4(void) {
    func_0041C22C();
}
