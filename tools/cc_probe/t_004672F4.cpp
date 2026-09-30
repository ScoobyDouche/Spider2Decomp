struct C;
C* lookup(int*); int get(C*, int);
void f(void*, unsigned short id, int key, int* out)
{
    int k = key;
    C* c = lookup(&k);
    if (c) *out = get(c, id);
    else *out = 0;
}
