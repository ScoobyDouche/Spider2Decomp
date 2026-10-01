struct S { int a, b, c; char d; };
S* f(S* s) { s->d = 0; s->a = 0; s->b = 0; s->c = 0; return s; }
