#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B239C__0011D31C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0011D31C(void *, s32, s32) __asm__("func_003B2608");
extern "C" void *func_003C7EA0__0011D31C(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_006259C8__0011D31C __asm__("D_006259C8");

extern "C" void func_0011D31C(void *arg0) {
    void *temp_2;

    if (M2C_FIELD(arg0, void **, 0x2A0) == NULL) {
        temp_2 = func_003C7EA0__0011D31C(0x30);
        func_003B2608__0011D31C(temp_2, (s32) &D_006259C8__0011D31C, 0x2F);
        M2C_FIELD(temp_2, s8 *, 0x2C) = 0;
        M2C_FIELD(temp_2, s32 *, 0x20) = 0;
        M2C_FIELD(temp_2, s32 *, 0x24) = 0;
        func_003B239C__0011D31C(temp_2);
        M2C_FIELD(arg0, void **, 0x2A0) = temp_2;
        M2C_FIELD(temp_2, s32 *, 0x28) = 0;
        M2C_FIELD(temp_2, s8 *, 0x2C) = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011D31C);
#endif

extern "C" M2C_UNK func_002F9D8C__0011D394(s32, M2C_UNK, f32) __asm__("func_002F9D8C");

extern "C" void func_0011D394(void *arg0, s32 arg1, f32 fparg0) {
    void **temp_5;
    void **temp_5_2;
    void *temp_3;
    void *temp_3_2;

    M2C_FIELD(arg0, f32 *, 0x2A4) = fparg0;
    if (arg1 != 0) {
        temp_5 = M2C_FIELD(arg0, void ***, 4);
        temp_3 = *temp_5;
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x21C)((u8 *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x218)) != 0) {
            temp_5_2 = M2C_FIELD(arg0, void ***, 4);
            temp_3_2 = *temp_5_2;
            func_002F9D8C__0011D394(M2C_FIELD(temp_3_2, s32 (**)(void *), 0x224)((u8 *)temp_5_2 + M2C_FIELD(temp_3_2, s16 *, 0x220)), 0, fparg0);
        }
    }
}

struct Unk0011D410_0;
struct Unk0011D410_0 {
    char pad0[0x2A4];
    float f2A4;
};

extern "C" float func_0011D410(Unk0011D410_0* a4) {
    return a4->f2A4;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *func_003C7EA0__0011D418(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_0011D418(void *arg0) {
    s32 var_3;
    s32 var_3_2;
    void *temp_4;
    void *temp_6;
    void *var_2;

    if (M2C_FIELD(arg0, void **, 0x240) == NULL) {
        var_2 = func_003C7EA0__0011D418(0x188);
        var_3 = 3;
        temp_6 = var_2;
        do {
            temp_4 = var_2 + 0x60;
            var_3_2 = 0xB;
loop_3:
            M2C_FIELD(var_2, s32 *, 0) = 0;
            var_3_2 -= 1;
            M2C_FIELD(var_2, s16 *, 4) = 0;
            M2C_FIELD(var_2, s8 *, 7) = 0;
            M2C_FIELD(var_2, s8 *, 6) = 0;
            var_2 += 8;
            if (var_3_2 != -1) {
                goto loop_3;
            }
            var_3 -= 1;
            var_2 = temp_4;
        } while (var_3 != -1);
        M2C_FIELD(arg0, void **, 0x240) = temp_6;
        M2C_FIELD(temp_6, s8 *, 0x184) = 1;
        M2C_FIELD(temp_6, s32 *, 0x180) = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011D418);
#endif

extern "C" M2C_UNK func_00254198(void *, M2C_UNK);
extern "C" M2C_UNK func_0025435C(void *);

extern "C" void func_0011D4A0(void *arg0) {
    void *temp_3;
    void *temp_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x240);
    if (temp_3 != NULL) {
        M2C_FIELD(temp_3, s32 *, 0x180) = (s32) (M2C_FIELD(temp_3, s32 *, 0x180) - 1);
        temp_4 = M2C_FIELD(arg0, void **, 0x240);
        if (M2C_FIELD(temp_4, s32 *, 0x180) == 0) {
            if (M2C_FIELD(temp_4, s8 *, 0x184) != 0) {
                if (temp_4 != NULL) {
                    func_00254198(temp_4, 3);
                }
            } else {
                func_0025435C(temp_4);
            }
        }
        M2C_FIELD(arg0, void **, 0x240) = NULL;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011D518);

/* m2c --context */
extern "C" s32 * func_0011F7FC__0011D8C8(void *, s32) __asm__("func_0011F7FC");
extern "C" void func_0011FDD4__0011D8C8(void *, s32) __asm__("func_0011FDD4");
extern "C" void *func_003C7EA0__0011D8C8(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 func_0011D8C8(void *arg0) {
    s32 *temp_2;

    if (M2C_FIELD(arg0, s32 **, 0x2B4) == NULL) {
        temp_2 = func_0011F7FC__0011D8C8(func_003C7EA0__0011D8C8(0x148), (s32) arg0);
        M2C_FIELD(arg0, s32 **, 0x2B4) = temp_2;
        func_0011FDD4__0011D8C8(temp_2, 1);
    }
    return (s32) M2C_FIELD(arg0, s32 **, 0x2B4);
}

/* m2c --context */
struct func_0011D91C_V1B { char pad[16]; };
struct func_0011D91C_V1 : func_0011D91C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void f(); };
extern "C" void func_0011D91C(void *arg0) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x2B4);
    if ((temp_5 != NULL) && (M2C_FIELD(temp_5, s8 *, 0x143) == 0)) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x10);
        ((func_0011D91C_V1 *)temp_5)->f();
    }
}

/* m2c --context */
struct func_0011D95C_V1B { char pad[16]; };
struct func_0011D95C_V1 : func_0011D95C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(); };
extern "C" void func_0011D95C(void *arg0) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x2B4);
    if ((temp_5 != NULL) && (M2C_FIELD(temp_5, s8 *, 0x143) != 0)) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x10);
        ((func_0011D95C_V1 *)temp_5)->f();
    }
}

struct V11 { s32 *b; s32 *e; };
extern "C" s32 func_0011D99C(char *p, s32 v) {
    V11 *l = *(V11 **)(p + 0x2b0);
    if (l != 0) {
        for (s32 *it = l->b; it != l->e; it++) {
            if (*it == v) return 1;
        }
    }
    return 0;
}

/* m2c --context */
extern "C" void func_0011D9DC(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    s32 var_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x2B0);
    if (temp_5 != NULL) {
        temp_4 = M2C_FIELD(temp_5, s32 *, 0);
        temp_3 = M2C_FIELD(temp_5, s32 *, 4);
        if (temp_4 != temp_3) {
            var_2 = temp_4;
            do {
                var_2 += 4;
            } while (var_2 != temp_3);
        }
        M2C_FIELD(temp_5, s32 *, 4) = temp_4;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011DA24);

extern "C" M2C_UNK func_0010DE48();

extern "C" void func_0011DC4C(void) {
    func_0010DE48();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
extern "C" M2C_UNK func_0010045C__0011DC68(s32, void *, s32, void *) __asm__("func_0010045C");
extern "C" M2C_UNK func_00100638__0011DC68(s32, void *, s32, void *) __asm__("func_00100638");
extern "C" M2C_UNK func_0010DE50__0011DC68(void *, void *, s32, s32, void *) __asm__("func_0010DE50");
extern "C" M2C_UNK func_00113120__0011DC68(void *) __asm__("func_00113120");
extern "C" M2C_UNK func_002543D8__0011DC68(s32, void *, s32, void *) __asm__("func_002543D8");
extern "C" M2C_UNK func_002F1704__0011DC68(void *, void *, void *, void *, M2C_UNK) __asm__("func_002F1704");
extern "C" M2C_UNK D_005DF0D0__0011DC68 __asm__("D_005DF0D0");
extern "C" M2C_UNK D_005DF0DC__0011DC68 __asm__("D_005DF0DC");
extern "C" M2C_UNK D_005DF0EC__0011DC68 __asm__("D_005DF0EC");

extern "C" void func_0011DC68(void *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4) {
    M2C_UNK (*temp_9)(s32, void *, void *, s32, void *, M2C_UNK *);
    M2C_UNK (*temp_9_2)(s32, void *, void *, s32, void *, M2C_UNK *);
    M2C_UNK (*temp_9_3)(s32, void *, void *, s32, void *, M2C_UNK *);
    s32 temp_3_3;
    s32 temp_4_10;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_4_7;
    s32 temp_4_8;
    s32 temp_4_9;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    u32 temp_2;
    u32 temp_2_10;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 temp_2_7;
    u32 temp_2_8;
    u32 temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_4;
    void *temp_4;

    func_00113120__0011DC68(arg0);
    func_0010DE50__0011DC68(arg0, arg1, arg2, arg3, arg4);
    temp_4 = arg0 + 0x254;
    func_002F1704__0011DC68(temp_4, arg1, temp_4, arg4, 0);
    temp_4_2 = M2C_FIELD(arg4, s32 *, 0);
    temp_2 = 8 - (temp_4_2 & 7);
    if (temp_2 < 8U) {
        M2C_FIELD(arg4, s32 *, 0) = (s32) (temp_4_2 + temp_2);
    }
    temp_2_2 = 4 - (M2C_FIELD(arg4, s32 *, 0) & 3);
    if (temp_2_2 < 4U) {
        M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + temp_2_2);
    }
    M2C_FIELD(arg0, s32 *, 0x244) = (s32) M2C_FIELD(arg4, s32 *, 0);
    M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + 0x88);
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x244), void **, 0x7C) = M2C_UNALIGNED32(M2C_FIELD(&D_005DF0DC__0011DC68, M2C_UNK *, 0));
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0x244);
    temp_3 = M2C_FIELD(temp_4_3, void **, 0x7C);
    temp_9 = M2C_FIELD(temp_3, M2C_UNK (**)(s32, void *, void *, s32, void *, M2C_UNK *), 0x2C);
    temp_9(temp_4_3 + M2C_FIELD(temp_3, s16 *, 0x28), arg1, arg0, temp_4_3, arg4, &D_005DF0DC__0011DC68);
    temp_4_4 = M2C_FIELD(arg4, s32 *, 0);
    temp_2_3 = 8 - (temp_4_4 & 7);
    if (temp_2_3 < 8U) {
        M2C_FIELD(arg4, s32 *, 0) = (s32) (temp_4_4 + temp_2_3);
    }
    temp_2_4 = 4 - (M2C_FIELD(arg4, s32 *, 0) & 3);
    if (temp_2_4 < 4U) {
        M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + temp_2_4);
    }
    M2C_FIELD(arg0, s32 *, 0x248) = (s32) M2C_FIELD(arg4, s32 *, 0);
    M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + 0x80);
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x248), void **, 0x7C) = M2C_UNALIGNED32(M2C_FIELD(&D_005DF0EC__0011DC68, M2C_UNK *, 0));
    temp_4_5 = M2C_FIELD(arg0, s32 *, 0x248);
    temp_3_2 = M2C_FIELD(temp_4_5, void **, 0x7C);
    temp_9_2 = M2C_FIELD(temp_3_2, M2C_UNK (**)(s32, void *, void *, s32, void *, M2C_UNK *), 0x2C);
    temp_9_2(temp_4_5 + M2C_FIELD(temp_3_2, s16 *, 0x28), arg1, arg0, temp_4_5, arg4, &D_005DF0EC__0011DC68);
    if (!(M2C_FIELD(arg1, s32 *, 4) & 0x400)) {
        M2C_FIELD(arg0, s32 *, 0x240) = 0;
    } else {
        temp_4_6 = M2C_FIELD(arg4, s32 *, 4);
        temp_2_5 = 4 - (temp_4_6 & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_4_6 + temp_2_5);
        }
        M2C_FIELD(arg0, s32 *, 0x240) = (s32) M2C_FIELD(arg4, s32 *, 4);
        M2C_FIELD(arg4, s32 *, 4) = (s32) (M2C_FIELD(arg4, s32 *, 4) + 0x188);
        temp_4_7 = M2C_FIELD(arg0, s32 *, 0x240);
        func_002543D8__0011DC68(temp_4_7, arg1, temp_4_7, arg4);
        temp_3_3 = M2C_FIELD(arg0, s32 *, 0x240);
        M2C_FIELD(temp_3_3, s32 *, 0x180) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x180) + 1);
    }
    if (M2C_FIELD(arg1, s32 *, 4) & 0x40) {
        temp_5 = M2C_FIELD(arg4, s32 *, 0);
        temp_2_6 = 8 - (temp_5 & 7);
        if (temp_2_6 < 8U) {
            M2C_FIELD(arg4, s32 *, 0) = (s32) (temp_5 + temp_2_6);
        }
        temp_2_7 = 4 - (M2C_FIELD(arg4, s32 *, 0) & 3);
        if (temp_2_7 < 4U) {
            M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + temp_2_7);
        }
        M2C_FIELD(arg0, s32 *, 0x29C) = (s32) M2C_FIELD(arg4, s32 *, 0);
        M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + 0x38);
        temp_4_8 = M2C_FIELD(arg0, s32 *, 0x29C);
        func_00100638__0011DC68(temp_4_8, arg1, temp_4_8, arg4);
    } else {
        M2C_FIELD(arg0, s32 *, 0x29C) = 0;
    }
    if (((u64) (u8) M2C_FIELD(arg1, s32 *, 4) >> 7) != 0) {
        temp_5_2 = M2C_FIELD(arg4, s32 *, 0);
        temp_2_8 = 8 - (temp_5_2 & 7);
        if (temp_2_8 < 8U) {
            M2C_FIELD(arg4, s32 *, 0) = (s32) (temp_5_2 + temp_2_8);
        }
        temp_2_9 = 4 - (M2C_FIELD(arg4, s32 *, 0) & 3);
        if (temp_2_9 < 4U) {
            M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + temp_2_9);
        }
        M2C_FIELD(arg0, s32 *, 0x2A0) = (s32) M2C_FIELD(arg4, s32 *, 0);
        M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + 0x30);
        temp_4_9 = M2C_FIELD(arg0, s32 *, 0x2A0);
        func_0010045C__0011DC68(temp_4_9, arg1, temp_4_9, arg4);
    } else {
        M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
    }
    if (M2C_FIELD(arg1, s32 *, 4) & 0x200) {
        temp_5_3 = M2C_FIELD(arg4, s32 *, 0);
        temp_2_10 = 4 - (temp_5_3 & 3);
        if (temp_2_10 < 4U) {
            M2C_FIELD(arg4, s32 *, 0) = (s32) (temp_5_3 + temp_2_10);
        }
        M2C_FIELD(arg0, s32 *, 0x2B4) = (s32) M2C_FIELD(arg4, s32 *, 0);
        M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + 0x148);
        M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x2B4), void **, 0x10) = M2C_UNALIGNED32(M2C_FIELD(&D_005DF0D0__0011DC68, M2C_UNK *, 0));
        temp_4_10 = M2C_FIELD(arg0, s32 *, 0x2B4);
        temp_3_4 = M2C_FIELD(temp_4_10, void **, 0x10);
        temp_9_3 = M2C_FIELD(temp_3_4, M2C_UNK (**)(s32, void *, void *, s32, void *, M2C_UNK *), 0x54);
        temp_9_3(temp_4_10 + M2C_FIELD(temp_3_4, s16 *, 0x50), arg1, arg0, temp_4_10, arg4, &D_005DF0D0__0011DC68);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011DC68);
#endif

/* m2c --context */
extern "C" s32 * func_0050869C__0011E004(s32, s32, s32, s32) __asm__("func_0050869C");
extern "C" s32 func_0011E004(void *arg0) {
    if (M2C_FIELD(arg0, s32 **, 0x23C) == NULL) {
        M2C_FIELD(arg0, s32 **, 0x23C) = func_0050869C__0011E004(0x1001, 0x80, 0x80, 0);
    }
    return (s32) M2C_FIELD(arg0, s32 **, 0x23C);
}

INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011E04C);

extern "C" M2C_UNK func_001367D8(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00680A18;

extern "C" void func_0011E154(void) {
    func_001367D8(&D_00680A18, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011E178);

INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011E230);

INCLUDE_ASM("asm/nonmatchings/cod/0011D31C", func_0011E368);

struct func_0011E620_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void * f(s32); };
extern "C" s32 func_0011E620(void **arg0) {
    void *temp_2;
    void *temp_6;

    temp_6 = *arg0;
    temp_2 = ((func_0011E620_V1 *)arg0)->f(1);
    if (!(temp_2 != NULL)) {
        return 0;
    }
    return M2C_FIELD(temp_2, s32 *, 0x28);
    return 0;
}

extern "C" M2C_UNK func_001E78FC__0011E658(s32, s32) __asm__("func_001E78FC");

struct func_0011E658_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual s32 f(s32); };
extern "C" void func_0011E658(void **arg0, s32 arg1) {
    s32 temp_2;
    void *temp_6;

    temp_6 = *arg0;
    temp_2 = ((func_0011E658_V1 *)arg0)->f(1);
    if (temp_2 != 0) {
        func_001E78FC__0011E658(temp_2, arg1);
    }
}

extern "C" s32 func_0011113C__0011E6A0(s32) __asm__("func_0011113C");

extern "C" void func_0011E6A0(void **arg0, s32 arg1) {
    void *temp_16;
    void *temp_16_2;
    void *temp_17;

    temp_16 = *arg0;
    temp_16_2 = temp_16 + 0x5C0;
    temp_17 = (void *)arg0 + M2C_FIELD(temp_16, s16 *, 0x5C0);
    M2C_FIELD(temp_16_2, M2C_UNK (**)(void *, s32), 4)(temp_17, func_0011113C__0011E6A0(arg1));
}

/* m2c --context */
extern "C" void func_0011E6F0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x18) & 0x10000000) {
        goto block_2;
    }
    M2C_FIELD(arg0, f32 *, 0x298) = 0.2f;
block_2:
    if (arg1 != 0) {
        goto block_4;
    }
    goto block_6;
block_4:
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x10000000);
    return;
block_6:
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xEFFFFFFF);
    return;
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        ".section .text");
