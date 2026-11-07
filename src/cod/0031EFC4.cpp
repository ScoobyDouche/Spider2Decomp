#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0031EFC4", func_0031EFC4);

INCLUDE_ASM("asm/nonmatchings/cod/0031EFC4", func_0031F0DC);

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
