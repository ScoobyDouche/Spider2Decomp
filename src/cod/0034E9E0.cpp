#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0034E9E0", func_0034E9E0);

INCLUDE_ASM("asm/nonmatchings/cod/0034E9E0", func_0034EB98);

INCLUDE_ASM("asm/nonmatchings/cod/0034E9E0", func_0034EC10);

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
