#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0010A6F0__0047EEC0(void *, void *, s32, s32, f32) __asm__("func_0010A6F0");
extern "C" void func_003B239C__0047EEC0(void *) __asm__("func_003B239C");
extern "C" void func_003B2514__0047EEC0(void *, s32) __asm__("func_003B2514");
extern "C" void func_003B2608__0047EEC0(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FCB8__0047EEC0(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK D_0066AE98__0047EEC0 __asm__("D_0066AE98");

extern "C" s32 func_0047EEC0(s32 arg0, void *arg1) {
    s64 sp[4];
    M2C_UNK sp20;
    s8 sp3F;
    s32 temp_2;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 0x10;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0047EEC0(temp_17);
    if (temp_2 != 0) {
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            func_003B2608__0047EEC0(sp, (s32) &D_0066AE98__0047EEC0, 0x2F);
            func_003B2608__0047EEC0(sp, M2C_FIELD(temp_17, s32 *, 4), 0x2F);
            func_003B239C__0047EEC0(&sp20);
            func_003B2514__0047EEC0(&sp20, M2C_FIELD(temp_17, s32 *, 8));
            sp3F = 0x33;
            temp_3_2 = *(s32 *)temp_2;
            func_0010A6F0__0047EEC0(M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)), sp, (s32) &sp20, 0, M2C_FIELD(temp_17, f32 *, 0xC));
        }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047EEC0", func_0047EEC0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047EF8C(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0047EEC0", func_0047EFA8);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047F0A0(void) {
    func_0041C22C();
}
