#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 102/102 seeds, cover 0.97 */
extern "C" M2C_UNK func_0044AB7C__00138FB8(M2C_UNK **, s32) __asm__("func_0044AB7C");
extern "C" M2C_UNK func_00457AD8__00138FB8(s32, M2C_UNK, M2C_UNK *, M2C_UNK *, s32, s32, M2C_UNK *, M2C_UNK *, s32) __asm__("func_00457AD8");
extern "C" M2C_UNK func_00457DD0__00138FB8(M2C_UNK **, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK D_00608D78__00138FB8 __asm__("D_00608D78");
extern "C" M2C_UNK D_006259C8__00138FB8 __asm__("D_006259C8");
extern "C" M2C_UNK D_00627580__00138FB8 __asm__("D_00627580");

extern "C" s32 func_00138FB8(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK *sp10[4];
    struct { M2C_UNK *p; s32 n; s32 c, d; } s20;
    M2C_UNK (*temp_8)(M2C_UNK **, void *, s32, s32);
    M2C_UNK *var_10;
    s32 *temp_8_2;
    void *temp_3;
    void *temp_3_2;

    func_0044AB7C__00138FB8(sp10, arg3);
    temp_3 = M2C_FIELD(arg1, void **, 4);
    temp_8 = M2C_FIELD(temp_3, M2C_UNK (**)(M2C_UNK **, void *, s32, s32), 0x5C);
    temp_8((M2C_UNK **)&s20, arg1 + M2C_FIELD(temp_3, s16 *, 0x58), arg2, arg3 + 2);
    temp_3_2 = M2C_FIELD(arg1, void **, 4);
    temp_8_2 = (s32 *)((M2C_FIELD(temp_3_2, s32 (**)(void *), 0x1C)(arg1 + M2C_FIELD(temp_3_2, s16 *, 0x18)) * 4) + (u8 *)&D_00608D78__00138FB8);
    if (s20.n >= 3) {
        var_10 = s20.p;
    } else {
        var_10 = &D_006259C8__00138FB8;
    }
    func_00457AD8__00138FB8(arg0, 0, &D_00627580__00138FB8, sp10[0], *temp_8_2, arg2, var_10, sp10[0], arg2);
    func_00457DD0__00138FB8((M2C_UNK **)&s20, 2);
    func_00457DD0__00138FB8(sp10, 2);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00138FB8", func_00138FB8);
#endif
