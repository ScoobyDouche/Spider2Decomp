// Needs the scheduler rule that ignores the anti-dependences pinning the
// final USE: the return copy goes early, so the -1 can't live in v0.
struct S { int a; char b; int c, d, e; char g; };
S* f(S* s) { s->a = 0; s->b = 0; s->c = 0; s->e = -1; s->g = 0; s->d = 0; return s; }
