#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/00373D28", func_00373D28);

INCLUDE_ASM("asm/nonmatchings/cod/00373D28", func_00373DD8);

struct Str_00373E28;
extern "C" void func_00457DD0__00373E28(Str_00373E28 *, s32) __asm__("func_00457DD0");
struct Str_00373E28 {
    const char *p; s32 len; s32 cap;
    Str_00373E28() __asm__("func_00457A7C");
    Str_00373E28(const char *s, s32 n = -1) __asm__("func_00457AB0");
    Str_00373E28(const Str_00373E28 &) __asm__("func_00457CF8");
    ~Str_00373E28() { func_00457DD0__00373E28(this, 2); }
    Str_00373E28 &operator=(const Str_00373E28 &) __asm__("func_00457E14");
    Str_00373E28 &operator=(const char *) __asm__("func_00457E60");
    Str_00373E28 &operator+=(const Str_00373E28 &) __asm__("func_00457FF4");
    Str_00373E28 &operator+=(const char *) __asm__("func_0045801C");
    void append(const char *, s32) __asm__("func_00457EC4");
    Str_00373E28 substr(s32 pos, s32 n) const __asm__("func_00457F78");
    const char *c_str() const { return p; }
    s32 length() const { return len; }
};
Str_00373E28 operator+(const Str_00373E28 &, const Str_00373E28 &) __asm__("func_00458338");
Str_00373E28 operator+(const char *, const Str_00373E28 &) __asm__("func_00458394");
Str_00373E28 operator+(const Str_00373E28 &, const char *) __asm__("func_004583F4");
extern "C" f32 *func_00421BDC__00373E28(const Str_00373E28 &, s32, s32) __asm__("func_00421BDC");
extern "C" void func_00348EF4__00373E28(s32, s32, s32, f32) __asm__("func_00348EF4");
struct A_00373E28 { char pad[0x110]; s32 h; };
extern "C" void func_00373E28(A_00373E28 *a, s32 x, f32 t) {
    f32 *v = func_00421BDC__00373E28(Str_00373E28("sv_bool_prepping_new_game"), 0, 0);
    bool b = *v == 0.0f;
    if (x || b) func_00348EF4__00373E28(a->h, 1, x, t);
}

INCLUDE_ASM("asm/nonmatchings/cod/00373D28", func_00373ED8);

INCLUDE_RODATA("asm/nonmatchings/cod/00373D28", D_00655128);
