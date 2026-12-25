#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_0030A57C__0030ECA4(M2C_UNK **, s32) __asm__("func_0030A57C");
extern "C" M2C_UNK func_0030ED90__0030ECA4(M2C_UNK **) __asm__("func_0030ED90");
extern "C" M2C_UNK D_00651000__0030ECA4 __asm__("D_00651000");
extern "C" M2C_UNK **func_0030ECA4(M2C_UNK **arg0, s32 arg1)
{
  func_0030A57C__0030ECA4(arg0, arg1);
  *arg0 = &D_00651000__0030ECA4;
  func_0030ED90__0030ECA4(arg0);
  return arg0;
}

extern "C" M2C_UNK func_0030A6B0__0030ECE0(M2C_UNK **, s32, s32, s32) __asm__("func_0030A6B0");
extern "C" M2C_UNK func_0030ED90__0030ECE0(M2C_UNK **) __asm__("func_0030ED90");
extern "C" M2C_UNK D_00651000__0030ECE0 __asm__("D_00651000");
extern "C" M2C_UNK **func_0030ECE0(M2C_UNK **arg0, s32 arg1, s32 arg2, s32 arg3)
{
  func_0030A6B0__0030ECE0(arg0, arg1, arg2, arg3);
  *arg0 = &D_00651000__0030ECE0;
  func_0030ED90__0030ECE0(arg0);
  return arg0;
}

extern "C" M2C_UNK func_0030A810(M2C_UNK **, s32);
extern "C" M2C_UNK func_0030EDA0__ext() __asm__("func_0030EDA0");
extern "C" M2C_UNK D_00651000;

extern "C" M2C_UNK func_0030EDA0__0030ED1C(M2C_UNK **) __asm__("func_0030EDA0");
extern "C" void func_0030ED1C(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_00651000;
    func_0030EDA0__0030ED1C(arg0);
    func_0030A810(arg0, arg1);
}

extern "C" M2C_UNK func_0030A890(s32);
extern "C" M2C_UNK func_0030EDA0__ext() __asm__("func_0030EDA0");

extern "C" M2C_UNK func_0030EDA0__0030ED64(s32) __asm__("func_0030EDA0");
extern "C" void func_0030ED64(s32 arg0) {
    func_0030EDA0__0030ED64(arg0);
    func_0030A890(arg0);
}

struct Unk0030ED90_0;
struct Unk0030ED90_0 {
    char pad0[0x60];
    int f60;
    int f64;
    int f68;
};

extern "C" void func_0030ED90(Unk0030ED90_0* a4) {
    a4->f64 = 0;
    a4->f68 = 0;
    a4->f60 = 0;
}

/* m2c --context */
extern "C" void func_0030EE50__0030EDA0(void *, s32) __asm__("func_0030EE50");
extern "C" void func_0030EF08__0030EDA0(void *, s32, s32) __asm__("func_0030EF08");
extern "C" void func_0030EDA0(s32 arg0, s32 arg1, s32 arg2) {
    func_0030EF08__0030EDA0((void *) arg0, arg1, arg2);
    func_0030EE50__0030EDA0((void *) arg0, -0x21524111);
}

extern "C" s32 D_005E1AB4;

extern "C" void func_0030EDD4(void) {
    D_005E1AB4 += 1;
}

extern "C" s32 D_005E1AB4__0030EDE8 __asm__("D_005E1AB4");
extern "C" void func_0030EDE8(void *arg0, s32 arg1) {
    s32 t = D_005E1AB4__0030EDE8;
    if (arg1 != 0) {
        t = t - 1;
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = t;
}

extern "C" s32 D_005E1AB4__30EE00 __asm__("D_005E1AB4");
struct O_30EE00 { s32 a; u32 fl; char pad[0x64]; s32 id; };
extern "C" O_30EE00 *func_0030B618__0030EE00(void *) __asm__("func_0030B618");
extern "C" s32 self_30EE00(void *) __asm__("func_0030EE00");
extern "C" s32 func_0030EE00(void *param_1) {
  O_30EE00 *o = func_0030B618__0030EE00(param_1);
  if (o->fl & 0x8000) {
    return self_30EE00(o);
  }
  return o->id != D_005E1AB4__30EE00;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" void func_0033CF54__0030EE50(void *) __asm__("func_0033CF54");
extern "C" void func_001395AC__0030EE50(void *, u32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__0030EE50(void *) __asm__("func_003C7EF0");

extern "C" void func_0030EE50(u8 *self) {
    struct Node {
        Node *next;
        Node *prev;
        u8 *value;
    };
    u8 **list = (u8 **)(self + 0x60);
    if (!*list) return;

    Node *end = *(Node **)(*list + 4);
    for (Node *node = end->next; node != end; node = node->next) {
        u8 *item = node->value;
        if (item) {
            u8 *table = *(u8 **)(item + 0x14);
            typedef void (*Destroy)(void *, s32);
            Destroy destroy = *(Destroy *)(table + 0xC);
            destroy(item + *(s16 *)(table + 8), 3);
        }
    }

    u8 *container = *list;
    if (container) {
        func_0033CF54__0030EE50(container);
        Node *sentinel = *(Node **)(container + 4);
        if (sentinel) func_001395AC__0030EE50(sentinel, 12);
        func_003C7EF0__0030EE50(container);
    }
    *list = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030ECA4", func_0030EE50);
#endif

struct LNB_0030EF08 { LNB_0030EF08 *next; LNB_0030EF08 *prev; };
struct LN_0030EF08 : LNB_0030EF08 { s32 data; };
struct LIB_0030EF08 {
    LNB_0030EF08 *node;
    LIB_0030EF08(LNB_0030EF08 *x) : node(x) {}
    LIB_0030EF08() {}
    void incr() { node = node->next; }
    bool operator!=(const LIB_0030EF08 &x) const { return node != x.node; }
};
struct LI_0030EF08 : LIB_0030EF08 {
    LI_0030EF08(LN_0030EF08 *x) : LIB_0030EF08(x) {}
    LI_0030EF08() {}
    LI_0030EF08(const LI_0030EF08 &x) : LIB_0030EF08(x.node) {}
    s32 &operator*() const { return ((LN_0030EF08 *)node)->data; }
    LI_0030EF08 &operator++() { incr(); return *this; }
};
struct LL_0030EF08 { LN_0030EF08 *node; LI_0030EF08 begin() { return (LN_0030EF08 *)node->next; } LI_0030EF08 end() { return node; } };

extern "C" void func_0030E6CC__0030EF08(s32) __asm__("func_0030E6CC");
extern "C" void func_0030E078__0030EF08(void *) __asm__("func_0030E078");
extern "C" void func_0030EF08(void *arg0, s32 arg1, s32 arg2) {
    struct H { s32 a; LL_0030EF08 l; } *h = M2C_FIELD(arg0, H **, 0x60);
    if (h != NULL) {
        LL_0030EF08 *l = &h->l;
        LI_0030EF08 it = l->begin();
        LI_0030EF08 e = l->end();
        for (; it != e; ++it) {
            if (*it != 0) {
                func_0030E6CC__0030EF08(*it);
                func_0030E078__0030EF08((void *)*it);
            }
        }
    }
}

struct LNB_0030EF78 { LNB_0030EF78 *next; LNB_0030EF78 *prev; };
struct LN_0030EF78 : LNB_0030EF78 { s32 data; };
struct LIB_0030EF78 {
    LNB_0030EF78 *node;
    LIB_0030EF78(LNB_0030EF78 *x) : node(x) {}
    LIB_0030EF78() {}
    void incr() { node = node->next; }
    bool operator!=(const LIB_0030EF78 &x) const { return node != x.node; }
};
struct LI_0030EF78 : LIB_0030EF78 {
    LI_0030EF78(LN_0030EF78 *x) : LIB_0030EF78(x) {}
    LI_0030EF78() {}
    LI_0030EF78(const LI_0030EF78 &x) : LIB_0030EF78(x.node) {}
    s32 &operator*() const { return ((LN_0030EF78 *)node)->data; }
    LI_0030EF78 &operator++() { incr(); return *this; }
};
struct LL_0030EF78 { LN_0030EF78 *node; LI_0030EF78 begin() { return (LN_0030EF78 *)node->next; } LI_0030EF78 end() { return node; } };

extern "C" void func_0030E750__0030EF78(s32) __asm__("func_0030E750");
extern "C" void func_0030E078__0030EF78(void *) __asm__("func_0030E078");
extern "C" void func_0030EF78(void *arg0) {
    struct H { s32 a; LL_0030EF78 l; } *h = M2C_FIELD(arg0, H **, 0x60);
    if (h != NULL) {
        LL_0030EF78 *l = &h->l;
        LI_0030EF78 it = l->begin();
        LI_0030EF78 e = l->end();
        for (; it != e; ++it) {
            if (*it != 0) { s32 p = *it; func_0030E750__0030EF78(p); func_0030E078__0030EF78((void *)p); }
        }
    }
}

struct LNB_0030EFEC { LNB_0030EFEC *next; LNB_0030EFEC *prev; };
struct LN_0030EFEC : LNB_0030EFEC { s32 data; };
struct LIB_0030EFEC {
    LNB_0030EFEC *node;
    LIB_0030EFEC(LNB_0030EFEC *x) : node(x) {}
    LIB_0030EFEC() {}
    void incr() { node = node->next; }
    bool operator!=(const LIB_0030EFEC &x) const { return node != x.node; }
};
struct LI_0030EFEC : LIB_0030EFEC {
    LI_0030EFEC(LN_0030EFEC *x) : LIB_0030EFEC(x) {}
    LI_0030EFEC() {}
    LI_0030EFEC(const LI_0030EFEC &x) : LIB_0030EFEC(x.node) {}
    s32 &operator*() const { return ((LN_0030EFEC *)node)->data; }
    LI_0030EFEC &operator++() { incr(); return *this; }
};
struct LL_0030EFEC { LN_0030EFEC *node; LI_0030EFEC begin() { return (LN_0030EFEC *)node->next; } LI_0030EFEC end() { return node; } };

extern "C" void func_0030E82C__0030EFEC(s32, s32) __asm__("func_0030E82C");
extern "C" void func_0030E078__0030EFEC(void *) __asm__("func_0030E078");
extern "C" void func_0030EFEC(void *arg0, s32 arg1) {
    struct H { s32 a; LL_0030EFEC l; } *h = M2C_FIELD(arg0, H **, 0x60);
    if (h != NULL) {
        LL_0030EFEC *l = &h->l;
        LI_0030EFEC it = l->begin();
        LI_0030EFEC e = l->end();
        for (; it != e; ++it) {
            if (*it != 0) { s32 p = *it; func_0030E82C__0030EFEC(p, arg1); func_0030E078__0030EFEC((void *)p); }
        }
    }
}

struct LNB_0030F068 { LNB_0030F068 *next; LNB_0030F068 *prev; };
struct LN_0030F068 : LNB_0030F068 { s32 data; };
struct LIB_0030F068 {
    LNB_0030F068 *node;
    LIB_0030F068(LNB_0030F068 *x) : node(x) {}
    LIB_0030F068() {}
    void incr() { node = node->next; }
    bool operator!=(const LIB_0030F068 &x) const { return node != x.node; }
};
struct LI_0030F068 : LIB_0030F068 {
    LI_0030F068(LN_0030F068 *x) : LIB_0030F068(x) {}
    LI_0030F068() {}
    LI_0030F068(const LI_0030F068 &x) : LIB_0030F068(x.node) {}
    s32 &operator*() const { return ((LN_0030F068 *)node)->data; }
    LI_0030F068 &operator++() { incr(); return *this; }
};
struct LL_0030F068 { LN_0030F068 *node; LI_0030F068 begin() { return (LN_0030F068 *)node->next; } LI_0030F068 end() { return node; } };

extern "C" void func_0030E938__0030F068(s32, s32) __asm__("func_0030E938");
extern "C" void func_0030F068(void *arg0, s32 arg1) {
    struct H { s32 a; LL_0030F068 l; } *h = M2C_FIELD(arg0, H **, 0x60);
    if (h != NULL) {
        LL_0030F068 *l = &h->l;
        LI_0030F068 it = l->begin();
        LI_0030F068 e = l->end();
        for (; it != e; ++it) {
            if (*it != 0) func_0030E938__0030F068(*it, arg1);
        }
    }
}
