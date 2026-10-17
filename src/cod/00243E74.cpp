#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00243E74);

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_0024424C);

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00244324);

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_002446EC);

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_002449A0);

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00244B68);

/* m2c --context */
extern "C" void * func_001C09C8__00244C5C(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0063C020__00244C5C __asm__("D_0063C020");

extern "C" void *func_00244C5C(void *arg0, s32 arg1) {
    func_001C09C8__00244C5C(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063C020__00244C5C;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00244C94);

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00244D68);

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00244FE8);

extern "C" void func_002450E8(void *arg0, s32 arg1, s32 arg2, void *arg3, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    temp_2 = arg0 + 0x34;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x40) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x44) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x50) = fparg2;
    M2C_FIELD(arg0, f32 *, 0x54) = fparg3;
    M2C_FIELD(arg0, f32 *, 0x4C) = fparg4;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00245128);

/* m2c --context */
extern "C" void func_002432FC__002456BC(void *, s32) __asm__("func_002432FC");
extern "C" M2C_UNK D_0063BF50__002456BC __asm__("D_0063BF50");

extern "C" void *func_002456BC(void *arg0, s32 arg1) {
    func_002432FC__002456BC(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063BF50__002456BC;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_002456F4);

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_0024571C);

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_002457D4);

extern "C" M2C_UNK func_0024424C();

extern "C" void func_00246830(void) {
    func_0024424C();
}

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_0024684C);

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00246928);

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00246A54);

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00246B30);

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_0024799C);

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00247A70);

/* m2c --context */
extern "C" void * func_001C09C8__00247B74(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0063BDC0__00247B74 __asm__("D_0063BDC0");

extern "C" void *func_00247B74(void *arg0, s32 arg1) {
    func_001C09C8__00247B74(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063BDC0__00247B74;
    return arg0;
}
