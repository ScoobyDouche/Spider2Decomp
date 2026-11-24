#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_00159608__001554A8(void *, M2C_UNK) __asm__("func_00159608");
extern "C" void func_003B239C__001554A8(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001554A8(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__001554A8(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006290A0__001554A8 __asm__("D_006290A0");
extern "C" M2C_UNK D_00629D90__001554A8 __asm__("D_00629D90");
extern "C" M2C_UNK D_0062E9D0__001554A8 __asm__("D_0062E9D0");
extern "C" M2C_UNK D_0062F6C8__001554A8 __asm__("D_0062F6C8");

extern "C" void *func_001554A8(void *arg0, s32 arg1) {
    s64 sp[4];
    void *temp_18;

    func_00159608__001554A8(arg0, 0);
    temp_18 = arg0 + 0x18;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001554A8;
    func_003B239C__001554A8(temp_18);
    func_003B2608__001554A8(temp_18, &D_006290A0__001554A8, 0x2F);
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062E9D0__001554A8;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s8 *, 0x48) = 0;
    func_003B239C__001554A8(sp);
    func_003B2608__001554A8(sp, &D_00629D90__001554A8, 0x2F);
    if (sp != temp_18) {
        func_003B23C4__001554A8(temp_18, sp);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001554A8", func_001554A8);
#endif

/* m2c --context */
extern "C" void func_001596C4__0015556C(void *, f32) __asm__("func_001596C4");
extern "C" s32 func_0015556C(void *arg0, f32 fparg0) {
    s32 (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    func_001596C4__0015556C(arg0, fparg0);
    if (M2C_FIELD(arg0, s8 *, 0x48) == 0) {
        goto block_2;
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    goto block_4;
block_2:
    return 1;
block_4:
    temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
    temp_3 = *temp_2;
    temp_6 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x46C);
    return temp_6((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x468), 3);
}

struct Unk001555CC_0;
struct Unk001555CC_1;
struct Unk001555CC_0 {
    float f0;
    float f4;
    float f8;
};
struct Unk001555CC_1 {
    float f0;
    float f4;
    float f8;
};

extern "C" Unk001555CC_1* func_001555CC(Unk001555CC_1* a4, int, Unk001555CC_0* a6) {
    a4->f0 = a6->f0;
    a4->f4 = a6->f4;
    a4->f8 = a6->f8;
    return a4;
}

extern "C" M2C_UNK func_00457DD0(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00681310;

extern "C" void func_001555EC(void) {
    func_00457DD0(&D_00681310, 2);
}

extern "C" M2C_UNK func_00457DD0(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00681320;

extern "C" void func_00155610(void) {
    func_00457DD0(&D_00681320, 2);
}

extern "C" M2C_UNK func_00457DD0(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00681330;

extern "C" void func_00155634(void) {
    func_00457DD0(&D_00681330, 2);
}
