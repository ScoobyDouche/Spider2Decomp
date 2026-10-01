// Registers match only if desc's pseudo is allocated before the string's:
// the game has string in a1, desc in v1 but issues the string's lui first.
// Swapping the two statements fixes the registers but flips the order.
extern "C" const char D_0062E150[];
struct S { const char* name; const void* desc; };
S* f(S* s) { s->name = "SHOCK CONE"; s->desc = D_0062E150; return s; }
