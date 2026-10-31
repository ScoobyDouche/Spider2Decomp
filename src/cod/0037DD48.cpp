#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0037DD48", func_0037DD48);

INCLUDE_ASM("asm/nonmatchings/cod/0037DD48", func_0037DDCC);

INCLUDE_ASM("asm/nonmatchings/cod/0037DD48", func_0037EF24);

INCLUDE_ASM("asm/nonmatchings/cod/0037DD48", func_0037F0DC);

INCLUDE_ASM("asm/nonmatchings/cod/0037DD48", func_0037F440);

struct N_0037F680 { char pad[0x20]; N_0037F680 *next; char pad2[0x30]; s32 v; };
struct IB_0037F680 {
    N_0037F680 *node;
    IB_0037F680(N_0037F680 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_0037F680 &x) const { return node != x.node; }
};
struct I_0037F680 : IB_0037F680 {
    I_0037F680(N_0037F680 *x) : IB_0037F680(x) {}
    I_0037F680(const I_0037F680 &x) : IB_0037F680(x.node) {}
    I_0037F680 &operator++() { incr(); return *this; }
};
extern "C" N_0037F680 *func_0037F680(void *arg0, s32 arg1) {
    for (I_0037F680 it(M2C_FIELD(arg0, N_0037F680 **, 0x8)); it != I_0037F680(0); ++it)
        if (it.node->v == arg1)
            return it.node;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0037DD48", func_0037F6D0);

INCLUDE_ASM("asm/nonmatchings/cod/0037DD48", func_0037F7AC);

INCLUDE_ASM("asm/nonmatchings/cod/0037DD48", func_0037F964);

INCLUDE_ASM("asm/nonmatchings/cod/0037DD48", func_0037FA44);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655868);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655878);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655888);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006558A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006558A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006558C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006558C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006558D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006558E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006558F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655900);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655910);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655928);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655938);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655940);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655950);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655960);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655978);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655980);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655990);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006559A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006559B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006559C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006559D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006559E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655A00);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655A10);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655A28);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655A38);

INCLUDE_ASM("asm/nonmatchings/cod/0037DD48", func_0037FB24);
