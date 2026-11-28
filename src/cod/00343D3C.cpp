#include "common.h"
#include "m2c_macros.h"
#include "game/C_00651000.h"

extern "C" M2C_UNK func_003C7EF0__00343D3C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006513A8__00343D3C __asm__("D_006513A8");

extern "C" void func_00343D3C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_006513A8__00343D3C;
    if (temp_5 != 0) {
        func_003C7EF0__00343D3C(arg0, temp_5);
    }
}

extern "C" int func_00343D6C(void) {
    return 0;
}

extern "C" int func_00343D74(void) {
    return 0;
}

extern "C" int func_00343D7C(void) {
    return 1;
}

extern "C" int func_00343D84(void) {
    return 1;
}

extern "C" int func_00343D8C(void) {
    return 0;
}

extern "C" int func_00343D94(void) {
    return 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001395AC__00343D9C(void *, s32) __asm__("func_001395AC");
extern "C" void func_001398FC__00343D9C(s32, void *) __asm__("func_001398FC");
extern "C" void func_003C7EF0__00343D9C(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00651C90__00343D9C __asm__("D_00651C90");

extern "C" void func_00343D9C(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_2;
    u32 temp_5;
    u32 temp_5_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_4_3;
    void *var_16;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_4 != 0) {
        temp_5 = ((s32) (M2C_FIELD((arg0 + 0x24), s32 *, 0xC) - temp_4) >> 2) * 4;
        if (temp_5 >= 0x81U) {
            func_003C7EF0__00343D9C(temp_4);
        } else {
            func_001395AC__00343D9C((void *) temp_4, (s32) temp_5);
        }
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_4_2 != 0) {
        temp_5_2 = ((s32) (M2C_FIELD((arg0 + 0x14), s32 *, 0xC) - temp_4_2) >> 2) * 4;
        if (temp_5_2 >= 0x81U) {
            var_16 = arg0 + 4;
            func_003C7EF0__00343D9C(temp_4_2);
        } else {
            func_001395AC__00343D9C((void *) temp_4_2, (s32) temp_5_2);
            goto block_8;
        }
    } else {
block_8:
        var_16 = arg0 + 4;
    }
    if (M2C_FIELD(var_16, s32 *, 8) != 0) {
        func_001398FC__00343D9C((s32) var_16, M2C_FIELD(M2C_FIELD(var_16, void **, 4), void **, 4));
        temp_2 = M2C_FIELD(var_16, void **, 4);
        M2C_FIELD(temp_2, void **, 8) = temp_2;
        M2C_FIELD(M2C_FIELD(var_16, void **, 4), void **, 4) = NULL;
        temp_2_2 = M2C_FIELD(var_16, void **, 4);
        M2C_FIELD(temp_2_2, void **, 0xC) = temp_2_2;
        M2C_FIELD(var_16, s32 *, 8) = 0;
    }
    temp_4_3 = M2C_FIELD(var_16, void **, 4);
    if (temp_4_3 != NULL) {
        func_001395AC__00343D9C(temp_4_3, 0x18);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00651C90__00343D9C;
    if (arg1 & 1) {
        func_003C7EF0__00343D9C((s32) arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00343D3C", func_00343D9C);
#endif

extern "C" int func_00343EB8(void) {
    return 1;
}

int C_00651000::vfunc_01() {
    return sizeof(C_00651000);
}

extern "C" int func_00343EC8(void) {
    return 1;
}

extern "C" int func_00343ED0(void) {
    return 0;
}

extern "C" int func_00343ED8(void) {
    return 0;
}
