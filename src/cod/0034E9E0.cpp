#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0034E9E0", func_0034E9E0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0038D450__0034EB98(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457AB0__0034EB98(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void *D_00608314__0034EB98 __asm__("D_00608314");

extern "C" void func_0034EB98(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s64 sp[2];
    void *temp_2;

    func_00457AB0__0034EB98((s32) sp, func_0038D450__0034EB98(M2C_FIELD(D_00608314__0034EB98, void **, 0x100), arg1), -1);
    temp_2 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, s32, f32), 0x294)(arg0 + M2C_FIELD(temp_2, s16 *, 0x290), sp, arg2, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034E9E0", func_0034EB98);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0034F54C__0034EC10(void *, void *, s32, s32, s32, f32, f32) __asm__("func_0034F54C");
extern "C" s32 func_0034F8D8__0034EC10(void *, s32) __asm__("func_0034F8D8");
extern "C" void func_0034FA44__0034EC10(void *) __asm__("func_0034FA44");
extern "C" s32 func_00457AB0__0034EC10(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0034EC10(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__0034EC10(s32, void *) __asm__("func_00457E14");
extern "C" void func_0034EC10(void *arg0, void *arg1, s32 arg2, f32 fparg0) {
    s64 sp[2];
    f32 var_f12;
    f32 var_f13;
    s32 temp_2;

    var_f12 = M2C_FIELD(arg0, f32 *, 0x78);
    M2C_FIELD(arg0, s32 *, 0xC4) = arg2;
    var_f13 = M2C_FIELD(arg0, f32 *, 0x7C);
    if (fparg0 == -1.0f) {
        goto block_2;
    }
    var_f13 = fparg0;
    var_f12 = var_f13;
block_2:
    temp_2 = func_0034F54C__0034EC10(arg0, M2C_FIELD(arg1, void **, 0), M2C_FIELD(arg1, s32 *, 4), arg2, 1, var_f12, var_f13);
    if (func_0034F8D8__0034EC10(arg0, temp_2 - 1) != 0) {
        goto block_4;
    }
    goto block_6;
block_4:
    M2C_FIELD(arg0, s32 *, 0xC8) = temp_2;
    goto block_7;
block_6:
    M2C_FIELD(arg0, s32 *, 0xC8) = (s32) M2C_FIELD(arg0, s32 *, 0xCC);
block_7:
    func_00457AB0__0034EC10((s32) sp, M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), s32 *, 0x10), -1);
    func_00457E14__0034EC10((s32) (arg0 + 0x58), sp);
    func_00457DD0__0034EC10((s32) sp, 2);
    func_0034FA44__0034EC10(arg0);
    func_00457DD0__0034EC10((s32) arg1, 2);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034E9E0", func_0034EC10);
#endif

struct Str_0034ECEC;
extern "C" void func_00457AB0__0034ECEC(Str_0034ECEC *, const char *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0034ECEC(Str_0034ECEC *, s32) __asm__("func_00457DD0");
struct Str_0034ECEC {
    const char *p; s32 len; s32 cap; const char *c_str() const { return p; } s32 length() const { return len; }
    Str_0034ECEC(const char *s, s32 n = -1) __asm__("func_00457AB0");
    ~Str_0034ECEC() { func_00457DD0__0034ECEC(this, 2); }
};
extern "C" const char *func_0038D450__0034ECEC(s32, s32) __asm__("func_0038D450");
struct G_0034ECEC { char pad[0x100]; s32 x; };
extern "C" G_0034ECEC *D_00608314__0034ECEC __asm__("D_00608314");
extern "C" void func_0034ECEC(void *arg0, s32 arg1) {
    Str_0034ECEC s(func_0038D450__0034ECEC(D_00608314__0034ECEC->x, arg1));
    void *vt = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(vt, void (**)(void *, const char *, s32), 0x2A4)((char *)arg0 + M2C_FIELD(vt, s16 *, 0x2A0), s.c_str(), s.length());
}
