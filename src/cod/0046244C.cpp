#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0046244C", func_0046244C);

extern "C" void func_004624B8(void) {
}

extern "C" void func_004624C0(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0046244C", func_004624C8);

extern "C" void func_00462534(void) {
}

extern "C" void *func_003A3B54__0046253C(s32, void *) __asm__("func_003A3B54");
extern "C" M2C_UNK func_003B239C__0046253C(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__0046253C(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 D_005E2700__0046253C __asm__("D_005E2700");

extern "C" s32 func_0046253C(s32, s32 *arg1) {
    s64 sp[4];
    s32 temp_17;

    temp_17 = D_005E2700__0046253C;
    func_003B239C__0046253C(sp);
    func_003B2608__0046253C(sp, *arg1, 0x2C);
    return M2C_FIELD(func_003A3B54__0046253C(temp_17, sp), s32 *, 0x38);
}

extern "C" s32 func_0042047C(M2C_UNK *);
extern "C" s32 D_00608F04;
extern "C" M2C_UNK func_004624C8;

extern "C" void func_00462594(void) {
    D_00608F04 = func_0042047C(&func_004624C8);
}

extern "C" void func_004625BC(void) {
}

extern "C" void func_004625C4(void) {
}

extern "C" void func_004625CC(void) {
}

extern "C" void func_004625D4(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0046244C", func_004625DC);

extern "C" void func_0046284C(void) {
}

extern "C" void func_00462854(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0046244C", func_0046285C);

INCLUDE_ASM("asm/nonmatchings/cod/0046244C", func_004628D8);

extern "C" void func_0046295C(void) {
}
