#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void func_003B2608__0037DB3C(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 D_005E20F8__0037DB3C __asm__("D_005E20F8");
extern "C" M2C_UNK D_00651D58__0037DB3C __asm__("D_00651D58");

extern "C" s32 *func_0037DB3C(void *arg0) {
    s32 temp_2;

    func_003B2608__0037DB3C(arg0, (s32) &D_00651D58__0037DB3C, 0x2F);
    M2C_SFIELD(arg0, s32 *, 0x38) = 0;
    temp_2 = D_005E20F8__0037DB3C + 1;
    M2C_SFIELD(arg0, s32 *, 0x40) = 0;
    M2C_SFIELD(arg0, s32 *, 0x4C) = 0;
    M2C_SFIELD(arg0, s32 *, 0x20) = 0;
    M2C_SFIELD(arg0, s32 *, 0x24) = 0;
    M2C_SFIELD(arg0, s32 *, 0x28) = 0;
    D_005E20F8__0037DB3C = temp_2;
    M2C_SFIELD(arg0, s32 *, 0x54) = temp_2;
    if (temp_2 == 0) {
        D_005E20F8__0037DB3C = 1;
        M2C_SFIELD(arg0, s32 *, 0x54) = 1;
    }
    M2C_SFIELD(arg0, s16 *, 0x5E) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK D_005E2100__0037DBB0 __asm__("D_005E2100");

extern "C" void func_0037DBB0(M2C_UNK *arg0, s32 arg1) {
    if (arg1 & 1) {
        *arg0 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E2100__0037DBB0; sm2_s; }), M2C_UNK **, 4);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E2100__0037DBB0; sm2_s; }), M2C_UNK **, 4) = arg0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_00656C90__0037DBD4 __asm__("D_00656C90");

extern "C" s32 *func_0037DBD4(void *arg0) {
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0) = 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656C90__0037DBD4;
    temp_3 = arg0 + 8;
    M2C_FIELD(temp_3, s32 *, 4) = 0;
    M2C_FIELD(temp_3, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(temp_3, s32 *, 8) = 0;
    M2C_FIELD(temp_3, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037DB3C", func_0037DBD4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.95; arm 24/24 states, cover 0.95 (structured inputs) */
extern "C" u8 D_00656C90__0037DC1C[] __asm__("D_00656C90");
extern "C" u8 D_00657100__0037DC1C[] __asm__("D_00657100");
extern "C" void func_0037DBB0__0037DC1C(void *, s32) __asm__("func_0037DBB0");
extern "C" void func_003C7EF0__0037DC1C(void *) __asm__("func_003C7EF0");

extern "C" void func_0037DC1C(u8 *self, s32 flags) {
    struct List {
        u8 *head;
        u8 *tail;
        u32 count;
    };
    *(u8 **)(self + 4) = D_00656C90__0037DC1C;
    List *list = (List *)(self + 8);
    while (list->count) {
        u8 *item = list->head;
        if (item) {
            if (*(List **)(item + 0x28) == list) {
                u8 *next = *(u8 **)(item + 0x20);
                u8 *prev = *(u8 **)(item + 0x24);
                if (prev) *(u8 **)(prev + 0x20) = next;
                else list->head = next;
                if (next) *(u8 **)(next + 0x24) = prev;
                else list->tail = prev;
                --list->count;
                *(u8 **)(item + 0x20) = 0;
                *(u8 **)(item + 0x24) = 0;
                *(List **)(item + 0x28) = 0;
            }
            func_0037DBB0__0037DC1C(item, 3);
        }
    }
    list->head = list->tail = 0;
    list->count = 0;
    *(u8 **)(self + 4) = D_00657100__0037DC1C;
    if (flags & 1) func_003C7EF0__0037DC1C(self);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037DB3C", func_0037DC1C);
#endif
