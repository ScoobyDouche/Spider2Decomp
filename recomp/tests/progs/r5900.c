#include "crt.h"
/* R5900-only instructions, hand-encoded since clang can't emit them:
 * three-operand mult, MMI madd, plzcw, pextlw + pcpyud. The native build
 * computes the same values in C. */
#define R(op, rs, rt, rd, sa, fn) ((op << 26) | (rs << 21) | (rt << 16) | (rd << 11) | (sa << 6) | fn)

__attribute__((noinline)) static unsigned r5900_ops(int a, int b) {
#ifdef __mips__
    int mul, mad, lzc, hi;
    __asm__ volatile(
        "move $8, %4\n\t"
        "move $9, %5\n\t"
        ".word %6\n\t"  /* mult   $10, $8, $9 */
        ".word %7\n\t"  /* madd   $11, $8, $8 */
        ".word %8\n\t"  /* plzcw  $12, $8 */
        ".word %9\n\t"  /* pextlw $13, $8, $9 */
        ".word %10\n\t" /* pcpyud $14, $13, $0 */
        "move %0, $10\n\t"
        "move %1, $11\n\t"
        "move %2, $12\n\t"
        "move %3, $14\n\t"
        : "=r"(mul), "=r"(mad), "=r"(lzc), "=r"(hi)
        : "r"(a), "r"(b),
          "i"(R(0, 8, 9, 10, 0, 24)), "i"(R(28, 8, 8, 11, 0, 0)), "i"(R(28, 8, 0, 12, 0, 4)),
          "i"(R(28, 8, 9, 13, 18, 8)), "i"(R(28, 13, 0, 14, 14, 41))
        : "$8", "$9", "$10", "$11", "$12", "$13", "$14", "hi", "lo");
#else
    long long p = (long long)a * b;
    int mul = (int)p;
    int mad = (int)(p + (long long)a * a);
    unsigned v = a < 0 ? ~(unsigned)a : (unsigned)a;
    int lzc = -1;
    for (unsigned bit = 0x80000000u; bit && !(v & bit); bit >>= 1) lzc++;
    if (v == 0) lzc = 31;
    int hi = b < 0 ? -1 : 0; /* upper half of sign-extended b */
#endif
    return (unsigned)mul ^ (unsigned)mad * 3u ^ (unsigned)lzc * 5u ^ (unsigned)hi * 7u;
}

int test_main(void) {
    unsigned h = 0;
    int vals[] = {0, 1, -1, 12345, -98765, 0x7fffffff, (int)0x80000000, 0x00010000};
    for (int i = 0; i < 8; i++)
        for (int j = 0; j < 8; j++) h = h * 31 + r5900_ops(vals[i], vals[j]);
    return (int)(h & 0x7fffffff);
}
