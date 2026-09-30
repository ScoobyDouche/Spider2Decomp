struct V { char pad[0x104]; char* sp; };
void g(int);
int f(void*, V* v) { v->sp -= 4; g(*(int*)v->sp); return 1; }
