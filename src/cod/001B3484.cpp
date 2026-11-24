#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_001B1528__001B3484(void *, s32) __asm__("func_001B1528");
extern "C" M2C_UNK func_00328B3C__001B3484(M2C_UNK *) __asm__("func_00328B3C");
extern "C" s32 D_005E1CB8__001B3484 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00634978__001B3484 __asm__("D_00634978");

extern "C" void func_001B3484(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &D_00634978__001B3484;
    if (D_005E1CB8__001B3484 == 0) {
        func_00328B3C__001B3484((void *)"ai_locomotion_adv_walk_commander::~ai_locomotion_adv_walk_commander()\0\0\0\x01\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\x02\0\0\0\x02\0\0\0\x01");
    }
    func_001B1528__001B3484(arg0, arg1);
}

extern "C" void func_001B34E0(void) {
}

extern "C" void func_001B34E8(void) {
}

extern "C" M2C_UNK func_001B16FC();

extern "C" void func_001B34F0(void) {
    func_001B16FC();
}

extern "C" M2C_UNK func_001B2028();

extern "C" void func_001B350C(void) {
    func_001B2028();
}

struct V3_1B3528 { f32 x, y, z; V3_1B3528() {} V3_1B3528(const V3_1B3528 &o) : x(o.x), y(o.y), z(o.z) {} };
extern "C" s32 func_001B25E4__001B3528(void *, V3_1B3528 *, s32, s32, f32) __asm__("func_001B25E4");
extern "C" void func_001B3528(void *arg0, V3_1B3528 *v, s32 arg2, s32 arg3, f32 f) {
    V3_1B3528 t(*v);
    func_001B25E4__001B3528(arg0, &t, arg2, arg3, f);
}

extern "C" M2C_UNK func_001B267C();

extern "C" void func_001B3560(void) {
    func_001B267C();
}

extern "C" M2C_UNK func_001B2A18();

extern "C" void func_001B357C(void) {
    func_001B2A18();
}

extern "C" M2C_UNK func_001B2AE4();

extern "C" void func_001B3598(void) {
    func_001B2AE4();
}

extern "C" M2C_UNK func_001B2C38();

extern "C" void func_001B35B4(void) {
    func_001B2C38();
}

extern "C" M2C_UNK func_001B2DA0();

extern "C" void func_001B35D0(void) {
    func_001B2DA0();
}

extern "C" void func_001B35EC(void) {
}

extern "C" M2C_UNK func_001B33E0(s32);

extern "C" void func_001B35F4(s32 arg0) {
    func_001B34E8();
    func_001B33E0(arg0);
}

extern "C" M2C_UNK func_001B340C__001B3620() __asm__("func_001B340C");
extern "C" M2C_UNK func_001B34E0__001B3620(s32) __asm__("func_001B34E0");
extern "C" void func_001B3620(s32 arg0)
{
  func_001B340C__001B3620();
  func_001B34E0__001B3620(arg0);
}

extern "C" M2C_UNK D_00681F40;
extern "C" M2C_UNK D_00681F60;

extern "C" void *func_001B364C(void *arg0) {
    void *temp_10;
    void *temp_6;
    void *temp_8;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp_6 = arg0 + 4;
    temp_8 = arg0 + 0x14;
    temp_10 = arg0 + 0x20;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(&D_00681F60, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(&D_00681F40, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&D_00681F40, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&D_00681F40, f32 *, 8);
    return arg0;
}

extern "C" M2C_UNK func_003C7EF0__001B36C0(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_001B36C0(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__001B36C0(arg0, temp_5);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_001454C4__001B36E4(s32, s32, s32, s32, s32, s32, f32, f32, s32, s32, s32) __asm__("func_001454C4");
extern "C" M2C_UNK D_00681F40__001B36E4 __asm__("D_00681F40");

extern "C" s32 func_001B36E4(void *arg0, void *arg1, f32 fparg0) {
    s32 temp_2;
    void *temp_17;
    void *temp_18;
    void *temp_19;

    temp_17 = arg0 + 4;
    temp_18 = arg0 + 0x14;
    temp_19 = arg0 + 0x20;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_17, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_17, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x10) = fparg0;
    temp_2 = func_001454C4__001B36E4((s32) temp_17, 0, 0x4003, (s32) temp_18, (s32) temp_19, 0, fparg0, 4.0f, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0) = temp_2;
    if (temp_2 == 0) {
        M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg0, f32 *, 4);
        M2C_FIELD(temp_18, f32 *, 4) = (f32) M2C_FIELD(temp_17, f32 *, 4);
        M2C_FIELD(temp_18, f32 *, 8) = (f32) M2C_FIELD(temp_17, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(&D_00681F40__001B36E4, f32 *, 0);
        M2C_FIELD(temp_19, f32 *, 4) = (f32) M2C_FIELD(&D_00681F40__001B36E4, f32 *, 4);
        M2C_FIELD(temp_19, f32 *, 8) = (f32) M2C_FIELD(&D_00681F40__001B36E4, f32 *, 8);
    }
    return M2C_FIELD(arg0, s32 *, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3484", func_001B36E4);
#endif

extern "C" s32 * func_001B14C8__001B37C4(void *, s32, s32) __asm__("func_001B14C8");
extern "C" void func_00328B3C__001B37C4(s32) __asm__("func_00328B3C");
extern "C" void func_003B239C__001B37C4(void *) __asm__("func_003B239C");
extern "C" s32 D_005E1CB8__001B37C4 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006339C0__001B37C4 __asm__("D_006339C0");

extern "C" s32 *func_001B37C4(void *arg0, s32 arg1, s32 arg2) {
    s32 *var_2;
    s32 var_3;

    func_001B14C8__001B37C4(arg0, arg1, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &D_006339C0__001B37C4;
    func_003B239C__001B37C4(arg0 + 0x28);
    var_2 = arg0 + 0xAC;
    var_3 = 3;
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 += 1;
    } while (var_3 != -1);
    M2C_FIELD(arg0, s8 *, 0xC0) = 0;
    M2C_FIELD(arg0, s8 *, 0xC1) = 0;
    M2C_FIELD(arg0, s8 *, 0xC2) = 0;
    if (D_005E1CB8__001B37C4 == 0) {
        func_00328B3C__001B37C4((s32) ((void *)"ai_locomotion_doc_ock_commander::ai_locomotion_doc_ock_commander(ai_locomotion_command_processor *, eLocomotionCommanderType)"));
    }
    return (s32 *) arg0;
}
__asm__(".section .rodata\n\t.align 2\n\t.section .text");
