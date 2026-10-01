#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0039CE7C", func_0039CE7C);

INCLUDE_ASM("asm/nonmatchings/cod/0039CE7C", func_0039D0E0);

INCLUDE_ASM("asm/nonmatchings/cod/0039CE7C", func_0039D4B8);

INCLUDE_ASM("asm/nonmatchings/cod/0039CE7C", func_0039DAA8);

extern "C" M2C_UNK func_003390E4(void *);
extern "C" M2C_UNK func_0033A544(void *);
extern "C" M2C_UNK func_0039A5A4(s32);
extern "C" M2C_UNK func_0039AD3C(void *);
extern "C" M2C_UNK func_00457DD0(void *, M2C_UNK);

extern "C" void func_0039DAF8(void *arg0) {
    func_0039A5A4(M2C_FIELD(arg0, s32 *, 0x3F8));
    M2C_FIELD(arg0, s32 *, 0x3F8) = 0;
    func_0039AD3C(arg0);
    func_003390E4(arg0 + 0x158);
    func_003390E4(arg0 + 0x1C0);
    func_003390E4(arg0 + 0x228);
    func_003390E4(arg0 + 0x290);
    func_003390E4(arg0 + 0x2F8);
    func_00457DD0(arg0 + 0x360, 2);
    func_00457DD0(arg0 + 0x36C, 2);
    func_00457DD0(arg0 + 0x420, 2);
    func_0033A544(arg0);
}
