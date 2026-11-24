#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void *func_003404C4__00340EB4(s32) __asm__("func_003404C4");
extern "C" M2C_UNK func_003404E0__00340EB4(void *, void *, f32, f32) __asm__("func_003404E0");
extern "C" M2C_UNK func_003406FC__00340EB4(void *, void *, M2C_UNK, M2C_UNK, f32) __asm__("func_003406FC");
extern "C" s32 func_004D34D4__00340EB4(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK func_004F95B0__00340EB4(void *, s32) __asm__("func_004F95B0");
extern "C" M2C_UNK func_004F98AC__00340EB4(void *, M2C_UNK) __asm__("func_004F98AC");
extern "C" M2C_UNK func_004F99C4__00340EB4(void *, void *) __asm__("func_004F99C4");
extern "C" void *func_004FE100__00340EB4(s32, void *, s32) __asm__("func_004FE100");

extern "C" void func_00340EB4(void *arg0, s32 arg1, f32 fparg0) {
    s64 sp[2];
    s32 var_16;
    void *temp_16;
    void *temp_17;
    void *temp_2;

    var_16 = M2C_FIELD(arg0, s32 *, 4);
    temp_17 = func_003404C4__00340EB4(arg1);
    if (var_16 == 0) {
        var_16 = M2C_FIELD(temp_17, s32 *, 0x30);
    }
    temp_16 = func_004FE100__00340EB4(func_004D34D4__00340EB4(0x2C, 4, 0), temp_17, var_16);
    func_004F95B0__00340EB4(sp, M2C_FIELD(arg0, s32 *, 4));
    func_003404E0__00340EB4(temp_16, sp, fparg0, fparg0);
    func_003406FC__00340EB4(arg0, sp, 0, 0, -1.0f);
    func_004F99C4__00340EB4(arg0 + 0x174, sp);
    if (temp_16 != NULL) {
        temp_2 = M2C_FIELD(temp_16, void **, 0x10);
        M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0xC)(temp_16 + M2C_FIELD(temp_2, s16 *, 8), 3);
    }
    func_004F98AC__00340EB4(sp, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00340EB4", func_00340EB4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00340EB4", func_00340FA0);

INCLUDE_ASM("asm/nonmatchings/cod/00340EB4", func_00341168);

/* m2c --context */
extern "C" void func_00419DE0__00341528(void *, s32) __asm__("func_00419DE0");
extern "C" M2C_UNK D_00651BC8__00341528 __asm__("D_00651BC8");

struct func_00341528_V1B { char pad[16]; };
struct func_00341528_V1 : func_00341528_V1B { virtual ~func_00341528_V1(); };
struct func_00341528_V2B { char pad[16]; };
struct func_00341528_V2 : func_00341528_V2B { virtual ~func_00341528_V2(); };
struct func_00341528_V3B { char pad[8]; };
struct func_00341528_V3 : func_00341528_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void f(s32); };
extern "C" void func_00341528(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;

    temp_6 = M2C_FIELD(arg0, void **, 0x7C);
    M2C_FIELD(arg0, M2C_UNK **, 0x70) = &D_00651BC8__00341528;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x10);
        delete (func_00341528_V1 *)temp_6;
    }
    temp_6_2 = M2C_FIELD(arg0, void **, 0x80);
    if (temp_6_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x10);
        delete (func_00341528_V2 *)temp_6_2;
    }
    temp_6_3 = M2C_FIELD(arg0, void **, 0x78);
    temp_2_3 = M2C_FIELD(temp_6_3, void **, 8);
    ((func_00341528_V3 *)temp_6_3)->f(M2C_FIELD(arg0, s32 *, 0xC));
    func_00419DE0__00341528(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/00340EB4", func_003415CC);
