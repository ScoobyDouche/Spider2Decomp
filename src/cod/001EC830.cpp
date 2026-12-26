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

#ifdef NON_MATCHING
/* equivalent: eq 665/665 seeds, cover 0.91; arm 24/24 states, cover 0.27 (drafted by LLM) */
extern "C" s32 func_00159BD0__001ECF58(void *) __asm__("func_00159BD0");
extern "C" s32 func_00159D2C__001ECF58(void *) __asm__("func_00159D2C");
extern "C" void func_0016D724__001ECF58(void *, s32, s32, f32, f32, f32) __asm__("func_0016D724");
extern "C" s32 func_001E6964__001ECF58(void *) __asm__("func_001E6964");
extern "C" f32 func_001E94F8__001ECF58(void *, f32) __asm__("func_001E94F8");
extern "C" void func_0030AD58__001ECF58(void *) __asm__("func_0030AD58");
extern "C" f32 func_0032205C__001ECF58(void *, s32) __asm__("func_0032205C");
extern "C" s32 func_0032235C__001ECF58(void *, s32) __asm__("func_0032235C");
extern "C" s32 func_003228C0__001ECF58(void *, s32) __asm__("func_003228C0");
extern "C" s32 func_0040FD8C__001ECF58(void *) __asm__("func_0040FD8C");
extern "C" f32 D_00632790__001ECF58 __asm__("D_00632790");
extern "C" f32 D_00632794__001ECF58 __asm__("D_00632794");
extern "C" f32 D_00632798__001ECF58 __asm__("D_00632798");
extern "C" f32 D_0063279C__001ECF58 __asm__("D_0063279C");
extern "C" f32 D_006327A0__001ECF58 __asm__("D_006327A0");

extern "C" f32 func_001ECF58(void *thisp, f32 arg) {
    u8 *self = (u8 *)thisp;
    u8 *vt;
    f32 result;

    if (*(s32 *)(*(u8 **)(self + 0x100) + 0x38) == 1) {
        vt = *(u8 **)(self + 0x10);
        if (((s32 (*)(void *))*(u32 *)(vt + 0x284))(self + *(s16 *)(vt + 0x280)) == 0) {
            *(s32 *)(*(u8 **)(self + 0x100) + 0x2C) = 0;
        }
    }

    result = func_001E94F8__001ECF58(self, arg);

    vt = *(u8 **)(self + 0x10);
    if (((s32 (*)(void *))*(u32 *)(vt + 0x264))(self + *(s16 *)(vt + 0x260)) != 0) {
        return result;
    }
    if (func_0040FD8C__001ECF58(*(u8 **)(self + 0x100) + 0x5C) == 0) {
        return result;
    }

    if (*(s32 *)(self + 0xC8) == 5) {
        vt = *(u8 **)(self + 0x10);
        if (((s32 (*)(void *))*(u32 *)(vt + 0x274))(self + *(s16 *)(vt + 0x270)) != 0) {
            if (func_0040FD8C__001ECF58(*(u8 **)(self + 0x100) + 0x5C) != 0) {
                u8 *e = (u8 *)func_001E6964__001ECF58(*(u8 **)(self + 0x100));
                u8 *evt = *(u8 **)(e + 0x10);
                if (((s32 (*)(void *))*(u32 *)(evt + 0xDC))(e + *(s16 *)(evt + 0xD8)) != 0) {
                    if (func_0032205C__001ECF58(*(u8 **)(self + 0x100) + 0x54, 0) <= D_00632790__001ECF58) {
                        f32 *a = (f32 *)func_0032235C__001ECF58(*(u8 **)(self + 0x100) + 0x54, 0);
                        f32 *b = (f32 *)func_00159D2C__001ECF58(self);
                        if (0.0f < a[0] * b[0] + a[1] * b[1] + a[2] * b[2]) {
                            void *target = (void *)func_001E6964__001ECF58(*(u8 **)(self + 0x100));
                            u8 *r = (u8 *)func_0040FD8C__001ECF58(*(u8 **)(self + 0x100) + 0x5C);
                            func_0016D724__001ECF58(target, *(s32 *)(r + 0x38), 3, *(f32 *)(self + 0x13C), D_00632794__001ECF58, D_00632798__001ECF58);
                        }
                    }
                }
            }
        }
    }

    if (*(f32 *)(self + 0x110) <= 0.0f) {
        s32 flags = *(s32 *)(*(u8 **)(self + 0x100) + 0x50);
        if (flags < 0 || (flags & 0x40000000) != 0) {
            u8 *p;
            s32 over;

            vt = *(u8 **)(self + 0x10);
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            if (*(s32 *)(p + 8) & 0x10000000) {
                func_0030AD58__001ECF58(p);
            }
            over = D_0063279C__001ECF58 < *(f32 *)(*(u8 **)(p + 0x30) + 0x14);
            if (!over) {
                u8 *s = (u8 *)func_00159BD0__001ECF58(self);
                u8 *t = (u8 *)func_003228C0__001ECF58(*(u8 **)(self + 0x100) + 0x54, 0);
                if (!(__builtin_fabsf(*(f32 *)(s + 4) - *(f32 *)(t + 4)) < D_006327A0__001ECF58)) {
                    return result;
                }
            }
            vt = *(u8 **)(self + 0x10);
            ((void (*)(void *))*(u32 *)(vt + 0x2CC))(self + *(s16 *)(vt + 0x2C8));
        }
    }

    return result;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EC830", func_001ECF58);
#endif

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
