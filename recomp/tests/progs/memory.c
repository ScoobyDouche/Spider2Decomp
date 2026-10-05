#include "crt.h"
struct __attribute__((packed)) rec { char tag; int value; short s; long long big; };
static struct rec recs[8];
static unsigned char buf[64];
static const char* words[] = {"spider", "man", "two", "web", "swing"};
__attribute__((noinline)) static void copy(void* d, const void* s, int n) {
    unsigned char* dd = d; const unsigned char* ss = s;
    while (n--) *dd++ = *ss++;
}
__attribute__((noinline)) static int len(const char* s) { int n = 0; while (s[n]) n++; return n; }
int test_main(void) {
    unsigned h = 0;
    for (int i = 0; i < 8; i++) { recs[i].tag = (char)i; recs[i].value = i * 1000003; recs[i].s = (short)-i; recs[i].big = (long long)i << 40; }
    for (int i = 0; i < 8; i++) h = h * 31 + (unsigned)recs[i].value + (unsigned)recs[i].s + (unsigned)(recs[i].big >> 33) + (unsigned char)recs[i].tag;
    for (int i = 0; i < 64; i++) buf[i] = (unsigned char)(i * 7);
    copy(buf + 3, buf + 20, 30);
    for (int i = 0; i < 64; i++) h = h * 33 + buf[i];
    signed char sc = (signed char)buf[40];
    h += (unsigned)sc;
    for (int i = 0; i < 5; i++) h = h * 5 + (unsigned)len(words[i]) + (unsigned)words[i][0];
    return (int)(h & 0x7fffffff);
}
