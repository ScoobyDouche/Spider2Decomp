struct S { int a, b, c; char pad[0xC]; int x18, x1C; };
S* f(S* s, int a, int b) { s->a = a; s->b = b; s->c = 0; s->x1C = 0; s->x18 = 0; return s; }
