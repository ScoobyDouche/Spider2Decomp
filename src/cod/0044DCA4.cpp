#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 185/185 seeds, cover 1.00; arm 24/24 states, cover 0.27 (drafted by LLM) */
extern "C" void *func_004311D0__0044DCA4(u8 *, char *) __asm__("func_004311D0");
extern "C" void func_0044D9C4__0044DCA4(u8 *, u8 *, s32 *, s32) __asm__("func_0044D9C4");
extern "C" s32 func_00457AB0__0044DCA4(void *, u8 *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0044DCA4(void *, s32) __asm__("func_00457DD0");
extern "C" void func_0058BBD4__0044DCA4(void *, s32, s32) __asm__("func_0058BBD4");
extern "C" void func_0058BC8C__0044DCA4(char *, const char *) __asm__("func_0058BC8C");
extern "C" u8 D_0066A258__0044DCA4[] __asm__("D_0066A258");
extern "C" char D_0066A458__0044DCA4[] __asm__("D_0066A458");
extern "C" u8 D_005E2710__0044DCA4[] __asm__("D_005E2710");

extern "C" void func_0044DCA4(u8 *self, u8 *data, s32 *outSize, s32 arg3, u8 *arg4)
{
    struct {
        char name[0x100];
        char tag[0x10];
        char *str;
        s32 pad[3];
        s32 size;
        s32 *outSize;
        char **strPtr;
        u8 *src;
        s32 *sizePtr;
        char *rest;
    } s;
    s32 i;
    s32 j;
    u8 *p;
    u8 *cur;

    s.outSize = outSize;
    if (data == 0) {
        for (i = 0; i < 4; i++) {
            cur = *(u8 **)(self + i * 4);
            if (cur != 0) {
                func_0044D9C4__0044DCA4(cur, 0, 0, arg3);
            }
        }
        return;
    }

    *s.outSize = 0;
    s.rest = s.name + 1;
    s.strPtr = &s.str;
    s.src = arg4 + 0x84;
    s.sizePtr = &s.size;
    p = data + 0x3C;

    for (i = 0; i < 4; i++) {
        s.name[0] = D_0066A258__0044DCA4[0];
        func_0058BBD4__0044DCA4(s.rest, 0, 0xFF);
        for (j = 0; j < 4; j++) {
            s.tag[j] = *p++;
        }
        s.tag[4] = 0;
        func_00457AB0__0044DCA4(&s.str, s.src, -1);
        func_0058BC8C__0044DCA4(s.name, s.str);
        func_00457DD0__0044DCA4(s.strPtr, 2);
        func_0058BC8C__0044DCA4(s.name, D_0066A458__0044DCA4);
        func_0058BC8C__0044DCA4(s.name, s.tag);
        u8 *obj = (u8 *)func_004311D0__0044DCA4(*(u8 **)D_005E2710__0044DCA4 + 0xA8, s.name);
        if (obj != 0) {
            *(u8 **)(self + 0x3C + i * 4) = obj;
            u8 *vt = (u8 *)*(u32 *)obj;
            ((void (*)(void *, s32))*(u32 *)(vt + 0x4EC))(obj + *(s16 *)(vt + 0x4E8), 0);
        } else {
            *(u8 **)(self + 0x3C + i * 4) = 0;
        }
    }

    *(s32 *)(self + 0x4C) = arg3;
    p += 8;

    for (i = 0; i < 4; i++) {
        *(u8 **)(self + i * 4) = p;
        func_0044D9C4__0044DCA4(p, p, s.sizePtr, arg3);
        u8 *q = *(u8 **)(self + i * 4);
        if (*(s32 *)(q + 4) + *(s32 *)(q + 0xC) == 0) {
            *(u8 **)(self + i * 4) = 0;
        }
        p += s.size;
    }

    *s.outSize = p - data;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044DCA4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 75/75 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_003C7F0C__0044DEEC(s32) __asm__("func_003C7F0C");
extern "C" void func_0044DC38__0044DEEC(void *) __asm__("func_0044DC38");
extern "C" void func_00450850__0044DEEC(s32, s32) __asm__("func_00450850");
extern "C" void func_00451E78__0044DEEC(void *, s32) __asm__("func_00451E78");
extern "C" void func_0044DEEC(void *arg0) {
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_4;
    s32 temp_4_3;
    s32 var_16;
    s32 var_16_2;
    s32 var_16_3;
    s32 var_19;
    s32 var_3;
    void *temp_4_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 4);
    if (M2C_FIELD(arg0, s8 *, 0x10) != 0) {
        var_16 = 0;
        if (temp_2 > 0) {
            do {
                temp_2_2 = var_16 * 4;
                var_16 += 1;
                func_0044DC38__0044DEEC(*(s32 *)(temp_2_2 + M2C_FIELD(arg0, s32 *, 0)));
            } while (var_16 < M2C_FIELD(arg0, s32 *, 4));
        }
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        var_16_2 = 0;
        if (M2C_FIELD(arg0, s32 *, 0xC) > 0) {
            do {
                temp_2_3 = var_16_2 * 4;
                var_16_2 += 1;
                func_0044DC38__0044DEEC(*(s32 *)(temp_2_3 + M2C_FIELD(arg0, s32 *, 8)));
            } while (var_16_2 < M2C_FIELD(arg0, s32 *, 0xC));
        }
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    } else {
        var_3 = 0;
        if (temp_2 > 0) {
            var_19 = 1;
            do {
                var_16_3 = 0;
                temp_18 = var_3 * 4;
loop_9:
                temp_4 = *(s32 *)(*(s32 *)(temp_18 + M2C_FIELD(arg0, s32 *, 0)) + (var_16_3 << 2));
                if (temp_4 != 0) {
                    func_00450850__0044DEEC(temp_4, 3);
                }
                var_16_3 += 1;
                if (var_16_3 < 4) {
                    goto loop_9;
                }
                temp_4_2 = *(s32 *)(temp_18 + M2C_FIELD(arg0, s32 *, 0));
                if (temp_4_2 != NULL) {
                    func_00451E78__0044DEEC(temp_4_2, 3);
                }
                var_3 = var_19;
                var_19 = var_3 + 1;
            } while (var_3 < M2C_FIELD(arg0, s32 *, 4));
        }
        temp_4_3 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_4_3 != 0) {
            func_003C7F0C__0044DEEC(temp_4_3);
        }
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044DEEC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *D_005F2C68__0044E040 __asm__("D_005F2C68");
static inline u64 now_0044E040() {
    u8 *c = D_005F2C68__0044E040;
    u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) += 1;
    *(u32 *)(c + 8) = t;
    return *(u64 *)(c + 8) >> 16;
}
extern "C" void func_0044DCA4__0044E040(void *, void *, s32 *, s32, s32) __asm__("func_0044DCA4");
struct Work_0044E040 { s32 stage; u8 *timer; s32 head, items, links; u8 *at; u8 **table; s32 next; };
struct List_0044E040 { u8 **items; s32 count; u8 **links; s32 nlinks; };
static inline s32 late_0044E040(u8 *t) { return (f32)(s32)(now_0044E040() - *(u64 *)t) * 0.0002222222247f >= *(f32 *)(t + 8); }
/* fix up a loaded list a piece at a time: 1 if the time ran out and there is more to do */
extern "C" s32 func_0044E040(List_0044E040 *list, u8 *data, s32 *used, s32 a, s32 b, Work_0044E040 *w) {
    u8 *at, **table;
    s32 i, size;
    if (data == 0) {
        if (w->stage == 2) return 0;
        for (i = 0; i < list->count; i++) func_0044DCA4__0044E040(list->items[i], 0, 0, a, b);
        w->stage = 2;
        return 0;
    }
    if (w->stage == 2) return 0;
    if (w->stage == 0) { w->at = data; w->stage = 1; w->table = 0; }
    at = w->at;
    table = w->table;
    if (w->head != 2) {
        *(u8 **)at = at + 0x14;
        table = (u8 **)(at + 8);
        w->head = 2;
        at = at + 0x14 + list->count * 4;
    }
    if (w->items != 2) {
        if (w->items == 0) { w->next = 0; w->items = 1; }
        for (i = w->next; i < list->count; i++) {
            list->items[i] = at;
            func_0044DCA4__0044E040(list->items[i], at, &size, a, b);
            at += size;
            if (w->timer != 0 && late_0044E040(w->timer)) { w->table = table; w->at = at; w->next = i + 1; return 1; }
        }
        w->items = 2;
    }
    if (w->links != 2) {
        if (w->links == 0) { w->links = 1; *table = at; w->next = 0; }
        for (i = w->next; i < list->nlinks; i++) {
            list->links[i] = list->items[*(s32 *)at];
            at += 4;
            if (w->timer != 0 && late_0044E040(w->timer)) { w->table = table; w->at = at; w->next = i + 1; return 1; }
        }
        w->links = 2;
    }
    *used = at - data;
    w->stage = 2;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044E040);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 71/71 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_003C7F0C__0044E3E0(s32) __asm__("func_003C7F0C");
extern "C" void func_0044D844__0044E3E0(void *) __asm__("func_0044D844");
extern "C" void func_0044DEEC__0044E3E0(void *) __asm__("func_0044DEEC");
extern "C" void func_0044EB28__0044E3E0(s32, s32) __asm__("func_0044EB28");
extern "C" void func_0045698C__0044E3E0(s32, s32) __asm__("func_0045698C");
extern "C" void func_0044E3E0(void *arg0) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_4_7;
    s32 var_16;
    s32 var_16_2;
    s32 var_16_3;
    s32 var_17;
    s32 var_17_2;
    s32 var_17_3;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x18);
    if (M2C_FIELD(arg0, s8 *, 0x20) == 0) {
        if (temp_4 != 0) {
            func_0045698C__0044E3E0(temp_4, 3);
        }
        var_16 = 0;
        if (M2C_FIELD(arg0, s32 *, 4) > 0) {
            do {
                temp_4_2 = *(s32 *)((var_16 * 4) + M2C_FIELD(arg0, s32 *, 0));
                if (temp_4_2 != 0) {
                    func_0044EB28__0044E3E0(temp_4_2, 3);
                }
                var_16 += 1;
            } while (var_16 < M2C_FIELD(arg0, s32 *, 4));
        }
        var_16_2 = 0;
        if (M2C_FIELD(arg0, s32 *, 0xC) > 0) {
            do {
                temp_4_3 = *(s32 *)((var_16_2 * 4) + M2C_FIELD(arg0, s32 *, 8));
                if (temp_4_3 != 0) {
                    func_0044EB28__0044E3E0(temp_4_3, 3);
                }
                var_16_2 += 1;
            } while (var_16_2 < M2C_FIELD(arg0, s32 *, 0xC));
        }
        var_16_3 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x14) > 0) {
            do {
                temp_4_4 = *(s32 *)((var_16_3 * 4) + M2C_FIELD(arg0, s32 *, 0x10));
                if (temp_4_4 != 0) {
                    func_0044EB28__0044E3E0(temp_4_4, 3);
                }
                var_16_3 += 1;
            } while (var_16_3 < M2C_FIELD(arg0, s32 *, 0x14));
        }
        temp_4_5 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_4_5 != 0) {
            func_003C7F0C__0044E3E0(temp_4_5);
        }
        temp_4_6 = M2C_FIELD(arg0, s32 *, 8);
        if (temp_4_6 != 0) {
            func_003C7F0C__0044E3E0(temp_4_6);
        }
        temp_4_7 = M2C_FIELD(arg0, s32 *, 0x10);
        if (temp_4_7 != 0) {
            func_003C7F0C__0044E3E0(temp_4_7);
        }
    } else {
        var_17 = 0;
        func_0044DEEC__0044E3E0((void *) temp_4);
        if (M2C_FIELD(arg0, s32 *, 4) > 0) {
            do {
                temp_16 = var_17 * 4;
                var_17 += 1;
                func_0044D844__0044E3E0(*(s32 *)(temp_16 + M2C_FIELD(arg0, s32 *, 0)));
                *(s32 *)(temp_16 + M2C_FIELD(arg0, s32 *, 0)) = 0;
            } while (var_17 < M2C_FIELD(arg0, s32 *, 4));
        }
        var_17_2 = 0;
        if (M2C_FIELD(arg0, s32 *, 0xC) > 0) {
            do {
                temp_16_2 = var_17_2 * 4;
                var_17_2 += 1;
                func_0044D844__0044E3E0(*(s32 *)(temp_16_2 + M2C_FIELD(arg0, s32 *, 8)));
                *(s32 *)(temp_16_2 + M2C_FIELD(arg0, s32 *, 8)) = 0;
            } while (var_17_2 < M2C_FIELD(arg0, s32 *, 0xC));
        }
        var_17_3 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x14) > 0) {
            do {
                temp_16_3 = var_17_3 * 4;
                var_17_3 += 1;
                func_0044D844__0044E3E0(*(s32 *)(temp_16_3 + M2C_FIELD(arg0, s32 *, 0x10)));
                *(s32 *)(temp_16_3 + M2C_FIELD(arg0, s32 *, 0x10)) = 0;
            } while (var_17_3 < M2C_FIELD(arg0, s32 *, 0x14));
        }
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044E3E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 696/696 seeds, cover 0.93; arm 24/24 states, cover 0.39 (drafted by LLM) */
extern "C" void func_0044D8A4__0044E60C(s32, void *, void *, s32, void *) __asm__("func_0044D8A4");
extern "C" s32 func_0044E040__0044E60C(void *, void *, void *, void *, s32, void *) __asm__("func_0044E040");
extern "C" u8 *D_005F2C68__0044E60C __asm__("D_005F2C68");
extern "C" f32 D_0066A468__0044E60C __asm__("D_0066A468");

extern "C" s32 func_0044E60C(u8 *obj, u8 *base, s32 *size, s32 arg, u8 *state)
{
    s32 frame[12];
    u8 *cursor;
    u8 *group;
    u8 *phase;
    u8 *context;
    u8 *timer;
    u8 *clock;
    s32 i;
    s32 j;
    s32 count;
    u32 cycles;
    u64 elapsed;
    f32 scale;

    if (*(s32 *)(state + 0x00) == 2)
        return 0;

    if (*(s32 *)(state + 0x00) == 0) {
        *(u8 **)(state + 0x3C) = base;
        *(s32 *)(state + 0x00) = 1;
    }

    cursor = *(u8 **)(state + 0x3C);

    if (*(s32 *)(state + 0x08) != 2) {
        *(s32 *)(cursor + 0x00) = 0;
        *(s32 *)(cursor + 0x08) = 0;
        *(s32 *)(cursor + 0x10) = 0;
        *(u8 **)(cursor + 0x18) = base + 0x24;
        *(s32 *)(obj + 0x1C) = arg;
        cursor += 0x24;
        *(s32 *)(state + 0x08) = 2;
    }

    if (*(s32 *)(state + 0x0C) != 2) {
        if (func_0044E040__0044E60C(*(u8 **)(obj + 0x18), cursor, &frame[8],
                          obj, arg, state + 0x0C) != 0) {
            *(u8 **)(state + 0x3C) = cursor;
            return 1;
        }
        cursor += frame[8];
    }

    for (j = 0; j < 3; ++j) {
        group = obj + j * 8;
        phase = state + 0x2C + j * 4;

        if (*(s32 *)phase == 2)
            continue;

        if (*(s32 *)phase == 0) {
            *(s32 *)phase = 1;
            *(u8 **)group = cursor;
            count = *(s32 *)(group + 0x04);
            *(s32 *)(state + 0x40) = 0;
            cursor += (u32)count << 2;
        }

        i = *(s32 *)(state + 0x40);

        if (i < *(s32 *)(group + 0x04)) {
            scale = D_0066A468__0044E60C;

            do {
                *(u8 **)(*(u8 **)group + ((u32)i << 2)) = cursor;
                context = *(u8 **)(obj + 0x18);

                func_0044D8A4__0044E60C(
                    *(s32 *)(*(u8 **)group + ((u32)i << 2)),
                    cursor,
                    &frame[9 + j],
                    *(s32 *)(*(u8 **)context),
                    context);

                timer = *(u8 **)(state + 0x04);
                cursor += frame[9 + j];

                if (timer != 0) {
                    clock = D_005F2C68__0044E60C;
                    cycles = M2C_MFC0(9);

                    if (cycles < *(u32 *)(clock + 0x08))
                        *(u32 *)(clock + 0x0C) += 1;

                    *(u32 *)(clock + 0x08) = cycles;

                    elapsed = (*(u64 *)(clock + 0x08) >> 16)
                            - *(u64 *)(timer + 0x00);

                    if (*(f32 *)(timer + 0x08) <= (f32)(s32)elapsed * scale) {
                        *(u8 **)(state + 0x3C) = cursor;
                        *(s32 *)(state + 0x40) = i + 1;
                        return 1;
                    }
                }

                ++i;
            } while (i < *(s32 *)(group + 0x04));
        }

        *(s32 *)phase = 2;
    }

    if (*(s32 *)(state + 0x38) != 2) {
        frame[0] = 0;
        frame[1] = 0;
        frame[2] = 0;
        frame[3] = 0;
        frame[4] = 0;

        func_0044E040__0044E60C(*(u8 **)(obj + 0x18), 0, 0, obj, arg, frame);

        *size = (s32)((u32)cursor - (u32)base);
        *(s32 *)(state + 0x38) = 2;
    }

    *(s32 *)(state + 0x38) = 2;
    *(s32 *)(state + 0x00) = 2;
    *(s32 *)(state + 0x08) = 2;
    *(s32 *)(state + 0x0C) = 2;
    *(s32 *)(state + 0x2C) = 2;
    *(s32 *)(state + 0x30) = 2;
    *(s32 *)(state + 0x34) = 2;

    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044E60C);
#endif

extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_0044D844();

extern "C" void func_0044EB28(s32 arg0, s32 arg1) {
    func_0044D844();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/0044DCA4", D_0066A468);

/* m2c --context */
extern "C" s32 func_0044F148__0044EB6C(void *, s32, f32) __asm__("func_0044F148");
extern "C" s32 func_0044EB6C(void *arg0, s32 arg1, s32 arg2) {
    s32 var_2;

    var_2 = 0;
    if ((M2C_FIELD(arg0, s32 *, 8) >= 0x11) || ((func_0044F148__0044EB6C(arg0, 0, 10.0f) == 0))) {
        var_2 = 1;
    }
    return var_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 94/94 seeds, cover 1.00 */
/* ghidra */
struct code__0044EBBC {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_0040FDC8__0044EBBC(void *) __asm__("func_0040FDC8");

extern "C" int func_0044EBBC(int param_1,u32 param_2) {
  int iVar1;
  s32 lVar2;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_20)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  auStack_20[0] = param_2;
  lVar2 = func_0040FDC8__0044EBBC(auStack_20);
  iVar1 = *(int *)lVar2;
  lVar2 = (**(code__0044EBBC **)(iVar1 + 0xac))((int)(int *)lVar2 + (int)*(short *)(iVar1 + 0xa8));
  iVar1 = 0;
  if (lVar2 != 0) {
    lVar2 = func_0040FDC8__0044EBBC(auStack_20);
    iVar1 = *(int *)lVar2;
    lVar2 = (**(code__0044EBBC **)(iVar1 + 0x20c))((int)(int *)lVar2 + (int)*(short *)(iVar1 + 0x208));
    if (lVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8);
      *(u32 *)(iVar1 * 4 + param_1 + 0xc) = auStack_20[0];
      *(int *)(param_1 + 8) = iVar1 + 1;
    }
  }
  return iVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044EBBC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 91/91 seeds, cover 0.94 */
/* ghidra */
struct code__0044EC4C {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void * func_00108C30__0044EC4C(void *, s32) __asm__("func_00108C30");
extern "C" s32 func_0040FDC8__0044EC4C(void *) __asm__("func_0040FDC8");

extern "C" int func_0044EC4C(int param_1,u32 param_2,int param_3) {
  int iVar1;
  int *piVar2;
  s32 lVar3;
  s32 uVar4;
  u32 *puVar5;
  int iVar6;
  u32 auStack_40 [4];
  
  auStack_40[0] = param_2;
  piVar2 = (int *)func_0040FDC8__0044EC4C(auStack_40);
  lVar3 = (**(code__0044EC4C **)(*piVar2 + 0xac))((int)piVar2 + (int)*(short *)(*piVar2 + 0xa8));
  iVar6 = 0;
  if (lVar3 != 0) {
    piVar2 = (int *)func_0040FDC8__0044EC4C(auStack_40);
    lVar3 = (**(code__0044EC4C **)(*piVar2 + 0x20c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x208));
    iVar6 = 0;
    if (lVar3 != 0) {
      iVar6 = *(int *)(param_1 + 8);
      if (param_3 < iVar6) {
        puVar5 = (u32 *)(iVar6 * 4 + 0xc + param_1);
        do {
          *puVar5 = puVar5[-1];
          func_0040FDC8__0044EC4C(puVar5);
          lVar3 = func_0040FDC8__0044EC4C(puVar5);
          if (lVar3 == 0) {
            *puVar5 = 0;
          }
          else {
            piVar2 = (int *)func_0040FDC8__0044EC4C(puVar5);
            lVar3 = (**(code__0044EC4C **)(*piVar2 + 0xac))((int)piVar2 + (int)*(short *)(*piVar2 + 0xa8));
            if (lVar3 == 0) {
              *puVar5 = 0;
            }
            else {
              piVar2 = (int *)func_0040FDC8__0044EC4C(puVar5);
              lVar3 = (**(code__0044EC4C **)(*piVar2 + 0x20c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x208))
              ;
              if (lVar3 == 0) {
                *puVar5 = 0;
              }
              else {
                lVar3 = func_0040FDC8__0044EC4C(puVar5);
                if (lVar3 != 0) {
                  iVar1 = *(int *)lVar3;
                  uVar4 = (**(code__0044EC4C **)(iVar1 + 0x214))
                                    ((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x210));
                  lVar3 = func_00108C30__0044EC4C(uVar4,0x32);
                  if (lVar3 != 0) {
                    *(int *)((int)lVar3 + 0xe8) = iVar6;
                  }
                }
              }
            }
          }
          iVar6 = iVar6 + -1;
          puVar5 = puVar5 + -1;
        } while (param_3 < iVar6);
      }
      *(u32 *)(param_3 * 4 + param_1 + 0xc) = auStack_40[0];
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      iVar6 = param_3;
    }
  }
  return iVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044EC4C);
#endif

extern "C" s32 func_0044EDD0(void *arg0, s32 arg1) {
    s32 *var_4;
    s32 temp_6;
    s32 var_3;

    temp_6 = M2C_FIELD(arg0, s32 *, 8);
    var_3 = 0;
    if (temp_6 <= 0) {
        goto block_7;
    }
    var_4 = arg0 + 0xC;
loop_2:
    if (*var_4 == arg1) {
        goto block_4;
    }
    var_3 += 1;
    goto block_6;
block_4:
    return var_3;
block_6:
    var_4 += 1;
    if (var_3 < temp_6) {
        goto loop_2;
    }
block_7:
    return -1;
}

/* ghidra */
typedef void code_0044EE08(...);

extern "C" s64 func_0044EE08(void *param_1,s64 param_2,s64 param_3) {
  u64 uVar1;
  
  uVar1 = 0;
  if (((param_1 != (void *)0x0) && (*(int *)param_1 != 0)) && (0 < *(int *)((int)param_1 + 4))) {
    uVar1 = (u64)(*(int *)((int)param_1 + 4) < 8);
  }
  return uVar1;
}

extern "C" s32 func_0044EE08__ext() __asm__("func_0044EE08");
extern "C" s32 func_00450894__ext(s32) __asm__("func_00450894");

extern "C" s32 func_0044EE08__0044EE30(void *) __asm__("func_0044EE08");
extern "C" s32 func_0044EE30(void *arg0) {
    s32 var_2;

    var_2 = 0;
    if (func_0044EE08__0044EE30(arg0) != 0) {
        var_2 = func_00450894__ext(M2C_FIELD(arg0, s32 *, 0x68)) != 0;
    }
    return var_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 61/61 seeds, cover 0.94 */
/* ghidra */
struct code_0044EE78 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void * func_00108C30__0044EE78(void *, s32) __asm__("func_00108C30");
extern "C" s32 func_0040FDC8__0044EE78(void *) __asm__("func_0040FDC8");

extern "C" void func_0044EE78(void *param_1,s32 param_2) {
  void *pvVar1;
  s32 lVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  u32 *puVar6;
  u8 _sm2f[0x30] __attribute__((aligned(16)));
  int (&aiStack_30)[4] = *(int (*)[4])(_sm2f + 0x0);
  
  aiStack_30[0] = (int)param_2;
  lVar2 = func_0040FDC8__0044EE78(aiStack_30);
  iVar5 = *(int *)lVar2;
  lVar2 = (**(code_0044EE78 **)(iVar5 + 0xac))((int)(int *)lVar2 + (int)*(short *)(iVar5 + 0xa8));
  if (lVar2 == 0) {
    return;
  }
  lVar2 = func_0040FDC8__0044EE78(aiStack_30);
  iVar5 = *(int *)lVar2;
  lVar2 = (**(code_0044EE78 **)(iVar5 + 0x20c))((int)(int *)lVar2 + (int)*(short *)(iVar5 + 0x208));
  if (lVar2 == 0) {
    return;
  }
  iVar5 = 0;
  if (*(int *)((int)param_1 + 8) < 1) {
    return;
  }
  piVar4 = (int *)((int)param_1 + 0xc);
  iVar3 = 0xc;
  while (*piVar4 != aiStack_30[0]) {
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + 4;
    if (*(int *)((int)param_1 + 8) <= iVar5) {
      return;
    }
  }
  *piVar4 = 0;
  puVar6 = (u32 *)(iVar3 + (int)param_1);
  if (iVar5 < *(int *)((int)param_1 + 8) + -1) {
    do {
      *puVar6 = puVar6[1];
      func_0040FDC8__0044EE78(puVar6);
      lVar2 = func_0040FDC8__0044EE78(puVar6);
      if (lVar2 == 0) {
        *puVar6 = 0;
LAB_0044efcc:
        iVar3 = *(int *)((int)param_1 + 8);
      }
      else {
        lVar2 = func_0040FDC8__0044EE78(puVar6);
        iVar3 = *(int *)lVar2;
        lVar2 = (**(code_0044EE78 **)(iVar3 + 0xac))((int)(int *)lVar2 + (int)*(short *)(iVar3 + 0xa8));
        if (lVar2 == 0) {
          *puVar6 = 0;
          goto LAB_0044efcc;
        }
        lVar2 = func_0040FDC8__0044EE78(puVar6);
        iVar3 = *(int *)lVar2;
        lVar2 = (**(code_0044EE78 **)(iVar3 + 0x20c))((int)(int *)lVar2 + (int)*(short *)(iVar3 + 0x208));
        if (lVar2 == 0) {
          *puVar6 = 0;
          goto LAB_0044efcc;
        }
        lVar2 = func_0040FDC8__0044EE78(puVar6);
        if (lVar2 == 0) {
          iVar3 = *(int *)((int)param_1 + 8);
        }
        else {
          iVar3 = *(int *)lVar2;
          pvVar1 = (void *)(**(code_0044EE78 **)(iVar3 + 0x214))
                                     ((int)(int *)lVar2 + (int)*(short *)(iVar3 + 0x210));
          pvVar1 = func_00108C30__0044EE78(pvVar1,0x32);
          if (pvVar1 != (void *)0x0) {
            *(int *)((int)pvVar1 + 0xe8) = iVar5;
            goto LAB_0044efcc;
          }
          iVar3 = *(int *)((int)param_1 + 8);
        }
      }
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar5 < iVar3 + -1);
  }
  *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + -1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044EE78);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
typedef void code__0044F01C(...);
extern "C" s32 func_00451B00__0044F01C(void *, s32, s32) __asm__("func_00451B00");

extern "C" int func_0044F01C(s32 param_1,int *param_2) {
  int iVar1;
  s32 lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  do {
    iVar1 = *param_2;
    if (iVar1 != 0) {
      iVar4 = *(int *)(iVar1 + 4) + *(int *)(iVar1 + 0xc);
      iVar3 = 0;
      if (0 < iVar4) {
        do {
          lVar2 = func_00451B00__0044F01C(iVar1,iVar3,3);
          iVar3 = iVar3 + 1;
          if (lVar2 == param_1) {
            return iVar1;
          }
        } while (iVar3 < iVar4);
      }
    }
    iVar5 = iVar5 + 1;
    param_2 = param_2 + 1;
  } while (iVar5 < 4);
  return *(int *)((int)param_1 + 0x68);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044F01C);
#endif

extern "C" s32 func_0044F0CC(void *arg0, s32 arg1) {
    if (arg1 > 0) {
        return M2C_FIELD(arg0, s32 *, 0x5C);
    }
    return M2C_FIELD(arg0, s32 *, 0x60);
}

struct Unk0044F0E4_0;
struct Unk0044F0E4_0 {
    char pad0[0x60];
    int f60;
};

extern "C" int func_0044F0E4(Unk0044F0E4_0* a4) {
    return a4->f60;
}

struct Unk0044F0EC_0;
struct Unk0044F0EC_1;
struct Unk0044F0EC_0 {
    char pad0[0x4C];
    int f4C;
};
struct Unk0044F0EC_1 {
    char pad0[0x5C];
    Unk0044F0EC_0* f5C;
};

extern "C" int func_0044F0EC(Unk0044F0EC_1* a4) {
    return a4->f5C->f4C;
}

extern "C" s32 func_00450B8C(void *arg0, s32 arg1);
extern "C" s32 func_00450F70(s32, void *);

extern "C" s32 func_0044F0F8(void *arg0) {
    s32 temp_17;

    temp_17 = M2C_FIELD(arg0, s32 *, 0x68);
    if (func_00450B8C(temp_17, arg0) == 0) {
        return 0;
    }
    return func_00450F70(temp_17, arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" void func_0030AD58__0044F148(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FDC8__0044F148(void *) __asm__("func_0040FDC8");
extern "C" s32 func_0044F0E4__0044F148(void *) __asm__("func_0044F0E4");
extern "C" s32 func_0044F148(void *arg0, s32 arg1, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    s32 sp40[4];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f21;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    s32 temp_2;
    s32 temp_2_3;
    s32 temp_2_6;
    s32 temp_2_7;
    s32 temp_2_9;
    s32 temp_7;
    s32 temp_8;
    s32 var_20;
    s32 var_2;
    s32 var_2_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_8;
    void *temp_3;
    void *var_19;

    temp_8 = M2C_FIELD(arg0, s32 *, 8);
    var_20 = 0;
    if (temp_8 < 0x13) {
        if (M2C_FIELD(arg0, u16 *, 0x6C) & 2) {
            temp_2 = M2C_FIELD(arg0, s32 *, 4);
            temp_2_2 = (((temp_2 > 0) ? 0 : (temp_2 - 1)) * 0xC) + M2C_FIELD(arg0, s32 *, 0);
            spv0.x = M2C_FIELD(temp_2_2, f32 *, 0);
            spv0.y = M2C_FIELD(temp_2_2, f32 *, 4);
            spv0.z = M2C_FIELD(temp_2_2, f32 *, 8);
            if (temp_8 > 0) {
                var_2_2 = M2C_FIELD(((temp_8 * 4) + arg0), s32 *, 8);
            } else {
                var_2_2 = 0;
            }
            sp40[0] = var_2_2;
            temp_2_3 = func_0040FDC8__0044F148(sp40);
            if (temp_2_3 != 0) {
                if (M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000) {
                    func_0030AD58__0044F148((void *) temp_2_3);
                }
                temp_2_4 = M2C_FIELD(temp_2_3, void **, 0x30);
                temp_f0 = M2C_FIELD(temp_2_4, f32 *, 0x30) - spv0.x;
                temp_2_5 = temp_2_4 + 0x30;
                temp_f1 = M2C_FIELD(temp_2_5, f32 *, 8) - spv0.z;
                spv10.x = temp_f0;
                spv10.z = temp_f1;
                spv10.y = M2C_FIELD(temp_2_5, f32 *, 4) - spv0.y;
                if (!(((temp_f0 * temp_f0) + (temp_f1 * temp_f1)) <= (fparg0 * fparg0))) {
                    goto block_9;
                }
                goto block_12;
            }
block_9:
            var_2 = 1;
            if (arg1 != 0) {
                var_2 = 1;
                if (func_0044F0E4__0044F148(arg0) != 0) {
                    var_2 = 1;
                    if (M2C_FIELD(func_0044F0E4__0044F148(arg0), s32 *, 0x10) > 0) {
                        goto block_12;
                    }
                }
            }
            
            return var_2;
        }
        temp_2_6 = M2C_FIELD(arg0, s32 *, 4);
        temp_7 = M2C_FIELD(arg0, s32 *, 0);
        temp_f21 = fparg0 * fparg0;
        temp_2_7 = temp_2_6 - 1;
        temp_3 = (((temp_2_6 <= 0) ? temp_2_7 : 0) * 0xC) + temp_7;
        temp_2_8 = (((temp_2_7 <= -1) ? 0 : temp_2_7) * 0xC) + temp_7;
        spv0.x = M2C_FIELD(temp_3, f32 *, 0);
        spv0.y = M2C_FIELD(temp_3, f32 *, 4);
        spv0.z = M2C_FIELD(temp_3, f32 *, 8);
        spv20.x = M2C_FIELD(temp_2_8, f32 *, 0);
        spv20.y = M2C_FIELD(temp_2_8, f32 *, 4);
        spv20.z = M2C_FIELD(temp_2_8, f32 *, 8);
        if (temp_8 > 0) {
            var_19 = arg0 + 0xC;
loop_15:
            temp_2_9 = func_0040FDC8__0044F148(var_19);
            if (temp_2_9 != 0) {
                if (M2C_FIELD(temp_2_9, s32 *, 8) & 0x10000000) {
                    func_0030AD58__0044F148((void *) temp_2_9);
                }
                temp_2_10 = M2C_FIELD(temp_2_9, void **, 0x30);
                temp_f3 = M2C_FIELD(temp_2_10, f32 *, 0x30) - spv0.x;
                temp_2_11 = temp_2_10 + 0x30;
                temp_f0_2 = M2C_FIELD(temp_2_11, f32 *, 4) - spv0.y;
                temp_f4 = M2C_FIELD(temp_2_11, f32 *, 8) - spv0.z;
                spv30.x = temp_f3;
                spv30.y = temp_f0_2;
                spv30.z = temp_f4;
                if (M2C_FIELD(temp_2_9, s32 *, 8) & 0x10000000) {
                    func_0030AD58__0044F148((void *) temp_2_9);
                }
                temp_2_12 = M2C_FIELD(temp_2_9, void **, 0x30);
                temp_f3_2 = M2C_FIELD(temp_2_12, f32 *, 0x30) - spv20.x;
                temp_2_13 = temp_2_12 + 0x30;
                temp_f0_3 = M2C_FIELD(temp_2_13, f32 *, 4) - spv20.y;
                temp_f4_2 = M2C_FIELD(temp_2_13, f32 *, 8) - spv20.z;
                spv30.x = temp_f3_2;
                spv30.y = temp_f0_3;
                spv30.z = temp_f4_2;
                if (!(((temp_f3 * temp_f3) + (temp_f0_2 * temp_f0_2) + (temp_f4 * temp_f4)) <= temp_f21)) {
                    var_2 = 0;
                    if (!(((temp_f3_2 * temp_f3_2) + (temp_f0_3 * temp_f0_3) + (temp_f4_2 * temp_f4_2)) <= temp_f21)) {
                        goto block_22;
                    }
                    
                    return var_2;
                }
                goto block_12;
            }
block_22:
            var_20 += 1;
            var_19 += 4;
            if (var_20 >= M2C_FIELD(arg0, s32 *, 8)) {
                goto block_23;
            }
            goto loop_15;
        }
block_23:
        var_2 = 1;
        return var_2;
    }
block_12:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044F148);
#endif

extern "C" s32 func_0044F42C(void *arg0) {
    u16 temp_4;
    temp_4 = M2C_FIELD(arg0, u16 *, 0x6C);
    if (!(temp_4 & 2)) {
        return ((temp_4 & 1) == 0) ? 1 : 2;
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 151/151 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_004397A8__0044F454(void *, void *, void *, void *) __asm__("func_004397A8");
extern "C" s32 func_0044F454(void *arg0, void *arg1, void *arg2, void *arg3, f32 *arg4) {
    u8 _sm2f[0x50] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f3;
    f32 temp_f4;
    f32 var_f20;
    s32 temp_16;
    s32 temp_2;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_8;
    s32 temp_9;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_5;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_3_2;
    void *temp_8_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_3 < 3) {
        goto block_15;
    }
    var_f20 = 3.4028235e38f;
    var_5 = 0;
    if ((temp_3 - 1) <= 0) {
        goto block_14;
    }
loop_3:
    if (var_5 < 0) {
        goto block_5;
    }
    temp_2 = M2C_FIELD(arg0, s32 *, 4);
    goto block_7;
block_5:
    var_3 = 0;
    goto block_8;
block_7:
    var_3 = (var_5 < temp_2) ? var_5 : (temp_2 - 1);
block_8:
    temp_16 = var_5 + 1;
    temp_2_2 = (var_3 * 0xC) + M2C_FIELD(arg0, s32 *, 0);
    sp20 = M2C_FIELD(temp_2_2, f32 *, 0);
    sp24 = M2C_FIELD(temp_2_2, f32 *, 4);
    sp28 = M2C_FIELD(temp_2_2, f32 *, 8);
    if (temp_16 >= 0) {
        goto block_10;
    }
    var_3_2 = 0;
    goto block_11;
block_10:
    temp_2_3 = M2C_FIELD(arg0, s32 *, 4);
    var_3_2 = (temp_16 < temp_2_3) ? temp_16 : (temp_2_3 - 1);
block_11:
    temp_2_4 = (var_3_2 * 0xC) + M2C_FIELD(arg0, s32 *, 0);
    sp30 = M2C_FIELD(temp_2_4, f32 *, 0);
    sp34 = M2C_FIELD(temp_2_4, f32 *, 4);
    sp38 = M2C_FIELD(temp_2_4, f32 *, 8);
    func_004397A8__0044F454(arg1, &sp20, &sp30, &sp10);
    temp_f0 = M2C_FIELD(arg1, f32 *, 0) - sp10;
    temp_f1 = M2C_FIELD(arg1, f32 *, 8) - sp18;
    sp20 = temp_f0;
    temp_f0_2 = (temp_f0 * temp_f0) + (temp_f1 * temp_f1);
    sp28 = temp_f1;
    sp24 = M2C_FIELD(arg1, f32 *, 4) - sp14;
    if (!(temp_f0_2 < var_f20)) {
        goto block_13;
    }
    var_f20 = temp_f0_2;
    sp0 = sp10;
    sp4 = sp14;
    sp8 = sp18;
block_13:
    var_5 = temp_16;
    if (var_5 < (M2C_FIELD(arg0, s32 *, 4) - 1)) {
        goto loop_3;
    }
block_14:
    M2C_FIELD(arg2, f32 *, 0) = sp0;
    M2C_FIELD(arg2, f32 *, 4) = sp4;
    M2C_FIELD(arg2, f32 *, 8) = sp8;
    goto block_16;
block_15:
    temp_8 = temp_3 - 1;
    temp_9 = M2C_FIELD(arg0, s32 *, 0);
    temp_3_2 = (((temp_3 <= 0) ? temp_8 : 0) * 0xC) + temp_9;
    temp_8_2 = (((temp_8 <= -1) ? 0 : temp_8) * 0xC) + temp_9;
    sp0 = M2C_FIELD(temp_3_2, f32 *, 0);
    sp4 = M2C_FIELD(temp_3_2, f32 *, 4);
    sp8 = M2C_FIELD(temp_3_2, f32 *, 8);
    sp10 = M2C_FIELD(temp_8_2, f32 *, 0);
    sp14 = M2C_FIELD(temp_8_2, f32 *, 4);
    sp18 = M2C_FIELD(temp_8_2, f32 *, 8);
    func_004397A8__0044F454(arg1, sp, &sp10, arg2);
block_16:
    temp_f3 = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    temp_f4 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0);
    temp_f0_3 = M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(arg1, f32 *, 4);
    temp_f1_2 = (temp_f4 * temp_f4) + (temp_f3 * temp_f3);
    sp8 = temp_f3;
    sp0 = temp_f4;
    sp4 = temp_f0_3;
    if (arg3 == NULL) {
        goto block_18;
    }
    M2C_FIELD(arg3, f32 *, 8) = temp_f3;
    M2C_FIELD(arg3, f32 *, 0) = temp_f4;
    M2C_FIELD(arg3, f32 *, 4) = temp_f0_3;
block_18:
    if (arg4 == NULL) {
        goto block_20;
    }
    *arg4 = temp_f1_2;
block_20:
    var_2 = 1;
    if (temp_f1_2 <= 6.25f) {
        goto block_22;
    }
    var_2 = 0;
block_22:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044F454);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.93 */
/* ghidra */
typedef void code__0044F6E8(...);

extern "C" u32 func_0044F6E8(int *param_1,float *param_2,int param_3,int param_4) {
  float *pfVar1;
  float *pfVar2;
  u32 uVar3;
  int iVar4;
  float fVar5;
  
  if (param_3 < 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1[1] + -1;
    if (param_3 < param_1[1]) {
      iVar4 = param_3;
    }
  }
  pfVar1 = (float *)(iVar4 * 0xc + *param_1);
  if (param_4 < 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1[1] + -1;
    if (param_4 < param_1[1]) {
      iVar4 = param_4;
    }
  }
  pfVar2 = (float *)(iVar4 * 0xc + *param_1);
  fVar5 = (pfVar1[2] - pfVar2[2]) * (pfVar1[2] - pfVar2[2]) +
          (pfVar1[1] - pfVar2[1]) * (pfVar1[1] - pfVar2[1]) +
          (*pfVar1 - *pfVar2) * (*pfVar1 - *pfVar2);
  if (param_3 < 0) {
    param_3 = 0;
  }
  else if (param_1[1] <= param_3) {
    param_3 = param_1[1] + -1;
  }
  pfVar1 = (float *)(param_3 * 0xc + *param_1);
  if (param_4 < 0) {
    param_4 = 0;
  }
  else if (param_1[1] <= param_4) {
    param_4 = param_1[1] + -1;
  }
  uVar3 = 0;
  pfVar2 = (float *)(param_4 * 0xc + *param_1);
  if (((pfVar1[2] - param_2[2]) * (pfVar1[2] - param_2[2]) +
       (pfVar1[1] - param_2[1]) * (pfVar1[1] - param_2[1]) +
       (*pfVar1 - *param_2) * (*pfVar1 - *param_2) < fVar5) &&
     ((pfVar2[2] - param_2[2]) * (pfVar2[2] - param_2[2]) +
      (pfVar2[1] - param_2[1]) * (pfVar2[1] - param_2[1]) +
      (*pfVar2 - *param_2) * (*pfVar2 - *param_2) < fVar5)) {
    uVar3 = 1;
  }
  return uVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044F6E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 53/53 seeds, cover 1.00 */
extern "C" void *func_0044F8B4(void *arg0, void *arg1, void *arg2, s32 *arg3) {
    struct { f32 x, y, z; } spv0;
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f6;
    s32 temp_8;
    s32 var_11;
    s32 var_2;
    s32 var_2_2;
    s32 var_9;
    void *temp_3;
    void *temp_3_2;
    void *var_3;

    temp_3 = M2C_FIELD(arg1, void **, 0);
    var_9 = 1;
    var_11 = 0;
    temp_f2 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(temp_3, f32 *, 0);
    temp_8 = M2C_FIELD(arg1, s32 *, 4);
    temp_f0 = M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(temp_3, f32 *, 4);
    temp_f1 = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(temp_3, f32 *, 8);
    sp0 = temp_f2;
    spv0.x = temp_f2;
    spv0.y = temp_f0;
    spv0.z = temp_f1;
    temp_f6 = (temp_f2 * temp_f2) + (temp_f0 * temp_f0) + (temp_f1 * temp_f1);
    sp4 = temp_f0;
    sp8 = temp_f1;
    if (temp_8 > 1) {
        var_3 = temp_3 + 0xC;
loop_2:
        var_2 = 1;
        temp_f3 = M2C_FIELD(var_3, f32 *, 0) - M2C_FIELD(temp_3, f32 *, 0);
        temp_f2_2 = M2C_FIELD(var_3, f32 *, 4) - M2C_FIELD(temp_3, f32 *, 4);
        temp_f0_2 = M2C_FIELD(var_3, f32 *, 8) - M2C_FIELD(temp_3, f32 *, 8);
        sp0 = temp_f3;
        sp4 = temp_f2_2;
        sp8 = temp_f0_2;
        spv0.x = temp_f3;
        spv0.y = temp_f2_2;
        spv0.z = temp_f0_2;
        if (!(((temp_f3 * temp_f3) + (temp_f2_2 * temp_f2_2) + (temp_f0_2 * temp_f0_2)) < temp_f6)) {
            var_2 = 0;
        }
        var_2_2 = 1;
        if (var_2 != 0) {
            temp_f0_3 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(var_3, f32 *, 0);
            temp_f1_2 = M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(var_3, f32 *, 4);
            temp_f2_3 = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(var_3, f32 *, 8);
            sp0 = temp_f0_3;
            sp4 = temp_f1_2;
            sp8 = temp_f2_3;
            spv0.x = temp_f0_3;
            spv0.y = temp_f1_2;
            spv0.z = temp_f2_3;
            if (!(((temp_f0_3 * temp_f0_3) + (temp_f1_2 * temp_f1_2) + (temp_f2_3 * temp_f2_3)) < temp_f6)) {
                var_2_2 = 0;
            }
            var_11 = (var_2_2 != 0) ? var_9 : var_11;
            var_9 += 1;
            var_3 += 0xC;
            if (var_9 < temp_8) {
                goto loop_2;
            }
        }
    }
    *arg3 = var_11;
    temp_3_2 = (var_11 * 0xC) + M2C_FIELD(arg1, void **, 0);
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_3_2, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044F8B4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
extern "C" void *func_0044FA08(void *arg0, void *arg1, void *arg2, s32 arg3, s32 *arg4) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 var_acc;
    f32 var_f2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *var_2;
    void *var_2_2;

    if (arg3 != 0) {
        temp_3 = M2C_FIELD(arg1, void **, 0);
        temp_2 = temp_3 + 0xC;
        var_f2 = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(temp_2, f32 *, 8);
        temp_f1 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(temp_3, f32 *, 0xC);
        temp_f0 = M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(temp_2, f32 *, 4);
        spv0.z = var_f2;
        spv0.x = temp_f1;
        spv0.y = temp_f0;
        var_2 = ((M2C_FIELD(arg1, s32 *, 4) * 0xC) + temp_3) - 0x18;
        var_acc = (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
    } else {
        temp_3_2 = M2C_FIELD(arg1, void **, 0);
        var_f2 = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(temp_3_2, f32 *, 8);
        temp_f0_2 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(temp_3_2, f32 *, 0);
        temp_f1_2 = M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(temp_3_2, f32 *, 4);
        spv0.z = var_f2;
        spv0.x = temp_f0_2;
        spv0.y = temp_f1_2;
        var_2 = ((M2C_FIELD(arg1, s32 *, 4) * 0xC) + temp_3_2) - 0xC;
        var_acc = (temp_f0_2 * temp_f0_2) + (temp_f1_2 * temp_f1_2);
    }
    temp_f3 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(var_2, f32 *, 0);
    temp_f5 = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(var_2, f32 *, 8);
    temp_f4 = M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(var_2, f32 *, 4);
    spv0.x = temp_f3;
    spv0.z = temp_f5;
    spv0.y = temp_f4;
    if ((var_acc + (var_f2 * var_f2)) < ((temp_f3 * temp_f3) + (temp_f4 * temp_f4) + (temp_f5 * temp_f5))) {
        if (arg3 != 0) {
            *arg4 = 1;
            temp_3_3 = M2C_FIELD(arg1, void **, 0);
            M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_3_3, f32 *, 0xC);
            temp_3_4 = temp_3_3 + 0xC;
            M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_3_4, f32 *, 4);
            M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_3_4, f32 *, 8);
        } else {
            *arg4 = 0;
            var_2_2 = M2C_FIELD(arg1, void **, 0);
            goto block_10;
        }
    } else {
        if (arg3 != 0) {
            *arg4 = M2C_FIELD(arg1, s32 *, 4) - 2;
            var_2_2 = ((M2C_FIELD(arg1, s32 *, 4) * 0xC) + M2C_FIELD(arg1, void **, 0)) - 0x18;
        } else {
            *arg4 = M2C_FIELD(arg1, s32 *, 4) - 1;
            var_2_2 = ((M2C_FIELD(arg1, s32 *, 4) * 0xC) + M2C_FIELD(arg1, void **, 0)) - 0xC;
        }
block_10:
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(var_2_2, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(var_2_2, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(var_2_2, f32 *, 8);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044FA08);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 750/750 seeds, cover 1.00; arm 24/24 states, cover 0.49 (drafted by LLM) */
extern "C" u8 *func_00159B7C__0044FBA8(void *) __asm__("func_00159B7C");
extern "C" void func_0018CD34__0044FBA8(void *, void *) __asm__("func_0018CD34");
extern "C" void func_0030AD58__0044FBA8(void *) __asm__("func_0030AD58");
extern "C" u8 *func_003E7534__0044FBA8(s32, s32) __asm__("func_003E7534");
extern "C" void func_003FC198__0044FBA8(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__0044FBA8(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" s32 func_004386D8__0044FBA8(void *, void *, void *, void *, f32) __asm__("func_004386D8");
extern "C" void *func_0058BAD8__0044FBA8(void *, void *, u32) __asm__("func_0058BAD8");
extern "C" s32 func_0058E6C8__0044FBA8() __asm__("func_0058E6C8");
extern "C" u8 *D_005DF9C8__0044FBA8 __asm__("D_005DF9C8");
extern "C" s8 D_005DFA20__0044FBA8 __asm__("D_005DFA20");
extern "C" s32 D_00608314__0044FBA8 __asm__("D_00608314");
extern "C" f32 D_0066A490__0044FBA8 __asm__("D_0066A490");
extern "C" f32 D_0066A494__0044FBA8 __asm__("D_0066A494");
extern "C" f32 D_0066A498__0044FBA8 __asm__("D_0066A498");
extern "C" f32 D_0066A49C__0044FBA8 __asm__("D_0066A49C");
extern "C" f32 D_0066A4A0__0044FBA8 __asm__("D_0066A4A0");
extern "C" f32 D_0066A4A4__0044FBA8 __asm__("D_0066A4A4");
extern "C" f32 D_0066A4A8__0044FBA8 __asm__("D_0066A4A8");
extern "C" f32 D_0066A4AC__0044FBA8 __asm__("D_0066A4AC");
extern "C" f32 D_0066A4B0__0044FBA8 __asm__("D_0066A4B0");
extern "C" f32 D_0066A4B4__0044FBA8 __asm__("D_0066A4B4");
extern "C" u8 D_00698488__0044FBA8[] __asm__("D_00698488");
extern "C" u8 D_00698498__0044FBA8[] __asm__("D_00698498");
extern "C" u8 D_006984A8__0044FBA8[] __asm__("D_006984A8");

struct Vec_0044FBA8 {
    f32 x;
    f32 y;
    f32 z;
};

typedef void (*VFunc_0044FBA8)(void *, void *, void *, void *, s32, s32);

extern "C" void func_0044FBA8(u8 *self, u8 *obj, s32 limit, f32 radius)
{
    u8 frame[0x190] __attribute__((aligned(16)));
    Vec_0044FBA8 &origin = *(Vec_0044FBA8 *)(frame + 0x00);
    Vec_0044FBA8 &forward = *(Vec_0044FBA8 *)(frame + 0x10);
    Vec_0044FBA8 &hit0 = *(Vec_0044FBA8 *)(frame + 0x20);
    Vec_0044FBA8 &hit1 = *(Vec_0044FBA8 *)(frame + 0x2C);
    Vec_0044FBA8 &a = *(Vec_0044FBA8 *)(frame + 0x40);
    Vec_0044FBA8 &b = *(Vec_0044FBA8 *)(frame + 0x50);
    Vec_0044FBA8 &end = *(Vec_0044FBA8 *)(frame + 0x60);
    Vec_0044FBA8 &start = *(Vec_0044FBA8 *)(frame + 0x70);
    Vec_0044FBA8 &dir = *(Vec_0044FBA8 *)(frame + 0x80);
    Vec_0044FBA8 &offset = *(Vec_0044FBA8 *)(frame + 0x90);
    Vec_0044FBA8 &temp = *(Vec_0044FBA8 *)(frame + 0xA0);
    Vec_0044FBA8 &side = *(Vec_0044FBA8 *)(frame + 0xB0);
    Vec_0044FBA8 &pos = *(Vec_0044FBA8 *)(frame + 0xC0);
    Vec_0044FBA8 &p = *(Vec_0044FBA8 *)(frame + 0xD0);
    Vec_0044FBA8 &q = *(Vec_0044FBA8 *)(frame + 0xE0);
    Vec_0044FBA8 &r = *(Vec_0044FBA8 *)(frame + 0xF0);
    Vec_0044FBA8 &s = *(Vec_0044FBA8 *)(frame + 0x170);
    u8 *matrix;
    u8 *other;
    u8 *points;
    u8 *pool;
    u8 *cursor;
    u8 *next;
    u8 *finish;
    u8 *item;
    u8 *item2;
    u8 *vt;
    u8 *query = frame + 0x100;
    f32 dx, dy, dz;
    f32 d0, d1;
    f32 dot;
    f32 lengthSq;
    f32 length;
    f32 inv;
    f32 epsilon;
    f32 step;
    f32 traveled;
    f32 advance;
    f32 random;
    f32 randomScale;
    f32 one;
    f32 variation;
    f32 separation;
    s32 count;
    s32 special = 0;
    s32 used;
    s32 result;

    if (*(s32 *)(obj + 0x08) & 0x10000000) {
        func_0030AD58__0044FBA8(obj);
    }

    matrix = *(u8 **)(obj + 0x30);
    origin.x = *(f32 *)(matrix + 0x30);
    origin.y = *(f32 *)(matrix + 0x34);
    origin.z = *(f32 *)(matrix + 0x38);

    other = func_003E7534__0044FBA8(D_00608314__0044FBA8, 0);
    if (*(s32 *)(other + 0x08) & 0x10000000) {
        func_0030AD58__0044FBA8(other);
    }

    matrix = *(u8 **)(other + 0x30);
    forward.x = *(f32 *)(matrix + 0x20);
    forward.y = *(f32 *)(matrix + 0x24);
    forward.z = *(f32 *)(matrix + 0x28);

    points = *(u8 **)(self + 0x00);
    a.x = *(f32 *)(points + 0x00);
    a.y = *(f32 *)(points + 0x04);
    a.z = *(f32 *)(points + 0x08);
    b.x = *(f32 *)(points + 0x0C);
    b.y = *(f32 *)(points + 0x10);
    b.z = *(f32 *)(points + 0x14);

    dx = a.x - origin.x;
    dz = a.z - origin.z;
    d0 = dx * dx + dz * dz;
    origin.y = a.y;

    dir.x = b.x - origin.x;
    dir.y = b.y - a.y;
    dir.z = b.z - origin.z;
    d1 = dir.x * dir.x + dir.y * dir.y + dir.z * dir.z;
    *(f32 *)(frame + 0x180) = d0;
    *(f32 *)(frame + 0x184) = d1;

    if ((d0 < d1 ? d1 : d0) == d0) {
        end = a;
    } else {
        end = b;
    }

    count = func_004386D8__0044FBA8(&a, &b, &origin, &hit0, radius);
    if (count >= 2) {
        dir.x = hit0.x - origin.x;
        dir.y = hit0.y - origin.y;
        dir.z = hit0.z - origin.z;
        dot = forward.x * dir.x + forward.y * dir.y + forward.z * dir.z;
        if (0.0f < dot) {
            start = hit0;
        } else {
            start = hit1;
        }
    } else if (count > 0) {
        start = hit0;
    } else {
        radius = radius * D_0066A490__0044FBA8;
        count = func_004386D8__0044FBA8(&a, &b, &origin, &hit0, radius);
        if (count > 0) {
            dir.x = hit0.x - origin.x;
            dir.y = hit0.y - origin.y;
            dir.z = hit0.z - origin.z;
            dot = forward.x * dir.x + forward.y * dir.y + forward.z * dir.z;

            if (dot < 0.0f) {
                offset.x = a.x - origin.x;
                offset.y = a.y - origin.y;
                offset.z = a.z - origin.z;
                dot = forward.x * offset.x + forward.y * offset.y + forward.z * offset.z;
                if (dot < 0.0f) {
                    end = a;
                } else {
                    end = b;
                }
                start = hit0;
                special = 1;
            } else if (count >= 2) {
                offset.x = hit1.x - origin.x;
                offset.y = hit1.y - origin.y;
                offset.z = hit1.z - origin.z;
                dot = forward.x * offset.x + forward.y * offset.y + forward.z * offset.z;
                if (!(dot < 0.0f)) {
                    return;
                }

                temp.x = a.x - origin.x;
                temp.y = a.y - origin.y;
                temp.z = a.z - origin.z;
                dot = forward.x * temp.x + forward.y * temp.y + forward.z * temp.z;
                if (dot < 0.0f) {
                    end = a;
                } else {
                    end = b;
                }
                start = hit1;
                special = 1;
            } else {
                return;
            }
        } else {
            start = end;
        }
    }

    dir.x = end.x - start.x;
    dir.y = end.y - start.y;
    dir.z = end.z - start.z;
    lengthSq = dir.x * dir.x + dir.y * dir.y + dir.z * dir.z;
    epsilon = D_0066A494__0044FBA8;
    length = EE_SQRT(lengthSq);
    if (epsilon < lengthSq) {
        inv = EE_DIV(D_0066A498__0044FBA8, length);
        dir.z = dir.z * inv;
        dir.x = dir.x * inv;
        dir.y = dir.y * inv;
    }

    if (*(s32 *)(self + 0x08) > 0) {
        random = (f32)func_0058E6C8__0044FBA8() * D_0066A49C__0044FBA8;
        random = random * D_0066A4A0__0044FBA8;
        start.z = start.z + random * dir.z;
        start.x = start.x + random * dir.x;
        start.y = start.y + random * dir.y;

        offset.z = end.z - start.z;
        offset.x = end.x - start.x;
        offset.y = end.y - start.y;
        lengthSq = offset.x * offset.x + offset.y * offset.y + offset.z * offset.z;
        dir = offset;
        length = EE_SQRT(lengthSq);
        if (epsilon < lengthSq) {
            inv = EE_DIV(D_0066A498__0044FBA8, length);
            dir.z = dir.z * inv;
            dir.x = dir.x * inv;
            dir.y = dir.y * inv;
        }
    }

    traveled = 0.0f;
    if (!special && !(D_0066A4A4__0044FBA8 <= length)) {
        return;
    }

    step = EE_DIV(length, (f32)limit);
    if (step < D_0066A4A8__0044FBA8) {
        step = D_0066A4A8__0044FBA8;
    }

    pool = D_005DF9C8__0044FBA8;
    if (!pool) {
        return;
    }
    cursor = *(u8 **)(pool + 0x00);
    if (cursor == *(u8 **)(pool + 0x04)) {
        return;
    }

    used = 0;
    *(s32 *)(frame + 0x188) = 1;
    dx = dir.y * *(f32 *)(D_00698488__0044FBA8 + 0x08) - dir.z * *(f32 *)(D_00698488__0044FBA8 + 0x04);
    dz = dir.x * *(f32 *)(D_00698488__0044FBA8 + 0x04) - dir.y * *(f32 *)(D_00698488__0044FBA8 + 0x00);
    dy = dir.z * *(f32 *)(D_00698488__0044FBA8 + 0x00) - dir.x * *(f32 *)(D_00698488__0044FBA8 + 0x08);
    side.x = dx;
    offset.x = dx;
    side.z = dz;
    offset.z = dz;
    side.y = dy;
    offset.y = dy;

    lengthSq = dx * dx + dy * dy + dz * dz;
    if (D_0066A494__0044FBA8 < lengthSq) {
        inv = EE_DIV(D_0066A498__0044FBA8, EE_SQRT(lengthSq));
        offset.z = dz * inv;
        offset.x = dx * inv;
        offset.y = dy * inv;
    }
    side = offset;

    if (*(s32 *)(self + 0x08) >= 0x13 || limit <= 0 ||
        cursor == *(u8 **)(D_005DF9C8__0044FBA8 + 0x04) || !(traveled < length)) {
        return;
    }

    randomScale = D_0066A4AC__0044FBA8;
    one = D_0066A498__0044FBA8;
    variation = D_0066A4B0__0044FBA8;
    separation = D_0066A4B4__0044FBA8;

    do {
        advance = 0.0f;
        if (!*(s32 *)(frame + 0x188)) {
            random = (f32)func_0058E6C8__0044FBA8() * randomScale;
            random = random - one;
            random = random * variation;
            random = random + one;
            advance = step * random;
            if (length < traveled + advance) {
                return;
            }
        }

        offset = side;
        *(s32 *)(frame + 0x188) = 0;
        random = (f32)func_0058E6C8__0044FBA8() * randomScale - one;
        pool = D_005DF9C8__0044FBA8;
        next = cursor + 0x04;

        q.x = advance * dir.x;
        q.y = advance * dir.y;
        q.z = advance * dir.z;
        p.x = start.x + q.x;
        p.y = start.y + q.y;
        p.z = start.z + q.z;
        offset.z = offset.z * random;
        offset.y = offset.y * random;
        offset.x = offset.x * random;
        pos.x = p.x + offset.x;
        pos.y = p.y + offset.y;
        pos.z = p.z + offset.z;

        finish = *(u8 **)(pool + 0x04);
        item = *(u8 **)(cursor + 0x00);
        if (next != finish) {
            func_0058BAD8__0044FBA8(cursor, next, (u32)finish - (u32)next);
        }
        *(u8 **)(pool + 0x04) = *(u8 **)(pool + 0x04) - 0x04;

        random = (f32)func_0058E6C8__0044FBA8() * D_0066A49C__0044FBA8;
        if (random < variation && D_005DFA20__0044FBA8 != 0 && used < limit - 2) {
            p = pos;
            r = dir;
            vt = *(u8 **)(item + 0x10);
            ((VFunc_0044FBA8)*(u32 *)(vt + 0x20C))(
                item + *(s16 *)(vt + 0x208), &p, &r, self, 1, 1);

            matrix = func_00159B7C__0044FBA8(item);
            dx = *(f32 *)(matrix + 0x20) * separation;
            dz = *(f32 *)(matrix + 0x28) * separation;
            dy = *(f32 *)(matrix + 0x24) * separation;

            *(f32 *)(query + 0x00) = pos.x;
            *(f32 *)(query + 0x04) = pos.y;
            *(f32 *)(query + 0x08) = pos.z;
            *(f32 *)(query + 0x0C) = pos.x + dx;
            *(f32 *)(query + 0x10) = pos.y + dy;
            *(f32 *)(query + 0x14) = pos.z + dz;

            q.y = dy;
            q.x = dx;
            q.z = dz;
            p.x = pos.x + dx;
            p.y = pos.y + dy;
            p.z = pos.z + dz;

            *(u8 *)(query + 0x62) = 0;
            *(u8 *)(query + 0x63) = 0;
            *(u8 *)(query + 0x60) = 0;
            *(u8 *)(query + 0x61) = 0;
            *(s32 *)(query + 0x58) = 0;
            *(s32 *)(query + 0x5C) = 0;
            *(s32 *)(query + 0x4C) = 0;

            *(f32 *)(query + 0x24) = *(f32 *)(D_00698498__0044FBA8 + 0x00);
            *(f32 *)(query + 0x28) = *(f32 *)(D_00698498__0044FBA8 + 0x04);
            *(f32 *)(query + 0x2C) = *(f32 *)(D_00698498__0044FBA8 + 0x08);
            *(f32 *)(query + 0x18) = *(f32 *)(D_006984A8__0044FBA8 + 0x00);
            *(f32 *)(query + 0x1C) = *(f32 *)(D_006984A8__0044FBA8 + 0x04);
            *(f32 *)(query + 0x30) = *(f32 *)(D_006984A8__0044FBA8 + 0x00);
            *(f32 *)(query + 0x34) = *(f32 *)(D_006984A8__0044FBA8 + 0x04);
            *(f32 *)(query + 0x38) = *(f32 *)(D_006984A8__0044FBA8 + 0x08);
            *(f32 *)(query + 0x3C) = *(f32 *)(D_00698498__0044FBA8 + 0x00);
            *(f32 *)(query + 0x40) = *(f32 *)(D_00698498__0044FBA8 + 0x04);
            *(f32 *)(query + 0x44) = *(f32 *)(D_00698498__0044FBA8 + 0x08);
            *(f32 *)(query + 0x20) = *(f32 *)(D_006984A8__0044FBA8 + 0x08);
            *(s32 *)(query + 0x50) = 0;
            *(s32 *)(query + 0x48) = 0;

            result = func_003FC2C8__0044FBA8(query, 0x4003, 0, 0);
            pool = D_005DF9C8__0044FBA8;
            if (!result) {
                next = cursor + 0x04;
                finish = *(u8 **)(pool + 0x04);
                item2 = *(u8 **)(cursor + 0x00);
                if (next != finish) {
                    func_0058BAD8__0044FBA8(cursor, next, (u32)finish - (u32)next);
                }
                *(u8 **)(pool + 0x04) = *(u8 **)(pool + 0x04) - 0x04;

                used += 2;
                q = p;
                s = dir;
                vt = *(u8 **)(item2 + 0x10);
                ((VFunc_0044FBA8)*(u32 *)(vt + 0x20C))(
                    item2 + *(s16 *)(vt + 0x208), &q, &s, self, 1, 1);
                func_0018CD34__0044FBA8(item, item2);
            }
            func_003FC198__0044FBA8(query);
        } else {
            used += 1;
            p = pos;
            q = dir;
            vt = *(u8 **)(item + 0x10);
            ((VFunc_0044FBA8)*(u32 *)(vt + 0x20C))(
                item + *(s16 *)(vt + 0x208), &p, &q, self, 0, 1);
        }

        dx = pos.x - offset.x;
        dy = pos.y - offset.y;
        dz = pos.z - offset.z;
        traveled = traveled + advance;
        start.x = dx;
        p.x = dx;
        start.y = dy;
        p.y = dy;
        start.z = dz;
        p.z = dz;
    } while (*(s32 *)(self + 0x08) < 0x13 &&
             used < limit &&
             cursor != *(u8 **)(D_005DF9C8__0044FBA8 + 0x04) &&
             traveled < length);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_0044FBA8);
#endif

extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_0044D940();

extern "C" void func_00450850(s32 arg0, s32 arg1) {
    func_0044D940();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

/* ghidra */
typedef void code_00450894(...);

extern "C" s64 func_00450894(void *param_1) {
  u64 uVar1;
  
  uVar1 = 0;
  if ((((param_1 != (void *)0x0) && (-1 < *(int *)((int)param_1 + 4))) &&
      (*(int *)((int)param_1 + 4) < 8)) && (-1 < *(int *)((int)param_1 + 0xc))) {
    uVar1 = (u64)(*(int *)((int)param_1 + 0xc) < 8);
  }
  return uVar1;
}

extern "C" void func_004508C4(void *arg0) {
    func_0044F0EC(*M2C_FIELD(arg0, s32 **, 0x10));
}

#ifdef NON_MATCHING
/* equivalent: eq 127/127 seeds, cover 0.96 */
/* hand repair: two-table lookup returning the entry (the draft was void, its fallback call had args swapped) */
extern "C" s32 func_004513F8__004508E4(s32 *, s32, s32, s32) __asm__("func_004513F8");

extern "C" s32 func_004508E4(s32 *t, s32 i, s32 which, s32 kind) {
    if (kind != 3) {
        return func_004513F8__004508E4(t, i, kind, which);
    }
    if (which == 0) {
        if (i >= t[3]) {
            return 0;
        }
        return ((s32 *)t[2])[i];
    }
    if (i >= t[1]) {
        return 0;
    }
    return ((s32 *)t[0])[i];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_004508E4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 35/35 seeds, cover 1.00 */
/* ghidra */
struct code_00450950 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_0044F42C__00450950(void *) __asm__("func_0044F42C");

extern "C" int func_00450950(int *param_1,s32 param_2) {
  int iVar1;
  s32 lVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 0;
  if (0 < param_1[1]) {
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      lVar2 = func_0044F42C__00450950(*(u32 *)(iVar1 + *param_1));
      if (lVar2 == param_2) {
        iVar3 = iVar3 + 1;
      }
    } while (iVar4 < param_1[1]);
  }
  return iVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00450950);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 26/26 seeds, cover 1.00 */
/* ghidra */
struct code_004509D0 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_0044F42C__004509D0(void *) __asm__("func_0044F42C");

extern "C" int func_004509D0(int param_1,s32 param_2) {
  int iVar1;
  s32 lVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      lVar2 = func_0044F42C__004509D0(*(u32 *)(iVar1 + *(int *)(param_1 + 8)));
      if (lVar2 == param_2) {
        iVar3 = iVar3 + 1;
      }
    } while (iVar4 < *(int *)(param_1 + 0xc));
  }
  return iVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_004509D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_0044F42C__00450A50(void *) __asm__("func_0044F42C");

extern "C" bool func_00450A50(int param_1,s32 param_2) {
  u8 bVar1;
  s32 lVar2;
  
  func_0044F42C__00450A50(param_2);
  lVar2 = func_0044F42C__00450A50(param_2);
  if (lVar2 == 0) {
    bVar1 = *(u8 *)(param_1 + 0x16) & 4;
  }
  else {
    bVar1 = *(u8 *)(param_1 + 0x16) & 8;
  }
  return bVar1 != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00450A50);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 45/45 seeds, cover 0.82 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00450AA4(...);
extern "C" s32 func_0044F42C__00450AA4(void *) __asm__("func_0044F42C");

extern "C" bool func_00450AA4(int param_1,s32 param_2) {
  bool bVar1;
  s32 lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 == 0) {
    bVar1 = (*(u8 *)(param_1 + 0x16) & 4) != 0;
  }
  else if (param_2 == 1) {
    bVar1 = (*(u8 *)(param_1 + 0x16) & 8) != 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 4) + *(int *)(param_1 + 0xc);
    iVar4 = 0;
    if (iVar5 < 1) {
LAB_00450b34:
      bVar1 = false;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x10);
      while( true ) {
        lVar2 = func_0044F42C__00450AA4(*(u32 *)(iVar4 * 4 + iVar3));
        iVar4 = iVar4 + 1;
        if (lVar2 == param_2) break;
        if (iVar5 <= iVar4) goto LAB_00450b34;
        iVar3 = *(int *)(param_1 + 0x10);
      }
      bVar1 = true;
    }
  }
  return bVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00450AA4);
#endif

extern "C" s32 func_00450B54(void *arg0, s32 arg1) {
    s32 *var_4;
    s32 temp_6;
    s32 var_3;

    temp_6 = M2C_FIELD(arg0, s32 *, 4);
    var_3 = 0;
    if (temp_6 <= 0) {
        goto block_5;
    }
    var_4 = M2C_FIELD(arg0, s32 **, 0);
loop_2:
    var_3 += 1;
    if (*var_4 != arg1) {
        goto block_4;
    }
    return 1;
block_4:
    var_4 += 1;
    if (var_3 < temp_6) {
        goto loop_2;
    }
block_5:
    return 0;
}

extern "C" s32 func_00450B8C(void *arg0, s32 arg1) {
    s32 *var_4;
    s32 temp_3;
    s32 var_6;

    temp_3 = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0xC);
    var_6 = 0;
    if (temp_3 <= 0) {
        goto block_5;
    }
    var_4 = M2C_FIELD(arg0, s32 **, 0x10);
loop_2:
    var_6 += 1;
    if (*var_4 != arg1) {
        goto block_4;
    }
    return 1;
block_4:
    var_4 += 1;
    if (var_6 < temp_3) {
        goto loop_2;
    }
block_5:
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 32/32 seeds, cover 1.00 */
/* ghidra */
struct code_00450BCC {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_0044F42C__00450BCC(void *) __asm__("func_0044F42C");

extern "C" s32 func_00450BCC(void *param_1,s32 param_2,s32 param_3) {
  void *pvVar1;
  s32 lVar2;
  s32 lVar3;
  int iVar4;
  s32 lVar5;
  s32 lVar6;
  
  lVar5 = 0;
  lVar2 = func_0044F42C__00450BCC((void *)param_2);
  lVar6 = (s32)(*(int *)((int)param_1 + 4) + *(int *)((int)param_1 + 0xc));
  if (0 < lVar6) {
    iVar4 = *(int *)((int)param_1 + 0x10);
    while( true ) {
      pvVar1 = *(void **)((int)lVar5 * 4 + iVar4);
      lVar3 = func_0044F42C__00450BCC(pvVar1);
      if ((lVar3 == lVar2) && ((int)pvVar1 == param_2)) {
        return lVar5;
      }
      lVar5 = (s32)((int)lVar5 + 1);
      if (lVar6 <= lVar5) break;
      iVar4 = *(int *)((int)param_1 + 0x10);
    }
  }
  return -1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00450BCC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 185/185 seeds, cover 0.86 */
/* m2c --context */
extern "C" s32 func_0044F42C__00450C7C(void *) __asm__("func_0044F42C");
extern "C" s32 func_00450D94__00450C7C(s32, s32, void *, s32, s32) __asm__("func_00450D94");
extern "C" s32 func_00450C7C(s32 arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4) {
    s32 temp_17;
    s32 temp_2;
    s32 var_16;
    s32 var_19;
    s32 var_20;
    s32 var_21;
    s32 var_23;

    temp_2 = func_0044F42C__00450C7C((void *) arg1);
    var_23 = 0;
    if (temp_2 == 1) {
        var_20 = 0;
        var_21 = 0;
        temp_17 = (M2C_SFIELD(arg2, s32 *, 4) + M2C_SFIELD(arg2, s32 *, 0xC)) - 1;
        var_19 = 0;
        if (temp_17 >= 0) {
            var_16 = temp_17 * 4;
            do {
                if (func_0044F42C__00450C7C(*(s32 *)(var_16 + M2C_SFIELD(arg2, s32 *, 0x10))) == 1) {
                    if (var_23 != 0) {
                        var_21 += 1;
                    } else if (var_20 != arg3) {
                        var_20 += 1;
                    } else {
                        var_23 = 1;
                    }
                }
                var_19 += 1;
                var_16 -= 4;
            } while ((temp_17 - var_19) >= 0);
        }
        return var_21;
    }
    if (arg2 == NULL) {
        return -1;
    }
    return func_00450D94__00450C7C(arg0, temp_2, arg2, arg3, arg4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00450C7C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 217/217 seeds, cover 0.99; arm 24/24 states, cover 0.85 */
extern "C" u32 func_0044F42C__00450D94(void *) __asm__("func_0044F42C");
extern "C" s32 func_00450B54__00450D94(void *, void *) __asm__("func_00450B54");

extern "C" s32 func_00450D94(void *a0, u32 a1, u8 *a2, s32 a3, s32 a4) {
    (void)a0;
    s32 total = *(s32 *)(a2 + 4) + *(s32 *)(a2 + 0xC);
    s32 idx = (total - a3) - 1;
    void *item = (idx >= 0) ? (*(void ***)(a2 + 0x10))[idx] : 0;
    if (item != 0 && func_0044F42C__00450D94(item) == a1) {
        if (a4 != 0 || func_00450B54__00450D94(a2, item) == 0) {
            return idx;
        }
    }
    s32 last = total - 1;
    s32 r23 = 0;
    s32 r20 = -1;
    s32 r30 = 0;
    s32 r22 = 0;
    if (last >= 0) {
        s32 step = 0;
        do {
            if (r30 != 0) {
                r20 += r22;
                r23 += 1;
                step += 1;
            } else {
                r20 += r22;
                void *cur = (*(void ***)(a2 + 0x10))[last - step];
                if (func_0044F42C__00450D94(cur) != a1) {
                    step += 1;
                } else if (step < a3) {
                    if (a4 != 0) {
                        r22 = 1;
                        r20 = 0;
                        step += 1;
                    } else if (func_00450B54__00450D94(a2, cur) != 0) {
                        step += 1;
                    } else {
                        r22 = 1;
                        r20 = 0;
                        step += 1;
                    }
                } else {
                    r30 = 1;
                    step += 1;
                }
            }
        } while (last - step >= 0);
    }
    s32 res = r23;
    s32 alt = (r22 != 0) ? r20 : res;
    if (r30 == 0) {
        res = alt;
    }
    if (a4 == 0) {
        void *p = (*(void ***)(a2 + 0x10))[res];
        if (func_00450B54__00450D94(a2, p) != 0) {
            res = r20;
            if (a2 != 0) {
                void *p2 = (*(void ***)(a2 + 0x10))[res];
                if (func_00450B54__00450D94(a2, p2) != 0) {
                    res = -1;
                }
            }
        }
    }
    return res;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00450D94);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.87; arm 24/24 states, cover 0.87 (structured inputs) */
extern "C" void func_001395AC__00450F70(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00450F70(void *) __asm__("func_003C7EF0");
extern "C" u8 * func_00139810__00450F70(s32) __asm__("func_00139810");
extern "C" u8 * func_003C7EA0__00450F70(s32) __asm__("func_003C7EA0");
extern "C" u8 * func_0058BAD8__00450F70(void *, void *, u32) __asm__("func_0058BAD8");
extern "C" s32 func_0044F42C__00450F70(void *) __asm__("func_0044F42C");
extern "C" s32 func_00450B54__00450F70(void *, void *) __asm__("func_00450B54");
extern "C" s32 func_0058E6C8__00450F70(void) __asm__("func_0058E6C8");
#define P_00450F70(o, at) (*(u8 **)((o) + (at)))
#define W_00450F70(o, at) (*(s32 *)((o) + (at)))
#define F_00450F70(o, at) (*(f32 *)((o) + (at)))
struct List_00450F70 { u8 **from, **to; s32 pad; u8 **end; };
static inline void drop_00450F70(u8 **p, u8 **end) {
    u32 size;
    if (p == 0)
        return;
    size = (u32)((s32)((u32)end - (u32)p) >> 2) << 2;
    if (size > 0x80)
        func_003C7EF0__00450F70(p);
    else
        func_001395AC__00450F70(p, size);
}
static inline void add_00450F70(List_00450F70 *l, u8 *what) {
    u8 **to = l->to, **at, **p;
    u32 n, size;
    if (to != l->end) {
        if (to != 0)
            *to = what;
        l->to = (u8 **)((u32)l->to + 4);
        return;
    }
    n = (s32)((u32)to - (u32)l->from) >> 2;
    n += n != 0 ? n : 1;
    size = n << 2;
    if (n == 0)
        at = 0;
    else if (size > 0x80)
        at = (u8 **)func_003C7EA0__00450F70(size);
    else
        at = (u8 **)func_00139810__00450F70(size);
    p = at;
    if (to != l->from) {
        n = (u32)to - (u32)l->from;
        p = (u8 **)(func_0058BAD8__00450F70(at, l->from, n) + n);
    }
    *p++ = what;
    drop_00450F70(l->from, l->end);
    l->from = at;
    l->end = (u8 **)((u32)at + size);
    l->to = p;
}
/* any one, by chance, of the entries of the same kind on the list `like' belongs to */
extern "C" u8 *func_00450F70__def(u8 *self, u8 *like) __asm__("func_00450F70");
extern "C" u8 *func_00450F70__def(u8 *self, u8 *like) {
    List_00450F70 l;
    u8 *o;
    s32 i, n, kind, side, at;

    l.from = 0;
    l.to = 0;
    l.end = 0;
    kind = func_0044F42C__00450F70(like);
    side = func_00450B54__00450F70(self, like) ? 8 : 0;
    for (i = 0; i < W_00450F70(self, side + 4); i++) {
        o = ((u8 **)P_00450F70(self, side))[i];
        if (func_0044F42C__00450F70(o) == kind)
            add_00450F70(&l, o);
    }
    n = (s32)((u32)l.to - (u32)l.from) >> 2;
    o = 0;
    if (n != 0) {
        at = n > 0 ? func_0058E6C8__00450F70() % n : 0;
        o = l.from[at];
    }
    drop_00450F70(l.from, l.end);
    return o;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00450F70);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_004513F8(...);
extern "C" s32 func_0044F42C__004513F8(void *) __asm__("func_0044F42C");

extern "C" s32 func_004513F8(void *param_1,s32 param_2,s32 param_3,s32 param_4) {
  bool bVar1;
  void *pvVar2;
  s32 lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  s32 lVar7;
  
  if (param_3 == 1) {
    lVar7 = 0;
    iVar6 = *(int *)((int)param_1 + 4) + *(int *)((int)param_1 + 0xc);
    iVar5 = 0;
    if (0 < iVar6) {
      iVar4 = *(int *)((int)param_1 + 0x10);
      while( true ) {
        pvVar2 = *(void **)(iVar5 * 4 + iVar4);
        lVar3 = func_0044F42C__004513F8(pvVar2);
        if ((lVar3 == 1) && (bVar1 = lVar7 == param_2, lVar7 = (s32)((int)lVar7 + 1), bVar1))
        break;
        iVar5 = iVar5 + 1;
        if (iVar6 <= iVar5) {
          return 0;
        }
        iVar4 = *(int *)((int)param_1 + 0x10);
      }
      return (s32)(int)pvVar2;
    }
  }
  else {
    lVar7 = 0;
    if (param_4 == 0) {
      iVar5 = 0;
      if (0 < *(int *)((int)param_1 + 0xc)) {
        iVar6 = *(int *)((int)param_1 + 8);
        while( true ) {
          pvVar2 = *(void **)(iVar5 * 4 + iVar6);
          lVar3 = func_0044F42C__004513F8(pvVar2);
          if (lVar3 == param_3) {
            bVar1 = lVar7 == param_2;
            lVar7 = (s32)((int)lVar7 + 1);
            if (bVar1) {
              return (s32)(int)pvVar2;
            }
            iVar6 = *(int *)((int)param_1 + 0xc);
          }
          else {
            iVar6 = *(int *)((int)param_1 + 0xc);
          }
          iVar5 = iVar5 + 1;
          if (iVar6 <= iVar5) break;
          iVar6 = *(int *)((int)param_1 + 8);
        }
      }
    }
    else {
      iVar5 = 0;
      if (0 < *(int *)((int)param_1 + 4)) {
        iVar6 = *(int *)param_1;
        while( true ) {
          pvVar2 = *(void **)(iVar5 * 4 + iVar6);
          lVar3 = func_0044F42C__004513F8(pvVar2);
          if (lVar3 == param_3) {
            bVar1 = lVar7 == param_2;
            lVar7 = (s32)((int)lVar7 + 1);
            if (bVar1) {
              return (s32)(int)pvVar2;
            }
            iVar6 = *(int *)((int)param_1 + 4);
          }
          else {
            iVar6 = *(int *)((int)param_1 + 4);
          }
          iVar5 = iVar5 + 1;
          if (iVar6 <= iVar5) break;
          iVar6 = *(int *)param_1;
        }
        return 0;
      }
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_004513F8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0044DCA4", D_0066A4B4);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.93; arm 24/24 states, cover 0.93 (structured inputs) */
extern "C" void func_001395AC__00451560(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__00451560(s32) __asm__("func_00139810");
extern "C" void func_0030AD58__00451560(void *) __asm__("func_0030AD58");
extern "C" void *func_003C7EA0__00451560(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00451560(void *) __asm__("func_003C7EF0");
extern "C" s32 func_0044F42C__00451560(void *) __asm__("func_0044F42C");
extern "C" f32 func_00584030__00451560(f32) __asm__("func_00584030");
extern "C" f32 D_0066A4DC__00451560 __asm__("D_0066A4DC");
extern "C" f32 D_0066A4E0__00451560 __asm__("D_0066A4E0");
extern "C" f32 D_0066A4E4__00451560 __asm__("D_0066A4E4");
extern "C" f32 D_0066A4E8__00451560 __asm__("D_0066A4E8");

extern "C" void func_00451560(void *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4)
{
    u8 *self = (u8 *)arg0;
    u8 *obj = (u8 *)arg2;
    u8 *out = (u8 *)arg3;
    u8 *transform;
    f32 px, py, pz;
    s32 count;
    u8 flag;
    s32 i;

    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__00451560(obj);

    transform = *(u8 **)(obj + 0x30);
    px = *(f32 *)(transform + 0x30);
    count = (s32)((u32)*(s32 *)(self + 0x04) + (u32)*(s32 *)(self + 0x0C));
    flag = (*(u8 *)(self + 0x16) & 2) != 0;
    py = *(f32 *)(transform + 0x34);
    pz = *(f32 *)(transform + 0x38);

    if (count <= 0)
        return;

    f32 one = D_0066A4DC__00451560;

    for (i = 0; i < count; ++i) {
        u8 *item = *(u8 **)(*(u8 **)(self + 0x10) + i * 4);

        if (func_0044F42C__00451560(item) == 1) {
            if (!(D_0066A4E0__00451560 <= *(f32 *)(item + 0x64)))
                continue;
        }

        s32 n = *(s32 *)(item + 0x04);
        u8 *a = *(u8 **)(item + 0x00) + (n > 0 ? 0 : n - 1) * 12;
        f32 ax = *(f32 *)(a + 0x00);
        f32 ay = *(f32 *)(a + 0x04);
        f32 az = *(f32 *)(a + 0x08);

        n = *(s32 *)(item + 0x04);
        u8 *b = *(u8 **)(item + 0x00) + (n > 1 ? 1 : n - 1) * 12;
        f32 bx = *(f32 *)(b + 0x00);
        f32 by = *(f32 *)(b + 0x04);
        f32 bz = *(f32 *)(b + 0x08);

        f32 dx = bx - ax;
        f32 dy = by - ay;
        f32 dz = bz - az;
        f32 len = (dx * dx + dy * dy) + dz * dz;
        f32 epsilon = D_0066A4E4__00451560;

        if (epsilon < len) {
            f32 scale = EE_DIV(one, EE_SQRT(len));
            dz = dz * scale;
            dx = dx * scale;
            dy = dy * scale;
        }

        f32 vx = px - ax;
        f32 vy = py - ay;
        f32 vz = pz - az;
        len = (vx * vx + vy * vy) + vz * vz;

        if (epsilon < len) {
            f32 scale = EE_DIV(one, EE_SQRT(len));
            vz = vz * scale;
            vx = vx * scale;
            vy = vy * scale;
        }

        f32 dot = (dx * vx + dy * vy) + dz * vz;
        u8 facing = func_00584030__00451560(D_0066A4E8__00451560) < dot;
        u8 *end = *(u8 **)(out + 0x04);

        if (end != *(u8 **)(out + 0x0C)) {
            if (end != 0) {
                *(s32 *)(end + 0x00) = arg1;
                *(u8 **)(end + 0x04) = item;
                *(s32 *)(end + 0x08) = arg4;
                *(u8 *)(end + 0x0C) = flag;
                *(u8 *)(end + 0x0D) = facing;
                *(u8 *)(end + 0x0E) = 0;
            }
            *(u8 **)(out + 0x04) = (u8 *)((u32)*(u8 **)(out + 0x04) + 0x10);
        } else {
            u8 *begin = *(u8 **)(out + 0x00);
            u32 size = (u32)((s32)((u32)end - (u32)begin) >> 4);
            u32 capacity = size + (size < 1 ? 1 : size);
            u32 bytes = capacity << 4;
            u8 *buffer;

            if (capacity == 0) {
                buffer = 0;
            } else if (bytes > 0x80) {
                buffer = (u8 *)func_003C7EA0__00451560((s32)bytes);
            } else {
                buffer = (u8 *)func_00139810__00451560((s32)bytes);
            }

            u8 *src = *(u8 **)(out + 0x00);
            u8 *dst = buffer;

            while (src != end) {
                if (dst != 0) {
                    *(s32 *)(dst + 0x00) = *(s32 *)(src + 0x00);
                    *(s32 *)(dst + 0x04) = *(s32 *)(src + 0x04);
                    *(s32 *)(dst + 0x08) = *(s32 *)(src + 0x08);
                    *(u8 *)(dst + 0x0C) = *(u8 *)(src + 0x0C);
                    *(u8 *)(dst + 0x0D) = *(u8 *)(src + 0x0D);
                    *(u8 *)(dst + 0x0E) = *(u8 *)(src + 0x0E);
                }
                src = (u8 *)((u32)src + 0x10);
                dst = (u8 *)((u32)dst + 0x10);
            }

            if (dst != 0) {
                *(s32 *)(dst + 0x00) = arg1;
                *(u8 **)(dst + 0x04) = item;
                *(s32 *)(dst + 0x08) = arg4;
                *(u8 *)(dst + 0x0C) = flag;
                *(u8 *)(dst + 0x0D) = facing;
                *(u8 *)(dst + 0x0E) = 0;
            }
            dst = (u8 *)((u32)dst + 0x10);

            begin = *(u8 **)(out + 0x00);
            u32 oldBytes = ((u32)*(u8 **)(out + 0x0C) - (u32)begin) & ~15U;

            if (begin != 0) {
                if (oldBytes > 0x80)
                    func_003C7EF0__00451560(begin);
                else
                    func_001395AC__00451560(begin, (s32)oldBytes);
            }

            *(u8 **)(out + 0x00) = buffer;
            *(u8 **)(out + 0x04) = dst;
            *(u8 **)(out + 0x0C) = (u8 *)((u32)buffer + bytes);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00451560);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 33/33 seeds, cover 1.00 */
/* ghidra */
struct code_00451B00 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_0044F42C__00451B00(void *) __asm__("func_0044F42C");

extern "C" u32 func_00451B00(int param_1,int param_2,s32 param_3) {
  u32 uVar1;
  s32 lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  u32 uVar6;
  
  iVar4 = 0;
  uVar6 = 0;
  iVar5 = *(int *)(param_1 + 4) + *(int *)(param_1 + 0xc);
  if (0 < iVar5) {
    iVar3 = *(int *)(param_1 + 0x10);
    while ((((uVar1 = *(u32 *)(iVar4 * 4 + iVar3), param_3 != 3 &&
             (lVar2 = func_0044F42C__00451B00(uVar1), lVar2 != param_3)) || (uVar6 = uVar1, iVar4 != param_2))
           && (iVar4 = iVar4 + 1, iVar4 < iVar5))) {
      iVar3 = *(int *)(param_1 + 0x10);
    }
  }
  return uVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00451B00);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 132/132 seeds, cover 0.99 */
/* ghidra */
struct code__00451BC4 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_0066A4EC__00451BC4 __asm__("D_0066A4EC");
extern "C" s32 func_004397A8__00451BC4(void *, void *, void *, void *) __asm__("func_004397A8");
extern "C" s32 func_0044F42C__00451BC4(void *) __asm__("func_0044F42C");

extern "C" int * func_00451BC4(int param_1, s32 param_2, s32 param_3) {
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  u32 *puVar5;
  s64 lVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_a0 = *(u32 *)(_frame + 0x0);
  u32 &uStack_9c = *(u32 *)(_frame + 0x4);
  u32 &uStack_98 = *(u32 *)(_frame + 0x8);
  u32 &uStack_90 = *(u32 *)(_frame + 0x10);
  u32 &uStack_8c = *(u32 *)(_frame + 0x14);
  u32 &uStack_88 = *(u32 *)(_frame + 0x18);
  float &fStack_80 = *(float *)(_frame + 0x20);
  float &fStack_7c = *(float *)(_frame + 0x24);
  float &fStack_78 = *(float *)(_frame + 0x28);
  float &fStack_70 = *(float *)(_frame + 0x30);
  float &fStack_6c = *(float *)(_frame + 0x34);
  float &fStack_68 = *(float *)(_frame + 0x38);
  
  iVar8 = 0;
  piVar10 = (int *)0x0;
  iVar11 = *(int *)(param_1 + 4) + *(int *)(param_1 + 0xc);
  if (0 < iVar11) {
    iVar3 = *(int *)(param_1 + 0x10);
    fVar13 = D_0066A4EC__00451BC4;
    piVar9 = piVar10;
    while( true ) {
      iVar2 = iVar8 * 4;
      iVar8 = iVar8 + 1;
      piVar10 = *(int **)(iVar2 + iVar3);
      lVar6 = func_0044F42C__00451BC4(piVar10);
      if (lVar6 == param_3) {
        iVar3 = piVar10[1] + -1;
        bVar1 = D_0066A4EC__00451BC4 < fVar13;
        fVar14 = D_0066A4EC__00451BC4;
        if (0 < iVar3) {
          iVar2 = piVar10[1];
          while( true ) {
            iVar4 = iVar2 + -1;
            if (0 < iVar2) {
              iVar4 = 0;
            }
            puVar5 = (u32 *)(iVar4 * 0xc + *piVar10);
            uStack_a0 = *puVar5;
            uStack_9c = puVar5[1];
            uStack_98 = puVar5[2];
            iVar2 = 1;
            if (piVar10[1] < 2) {
              iVar2 = piVar10[1] + -1;
            }
            puVar5 = (u32 *)(iVar2 * 0xc + *piVar10);
            uStack_90 = *puVar5;
            uStack_8c = puVar5[1];
            uStack_88 = puVar5[2];
            func_004397A8__00451BC4(param_2,&uStack_a0,&uStack_90,&fStack_80);
            pfVar7 = (float *)param_2;
            fStack_70 = fStack_80 - *pfVar7;
            fStack_6c = fStack_7c - pfVar7[1];
            fStack_68 = fStack_78 - pfVar7[2];
            fVar12 = fStack_68 * fStack_68 + fStack_6c * fStack_6c + fStack_70 * fStack_70;
            if (fVar12 < fVar14) {
              fVar14 = fVar12;
            }
            iVar3 = iVar3 + -1;
            if (iVar3 == 0) break;
            iVar2 = piVar10[1];
          }
          bVar1 = fVar14 < fVar13;
        }
        if (!bVar1) {
          fVar14 = fVar13;
          piVar10 = piVar9;
        }
      }
      else {
        fVar14 = fVar13;
        piVar10 = piVar9;
      }
      if (iVar11 <= iVar8) break;
      iVar3 = *(int *)(param_1 + 0x10);
      fVar13 = fVar14;
      piVar9 = piVar10;
    }
  }
  return piVar10;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00451BC4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" s32 func_0044F42C__00451DA4(void *) __asm__("func_0044F42C");
extern "C" s32 func_00450950__00451DA4(void *, s32) __asm__("func_00450950");
extern "C" s32 func_004509D0__00451DA4(void *, s32) __asm__("func_004509D0");
extern "C" s32 func_004513F8__00451DA4(void *, s32, s32, s32) __asm__("func_004513F8");
extern "C" s32 func_00451DA4(s32 arg0, s32 arg1) {
    s32 temp_2;

    temp_2 = func_0044F42C__00451DA4((void *) arg1);
    if (func_004513F8__00451DA4((void *) arg0, 0, temp_2, 1) == arg1) {
        return 2;
    }
    if ((func_004513F8__00451DA4((void *) arg0, func_00450950__00451DA4((void *) arg0, temp_2) - 1, temp_2, 1) != arg1) && (func_004513F8__00451DA4((void *) arg0, 0, temp_2, 0) != arg1)) {
        return ((func_004513F8__00451DA4((void *) arg0, func_004509D0__00451DA4((void *) arg0, temp_2) - 1, temp_2, 0) ^ arg1) == 0) ? 2 : 4;
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00451DA4);
#endif

extern "C" M2C_UNK func_003C7EF0__00451E78(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_00451E78(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__00451E78(arg0, temp_5);
    }
}

struct Unk00451E9C_0;
struct Unk00451E9C_1;
struct Unk00451E9C_0 {
    char pad0[0x1C];
    int f1C;
};
struct Unk00451E9C_1 {
    char pad0[0x4C];
    Unk00451E9C_0* f4C;
};

extern "C" int func_00451E9C(Unk00451E9C_1* a4) {
    return a4->f4C->f1C;
}

extern "C" M2C_UNK func_00453A34(void *, s32);
extern "C" s32 func_0045408C(s32, s32, void *);

extern "C" void *func_00451EA8(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 temp_2_2;
    void *temp_2;

    temp_2 = M2C_FIELD(arg1, void **, 0x4C);
    temp_2_2 = func_0045408C(M2C_FIELD(temp_2, s32 *, 0x18), arg3, temp_2);
    if (temp_2_2 != 0) {
        func_00453A34(arg0, temp_2_2);
    } else {
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg2, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    }
    return arg0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0044DCA4", D_0066A4F0);

#ifdef NON_MATCHING
/* equivalent: eq 1126/1126 seeds, cover 0.99; arm 24/24 states, cover 0.31 (drafted by LLM) */
extern "C" u8 D_0066A4F0__00451F1C[] __asm__("D_0066A4F0");
extern "C" u8 *D_005E2710__00451F1C __asm__("D_005E2710");
extern "C" f32 *D_00605CB0__00451F1C __asm__("D_00605CB0");
extern "C" s32 func_00457AB0__00451F1C(void *, void *, s32) __asm__("func_00457AB0");
extern "C" f32 *func_00421BDC__00451F1C(void *, void *, s32) __asm__("func_00421BDC");
extern "C" void func_00457DD0__00451F1C(void *, s32) __asm__("func_00457DD0");
extern "C" u8 *func_00454298__00451F1C(u8 *, u8 *, u8 *) __asm__("func_00454298");
extern "C" s32 func_0044F42C__00451F1C(void *) __asm__("func_0044F42C");
extern "C" s32 func_00450AA4__00451F1C(u8 *, s32) __asm__("func_00450AA4");
extern "C" s32 *func_003E6000__00451F1C(void *, void *, void *) __asm__("func_003E6000");
extern "C" u8 *func_003E63E4__00451F1C(void *, void *) __asm__("func_003E63E4");
extern "C" s32 func_00450A50__00451F1C(u8 *, u8 *, s32) __asm__("func_00450A50");
extern "C" u8 *func_00451E9C__00451F1C(void *) __asm__("func_00451E9C");
extern "C" void *func_00451EA8__00451F1C(void *, void *, void *, u8 *) __asm__("func_00451EA8");
extern "C" u8 *func_004513F8__00451F1C(void *, s32, s32, s32) __asm__("func_004513F8");
extern "C" u8 *func_004508E4__00451F1C(void *, s32, s32, s32) __asm__("func_004508E4");
extern "C" s32 func_003C74B4__00451F1C(void *) __asm__("func_003C74B4");
extern "C" s32 func_0058E6C8__00451F1C() __asm__("func_0058E6C8");
extern "C" s32 func_0044EB6C__00451F1C(void *) __asm__("func_0044EB6C");
extern "C" u8 *func_004508C4__00451F1C(void *) __asm__("func_004508C4");

struct Vec451F1C {
    f32 x;
    f32 y;
    f32 z;
};

struct Slot451F1C {
    Vec451F1C v;
    s32 pad;
};

extern "C" f32 func_00451F1C(u8 *self, u8 *path, u8 **out, s32 index,
                              s32 from, s32 to, u8 *position, s32 flags,
                              f32 bias, s32 enabled)
{
    Slot451F1C stack[8];
    u8 *candidate = 0;
    u8 *region = 0;
    u8 *p;
    u8 *base;
    u8 *last;
    u8 *first;
    u8 *obj;
    u8 *vt;
    f32 *setting;
    s32 count;
    s32 alternate;
    f32 score;
    f32 dot;
    f32 len;
    f32 scale;
    f32 angle;
    f32 cosine;
    s32 tableIndex;
    Vec451F1C *a;
    Vec451F1C *b;
    Vec451F1C *d;

    stack[0].v.x = *(f32 *)(position + 0x0);
    stack[0].v.y = *(f32 *)(position + 0x4);
    stack[0].v.z = *(f32 *)(position + 0x8);

    func_00457AB0__00451F1C(&stack[1], D_0066A4F0__00451F1C, -1);
    setting = func_00421BDC__00451F1C(&stack[1], 0, 0);
    func_00457DD0__00451F1C(&stack[1], 2);

    alternate = !(*setting < 2.0f) && enabled != 0;

    if (index >= 4)
        index %= 4;
    else if (index < 0)
        index = 3;

    if (*(u16 *)(self + 0x50) != 0) {
        p = *(u8 **)(self + 0x4C);
        base = func_00454298__00451F1C(*(u8 **)(p + 0x18), self, p);
        if (base != 0) {
            p = *(u8 **)(base + index * 4);
            if (p != 0 && func_00450AA4__00451F1C(p, func_0044F42C__00451F1C(path)))
                candidate = p;
        }
    }

    if (alternate) {
        region = func_003E63E4__00451F1C(*(u8 **)(D_005E2710__00451F1C + 0x1C4), &stack[0]);
        func_00451E9C__00451F1C(self);
    } else {
        func_003E6000__00451F1C(*(u8 **)(D_005E2710__00451F1C + 0x1C4), &stack[0], 0);
    }

    if (candidate == 0)
        candidate = *(u8 **)(self + index * 4);

    if (candidate == 0)
        return 0.0f;

    if (!func_00450A50__00451F1C(candidate, path, alternate ? 0 : flags))
        return 0.0f;

    if (from == to)
        return 3.402823466e+38f;

    if (alternate) {
        if (func_00451E9C__00451F1C(self) != region &&
            (*(u16 *)(region + 0x60) & 8) != 0) {
            func_00451EA8__00451F1C(&stack[1], self, &stack[0], region);
            stack[0].v = stack[1].v;
        }
    } else {
        func_00451E9C__00451F1C(self);
    }

    score = 1.0f;

    if (to != 2) {
        p = func_004513F8__00451F1C(candidate, 0, func_0044F42C__00451F1C(path), 0);
        *out = p;

        if (p != 0) {
            count = *(s32 *)(path + 0x4);
            base = *(u8 **)(path + 0x0);
            last = base + count * 12 - 12;
            first = base + (count > 0 ? 0 : count - 1) * 12;

            stack[2].v = *(Vec451F1C *)last;
            stack[3].v = *(Vec451F1C *)first;

            a = &stack[1].v;
            a->x = stack[2].v.x - stack[3].v.x;
            a->y = stack[2].v.y - stack[3].v.y;
            a->z = stack[2].v.z - stack[3].v.z;

            if (!alternate)
                len = EE_SQRT(a->x * a->x + a->y * a->y + a->z * a->z);

            count = *(s32 *)(p + 0x4);
            base = *(u8 **)(p + 0x0);
            stack[alternate ? 3 : 4].v =
                *(Vec451F1C *)(base + count * 12 - 12);

            count = *(s32 *)(p + 0x4);
            base = *(u8 **)(p + 0x0);
            first = base + (count > 0 ? 0 : count - 1) * 12;
            stack[alternate ? 4 : 5].v = *(Vec451F1C *)first;

            b = &stack[2].v;
            if (alternate) {
                b->x = stack[3].v.x - stack[4].v.x;
                b->y = stack[3].v.y - stack[4].v.y;
                b->z = stack[3].v.z - stack[4].v.z;
            } else {
                b->x = stack[4].v.x - stack[5].v.x;
                b->y = stack[4].v.y - stack[5].v.y;
                b->z = stack[4].v.z - stack[5].v.z;
            }

            dot = a->x * b->x + a->y * b->y + a->z * b->z;

            if (!alternate) {
                len = len * EE_SQRT(b->x * b->x + b->y * b->y +
                                    b->z * b->z);
            }

            stack[alternate ? 4 : 6].v = *(Vec451F1C *)last;
            count = *(s32 *)(p + 0x4);
            base = *(u8 **)(p + 0x0);
            first = base + (count > 0 ? 0 : count - 1) * 12;
            stack[alternate ? 5 : 7].v = *(Vec451F1C *)first;

            if (alternate) {
                d = &stack[3].v;
                d->x = stack[4].v.x - stack[5].v.x;
                d->y = stack[4].v.y - stack[5].v.y;
                d->z = stack[4].v.z - stack[5].v.z;

                if (dot < 0.200000003f) {
                    len = d->x * d->x + d->y * d->y + d->z * d->z;
                    if (400.0f < len)
                        score = 0.1000000015f;
                }
            } else {
                d = &stack[4].v;
                d->x = stack[6].v.x - stack[7].v.x;
                d->y = stack[6].v.y - stack[7].v.y;
                d->z = stack[6].v.z - stack[7].v.z;

                if (len == 0.0f) {
                    angle = 0.0f;
                } else {
                    cosine = EE_DIV(dot, len);
                    if (1.0f < cosine) {
                        angle = 0.0f;
                    } else if (cosine < -1.0f) {
                        angle = 3.141592741f;
                    } else {
                        tableIndex = (s32)(cosine * 3071.0f);
                        if (cosine < 0.0f)
                            angle = -D_00605CB0__00451F1C[-tableIndex];
                        else
                            angle = D_00605CB0__00451F1C[tableIndex];

                        angle = angle - 1.570796371f;
                        if (angle < 0.0f)
                            angle = -angle;
                    }
                }

                score = 1.0f - angle * 0.3183098733f;
            }
        }
    }

    if (alternate) {
        score = (bias + (f32)func_0058E6C8__00451F1C() * 4.656612873e-10f) * score;
    }

    if (from == 4) {
        p = func_004508E4__00451F1C(candidate, 0, 0, 0);
        *out = p;

        if (!alternate) {
            if (p == 0)
                *out = func_004508E4__00451F1C(candidate, 0, 1, 0);
            p = *out;
        }

        count = *(s32 *)(p + 0x4);
        base = *(u8 **)(p + 0x0);
        first = base + (count > 0 ? 0 : count - 1) * 12;
        stack[1].v = *(Vec451F1C *)first;

        count = *(s32 *)(p + 0x4);
        base = *(u8 **)(p + 0x0);
        stack[2].v = *(Vec451F1C *)(base + count * 12 - 12);

        obj = *(u8 **)(D_005E2710__00451F1C + 0x1C8);
        vt = *(u8 **)(obj + 0x0);
        ((void (*)(void *))*(u32 *)(vt + 0x214))
            (obj + *(s16 *)(vt + 0x210));

        if (func_003C74B4__00451F1C(&stack[2])) {
            p = *out;
            count = *(s32 *)(p + 0x4);
            base = *(u8 **)(p + 0x0);
            stack[4].v =
                *(Vec451F1C *)(base + (count > 1 ? 1 : count - 1) * 12);

            a = &stack[3].v;
            a->x = stack[4].v.x - stack[1].v.x;
            a->y = stack[4].v.y - stack[1].v.y;
            a->z = stack[4].v.z - stack[1].v.z;

            len = a->x * a->x + a->y * a->y + a->z * a->z;

            if (9.99999944e-11f < len) {
                scale = EE_DIV(1.0f, EE_SQRT(len));
                a->z = a->z * scale;
                a->x = a->x * scale;
                a->y = a->y * scale;
            }

            b = &stack[4].v;
            b->x = stack[0].v.x - stack[1].v.x;
            b->y = stack[0].v.y - stack[1].v.y;
            b->z = stack[0].v.z - stack[1].v.z;

            len = b->x * b->x + b->y * b->y + b->z * b->z;

            if (9.99999944e-11f < len) {
                scale = EE_DIV(1.0f, EE_SQRT(len));
                b->z = b->z * scale;
                b->x = b->x * scale;
                b->y = b->y * scale;
            }

            dot = b->x * a->x + b->y * a->y + b->z * a->z;
            score = (dot + 1.0f) * 0.5f;

            if (*(s32 *)(candidate + 0xC) <= 0)
                score = score * 0.5f;
        } else {
            score = 9.999999747e-05f;
        }

        if (alternate && func_0044EB6C__00451F1C(*out))
            score = score * 0.009999999776f;
    }

    if (alternate && (*(u16 *)(region + 0x60) & 8) != 0) {
        p = 0;
        if (func_004508C4__00451F1C(candidate) != 0)
            p = *(u8 **)(func_004508C4__00451F1C(candidate) + 0x1C);

        if (p == region && func_00451E9C__00451F1C(self) != region)
            score = score + 1.0f;
    }

    return score;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044DCA4", func_00451F1C);
#endif

extern "C" s32 func_00454298__00452C24(s32, void *, void *) __asm__("func_00454298");
extern "C" s32 func_00452C24__self(void *, s32) __asm__("func_00452C24");
struct O_00452C24 { char pad[0x3C]; s32 slot[4]; char pad2[0x4C - 0x4C]; void *x4c; u16 x50; };
extern "C" s32 func_00452C24(O_00452C24 *arg0, s32 arg1) {
    s32 i = 0;
    s32 *p = arg0->slot;
    do {
        i++;
        if (*p != 0) return 1;
        p++;
    } while (i < 4);
    if (arg1 != 0) {
        if (arg0->x50 != 0) {
            void *e = arg0->x4c;
            s32 r = func_00454298__00452C24(*(s32 *)((char *)e + 0x18), arg0, e);
            if (r != 0) return func_00452C24__self((void *)r, 0);
        }
    }
    return 0;
}

extern "C" s8 func_00454298__00452C9C(u32, void *, void *) __asm__("func_00454298");
extern "C" u32 func_00452C9C(void *arg0, s32 arg1)
{
  s32 var_2;
  void *temp_6;
  u32 var_16;
  s16 temp_2;
  s32 temp_17;
  temp_17 = arg1 * 4;
  var_16 = *((s32 *) (0x3C + ((s8 *) (arg0 + temp_17))));
  if (var_16 == 0)
  {
    var_2 = var_16;
    if ((*((u16 *) (0x50 + ((s8 *) arg0)))) != 0)
    {
      temp_6 = *((void **) (0x4C + ((s8 *) arg0)));
      temp_2 = func_00454298__00452C9C(*((s32 *) (((s8 *) temp_6) + 0x18)), arg0, temp_6);
      if (0 != temp_2)
      {
        var_16 = *((u32 *) (((u8 *) (temp_2 + temp_17)) + 0x3C));
      }
    }
  }
  var_2 = var_16;
  return var_2;
}
