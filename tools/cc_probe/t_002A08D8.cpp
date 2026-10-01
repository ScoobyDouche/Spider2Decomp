struct S { int a; char b; char pad[3]; char c; };
S* f(S* s) { s->a = 0; s->b = 0; s->c = 0; return s; }
