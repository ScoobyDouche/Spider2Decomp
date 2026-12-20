#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 138/138 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" u8 D_00673A30__004B613C[] __asm__("D_00673A30");

extern "C" void **func_004B613C(void **out, u8 *owner) {
    struct Iterator {
        u8 *vtable;
        u8 *owner;
        u32 index;
        u8 data[20];
        u32 offset;
    } it;

    it.vtable = D_00673A30__004B613C;
    it.owner = owner;
    it.index = 0;
    M2C_UCOPY(it.data, 0, *(u8 **)(owner + 0xC), 0, 20);
    it.offset = 0;
    s16 adjust = *(s16 *)(it.vtable + 0x10);
    void *(*clone)(void *) = *(void *(**)(void *))(it.vtable + 0x14);
    *out = clone((u8 *)&it + adjust);
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B613C", func_004B613C);
#endif
