#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0038ACC4", func_0038ACC4);

INCLUDE_ASM("asm/nonmatchings/cod/0038ACC4", func_0038B1D0);

INCLUDE_ASM("asm/nonmatchings/cod/0038ACC4", func_0038B8B0);

extern "C" s32 func_0038E724__0038BB20(s32, s32 *, s32 *) __asm__("func_0038E724");

extern "C" s32 func_0038BB20(s32 arg0, s32 arg1) {
    s32 out;
    if (arg1 != 0 && func_0038E724__0038BB20(arg0 + 0x10, &arg1, &out) != 0) {
        return out;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0038ACC4", func_0038BB58);

INCLUDE_ASM("asm/nonmatchings/cod/0038ACC4", func_0038BC90);

/* m2c --context */
extern "C" void func_0034A764__0038BD58(void *) __asm__("func_0034A764");
struct func_0038BD58_V1B { char pad[76]; };
struct func_0038BD58_V1 : func_0038BD58_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
extern "C" void func_0038BD58(void *arg0, s32 arg1) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    if (M2C_FIELD(arg0, s8 *, 0x1E) == 0) {
        func_0034A764__0038BD58(M2C_FIELD(arg0, void **, 0));
    }
    temp_3 = M2C_FIELD(arg0, void **, 0xC);
    temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x84);
    ((func_0038BD58_V1 *)temp_3)->f();
}
