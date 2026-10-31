struct LNB_XXX { LNB_XXX *next; LNB_XXX *prev; };
struct LN_XXX : LNB_XXX { ELEM data; };
struct LIB_XXX {
    LNB_XXX *node;
    LIB_XXX(LNB_XXX *x) : node(x) {}
    void incr() { node = node->next; }
    bool operator!=(const LIB_XXX &x) const { return node != x.node; }
};
struct LI_XXX : LIB_XXX {
    LI_XXX(LN_XXX *x) : LIB_XXX(x) {}
    LI_XXX(const LI_XXX &x) : LIB_XXX(x.node) {}
    ELEM &operator*() const { return ((LN_XXX *)node)->data; }
    ELEM *operator->() const { return &((LN_XXX *)node)->data; }
    LI_XXX &operator++() { incr(); return *this; }
};
struct LL_XXX { LN_XXX *node; LI_XXX begin() { return (LN_XXX *)node->next; } LI_XXX end() { return node; } };
