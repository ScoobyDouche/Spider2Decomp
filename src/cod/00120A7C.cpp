#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_00120A7C);

INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_00120FC0);

INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_00121128);

INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_00121270);

INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_001213B8);

struct N_00121418 { N_00121418 *next; };
struct IB_00121418 {
    N_00121418 *node;
    IB_00121418(N_00121418 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_00121418 &x) const { return node != x.node; }
};
struct I_00121418 : IB_00121418 {
    I_00121418(N_00121418 *x) : IB_00121418(x) {}
    I_00121418(const I_00121418 &x) : IB_00121418(x.node) {}
    I_00121418 &operator++() { incr(); return *this; }
};
extern "C" s32 func_00121418(void *arg0, N_00121418 *arg1) {
    for (I_00121418 it(M2C_FIELD(arg0, N_00121418 **, 0x74)); it != I_00121418(0); ++it) {
        if (it.node == arg1)
            return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_0012146C);

INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_0012178C);

INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_00121CD0);

extern "C" s32 func_00121DA4(s32 arg0, s32 arg1) {
    return arg1 == 0 ? 5 : 6;
}
