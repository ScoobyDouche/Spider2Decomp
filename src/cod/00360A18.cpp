#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00360A18);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00360AB8);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00360B6C);

extern "C" void func_00360D28(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x6ABC) = 4;
}

extern "C" void func_0034A864__00360D34(void *, f32) __asm__("func_0034A864");
extern "C" void func_00351464__00360D34(void *, f32) __asm__("func_00351464");
extern "C" void func_003619D8__00360D34(void *, s32) __asm__("func_003619D8");
extern "C" void func_00360D34(void *arg0, f32 fparg0) {
    if (M2C_FIELD(arg0, void **, 0x69E8) != NULL) {
        func_00351464__00360D34(arg0, fparg0);
        func_0034A864__00360D34(M2C_FIELD(arg0, void **, 0x69E8), fparg0);
if (M2C_FIELD(arg0, s32 *, 0x6AB8) > 0) { if (--M2C_FIELD(arg0, s32 *, 0x6AB8) == 0) {
func_003619D8__00360D34(arg0, M2C_FIELD(arg0, s8 *, 0x6AC4) != 0); M2C_FIELD(arg0, s32 *, 0x6AB8) = -1; } } } }

/* m2c --context */
extern "C" void func_0034A764__00360DA8(void *) __asm__("func_0034A764");
extern "C" void *D_005E20C4__00360DA8 __asm__("D_005E20C4");

struct func_00360DA8_V1B { char pad[60]; };
struct func_00360DA8_V1 : func_00360DA8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void * f(); };
struct func_00360DA8_V2B { char pad[20]; };
struct func_00360DA8_V2 : func_00360DA8_V2B { virtual void v0(); virtual s32 f(); };
extern "C" void func_00360DA8(void *arg0) {
    M2C_UNK (*temp_5)(void *);
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x69E8);
    if ((temp_4 != NULL) && (M2C_FIELD(arg0, s8 *, 0x6AC5) == 0)) {
        func_0034A764__00360DA8(temp_4);
        temp_3 = M2C_FIELD(D_005E20C4__00360DA8, void **, 0x3C);
        temp_2 = ((func_00360DA8_V1 *)D_005E20C4__00360DA8)->f();
        temp_3_2 = M2C_FIELD(temp_2, void **, 0x14);
        temp_5 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x14);
        ((func_00360DA8_V2 *)temp_2)->f();
    }
    M2C_FIELD(arg0, s8 *, 0x6AC5) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00360E1C);

/* m2c --context */
extern "C" void func_00361ED8__00360F18(void *, s32) __asm__("func_00361ED8");
extern "C" void *D_005E20C4__00360F18 __asm__("D_005E20C4");

struct func_00360F18_V1B { char pad[60]; };
struct func_00360F18_V1 : func_00360F18_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual s32 f(); };
extern "C" void func_00360F18(void *arg0) {
    void *temp_3;

    if (M2C_FIELD(arg0, s8 *, 0x6AC1) != 0) {
        func_00361ED8__00360F18(arg0, 0);
        return;
    }
    temp_3 = M2C_FIELD(D_005E20C4__00360F18, void **, 0x3C);
    ((func_00360F18_V1 *)D_005E20C4__00360F18)->f();
}

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00360F60);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361028);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_003610E8);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361224);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361348);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361410);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_003614B8);

/* m2c --context */
extern "C" void func_00361410__0036173C(void *, s32, s32) __asm__("func_00361410");
extern "C" M2C_UNK func_0036214C__0036173C(void *) __asm__("func_0036214C");

extern "C" void func_0036173C(void *arg0) {
    func_00361410__0036173C(arg0, M2C_FIELD(arg0, s32 *, 0x6ABC), M2C_FIELD(arg0, s32 *, 0x6AB0));
    func_0036214C__0036173C(arg0);
}

/* m2c --context */
extern "C" void func_00361770(void *arg0) {
    s32 *var_4;
    s32 var_2;

    M2C_FIELD(arg0, s32 *, 0x6ABC) = 4;
    var_4 = arg0 + 0x678C;
    var_2 = 3;
    do {
        *var_4 = 0;
        var_2 -= 1;
        var_4 -= 1;
    } while (var_2 >= 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_003617A4);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361984);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_003619D8);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361C34);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361ED8);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00362064);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_0036214C);
