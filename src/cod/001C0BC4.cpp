#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001C0BC4", func_001C0BC4);

/* m2c --context */
extern "C" void func_001C0A84__001C0DE8(void *) __asm__("func_001C0A84");
extern "C" void func_001C0DE8(void *arg0) {
    void (*temp_6)(void *, s32);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, void (**)(void *, s32), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), M2C_FIELD(arg0, s32 *, 0x48));
    M2C_FIELD(arg0, f32 *, 0x5C) = 1.0f;
    func_001C0A84__001C0DE8(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001C0BC4", func_001C0E4C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_00457E14__001C12CC(s32, void *) __asm__("func_00457E14");
extern "C" void func_001C12CC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0, s32 arg7, s32 arg_sp0) {
    s32 temp_23;

    temp_23 = arg_sp0;
    M2C_FIELD(arg0, s8 *, 0x70) = 0;
    func_00457E14__001C12CC((s32) (arg0 + 0x2C), (void *) arg1);
    func_00457E14__001C12CC((s32) (arg0 + 0x38), (void *) arg3);
    M2C_FIELD(arg0, s32 *, 0x48) = arg2;
    if (arg4 != 0) {
        M2C_FIELD(arg0, s8 *, 0x6C) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    }
    if (arg5 != 0) {
        M2C_FIELD(arg0, s8 *, 0x6D) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x6D) = 0;
    }
    if (arg6 != 0) {
        M2C_FIELD(arg0, s8 *, 0x6E) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x6E) = 0;
    }
    if (arg7 != 0) {
        M2C_FIELD(arg0, s8 *, 0x6F) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x6F) = 0;
    }
    if (temp_23 != 0) {
        M2C_FIELD(arg0, s8 *, 0x71) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x71) = 0;
    }
    M2C_FIELD(arg0, f32 *, 0x5C) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s8 *, 0x72) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C0BC4", func_001C12CC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* m2c --context */
extern "C" s32 func_00457E14__001C13EC(s32, void *) __asm__("func_00457E14");
extern "C" void func_001C13EC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0, f32 fparg1, f32 fparg2) {
    s32 var_3;
    s32 var_3_2;

    M2C_FIELD(arg0, s8 *, 0x70) = 1;
    func_00457E14__001C13EC((s32) (arg0 + 0x2C), (void *) arg1);
    func_00457E14__001C13EC((s32) (arg0 + 0x38), (void *) arg3);
    M2C_FIELD(arg0, s32 *, 0x48) = arg2;
    if ((arg4 >> 2) & 1) {
        M2C_FIELD(arg0, s8 *, 0x6C) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    }
    var_3 = 0;
    if ((arg4 & 2) || (arg6 & 0x04000000)) {
        var_3 = 1;
    }
    if (var_3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x6D) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x6D) = 0;
    }
    if ((arg4 >> 9) & 1) {
        M2C_FIELD(arg0, s8 *, 0x6E) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x6E) = 0;
    }
    var_3_2 = 0;
    if ((arg4 & 0x800) || (arg6 & 0x08000000)) {
        var_3_2 = ({ s32 sm2_b = arg6 & 0x10000000; sm2_b; }) == 0;
    }
    if (var_3_2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x6F) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x6F) = 0;
    }
    if ((arg4 >> 5) & 1) {
        M2C_FIELD(arg0, s8 *, 0x71) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x71) = 0;
    }
    M2C_FIELD(arg0, f32 *, 0x5C) = fparg2;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg5;
    M2C_FIELD(arg0, f32 *, 0x54) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x58) = fparg1;
    M2C_FIELD(arg0, s32 *, 0x50) = arg6;
    M2C_FIELD(arg0, s8 *, 0x72) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C0BC4", func_001C13EC);
#endif

/* m2c --context */
extern "C" void * func_001C09C8__001C156C(void *, s32) __asm__("func_001C09C8");
extern "C" s32 func_00457A7C__001C156C(s32) __asm__("func_00457A7C");
extern "C" M2C_UNK D_00634720__001C156C __asm__("D_00634720");

extern "C" s32 *func_001C156C(void *arg0, s32 arg1) {
    s32 var_2;

    func_001C09C8__001C156C(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00634720__001C156C;
    func_00457A7C__001C156C((s32) (arg0 + 0x30));
    var_2 = 2;
    do {
        var_2 -= 1;
    } while (var_2 != -1);
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_00457E14(s32);

extern "C" void func_001C15D0(void *arg0, s32, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x2C) = 1;
    func_00457E14(arg0 + 0x30);
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.76 */
/* m2c --context */
extern "C" void func_001596C4__001C1610(void *, f32) __asm__("func_001596C4");
extern "C" s32 func_0041DD88__001C1610(void *, s32, s32) __asm__("func_0041DD88");
extern "C" void *D_006090E0__001C1610 __asm__("D_006090E0");

extern "C" s32 func_001C1610(void *arg0, f32 fparg0) {
    s32 temp_5;
    s32 var_2;

    func_001596C4__001C1610(arg0, fparg0);
    temp_5 = M2C_FIELD(arg0, s32 *, 0x78);
    var_2 = 0;
    if (D_006090E0__001C1610 != NULL) {
        if (temp_5 != 0) {
            var_2 = func_0041DD88__001C1610(D_006090E0__001C1610, temp_5, M2C_FIELD(arg0, s32 *, 0x7C)) != 0;
        }
    }
    return var_2 ^ 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C0BC4", func_001C1610);
#endif

extern "C" M2C_UNK func_001C0A84();

extern "C" void func_001C1664(void) {
    func_001C0A84();
}
