struct V { float v[4]; };
struct P { char pad[0x10]; V v; };
struct R { R(V*, P*, float); char pad[0x80]; };
struct L;
void add(L*, R*);
void* operator new(unsigned int);
R* f(L* l, P* p, float t) { R* r = new R(&p->v, p, t); add(l, r); return r; }
