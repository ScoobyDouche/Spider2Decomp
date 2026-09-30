struct B { char pad[0x38]; int y; };
struct A { int x; };
void g(A*, B*);
void f(A* a, B* b) { g(a, b); a->x = b->y; }
