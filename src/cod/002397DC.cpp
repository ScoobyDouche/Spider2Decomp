#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void func_001E89D8__002397DC(void *, f32) __asm__("func_001E89D8");
extern "C" void func_002397DC(void *arg0, f32 fparg0) {
    void (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    func_001E89D8__002397DC(arg0, fparg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, void (**)(void *, M2C_UNK), 0xEC);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0xE8), 1);
    M2C_FIELD(arg0, f32 *, 0x4C) = 1000000.0f;
}

extern "C" void func_0023983C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_001E9C44__00239844(void *, s32, s32, f32) __asm__("func_001E9C44");
extern "C" s32 func_00239738__00239844(s32) __asm__("func_00239738");

extern "C" s32 func_00239844(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 var_2;

    var_2 = 1;
    if (!(func_00239738__00239844(M2C_FIELD(arg0, s32 *, 0x11C)) == 0)) {
        return var_2;
    }
    var_2 = func_001E9C44__00239844(arg0, arg1, arg2, fparg0);
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_00239844);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__002398B4(...);
extern "C" s32 func_001E9C68__002398B4(s32, s32, s32, s32) __asm__("func_001E9C68");
extern "C" s32 func_00239740__002398B4(s32) __asm__("func_00239740");

extern "C" s32 func_002398B4(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  s32 lVar1;
  s32 uVar2;
  
  lVar1 = func_00239740__002398B4(*(u32 *)((int)param_1 + 0x11c));
  uVar2 = 1;
  if (lVar1 == 0) {
    uVar2 = func_001E9C68__002398B4(param_1,param_2,param_3,param_4);
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_002398B4);
#endif

/* m2c --context */
extern "C" s32 func_00159BD0__00239924(void *) __asm__("func_00159BD0");
extern "C" void func_001E9DEC__00239924(void *, s32, s32, s32, void *) __asm__("func_001E9DEC");
extern "C" void func_00239924(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    s32 (*temp_6)(void *, M2C_UNK);
    s32 temp_2_2;
    void **temp_2;
    void **temp_2_4;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;

    func_001E9DEC__00239924(arg0, arg1, arg2, arg3, (void *) arg4);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x7C);
    temp_2_2 = temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x78), 2);
    M2C_FIELD(arg0, s8 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = temp_2_2;
    M2C_FIELD(arg0, s8 *, 0x121) = 0;
    temp_2_3 = func_00159BD0__00239924(arg0);
    temp_4 = arg0 + 0x110;
    M2C_FIELD(arg0, f32 *, 0x110) = (f32) M2C_FIELD(temp_2_3, f32 *, 0);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    temp_3_4 = *temp_2_4;
    temp_6_2 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0xEC);
    temp_6_2((void *)temp_2_4 + M2C_FIELD(temp_3_4, s16 *, 0xE8), 1);
}

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_002399D0);

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023A744);

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023B6BC);

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023B820);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001E78FC__0023BA10(void *, s32) __asm__("func_001E78FC");
extern "C" s32 func_001EB8D0__0023BA10(void *, s32, s32, s32) __asm__("func_001EB8D0");
extern "C" s32 D_005DED38__0023BA10 __asm__("D_005DED38");
extern "C" s32 D_005E1CB8__0023BA10 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063C348__0023BA10 __asm__("D_0063C348");

extern "C" s32 *func_0023BA10(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *var_2;
    s32 *var_4;
    s32 var_3;
    s32 var_5;
    void *temp_17;
    void *temp_18;
    void *temp_2;
    void *temp_3;

    func_001EB8D0__0023BA10(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, f32 *, 0x174) = 0.0f;
    temp_3 = arg0 + 0x178;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063C348__0023BA10;
    var_4 = arg0 + 0x19C;
    var_5 = 4;
    M2C_FIELD(temp_3, f32 *, 4) = 0.0f;
    temp_2 = arg0 + 0x188;
    M2C_FIELD(arg0, f32 *, 0x174) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x178) = 0.0f;
    M2C_FIELD(temp_3, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x184) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x180) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x184) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x188) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 4) = 0.0f;
    do {
        *var_4 = 0;
        var_5 -= 1;
        var_4 += 1;
    } while (var_5 != -1);
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    var_2 = arg0 + 0x1B8;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    var_3 = 9;
    temp_17 = arg0 + 0x1E4;
    temp_18 = arg0 + 0x1F0;
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 += 1;
    } while (var_3 != -1);
    M2C_FIELD(arg0, f32 *, 0x1E0) = 0.0f;
    M2C_FIELD(temp_17, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1E0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1E4) = 0.0f;
    M2C_FIELD(temp_17, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1EC) = 0.0f;
    M2C_FIELD(temp_18, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1EC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1F0) = 0.0f;
    M2C_FIELD(temp_18, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, s8 *, 0x210) = 0;
    M2C_FIELD(arg0, s8 *, 0x211) = 0;
    M2C_FIELD(arg0, s8 *, 0x212) = 0;
    M2C_FIELD(arg0, s8 *, 0x213) = 0;
    if (D_005E1CB8__0023BA10 == 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x38) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x34) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0) = 0.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x24) = 0.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x20) = 0.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x2C) = 0.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 4) = 0.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x30) = 0.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x18) = 0.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x28) = 0.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0xC) = 0.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x38) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x34) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x24) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x20) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x2C) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 4) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x30) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x18) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x28) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0xC) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x38) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x34) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x24) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x20) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x2C) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 4) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x30) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x18) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x28) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0xC) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x38) = 6.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x34) = 6.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0) = 8.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x24) = 8.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x20) = 8.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x2C) = 8.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 4) = 8.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x30) = 8.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x18) = 8.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x28) = 8.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0xC) = 8.0f;
        func_001E78FC__0023BA10(M2C_FIELD(arg0, void **, 0x100), D_005DED38__0023BA10);
        M2C_FIELD(arg0, f32 *, 0x150) = 8.0f;
        M2C_FIELD(arg0, f32 *, 0x1E4) = 20.0f;
        M2C_FIELD(arg0, f32 *, 0x194) = 4.0f;
        M2C_FIELD(temp_17, f32 *, 4) = 5.0f;
        M2C_FIELD(arg0, f32 *, 0x1F0) = 8.0f;
        M2C_FIELD(temp_18, f32 *, 4) = 2.0f;
        M2C_FIELD(arg0, s32 *, 0x1F8) = 0x32;
        M2C_FIELD(arg0, f32 *, 0x198) = -999999.0f;
        M2C_FIELD(arg0, s32 *, 0x204) = 2;
        M2C_FIELD(arg0, f32 *, 0x188) = 2.0f;
        M2C_FIELD(arg0, f32 *, 0x18C) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x184) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x190) = 0.5f;
        M2C_FIELD(arg0, s32 *, 0x1FC) = 0;
        M2C_FIELD(arg0, s32 *, 0x208) = 0;
        M2C_FIELD(arg0, s8 *, 0x213) = 0;
        M2C_FIELD(arg0, s8 *, 0x212) = 0;
        M2C_FIELD(arg0, s8 *, 0x210) = 0;
        M2C_FIELD(arg0, s8 *, 0x211) = 0;
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023BA10);
#endif

extern "C" M2C_UNK func_001EBC44__0023BD90(void *) __asm__("func_001EBC44");
extern "C" M2C_UNK D_0063C348__0023BD90 __asm__("D_0063C348");

extern "C" void func_0023BD90(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063C348__0023BD90;
    func_001EBC44__0023BD90(arg0);
}

extern "C" s32 func_0023BDB8(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x213) != 0;
}

extern "C" M2C_UNK func_0012676C(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00682720;

extern "C" void func_0023BDC4(void) {
    func_0012676C(&D_00682720, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023BDE8);

extern "C" M2C_UNK func_001ECF58();

extern "C" void func_0023CA18(void) {
    func_001ECF58();
}

extern "C" void func_0023CA34(void) {
}

extern "C" M2C_UNK func_0012676C(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00682770;

extern "C" void func_0023CA3C(void) {
    func_0012676C(&D_00682770, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023CA60);

extern "C" M2C_UNK func_0012676C(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_006827C0;

extern "C" void func_0023D914(void) {
    func_0012676C(&D_006827C0, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023D938);

struct C_23DD54 { char pad[0xD0]; s32 d0; };
extern "C" s32 func_0023EF04__0023DD54(C_23DD54 *) __asm__("func_0023EF04");
extern "C" s32 func_0023DDB4__0023DD54(C_23DD54 *) __asm__("func_0023DDB4");

extern "C" s32 func_0023DD54(C_23DD54 *arg0) {
    s32 r = 0;
    if ((func_0023EF04__0023DD54(arg0) == 0 && func_0023DDB4__0023DD54(arg0) == 0) || arg0->d0 != -1) {
        r = 1;
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023DDB4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" s32 func_0040FDC8__0023DE4C(void *) __asm__("func_0040FDC8");
extern "C" s32 func_0023DE4C(void *arg0) {
    void *sp0;
    s32 sp10;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;

    if (func_0040FDC8__0023DE4C(arg0 + 0x168) != 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0x16C);
        if (temp_4 != NULL) {
            temp_4_2 = M2C_FIELD(temp_4, void **, 0x4C);
            if ((temp_4_2 != NULL) && (M2C_FIELD(temp_4_2, s32 *, 0xC) != 0)) {
                temp_2 = M2C_FIELD(temp_4_2, void **, 4);
                sp10 = 0;
                sp0 = temp_2;
                if (temp_2 != NULL) {
loop_6:
                    temp_3 = M2C_FIELD(sp0, void **, 0x10);
                    if (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0xA4)(sp0 + M2C_FIELD(temp_3, s16 *, 0xA0), sp0) == 0x44) {
                        return 1;
                    }
                    if (sp0 != NULL) {
                        sp0 = M2C_FIELD(sp0, void **, 0x18);
                    }
                    if ((s32) (sp0) == (s32) (sp10)) {
                        goto block_11;
                    }
                    goto loop_6;
                }
block_11:
                
                return 0;
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023DE4C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023DF00);

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023E01C);

struct P_0023E684 { char pad[0x20]; u32 f : 1; };
struct V_0023E684 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44();virtual void _v1_45();virtual void _v1_46();virtual void _v1_47();virtual void _v1_48();virtual void _v1_49();virtual void _v1_50();virtual void _v1_51();virtual void _v1_52();virtual void _v1_53();virtual void _v1_54();virtual void _v1_55();virtual void _v1_56();virtual void _v1_57();virtual void _v1_58();virtual void _v1_59();virtual void _v1_60();virtual void _v1_61();virtual void _v1_62();virtual void _v1_63(); virtual s32 a(); virtual P_0023E684 *b(); };
extern "C" s32 func_0023E684(s32, V_0023E684 *o) {
    s32 r = 0;
    if (o && o->a()) r = o->b()->f ^ 1;
    return r;
}

extern "C" M2C_UNK func_001EAC80();

extern "C" void func_0023E6F4(void) {
    func_001EAC80();
}

extern "C" M2C_UNK func_0012676C(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00682810;

extern "C" void func_0023E710(void) {
    func_0012676C(&D_00682810, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023E734);

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023E854);

/* ghidra */
typedef s32 code(...);
extern "C" u32 D_005E2710;
extern "C" void func_0023E854__0023ED58() __asm__("func_0023E854");
extern "C" s32 func_003AA328__0023ED58(s32) __asm__("func_003AA328");
extern "C" s32 func_0040FDC8__0023ED58(void *) __asm__("func_0040FDC8");

extern "C" void func_0023ED58(int param_1) {
  int *piVar1;
  s32 lVar2;
  
  func_0023E854__0023ED58();
  lVar2 = func_0040FDC8__0023ED58(param_1 + 0x168);
  if (lVar2 == 0) {
    *(u32 *)(param_1 + 0x4c) = 0;
  }
  else if (*(int *)(param_1 + 0x16c) == 0) {
    *(u32 *)(param_1 + 0x4c) = 0;
  }
  else if (*(int *)(param_1 + 0x170) == 0) {
    *(u32 *)(param_1 + 0x4c) = 0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)(param_1 + 0x10) + 0x6c))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    lVar2 = (**(code **)(*piVar1 + 0x84))((int)piVar1 + (int)*(short *)(*piVar1 + 0x80));
    if (lVar2 == 0) {
      *(u32 *)(param_1 + 0x4c) = 0;
    }
    else {
      lVar2 = func_003AA328__0023ED58(D_005E2710);
      if (lVar2 == 0) {
        *(float *)&*(u32 *)(param_1 + 0x4c) = 1.0f;
      }
      else {
        *(u32 *)(param_1 + 0x4c) = 0;
      }
    }
  }
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023EDFC);

extern "C" M2C_UNK func_001ECDF4();

extern "C" void func_0023EEE8(void) {
    func_001ECDF4();
}

extern "C" s32 func_0023DDB4__0023EF04(void *, s32, f32) __asm__("func_0023DDB4");
extern "C" s32 func_0023EF04(void *arg0, s32 arg1, f32 fparg0) {
    s32 r = 0;
    if (func_0023DDB4__0023EF04(arg0, arg1, fparg0) == 0) {
        if (M2C_FIELD(arg0, f32 *, 0x174) > 0.0f) r = 1;
    }
    return r;
}

struct Unk0023EF58_0;
struct Unk0023EF58_0 {
    char pad0[0x174];
    int f174;
};

extern "C" void func_0023EF58(Unk0023EF58_0* a4) {
    a4->f174 = 0;
}

extern "C" void func_0023EF60(void) {
}

extern "C" void func_0023EF68(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023EF70);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ABB0);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ABC0);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ABD0);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ABE8);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC00);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC10);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC20);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC30);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC48);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC60);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC78);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC98);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ACB8);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ACD0);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ACE8);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AD08);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AD28);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AD48);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AD68);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AD80);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AD98);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ADB0);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ADD0);
