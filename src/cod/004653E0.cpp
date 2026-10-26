#include "common.h"
#include "m2c_macros.h"

extern "C" void *func_00328DC0__004653E0(void *, M2C_UNK, M2C_UNK) __asm__("func_00328DC0");
extern "C" M2C_UNK func_003B239C__004653E0(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__004653E0(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_0058C4C0__004653E0(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" M2C_UNK D_0066AF68__004653E0 __asm__("D_0066AF68");

extern "C" s32 func_004653E0(s32, s32 *arg1) {
    s64 sp[4];
    s32 temp_16;
    void *temp_2;
    void *temp_3;

    if (!(func_0058C4C0__004653E0(*arg1, &D_0066AF68__004653E0, 0x400) != 0)) {
        return 0;
    }
    temp_16 = *arg1;
    func_003B239C__004653E0(sp);
    func_003B2608__004653E0(sp, temp_16, 0x2C);
    temp_2 = func_00328DC0__004653E0(sp, 0x1F, 1);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, void **, 0);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *), 0x8C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x88));
    }
    return M2C_FIELD(temp_2, s32 *, 0x38);
    return 0;
}

extern "C" void func_00465470(void) {
}

extern "C" void func_00465478(void) {
}
