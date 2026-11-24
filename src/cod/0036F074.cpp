#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0036F074", func_0036F074);

/* m2c --context */
struct func_0036F1A8_V1B { char pad[76]; };
struct func_0036F1A8_V1 : func_0036F1A8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_0036F1A8_V2B { char pad[76]; };
struct func_0036F1A8_V2 : func_0036F1A8_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_0036F1A8_V3B { char pad[76]; };
struct func_0036F1A8_V3 : func_0036F1A8_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_0036F1A8_V4B { char pad[76]; };
struct func_0036F1A8_V4 : func_0036F1A8_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_0036F1A8_V5B { char pad[76]; };
struct func_0036F1A8_V5 : func_0036F1A8_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
extern "C" void func_0036F1A8(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_4;
    void *temp_5_5;

    if (M2C_FIELD(arg0, s8 *, 0) != 0) {
        temp_5 = M2C_FIELD(arg0, void **, 8);
        if (temp_5 != NULL) {
            temp_2 = M2C_FIELD(temp_5, void **, 0x4C);
            ((func_0036F1A8_V1 *)temp_5)->f();
        }
        temp_5_2 = M2C_FIELD(arg0, void **, 0xC);
        if (temp_5_2 != NULL) {
            temp_2_2 = M2C_FIELD(temp_5_2, void **, 0x4C);
            ((func_0036F1A8_V2 *)temp_5_2)->f();
        }
        temp_5_3 = M2C_FIELD(arg0, void **, 0x10);
        if (temp_5_3 != NULL) {
            temp_2_3 = M2C_FIELD(temp_5_3, void **, 0x4C);
            ((func_0036F1A8_V3 *)temp_5_3)->f();
        }
        temp_5_4 = M2C_FIELD(arg0, void **, 0x14);
        if (temp_5_4 != NULL) {
            temp_2_4 = M2C_FIELD(temp_5_4, void **, 0x4C);
            ((func_0036F1A8_V4 *)temp_5_4)->f();
        }
        temp_5_5 = M2C_FIELD(arg0, void **, 0x18);
        if (temp_5_5 != NULL) {
            temp_2_5 = M2C_FIELD(temp_5_5, void **, 0x4C);
            ((func_0036F1A8_V5 *)temp_5_5)->f();
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_00656F68__0036F274 __asm__("D_00656F68");

extern "C" s32 *func_0036F274(void *arg0) {
    s32 var_3;
    void *var_2;

    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0) = 1;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656F68__0036F274;
    var_3 = 2;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    var_2 = arg0 + 0x24;
    do {
        M2C_FIELD(var_2, s32 *, -0x18) = 0;
        var_3 -= 1;
        M2C_FIELD(var_2, s32 *, -0xC) = 0;
        M2C_FIELD(var_2, s32 *, 0) = 0;
        var_2 += 4;
    } while (var_3 >= 0);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s8 *, 0) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036F074", func_0036F274);
#endif
