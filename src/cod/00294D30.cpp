#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 376/376 seeds, cover 0.97; arm 24/24 states, cover 0.74 (drafted by LLM) */
extern "C" u8 *func_0013E0E4__00294D30(void *) __asm__("func_0013E0E4");
extern "C" s32 func_002F6DF4__00294D30(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" s32 func_002F6FB4__00294D30(void *, void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6FB4");
extern "C" void func_0030AD58__00294D30(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__00294D30(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_0040FCB8__00294D30(void *) __asm__("func_0040FCB8");
extern "C" f32 *func_00421BDC__00294D30(void *, void *, s32) __asm__("func_00421BDC");
extern "C" void *func_00449180__00294D30(void *, void *, void *) __asm__("func_00449180");
extern "C" s32 func_00457AB0__00294D30(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00294D30(void *, s32) __asm__("func_00457DD0");

extern "C" s32 D_005E0C18__00294D30 __asm__("D_005E0C18");
extern "C" s32 D_005E0C1C__00294D30 __asm__("D_005E0C1C");
extern "C" s32 D_005E0C20__00294D30 __asm__("D_005E0C20");
extern "C" f32 *D_005E0C24__00294D30 __asm__("D_005E0C24");
extern "C" u8 D_00641D38__00294D30[] __asm__("D_00641D38");
extern "C" u8 D_00641D48__00294D30[] __asm__("D_00641D48");
extern "C" u8 D_00642A28__00294D30[] __asm__("D_00642A28");
extern "C" u8 D_00642A38__00294D30[] __asm__("D_00642A38");
extern "C" f32 D_00642A44__00294D30 __asm__("D_00642A44");
extern "C" f32 D_00642A48__00294D30 __asm__("D_00642A48");
extern "C" u8 D_00682FA0__00294D30[] __asm__("D_00682FA0");
extern "C" u8 D_00682FC0__00294D30[] __asm__("D_00682FC0");
extern "C" u8 D_00682FE0__00294D30[] __asm__("D_00682FE0");

extern "C" void func_00294D30(void *arg0)
{
    f32 stack[12];
    u8 *self = (u8 *)arg0;
    u8 *obj;
    u8 *vt;
    u8 *manager;
    u8 *entry;
    u8 *parent;
    s32 index;
    f32 value;
    f32 *counter;

    obj = func_0013E0E4__00294D30(self);
    vt = *(u8 **)obj;
    if (!((s32 (*)(void *))*(u32 *)(vt + 0x1C))(obj + *(s16 *)(vt + 0x18)))
        return;

    if (!D_005E0C18__00294D30) {
        func_003B2608__00294D30(D_00682FA0__00294D30, D_00641D38__00294D30, 0x18);
        D_005E0C18__00294D30 = 1;
    }

    if (!D_005E0C1C__00294D30) {
        func_003B2608__00294D30(D_00682FC0__00294D30, D_00642A28__00294D30, 0x18);
        D_005E0C1C__00294D30 = 1;
    }

    if (!D_005E0C20__00294D30) {
        func_003B2608__00294D30(D_00682FE0__00294D30, D_00642A38__00294D30, 0x18);
        D_005E0C20__00294D30 = 1;
    }

    index = *(s32 *)(self + 0x1CEC);
    if (*(s8 *)(self + index * 0x58 + 0x61C)) {
        obj = func_0013E0E4__00294D30(self);
        vt = *(u8 **)obj;
        manager = ((u8 *(*)(void *))*(u32 *)(vt + 0x24))(obj + *(s16 *)(vt + 0x20));

        entry = self + *(s32 *)(self + 0x1CEC) * 0x58 + 0x5EC;
        parent = func_0040FCB8__00294D30(entry);
        if (parent) {
            if (*(s32 *)(parent + 0x8) & 0x10000000)
                func_0030AD58__00294D30(parent);

            func_00449180__00294D30(stack + 4, *(void **)(parent + 0x30), entry + 0x4);
            *(f32 *)(entry + 0x10) = stack[4];
            *(f32 *)(entry + 0x14) = stack[5];
            *(f32 *)(entry + 0x18) = stack[6];
        }

        stack[0] = *(f32 *)(entry + 0x10);
        value = D_00642A44__00294D30;
        stack[1] = *(f32 *)(entry + 0x14);
        stack[2] = *(f32 *)(entry + 0x18);
        func_002F6FB4__00294D30(manager, D_00682FA0__00294D30, stack, value, value, value, value, value);
    } else {
        entry = index ? self + 0x5EC : self + 0x644;
        if (*(s8 *)(entry + 0x30)) {
            obj = func_0013E0E4__00294D30(self);
            vt = *(u8 **)obj;
            manager = ((u8 *(*)(void *))*(u32 *)(vt + 0x24))(obj + *(s16 *)(vt + 0x20));

            entry = *(s32 *)(self + 0x1CEC) ? self + 0x5EC : self + 0x644;
            parent = func_0040FCB8__00294D30(entry);
            if (parent) {
                if (*(s32 *)(parent + 0x8) & 0x10000000)
                    func_0030AD58__00294D30(parent);

                func_00449180__00294D30(stack + 8, *(void **)(parent + 0x30), entry + 0x4);
                *(f32 *)(entry + 0x10) = stack[8];
                *(f32 *)(entry + 0x14) = stack[9];
                *(f32 *)(entry + 0x18) = stack[10];
            }

            stack[0] = *(f32 *)(entry + 0x10);
            value = D_00642A44__00294D30;
            stack[1] = *(f32 *)(entry + 0x14);
            stack[2] = *(f32 *)(entry + 0x18);
            func_002F6FB4__00294D30(manager, D_00682FA0__00294D30, stack, value, value, value, value, value);
        }
    }

    value = D_00642A44__00294D30;

    obj = func_0013E0E4__00294D30(self);
    vt = *(u8 **)obj;
    manager = ((u8 *(*)(void *))*(u32 *)(vt + 0x24))(obj + *(s16 *)(vt + 0x20));
    func_002F6DF4__00294D30(manager, D_00682FC0__00294D30, value, value, value, value, value);

    obj = func_0013E0E4__00294D30(self);
    vt = *(u8 **)obj;
    manager = ((u8 *(*)(void *))*(u32 *)(vt + 0x24))(obj + *(s16 *)(vt + 0x20));
    func_002F6DF4__00294D30(manager, D_00682FA0__00294D30, value, value, value, value, value);

    counter = D_005E0C24__00294D30;
    if (!counter) {
        func_00457AB0__00294D30(stack, D_00641D48__00294D30, -1);
        D_005E0C24__00294D30 = func_00421BDC__00294D30(stack, 0, 0);
        func_00457DD0__00294D30(stack, 2);
        counter = D_005E0C24__00294D30;
        if (!counter)
            return;
    }

    *counter = *counter + D_00642A48__00294D30;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00294D30", func_00294D30);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00294D30", func_002950F4);
