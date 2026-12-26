#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0031F1DC__0031EFC4(void *, void *) __asm__("func_0031F1DC");
extern "C" s32 func_00457AB0__0031EFC4(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0031EFC4(s32, s32) __asm__("func_00457DD0");
extern "C" M2C_UNK D_00649180__0031EFC4 __asm__("D_00649180");

extern "C" void func_0031EFC4(void *arg0) {
    s64 sp[2];
    s8 sp10[16];
    void *temp_2;

    sp10[0] = 0xFF;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)sp10; sm2_s; }), s8 *, 3) = 0xFF;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)sp10; sm2_s; }), s8 *, 1) = 0xFF;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)sp10; sm2_s; }), s8 *, 2) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x104) = 2;
    M2C_FIELD(arg0, f32 *, 0x100) = 0.025f;
    M2C_FIELD(arg0, s8 *, 0xA4) = 1;
    M2C_FIELD(arg0, f32 *, 0x10C) = -1.0f;
    M2C_FIELD(arg0, s32 *, 0x138) = (s32) sp10[0];
    M2C_FIELD(arg0, f32 *, 0x134) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x108) = 1.0f;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x100);
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s8 *, 0xA5) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    M2C_FIELD(arg0, s8 *, 0xA6) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    func_00457AB0__0031EFC4((s32) sp, (s32) &D_00649180__0031EFC4, -1);
    func_0031F1DC__0031EFC4(arg0, sp);
    func_00457DD0__0031EFC4((s32) sp, 2);
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    temp_2 = arg0 + 0x144;
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 8) & 0x80020410) | 0xF);
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031EFC4", func_0031EFC4);
#endif

struct N_0031F0DC;
struct L_0031F0DC { N_0031F0DC *head; N_0031F0DC *tail; s32 count; };
struct N_0031F0DC { N_0031F0DC *next; N_0031F0DC *prev; L_0031F0DC *list; };

extern "C" void func_0031F0DC(void *arg0, N_0031F0DC *node) {
    L_0031F0DC *l = (L_0031F0DC *)((u8 *)arg0 + 0x144);
    N_0031F0DC *sp0;
    s32 in = 0;
    if (node != NULL) {
        in = node->list == l;
    }
    if (in == 0) {
        if (l->tail == NULL) {
            N_0031F0DC *h = l->head;
            node->prev = NULL;
            node->next = h;
            if (l->head != NULL) {
                l->head->prev = node;
            }
            l->head = node;
            if (node->next == NULL) {
                l->tail = node;
            }
        } else {
            l->tail->next = node;
            N_0031F0DC *t = l->tail;
            node->next = NULL;
            node->prev = t;
            l->tail = node;
        }
        node->list = l;
        (*(volatile s32 *)&l->count)++;
        *(N_0031F0DC * volatile *)&sp0 = node;
    }
}

struct N0031F168 { N0031F168 *next; N0031F168 *prev; N0031F168 *list; };
extern "C" void func_0031F168(char *arg0, N0031F168 *n) {
    N0031F168 *head = (N0031F168 *)(arg0 + 0x144);
    bool in = false;
    if (n != NULL) in = n->list == head;
    if (in && n != NULL) {
        N0031F168 *p = n->prev;
        N0031F168 *nx = n->next;
        if (p == NULL) p = n->list;
        p->next = nx;
        N0031F168 *q = n->next;
        if (q == NULL) q = n->list;
        q->prev = n->prev;
        n->list->list = (N0031F168 *)((s32)n->list->list - 1);
        n->next = 0;
        n->prev = 0;
        n->list = 0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_003C7EF0__0031F1DC(void *) __asm__("func_003C7EF0");
extern "C" s32 func_00457A7C__0031F1DC(void *) __asm__("func_00457A7C");
extern "C" void func_00446A60__0031F1DC(void *, void *) __asm__("func_00446A60");
extern "C" void *func_003C7EA0__0031F1DC(s32) __asm__("func_003C7EA0");
extern "C" s32 func_0058B900__0031F1DC(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__0031F1DC(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__0031F1DC(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__0031F1DC(void *) __asm__("func_0058F980");
extern "C" void *func_0051473C__0031F1DC(void *) __asm__("func_0051473C");
extern "C" void func_00457DD0__0031F1DC(void *, s32) __asm__("func_00457DD0");

extern "C" void func_0031F1DC(void *arg0, void *arg1)
{
    u64 frame[10];
    u8 *sp = (u8 *)frame;
    u8 *self = (u8 *)arg0;
    u8 *obj;
    u8 *str;
    u8 *p;
    void *result;
    u32 hash;
    u32 rotated;
    s32 ch;
    s32 i;

    obj = *(u8 **)(self + 0xFC);
    if (obj != 0) {
        func_003C7EF0__0031F1DC(obj);
        *(u32 *)(self + 0xFC) = 0;
    }

    func_00457A7C__0031F1DC(sp);
    func_00457A7C__0031F1DC(sp + 0x0C);
    func_00457A7C__0031F1DC(sp + 0x18);
    func_00446A60__0031F1DC(sp, arg1);

    obj = (u8 *)func_003C7EA0__0031F1DC(0x28);
    str = *(u8 **)(sp + 0x0C);

    for (i = 3; i >= 0; --i) {
        *(u64 *)(sp + 0x30 + i * 8) = 0;
    }
    *(u32 *)(sp + 0x30) = 0;

    p = str;
    while (*(s8 *)p != 0) {
        hash = *(u32 *)(sp + 0x30);
        rotated = (hash << 5) | (hash >> 27);
        if (func_0058B900__0031F1DC(*(s8 *)p) != 0) {
            ch = func_0058B948__0031F1DC(*(s8 *)p);
        } else {
            ch = *(s8 *)p;
        }
        *(u32 *)(sp + 0x30) = rotated ^ (u32)ch;
        ++p;
    }

    func_0058C688__0031F1DC(sp + 0x34, str, 0x1B);
    func_0058F980__0031F1DC(sp + 0x34);
    result = func_0051473C__0031F1DC(sp + 0x30);

    *(u8 **)(self + 0xFC) = obj;
    *(void **)(obj + 0x1C) = result;
    *(s32 *)(obj + 0x24) = 2;
    *(s32 *)(obj + 0x20) = 0;

    func_00457DD0__0031F1DC(sp + 0x18, 2);
    func_00457DD0__0031F1DC(sp + 0x0C, 2);
    func_00457DD0__0031F1DC(sp, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031EFC4", func_0031F1DC);
#endif
