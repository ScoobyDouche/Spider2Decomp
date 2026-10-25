#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001C89B8", func_001C89B8);

INCLUDE_ASM("asm/nonmatchings/cod/001C89B8", func_001C8A4C);

extern "C" int func_001C8B60(void) {
    return 0;
}

extern "C" int func_001C8B68(void) {
    return 0;
}

extern "C" int func_001C8B70(void) {
    return 0;
}

extern "C" int func_001C8B78(void) {
    return 0;
}

extern "C" void func_001C8B80(s32 arg0, f32 *arg1, f32 fparg0) {
    *arg1 = fparg0 * fparg0;
}
__asm__(".set noreorder\n\tnop\n\tnop\n\t.set reorder");

extern "C" f32 func_001C8B94(f32 x) {
    f32 r;
    __asm__("sqrt.s %0,%1" : "=f"(r) : "f"(x));
    return r;
}

extern "C" M2C_UNK func_00159E50(s32);
extern "C" M2C_UNK func_001C83D4();

extern "C" void func_001C8BA0(s32 arg0) {
    func_001C83D4();
    func_00159E50(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001C89B8", func_001C8BCC);

INCLUDE_ASM("asm/nonmatchings/cod/001C89B8", func_001C8C2C);

extern "C" M2C_UNK func_001C8888__001C8CAC(void *) __asm__("func_001C8888");
extern "C" M2C_UNK D_00637910__001C8CAC __asm__("D_00637910");

extern "C" void func_001C8CAC(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00637910__001C8CAC;
    func_001C8888__001C8CAC(arg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/001C89B8", D_00631900);

INCLUDE_RODATA("asm/nonmatchings/cod/001C89B8", D_00631910);
