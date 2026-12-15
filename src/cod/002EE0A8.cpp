#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002EE0A8", func_002EE0A8);

extern "C" s32 func_002EE700(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x11A) != 0;
}

extern "C" void func_002EE70C(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x11A) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x11A) = 0;
}

extern "C" int func_002EE724(void) {
    return 1;
}

extern "C" int func_002EE72C(void) {
    return 1;
}

extern "C" int func_002EE734(void) {
    return 0;
}

extern "C" int func_002EE73C(void) {
    return 0;
}

extern "C" int func_002EE744(void) {
    return 1;
}

extern "C" void func_002EE74C(void) {
}

/* m2c --context */
extern "C" void func_002EE754(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_002EE7A4(void) {
    return 60;
}

extern "C" M2C_UNK func_001C0A44(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_002EE7AC(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x50, 2);
    func_001C0A44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_002EE7F0(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_001C0A44__002EE840(s32, s32) __asm__("func_001C0A44");
extern "C" void func_002EE840(s32 arg0, s32 arg1)
{
  func_001C0A44__002EE840(arg0, arg1);
}

/* m2c --context */
extern "C" void func_002EE85C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_002EE8AC(void) {
    return 61;
}

extern "C" M2C_UNK func_001C0A44__002EE8B4(s32, s32) __asm__("func_001C0A44");
extern "C" void func_002EE8B4(s32 arg0, s32 arg1)
{
  func_001C0A44__002EE8B4(arg0, arg1);
}

/* m2c --context */
extern "C" void func_002EE8D0(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_002EE920(void) {
    return 62;
}

extern "C" int func_002EE928(void) {
    return 1;
}

extern "C" int func_002EE930(void) {
    return 22;
}
