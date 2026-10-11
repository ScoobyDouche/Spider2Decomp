#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__0025222C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0063F6B8__0025222C __asm__("D_0063F6B8");

extern "C" void func_0025222C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_0063F6B8__0025222C;
    if (temp_5 != 0) {
        func_003C7EF0__0025222C(arg0, temp_5);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0025222C", func_0025225C);

/* m2c --context */
extern "C" void func_002522D4(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_001C0A44(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_00252324(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x2C, 2);
    func_001C0A44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_00252368(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_002523B8(void) {
    return 10;
}

extern "C" int func_002523C0(void) {
    return 1;
}

extern "C" M2C_UNK func_001C0A44(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_002523C8(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x2C, 2);
    func_001C0A44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_0025240C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_001C0A44(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_0025245C(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x34, 2);
    func_001C0A44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_002524A0(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_002524F0(void) {
    return 11;
}

INCLUDE_ASM("asm/nonmatchings/cod/0025222C", func_002524F8);

/* m2c --context */
extern "C" void func_00252570(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_002525C0(void) {
    return 12;
}

extern "C" M2C_UNK func_001C0A44(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_002525C8(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x30, 2);
    func_001C0A44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_0025260C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_0025265C(void) {
    return 13;
}

extern "C" M2C_UNK func_001C0A44(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_00252664(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x30, 2);
    func_001C0A44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_002526A8(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_002526F8(void) {
    return 14;
}

extern "C" M2C_UNK func_001C0A44(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_00252700(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x34, 2);
    func_001C0A44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_00252744(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_00252794(void) {
    return 15;
}

extern "C" M2C_UNK func_001C0A44(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_0025279C(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x34, 2);
    func_001C0A44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_002527E0(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_00252830(void) {
    return 16;
}

extern "C" M2C_UNK func_001C0A44(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_00252838(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x40, 2);
    func_001C0A44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_0025287C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_002528CC(void) {
    return 17;
}

extern "C" M2C_UNK func_001C0A44(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_002528D4(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x50, 2);
    func_001C0A44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_00252918(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_00252968(void) {
    return 18;
}

extern "C" M2C_UNK func_001C0A44(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_00252970(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x50, 2);
    func_001C0A44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_002529B4(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0025222C", func_00252A04);

/* m2c --context */
extern "C" void func_00252A88(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0025222C", func_00252AD8);

/* m2c --context */
extern "C" void func_00252BB4(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_00252C04(void) {
    return 19;
}

extern "C" M2C_UNK func_001C0A44(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_00252C0C(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0xA4, 2);
    func_00457DD0(arg0 + 0x98, 2);
    func_00457DD0(arg0 + 0x8C, 2);
    func_00457DD0(arg0 + 0x80, 2);
    func_00457DD0(arg0 + 0x38, 2);
    func_00457DD0(arg0 + 0x2C, 2);
    func_001C0A44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_00252C8C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_001C0A44(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_00252CDC(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x7C, 2);
    func_00457DD0(arg0 + 0x38, 2);
    func_00457DD0(arg0 + 0x2C, 2);
    func_001C0A44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_00252D38(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_001C0A44__00252D88() __asm__("func_001C0A44");
extern "C" void func_00252D88(void)
{
  func_001C0A44__00252D88();
}

/* m2c --context */
extern "C" void func_00252DA4(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_00252DF4(void) {
    return 20;
}

extern "C" M2C_UNK func_001C0A44(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_00252DFC(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x38, 2);
    func_00457DD0(arg0 + 0x2C, 2);
    func_001C0A44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_00252E4C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_001C0A44__00252E9C() __asm__("func_001C0A44");
extern "C" void func_00252E9C(void)
{
  func_001C0A44__00252E9C();
}

/* m2c --context */
extern "C" void func_00252EB8(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_00252F08(void) {
    return 21;
}

extern "C" M2C_UNK func_001C0A44__00252F10() __asm__("func_001C0A44");
extern "C" void func_00252F10(void)
{
  func_001C0A44__00252F10();
}

/* m2c --context */
extern "C" void func_00252F2C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" s32 func_00252F7C(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x77) != 0;
}

extern "C" int func_00252F88(void) {
    return 67;
}

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_00252F90(void) {
    func_003D8F14();
}

INCLUDE_ASM("asm/nonmatchings/cod/0025222C", func_00252FAC);

/* m2c --context */
extern "C" void func_002177F8__00253024(void *, s32, s32, s32, void *) __asm__("func_002177F8");
extern "C" void func_00253024(s32 arg0, s32 arg1, s32 arg2) {
    func_002177F8__00253024((void *) arg0, arg1, arg2, arg0 + 0x28, NULL);
}

INCLUDE_ASM("asm/nonmatchings/cod/0025222C", func_00253044);

/* m2c --context */
extern "C" void func_002177F8__002530BC(void *, s32, s32, s32, void *) __asm__("func_002177F8");
extern "C" void func_002530BC(s32 arg0, s32 arg1, s32 arg2) {
    func_002177F8__002530BC((void *) arg0, arg1, arg2, arg0 + 0x28, NULL);
}

INCLUDE_ASM("asm/nonmatchings/cod/0025222C", func_002530DC);
