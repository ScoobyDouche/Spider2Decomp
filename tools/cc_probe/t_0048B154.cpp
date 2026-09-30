struct O { int a, b; };
struct V { char pad[0x104]; char* sp; };
int f(void*, V* v) { v->sp -= 4; O* o = *(O**)v->sp; o->b = o->a; return 1; }
