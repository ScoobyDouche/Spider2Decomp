#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00309FCC", func_00309FCC);

/* m2c --context */
extern "C" void func_0030A190(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x104) = (s32) ((M2C_FIELD(arg0, s32 *, 0x104)) | 8);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x104) = (s32) ((M2C_FIELD(arg0, s32 *, 0x104)) & ~8);
}

extern "C" M2C_UNK func_0030F674__0030A1B4(s32, s32, M2C_UNK) __asm__("func_0030F674");
extern "C" M2C_UNK D_005E1998__0030A1B4 __asm__("D_005E1998");
extern "C" s32 D_005E1AC0__0030A1B4 __asm__("D_005E1AC0");

extern "C" void func_0030A1B4(void) {
    func_0030F674__0030A1B4(D_005E1AC0__0030A1B4, M2C_FIELD(&D_005E1998__0030A1B4, s32 *, 0), 0x2B);
    func_0030F674__0030A1B4(D_005E1AC0__0030A1B4, M2C_FIELD(&D_005E1998__0030A1B4, s32 *, 4), 0x2C);
    func_0030F674__0030A1B4(D_005E1AC0__0030A1B4, M2C_FIELD(&D_005E1998__0030A1B4, s32 *, 8), 0x2D);
}

/* m2c --context */
extern "C" s32 func_003115B4__0030A214(s32, s32) __asm__("func_003115B4");
extern "C" M2C_UNK D_005E1998__0030A214 __asm__("D_005E1998");

extern "C" s32 func_0030A214(void *arg0, s32 arg1) {
    u32 temp_5;

    temp_5 = arg1 & 0xFFFF;
    if (temp_5 >= 0x2BU) {
        return *((M2C_UNK *)((u8 *)&D_005E1998__0030A214 + ((temp_5 - 0x2B) << 2)));
    }
    return func_003115B4__0030A214((s32) arg0, (s32) temp_5);
}

extern "C" M2C_UNK func_00309F14();
extern "C" M2C_UNK func_003138CC(s32);

extern "C" void func_0030A258(s32 arg0) {
    func_00309F14();
    func_003138CC(arg0);
}

struct U30A284 { s32 v; } __attribute__((packed));
/* m2c --context */
extern "C" M2C_UNK func_00319248__0030A284() __asm__("func_00319248");
extern "C" void *D_005E1988__0030A284 __asm__("D_005E1988");

extern "C" void func_0030A284(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    void *temp_6;

    func_00319248__0030A284();
    ((U30A284 *)((u8 *)arg0 + 0x104))->v = ((U30A284 *)M2C_FIELD(arg3, void **, 4))->v;
    temp_6 = D_005E1988__0030A284;
    M2C_FIELD(arg3, void **, 4) = (void *) (M2C_FIELD(arg3, void **, 4) + 4);
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = (s32) (M2C_FIELD(arg0, s32 *, 0x104) & ~1);
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, void **, 0xD0) = temp_6;
    D_005E1988__0030A284 = arg0;
    if (temp_6 != NULL) {
        M2C_FIELD(temp_6, void **, 0xD4) = arg0;
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/00309FCC", D_00648440);

INCLUDE_RODATA("asm/nonmatchings/cod/00309FCC", D_00648460);

INCLUDE_RODATA("asm/nonmatchings/cod/00309FCC", D_00648478);
