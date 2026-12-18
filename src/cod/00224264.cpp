#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code__00224264 {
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
extern "C" u32 D_00639E18__00224264 __asm__("D_00639E18");

extern "C" void func_00224264(int param_1) {
  int *piVar1;
  s32 lVar2;
  
  (**(code__00224264 **)(*(int *)(param_1 + 0x10) + 0xbc))
            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0xb8));
  piVar1 = (int *)(**(code__00224264 **)(*(int *)(param_1 + 0x10) + 100))
                            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  lVar2 = (**(code__00224264 **)(*piVar1 + 0x21c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x218));
  if (lVar2 == 0) {
    *(u32 *)(param_1 + 0x4c) = 0;
  }
  else {
    piVar1 = (int *)(**(code__00224264 **)(*(int *)(param_1 + 0x10) + 100))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    piVar1 = (int *)(**(code__00224264 **)(*piVar1 + 0x21c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x218));
    lVar2 = (**(code__00224264 **)(*piVar1 + 0x84))((int)piVar1 + (int)*(short *)(*piVar1 + 0x80));
    if (lVar2 == 0) {
      *(u32 *)(param_1 + 0x4c) = 0;
    }
    else {
      *(u32 *)(param_1 + 0x4c) = D_00639E18__00224264;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00224264", func_00224264);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 87/87 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00121270__00224320(void *, s32) __asm__("func_00121270");
extern "C" s32 func_001213B8__00224320(s32, void *) __asm__("func_001213B8");
extern "C" s32 * func_00121CD0__00224320(s32, s32) __asm__("func_00121CD0");
extern "C" void func_00123528__00224320(s32, void *, void *) __asm__("func_00123528");
extern "C" void func_001F326C__00224320(void *, s32) __asm__("func_001F326C");
extern "C" void func_003B239C__00224320(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00224320(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_00639E20__00224320 __asm__("D_00639E20");

extern "C" void func_00224320(void *arg0, s32 arg1) {
    s64 sp[4];
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;

    func_001F326C__00224320(arg0, (s32)arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *, s32), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60), arg1);
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x9C);
    if (temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x98), temp_5) != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
        temp_3_4 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x9C);
        func_00121270__00224320(temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x98), temp_5_2), 1);
    }
    if (M2C_FIELD(arg0, s32 **, 0x12C) == NULL) {
        func_003B239C__00224320(sp);
        func_003B2608__00224320(sp, (s32) &D_00639E20__00224320, 0x2F);
        M2C_FIELD(arg0, s32 **, 0x12C) = func_00121CD0__00224320(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x32C), (s32) sp);
    }
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
    temp_3_6 = *temp_2_3;
    temp_5_3 = M2C_FIELD(temp_3_6, s32 (**)(void *, M2C_UNK), 0x9C);
    if (func_001213B8__00224320(temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x98), temp_5_3), M2C_FIELD(arg0, s32 **, 0x12C)) != 0) {
        func_00123528__00224320(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x32C), M2C_FIELD(arg0, s32 **, 0x12C), NULL);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00224264", func_00224320);
#endif

extern "C" M2C_UNK func_001F3434();

extern "C" void func_0022443C(void) {
    func_001F3434();
}

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 0.84, ARM pass (2026-12-18) */
/* m2c --context */
extern "C" s32 func_00123D8C__00224458(s32, s32) __asm__("func_00123D8C");
extern "C" s32 func_00123F10__00224458(s32, s32) __asm__("func_00123F10");
extern "C" s32 func_001F556C__00224458(void *, s32, s32, s32) __asm__("func_001F556C");
extern "C" s32 func_0040FD8C__00224458(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0040FFA8__00224458(void *) __asm__("func_0040FFA8");
extern "C" s32 func_00224458(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;
    s32 var_19;
    s32 var_21;
    s32 var_2;
    s32 var_3;
    s8 *var_20;

    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), s32 *, 0xC) == 0) {
        switch (arg1) {
        case 0:
            return func_001F556C__00224458(arg0, 0, arg2, arg3);
        case 1:
            var_19 = 0;
            var_21 = 0;
            var_20 = arg0 + 0x125;
loop_6:
            if ((*var_20 != 0) && (temp_2 = func_00123D8C__00224458((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), var_19), (temp_2 == 1)) && (temp_2_2 = func_00123F10__00224458((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), var_19), var_3 = 0, (temp_2_2 != 0))) {
                if (M2C_FIELD(temp_2_2, s32 *, 0xC) != 0) {
                    var_3 = (func_0040FFA8__00224458(temp_2_2 + 0xC) != 0) ? temp_2 : 0;
                }
                if ((var_3 != 0) && (M2C_FIELD(temp_2_2, s32 *, 0x18) == 3)) {
                    temp_4 = M2C_FIELD((M2C_FIELD(arg0, void **, 0x100) + var_21), s32 *, 0x2D4);
                    var_2 = 0;
                    if (temp_4 != 0) {
                        var_2 = func_0040FD8C__00224458(temp_4 + 8);
                    }
                    var_19 += 1;
                    if (var_2 != 0) {
                        return (M2C_FIELD(arg0, f32 *, 0x114) <= 0.0f) ? 1 : 0;
                    } else {
                        goto block_19;
                    }
                } else {
                    goto block_18;
                }
            } else {
block_18:
                var_19 += 1;
block_19:
                var_21 += 0x38;
                var_20 += 1;
                if (var_19 >= 2) {

                } else {
                    goto loop_6;
                }
            }
            break;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00224264", func_00224458);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00105170__002245E8(s32, s32, f32) __asm__("func_00105170");
extern "C" s32 func_001F5CAC__002245E8(void *, M2C_UNK) __asm__("func_001F5CAC");
extern "C" void *func_00202480__002245E8(s32, void *) __asm__("func_00202480");
extern "C" M2C_UNK func_0020260C__002245E8(void *, s32, void *, M2C_UNK) __asm__("func_0020260C");
extern "C" M2C_UNK func_0030AD58__002245E8(void *) __asm__("func_0030AD58");
extern "C" s32 func_003C7EA0__002245E8(M2C_UNK) __asm__("func_003C7EA0");
extern "C" void *func_0040FD8C__002245E8(s32) __asm__("func_0040FD8C");
extern "C" s32 func_0040FFA8__002245E8(s32) __asm__("func_0040FFA8");

extern "C" s32 func_002245E8(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;

    if (arg1 == 1) {
        goto block_4;
    }
    if (arg1 >= 2) {
        goto block_7;
    }
    if (arg1 != 0) {
        goto block_8;
    }
    return func_001F5CAC__002245E8(arg0, 0);
block_4:
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_17 = M2C_FIELD(temp_3_2, s32 (**)(void *, s32), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60), arg1);
    temp_2_2 = func_0040FD8C__002245E8(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C);
    if (!(M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000)) {
        goto block_6;
    }
    func_0030AD58__002245E8(temp_2_2);
block_6:
    func_00105170__002245E8(temp_17, M2C_FIELD(temp_2_2, s32 *, 0x30) + 0x30, 1.0f);
    temp_2 = func_00202480__002245E8(func_003C7EA0__002245E8(0x68), arg0);
    temp_2_3 = M2C_FIELD(temp_2, void **, 0x10);
    M2C_FIELD(temp_2_3, void (**)(void *, void *), 0x94)(temp_2 + M2C_FIELD(temp_2_3, s16 *, 0x90), arg0);
    temp_2_4 = M2C_FIELD(temp_2, void **, 0x10);
    M2C_FIELD(temp_2_4, void (**)(void *), 0xB4)(temp_2 + M2C_FIELD(temp_2_4, s16 *, 0xB0));
    temp_16 = func_0040FFA8__002245E8(M2C_FIELD(arg0, s32 *, 0x12C) + 0xC);
    func_0020260C__002245E8(temp_2, temp_16, func_0040FD8C__002245E8(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C), 0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    return M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x3C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x38), temp_2);
block_7:
block_8:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00224264", func_002245E8);
#endif

extern "C" void func_00224740(void) {
}

extern "C" f32 func_001F5174__00224748(void *, s32) __asm__("func_001F5174");

extern "C" f32 func_00224748(void *p, s32 k) {
    switch (k) {
    case 0:
        return func_001F5174__00224748(p, 0);
    case 2: case 3: case 4: case 5: case 6: case 7: case 8: return 0.0f;
    case 1:
        return 1.0f;
    }
    return 0.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00457A7C__0022479C(s32) __asm__("func_00457A7C");
extern "C" void *func_003C7EA0__0022479C(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_00639E08__0022479C __asm__("D_00639E08");
extern "C" M2C_UNK D_0063DAF0__0022479C __asm__("D_0063DAF0");

extern "C" void func_0022479C__def(void *arg0) __asm__("func_0022479C");
extern "C" void func_0022479C__def(void *arg0) {
    void *temp_2;

    M2C_SFIELD(arg0, s32 *, 0x12C) = 0;
    temp_2 = func_003C7EA0__0022479C(0x18);
    M2C_SFIELD(temp_2, M2C_UNK **, 0) = &D_00639E08__0022479C;
    M2C_SFIELD(temp_2, M2C_UNK **, 4) = &D_0063DAF0__0022479C;
    func_00457A7C__0022479C((s32) (temp_2 + 0xC));
    M2C_SFIELD(temp_2, void **, 8) = arg0;
    M2C_SFIELD(arg0, void **, 0x128) = temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00224264", func_0022479C);
#endif

/* m2c --context */
struct func_002247FC_V1B { char pad[4]; };
struct func_002247FC_V1 : func_002247FC_V1B { virtual ~func_002247FC_V1(); };
extern "C" void func_002247FC(void *arg0) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x128);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 4);
        delete (func_002247FC_V1 *)temp_6;
    }
}

extern "C" M2C_UNK func_001F6FA4(s32);
extern "C" M2C_UNK func_002247FC__ext() __asm__("func_002247FC");

extern "C" M2C_UNK func_002247FC__00224830(s32) __asm__("func_002247FC");
extern "C" void func_00224830(s32 arg0) {
    func_002247FC__00224830(arg0);
    func_001F6FA4(arg0);
}

extern "C" M2C_UNK func_001F6FC0();
extern "C" M2C_UNK func_0022479C(s32);

extern "C" void func_0022485C(s32 arg0) {
    func_001F6FC0();
    func_0022479C(arg0);
}

extern "C" void func_00224888(void) {
}

/* m2c --context */
extern "C" s32 * func_001D54E8__00224890(void *, s32, s32) __asm__("func_001D54E8");
extern "C" void func_00224924__00224890(void *) __asm__("func_00224924");
extern "C" s32 D_005E1CB8__00224890 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063D450__00224890 __asm__("D_0063D450");

extern "C" s32 *func_00224890(void *arg0, s32 arg1, s32 arg2) {
    func_001D54E8__00224890(arg0, arg1, arg2);
    M2C_SFIELD(arg0, s32 *, 0xC4) = 0;
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_0063D450__00224890;
    M2C_SFIELD(arg0, s32 *, 0xDC) = 0;
    if (D_005E1CB8__00224890 == 0) {
        func_00224924__00224890(arg0);
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001D564C__002248E0(void *, s32) __asm__("func_001D564C");
extern "C" M2C_UNK D_0063D450__002248E0 __asm__("D_0063D450");

extern "C" void func_002248E0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063D450__002248E0;
    func_001D564C__002248E0(arg0, arg1);
}

extern "C" M2C_UNK func_001D8494();

extern "C" void func_00224908(void) {
    func_001D8494();
}

#ifdef NON_MATCHING
/* equivalent: eq 97/97 seeds, cover 0.86 */
extern "C" M2C_UNK func_00130F90__00224924(s32, void *) __asm__("func_00130F90");
extern "C" M2C_UNK func_0030AD58__00224924(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK func_00457AB0__00224924(void *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__00224924(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK D_00638A60__00224924 __asm__("D_00638A60");

extern "C" void func_00224924__def(void *arg0) __asm__("func_00224924");
extern "C" void func_00224924__def(void *arg0) {
    s64 sp[2];
    s32 (*temp_6)(void *, M2C_UNK);
    s32 (*temp_6_2)(void *, M2C_UNK);
    s32 temp_2_2;
    void **temp_2;
    void **temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, f32 *, 0xC4) = 5.0f;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 1;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x7C);
    temp_2_2 = temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x78), 5);
    M2C_FIELD(arg0, s32 *, 0xBC) = temp_2_2;
    if (temp_2_2 == 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_3 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
        temp_3_4 = *temp_2_3;
        temp_6_2 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x74);
        M2C_FIELD(arg0, s32 *, 0xBC) = temp_6_2((void *)temp_2_3 + M2C_FIELD(temp_3_4, s16 *, 0x70), 5);
    }
    func_00457AB0__00224924(sp, &D_00638A60__00224924, -1);
    func_00130F90__00224924(M2C_FIELD(arg0, s32 *, 0xBC), sp);
    func_00457DD0__00224924(sp, 2);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_5, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
    if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
        func_0030AD58__00224924(temp_2_4);
    }
    temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x30);
    temp_3_6 = arg0 + 0xE0;
    M2C_FIELD(arg0, f32 *, 0xE0) = (f32) M2C_FIELD(temp_2_5, f32 *, 0x30);
    temp_2_6 = temp_2_5 + 0x30;
    M2C_FIELD(temp_3_6, f32 *, 4) = (f32) M2C_FIELD(temp_2_6, f32 *, 4);
    M2C_FIELD(temp_3_6, f32 *, 8) = (f32) M2C_FIELD(temp_2_6, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xDC) = 10.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00224264", func_00224924);
#endif

extern "C" M2C_UNK func_001D84B0();
extern "C" M2C_UNK func_00224924(s32);

extern "C" void func_00224A70(s32 arg0) {
    func_001D84B0();
    func_00224924(arg0);
}

extern "C" void func_00224A9C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.79 */
extern "C" s32 func_001D7C90__00224AA4(void *, s64 *, s32, f32) __asm__("func_001D7C90");
extern "C" M2C_UNK func_003B2608__00224AA4(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00639E40__00224AA4 __asm__("D_00639E40");

extern "C" s32 func_00224AA4(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__00224AA4(sp, &D_00639E40__00224AA4, 0x33);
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
    return func_001D7C90__00224AA4(arg0, arg1, arg2, fparg0);
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    M2C_FIELD(arg0, s32 *, 0xD8) = (s32) fparg0;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00224264", func_00224AA4);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00224264", D_00639E40);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.76 */
extern "C" s32 func_001D8098__00224B64(void *, s64 *, f32 *, s32) __asm__("func_001D8098");
extern "C" M2C_UNK func_003B2608__00224B64(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00639E40__00224B64 __asm__("D_00639E40");
extern "C" M2C_UNK D_00639E50__00224B64 __asm__("D_00639E50");

extern "C" s32 func_00224B64(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_f0;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;

    func_003B2608__00224B64(sp, &D_00639E40__00224B64, 0x33);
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
    var_f0 = M2C_FIELD(arg0, s32 *, 0xD8);
    goto block_16;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__00224B64(sp, &D_00639E50__00224B64, 0x33);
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
        goto block_14;
    }
    var_f0 = M2C_FIELD(arg0, s32 *, 0xCC);
    goto block_16;
block_14:
    return func_001D8098__00224B64(arg0, arg1, arg2, arg3);
block_16:
    *arg2 = (f32) var_f0;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00224264", func_00224B64);
#endif

extern "C" s32 func_001C8B78__00224C7C(void *, s64 *, void *, s32) __asm__("func_001C8B78");
extern "C" M2C_UNK func_003B2608__00224C7C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" void *func_0044B994__00224C7C(s32, s32, u32) __asm__("func_0044B994");

extern "C" s32 func_00224C7C(void *arg0, s64 *arg1, void *arg2, s32 arg3) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;
    void *temp_2;

    func_003B2608__00224C7C(sp, ((void *)"NODE_POSITION"), 0x33);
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
    return func_001C8B78__00224C7C(arg0, arg1, arg2, arg3);
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    temp_2 = func_0044B994__00224C7C(M2C_FIELD(arg0, s32 *, 0xB8), M2C_FIELD(arg0, s32 *, 0xCC), var_6);
    M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(temp_2, f32 *, 0);
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    return 1;
}
__asm__(".section .rodata\n\t.align 2\n\t.section .text");
