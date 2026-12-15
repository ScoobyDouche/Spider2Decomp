#include "common.h"
#include "m2c_macros.h"

struct N_001523F8;
extern "C" void func_003B239C__001523F8(N_001523F8 *) __asm__("func_003B239C");
extern "C" void func_003B2608__001523F8(N_001523F8 *, const char *, s32) __asm__("func_003B2608");
extern "C" void func_003B23C4__001523F8(N_001523F8 *, const N_001523F8 *) __asm__("func_003B23C4");
struct N_001523F8 {
    s32 x[8];
    N_001523F8(const char *s, s32 n) { func_003B239C__001523F8(this); func_003B2608__001523F8(this, s, n); }
    N_001523F8 &operator=(const N_001523F8 &o) { if (&o != this) func_003B23C4__001523F8(this, &o); return *this; }
};
extern "C" char D_00629570__001523F8[] __asm__("D_00629570");
extern "C" char D_0062EDD0__001523F8[] __asm__("D_0062EDD0");
struct O_001523F8 { char pad[0x10]; void *vt; s32 a; N_001523F8 n; };
extern "C" O_001523F8 *func_00152118__001523F8(O_001523F8 *, s32) __asm__("func_00152118");
extern "C" O_001523F8 *func_001523F8(O_001523F8 *o, s32 arg1) {
    func_00152118__001523F8(o, arg1);
    o->vt = D_0062EDD0__001523F8;
    o->n = N_001523F8(D_00629570__001523F8, 0x2F);
    return o;
}

extern "C" M2C_UNK func_001521DC();

extern "C" void func_00152468(void) {
    func_001521DC();
}

extern "C" M2C_UNK func_001521F8();

extern "C" void func_00152484(void) {
    func_001521F8();
}
