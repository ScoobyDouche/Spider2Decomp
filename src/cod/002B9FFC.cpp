#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" f32 func_002B9FFC(void *arg0, f32 fparg0) {
    f32 temp_f0;

    M2C_FIELD(arg0, f32 *, 0x588) = fparg0;
    if (fparg0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x588) = 0.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x588) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x588) = 1.0f;
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x588) + M2C_FIELD(arg0, f32 *, 0x58C);
    M2C_FIELD(arg0, f32 *, 0x590) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x590) = 0.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x590) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x590) = 1.0f;
    }
    return M2C_FIELD(arg0, f32 *, 0x590);
}

/* m2c --context */
extern "C" f32 func_002BA070(void *arg0, f32 fparg0) {
    f32 temp_f0;

    M2C_FIELD(arg0, f32 *, 0x58C) = fparg0;
    if (fparg0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x58C) = 0.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x58C) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x58C) = 1.0f;
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x588) + M2C_FIELD(arg0, f32 *, 0x58C);
    M2C_FIELD(arg0, f32 *, 0x590) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x590) = 0.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x590) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x590) = 1.0f;
    }
    return M2C_FIELD(arg0, f32 *, 0x590);
}

INCLUDE_ASM("asm/nonmatchings/cod/002B9FFC", func_002BA0E4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" void func_002B8618__002BA55C(void *, void *, void *, s32, s32, s32, f32, f32, f32, f32, f32) __asm__("func_002B8618");
extern "C" void func_002BA55C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5) {
    s32 var_7;
    void *var_4;

    if (arg2 == 1) {
        goto block_9;
    }
    if (arg2 < 2) {
        goto block_3;
    }
    goto block_6;
block_3:
    if (arg2 == 0) {
        goto block_8;
    }
    return;
block_6:
    if (arg2 == 2) {
        goto block_11;
    }
    return;
block_8:
    var_4 = arg0 + 0xB8;
    var_7 = 0;
    goto block_10;
block_9:
    var_4 = arg0 + 0xF0;
    var_7 = 1;
block_10:
    func_002B8618__002BA55C(var_4, (void *) arg0, (void *) arg1, var_7, (s32) fparg0, arg3, fparg1, fparg2, fparg3, fparg4, fparg5);
    goto block_12;
block_11:
    func_002B8618__002BA55C(arg0 + 0x128, (void *) arg0, (void *) arg1, 2, (s32) fparg0, arg3, fparg1, fparg2, fparg3, fparg4, fparg5);
block_12:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B9FFC", func_002BA55C);
#endif

extern "C" void *func_002BA624(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0xE4) != 0) {
        return arg0 + 0xB8;
    }
    if (M2C_FIELD(arg0, s8 *, 0x11C) == 0) {
        return arg0 + 0x128;
    }
    return arg0 + 0xF0;
}

struct E_002BA650 { s32 a; s32 b; char pad[0x24]; };
struct S_002BA650 { E_002BA650 e; s8 on; char pad2[0xB]; };
struct O_002BA650 { char pad[0xB8]; S_002BA650 s0, s1, s2; };
static inline void use_002BA650(s8 *) {}
extern "C" void func_002BA650(O_002BA650 *o) {
    s8 t;
    use_002BA650(&t);
    t = 0;
    E_002BA650 *p0 = &o->s0.e;
    if (o->s0.on) { o->s0.on = 0; t = 0; }
    E_002BA650 *p1 = &o->s1.e;
    if (o->s1.on) { o->s1.on = 0; }
    t = 0;
    E_002BA650 *p2 = &o->s2.e;
    if (o->s2.on) { o->s2.on = 0; }
    p0->b = 0;
    p1->b = 0;
    p2->b = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 86/86 seeds, cover 0.94 */
extern "C" s32 func_001E3EB4__002BA6A4(void *) __asm__("func_001E3EB4");
typedef u8 *(*vfn_002BA6A4)(u8 *, u8 *, s32, s32);
#define VC_002BA6A4(obj, vtp, off, x1) ((vfn_002BA6A4)*(void **)((vtp) + (off) + 4))((obj) + *(s16 *)((vtp) + (off)), (x1), parg2, parg3)

extern "C" s32 func_002BA6A4(u8 *p, u8 *q, s32 parg2, s32 parg3) {
    if (q == 0) return 0;
    if (q == VC_002BA6A4(p, *(u8 **)(p + 0x10), 0x60, q)) return 0;
    u8 *x = *(u8 **)(q + 4);
    if (VC_002BA6A4(x, *(u8 **)x, 0x80, x) == 0) return 0;
    if (func_001E3EB4__002BA6A4(q) != 0) return 0;
    u8 *a = VC_002BA6A4(q, *(u8 **)q, 0x288, x);
    if (a == VC_002BA6A4(p, *(u8 **)(p + 0x10), 0x60, x)) return 0;
    a = VC_002BA6A4(q, *(u8 **)q, 0x2d0, x);
    if (a == VC_002BA6A4(p, *(u8 **)(p + 0x10), 0x60, x)) return 0;
    if (*(s32 *)(*(u8 **)(q + 4) + 4) & 0x1000) return 1;
    u8 *t = VC_002BA6A4(p, *(u8 **)(p + 0x10), 0x60, x);
    u32 v = *(u32 *)(q + 0x24);
    u8 b = t[0x24];
    s32 r = 0;
    if (b != (v & 0xff) || b == 0) r = (*(u32 *)(t + 0x28) & 0xFFFFFF00 & v) != 0;
    return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B9FFC", func_002BA6A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* ghidra */
typedef s32 code__002BA80C(...);
extern "C" s32 func_002BA6A4__002BA80C(void *, void *) __asm__("func_002BA6A4");

extern "C" u32 func_002BA80C(s32 param_1,s32 param_2) {
  int iVar1;
  s32 lVar2;
  s32 uVar3;
  u32 uVar4;
  int *piVar5;
  
  if (param_2 != 0) {
    piVar5 = (int *)param_2;
    lVar2 = (**(code__002BA80C **)(*piVar5 + 0x17c))((int)piVar5 + (int)*(short *)(*piVar5 + 0x178));
    if (lVar2 != 0) {
      return 0;
    }
    lVar2 = (**(code__002BA80C **)(*piVar5 + 0x174))((int)piVar5 + (int)*(short *)(*piVar5 + 0x170));
    if (lVar2 == 0) {
      lVar2 = (**(code__002BA80C **)(*piVar5 + 0x20c))((int)piVar5 + (int)*(short *)(*piVar5 + 0x208));
      iVar1 = *piVar5;
      if (lVar2 != 0) {
        uVar3 = (**(code__002BA80C **)(iVar1 + 0x214))((int)piVar5 + (int)*(short *)(iVar1 + 0x210));
        uVar4 = func_002BA6A4__002BA80C(param_1,uVar3);
        return uVar4;
      }
      lVar2 = (**(code__002BA80C **)(iVar1 + 0xac))((int)piVar5 + (int)*(short *)(iVar1 + 0xa8));
      if (lVar2 == 0) {
        return 0;
      }
      return (u32)((piVar5[1] & 0x1000U) != 0);
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B9FFC", func_002BA80C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002B9FFC", func_002BA8E4);

INCLUDE_ASM("asm/nonmatchings/cod/002B9FFC", func_002BF470);

extern "C" M2C_UNK func_00457DD0(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_006839B0;

extern "C" void func_002BF754(void) {
    func_00457DD0(&D_006839B0, 2);
}

extern "C" M2C_UNK func_00457DD0(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_006839C0;

extern "C" void func_002BF778(void) {
    func_00457DD0(&D_006839C0, 2);
}
