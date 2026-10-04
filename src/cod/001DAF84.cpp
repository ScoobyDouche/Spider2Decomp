#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001DAF84", func_001DAF84);

INCLUDE_ASM("asm/nonmatchings/cod/001DAF84", func_001DB03C);

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001DB0F8(void) {
    func_001C8BA0();
}

extern "C" s32 func_001C8BCC__001DB114(void *) __asm__("func_001C8BCC");
extern "C" void func_001DB114(void *arg0)
{
  func_001C8BCC__001DB114(arg0);
  *((u8 *) (0x64 + ((s8 *) arg0))) = 0;
  *((u32 *) (((u8 *) arg0) + 0x58)) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001DAF84", func_001DB140);

extern "C" M2C_UNK func_001C8888__001DB1B4(void *) __asm__("func_001C8888");
extern "C" M2C_UNK D_006364F8__001DB1B4 __asm__("D_006364F8");

extern "C" void func_001DB1B4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006364F8__001DB1B4;
    func_001C8888__001DB1B4(arg0);
}

extern "C" M2C_UNK func_001C88E0();

extern "C" void func_001DB1DC(void) {
    func_001C88E0();
}
