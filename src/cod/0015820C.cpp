#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0015820C", func_0015820C);

/* m2c --context */
extern "C" void func_0014BA70__00158498(void *) __asm__("func_0014BA70");
struct func_00158498_V1B { char pad[16]; };
struct func_00158498_V1 : func_00158498_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(); };
struct func_00158498_V2B { char pad[16]; };
struct func_00158498_V2 : func_00158498_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void f(); };
extern "C" void func_00158498(void *arg0) {
    void (*temp_5_2)(void *);
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_5 != NULL) {
        if (M2C_FIELD(temp_5, s32 *, 0x28) & 1) {
            temp_2 = M2C_FIELD(temp_5, void **, 0x10);
            ((func_00158498_V1 *)temp_5)->f();
        }
        temp_3 = M2C_FIELD(arg0, void **, 0x48);
        temp_2_2 = M2C_FIELD(temp_3, void **, 0x10);
        temp_5_2 = M2C_FIELD(temp_2_2, void (**)(void *), 0x8C);
        ((func_00158498_V2 *)temp_3)->f();
        M2C_FIELD(arg0, void **, 0x48) = NULL;
    }
    func_0014BA70__00158498(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0015820C", func_0015850C);
