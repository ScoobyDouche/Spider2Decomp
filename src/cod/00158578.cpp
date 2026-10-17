#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00158578", func_00158578);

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
