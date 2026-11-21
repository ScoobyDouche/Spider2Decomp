#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00224264", func_00224264);

INCLUDE_ASM("asm/nonmatchings/cod/00224264", func_00224320);

extern "C" M2C_UNK func_001F3434();

extern "C" void func_0022443C(void) {
    func_001F3434();
}

INCLUDE_ASM("asm/nonmatchings/cod/00224264", func_00224458);

INCLUDE_ASM("asm/nonmatchings/cod/00224264", func_002245E8);

extern "C" void func_00224740(void) {
}

extern "C" f32 func_001F5174__00224748(void *, s32) __asm__("func_001F5174");

extern "C" f32 func_00224748(void *p, s32 k) {
    switch (k) {
    case 0:
        return func_001F5174__00224748(p, 0);
    case 2: case 3: case 4: case 5: case 6: case 7: case 8: return 0.0f;
    case 1:
        return 1.0f;
    }
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/00224264", func_0022479C);

/* m2c --context */
struct func_002247FC_V1B { char pad[4]; };
struct func_002247FC_V1 : func_002247FC_V1B { virtual ~func_002247FC_V1(); };
extern "C" void func_002247FC(void *arg0) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x128);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 4);
        delete (func_002247FC_V1 *)temp_6;
    }
}

extern "C" M2C_UNK func_001F6FA4(s32);
extern "C" M2C_UNK func_002247FC__ext() __asm__("func_002247FC");

extern "C" void func_00224830(s32 arg0) {
    func_002247FC__ext();
    func_001F6FA4(arg0);
}

extern "C" M2C_UNK func_001F6FC0();
extern "C" M2C_UNK func_0022479C(s32);

extern "C" void func_0022485C(s32 arg0) {
    func_001F6FC0();
    func_0022479C(arg0);
}

extern "C" void func_00224888(void) {
}

/* m2c --context */
extern "C" s32 * func_001D54E8__00224890(void *) __asm__("func_001D54E8");
extern "C" void func_00224924__00224890(void *) __asm__("func_00224924");
extern "C" s32 D_005E1CB8__00224890 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063D450__00224890 __asm__("D_0063D450");

extern "C" s32 *func_00224890(void *arg0, s32 arg1, s32 arg2) {
    func_001D54E8__00224890(arg0);
    M2C_SFIELD(arg0, s32 *, 0xC4) = 0;
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_0063D450__00224890;
    M2C_SFIELD(arg0, s32 *, 0xDC) = 0;
    if (D_005E1CB8__00224890 == 0) {
        func_00224924__00224890(arg0);
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001D564C__002248E0(void *) __asm__("func_001D564C");
extern "C" M2C_UNK D_0063D450__002248E0 __asm__("D_0063D450");

extern "C" void func_002248E0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063D450__002248E0;
    func_001D564C__002248E0(arg0);
}

extern "C" M2C_UNK func_001D8494();

extern "C" void func_00224908(void) {
    func_001D8494();
}

INCLUDE_ASM("asm/nonmatchings/cod/00224264", func_00224924);

extern "C" M2C_UNK func_001D84B0();
extern "C" M2C_UNK func_00224924(s32);

extern "C" void func_00224A70(s32 arg0) {
    func_001D84B0();
    func_00224924(arg0);
}

extern "C" void func_00224A9C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00224264", func_00224AA4);

INCLUDE_RODATA("asm/nonmatchings/cod/00224264", D_00639E40);

INCLUDE_ASM("asm/nonmatchings/cod/00224264", func_00224B64);

extern "C" s32 func_001C8B78__00224C7C(void *, s64 *, void *, s32) __asm__("func_001C8B78");
extern "C" M2C_UNK func_003B2608__00224C7C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" void *func_0044B994__00224C7C(s32, s32, u32) __asm__("func_0044B994");

extern "C" s32 func_00224C7C(void *arg0, s64 *arg1, void *arg2, s32 arg3) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;
    void *temp_2;

    func_003B2608__00224C7C(sp, ((void *)"NODE_POSITION"), 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_6;
    }
    goto block_9;
block_6:
    return func_001C8B78__00224C7C(arg0, arg1, arg2, arg3);
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    temp_2 = func_0044B994__00224C7C(M2C_FIELD(arg0, s32 *, 0xB8), M2C_FIELD(arg0, s32 *, 0xCC), var_6);
    M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(temp_2, f32 *, 0);
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    return 1;
}
__asm__(".section .rodata\n\t.align 2\n\t.section .text");
