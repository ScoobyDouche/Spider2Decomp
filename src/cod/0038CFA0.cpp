#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0038CFA0", func_0038CFA0);

/* m2c --context */
extern "C" void func_00351328__0038D01C(void *) __asm__("func_00351328");
struct func_0038D01C_V1B { char pad[76]; };
struct func_0038D01C_V1 : func_0038D01C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_0038D01C_V2B { char pad[76]; };
struct func_0038D01C_V2 : func_0038D01C_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_0038D01C_V3B { char pad[76]; };
struct func_0038D01C_V3 : func_0038D01C_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
extern "C" void func_0038D01C(void *arg0) {
    void (*temp_5)(void *);
    void (*temp_5_2)(void *);
    void (*temp_5_3)(void *);
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    func_00351328__0038D01C(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x60);
    temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x84);
    ((func_0038D01C_V1 *)temp_3)->f();
    temp_3_2 = M2C_FIELD(arg0, void **, 0x64);
    temp_2_2 = M2C_FIELD(temp_3_2, void **, 0x4C);
    temp_5_2 = M2C_FIELD(temp_2_2, void (**)(void *), 0x84);
    ((func_0038D01C_V2 *)temp_3_2)->f();
    temp_3_3 = M2C_FIELD(arg0, void **, 0x68);
    temp_2_3 = M2C_FIELD(temp_3_3, void **, 0x4C);
    temp_5_3 = M2C_FIELD(temp_2_3, void (**)(void *), 0x84);
    ((func_0038D01C_V3 *)temp_3_3)->f();
}

/* m2c --context */
extern "C" void func_00351464__0038D088(void *, f32) __asm__("func_00351464");
extern "C" s32 func_003565F0__0038D088(void *) __asm__("func_003565F0");
extern "C" void *D_005E20C8__0038D088 __asm__("D_005E20C8");

extern "C" void func_0038D088(s32 arg0, f32 fparg0) {
    func_003565F0__0038D088(D_005E20C8__0038D088);
    func_00351464__0038D088((void *) arg0, fparg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0038CFA0", func_0038D0CC);
