struct P { char pad[0x35C]; float x; };
struct S { char pad[0x100]; P* p; };
int f(S* s) { return s->p->x <= 0.0f; }
