#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_0030DB1C__0030DBB0(void *) __asm__("func_0030DB1C");
extern "C" s32 func_003C7EC8__0030DBB0(s32) __asm__("func_003C7EC8");
extern "C" void func_0041DC04__0030DBB0(s32, M2C_UNK *, void *) __asm__("func_0041DC04");
extern "C" void func_0058BA2C__0030DBB0(s32, s32, s32) __asm__("func_0058BA2C");
extern "C" M2C_UNK D_00651378__0030DBB0 __asm__("D_00651378");
extern "C" M2C_UNK func_0030DB70__0030DBB0 __asm__("func_0030DB70");

extern "C" void *func_0030DBB0(void *arg0, s32, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_16;
    s32 temp_2;

    func_0030DB1C__0030DBB0(arg0);
    M2C_FIELD(arg0, void **, 0x14) = arg3;
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_00651378__0030DBB0;
    func_0041DC04__0030DBB0(arg2, &func_0030DB70__0030DBB0, arg0);
    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 8);
    if (temp_16 == 0) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
    } else {
        temp_2 = func_003C7EC8__0030DBB0(temp_16);
        M2C_FIELD(arg0, s32 *, 0) = temp_2;
        func_0058BA2C__0030DBB0(temp_2, arg4, temp_16);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030DBB0", func_0030DBB0);
#endif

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
