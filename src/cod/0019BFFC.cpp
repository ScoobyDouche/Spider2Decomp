#include "common.h"

struct Str_0019BFFC;
extern "C" void func_00457DD0__0019BFFC(Str_0019BFFC *, s32) __asm__("func_00457DD0");
struct Str_0019BFFC {
    const char *p; s32 len; s32 cap;
    Str_0019BFFC() __asm__("func_00457A7C");
    Str_0019BFFC(const char *s, s32 n = -1) __asm__("func_00457AB0");
    Str_0019BFFC(const Str_0019BFFC &) __asm__("func_00457CF8");
    ~Str_0019BFFC() { func_00457DD0__0019BFFC(this, 2); }
    Str_0019BFFC &operator=(const Str_0019BFFC &) __asm__("func_00457E14");
    Str_0019BFFC &operator=(const char *) __asm__("func_00457E60");
    Str_0019BFFC &operator+=(const Str_0019BFFC &) __asm__("func_00457FF4");
    Str_0019BFFC &operator+=(const char *) __asm__("func_0045801C");
    void append(const char *, s32) __asm__("func_00457EC4");
    Str_0019BFFC substr(s32 pos, s32 n) const __asm__("func_00457F78");
    const char *c_str() const { return p; }
    s32 length() const { return len; }
};
Str_0019BFFC operator+(const Str_0019BFFC &, const Str_0019BFFC &) __asm__("func_00458338");
Str_0019BFFC operator+(const char *, const Str_0019BFFC &) __asm__("func_00458394");
Str_0019BFFC operator+(const Str_0019BFFC &, const char *) __asm__("func_004583F4");
struct Y_0019BFFC;
struct X_0019BFFC { virtual void x0();virtual void x1();virtual void x2();virtual void x3();virtual void x4();virtual void x5();virtual void x6();virtual void x7();virtual void x8();virtual void x9();virtual void x10();virtual void x11();virtual void x12();virtual void x13();virtual void x14();virtual void x15();virtual void x16();virtual void x17(); virtual Y_0019BFFC *getY(); };
struct Z_0019BFFC { char pad[0x14]; Str_0019BFFC name; };
struct W_0019BFFC { char pad[0x44]; Z_0019BFFC *z; };
struct A0_0019BFFC { char pad0[0x10]; virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10(); virtual W_0019BFFC *getW(); virtual void b12();virtual void b13();virtual void b14();virtual void b15();virtual void b16();virtual void b17();virtual void b18();virtual void b19();virtual void b20();virtual void b21();virtual void b22();virtual void b23();virtual void b24();virtual void b25();virtual void b26();virtual void b27();virtual void b28();virtual void b29();virtual void b30();virtual void b31();virtual void b32();virtual void b33();virtual void b34();virtual void b35();virtual void b36();virtual void b37();virtual void b38();virtual void b39();virtual void b40();virtual void b41();virtual void b42();virtual void b43();virtual void b44();virtual void b45();virtual void b46();virtual void b47();virtual void b48();virtual void b49(); virtual void setF(s32); };
struct A_0019BFFC : A0_0019BFFC {
    char pad1[0x58 - 0x14]; char buf[0x11C]; s32 v174; void f() __asm__("func_0019BFFC"); };
extern "C" void func_00120A7C__0019BFFC(Y_0019BFFC *, s32, s32) __asm__("func_00120A7C");
extern "C" void func_003B2608__0019BFFC(char *, const char *, s32) __asm__("func_003B2608");
extern "C" void func_00104D80__0019BFFC(W_0019BFFC *, s32) __asm__("func_00104D80");
extern "C" const char D_00628E68__0019BFFC[] __asm__("D_00628E68");
void A_0019BFFC::f() {
    func_00120A7C__0019BFFC(((X_0019BFFC *)getW())->getY(), v174, 0);
    func_003B2608__0019BFFC(buf, D_00628E68__0019BFFC, 1);
    setF(1);
    func_00104D80__0019BFFC(getW(), 1);
    Z_0019BFFC *z = getW()->z; Str_0019BFFC t(D_00628E68__0019BFFC); z->name = t;
}

struct Str_0019C0EC;
extern "C" void func_00457DD0__0019C0EC(Str_0019C0EC *, s32) __asm__("func_00457DD0");
struct Str_0019C0EC {
    const char *p; s32 len; s32 cap;
    Str_0019C0EC() __asm__("func_00457A7C");
    Str_0019C0EC(const char *s, s32 n = -1) __asm__("func_00457AB0");
    Str_0019C0EC(const Str_0019C0EC &) __asm__("func_00457CF8");
    ~Str_0019C0EC() { func_00457DD0__0019C0EC(this, 2); }
    Str_0019C0EC &operator=(const Str_0019C0EC &) __asm__("func_00457E14");
    Str_0019C0EC &operator=(const char *) __asm__("func_00457E60");
    Str_0019C0EC &operator+=(const Str_0019C0EC &) __asm__("func_00457FF4");
    Str_0019C0EC &operator+=(const char *) __asm__("func_0045801C");
    void append(const char *, s32) __asm__("func_00457EC4");
    Str_0019C0EC substr(s32 pos, s32 n) const __asm__("func_00457F78");
    const char *c_str() const { return p; }
    s32 length() const { return len; }
};
Str_0019C0EC operator+(const Str_0019C0EC &, const Str_0019C0EC &) __asm__("func_00458338");
Str_0019C0EC operator+(const char *, const Str_0019C0EC &) __asm__("func_00458394");
Str_0019C0EC operator+(const Str_0019C0EC &, const char *) __asm__("func_004583F4");
struct Y_0019C0EC;
struct X_0019C0EC { virtual void x0();virtual void x1();virtual void x2();virtual void x3();virtual void x4();virtual void x5();virtual void x6();virtual void x7();virtual void x8();virtual void x9();virtual void x10();virtual void x11();virtual void x12();virtual void x13();virtual void x14();virtual void x15();virtual void x16();virtual void x17(); virtual Y_0019C0EC *getY(); };
struct Z_0019C0EC { char pad[0x14]; Str_0019C0EC name; };
struct W_0019C0EC { char pad[0x44]; Z_0019C0EC *z; };
struct A0_0019C0EC { char pad0[0x10]; virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10(); virtual W_0019C0EC *getW(); virtual void b12();virtual void b13();virtual void b14();virtual void b15();virtual void b16();virtual void b17();virtual void b18();virtual void b19();virtual void b20();virtual void b21();virtual void b22();virtual void b23();virtual void b24();virtual void b25();virtual void b26();virtual void b27();virtual void b28();virtual void b29();virtual void b30();virtual void b31();virtual void b32();virtual void b33();virtual void b34();virtual void b35();virtual void b36();virtual void b37();virtual void b38();virtual void b39();virtual void b40();virtual void b41();virtual void b42();virtual void b43();virtual void b44();virtual void b45();virtual void b46();virtual void b47();virtual void b48();virtual void b49(); virtual void setF(s32); };
struct A_0019C0EC : A0_0019C0EC {
    char pad1[0x58 - 0x14]; char buf[0x11C]; s32 v174; void f() __asm__("func_0019C0EC"); };
extern "C" void func_00120A7C__0019C0EC(Y_0019C0EC *, s32, s32) __asm__("func_00120A7C");
extern "C" void func_003B2608__0019C0EC(char *, const char *, s32) __asm__("func_003B2608");
extern "C" void func_00104D80__0019C0EC(W_0019C0EC *, s32) __asm__("func_00104D80");
extern "C" const char D_00628E68_unused_0019C0EC[] __asm__("D_00628E68");
void A_0019C0EC::f() {
    func_00120A7C__0019C0EC(((X_0019C0EC *)getW())->getY(), v174, 1);
    func_003B2608__0019C0EC(buf, "CANISTER_", 1);
    setF(1);
    func_00104D80__0019C0EC(getW(), 1);
    Z_0019C0EC *z = getW()->z; Str_0019C0EC t("CANISTER_"); z->name = t;
}
__asm__(".section .rodata\n\t.align 2\n\t.section .text");
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        ".section .text");
