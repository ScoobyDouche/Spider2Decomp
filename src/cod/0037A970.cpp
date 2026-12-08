#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0037A970", func_0037A970);

INCLUDE_ASM("asm/nonmatchings/cod/0037A970", func_0037D364);

INCLUDE_ASM("asm/nonmatchings/cod/0037A970", func_0037D728);

extern "C" void *func_0058BAD8__0037D8F4(void *, const void *, u32) __asm__("func_0058BAD8");
static inline s32 *copy_0037D8F4(s32 *first, s32 *last, s32 *res) {
    if (last != first) func_0058BAD8__0037D8F4(res, first, (char *)last - (char *)first);
    return res + (last - first);
}
struct V_0037D8F4 { s32 *start, *finish, *eos;
  s32 *erase(s32 *pos) { if (pos + 1 != finish) copy_0037D8F4(pos + 1, finish, pos); --finish; return pos; } };
struct O_0037D8F4 { s32 a, b; V_0037D8F4 v; };
extern "C" void func_0037D8F4(O_0037D8F4 *o, s32 x) {
    s32 *e = o->v.finish;
    for (s32 *p = o->v.start; p < e; ++p) {
        if (x == *p) { o->v.erase(p); return; }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0037D974(...);
extern "C" u32 D_006555F8__0037D974 __asm__("D_006555F8");
extern "C" u32 D_006555FC__0037D974 __asm__("D_006555FC");
extern "C" u32 D_00655600__0037D974 __asm__("D_00655600");
extern "C" u32 D_00655604__0037D974 __asm__("D_00655604");
extern "C" u32 D_00655608__0037D974 __asm__("D_00655608");
extern "C" u32 D_0065560C__0037D974 __asm__("D_0065560C");

extern "C" void func_0037D974(int param_1) {
  u32 uVar1;
  u32 uVar2;
  
  uVar2 = D_00655600__0037D974;
  uVar1 = D_006555FC__0037D974;
  *(u32 *)(param_1 + 0xd4) = D_006555F8__0037D974;
  *(u32 *)(param_1 + 200) = uVar2;
  *(u32 *)(param_1 + 0xd8) = uVar1;
  uVar1 = D_00655604__0037D974;
  *(u32 *)(param_1 + 0xc4) = uVar2;
  *(u32 *)(param_1 + 0xdc) = uVar1;
  *(u32 *)(param_1 + 0xe0) = D_00655608__0037D974;
  *(u32 *)(param_1 + 0xcc) = D_0065560C__0037D974;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037A970", func_0037D974);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0037D9F4(...);
extern "C" u32 D_00655610__0037D9F4 __asm__("D_00655610");
extern "C" u32 D_00655614__0037D9F4 __asm__("D_00655614");
extern "C" u32 D_00655618__0037D9F4 __asm__("D_00655618");
extern "C" u32 D_0065561C__0037D9F4 __asm__("D_0065561C");
extern "C" u32 D_00655620__0037D9F4 __asm__("D_00655620");
extern "C" u32 D_00655624__0037D9F4 __asm__("D_00655624");

extern "C" void func_0037D9F4(int param_1) {
  u32 uVar1;
  u32 uVar2;
  
  uVar2 = D_00655618__0037D9F4;
  uVar1 = D_00655614__0037D9F4;
  *(u32 *)(param_1 + 0xd4) = D_00655610__0037D9F4;
  *(u32 *)(param_1 + 0xcc) = uVar2;
  *(u32 *)(param_1 + 0xd8) = uVar1;
  uVar1 = D_0065561C__0037D9F4;
  *(u32 *)(param_1 + 0xc4) = uVar2;
  *(u32 *)(param_1 + 0xdc) = uVar1;
  *(u32 *)(param_1 + 0xe0) = D_00655620__0037D9F4;
  *(u32 *)(param_1 + 200) = D_00655624__0037D9F4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037A970", func_0037D9F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_00655630__0037DA74 __asm__("D_00655630");

extern "C" void func_0037DA74(void *arg0) {
    f32 sp0;
    f32 sp4;

    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, f32 *, 0xE4) = 501.0f;
    M2C_FIELD(arg0, f32 *, 0xE8) = 351.0f;
    M2C_FIELD(arg0, f32 *, 0xD0) = (f32) D_00655630__0037DA74;
    sp0 = 501.0f;
    sp4 = 351.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037A970", func_0037DA74);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_003A9CB8__0037DABC(void *) __asm__("func_003A9CB8");
extern "C" f32 func_003FBF60__0037DABC(void *) __asm__("func_003FBF60");
extern "C" void *func_003108AC__0037DABC(s32) __asm__("func_003108AC");
extern "C" void *volatile D_005E2710__0037DABC __asm__("D_005E2710");

extern "C" f32 func_0037DABC(void) {
    void *p = func_003108AC__0037DABC(func_003A9CB8__0037DABC(D_005E2710__0037DABC));
    if (p != 0) return func_003FBF60__0037DABC(p);
    return 0.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037A970", func_0037DABC);
#endif

/* m2c --context */
extern "C" s32 func_004326D8__0037DB00(s32, s32) __asm__("func_004326D8");
extern "C" void *D_00608314__0037DB00 __asm__("D_00608314");
extern "C" s32 D_00608940__0037DB00 __asm__("D_00608940");

extern "C" s32 func_0037DB00() {
    if (!(func_004326D8__0037DB00(D_00608940__0037DB00, 0x83) != 0)) {
        return M2C_FIELD(M2C_FIELD(D_00608314__0037DB00, void **, 0x138), s32 *, 0x774);
    }
    return 1;
    return M2C_FIELD(M2C_FIELD(D_00608314__0037DB00, void **, 0x138), s32 *, 0x774);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0037A970", D_00655630);
