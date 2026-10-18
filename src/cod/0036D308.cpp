#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0036D308", func_0036D308);

extern "C" M2C_UNK func_00328A90(s32);
extern "C" s32 func_00328AAC(s32);
extern "C" M2C_UNK func_0034B09C(s32);
extern "C" M2C_UNK func_0036D94C(void *);
extern "C" M2C_UNK func_003C7F78(s32);

extern "C" void func_0036D6B4(void *arg0) {
    func_0034B09C(M2C_FIELD(arg0, s32 *, 8));
    if (func_00328AAC(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_003C7F78(M2C_FIELD(arg0, s32 *, 8));
    } else {
        func_00328A90(M2C_FIELD(arg0, s32 *, 8));
    }
    func_0036D94C(arg0);
}

extern "C" M2C_UNK func_0036D9A0();

extern "C" void func_0036D70C(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0) != 0) {
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            func_0036D9A0();
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0036D308", func_0036D73C);

INCLUDE_ASM("asm/nonmatchings/cod/0036D308", func_0036D870);

INCLUDE_ASM("asm/nonmatchings/cod/0036D308", func_0036D94C);

INCLUDE_ASM("asm/nonmatchings/cod/0036D308", func_0036D9A0);

INCLUDE_ASM("asm/nonmatchings/cod/0036D308", func_0036DD44);

/* m2c --context */
extern "C" void func_003C7EF0__0036DDAC(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00657070__0036DDAC __asm__("D_00657070");
extern "C" M2C_UNK D_00657100__0036DDAC __asm__("D_00657100");

struct func_0036DDAC_V1B { char pad[76]; };
struct func_0036DDAC_V1 : func_0036DDAC_V1B { virtual ~func_0036DDAC_V1(); };
extern "C" void func_0036DDAC(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00657070__0036DDAC;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        delete (func_0036DDAC_V1 *)temp_6;
    }
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00657100__0036DDAC;
    if (arg1 & 1) {
        func_003C7EF0__0036DDAC((s32) arg0);
    }
}
