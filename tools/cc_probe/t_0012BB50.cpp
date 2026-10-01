struct S { char pad[0x14]; int a, b; };
S* f(S* s) { s->a = 0; s->b = 0; return s; }
