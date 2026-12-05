#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.79 */
/* m2c --context */
extern "C" void func_00159E20__00158578(void) __asm__("func_00159E20");
extern "C" void func_003B239C__00158578(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00158578(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__00158578(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 D_005DF8D4__00158578 __asm__("D_005DF8D4");
extern "C" s32 D_005DF8D8__00158578 __asm__("D_005DF8D8");
extern "C" M2C_UNK D_00629580__00158578 __asm__("D_00629580");
extern "C" M2C_UNK D_00629588__00158578 __asm__("D_00629588");
extern "C" s64 D_00681340__00158578 __asm__("D_00681340");
extern "C" s64 D_00681360__00158578 __asm__("D_00681360");

extern "C" void func_00158578(void *arg0, void *arg1) {
    s64 sp[4];
    s64 sp20;
    M2C_UNK (*temp_5)(void *);
    s32 var_20;
    s32 var_20_2;
    s32 var_2;
    s32 var_2_2;
    s64 *var_17;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_6;
    u32 var_5;
    u32 var_5_2;
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    func_00159E20__00158578();
    M2C_FIELD(arg0, s8 *, 0x44) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s8 *, 0x16A) = 0;
    if (arg1 == NULL) {
        goto block_27;
    }
    if (D_005DF8D4__00158578 != 0) {
        goto block_3;
    }
    func_003B239C__00158578(&D_00681340__00158578);
    func_003B2608__00158578(&D_00681340__00158578, (s32) &D_00629580__00158578, 0x2F);
    D_005DF8D4__00158578 = 1;
block_3:
    if (D_005DF8D8__00158578 != 0) {
        goto block_5;
    }
    func_003B239C__00158578(&D_00681360__00158578);
    func_003B2608__00158578(&D_00681360__00158578, (s32) &D_00629588__00158578, 0x2F);
    D_005DF8D8__00158578 = 1;
block_5:
    temp_16 = arg1 + 0x18;
    func_003B239C__00158578(sp);
    var_20 = 0;
    if (temp_16 == sp) {
        goto block_7;
    }
    func_003B23C4__00158578(sp, temp_16);
block_7:
    var_17 = &D_00681340__00158578;
    var_5 = 0;
    var_4 = sp;
loop_8:
    var_5 += 1;
    if (*var_4 != *var_17) {
        goto block_15;
    }
    var_17 += 1;
    var_4 += 1;
    if (var_5 < 4U) {
        goto loop_8;
    }
    var_2 = 1;
block_11:
    if (var_2 == 0) {
        goto block_13;
    }
    temp_3 = M2C_FIELD(arg1, void **, 0x10);
    var_20 = M2C_FIELD(temp_3, s32 (**)(...), 0xEC)(arg1 + M2C_FIELD(temp_3, s16 *, 0xE8), var_5) != 0;
block_13:
    if (var_20 == 0) {
        goto block_17;
    }
    goto block_26;
block_15:
    var_2 = 0;
    goto block_11;
block_16:
    var_2_2 = 0;
    goto block_23;
block_17:
    var_20_2 = 0;
    func_003B239C__00158578(&sp20);
    if (temp_16 == &sp20) {
        goto block_19;
    }
    func_003B23C4__00158578(&sp20, temp_16);
block_19:
    var_4_2 = &sp20;
    var_6 = &D_00681360__00158578;
    var_5_2 = 0;
loop_20:
    var_5_2 += 1;
    if (*var_4_2 != *var_6) {
        goto block_16;
    }
    var_6 += 1;
    var_4_2 += 1;
    if (var_5_2 < 4U) {
        goto loop_20;
    }
    var_2_2 = 1;
block_23:
    if (var_2_2 == 0) {
        goto block_25;
    }
    temp_3_2 = M2C_FIELD(arg1, void **, 0x10);
    var_20_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, u32, s64 *), 0xEC)(arg1 + M2C_FIELD(temp_3_2, s16 *, 0xE8), var_5_2, var_6) != 0;
block_25:
    if (var_20_2 == 0) {
        goto block_28;
    }
block_26:
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s8 *, 0x16A) = 1;
block_27:
block_28:
    temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x10);
    temp_5 = M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x2C);
    temp_5(M2C_FIELD(arg0, void **, 0x48) + M2C_FIELD(temp_2, s16 *, 0x28));
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00158578", func_00158578);
#endif

/* m2c --context */
extern "C" void func_00159E28__00158780(void *) __asm__("func_00159E28");
struct func_00158780_V1B { char pad[16]; };
struct func_00158780_V1 : func_00158780_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(); };
struct func_00158780_V2B { char pad[16]; };
struct func_00158780_V2 : func_00158780_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void f(); };
extern "C" void func_00158780(void *arg0) {
    void (*temp_5)(void *);
    void (*temp_5_2)(void *);
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_3 != NULL) {
        temp_2 = M2C_FIELD(temp_3, void **, 0x10);
        temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x34);
        ((func_00158780_V1 *)temp_3)->f();
        temp_3_2 = M2C_FIELD(arg0, void **, 0x48);
        temp_2_2 = M2C_FIELD(temp_3_2, void **, 0x10);
        temp_5_2 = M2C_FIELD(temp_2_2, void (**)(void *), 0x8C);
        ((func_00158780_V2 *)temp_3_2)->f();
        M2C_FIELD(arg0, void **, 0x48) = NULL;
    }
    func_00159E28__00158780(arg0);
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
}
