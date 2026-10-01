// Ours copies a0 to v0 first and stores through v0; the game stores through
// a0 and does `move v0,a0` late. Source shape doesn't change it (ctor, method,
// field order all give the same code), so it's the compiler.
extern "C" const char D_0062E150[];
struct S { const char* name; const void* desc; };
S* f(S* s) { s->name = "SHOCK CONE"; s->desc = D_0062E150; return s; }
