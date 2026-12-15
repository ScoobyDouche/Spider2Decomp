#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00105170__002269A8(s32, s32, f32) __asm__("func_00105170");

struct func_002269A8_V1B { char pad[16]; };
struct func_002269A8_V1 : func_002269A8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
extern "C" void func_002269A8(void *arg0, s32 arg1) {
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    func_00105170__002269A8(((func_002269A8_V1 *)arg0)->f(), arg1, 1.0f);
}

extern "C" void func_002269F4(void) {
}

extern "C" M2C_UNK func_0021D8D8();

extern "C" void func_002269FC(void) {
    func_0021D8D8();
}

extern "C" s32 func_001EF30C();

extern "C" s32 func_00226A18(s32, s32 arg1) {
    if (arg1 != 0xD) {
        return func_001EF30C();
    }
    return 0;
}

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_001F071C__00226A48(void *, s32) __asm__("func_001F071C");
extern "C" s32 func_0040FD8C__00226A48(void *) __asm__("func_0040FD8C");
extern "C" f32 func_00226A48(void *arg0, s32 arg1) {
    if ((func_0040FD8C__00226A48(M2C_SFIELD(arg0, s32 *, 0x100) + 0x5C) != 0) && !(M2C_SFIELD(arg0, f32 *, 0x1A4) <= 0.0f) && (arg1 != 0xD)) {
        return func_001F071C__00226A48(arg0, arg1);
    }
    return 0.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002269A8", func_00226A48);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.78 */
extern "C" s32 func_001EB6A4__00226ABC(s32) __asm__("func_001EB6A4");
extern "C" s32 func_001F1890__00226ABC(void *, s32) __asm__("func_001F1890");
extern "C" s32 D_005E0580__00226ABC __asm__("D_005E0580");

extern "C" s32 func_00226ABC(void *arg0, s32 arg1) {
    s32 var_18;

    var_18 = 0;
    if ((D_005E0580__00226ABC < 0) || (func_001EB6A4__00226ABC(M2C_FIELD(arg0, s32 *, 0x100)) < D_005E0580__00226ABC)) {
        var_18 = 1;
    }
    if (!(var_18 != 0)) {
        return 0;
    }
    if (arg1 != 0xD) {
        return func_001F1890__00226ABC(arg0, arg1);
    }
    
    return 0;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002269A8", func_00226ABC);
#endif

extern "C" void func_00226B50(void) {
}

extern "C" s32 func_0021DF50__00226B58(s32, s64 *, s32, f32) __asm__("func_0021DF50");
extern "C" M2C_UNK func_00226CD0__00226B58(s32, s64 *, u32, f32) __asm__("func_00226CD0");
extern "C" M2C_UNK func_003B2608__00226B58(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00639F78__00226B58 __asm__("D_00639F78");

extern "C" s32 func_00226B58(s32 arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__00226B58(sp, &D_00639F78__00226B58, 0x33);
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
    if (var_2 != 0) {
        goto block_7;
    }
    return func_0021DF50__00226B58(arg0, arg1, arg2, fparg0);
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    func_00226CD0__00226B58(arg0, var_5, var_6, fparg0);
    return 1;
}

extern "C" s32 func_0021E460__00226C14(void *, s64 *, f32 *, s32) __asm__("func_0021E460");
extern "C" M2C_UNK func_003B2608__00226C14(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00639F78__00226C14 __asm__("D_00639F78");

extern "C" s32 func_00226C14(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__00226C14(sp, &D_00639F78__00226C14, 0x33);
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
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_6;
    }
    goto block_9;
block_6:
    return func_0021E460__00226C14(arg0, arg1, arg2, arg3);
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    *arg2 = M2C_FIELD(arg0, f32 *, 0x298);
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/002269A8", D_00639F78);

#ifdef NON_MATCHING
/* equivalent: eq 158/158 seeds, cover 0.77 */
/* ghidra */
struct code_00226CD0 {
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
extern "C" float D_00639F84__00226CD0 __asm__("D_00639F84");
extern "C" float D_00639F88__00226CD0 __asm__("D_00639F88");
extern "C" float D_00639F8C__00226CD0 __asm__("D_00639F8C");
extern "C" float D_00639F90__00226CD0 __asm__("D_00639F90");
extern "C" float D_00639F94__00226CD0 __asm__("D_00639F94");
extern "C" float D_00639F98__00226CD0 __asm__("D_00639F98");
extern "C" float D_00639F9C__00226CD0 __asm__("D_00639F9C");
extern "C" float D_00639FA0__00226CD0 __asm__("D_00639FA0");

extern "C" void func_00226CD0(void *param_1,float param_2) {
  int iVar1;
  u32 uVar2;
  u32 uVar3;
  
  iVar1 = (**(code_00226CD0 **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  *(u32 *)(iVar1 + 0x28) = (u32)*(u8 *)(iVar1 + 0x28);
  *(float *)((int)param_1 + 0x298) = param_2;
  if (param_2 != 0.0f) {
    if (param_2 == D_00639F84__00226CD0) {
      iVar1 = (**(code_00226CD0 **)(*(int *)((int)param_1 + 0x10) + 100))
                        ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
      uVar2 = *(u32 *)(iVar1 + 0x28);
      uVar3 = 0x1000000;
      goto LAB_00226ed8;
    }
    if (param_2 == D_00639F88__00226CD0) {
      iVar1 = (**(code_00226CD0 **)(*(int *)((int)param_1 + 0x10) + 100))
                        ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
      uVar2 = *(u32 *)(iVar1 + 0x28);
      uVar3 = 0x2000000;
      goto LAB_00226ed8;
    }
    if (param_2 == D_00639F8C__00226CD0) {
      iVar1 = (**(code_00226CD0 **)(*(int *)((int)param_1 + 0x10) + 100))
                        ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
      uVar2 = *(u32 *)(iVar1 + 0x28);
      uVar3 = 0x4000000;
      goto LAB_00226ed8;
    }
    if (param_2 == D_00639F90__00226CD0) {
      iVar1 = (**(code_00226CD0 **)(*(int *)((int)param_1 + 0x10) + 100))
                        ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
      uVar2 = *(u32 *)(iVar1 + 0x28);
      uVar3 = 0x8000000;
      goto LAB_00226ed8;
    }
    if (param_2 == D_00639F94__00226CD0) {
      iVar1 = (**(code_00226CD0 **)(*(int *)((int)param_1 + 0x10) + 100))
                        ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
      uVar2 = *(u32 *)(iVar1 + 0x28);
      uVar3 = 0x10000000;
      goto LAB_00226ed8;
    }
    if (param_2 == D_00639F98__00226CD0) {
      iVar1 = (**(code_00226CD0 **)(*(int *)((int)param_1 + 0x10) + 100))
                        ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
      uVar2 = *(u32 *)(iVar1 + 0x28);
      uVar3 = 0x20000000;
      goto LAB_00226ed8;
    }
    if (param_2 == D_00639F9C__00226CD0) {
      iVar1 = (**(code_00226CD0 **)(*(int *)((int)param_1 + 0x10) + 100))
                        ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
      uVar2 = *(u32 *)(iVar1 + 0x28);
      uVar3 = 0x40000000;
      goto LAB_00226ed8;
    }
    if (param_2 != D_00639FA0__00226CD0) {
      return;
    }
  }
  iVar1 = (**(code_00226CD0 **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  uVar2 = *(u32 *)(iVar1 + 0x28);
  uVar3 = 0x80000000;
LAB_00226ed8:
  *(u32 *)(iVar1 + 0x28) = uVar2 | uVar3;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002269A8", func_00226CD0);
#endif

extern "C" M2C_UNK func_0021ECC0();

extern "C" void func_00226EF4(void) {
    func_0021ECC0();
}

extern "C" M2C_UNK func_0021ECF8();

extern "C" void func_00226F10(void) {
    func_0021ECF8();
}

extern "C" void func_00138AC0__00226F2C(void *) __asm__("func_00138AC0");
extern "C" M2C_UNK D_0063D7B0__00226F2C __asm__("D_0063D7B0");

extern "C" void *func_00226F2C(void *arg0) {
    func_00138AC0__00226F2C(arg0);
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, f32 *, 8) = -2.55f;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0063D7B0__00226F2C;
    return arg0;
}

extern "C" M2C_UNK func_00138AF4__00226F74(void *, s32) __asm__("func_00138AF4");
extern "C" M2C_UNK D_0063D7B0__00226F74 __asm__("D_0063D7B0");

extern "C" void func_00226F74(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0063D7B0__00226F74;
    func_00138AF4__00226F74(arg0, arg1);
}

extern "C" M2C_UNK func_00138B24();

extern "C" void func_00226F9C(void) {
    func_00138B24();
}

extern "C" M2C_UNK func_00138B40();

extern "C" void func_00226FB8(void) {
    func_00138B40();
}

extern "C" M2C_UNK func_00138B5C();

extern "C" void func_00226FD4(void *arg0, void *arg1) {
    u8 temp_3;

    func_00138B5C();
    temp_3 = M2C_FIELD(arg1, u8 *, 0xC);
    if (temp_3 != M2C_FIELD(arg0, u8 *, 0xC)) {
        M2C_FIELD(arg0, u8 *, 0xC) = temp_3;
    }
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

extern "C" void func_0022701C(void) {
}
