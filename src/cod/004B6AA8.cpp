#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0058B900__004B6AA8(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__004B6AA8(s8) __asm__("func_0058B948");
extern "C" void func_0058C688__004B6AA8(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004B6AA8(s8 *) __asm__("func_0058F980");
extern "C" s8 D_00672510__004B6AA8 __asm__("D_00672510");
static inline void name_init__004B6AA8(u32 *n, const s8 *s) {
    s32 i;
    for (i = 3; i >= 0; i--) ((s64 *)n)[i] = 0;
    *n = 0;
    const s8 *p = s;
    s8 *str = (s8 *)(n + 1);
    while (*p != 0) {
        u32 h = *n;
        *n = ((h << 5) | (h >> 27)) ^ (func_0058B900__004B6AA8(*p) ? func_0058B948__004B6AA8(*p) : *p);
        p++;
    }
    func_0058C688__004B6AA8(str, s, 0x1B);
    func_0058F980__004B6AA8(str);
}
extern "C" u32 *func_004B6AA8(u32 *arg0) {
    name_init__004B6AA8(arg0, &D_00672510__004B6AA8);
    return arg0;
}

extern "C" char D_00672520;

extern "C" void* func_004B6B8C(void) {
    return &D_00672520;
}

extern "C" M2C_UNK func_004AE048(M2C_UNK, M2C_UNK);

extern "C" void func_004B6B98(void) {
    func_004AE048(1, 0xFFFF);
}

extern "C" M2C_UNK func_004AE048(M2C_UNK, M2C_UNK);

extern "C" void func_004B6BB8(void) {
    func_004AE048(0, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/004B6AA8", func_004B6BD8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674C78);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674C98);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674CB8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674CD0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674CE8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674CF8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674D10);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674D30);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674D50);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674D68);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674D78);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674D90);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674DA0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674DB0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674DC0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674DD0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674DE8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674DF8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674E08);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674E18);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674E38);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674E58);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674E78);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674E98);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674EB0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674EC0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674ED8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674EF0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674F10);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674F30);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674F50);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674F70);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674F90);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674FA8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674FC8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674FE8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675008);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675020);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675040);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675058);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675078);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675088);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675098);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006750B0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006750C0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006750D8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006750F0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675100);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675110);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675120);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675138);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675150);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675168);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675188);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006751A0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006751B8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006751D0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006751E0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006751F0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675200);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675218);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675238);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675248);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675260);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675278);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675290);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006752A8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006752C8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006752E0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675300);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675320);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675340);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675360);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675380);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675398);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006753B0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006753D0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006753F0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675410);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675428);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675448);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675460);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675470);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675480);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675498);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006754B0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006754C0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006754D8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006754F8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675518);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675538);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675558);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675578);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675598);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006755B8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006755D0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006755E0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675600);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675620);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675638);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675648);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675668);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675678);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675688);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006756A8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006756C8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006756E0);
