#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_001B0C00__ext() __asm__("func_001B0C00");

/* m2c --context */
extern "C" void func_00328B3C__001B0B9C(s32) __asm__("func_00328B3C");
extern "C" void func_003C7EF0__001B0B9C(s32) __asm__("func_003C7EF0");
extern "C" s32 D_005E1CB8__001B0B9C __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00637C60__001B0B9C __asm__("D_00637C60");

extern "C" void func_001B0B9C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &D_00637C60__001B0B9C;
    if (D_005E1CB8__001B0B9C == 0) {
        func_00328B3C__001B0B9C((s32) "ai_locomotion_commander::~ai_locomotion_commander()");
    }
    if (arg1 & 1) {
        func_003C7EF0__001B0B9C((s32) arg0);
    }
}

extern "C" M2C_UNK func_001B0980__001B0C00(void *, M2C_UNK) __asm__("func_001B0980");

extern "C" void func_001B0C00(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    func_001B0980__001B0C00(arg0, 0);
}

extern "C" M2C_UNK func_001480B8(s32, M2C_UNK);
extern "C" M2C_UNK func_001B0A1C(s32 *);

extern "C" void func_001B0C2C(s32 *arg0) {
    s32 temp_4;

    temp_4 = *arg0;
    if (temp_4 != 0) {
        func_001480B8(temp_4, 0);
    }
    func_001B0A1C(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001B0B9C", func_001B0C68);

INCLUDE_ASM("asm/nonmatchings/cod/001B0B9C", func_001B0E38);

INCLUDE_ASM("asm/nonmatchings/cod/001B0B9C", func_001B0EFC);

INCLUDE_ASM("asm/nonmatchings/cod/001B0B9C", func_001B0FC0);

extern "C" void func_001B1284(void) {
}

extern "C" void func_001B128C(void) {
}

extern "C" M2C_UNK func_001B0980__001B1294(void *, M2C_UNK) __asm__("func_001B0980");

extern "C" void func_001B1294(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_001B0980__001B1294(arg0, 1);
}

extern "C" M2C_UNK func_001B0980__001B12B4(void *, M2C_UNK) __asm__("func_001B0980");

extern "C" void func_001B12B4(s32 *arg0) {
    *arg0 = 0;
    func_001B0980__001B12B4(arg0, 0);
}

extern "C" void func_001B12D4(void) {
}

extern "C" M2C_UNK func_001B0C2C__001B12DC() __asm__("func_001B0C2C");
extern "C" void func_001B12DC(void)
{
  func_001B0C2C__001B12DC();
}

extern "C" M2C_UNK func_001B0C00__ext() __asm__("func_001B0C00");

extern "C" void func_001B12F8(void) {
    func_001B0C00__ext();
}

extern "C" int func_001B1314(void) {
    return 0;
}

extern "C" int func_001B131C(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001B0B9C", func_001B1324);

INCLUDE_ASM("asm/nonmatchings/cod/001B0B9C", func_001B13C4);

extern "C" void func_001B14C0(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/001B0B9C", D_00630E34);

/* m2c --context */
extern "C" void * func_001B0B50__001B14C8(void *) __asm__("func_001B0B50");
extern "C" void func_00328B3C__001B14C8(s32) __asm__("func_00328B3C");
extern "C" s32 D_005E1CB8__001B14C8 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00634A98__001B14C8 __asm__("D_00634A98");

extern "C" s32 *func_001B14C8(void *arg0, s32 arg1, s32 arg2) {
    func_001B0B50__001B14C8(arg0);
    M2C_SFIELD(arg0, s8 *, 0x24) = 0;
    M2C_SFIELD(arg0, s8 *, 0x25) = 0;
    M2C_SFIELD(arg0, s8 *, 0x26) = 0;
    M2C_SFIELD(arg0, M2C_UNK **, 0x14) = &D_00634A98__001B14C8;
    M2C_SFIELD(arg0, s8 *, 0x27) = 0;
    if (D_005E1CB8__001B14C8 == 0) {
        func_00328B3C__001B14C8((s32) ((void *)"ai_locomotion_walk_commander::ai_locomotion_walk_commander(ai_locomotion_command_processor *, eLocomotionCommanderType)"));
    }
    return (s32 *) arg0;
}
