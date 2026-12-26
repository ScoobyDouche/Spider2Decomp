#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 220/220 seeds, cover 0.95; arm 24/24 states, cover 0.72 (drafted by LLM) */
extern "C" {
extern u8 D_005E4FF0[];
extern u8 D_006566D0[];

void func_003D5B8C(void *, void *, void *, void *);
void func_003D8F14(void *, s32);
void func_003FB25C(void *, void *, void *, void *);
}

struct StackList_0038AB88 {
    u32 count;
    u8 *items[15];
};

struct StackQuery_0038AB88 {
    u32 field_00;
    void *vtable;
    u32 field_08;
    f32 p0_x;
    f32 p0_y;
    f32 p0_z;
    f32 p1_x;
    f32 p1_y;
    f32 p1_z;
    u8 pad_24[0x0C];
};

extern "C" s32 func_0038AB88(void *arg0, void *arg1) {
    StackList_0038AB88 list;
    f32 box[4];
    StackQuery_0038AB88 query;
    u8 *p0;
    u8 *p1;
    u32 i;

    p0 = (u8 *)arg0;
    p1 = (u8 *)arg1;

    list.count = 0;
    box[0] = 20.0f;
    *(s32 *)D_005E4FF0 = *(s32 *)D_005E4FF0 + 1;
    box[2] = 20.0f;
    box[1] = 20.0f;
    func_003FB25C(arg0, arg1, &list, box);

    query.vtable = (void *)D_006566D0;
    query.p0_x = *(f32 *)(p0 + 0x0);
    query.p0_y = *(f32 *)(p0 + 0x4);
    query.p0_z = *(f32 *)(p0 + 0x8);
    query.p1_x = *(f32 *)(p1 + 0x0);
    query.p1_y = *(f32 *)(p1 + 0x4);
    query.p1_z = *(f32 *)(p1 + 0x8);
    query.field_00 = 0;
    query.field_08 = 0;

    for (i = 0; i < list.count; i++) {
        u8 *sub = *(u8 **)(list.items[i] + 0xA4);
        if (sub != 0) {
            u32 collider = (u32)sub[0x2C]
                         | ((u32)sub[0x2D] << 8)
                         | ((u32)sub[0x2E] << 16)
                         | ((u32)sub[0x2F] << 24);
            func_003D5B8C((void *)collider, arg0, arg1, &query);
            if (query.field_08 != 0) {
                func_003D8F14(&query, 2);
                return 1;
            }
        }
    }

    func_003D8F14(&query, 2);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038AB88", func_0038AB88);
#endif
