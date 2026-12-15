#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001F9AD8", func_001F9AD8);

extern "C" void func_001FA894(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xEA) = 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 25/25 seeds, cover 0.94 */
extern "C" void func_00106CC4__001FA8A0(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_0025ADC0__001FA8A0(void *, s32, s32, s32, f32) __asm__("func_0025ADC0");
extern "C" void func_002B3158__001FA8A0(void *, s32, s32, s32) __asm__("func_002B3158");
extern "C" void func_00301E0C__001FA8A0(u8 *, s32, s32) __asm__("func_00301E0C");
extern "C" void func_003B2608__001FA8A0(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_0040FD8C__001FA8A0(void *, s32, s32, s32) __asm__("func_0040FD8C");
extern "C" u8 D_00632F28__001FA8A0[] __asm__("D_00632F28");
extern "C" f32 D_00632F40__001FA8A0 __asm__("D_00632F40");
typedef u8 *(*vfn_001FA8A0)(u8 *, s32, s32, s32);
#define VC_001FA8A0(obj, vtp, off) ((vfn_001FA8A0)*(void **)((vtp) + (off) + 4))((obj) + *(s16 *)((vtp) + (off)), r5, r6, r7)

extern "C" void func_001FA8A0(u8 *p, s32 parg1, s32 parg2, s32 parg3) {
    u8 fr[0x20] __attribute__((aligned(16)));
    s32 r5 = parg1, r6 = parg2, r7 = parg3;
    func_002B3158__001FA8A0(p, r5, r6, r7);
    if (*(s8 *)(p + 0x108) != 0) {
        u8 *q = VC_001FA8A0(p, *(u8 **)(p + 0x10), 0x60);
        func_003B2608__001FA8A0(fr, D_00632F28__001FA8A0, 1);
        func_00106CC4__001FA8A0(q, fr, 9, 0xA09, 0, 0, 0, 0, 1);
        r5 = (s32)fr; r6 = 9; r7 = 0xA09;
    }
    u8 *x = *(u8 **)(p + 0x104);
    if (x != 0) {
        func_0025ADC0__001FA8A0(x, r5, r6, r7, D_00632F40__001FA8A0);
        *(s32 *)(p + 0x104) = 0;
    }
    u8 *o = VC_001FA8A0(p, *(u8 **)(p + 0x10), 0x60);
    u8 *vt = *(u8 **)o;
    r5 = *(s32 *)(vt + 0x284);
    if (VC_001FA8A0(o, vt, 0x280) != 0) {
        u8 *o2 = VC_001FA8A0(p, *(u8 **)(p + 0x10), 0x60);
        vt = *(u8 **)o2;
        r5 = 1; r6 = 1; r7 = *(s32 *)(vt + 0x2b4);
        VC_001FA8A0(o2, vt, 0x2b0);
    }
    if (*(s32 *)(p + 0xb0) != 0) {
        u8 *t = func_0040FD8C__001FA8A0(p + 0xb0, r5, r6, r7);
        if (t == 0) { p[0x109] = 0; return; }
        if (VC_001FA8A0(t, *(u8 **)t, 0x228) != 0) {
            u8 *u = VC_001FA8A0(t, *(u8 **)t, 0x230);
            if (*(u8 **)(u + 0xf4) == p + 0x78) {
                p[0xa8] = 0;
                func_00301E0C__001FA8A0(u, 2, 0);
                r5 = 2; r6 = 0;
            }
        }
        if (*(s8 *)(p + 0x109) != 0) {
            r5 = 7;
            VC_001FA8A0(t, *(u8 **)t, 0x470);
        }
    }
    p[0x109] = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001F9AD8", func_001FA8A0);
#endif

/* m2c --context */
extern "C" void func_002B1EF8__001FAA48(void *, s32) __asm__("func_002B1EF8");
extern "C" void func_001FAA48(void *arg0, s32 arg1) {
    void *temp_2;

    func_002B1EF8__001FAA48(arg0, arg1);
    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, f32 *, 0xD0) = (f32) M2C_FIELD(arg0, f32 *, 0xD4);
    M2C_FIELD(arg0, s8 *, 0x108) = 0;
    M2C_FIELD(arg0, s8 *, 0x109) = 0;
    M2C_FIELD(temp_2, void (**)(void *), 0x19C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x198));
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, f32 *, 0xF0) = 0.5f;
    M2C_FIELD(arg0, f32 *, 0xF4) = 0.5f;
}

#ifdef NON_MATCHING
/* equivalent: eq 27/27 seeds, cover 0.93 */
/* hand repair: vcalls get the original's path-dependent a1..a3; func_0025ADC0(p->0x104, float) */
extern "C" f32 D_00632F48__001FAAA8 __asm__("D_00632F48");
extern "C" void func_0025ADC0__001FAAA8(void *, f32) __asm__("func_0025ADC0");
extern "C" void func_002B25A8__001FAAA8(void *, s32) __asm__("func_002B25A8");
extern "C" void func_00301E0C__001FAAA8(void *, s32, s32) __asm__("func_00301E0C");
extern "C" u8 *func_0040FD8C__001FAAA8(void *) __asm__("func_0040FD8C");
typedef u8 *(*vf_001FAAA8)(void *, s32, s32, s32);

extern "C" void func_001FAAA8(u8 *p, s32 a1, s32 parg2, s32 parg3) {
    s32 r6 = parg2, r7 = parg3;
    u8 *vt = *(u8 **)(p + 0x10);
    u8 *o = ((vf_001FAAA8)*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), a1, parg2, parg3);
    vt = *(u8 **)o;
    if (((vf_001FAAA8)*(void **)(vt + 0x284))(o + *(s16 *)(vt + 0x280), 0, parg2, parg3) != 0) {
        vt = *(u8 **)(p + 0x10);
        o = ((vf_001FAAA8)*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), 0, parg2, parg3);
        vt = *(u8 **)o;
        void *fn = *(void **)(vt + 0x2b4);
        ((vf_001FAAA8)fn)(o + *(s16 *)(vt + 0x2b0), 1, 1, 0);
        r6 = 1; r7 = (s32)fn;
    }
    if (*(s32 *)(p + 0xb0) != 0) {
        u8 *q = func_0040FD8C__001FAAA8(p + 0xb0);
        if (q == 0) { *(u8 *)(p + 0x109) = 0; goto tail; }
        vt = *(u8 **)q;
        if (((vf_001FAAA8)*(void **)(vt + 0x22c))(q + *(s16 *)(vt + 0x228), 0, r6, r7) != 0) {
            vt = *(u8 **)q;
            u8 *u = ((vf_001FAAA8)*(void **)(vt + 0x234))(q + *(s16 *)(vt + 0x230), 0, r6, r7);
            if (*(u8 **)(u + 0xf4) == p + 0x78) {
                *(u8 *)(p + 0xa8) = 0;
                func_00301E0C__001FAAA8(u, 2, 0);
                r6 = 0;
            }
        }
        if (*(s8 *)(p + 0x109) != 0) {
            vt = *(u8 **)q;
            ((vf_001FAAA8)*(void **)(vt + 0x474))(q + *(s16 *)(vt + 0x470), 7, r6, r7);
        }
    }
    *(u8 *)(p + 0x109) = 0;
tail:
    if (*(void **)(p + 0x104) != 0) {
        func_0025ADC0__001FAAA8(*(void **)(p + 0x104), D_00632F48__001FAAA8);
        *(u32 *)(p + 0x104) = 0;
    }
    func_002B25A8__001FAAA8(p, a1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001F9AD8", func_001FAAA8);
#endif

extern "C" M2C_UNK func_002B399C();

extern "C" void func_001FABFC(void) {
    func_002B399C();
}

extern "C" M2C_UNK func_002B3A00();

extern "C" void func_001FAC18(void *arg0) {
    func_002B3A00();
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
}

/* m2c --context */
extern "C" void func_001395AC__001FAC40(void *, s32) __asm__("func_001395AC");
extern "C" void func_001FAC40(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__001FAC40(var_4, 0x10);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__001FACA8(void *, s32) __asm__("func_001395AC");
extern "C" void func_001FACA8(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__001FACA8(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__001FAD10(void *, s32) __asm__("func_001395AC");
extern "C" void func_001FAD10(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__001FAD10(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00632F50);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00633110);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006333E8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006336C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006336E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006337E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006338D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006339C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00633AE0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00633DB8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634088);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006340C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006341A8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634270);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634338);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006344C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634658);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634720);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006347E8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006348B0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634978);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634A98);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634BB8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634D78);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634F38);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006350D8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635298);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635458);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635618);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006357B8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635958);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635AF8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635C98);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635E38);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635FF8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00636198);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00636358);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006364F8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00636698);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00636838);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006369F8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00636BB8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00636D78);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00636F38);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006370E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00637280);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00637420);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006375D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00637770);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00637910);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00637AC0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00637C60);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00637D58);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00638050);
