#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" f32 func_00315A64__00319F50(void *) __asm__("func_00315A64");
extern "C" s32 func_0040FE40__00319F50(void *) __asm__("func_0040FE40");
extern "C" f32 func_00319F50(void *arg0) {
    f32 var_f0;
    s32 temp_2;
    void *temp_2_2;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x800) {
        return 5.5f;
    }
    temp_2 = func_0040FE40__00319F50(M2C_FIELD(arg0, s32 *, 0xD0) + 0x24);
    if (temp_2 != 0) {
        temp_2_2 = *(s32 *)temp_2;
        var_f0 = M2C_FIELD(temp_2_2, f32 (**)(s32), 0x364)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x360));
    } else {
        var_f0 = func_00315A64__00319F50(arg0);
    }
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x200000)) {
        return var_f0;
    }
    return var_f0 * 0.6f;
}

#ifdef NON_MATCHING
/* equivalent: eq 105/105 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_0030AD58__00319FF4(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK D_00685628__00319FF4 __asm__("D_00685628");

extern "C" s32 *func_00319FF4(void *arg0, void *arg1) {
    s32 temp_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3_2;
    void *temp_4;

    temp_3 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_3 & 0x800) {
        if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
            func_0030AD58__00319FF4(arg1);
        }
        temp_3_2 = M2C_FIELD(arg1, void **, 0x30);
        temp_4 = temp_3_2 + 0x30;
        temp_2 = temp_3_2 + 0x20;
        M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(temp_3_2, f32 *, 0x30) + (M2C_FIELD(temp_3_2, f32 *, 0x20) * 1.5f));
        M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(temp_4, f32 *, 8) + (M2C_FIELD(temp_2, f32 *, 8) * 1.5f));
        M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(temp_4, f32 *, 4) + (M2C_FIELD(temp_2, f32 *, 4) * 1.5f));
    } else if (temp_3 & 0x200000) {
        if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
            func_0030AD58__00319FF4(arg1);
        }
        temp_2_2 = M2C_FIELD(arg1, void **, 0x30);
        temp_2_3 = temp_2_2 + 0x30;
        M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(temp_2_2, f32 *, 0x30) + M2C_FIELD(&D_00685628__00319FF4, f32 *, 0));
        M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(temp_2_3, f32 *, 8) + M2C_FIELD(&D_00685628__00319FF4, f32 *, 8));
        M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(temp_2_3, f32 *, 4) + M2C_FIELD(&D_00685628__00319FF4, f32 *, 4));
    } else {
        if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
            func_0030AD58__00319FF4(arg1);
        }
        temp_2_4 = M2C_FIELD(arg1, void **, 0x30);
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_2_4, f32 *, 0x30);
        temp_2_5 = temp_2_4 + 0x30;
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2_5, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_2_5, f32 *, 8);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00319F50", func_00319FF4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0031A258__0031A154(void *, s32, f32, f32) __asm__("func_0031A258");
extern "C" s32 func_0040FE40__0031A154(void *) __asm__("func_0040FE40");
extern "C" void func_0031A154(void *arg0, f32 fparg0, f32 fparg1) {
    if (func_0040FE40__0031A154(M2C_FIELD(arg0, s32 *, 0xD0) + 0x24) != 0) {
        func_0031A258__0031A154(arg0, 0, fparg0, fparg1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00319F50", func_0031A154);
#endif

struct T_0031A1B0 { u8 b[0x50]; };
extern "C" M2C_UNK func_00323204__0031A1B0(T_0031A1B0 *, s32) __asm__("func_00323204");
extern "C" T_0031A1B0 D_00684560__0031A1B0[32] __asm__("D_00684560");

extern "C" void func_0031A1B0(void) {
    T_0031A1B0 *p;
    if (D_00684560__0031A1B0 != NULL) {
        p = D_00684560__0031A1B0 + 32;
        while (p != D_00684560__0031A1B0) {
            --p;
            func_00323204__0031A1B0(p, 0);
        }
    }
}

struct T_0031A204 { u8 b[0x10]; };
extern "C" M2C_UNK func_003236B0__0031A204(T_0031A204 *, s32) __asm__("func_003236B0");
extern "C" T_0031A204 D_00684F60__0031A204[32] __asm__("D_00684F60");

extern "C" void func_0031A204(void) {
    T_0031A204 *p;
    if (D_00684F60__0031A204 != NULL) {
        p = D_00684F60__0031A204 + 32;
        while (p != D_00684F60__0031A204) {
            --p;
            func_003236B0__0031A204(p, 0);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00319F50", func_0031A258);

extern "C" void func_00318840(void);

extern "C" void func_0031A66C(void) {
    func_00318840();
}

extern "C" M2C_UNK func_003189EC();

extern "C" void func_0031A688(void) {
    func_003189EC();
}

extern "C" M2C_UNK func_00318B98();

extern "C" void func_0031A6A4(void) {
    func_00318B98();
}

extern "C" M2C_UNK func_00318D44();

extern "C" void func_0031A6C0(void) {
    func_00318D44();
}

extern "C" M2C_UNK func_00318EF0();

extern "C" void func_0031A6DC(void) {
    func_00318EF0();
}

extern "C" M2C_UNK func_0031909C();

extern "C" void func_0031A6F8(void) {
    func_0031909C();
}

extern "C" M2C_UNK func_0030D9E4();

extern "C" void func_0031A714(void) {
    func_0030D9E4();
}
