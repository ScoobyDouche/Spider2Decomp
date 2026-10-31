struct N_XXX { char pad[NEXTOFS]; N_XXX *next; };
struct IB_XXX {
    N_XXX *node;
    IB_XXX(N_XXX *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_XXX &x) const { return node != x.node; }
};
struct I_XXX : IB_XXX {
    I_XXX(N_XXX *x) : IB_XXX(x) {}
    I_XXX(const I_XXX &x) : IB_XXX(x.node) {}
    I_XXX &operator++() { incr(); return *this; }
};
