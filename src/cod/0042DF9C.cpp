#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003B2514__0042DF9C(void *, M2C_UNK *) __asm__("func_003B2514");
extern "C" M2C_UNK D_00666940__0042DF9C __asm__("D_00666940");

extern "C" s32 func_0042DF9C(s32 arg0) {
    func_003B2514__0042DF9C(arg0, &D_00666940__0042DF9C);
    return arg0;
}

extern "C" void func_0042DFCC(void) {
}

extern "C" f32 func_0042DFD4(void) {
    return 0.0f;
}

extern "C" s32 func_0042DFDC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x6C) == 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042DFE8);

extern "C" M2C_UNK func_003C7EF0__0042E080(void *, s32, void *, s32) __asm__("func_003C7EF0");

struct A42 { char pad[0x2C]; s32 n; };

extern "C" void func_0042E080(void *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < ((A42 *)((char *)arg0 + 0x408))->n; i++) {}
    {
    s32 n2 = ((A42 *)((char *)arg0 + 0x90))->n;
    s32 t5 = arg1 & 1;
    s32 t7 = M2C_FIELD(arg0, s32 *, 0x2C);
    A42 *t60 = (A42 *)((char *)arg0 + 0x60);
    A42 *t6 = (A42 *)((char *)arg0 + 0x30);
    for (i = 0; i < n2; i++) {}
    for (i = 0; i < t60->n; i++) {}
    for (i = 0; i < t6->n; i++) {}
    for (i = 0; i < t7; i++) {}
    if (t5) {
        func_003C7EF0__0042E080(arg0, t5, t6, t7);
    }
    }
}

extern "C" s32 func_003DD78C(s32, s32, f32);

extern "C" s32 func_0042E18C(void *arg0, s32 arg1) {
    return func_003DD78C(arg1, arg0 + 4, M2C_FIELD(arg0, f32 *, 0x10)) != 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042E1B8);

extern "C" void func_0042E41C(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 1;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042E450);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042E554);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042E690);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042E748);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042E870);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042E980);

extern "C" void func_0042EAA8(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 1;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_0042EADC(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 1;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_0042EB10(s32, void *arg1, u8 **arg2, u8 **arg3) {
    s32 var_8;

    var_8 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_8 += 1;
            **arg2 = **arg3;
            *arg2 += 1;
            *arg3 += 1;
        } while (var_8 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042EB60);

extern "C" void func_0042EBE8(s32, s32 arg1, u8 *arg2, u8 *arg3, u8 *arg4, f32 fparg0) {
    s32 var_5;
    u8 *var_6;
    u8 *var_7;
    u8 *var_8;

    var_5 = arg1;
    var_6 = arg2;
    var_7 = arg3;
    var_8 = arg4;
    if (fparg0 < 1.0f) {
        if (var_5 > 0) {
            do {
                var_5 -= 1;
                *var_6 = *var_7;
                var_7 += 1;
                var_6 += 1;
            } while (var_5 != 0);
        }
    } else if (var_5 > 0) {
        do {
            var_5 -= 1;
            *var_6 = *var_8;
            var_8 += 1;
            var_6 += 1;
        } while (var_5 != 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042EC58);

extern "C" void func_0042ECB0(void) {
}

extern "C" void func_0042ECB8(void) {
}

extern "C" void func_0042ECC0(void) {
}

extern "C" void func_0042ECC8(u32, s32 *arg1)
{
  s32 temp_2;
  temp_2 = (3 + (*arg1)) & (~3);
  *arg1 = temp_2;
  *arg1 = temp_2 + (((*((s32 *) temp_2)) * 4) + 4);
}

extern "C" M2C_UNK func_0042D520(M2C_UNK, M2C_UNK);

extern "C" void func_0042ECF4(void) {
    func_0042D520(1, 0xFFFF);
}

extern "C" M2C_UNK func_0042D520(M2C_UNK, M2C_UNK);

extern "C" void func_0042ED14(void) {
    func_0042D520(0, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042ED34);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042F18C);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_00668434);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_00668460);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_00668490);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_006684D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_00668508);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_00668518);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042FA1C);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042FB9C);

/* m2c --context */
extern "C" M2C_UNK func_00430DE8__0042FF9C() __asm__("func_00430DE8");

extern "C" void func_0042FF9C(void *arg0, s32 arg1, void *arg2) {
    s32 temp_2;
    void *temp_3;

    func_00430DE8__0042FF9C();
    temp_3 = M2C_FIELD(arg2, void **, 0);
    temp_2 = M2C_FIELD(temp_3, s32 (**)(void *), 0x8C)(arg2 + M2C_FIELD(temp_3, s16 *, 0x88));
    switch (temp_2) {
    case 4:
    case 5:
    case 6:
    case 7:
    case 10:
    case 14:
    case 26:
    case 27:
        M2C_FIELD(arg2, s32 *, 4) = (s32) (M2C_FIELD(arg2, s32 *, 4) & ~0x2000);
        break;
    }
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" void func_0043000C(void) {
    func_0042FF9C__ext();
}

/* m2c --context */
extern "C" s32 func_004306A0__00430028() __asm__("func_004306A0");

extern "C" void func_00430028(void *arg0, void *arg1) {
    void *temp_2;
    void *temp_2_2;

    if (func_004306A0__00430028() == 0) {
        goto block_7;
    }
    if (M2C_FIELD(arg1, s32 *, 8) < 0) {
        goto block_3;
    }
    temp_2 = M2C_FIELD(arg1, void **, 0);
    goto block_6;
block_3:
    if (arg1 == NULL) {
        goto block_7;
    }
    temp_2_2 = M2C_FIELD(arg1, void **, 0);
    M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0xC)(arg1 + M2C_FIELD(temp_2_2, s16 *, 8), 3);
    return;
block_6:
    M2C_FIELD(temp_2, void (**)(void *), 0x2C)(arg1 + M2C_FIELD(temp_2, s16 *, 0x28));
block_7:
    return;
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" void func_00430094(void) {
    func_0042FF9C__ext();
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" void func_004300B0(void) {
    func_0042FF9C__ext();
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" void func_004300CC(void) {
    func_0042FF9C__ext();
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" void func_004300E8(void) {
    func_0042FF9C__ext();
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" void func_00430104(void) {
    func_0042FF9C__ext();
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" void func_00430120(void) {
    func_0042FF9C__ext();
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" void func_0043013C(void) {
    func_0042FF9C__ext();
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" void func_00430158(void) {
    func_0042FF9C__ext();
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" void func_00430174(void) {
    func_0042FF9C__ext();
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" void func_00430190(void) {
    func_0042FF9C__ext();
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004301AC);

/* m2c --context */
extern "C" void * func_00331470__004304B0(void *, s32, s32) __asm__("func_00331470");
extern "C" void func_00430094__004304B0(s32, s32, s32) __asm__("func_00430094");
extern "C" void *func_003C7EA0__004304B0(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 func_004304B0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = func_00331470__004304B0(func_003C7EA0__004304B0(0x90), arg2, 0);
    func_00430094__004304B0(arg0, arg1, temp_2);
    return temp_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_00430518);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0043058C);

extern "C" s32 func_003A3424__00430600(s32, void *, s32) __asm__("func_003A3424");
extern "C" M2C_UNK func_003A49E8__00430600(s32, s32) __asm__("func_003A49E8");
extern "C" M2C_UNK func_003B239C__00430600(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__00430600(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 D_005E2700__00430600 __asm__("D_005E2700");

extern "C" s32 func_00430600(s32, s32 *arg1, s32 arg2, s32 arg3) {
    s64 sp[4];
    s32 temp_17;
    s32 temp_2;

    temp_17 = D_005E2700__00430600;
    func_003B239C__00430600(sp);
    func_003B2608__00430600(sp, *arg1, 0x2C);
    temp_2 = func_003A3424__00430600(temp_17, sp, arg2);
    func_003A49E8__00430600(temp_2, arg3);
    return temp_2;
}

extern "C" M2C_UNK func_0042FF9C__ext() __asm__("func_0042FF9C");

extern "C" void func_00430684(void) {
    func_0042FF9C__ext();
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004306A0);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004308C0);

extern "C" M2C_UNK func_00430028__00430ACC(s32, void *) __asm__("func_00430028");
extern "C" s32 func_004306A0__00430ACC(s32, void *) __asm__("func_004306A0");
extern "C" s32 func_004308C0__00430ACC(s32, void *) __asm__("func_004308C0");

struct func_00430ACC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual s32 f(); };
struct func_00430ACC_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void f(); };
struct func_00430ACC_V3 {  virtual void f(s32); };
struct func_00430ACC_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void f(); };
extern "C" void func_00430ACC(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0);
    temp_2 = ((func_00430ACC_V1 *)arg1)->f();
    if (temp_2 == 7) {
        goto block_5;
    }
    if (temp_2 != 9) {
        goto block_6;
    }
    if (func_004308C0__00430ACC(arg0, arg1) == 0) {
        goto block_13;
    }
    if (M2C_FIELD(arg1, s32 *, 8) < 0) {
        goto block_10;
    }
    temp_2_2 = M2C_FIELD(arg1, void **, 0);
    ((func_00430ACC_V2 *)arg1)->f();
    return;
block_5:
    func_00430028__00430ACC(arg0, arg1);
    return;
block_6:
    if (func_004306A0__00430ACC(arg0, arg1) == 0) {
        goto block_13;
    }
    if (M2C_FIELD(arg1, s32 *, 8) < 0) {
        goto block_9;
    }
    temp_2_3 = M2C_FIELD(arg1, void **, 0);
    goto block_12;
block_9:
block_10:
    if (arg1 == NULL) {
        goto block_13;
    }
    temp_2_4 = M2C_FIELD(arg1, void **, 0);
    ((func_00430ACC_V3 *)arg1)->f(3);
    return;
block_12:
    ((func_00430ACC_V4 *)arg1)->f();
block_13:
    return;
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_00430BC0);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_00430C3C);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_00430DE8);

extern "C" void func_004310E4(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004310EC);

/* m2c --context */
extern "C" s32 * func_0030A3C8__004311D0(void *) __asm__("func_0030A3C8");
extern "C" s32 func_00328DC0__004311D0(void *, s32, s32) __asm__("func_00328DC0");
extern "C" void func_004311D0(s32 arg0, s32 arg1) {
    func_00328DC0__004311D0(func_0030A3C8__004311D0((void *) arg1), 0x1F, 1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_00668690);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004311FC);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004314D8);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004316FC);

extern "C" void func_00431994(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0043199C);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_0066869C);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_006686D0);
