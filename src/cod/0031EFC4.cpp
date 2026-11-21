#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0031EFC4", func_0031EFC4);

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

INCLUDE_ASM("asm/nonmatchings/cod/0031EFC4", func_0031F1DC);
