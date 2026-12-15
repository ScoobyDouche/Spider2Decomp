#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0030DE68__0030EB2C(void *, u32) __asm__("func_0030DE68");
extern "C" M2C_UNK D_006512E8__0030EB2C __asm__("D_006512E8");

extern "C" void *func_0030EB2C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0030DE68__0030EB2C(arg0, 0xFFFFFFFFu);
    M2C_FIELD(arg0, s16 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x20) = arg3;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &D_006512E8__0030EB2C;
    M2C_FIELD(arg0, s16 *, 0x1A) = 0;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030EB2C", func_0030EB2C);
#endif

extern "C" M2C_UNK func_0030DED8__0030EB9C(void *, s32) __asm__("func_0030DED8");
extern "C" M2C_UNK D_006512E8__0030EB9C __asm__("D_006512E8");

extern "C" void func_0030EB9C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &D_006512E8__0030EB9C;
    func_0030DED8__0030EB9C(arg0, arg1);
}

extern "C" M2C_UNK func_0030E234(void *, s32);
extern "C" M2C_UNK func_0030E2E8(void *);

extern "C" void func_0030EBC4(void *arg0, s32 arg1, s32 arg2) {
    u16 var_2;

    if (arg1 == M2C_FIELD(arg0, s32 *, 0x1C)) {
        goto block_2;
    }
    goto block_4;
block_2:
    var_2 = M2C_FIELD(arg0, u16 *, 0x1A) | 1;
    goto block_6;
block_4:
    if (arg1 != M2C_FIELD(arg0, s32 *, 0x20)) {
        goto block_7;
    }
    var_2 = M2C_FIELD(arg0, u16 *, 0x1A) | 2;
block_6:
    M2C_FIELD(arg0, u16 *, 0x1A) = var_2;
block_7:
    if (M2C_FIELD(arg0, u16 *, 0x18) != 0) {
        goto block_10;
    }
    if ((M2C_FIELD(arg0, u16 *, 0x1A) & 3) != 3) {
        goto block_11;
    }
    func_0030E234(arg0, arg2);
    goto block_11;
block_10:
    func_0030E234(arg0, arg2);
block_11:
    func_0030E2E8(arg0);
    return;
}

extern "C" s32 func_0030EC50(void *arg0, s32 arg1, s32 arg2) {
    s32 var_3;

    var_3 = 0;
    if ((arg1 == M2C_FIELD(arg0, u16 *, 0x18)) && ((arg2 == M2C_FIELD(arg0, s32 *, 0x20)) || (arg2 == M2C_FIELD(arg0, s32 *, 0x1C)))) {
        var_3 = 1;
    }
    return var_3;
}

extern "C" M2C_UNK func_0030E340();

extern "C" void func_0030EC7C(void *arg0) {
    func_0030E340();
    M2C_FIELD(arg0, s16 *, 0x1A) = 0;
}
