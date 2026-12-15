#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003EC61C", func_003EC61C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003EC7F4(void *arg0) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;
    void *temp_2;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    temp_3 = arg0 + 0xC8;
    sp8 = 1.0f;
    temp_2 = arg0 + 0xA4;
    sp0 = 1.0f;
    sp4 = 1.0f;
    spC = 1.0f;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, f32 *, 0xA4) = 1.0f;
    M2C_FIELD(temp_2, f32 *, 4) = 1.0f;
    M2C_FIELD(temp_2, f32 *, 8) = sp8;
    M2C_FIELD(temp_2, f32 *, 0xC) = spC;
    sp8 = 10.0f;
    M2C_FIELD(arg0, f32 *, 0xB8) = 10.0f;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, f32 *, 0xBC) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    sp0 = 1.0f;
    sp4 = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xC8) = 1.0f;
    M2C_FIELD(temp_3, f32 *, 4) = 1.0f;
    M2C_FIELD(temp_3, f32 *, 8) = sp8;
    M2C_FIELD(arg0, s32 *, 0xD4) = 3;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x100);
    M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(arg0, f32 *, 0xB8);
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EC61C", func_003EC7F4);
#endif

extern "C" M2C_UNK func_0030FFD8__003EC8A0(void *, s32, s32) __asm__("func_0030FFD8");
extern "C" M2C_UNK func_003EC7F4__003EC8A0(M2C_UNK **) __asm__("func_003EC7F4");
extern "C" M2C_UNK func_00457A7C__003EC8A0(s32) __asm__("func_00457A7C");
extern "C" s32 D_005E1CB8__003EC8A0 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00662720__003EC8A0 __asm__("D_00662720");

extern "C" M2C_UNK **func_003EC8A0(M2C_UNK **arg0, s32 arg1, s32 arg2) {
    func_0030FFD8__003EC8A0(arg0, arg1, arg2);
    *arg0 = &D_00662720__003EC8A0;
    func_00457A7C__003EC8A0(arg0 + 36);
    if (D_005E1CB8__003EC8A0 == 0) {
        func_003EC7F4__003EC8A0(arg0);
    }
    return arg0;
}

extern "C" void func_003EC8F4(void) {
}

extern "C" M2C_UNK func_00310028__003EC8FC(M2C_UNK **, s32) __asm__("func_00310028");
extern "C" M2C_UNK func_00457DD0__003EC8FC(s32, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK D_00662720__003EC8FC __asm__("D_00662720");

extern "C" void func_003EC8FC(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_00662720__003EC8FC;
    func_00457DD0__003EC8FC(arg0 + 36, 2);
    func_00310028__003EC8FC(arg0, arg1);
}
