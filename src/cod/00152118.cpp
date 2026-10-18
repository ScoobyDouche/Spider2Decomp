#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00152118", func_00152118);

extern "C" M2C_UNK func_0014BA54();

extern "C" void func_001521DC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    func_0014BA54();
}

/* m2c --context */
extern "C" void func_0014BA70__001521F8(void *) __asm__("func_0014BA70");
struct func_001521F8_V1B { char pad[16]; };
struct func_001521F8_V1 : func_001521F8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void f(); };
extern "C" void func_001521F8(void *arg0) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x10);
        ((func_001521F8_V1 *)temp_5)->f();
    }
    M2C_FIELD(arg0, void **, 0x48) = NULL;
    func_0014BA70__001521F8(arg0);
}

/* m2c --context */
struct func_00152244_V1B { char pad[16]; };
struct func_00152244_V1 : func_00152244_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual s32 f(); };
struct func_00152244_V2B { char pad[16]; };
struct func_00152244_V2 : func_00152244_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void f(); };
extern "C" s32 func_00152244(void *arg0) {
    void (*temp_5_2)(void *);
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_5 != NULL) {
        temp_3 = M2C_FIELD(temp_5, void **, 0x10);
        if (((func_00152244_V1 *)temp_5)->f() != 0) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0x48);
            temp_2 = M2C_FIELD(temp_3_2, void **, 0x10);
            temp_5_2 = M2C_FIELD(temp_2, void (**)(void *), 0x8C);
            ((func_00152244_V2 *)temp_3_2)->f();
            M2C_FIELD(arg0, void **, 0x48) = NULL;
        }
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00152118", func_001522AC);

INCLUDE_ASM("asm/nonmatchings/cod/00152118", func_00152378);

/* m2c --context */
extern "C" void func_00159E28__001523A8(void *) __asm__("func_00159E28");
struct func_001523A8_V1B { char pad[16]; };
struct func_001523A8_V1 : func_001523A8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void f(); };
extern "C" void func_001523A8(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x10);
        ((func_001523A8_V1 *)temp_5)->f();
        M2C_FIELD(arg0, void **, 0x48) = NULL;
    }
    func_00159E28__001523A8(arg0);
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
}
