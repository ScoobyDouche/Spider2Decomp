struct S { int a, b, c; };
S* f(S* s) { s->c = 0; s->a = 0; s->b = 0; return s; }
