#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00289CB4", func_00289CB4);

INCLUDE_ASM("asm/nonmatchings/cod/00289CB4", func_0028A21C);

struct Unk0028A898_0;
struct Unk0028A898_1;
struct Unk0028A898_2;
struct Unk0028A898_0 {
    char pad0[0x7B8];
    int f7B8;
};
struct Unk0028A898_1 {
    char pad0[0x138];
    Unk0028A898_0* f138;
};
struct Unk0028A898_2 {
    Unk0028A898_1* f0;
};
extern "C" Unk0028A898_2 D_00608314;

extern "C" int func_0028A898(void) {
    return (&D_00608314)->f0->f138->f7B8;
}

extern "C" void *D_00608314__0028A8AC __asm__("D_00608314");
extern "C" s32 func_0028A8AC(void)
{
  return *((s32 *) (((s8 *) (*((void **) (((s8 *) D_00608314__0028A8AC) + 0x138)))) + 0x7BC));
}

INCLUDE_ASM("asm/nonmatchings/cod/00289CB4", func_0028A8C0);

/* m2c --context */
extern "C" s32 func_0013E0E4__0028A950(void *) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_0030AD58__0028A950(void *) __asm__("func_0030AD58");

extern "C" void func_0028A950(void *arg0) {
    void *temp_2;

    temp_2 = func_0013E0E4__0028A950(arg0);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0028A950(temp_2);
    }
    M2C_FIELD(arg0, f32 *, 0x1C44) = (f32) M2C_FIELD(M2C_FIELD(temp_2, void **, 0x30), f32 *, 0x34);
}

INCLUDE_ASM("asm/nonmatchings/cod/00289CB4", func_0028A9A8);
