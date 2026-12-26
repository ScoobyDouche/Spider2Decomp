#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 247/247 seeds, cover 0.79; arm 24/24 states, cover 0.39 (drafted by LLM) */
extern "C" void func_001395AC__0021BC34(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__0021BC34(s32) __asm__("func_00139810");
extern "C" void func_00217768__0021BC34(void *, s32) __asm__("func_00217768");
extern "C" void func_002177F8__0021BC34(void *, s32, s32, void *, s32) __asm__("func_002177F8");
extern "C" s32 func_00217850__0021BC34(void *, s32) __asm__("func_00217850");
extern "C" void *func_003C7EA0__0021BC34(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0021BC34(void *) __asm__("func_003C7EF0");
extern "C" void *func_0058BAD8__0021BC34(void *, void *, s32) __asm__("func_0058BAD8");
extern "C" u8 D_0063F960__0021BC34[] __asm__("D_0063F960");
extern "C" u8 D_0063E630__0021BC34[] __asm__("D_0063E630");

struct Frame_0021BC34 {
    s32 w[28];
};

extern "C" s32 func_0021BC34(s32 a, s32 b, void *c) {
    Frame_0021BC34 f;
    u8 *s = (u8 *)&f;
    u8 *v = (u8 *)c;

    *(s32 *)(s + 0x60) = b;
    if (a == 0) {
        return 0;
    }
    if (b == 0) {
        return 0;
    }

    if (a == b) {
        u8 *finish = *(u8 **)(v + 0x4);
        if (finish != *(u8 **)(v + 0xC)) {
            if (finish != 0) {
                *(s32 *)finish = a;
            }
            *(u8 **)(v + 0x4) = *(u8 **)(v + 0x4) + 4;
            return 1;
        }

        s32 size;
        s32 *pmax;
        s32 len;
        s32 bytes;
        u8 *newStart;
        u8 *start;
        u8 *p;
        s32 n;

        size = (finish - *(u8 **)(v + 0x0)) >> 2;
        *(s32 *)(s + 0x68) = 1;
        *(s32 *)(s + 0x64) = size;
        pmax = (s32 *)(s + 0x68);
        if (size != 0) {
            pmax = (s32 *)(s + 0x64);
        }
        len = size + *pmax;
        if (len != 0) {
            bytes = len << 2;
            if ((u32)bytes > 0x80) {
                newStart = (u8 *)func_003C7EA0__0021BC34(bytes);
            } else {
                newStart = (u8 *)func_00139810__0021BC34(bytes);
            }
        } else {
            newStart = 0;
            bytes = 0;
        }

        start = *(u8 **)(v + 0x0);
        if (finish != start) {
            s32 count = finish - start;
            p = (u8 *)func_0058BAD8__0021BC34(newStart, start, count) + count;
        } else {
            p = newStart;
        }

        for (n = *(s32 *)(s + 0x68); n != 0; n--) {
            *(s32 *)p = *(s32 *)(s + 0x60);
            p += 4;
        }

        u8 *old = *(u8 **)(v + 0x0);
        s32 cap = (*(u8 **)(v + 0xC) - old) >> 2;
        if (old != 0) {
            s32 oldBytes = cap << 2;
            if ((u32)oldBytes > 0x80) {
                func_003C7EF0__0021BC34(old);
            } else {
                func_001395AC__0021BC34(old, oldBytes);
            }
        }
        *(u8 **)(v + 0x0) = newStart;
        *(u8 **)(v + 0xC) = newStart + bytes;
        *(u8 **)(v + 0x4) = p;
        return 1;
    }

    *(s32 *)(s + 0x0) = 0;
    *(s32 *)(s + 0x4) = 0;
    *(u8 **)(s + 0x24) = D_0063F960__0021BC34;
    *(s32 *)(s + 0x8) = 0;
    *(s32 *)(s + 0x10) = 0;
    *(u8 **)(s + 0x24) = D_0063E630__0021BC34;
    *(s32 *)(s + 0x14) = 0;
    *(s32 *)(s + 0x18) = 0;
    *(s32 *)(s + 0x1C) = 0;
    *(s32 *)(s + 0x28) = 0;
    *(s32 *)(s + 0x2C) = 0;
    *(s32 *)(s + 0x34) = 0;

    func_002177F8__0021BC34(s, a, *(s32 *)(s + 0x60), s + 0x28, 0);
    func_00217850__0021BC34(s, 0);

    if (*(s32 *)(s + 0x1C) == 0) {
        u8 *tmp = *(u8 **)(s + 0x28);
        if (tmp != 0) {
            s32 tmpBytes = ((*(u8 **)(s + 0x34) - tmp) >> 2) << 2;
            if ((u32)tmpBytes > 0x80) {
                func_003C7EF0__0021BC34(tmp);
            } else {
                func_001395AC__0021BC34(tmp, tmpBytes);
            }
        }
        func_00217768__0021BC34(s, 2);
        return 0;
    }

    {
        u8 *otherStart = *(u8 **)(s + 0x28);
        s32 myStart = *(s32 *)(v + 0x0);
        s32 otherFinish = *(s32 *)(s + 0x2C);
        s32 myFinish = *(s32 *)(v + 0x4);
        *(s32 *)(s + 0x28) = myStart;
        *(s32 *)(s + 0x2C) = myFinish;
        *(u8 **)(v + 0x0) = otherStart;
        *(s32 *)(s + 0x44) = *(s32 *)(v + 0xC);
        *(s32 *)(v + 0x4) = otherFinish;

        s32 x = *(s32 *)(s + 0x30);
        s32 y = *(s32 *)(s + 0x34);
        *(s32 *)(v + 0x8) = x;
        *(s32 *)(v + 0xC) = y;

        s32 z = *(s32 *)(s + 0x40);
        s32 w = *(s32 *)(s + 0x44);
        *(s32 *)(s + 0x30) = z;
        *(s32 *)(s + 0x34) = w;
    }

    {
        u8 *tmp = *(u8 **)(s + 0x28);
        if (tmp != 0) {
            s32 tmpBytes = ((*(u8 **)(s + 0x34) - tmp) >> 2) << 2;
            if ((u32)tmpBytes > 0x80) {
                func_003C7EF0__0021BC34(tmp);
            } else {
                func_001395AC__0021BC34(tmp, tmpBytes);
            }
        }
        func_00217768__0021BC34(s, 2);
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021BC34", func_0021BC34);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 154/154 seeds, cover 1.00 */
extern "C" s32 func_002186B8__0021BF20(s32, void *) __asm__("func_002186B8");
extern "C" M2C_UNK func_00218AA4__0021BF20(void *, s32, void *) __asm__("func_00218AA4");
extern "C" s32 func_00219504__0021BF20(s32, void *, s32 *, M2C_UNK, M2C_UNK) __asm__("func_00219504");
extern "C" s32 func_0021AE04__0021BF20(void *) __asm__("func_0021AE04");
extern "C" s32 func_003FBF78__0021BF20(s32) __asm__("func_003FBF78");

extern "C" s32 func_0021BF20(void *arg0, void *arg1, s32 *arg2) {
    s64 sp[2];
    s32 sp10[4];
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;

    if (arg2 != NULL) {
        *arg2 = 0;
    }
    if (arg1 != NULL) {
        M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0);
        M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
        M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
    }
    temp_2 = func_0021AE04__0021BF20(arg0);
    if (temp_2 == 0) {
        return 0;
    }
    temp_2_2 = func_003FBF78__0021BF20(temp_2);
    if ((temp_2_2 == 0) || (sp10[0] = 0, temp_2_3 = func_00219504__0021BF20(temp_2_2, arg0, sp10, 1, 0), (sp10[0] == 0))) {
        return 0;
    }
    if (arg2 != NULL) {
        *arg2 = temp_2_3;
    }
    if (!(func_002186B8__0021BF20(sp10[0], arg0) == 0)) {
        return 1;
    }
    func_00218AA4__0021BF20(sp, sp10[0], arg0);
    M2C_FIELD(arg1, f32 *, 0) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(arg1, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    M2C_FIELD(arg1, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021BC34", func_0021BF20);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 39/39 seeds, cover 1.00 */
struct Node_0021C014 { Node_0021C014 *next; Node_0021C014 *prev; void *data; };
struct List_0021C014 { s32 pad; Node_0021C014 *head; };
extern "C" List_0021C014 D_005E06A8__0021C014 __asm__("D_005E06A8");
extern "C" void func_0021ADB4__0021C014(void *, f32) __asm__("func_0021ADB4");

extern "C" void func_0021C014(f32 x) {
    for (Node_0021C014 *it = D_005E06A8__0021C014.head->next; it != D_005E06A8__0021C014.head; it = it->next)
        func_0021ADB4__0021C014(it->data, x);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021BC34", func_0021C014);
#endif
