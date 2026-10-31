#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00399EB4", func_00399EB4);

INCLUDE_ASM("asm/nonmatchings/cod/00399EB4", func_0039A400);

INCLUDE_ASM("asm/nonmatchings/cod/00399EB4", func_0039A4E8);

extern "C" M2C_UNK func_00399D50();

extern "C" void func_0039A5A4(void *arg0) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_2;
    if (temp_2 == 0) {
        func_00399D50();
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00399EB4", func_0039A5D0);

/* m2c --context */
extern "C" M2C_UNK D_005E26A8__0039A70C __asm__("D_005E26A8");

extern "C" void func_0039A70C() {
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E26A8__0039A70C; sm2_s; }), s32 *, 4) = (s32) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E26A8__0039A70C; sm2_s; }), s32 *, 0);
}

extern "C" s32 func_0043199C__0039A720(s32, void **) __asm__("func_0043199C");
extern "C" s32 D_005E2710__0039A720 __asm__("D_005E2710");

extern "C" void func_0039A720(s32, void ***arg1) {
    void **temp_16;
    void *temp_2;

    temp_16 = *arg1;
    if (func_0043199C__0039A720(D_005E2710__0039A720 + 0xA8, temp_16) != 0) {
        temp_2 = *temp_16;
        M2C_FIELD(temp_2, void (**)(void *, M2C_UNK, M2C_UNK), 0x55C)((void *)temp_16 + M2C_FIELD(temp_2, s16 *, 0x558), 4, 0);
    }
}

extern "C" M2C_UNK func_00328B3C__0039A774(M2C_UNK *) __asm__("func_00328B3C");

extern "C" void func_0039A774(void) {
    func_00328B3C__0039A774((void *)"void thrown_item::init_defaults()");
}

INCLUDE_ASM("asm/nonmatchings/cod/00399EB4", func_0039A794);

extern "C" int func_003C7EA0__0039AA88(int) __asm__("func_003C7EA0");
extern "C" void func_0039AA88(int p) {
  int pad[4];
  u32 *q = (u32 *) func_003C7EA0__0039AA88(0x10);
  *(u32 **)(p + 0x41C) = q;
  q[1] = 0;
  q[3] = 0;
  q[0] = 0;
}
