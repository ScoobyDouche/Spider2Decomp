#include "crt.h"
typedef int (*op_fn)(int, int);
__attribute__((noinline)) static int add(int a, int b) { return a + b; }
__attribute__((noinline)) static int sub(int a, int b) { return a - b; }
__attribute__((noinline)) static int mul(int a, int b) { return a * b; }
static op_fn ops[3] = {add, sub, mul};

__attribute__((noinline)) int classify(int x) {
    switch (x) {   /* dense enough to become a jump table */
    case 0: return 11;
    case 1: return 23;
    case 2: return 37;
    case 3: return 41;
    case 4: return 59;
    case 5: return 61;
    case 6: return 73;
    case 7: return 89;
    default: return -1;
    }
}
struct node { int v; struct node* next; };
static struct node pool[16];
int test_main(void) {
    int acc = 0;
    for (int i = 0; i < 12; i++) acc = acc * 3 + classify(i);
    for (int i = 0; i < 30; i++) acc = ops[i % 3](acc, i) & 0xFFFFFF;
    struct node* head = 0;
    for (int i = 0; i < 16; i++) { pool[i].v = i * i; pool[i].next = head; head = &pool[i]; }
    for (struct node* n = head; n; n = n->next) acc += n->v;
    int k = 0;
    while (k < 1000) { k += 7; if (k % 13 == 0) continue; acc ^= k; }
    return acc;
}
