#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" f32 D_00653920__0035E34C __asm__("D_00653920");

extern "C" void func_0035E34C(u8 **param_1) {
  u8 *p = *param_1;
  s32 i = 0xee;
  while (p != 0) {
    f32 f = (f32)i;
    u8 *vt = *(u8 **)(p + 0x40);
    i += 0x14;
    ((void (*)(u8 *, f32, f32))*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), D_00653920__0035E34C, f);
    p = *(u8 **)p;
  }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035E34C", func_0035E34C);
#endif

struct VT_35E3C4 { u8 pad[0x80]; s16 d; s16 p; void (*fn)(void *); };
struct O_35E3C4 { u8 pad[0x4C]; VT_35E3C4 *vt; };
static inline void Call_35E3C4(O_35E3C4 *o) { o->vt->fn((u8 *)o + o->vt->d); }
extern "C" void func_00351328__0035E3C4() __asm__("func_00351328");
extern "C" void func_0035E3C4(void *p) {
    O_35E3C4 **q = (O_35E3C4 **)((u8 *)p + 0x78);
    s32 i = 0;
    func_00351328__0035E3C4();
    do {
        Call_35E3C4(q[-4]);
        if (i != 0) Call_35E3C4(*q);
        i++;
        q++;
    } while (i < 4);
}
