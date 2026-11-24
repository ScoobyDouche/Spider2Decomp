#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_00120A7C);

INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_00120FC0);

INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_00121128);

INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_00121270);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0040FFA8__001213B8(void *) __asm__("func_0040FFA8");

extern "C" bool func_001213B8(s32 param_1, char *p) {
  bool r = false;
  if (p != NULL) {
    bool ok = false;
    if (*(int *)(p + 0xc) != 0) {
      ok = func_0040FFA8__001213B8(p + 0xc) != 0;
    }
    if (ok) {
      r = *(char *)(p + 0x2c) != 0;
    }
  }
  return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_001213B8);
#endif

struct N_00121418 { N_00121418 *next; };
struct IB_00121418 {
    N_00121418 *node;
    IB_00121418(N_00121418 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_00121418 &x) const { return node != x.node; }
};
struct I_00121418 : IB_00121418 {
    I_00121418(N_00121418 *x) : IB_00121418(x) {}
    I_00121418(const I_00121418 &x) : IB_00121418(x.node) {}
    I_00121418 &operator++() { incr(); return *this; }
};
extern "C" s32 func_00121418(void *arg0, N_00121418 *arg1) {
    for (I_00121418 it(M2C_FIELD(arg0, N_00121418 **, 0x74)); it != I_00121418(0); ++it) {
        if (it.node == arg1)
            return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_0012146C);

INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_0012178C);

INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_00121CD0);

extern "C" s32 func_00121DA4(s32 arg0, s32 arg1) {
    return arg1 == 0 ? 5 : 6;
}
