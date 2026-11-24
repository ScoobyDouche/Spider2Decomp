#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" int D_0061237C__00528250 __asm__("D_0061237C");
extern "C" u8 D_0067B500__00528250 __asm__("D_0067B500");
extern "C" u8 D_0067B540__00528250 __asm__("D_0067B540");

extern "C" s32 func_00528250(s32 param_1) {
  int iVar1;
  u32 *puVar2;
  
  puVar2 = (u32 *)param_1;
  *puVar2 = &D_0067B500__00528250;
  iVar1 = D_0061237C__00528250;
  puVar2[3] = D_0061237C__00528250 + puVar2[3];
  puVar2[4] = iVar1 + puVar2[4];
  *puVar2 = &D_0067B540__00528250;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00528250", func_00528250);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 D_0061237C__00528290 __asm__("D_0061237C");
extern "C" u8 D_0067B520__00528290 __asm__("D_0067B520");
extern "C" void func_003C7EF0__00528290(void *) __asm__("func_003C7EF0");
struct S528290 { void *vt; s32 a, b, c, d; };
static inline void sub528290(s32 *x, s32 g) { *x -= g; }

extern "C" void func_00528290(S528290 *p, s32 flags) {
    s32 g = D_0061237C__00528290;
    sub528290(&p->d, g);
    sub528290(&p->c, g);
    p->vt = &D_0067B520__00528290;
    if (flags & 1) {
        func_003C7EF0__00528290(p);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00528250", func_00528290);
#endif

extern "C" M2C_UNK func_00526FCC(M2C_UNK, M2C_UNK);

extern "C" void func_005282E4(void) {
    func_00526FCC(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/00528250", func_00528304);

/* m2c --context */
extern "C" void **D_00612370__00528794 __asm__("D_00612370");

struct func_00528794_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void f(s32); };
extern "C" void func_00528794(void *arg0) {
    void *temp_2;

    temp_2 = *D_00612370__00528794;
    ((func_00528794_V1 *)D_00612370__00528794)->f(M2C_FIELD(arg0, s32 *, 0x15C));
}

INCLUDE_RODATA("asm/nonmatchings/cod/00528250", D_0067B540);

INCLUDE_ASM("asm/nonmatchings/cod/00528250", func_005287C8);
