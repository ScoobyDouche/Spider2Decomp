struct AIB_XXX {
    ELEM *p;
    AIB_XXX(ELEM *x) : p(x) {}
    bool operator!=(const AIB_XXX &x) const { return p != x.p; }
};
struct AI_XXX : AIB_XXX {
    AI_XXX(ELEM *x) : AIB_XXX(x) {}
    AI_XXX(const AI_XXX &x) : AIB_XXX(x.p) {}
    ELEM &operator*() const { return *p; }
    AI_XXX &operator++() { p++; return *this; }
};
struct AR_XXX {
    ELEM *data; u16 n;
    AI_XXX begin() { return data; }
    AI_XXX end() { return data ? data + n : 0; }
};
