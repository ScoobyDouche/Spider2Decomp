struct W { char pad[0x18]; int h; };
extern W* gw;
void g(int);
int f() { g(gw->h); return 1; }
