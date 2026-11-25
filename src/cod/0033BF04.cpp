#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0033BF04", func_0033BF04);

extern "C" M2C_UNK func_00319248();

extern "C" void func_0033C170(void) {
    func_00319248();
}

/* m2c --context */
extern "C" void * func_00313808__0033C18C(void *) __asm__("func_00313808");
extern "C" M2C_UNK D_0064A758__0033C18C __asm__("D_0064A758");

extern "C" void *func_0033C18C(void *arg0, s32 arg1, s32 arg2) {
    func_00313808__0033C18C(arg0);
    M2C_FIELD(arg0, s8 *, 0xD0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064A758__0033C18C;
    return arg0;
}

extern "C" M2C_UNK func_00313884__0033C1C4(void *) __asm__("func_00313884");
extern "C" M2C_UNK D_0064A758__0033C1C4 __asm__("D_0064A758");

extern "C" void func_0033C1C4(M2C_UNK **arg0) {
    *arg0 = &D_0064A758__0033C1C4;
    func_00313884__0033C1C4(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0033BF04", func_0033C1EC);

extern "C" M2C_UNK func_003138CC();

extern "C" void func_0033C270(void) {
    func_003138CC();
}

struct O_0033C28C { char pad[0xD0]; u8 name[0x20]; };
extern "C" void func_00319248__0033C28C(O_0033C28C *, s32, s32, u8 **) __asm__("func_00319248");
static inline void rd_0033C28C(u8 **s, u8 &c) { c = **s; (*s)++; }
extern "C" void func_0033C28C(O_0033C28C *o, s32 a1, s32 a2, u8 **s) {
    s32 i;
    for (i = 0; i < 0x20; i++) {
        u8 c;
        rd_0033C28C(s, c);
        o->name[i] = c;
    }
    func_00319248__0033C28C(o, a1, a2, s);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0033BF04", D_0064A0D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0033BF04", D_0064A100);

INCLUDE_RODATA("asm/nonmatchings/cod/0033BF04", D_0064A110);
