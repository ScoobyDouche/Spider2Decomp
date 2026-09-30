struct X;
struct C {
    char pad[0x4C];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(X*);
};
struct O { char pad[0x74]; C* items[14]; };
void f(O* o, X* x) { for (int i = 0; i < 14; i++) o->items[i]->v18(x); }
