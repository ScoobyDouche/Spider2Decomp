struct S { int a, b; };
S* f(S* s) { s->b = 0; return s; }
