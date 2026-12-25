#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__004B6864(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B6864 __asm__("D_006744A0");

extern "C" void func_004B6864(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B6864;
    if (temp_5 != 0) {
        func_003C7EF0__004B6864(arg0, temp_5);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *D_00611FFC__004B6894 __asm__("D_00611FFC");
extern "C" void func_0051A720__004B6894(s32) __asm__("func_0051A720");

extern "C" void func_004B6894(u8 *self) {
    typedef u8 *(*GetItem)(void *);
    typedef void (*GetKey)(void *, u32 *);
    u8 *table = *(u8 **)(self + 4);
    GetItem get = *(GetItem *)(table + 0x1C);
    u8 *item = get(self + *(s16 *)(table + 0x18));
    table = *(u8 **)(item + 4);
    u32 key[4] __attribute__((aligned(16)));
    GetKey getKey = *(GetKey *)(table + 0x14);
    getKey(item + *(s16 *)(table + 0x10), key);
    u32 kind = key[0];

    if (*(u32 *)(D_00611FFC__004B6894 + 0x358))
        func_0051A720__004B6894(0);
    if (kind < 2) {
        u8 *context = D_00611FFC__004B6894;
        u8 **head = (u8 **)(context + 0x2F0 + 4 * kind);
        *(u8 **)item = *head;
        *head = item;
        ++*(u32 *)(context + 0x2F8 + 4 * kind);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B6864", func_004B6894);
#endif

extern "C" M2C_UNK func_003C7EF0__004B6958(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B6958 __asm__("D_006744C8");

extern "C" void func_004B6958(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B6958;
    if (temp_5 != 0) {
        func_003C7EF0__004B6958(arg0, temp_5);
    }
}
