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

/* m2c --context */
extern "C" void func_001395AC__0025225C(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A6CC__0025225C(void *) __asm__("func_0013A6CC");
extern "C" void func_001C0A44__0025225C(void *, s32) __asm__("func_001C0A44");
extern "C" void func_00457DD0__0025225C(s32, s32) __asm__("func_00457DD0");
extern "C" void func_0025225C(s32 arg0, s32 arg1) {
    void *temp_16;
    void *temp_4;

    temp_16 = arg0 + 0xB0;
    func_0013A6CC__0025225C(temp_16);
    temp_4 = M2C_FIELD(temp_16, void **, 4);
    if (temp_4 != NULL) {
        func_001395AC__0025225C(temp_4, 0xC);
    }
    func_00457DD0__0025225C(arg0 + 0x38, 2);
    func_00457DD0__0025225C(arg0 + 0x2C, 2);
    func_001C0A44__0025225C((void *) arg0, arg1);
}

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

extern "C" void func_001395AC__002524F8(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__002524F8(void *) __asm__("func_003C7EF0");
extern "C" void func_001C0A44__002524F8(void *, s32) __asm__("func_001C0A44");
struct Alloc_002524F8 {
    static void deallocate(void *p, u32 n) {
        if (n > 128) func_003C7EF0__002524F8(p);
        else func_001395AC__002524F8(p, n);
    }
};
struct Vec_002524F8 {
    s32 *start, *finish, *x, *end_of_storage;
    ~Vec_002524F8() { if (start) Alloc_002524F8::deallocate(start, (((s32)end_of_storage - (s32)start) >> 2) * 4); }
};
extern "C" void func_002524F8(char *arg0, s32 arg1) {
    ((Vec_002524F8 *)(arg0 + 0x30))->~Vec_002524F8();
    func_001C0A44__002524F8(arg0, arg1);
}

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.91 */
/* m2c --context */
extern "C" void func_001395AC__00252A04(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A6CC__00252A04(void *) __asm__("func_0013A6CC");
extern "C" void func_001C0A44__00252A04(void *, s32) __asm__("func_001C0A44");
extern "C" void func_00457DD0__00252A04(s32, s32) __asm__("func_00457DD0");
extern "C" void func_00252A04(s32 arg0, s32 arg1) {
    void *temp_16;
    void *temp_4;

    func_00457DD0__00252A04(arg0 + 0xE0, 2);
    temp_16 = arg0 + 0xB0;
    func_0013A6CC__00252A04(temp_16);
    temp_4 = M2C_SFIELD(temp_16, void **, 4);
    if (temp_4 != NULL) {
        func_001395AC__00252A04(temp_4, 0xC);
    }
    func_00457DD0__00252A04(arg0 + 0x38, 2);
    func_00457DD0__00252A04(arg0 + 0x2C, 2);
    func_001C0A44__00252A04((void *) arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025222C", func_00252A04);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 50/50 seeds, cover 0.96 */
/* m2c --context */
extern "C" void func_001395AC__00252AD8(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A734__00252AD8(void *) __asm__("func_0013A734");
extern "C" void func_001C0A44__00252AD8(void *, s32) __asm__("func_001C0A44");
extern "C" void func_00253C68__00252AD8(void *, s32) __asm__("func_00253C68");
extern "C" void func_003C7EF0__00252AD8(s32, u32) __asm__("func_003C7EF0");
extern "C" void func_00252AD8(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 var_2;
    u32 temp_5_2;
    void *temp_16;
    void *temp_4_2;
    void *temp_5;

    temp_5 = arg0 + 0x17C;
    temp_2 = M2C_FIELD(arg0, s32 *, 0x17C);
    temp_3 = M2C_FIELD(temp_5, s32 *, 4);
    if (temp_2 != temp_3) {
        var_2 = temp_2;
        do {
            var_2 += 4;
        } while (var_2 != temp_3);
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x17C);
    temp_16 = arg0 + 0x164;
    if (temp_4 != 0) {
        temp_5_2 = ((s32) (M2C_FIELD(temp_5, s32 *, 0xC) - temp_4) >> 2) * 4;
        if (temp_5_2 >= 0x81U) {
            func_003C7EF0__00252AD8(temp_4, temp_5_2);
        } else {
            func_001395AC__00252AD8((void *) temp_4, (s32) temp_5_2);
        }
    }
    func_0013A734__00252AD8(temp_16);
    temp_4_2 = M2C_FIELD(temp_16, void **, 4);
    if (temp_4_2 != NULL) {
        func_001395AC__00252AD8(temp_4_2, 0x1C);
    }
    func_00253C68__00252AD8(arg0 + 0x58, 2);
    func_001C0A44__00252AD8(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025222C", func_00252AD8);
#endif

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

extern "C" M2C_UNK func_001C0A44__00252D88(s32, s32) __asm__("func_001C0A44");
extern "C" void func_00252D88(s32 arg0, s32 arg1)
{
  func_001C0A44__00252D88(arg0, arg1);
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

extern "C" M2C_UNK func_001C0A44__00252E9C(s32, s32) __asm__("func_001C0A44");
extern "C" void func_00252E9C(s32 arg0, s32 arg1)
{
  func_001C0A44__00252E9C(arg0, arg1);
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

extern "C" M2C_UNK func_001C0A44__00252F10(s32, s32) __asm__("func_001C0A44");
extern "C" void func_00252F10(s32 arg0, s32 arg1)
{
  func_001C0A44__00252F10(arg0, arg1);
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

extern "C" void func_001395AC__00252FAC(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00252FAC(void *) __asm__("func_003C7EF0");
extern "C" void func_00217768__00252FAC(void *, s32) __asm__("func_00217768");
struct Alloc_00252FAC {
    static void deallocate(void *p, u32 n) {
        if (n > 128) func_003C7EF0__00252FAC(p);
        else func_001395AC__00252FAC(p, n);
    }
};
struct Vec_00252FAC {
    s32 *start, *finish, *x, *end_of_storage;
    ~Vec_00252FAC() { if (start) Alloc_00252FAC::deallocate(start, (((s32)end_of_storage - (s32)start) >> 2) * 4); }
};
extern "C" void func_00252FAC(char *arg0, s32 arg1) {
    ((Vec_00252FAC *)(arg0 + 0x28))->~Vec_00252FAC();
    func_00217768__00252FAC(arg0, arg1);
}

/* m2c --context */
extern "C" void func_002177F8__00253024(void *, s32, s32, s32, void *) __asm__("func_002177F8");
extern "C" void func_00253024(s32 arg0, s32 arg1, s32 arg2) {
    func_002177F8__00253024((void *) arg0, arg1, arg2, arg0 + 0x28, NULL);
}

extern "C" void func_001395AC__00253044(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00253044(void *) __asm__("func_003C7EF0");
extern "C" void func_00217768__00253044(void *, s32) __asm__("func_00217768");
struct Alloc_00253044 {
    static void deallocate(void *p, u32 n) {
        if (n > 128) func_003C7EF0__00253044(p);
        else func_001395AC__00253044(p, n);
    }
};
struct Vec_00253044 {
    s32 *start, *finish, *x, *end_of_storage;
    ~Vec_00253044() { if (start) Alloc_00253044::deallocate(start, (((s32)end_of_storage - (s32)start) >> 2) * 4); }
};
extern "C" void func_00253044(char *arg0, s32 arg1) {
    ((Vec_00253044 *)(arg0 + 0x28))->~Vec_00253044();
    func_00217768__00253044(arg0, arg1);
}

/* m2c --context */
extern "C" void func_002177F8__002530BC(void *, s32, s32, s32, void *) __asm__("func_002177F8");
extern "C" void func_002530BC(s32 arg0, s32 arg1, s32 arg2) {
    func_002177F8__002530BC((void *) arg0, arg1, arg2, arg0 + 0x28, NULL);
}

extern "C" void func_001395AC__002530DC(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__002530DC(void *) __asm__("func_003C7EF0");
extern "C" void func_00217768__002530DC(void *, s32) __asm__("func_00217768");
struct Alloc_002530DC {
    static void deallocate(void *p, u32 n) {
        if (n > 128) func_003C7EF0__002530DC(p);
        else func_001395AC__002530DC(p, n);
    }
};
struct Vec_002530DC {
    s32 *start, *finish, *x, *end_of_storage;
    ~Vec_002530DC() { if (start) Alloc_002530DC::deallocate(start, (((s32)end_of_storage - (s32)start) >> 2) * 4); }
};
extern "C" void func_002530DC(char *arg0, s32 arg1) {
    ((Vec_002530DC *)(arg0 + 0x28))->~Vec_002530DC();
    func_00217768__002530DC(arg0, arg1);
}
