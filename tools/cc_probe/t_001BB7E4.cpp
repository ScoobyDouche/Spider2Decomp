struct S { int a, b, c, d; };
S* f(S* s, int a, int b) { s->a = a; s->b = b; s->c = 0; s->d = 0; return s; }
