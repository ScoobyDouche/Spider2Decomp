#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0030DBB0", func_0030DBB0);

INCLUDE_ASM("asm/nonmatchings/cod/0030DBB0", func_0030DC58);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_0041D0E0__0030DD3C(void *, void *, s32) __asm__("func_0041D0E0");
extern "C" s32 * func_0041D160__0030DD3C(void *, s32, void *, s32) __asm__("func_0041D160");
extern "C" void func_0030DD3C(void *arg0) {
    s32 temp_6;
    void *temp_4;

    temp_6 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_6 < 0) {
        goto block_6;
    }
    temp_4 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_4 == NULL) {
        goto block_6;
    }
    if (!((temp_6 >> 0x1E) & 1)) {
        goto block_4;
    }
    func_0041D0E0__0030DD3C(temp_4, M2C_FIELD(arg0, void **, 0x14), M2C_FIELD(arg0, s32 *, 0));
    goto block_5;
block_4:
    M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_6 | (1 << 0x1F));
    func_0041D160__0030DD3C(temp_4, (s32) arg0, M2C_FIELD(arg0, void **, 0x14), M2C_FIELD(arg0, s32 *, 0));
block_5:
block_6:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030DBB0", func_0030DD3C);
#endif

struct Unk0030DDA8_0;
struct Unk0030DDA8_1;
struct Unk0030DDA8_0 {
    char pad0[0x4];
    int f4;
};
struct Unk0030DDA8_1 {
    char pad0[0x14];
    Unk0030DDA8_0* f14;
};

extern "C" int func_0030DDA8(Unk0030DDA8_1* a4) {
    return a4->f14->f4;
}
