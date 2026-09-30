struct A; struct B; struct C;
C* find(B*); void attach(C*, A*); void finish(B*);
void f(A* a, B* b) { C* c = find(b); if (c) attach(c, a); finish(b); }
