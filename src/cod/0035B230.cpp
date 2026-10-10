#include "common.h"
#include "m2c_macros.h"

extern "C" void func_00352E78__0035B230(M2C_UNK *, f32) __asm__("func_00352E78");
extern "C" void func_0035B334__0035B230(void *, M2C_UNK) __asm__("func_0035B334");
extern "C" M2C_UNK D_00652A88__0035B230 __asm__("D_00652A88");

extern "C" void func_0035B230(void *arg0) {
    s32 temp_17;

    temp_17 = M2C_FIELD(arg0, s32 *, 0x68);
    if (temp_17 > 0) {
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (temp_17 - 1);
    } else {
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
    }
    func_0035B334__0035B230(arg0, 0);
    if (temp_17 != M2C_FIELD(arg0, s32 *, 0x68)) {
        func_00352E78__0035B230(&D_00652A88__0035B230, 1.0f);
    }
}
