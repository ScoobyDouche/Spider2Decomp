/* Shared by the test programs: _start runs test_main() and exits with its
 * result through the EE Exit syscall, so the recompiled run can be compared
 * with a native build of the same file (which just prints test_main()). */
int test_main(void);
#ifdef __mips__
void _start(void) {
    int r = test_main();
    __asm__ volatile("move $4, %0\n\tli $3, 4\n\tsyscall" ::"r"(r) : "$3", "$4", "memory");
    for (;;) {}
}
#else
#include <stdio.h>
int main(void) { printf("%d\n", test_main()); return 0; }
#endif
