#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_004824E4);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00482598(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_0040FCB8__004825B4(void *) __asm__("func_0040FCB8");
extern "C" s32 func_004825B4(s32 arg0, void *arg1) {
    f32 *p = (f32 *)M2C_FIELD(arg1, void **, 0x104) - 2;
    M2C_FIELD(arg1, void **, 0x104) = p;
    s32 *o = (s32 *)func_0040FCB8__004825B4(p);
    if (o == 0) return 1;
    s32 b = p[1] != 0.0f;
    if (b) o[1] |= 0x1000;
    else o[1] &= ~0x1000;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00482628(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_00482644);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004826E0(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_004826FC);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004829F4(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0017F568__00482A10(s32, M2C_UNK) __asm__("func_0017F568");
extern "C" void *func_0040FCB8__00482A10(void *) __asm__("func_0040FCB8");

extern "C" s32 func_00482A10(s32, void *arg1) {
    M2C_UNK var_5;
    void *temp_17;
    void *temp_2;
    void *temp_3;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__00482A10(temp_17);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, void **, 0);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0xAC)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xA8)) != 0) {
            var_5 = 1;
            if (M2C_FIELD(temp_17, f32 *, 4) != 1.0f) {
                var_5 = 0;
            }
            func_0017F568__00482A10(M2C_FIELD(temp_2, s32 *, 0x38), var_5);
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00482A9C(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0017F7C8(s32);
extern "C" void *func_0040FCB8(s32);

extern "C" s32 func_00482AB8(s32, void *arg1) {
    s32 temp_4;
    void *temp_2;
    void *temp_3;

    temp_4 = M2C_FIELD(arg1, s32 *, 0x104) - 4;
    M2C_FIELD(arg1, s32 *, 0x104) = temp_4;
    temp_2 = func_0040FCB8(temp_4);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, void **, 0);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0xAC)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xA8)) != 0) {
            func_0017F7C8(M2C_FIELD(temp_2, s32 *, 0x38));
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00482B18(void) {
    func_0041C22C();
}

extern "C" void **func_0040FCB8__00482B34(void *) __asm__("func_0040FCB8");

extern "C" s32 func_00482B34(s32, void *arg1) {
    s32 temp_2_2;
    s32 var_2;
    s32 var_2_2;
    void **temp_2;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__00482B34(temp_17);
    if (!(temp_2 != NULL)) {
        return 1;
    }
    temp_3 = *temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x22C)((char *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x228)) != 0) {
        temp_3_2 = *temp_2;
        temp_4 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x234)((char *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x230));
        var_2 = 1;
        if (M2C_FIELD(temp_17, f32 *, 4) == 0.0f) {
            var_2 = 0;
        }
        if (var_2 != 0) { M2C_FIELD(temp_4, s32 *, 0xC) |= 0x100; } else { M2C_FIELD(temp_4, s32 *, 0xC) &= ~0x100; }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00482BE8(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_00482C04);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00482CDC(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00136504__00482CF8(s32) __asm__("func_00136504");
extern "C" void **func_0040FCB8__00482CF8(s32) __asm__("func_0040FCB8");

extern "C" s32 func_00482CF8(s32, void *arg1) {
    s32 (*temp_6)(void *, M2C_UNK);
    s32 (*temp_6_2)(void *, M2C_UNK);
    s32 temp_4;
    s32 var_2;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    temp_4 = M2C_FIELD(arg1, s32 *, 0x104) - 4;
    M2C_FIELD(arg1, s32 *, 0x104) = temp_4;
    temp_2 = func_0040FCB8__00482CF8(temp_4);
    if (!(temp_2 != NULL)) {
        return 0x1;
    }
    temp_3 = *temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
        temp_3_2 = *temp_2;
        temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210));
        temp_3_3 = *temp_2_2;
        temp_6 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x7C);
        var_2 = temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x78), 6);
        if (var_2 == 0) {
            temp_3_4 = *temp_2;
            temp_2_3 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_4, s16 *, 0x210));
            temp_3_5 = *temp_2_3;
            temp_6_2 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x74);
            var_2 = temp_6_2((void *)temp_2_3 + M2C_FIELD(temp_3_5, s16 *, 0x70), 6);
        }
        func_00136504__00482CF8(var_2);
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00482DB8(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_00482DD4);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00482EE8(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00132BD8__00482F04(s32, f32, f32, f32) __asm__("func_00132BD8");
extern "C" void **func_0040FCB8__00482F04(void *) __asm__("func_0040FCB8");

extern "C" s32 func_00482F04(s32, void *arg1) {
    s32 (*temp_6)(void *, M2C_UNK);
    s32 (*temp_6_2)(void *, M2C_UNK);
    s32 var_2;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 0x10;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__00482F04(temp_17);
    if (!(temp_2 != NULL)) {
        return 0x1;
    }
    temp_3 = *temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
        temp_3_2 = *temp_2;
        temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210));
        temp_3_3 = *temp_2_2;
        temp_6 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x7C);
        var_2 = temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x78), 6);
        if (var_2 == 0) {
            temp_3_4 = *temp_2;
            temp_2_3 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_4, s16 *, 0x210));
            temp_3_5 = *temp_2_3;
            temp_6_2 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x74);
            var_2 = temp_6_2((void *)temp_2_3 + M2C_FIELD(temp_3_5, s16 *, 0x70), 6);
        }
        func_00132BD8__00482F04(var_2, M2C_FIELD(temp_17, f32 *, 4), M2C_FIELD(temp_17, f32 *, 8), M2C_FIELD(temp_17, f32 *, 0xC));
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00482FDC(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0013484C__00482FF8(s32, void *, void *) __asm__("func_0013484C");
extern "C" M2C_UNK func_003B239C__00482FF8(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__00482FF8(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" void **func_0040FCB8__00482FF8(void *) __asm__("func_0040FCB8");

extern "C" s32 func_00482FF8(s32, void *arg1) {
    s64 sp[4];
    s32 (*temp_6)(void *, M2C_UNK);
    s32 (*temp_6_2)(void *, M2C_UNK);
    s32 temp_16;
    s32 var_17;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_18;
    void *temp_19;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    temp_19 = M2C_FIELD(arg1, void **, 0x104);
    temp_18 = temp_19 - 0x14;
    M2C_FIELD(arg1, void **, 0x104) = temp_18;
    temp_2 = func_0040FCB8__00482FF8(temp_18);
    if (!(temp_2 != NULL)) {
        return 1;
    }
    temp_3 = *temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
        temp_3_2 = *temp_2;
        temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210));
        temp_3_3 = *temp_2_2;
        temp_6 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x7C);
        var_17 = temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x78), 6);
        if (var_17 == 0) {
            temp_3_4 = *temp_2;
            temp_2_3 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_4, s16 *, 0x210));
            temp_3_5 = *temp_2_3;
            temp_6_2 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x74);
            var_17 = temp_6_2((void *)temp_2_3 + M2C_FIELD(temp_3_5, s16 *, 0x70), 6);
        }
        temp_16 = M2C_FIELD(temp_18, s32 *, 4);
        func_003B239C__00482FF8(sp);
        func_003B2608__00482FF8(sp, temp_16, 0x2C);
        func_0013484C__00482FF8(var_17, sp, temp_19 - 0xC);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483100(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00135AF8__0048311C(s32, void *, void *) __asm__("func_00135AF8");
extern "C" M2C_UNK func_003B239C__0048311C(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__0048311C(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" void **func_0040FCB8__0048311C(void *) __asm__("func_0040FCB8");

extern "C" s32 func_0048311C(s32, void *arg1) {
    s64 sp[4];
    s32 (*temp_6)(void *, M2C_UNK);
    s32 (*temp_6_2)(void *, M2C_UNK);
    s32 temp_16;
    s32 var_17;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_18;
    void *temp_19;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    temp_19 = M2C_FIELD(arg1, void **, 0x104);
    temp_18 = temp_19 - 0x14;
    M2C_FIELD(arg1, void **, 0x104) = temp_18;
    temp_2 = func_0040FCB8__0048311C(temp_18);
    if (!(temp_2 != NULL)) {
        return 1;
    }
    temp_3 = *temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
        temp_3_2 = *temp_2;
        temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210));
        temp_3_3 = *temp_2_2;
        temp_6 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x7C);
        var_17 = temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x78), 6);
        if (var_17 == 0) {
            temp_3_4 = *temp_2;
            temp_2_3 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_4, s16 *, 0x210));
            temp_3_5 = *temp_2_3;
            temp_6_2 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x74);
            var_17 = temp_6_2((void *)temp_2_3 + M2C_FIELD(temp_3_5, s16 *, 0x70), 6);
        }
        temp_16 = M2C_FIELD(temp_18, s32 *, 4);
        func_003B239C__0048311C(sp);
        func_003B2608__0048311C(sp, temp_16, 0x2C);
        func_00135AF8__0048311C(var_17, sp, temp_19 - 0xC);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483224(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_00483240);

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_004832F8(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483314(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_00483330);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004833CC(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_004833E8);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483494(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_004834B0);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048352C(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00339AEC__00483548(void **, void *, f32) __asm__("func_00339AEC");
extern "C" void **func_0040FF30__00483548(void *) __asm__("func_0040FF30");

extern "C" s32 func_00483548(s32, void *arg1) {
    void **temp_2;
    void *temp_17;
    void *temp_18;
    void *temp_3;

    temp_18 = M2C_FIELD(arg1, void **, 0x104);
    temp_17 = temp_18 - 0x14;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FF30__00483548(temp_17);
    if (!(temp_2 != NULL)) {
        return 0x1;
    }
    temp_3 = *temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x19C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x198)) != 0) {
        func_00339AEC__00483548(temp_2, temp_18 - 0x10, M2C_FIELD(temp_17, f32 *, 0x10));
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_004835C0(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004835DC(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_004835F8);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483760(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003C7EF0__0048377C(s32) __asm__("func_003C7EF0");
extern "C" void func_003FC198__0048377C(s32) __asm__("func_003FC198");
extern "C" void func_0041DA80__0048377C(void *, s32, s32) __asm__("func_0041DA80");
extern "C" s32 D_00608ED8__0048377C __asm__("D_00608ED8");

extern "C" s32 func_0048377C(s32 arg0, void *arg1) {
    s32 temp_16;
    void *temp_17;

    temp_17 = M2C_SFIELD(arg1, void **, 0x104);
    M2C_SFIELD(arg1, void **, 0x104) = (void *) (temp_17 - 4);
    func_0041DA80__0048377C(*M2C_SFIELD(arg1, void ***, 0x108), D_00608ED8__0048377C, M2C_FIELD(temp_17, s32 *, -4));
    temp_16 = M2C_FIELD(temp_17, s32 *, -4);
    if (temp_16 != 0) {
        func_003FC198__0048377C(temp_16);
        func_003C7EF0__0048377C(temp_16);
    }
    M2C_FIELD(temp_17, s32 *, -4) = 0;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004837EC(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_00483808);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483908(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_00483924(s32 arg0, void *arg1) {
    void *temp_3;
    void *temp_4;
    void *temp_6;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_6 = temp_3 - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 0x10);
    temp_4 = M2C_FIELD(temp_3, void **, -0x10);
    M2C_FIELD(temp_4, f32 *, 0) = (f32) M2C_FIELD(temp_3, f32 *, -0xC);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483958(void) {
    func_0041C22C();
}

extern "C" void func_0058BA2C__00483974(void *, void *, s32) __asm__("func_0058BA2C");
struct V3_00483974 { f32 x, y, z; V3_00483974() {} V3_00483974(const V3_00483974 &o) { x = o.x; y = o.y; z = o.z; } };
extern "C" s32 func_00483974(s32 arg0, void *arg1) {
    s32 *p = M2C_FIELD(arg1, s32 **, 0x104);
    M2C_FIELD(arg1, s32 **, 0x104) = p - 1;
    V3_00483974 v(*(V3_00483974 *)p[-1]);
    func_0058BA2C__00483974(p - 1, &v, 0xc);
    M2C_FIELD(arg1, s32 *, 0x104) += 0xc;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004839D8(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_004839F4(s32 arg0, void *arg1) {
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_6;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_6 = temp_3 - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 0x10);
    temp_4 = M2C_FIELD(temp_3, void **, -0x10);
    M2C_FIELD(temp_4, f32 *, 0xC) = (f32) M2C_FIELD(temp_3, f32 *, -0xC);
    temp_4_2 = temp_4 + 0xC;
    M2C_FIELD(temp_4_2, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_4_2, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483A2C(void) {
    func_0041C22C();
}

extern "C" void func_0058BA2C__00483A48(void *, void *, s32) __asm__("func_0058BA2C");
struct V3_00483A48 { f32 x, y, z; V3_00483A48() {} V3_00483A48(const V3_00483A48 &o) { x = o.x; y = o.y; z = o.z; } };
struct O_00483A48 { char pad[0xC]; V3_00483A48 pos; };
extern "C" s32 func_00483A48(s32 arg0, void *arg1) {
    s32 *p = M2C_FIELD(arg1, s32 **, 0x104);
    M2C_FIELD(arg1, s32 **, 0x104) = p - 1;
    V3_00483A48 v(((O_00483A48 *)p[-1])->pos);
    func_0058BA2C__00483A48(p - 1, &v, 0xc);
    M2C_FIELD(arg1, s32 *, 0x104) += 0xc;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483AB0(void) {
    func_0041C22C();
}

extern "C" void func_0058BA2C__00483ACC(void *, void *, s32) __asm__("func_0058BA2C");
struct V3_00483ACC { f32 x, y, z; V3_00483ACC() {} V3_00483ACC(const V3_00483ACC &o) { x = o.x; y = o.y; z = o.z; } };
struct O_00483ACC { char pad[0x18]; V3_00483ACC pos; };
extern "C" s32 func_00483ACC(s32 arg0, void *arg1) {
    s32 *p = M2C_FIELD(arg1, s32 **, 0x104);
    M2C_FIELD(arg1, s32 **, 0x104) = p - 1;
    V3_00483ACC v(((O_00483ACC *)p[-1])->pos);
    func_0058BA2C__00483ACC(p - 1, &v, 0xc);
    M2C_FIELD(arg1, s32 *, 0x104) += 0xc;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483B34(void) {
    func_0041C22C();
}

extern "C" void func_0058BA2C__00483B50(void *, void *, s32) __asm__("func_0058BA2C");
struct V3_00483B50 { f32 x, y, z; V3_00483B50() {} V3_00483B50(const V3_00483B50 &o) { x = o.x; y = o.y; z = o.z; } };
struct O_00483B50 { char pad[0x24]; V3_00483B50 pos; };
extern "C" s32 func_00483B50(s32 arg0, void *arg1) {
    s32 *p = M2C_FIELD(arg1, s32 **, 0x104);
    M2C_FIELD(arg1, s32 **, 0x104) = p - 1;
    V3_00483B50 v(((O_00483B50 *)p[-1])->pos);
    func_0058BA2C__00483B50(p - 1, &v, 0xc);
    M2C_FIELD(arg1, s32 *, 0x104) += 0xc;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483BB8(void) {
    func_0041C22C();
}

struct Unk00483BD4_0;
struct Unk00483BD4_0 {
    char pad0[0x104];
    int f104;
};

extern "C" int func_00483BD4(int, Unk00483BD4_0* a5) {
    a5->f104 = (a5->f104 + -8);
    return 1;
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_00483BE8(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483C04(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code(...);
extern "C" u32 D_005E2710;
extern "C" s32 func_003AA328__00483C20(s32) __asm__("func_003AA328");
extern "C" s32 func_0058BA2C__00483C20(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_00483C20(s32 param_1,int param_2) {
  s32 lVar1;
  float afStack_20 [4];
  
  lVar1 = func_003AA328__00483C20(D_005E2710);
  afStack_20[0] = (float)(int)lVar1;
  if (lVar1 < 0) {
    afStack_20[0] = afStack_20[0] + 4.2949673e+09f;
  }
  func_0058BA2C__00483C20(*(u32 *)(param_2 + 0x104),afStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483C90(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0046151C(M2C_UNK);

extern "C" s32 func_00483CAC(void) {
    func_0046151C(0);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483CCC(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_00483CE8);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483DC0(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_00483DDC);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483E44(void) {
    func_0041C22C();
}
