#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_0019CD2C);

extern "C" M2C_UNK func_001E8CC4__0019DDEC(void *) __asm__("func_001E8CC4");

extern "C" void func_0019DDEC(void *arg0) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    func_001E8CC4__0019DDEC(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 9);
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_0019DE40);

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_0019DED0);

/* m2c --context */
extern "C" void func_001A08B0(void *arg0, s32 arg1, f32 fparg0) {
    s32 temp_3;
    void *temp_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x110);
    M2C_FIELD(arg0, f32 *, 0x184) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x190) = arg1;
    if ((u32) (temp_3 - 1) >= 2U) {
        if (temp_3 == 3) {
            temp_2 = M2C_FIELD(arg0, void **, 0x10);
            M2C_FIELD(temp_2, void (**)(void *), 0x1C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x18));
        }
        M2C_FIELD(arg0, s32 *, 0x110) = 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A0910);

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A0A18);

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A0E30);

extern "C" s32 func_001A2C20__001A1798(void *) __asm__("func_001A2C20");
extern "C" s32 func_001A1798(void *arg0) {
    bool r = false; if (func_001A2C20__001A1798(arg0) == 0) { bool any = ~*(s32 *)((u8 *)arg0 + 0xC8) != 0 || ~*(s32 *)((u8 *)arg0 + 0xC0) != 0; r = !any; } return r;
}

extern "C" s32 func_001A2C20();

extern "C" s32 func_001A17FC(void *arg0) {
    s32 var_3;

    var_3 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        var_3 = func_001A2C20() == 0;
    }
    return var_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A182C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" bool func_001A2010(s32 param_1,int param_2) {
  return *(int *)(param_2 + 0x74) < 4 && 0 < *(int *)(param_2 + 0x74);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A2010);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A202C);
