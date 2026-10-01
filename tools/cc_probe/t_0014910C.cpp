struct S { int a, b, c, d, e; };
S* f(S* s) { s->a = 0; s->b = 0; s->c = 0; s->d = 0; s->e = 0; return s; }
