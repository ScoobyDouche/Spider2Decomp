#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0034A930__00379B5C(s32, M2C_UNK *) __asm__("func_0034A930");

extern "C" void func_00379B5C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = func_0034A930__00379B5C(arg1, ((void *)"map_icon_spidey"));
    M2C_FIELD(arg0, s32 *, 0x1C) = func_0034A930__00379B5C(arg1, ((void *)"map_icon_others"));
}

extern "C" M2C_UNK func_0037A2E8();
extern "C" M2C_UNK func_0037A408(s32);

extern "C" void func_00379BB0(s32 arg0) {
    func_0037A2E8();
    func_0037A408(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00379B5C", func_00379BDC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00379EF8__00379E1C(void *) __asm__("func_00379EF8");
extern "C" void func_00379E1C(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f4;

    if (M2C_FIELD(arg0, s8 *, 0) != 0) {
        func_00379EF8__00379E1C(arg0);
        temp_f0 = M2C_FIELD(arg0, f32 *, 0xC4);
        if (temp_f0 > 0.0f) {
            temp_f0_2 = temp_f0 - fparg0;
            M2C_FIELD(arg0, f32 *, 0xC4) = temp_f0_2;
            if (temp_f0_2 < 0.0f) {
                M2C_FIELD(arg0, f32 *, 0xC4) = 0.0f;
            }
            temp_f4 = M2C_FIELD(arg0, f32 *, 0xC4);
            temp_f0_3 = 1.0f - temp_f4;
            M2C_FIELD(arg0, f32 *, 0xD0) = (f32) ((temp_f4 * M2C_FIELD(arg0, f32 *, 0xC8)) + (temp_f0_3 * M2C_FIELD(arg0, f32 *, 0xCC)));
            M2C_FIELD(arg0, f32 *, 0xE8) = (f32) ((temp_f4 * M2C_FIELD(arg0, f32 *, 0xD8)) + (temp_f0_3 * M2C_FIELD(arg0, f32 *, 0xE0)));
            M2C_FIELD(arg0, f32 *, 0xE4) = (f32) ((temp_f4 * M2C_FIELD(arg0, f32 *, 0xD4)) + (temp_f0_3 * M2C_FIELD(arg0, f32 *, 0xDC)));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00379B5C", func_00379E1C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00379B5C", func_00379EF8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_005136D4__0037A2E8(void *) __asm__("func_005136D4");
extern "C" void func_00513754__0037A2E8(void *, s32) __asm__("func_00513754");
extern "C" void func_00513764__0037A2E8(void *, s32, s32) __asm__("func_00513764");
extern "C" void func_00513770__0037A2E8(void *, f32, f32, f32, f32) __asm__("func_00513770");
extern "C" void func_00513794__0037A2E8(void *, s32) __asm__("func_00513794");
extern "C" void func_005137FC__0037A2E8(void *, f32, f32, f32, f32) __asm__("func_005137FC");
extern "C" void func_0051A3F8__0037A2E8(void *) __asm__("func_0051A3F8");
extern "C" void func_0051BC6C__0037A2E8(f32, f32, f32, f32) __asm__("func_0051BC6C");
extern "C" s32 func_0051C73C__0037A2E8(s32) __asm__("func_0051C73C");
extern "C" void func_0051C7E0__0037A2E8(void) __asm__("func_0051C7E0");
extern "C" M2C_UNK func_00513464__0037A2E8(void *) __asm__("func_00513464");
extern "C" M2C_UNK func_0051A4D0__0037A2E8(M2C_UNK) __asm__("func_0051A4D0");
extern "C" M2C_UNK func_0051A560__0037A2E8(s32) __asm__("func_0051A560");
extern "C" M2C_UNK func_0051A570__0037A2E8(M2C_UNK) __asm__("func_0051A570");
extern "C" M2C_UNK func_0051A580__0037A2E8(M2C_UNK) __asm__("func_0051A580");

extern "C" void func_0037A2E8__def(void *arg0) __asm__("func_0037A2E8");
extern "C" void func_0037A2E8__def(void *arg0) {
    s64 sp[14];
    void *temp_4;
    void *temp_5;

    func_0051C73C__0037A2E8(0);
    func_0051A4D0__0037A2E8(1);
    func_0051A580__0037A2E8(0);
    func_0051A570__0037A2E8(0);
    func_0051A3F8__0037A2E8(M2C_FIELD(arg0, void **, 0x24));
    temp_4 = M2C_FIELD(arg0, void **, 0x24);
    func_0051BC6C__0037A2E8(0.0f, 0.0f, (f32) (M2C_FIELD(temp_4, u16 *, 0x5E) - 1), (f32) (M2C_FIELD(temp_4, u16 *, 0x60) - 1));
    func_0051A560__0037A2E8(0xFF << 0x18);
    func_005136D4__0037A2E8(sp);
    func_00513794__0037A2E8(sp, 0x80584B45);
    temp_5 = M2C_FIELD(arg0, void **, 0x28);
    func_005137FC__0037A2E8(sp, 0.0f, 0.0f, (f32) M2C_FIELD(temp_5, u16 *, 0x5E), (f32) M2C_FIELD(temp_5, u16 *, 0x60));
    func_00513754__0037A2E8(sp, (s32) M2C_FIELD(arg0, void **, 0x28));
    func_00513770__0037A2E8(sp, 0.0f, 0.0f, 1.0f, 1.0f);
    func_00513764__0037A2E8(sp, 0, 0);
    func_00513464__0037A2E8(sp);
    func_0051C7E0__0037A2E8();
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00379B5C", func_0037A2E8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00379B5C", func_0037A408);
