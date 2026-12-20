#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 130/130 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" u8 D_0064A170__00344FD8[] __asm__("D_0064A170");

extern "C" void **func_00344FD8(void **out, u8 *owner) {
    struct Iterator {
        u8 *vtable;
        u8 *owner;
        u32 index;
        u8 data[16];
        u32 offset;
    } it;

    it.vtable = D_0064A170__00344FD8;
    it.owner = owner;
    it.index = 0;
    M2C_UCOPY(it.data, 0, *(u8 **)(owner + 0xC), 0, 16);
    it.offset = 0;
    s16 adjust = *(s16 *)(it.vtable + 0x10);
    void *(*clone)(void *) = *(void *(**)(void *))(it.vtable + 0x14);
    *out = clone((u8 *)&it + adjust);
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00344FD8", func_00344FD8);
#endif
