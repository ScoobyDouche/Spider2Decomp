#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001EC830", func_001EC830);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
typedef s32 code_001ECDF4(s32);
typedef s32 code2_001ECDF4(s32, s32);
extern "C" void func_00104D80__001ECDF4(void *, s32) __asm__("func_00104D80");
extern "C" void func_00144D38__001ECDF4(void *, f32) __asm__("func_00144D38");
extern "C" void func_001E8CC4__001ECDF4(void *, s32) __asm__("func_001E8CC4");
#define VT(p) (*(int *)((int)(p) + 0x10))
#define VC(p, o) (**(code_001ECDF4 **)(VT(p) + (o)))((int)(p) + (int)*(short *)(VT(p) + (o) - 4))
extern "C" void func_001ECDF4(void *param_1,s32 param_2) {
  int iVar1;
  int *piVar2;
  if ((*(u32 *)(VC(param_1, 0x6c) + 8) & 0x40000) == 0) {
    piVar2 = (int *)VC(param_1, 0x6c);
    (**(code2_001ECDF4 **)(*piVar2 + 0x474))((int)piVar2 + (int)*(short *)(*piVar2 + 0x470),0);
  }
  func_00104D80__001ECDF4((void *)VC(param_1, 100),0);
  if (*(int *)(VC(param_1, 100) + 0x44) != 0) {
    func_00144D38__001ECDF4(*(void **)(VC(param_1, 100) + 0x44),1.0f);
  }
  *(u8 *)((int)param_1 + 0x164) = 0;
  func_001E8CC4__001ECDF4(param_1,param_2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EC830", func_001ECDF4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 func_003222CC__001ECEE8(s32, s32) __asm__("func_003222CC");
extern "C" s32 func_0040FD8C__001ECEE8(s32) __asm__("func_0040FD8C");
extern "C" s32 func_001ECEE8(char *p) {
    s32 r = 0; f32 f;
    if (func_0040FD8C__001ECEE8(*(s32 *)(p + 0x100) + 0x5C) != 0 && (f = fabsf(func_003222CC__001ECEE8(*(s32 *)(p + 0x100) + 0x54, 0)), f < 4.0f)) r = 1;
    return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EC830", func_001ECEE8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001EC830", func_001ECF58);

INCLUDE_ASM("asm/nonmatchings/cod/001EC830", func_001ED224);

extern "C" void func_001EF1F0(void *arg0, f32 fparg0) {
    if (M2C_FIELD(arg0, f32 *, 0x118) < fparg0) {
        M2C_FIELD(arg0, f32 *, 0x118) = fparg0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 69/69 seeds, cover 0.95 */
extern "C" f32 D_006327E4__001EF20C __asm__("D_006327E4");
extern "C" s32 func_0058E6C8__001EF20C() __asm__("func_0058E6C8");

extern "C" s32 func_001EF20C(u8 *self) {
    f32 *w = (f32 *)(self + 0x124);
    s32 r;
    if (w == 0) {
        r = -1;
    } else {
        f32 sum = 0.0f;
        f32 *p = w;
        s32 i;
        for (i = 4; i >= 0; i--, p++) {
            if (0.0f < *p) sum += *p;
        }
        r = -1;
        if (0.0f < sum) {
            f32 t = sum * ((f32)func_0058E6C8__001EF20C() * D_006327E4__001EF20C);
            f32 acc = 0.0f;
            for (i = 0; i < 5; i++, w++) {
                if (0.0f < *w) {
                    acc += *w;
                    if (t <= acc) { r = i; goto done; }
                }
            }
            r = -1;
        }
    }
done:
    return r > -1 ? r : 5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EC830", func_001EF20C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001EC830", D_006327E8);
