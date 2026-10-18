#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0036F64C", func_0036F64C);

/* m2c --context */
struct func_0036F708_V1B { char pad[76]; };
struct func_0036F708_V1 : func_0036F708_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_0036F708_V2B { char pad[76]; };
struct func_0036F708_V2 : func_0036F708_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_0036F708_V3B { char pad[76]; };
struct func_0036F708_V3 : func_0036F708_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
extern "C" void func_0036F708(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;

    if (M2C_FIELD(arg0, s8 *, 0) != 0) {
        temp_5 = M2C_FIELD(arg0, void **, 8);
        if (temp_5 != NULL) {
            temp_2 = M2C_FIELD(temp_5, void **, 0x4C);
            ((func_0036F708_V1 *)temp_5)->f();
        }
        temp_5_2 = M2C_FIELD(arg0, void **, 0xC);
        if (temp_5_2 != NULL) {
            temp_2_2 = M2C_FIELD(temp_5_2, void **, 0x4C);
            ((func_0036F708_V2 *)temp_5_2)->f();
        }
        temp_5_3 = M2C_FIELD(arg0, void **, 0x10);
        if (temp_5_3 != NULL) {
            temp_2_3 = M2C_FIELD(temp_5_3, void **, 0x4C);
            ((func_0036F708_V3 *)temp_5_3)->f();
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0036F64C", func_0036F794);

INCLUDE_ASM("asm/nonmatchings/cod/0036F64C", func_0036F87C);

INCLUDE_ASM("asm/nonmatchings/cod/0036F64C", func_0036F904);
