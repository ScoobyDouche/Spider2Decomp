#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0023338C", func_0023338C);

extern "C" M2C_UNK func_0023324C__002333C0(void *) __asm__("func_0023324C");
extern "C" M2C_UNK D_0063F8F0__002333C0 __asm__("D_0063F8F0");

extern "C" void func_002333C0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F8F0__002333C0;
    func_0023324C__002333C0(arg0);
}
