#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* hand repair: string objects in one frame at original offsets; vcall a1=&str a2=object */
extern "C" s32 func_00457AB0__00370C2C(void *, s32, s32) __asm__("func_00457AB0");
extern "C" s32 func_00457D84__00370C2C(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__00370C2C(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458338__00370C2C(void *, void *, void *) __asm__("func_00458338");
extern "C" s32 func_004583F4__00370C2C(void *, void *, void *) __asm__("func_004583F4");
extern "C" u8 D_00652030__00370C2C __asm__("D_00652030");
typedef void (*vf_00370C2C)(void *, void *, void *);

extern "C" void func_00370C2C(u8 *p, s32 a1, s32 a2, s32 a3, s32 a4) {
    u8 fr[0x50] __attribute__((aligned(16)));
    if (*(s32 *)(p + 8) == 0) return;
    *(s32 *)(p + 0x34) = a1;
    *p = 1;
    func_00457AB0__00370C2C(fr, a2, -1);
    u8 *o = *(u8 **)(p + 0x2c);
    u8 *vt = *(u8 **)(o + 0x4c);
    ((vf_00370C2C)*(void **)(vt + 0xf4))(o + *(s16 *)(vt + 0xf0), fr, o);
    func_00457D84__00370C2C(fr + 0x30, a3, 0, 0, 0, 0, 0, 0);
    func_004583F4__00370C2C(fr + 0x20, fr + 0x30, &D_00652030__00370C2C);
    func_00457D84__00370C2C(fr + 0x40, a4, 0, 0, 0, 0, 0, 0);
    func_00458338__00370C2C(fr + 0x10, fr + 0x20, fr + 0x40);
    func_00457AB0__00370C2C(fr, *(s32 *)(fr + 0x10), -1);
    o = *(u8 **)(p + 0x30);
    vt = *(u8 **)(o + 0x4c);
    ((vf_00370C2C)*(void **)(vt + 0xf4))(o + *(s16 *)(vt + 0xf0), fr, o);
    func_00457DD0__00370C2C(fr + 0x10, 2);
    func_00457DD0__00370C2C(fr + 0x40, 2);
    func_00457DD0__00370C2C(fr + 0x20, 2);
    func_00457DD0__00370C2C(fr + 0x30, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00370C2C", func_00370C2C);
#endif
