#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0034CDFC", func_0034CDFC);

/* m2c --context */
extern "C" void func_003C7EF0__0034CE64(s32) __asm__("func_003C7EF0");
extern "C" void func_00457DD0__0034CE64(s32, s32) __asm__("func_00457DD0");
extern "C" void func_0034CE64(void *arg0, s32 arg1) {
    func_003C7EF0__0034CE64(M2C_FIELD(arg0, s32 *, 0x1C));
    func_00457DD0__0034CE64((s32) (arg0 + 0x10), 2);
    if (arg1 & 1) {
        func_003C7EF0__0034CE64((s32) arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0034CDFC", func_0034CEB8);

INCLUDE_ASM("asm/nonmatchings/cod/0034CDFC", func_0034D024);

extern "C" void func_0034D34C(void *arg0, f32 fparg0) {
    s32 temp_4;
    s32 var_5;
    void *temp_4_2;

    var_5 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x20) > 0) {
        do {
            temp_4 = var_5 * 4;
            var_5 += 1;
            temp_4_2 = temp_4 + M2C_FIELD(arg0, s32 *, 0x1C);
            M2C_FIELD(temp_4_2, s16 *, 2) = (s16) (s32) ((f32) M2C_FIELD(temp_4_2, s16 *, 2) * fparg0);
        } while (var_5 < M2C_FIELD(arg0, s32 *, 0x20));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0034CDFC", func_0034D3A0);
