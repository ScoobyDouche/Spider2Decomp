#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0034174C", func_0034174C);

INCLUDE_ASM("asm/nonmatchings/cod/0034174C", func_00341958);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005E1F58__00341BF0 __asm__("D_005E1F58");
extern "C" s32 D_006B2540__00341BF0 __asm__("D_006B2540");

extern "C" s32 *func_00341BF0(void *arg0, void *arg1) {
    if (D_005E1F58__00341BF0 == 0) {
        D_005E1F58__00341BF0 = 1;
    }
    if (!(M2C_FIELD(arg1, s32 *, 0) == 0)) {
        return M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x2C) + (M2C_FIELD(arg1, s32 *, 8) << 5));
    }
    return &D_006B2540__00341BF0;
    return M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x2C) + (M2C_FIELD(arg1, s32 *, 8) << 5));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034174C", func_00341BF0);
#endif

extern "C" u32 D_00680620__00341C3C __asm__("D_00680620");
extern "C" s32 *func_00341C3C(void *arg0, void *arg1)
{
  if ((*((u32 *) (0 + ((s16 *) arg1)))) != 0)
  {
    __typeof__(*((s32 *) (4 + ((u16 *) arg0)))) xtmp_3 = *((u32 *) (4 + ((u8 *) arg0)));
    __typeof__((s8 *) arg1) xtmp_0 = (s8 *) arg1;
    __typeof__((s8 *) (*((void **) (xtmp_0 + 4)))) xtmp_1 = (u8 *) (*((void **) (4 + xtmp_0)));
    __typeof__(*((s32 *) (((u8 *) arg1) + 8))) xtmp_4 = *((u32 *) (((u8 *) arg1) + 8));
    __typeof__(*((s32 *) (0x2C + xtmp_1))) xtmp_2 = *((u32 *) (xtmp_1 + 0x2C));
    __typeof__(4 * xtmp_4) xtmp_5 = 4 * xtmp_4;
    __typeof__(xtmp_2 + xtmp_5) xtmp_6 = xtmp_2 + xtmp_5;
    return xtmp_3 + xtmp_6;
  }
  return &D_00680620__00341C3C;
}

INCLUDE_ASM("asm/nonmatchings/cod/0034174C", func_00341C74);

INCLUDE_ASM("asm/nonmatchings/cod/0034174C", func_00341EAC);

INCLUDE_ASM("asm/nonmatchings/cod/0034174C", func_0034209C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" u8 D_00680628__0034243C __asm__("D_00680628");
struct T34243C { char pad[0x2C]; s32 base; };
struct A34243C { s32 used; T34243C *t; s32 idx; s32 alt; };

extern "C" u8 *func_0034243C(char *p, A34243C *a) {
    if (a->used == 0) {
        return &D_00680628__0034243C;
    }
    s32 off = a->t->base + a->idx * 4;
    if (a->alt != 0) {
        return (u8 *)(*(s32 *)(p + 0xb4) + off);
    }
    return (u8 *)(*(s32 *)(p + 0x98) + off);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034174C", func_0034243C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u8 D_00680624;
extern "C" s32 * func_0034243C__0034248C(void *) __asm__("func_0034243C");

extern "C" u8 * func_0034248C(u32 *param_1,int *param_2) {
  u8 *puVar1;
  
  if (*param_2 == 0) {
    puVar1 = &D_00680624;
  }
  else if (param_2[3] == 0) {
    puVar1 = (u8 *)(param_1[1] + *(int *)(param_2[1] + 0x2c) + param_2[2] * 4);
  }
  else {
    puVar1 = (u8 *)func_0034243C__0034248C(*param_1);
  }
  return puVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034174C", func_0034248C);
#endif
