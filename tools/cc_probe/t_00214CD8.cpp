struct S { float a, b, c, d, e, g; };
S* f(S* s, float a, float b, float c, float d, float e, float g) { s->a = a; s->b = b; s->c = c; s->d = d; s->e = e; s->g = g; return s; }
