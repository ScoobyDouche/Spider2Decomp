#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022D688);

INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022D82C);

extern "C" void func_0022D958(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022D960);

struct S20 { s32 a; s32 b; };
struct A { u8 pad[0x20]; S20 *p20; s32 p24; u8 pad2[0xC0-0x28]; u32 flags; };
extern "C" s32 func_0022DB60(A *a) {
    if (a->p20 != 0) return a->p20->b;
    if (a->p24 != 0 && (a->flags & 0x100)) return a->p24; return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022DB90);

INCLUDE_RODATA("asm/nonmatchings/cod/0022D688", D_0063A6BC);

INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022DDD4);

INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022DFC0);

extern "C" void *func_0022DB60__ext() __asm__("func_0022DB60");

extern "C" void *func_0022E560(void *arg0) {
    void *temp_2;
    void *temp_3;
    void *var_2;

    var_2 = func_0022DB60__ext();
    temp_3 = M2C_FIELD(arg0, void **, 0x68);
    if (temp_3 != NULL) {
        temp_2 = M2C_FIELD(temp_3, void **, 0x3C);
        var_2 = (temp_2 == NULL) ? temp_3 : temp_2;
    }
    return var_2;
}

/* m2c --context */
struct func_0022E594_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f(s32, s32); };
extern "C" void func_0022E594(void *arg0, s32 arg1) {
    void **temp_7;
    void *temp_2;

    temp_7 = M2C_FIELD(arg0, void ***, 0x24);
    if (temp_7 != NULL) {
        temp_2 = *temp_7;
        ((func_0022E594_V1 *)temp_7)->f(arg1, 0);
    }
}

struct N_0022E5C8 { N_0022E5C8 *next; s32 pad[4]; s32 v; };
struct IB_0022E5C8 {
    N_0022E5C8 *node;
    IB_0022E5C8(N_0022E5C8 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_0022E5C8 &x) const { return node != x.node; }
};
struct I_0022E5C8 : IB_0022E5C8 {
    I_0022E5C8(N_0022E5C8 *x) : IB_0022E5C8(x) {}
    I_0022E5C8(const I_0022E5C8 &x) : IB_0022E5C8(x.node) {}
    I_0022E5C8 &operator++() { incr(); return *this; }
};
extern "C" void func_0022E5C8(void *arg0, s32 *arg1) {
    void *o = M2C_FIELD(arg0, void **, 0x24);
    if (o != NULL) {
        I_0022E5C8 it(M2C_FIELD(o, N_0022E5C8 **, 0x144));
        I_0022E5C8 e(0);
        for (; it != e; ++it)
            it.node->v = *arg1;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022E61C);

INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022EBE8);
