#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00220BD0", func_00220BD0);

extern "C" void func_0022120C(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/00220BD0", func_00221220);

INCLUDE_ASM("asm/nonmatchings/cod/00220BD0", func_00221520);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0015D940__0022176C(s32, s32, s32, f32) __asm__("func_0015D940");
extern "C" s32 func_0015F174__0022176C(s32) __asm__("func_0015F174");
extern "C" s32 func_001C89B8__0022176C(void *, s32, s32, f32) __asm__("func_001C89B8");

extern "C" s32 func_0022176C(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 temp_4;
    s32 temp_4_2;
    s32 var_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x58);
    if (!(((temp_4 == 0) || (var_2 = 1, (func_0015F174__0022176C(temp_4) == 0))) && ((temp_4_2 = M2C_FIELD(arg0, s32 *, 0x5C), (temp_4_2 == 0)) || (var_2 = 1, (func_0015D940__0022176C(temp_4_2, arg1, arg2, fparg0) == 0))))) {
        return var_2;
    }
    var_2 = func_001C89B8__0022176C(arg0, arg1, arg2, fparg0);
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00220BD0", func_0022176C);
#endif

extern "C" s32 func_0015F684__002217FC(void *, void *, void *, s32) __asm__("func_0015F684");
extern "C" s32 func_0015DE60__002217FC(void *, void *, void *, s32) __asm__("func_0015DE60");
extern "C" s32 func_001C8A4C__002217FC(void *, void *, void *, s32) __asm__("func_001C8A4C");
extern "C" s32 func_002217FC(void *arg0, void *arg1, void *arg2, s32 arg3) {
    void *a = M2C_FIELD(arg0, void **, 0x58);
    if (a != NULL && func_0015F684__002217FC(a, arg1, arg2, arg3) != 0) return 1;
    void *b = M2C_FIELD(arg0, void **, 0x5C);
    if (b != NULL && func_0015DE60__002217FC(b, arg1, arg2, arg3) != 0) return 1;
    return func_001C8A4C__002217FC(arg0, arg1, arg2, arg3);
}

extern "C" s32 func_0015F9B4__0022188C(void *, void *, void *, s32) __asm__("func_0015F9B4");
extern "C" s32 func_0015E178__0022188C(void *, void *, void *, s32) __asm__("func_0015E178");
extern "C" s32 func_001C8B70__0022188C(void *, void *, void *, s32) __asm__("func_001C8B70");
extern "C" s32 func_0022188C(void *arg0, void *arg1, void *arg2, s32 arg3) {
    void *a = M2C_FIELD(arg0, void **, 0x58);
    if (a != NULL && func_0015F9B4__0022188C(a, arg1, arg2, arg3) != 0) return 1;
    void *b = M2C_FIELD(arg0, void **, 0x5C);
    if (b != NULL && func_0015E178__0022188C(b, arg1, arg2, arg3) != 0) return 1;
    return func_001C8B70__0022188C(arg0, arg1, arg2, arg3);
}

extern "C" s32 func_0015FAD8__0022191C(void *, void *, void *, s32) __asm__("func_0015FAD8");
extern "C" s32 func_0015E29C__0022191C(void *, void *, void *, s32) __asm__("func_0015E29C");
extern "C" s32 func_001C8B78__0022191C(void *, void *, void *, s32) __asm__("func_001C8B78");
extern "C" s32 func_0022191C(void *arg0, void *arg1, void *arg2, s32 arg3) {
    void *a = M2C_FIELD(arg0, void **, 0x58);
    if (a != NULL && func_0015FAD8__0022191C(a, arg1, arg2, arg3) != 0) return 1;
    void *b = M2C_FIELD(arg0, void **, 0x5C);
    if (b != NULL && func_0015E29C__0022191C(b, arg1, arg2, arg3) != 0) return 1;
    return func_001C8B78__0022191C(arg0, arg1, arg2, arg3);
}

extern "C" M2C_UNK func_001C8BA0(s32);
extern "C" M2C_UNK func_00220BC8();

extern "C" void func_002219AC(s32 arg0) {
    func_00220BC8();
    func_001C8BA0(arg0);
}

extern "C" M2C_UNK func_001C8BCC();
extern "C" M2C_UNK func_002204DC(s32);

extern "C" void func_002219D8(s32 arg0) {
    func_001C8BCC();
    func_002204DC(arg0);
}

extern "C" M2C_UNK func_001C89B0__00221A04(void *, s32, s32 *) __asm__("func_001C89B0");
extern "C" s32 func_0058C4C0__00221A04(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" s32 D_00608318__00221A04 __asm__("D_00608318");

extern "C" void func_00221A04(void *arg0, s32 arg1, s32 *arg2) {
    s32 (*temp_6)(void *, M2C_UNK);
    s32 (*temp_6_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    if (func_0058C4C0__00221A04(*arg2, ((void *)"shock_cylinder"), 0x400) == 0) {
        goto block_2;
    }
    goto block_6;
block_2:
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 1);
    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        goto block_11;
    }
    if (D_00608318__00221A04 == 0) {
        goto block_11;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x74);
    M2C_FIELD(arg0, s32 *, 0x58) = temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x70), 4);
    return;
block_6:
    if (func_0058C4C0__00221A04(*arg2, ((void *)"shock_cone"), 0x400) != 0) {
        goto block_10;
    }
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        goto block_11;
    }
    if (D_00608318__00221A04 == 0) {
        goto block_11;
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    temp_3_4 = *temp_2_2;
    temp_6_2 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x74);
    M2C_FIELD(arg0, s32 *, 0x5C) = temp_6_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x70), 3);
    return;
block_10:
    func_001C89B0__00221A04(arg0, arg1, arg2);
block_11:
    return;
}

INCLUDE_ASM("asm/nonmatchings/cod/00220BD0", func_00221B2C);

extern "C" M2C_UNK func_0021C164(void *, s32);
extern "C" M2C_UNK func_00221CBC__ext() __asm__("func_00221CBC");
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_0063DCB0;

extern "C" void func_00221C64(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063DCB0;
    if (D_005E1CB8 == 0) {
        func_00221CBC__ext();
    }
    func_0021C164(arg0, arg1);
}

/* m2c --context */
extern "C" s32 func_0030E600__00221CBC(s32, s32) __asm__("func_0030E600");
extern "C" s32 func_0030F1FC__00221CBC(void *, s32) __asm__("func_0030F1FC");
extern "C" void func_00221CBC(void *arg0) {
    void *temp_2;
    void *temp_3;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x2AC);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 4);
        M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0xC)(temp_6 + M2C_FIELD(temp_2, s16 *, 8), 3);
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, void **, 0x2AC) = NULL;
    func_0030E600__00221CBC(func_0030F1FC__00221CBC(M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), 1), M2C_FIELD(arg0, s32 *, 0x2D0));
}
