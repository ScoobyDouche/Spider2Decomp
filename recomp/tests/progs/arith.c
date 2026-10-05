#include "crt.h"
static unsigned hash(unsigned h, unsigned v) { return (h ^ v) * 16777619u; }
__attribute__((noinline)) int fib(int n) { return n < 2 ? n : fib(n - 1) + fib(n - 2); }
/* 32-bit arguments: clang's o32 + single-float mode passes long long args in FPU registers. */
__attribute__((noinline)) unsigned mul64(int a32, int b32) {
    long long a = (long long)a32 << 7, b = b32;
    long long r = a * b + (a >> 3);
    return (unsigned)(r ^ (r >> 32));
}
__attribute__((noinline)) unsigned divs(int a, int b, unsigned c, unsigned d) {
    return (unsigned)(a / b) + (unsigned)(a % b) * 7u + c / d + (c % d) * 13u;
}
int test_main(void) {
    unsigned h = 2166136261u;
    h = hash(h, fib(20));
    h = hash(h, mul64(123456789, -987654));
    h = hash(h, divs(-1000003, 17, 4000000000u, 7));
    for (int i = -40; i < 40; i++) {
        h = hash(h, (unsigned)(i << (i & 15)));
        h = hash(h, (unsigned)(i >> (i & 7)));
        h = hash(h, (unsigned)i >> (i & 31));
        h = hash(h, i < 3);
        h = hash(h, (unsigned)i < 3u);
    }
    return (int)(h & 0x7fffffff);
}
