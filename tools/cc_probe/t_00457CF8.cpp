struct B { int x; };
struct A { A(int, int); void init(int, int); };
void h(A*, int, int);
A* f(A* a, B* b) { h(a, b->x, -1); return a; }
