#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003EC61C", func_003EC61C);

INCLUDE_ASM("asm/nonmatchings/cod/003EC61C", func_003EC7F4);

extern "C" M2C_UNK func_0030FFD8__003EC8A0(void *) __asm__("func_0030FFD8");
extern "C" M2C_UNK func_003EC7F4__003EC8A0(M2C_UNK **) __asm__("func_003EC7F4");
extern "C" M2C_UNK func_00457A7C__003EC8A0(s32) __asm__("func_00457A7C");
extern "C" s32 D_005E1CB8__003EC8A0 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00662720__003EC8A0 __asm__("D_00662720");

extern "C" M2C_UNK **func_003EC8A0(M2C_UNK **arg0) {
    func_0030FFD8__003EC8A0(arg0);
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
