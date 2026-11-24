#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_003B2608__0030A3C8(M2C_UNK *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 D_005E19AC__0030A3C8 __asm__("D_005E19AC");
extern "C" M2C_UNK D_00647630__0030A3C8 __asm__("D_00647630");
extern "C" M2C_UNK D_006844F0__0030A3C8 __asm__("D_006844F0");

extern "C" M2C_UNK *func_0030A3C8(M2C_UNK *arg0) {
    if (D_005E19AC__0030A3C8 == 0) {
        func_003B2608__0030A3C8(&D_006844F0__0030A3C8, &D_00647630__0030A3C8, 0x2C);
        D_005E19AC__0030A3C8 = 1;
    }
    func_003B2608__0030A3C8(&D_006844F0__0030A3C8, arg0, 0x2C);
    return &D_006844F0__0030A3C8;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030A3C8", func_0030A3C8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0030A3C8", func_0030A43C);

extern "C" s32 func_002F5D64(s32, void *);
extern "C" s32 func_003C7EA0(M2C_UNK);

extern "C" void func_0030A4DC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x54) = func_002F5D64(func_003C7EA0(0x78), arg0);
}

/* m2c --context */
struct func_0030A514_V1 { virtual ~func_0030A514_V1(); };
struct func_0030A514_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void f(); };
extern "C" void func_0030A514(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x54);
    if (M2C_FIELD(temp_6, s8 *, 8) != 0) {
        goto block_2;
    }
    temp_2 = M2C_FIELD(temp_6, void **, 0);
    goto block_5;
block_2:
    if (temp_6 == NULL) {
        goto block_6;
    }
    temp_2_2 = M2C_FIELD(temp_6, void **, 0);
    delete (func_0030A514_V1 *)temp_6;
    goto block_6;
block_5:
    ((func_0030A514_V2 *)temp_6)->f();
block_6:
    M2C_FIELD(arg0, void **, 0x54) = NULL;
    return;
}

INCLUDE_ASM("asm/nonmatchings/cod/0030A3C8", func_0030A57C);
