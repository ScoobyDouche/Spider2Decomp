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

INCLUDE_ASM("asm/nonmatchings/cod/00224264", func_00224748);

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

INCLUDE_ASM("asm/nonmatchings/cod/00224264", func_00224890);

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

INCLUDE_ASM("asm/nonmatchings/cod/00224264", func_00224C7C);
