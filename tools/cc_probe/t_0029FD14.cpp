struct S { int a; char b; };
S* f(S* s) { s->a = 0; s->b = 0; return s; }
