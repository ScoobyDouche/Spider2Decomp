#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002AFA6C);

#ifdef NON_MATCHING
/* equivalent: eq 18/18 seeds, cover 0.89 */
extern "C" void func_001C0A84__002AFCDC(void *) __asm__("func_001C0A84");
extern "C" void func_00308AFC__002AFCDC(s32, s32, s32, s32) __asm__("func_00308AFC");
extern "C" s32 func_004100D4__002AFCDC(void *) __asm__("func_004100D4");
extern "C" u8 *func_00419D04__002AFCDC(s32 *) __asm__("func_00419D04");

static inline u8 *vc_002AFCDC(u8 *self, s32 slot) {
    u8 *vt = *(u8 **)(self + 0x10);
    return ((u8 *(*)(u8 *))*(void **)(vt + slot + 4))(self + *(s16 *)(vt + slot));
}

extern "C" void func_002AFCDC(u8 *self, s32 parg1, s32 parg2, s32 parg3) {
    u8 *o, *vt;
    s32 h;
    void *fn;

    vt = *(u8 **)(self + 0x10);
    o = ((u8 *(*)(u8 *, s32, s32, s32))*(void **)(vt + 0x6C))(self + *(s16 *)(vt + 0x68), parg1, parg2, parg3);
    vt = *(u8 **)o;
    fn = *(void **)(vt + 0x474);
    ((void (*)(u8 *, s32, void *, s32))fn)(o + *(s16 *)(vt + 0x470), 0xE, fn, parg3);
    if (func_004100D4__002AFCDC(self + 0x2C) != 0) {
        func_00308AFC__002AFCDC(func_004100D4__002AFCDC(self + 0x2C), 0, 1, 1);
    }
    *(s32 *)(self + 0x2C) = 0;
    o = vc_002AFCDC(self, 0x68);
    vt = *(u8 **)o;
    fn = *(void **)(vt + 0x48C);
    h = ((s32 (*)(u8 *, s32, void *))fn)(o + *(s16 *)(vt + 0x488), 0, fn);
    o = func_00419D04__002AFCDC(&h);
    if (o != 0) {
        vt = *(u8 **)(o + 0x70);
        ((void (*)(u8 *, u8 *, f32))*(void **)(vt + 0x1C))(o + *(s16 *)(vt + 0x18), o, 0.0f);
    }
    if (*(s32 *)(*(u8 **)(vc_002AFCDC(self, 0x60) + 0x44) + 0xC) == 3) {
        *(u8 *)(*(u8 **)(vc_002AFCDC(self, 0x60) + 0x44) + 0x1EE5) = 0;
    }
    func_001C0A84__002AFCDC(self);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002AFCDC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002AFE08);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__002B00EC(...);
extern "C" u32 D_00644328__002B00EC __asm__("D_00644328");
extern "C" u32 D_0064432C__002B00EC __asm__("D_0064432C");
extern "C" u32 D_00644330__002B00EC __asm__("D_00644330");
extern "C" u32 D_00644334__002B00EC __asm__("D_00644334");
extern "C" u32 D_00644338__002B00EC __asm__("D_00644338");
extern "C" void func_002B0190__002B00EC() __asm__("func_002B0190");

extern "C" s32 func_002B00EC(s32 param_1) {
  u32 uVar1;
  int iVar2;
  
  uVar1 = D_00644328__002B00EC;
  iVar2 = (int)param_1;
  *(u8 *)(iVar2 + 0x20) = 0;
  *(u32 *)(iVar2 + 0x14) = uVar1;
  *(u32 *)(iVar2 + 4) = uVar1;
  uVar1 = D_0064432C__002B00EC;
  *(u32 *)(iVar2 + 0x1c) = 0;
  *(u32 *)(iVar2 + 8) = uVar1;
  *(u32 *)(iVar2 + 0xc) = D_00644330__002B00EC;
  *(u32 *)(iVar2 + 0x10) = D_00644334__002B00EC;
  *(u32 *)(iVar2 + 0x18) = D_00644338__002B00EC;
  func_002B0190__002B00EC();
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B00EC);
#endif

extern "C" void func_002B0190(void);

extern "C" void func_002B0170(s32 *arg0, s32, s32 arg2) {
    *arg0 = arg2;
    func_002B0190();
}

extern "C" void func_002B0190(void) {
}

extern "C" void func_002B0198(void) {
}

extern "C" void func_002B01A0(void) {
    func_002B0198();
}

extern "C" M2C_UNK func_003C7EF0(s32);

extern "C" void func_002B01BC(s32 arg0, s32 arg1) {
    func_002B0198();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/002AFA6C", D_00644340);

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0200);

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0404);

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0534);

INCLUDE_RODATA("asm/nonmatchings/cod/002AFA6C", D_00644388);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" void func_002B0970__002B08D0(void *) __asm__("func_002B0970");
extern "C" s32 *func_002B08D0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    void *temp_2;

    M2C_FIELD(arg0, f32 *, 4) = 0.0f;
    temp_f0 = M2C_FIELD(arg0, f32 *, 4);
    temp_2 = arg0 + 8;
    M2C_FIELD(temp_2, f32 *, 8) = 1.0f;
    M2C_FIELD(temp_2, f32 *, 4) = temp_f0;
    M2C_FIELD(arg0, f32 *, 8) = temp_f0;
    temp_f1 = M2C_FIELD(temp_2, f32 *, 8);
    if (temp_f1 < temp_f0) {
        M2C_FIELD(arg0, f32 *, 8) = temp_f1;
    }
    temp_f1_2 = M2C_FIELD(temp_2, f32 *, 4);
    if (M2C_FIELD(arg0, f32 *, 8) < temp_f1_2) {
        M2C_FIELD(arg0, f32 *, 8) = temp_f1_2;
    }
    func_002B0970__002B08D0(arg0);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B08D0);
#endif

extern "C" M2C_UNK func_003C7EF0__002B094C(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_002B094C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__002B094C(arg0, temp_5);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *D_00608314__002B0970 __asm__("D_00608314");

extern "C" void func_002B0970(void *arg0) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    void *temp_6;

    temp_6 = arg0 + 8;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 5;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp_f1 = (f32) M2C_FIELD(M2C_FIELD(D_00608314__002B0970, void **, 0x138), s32 *, 0x73C);
    M2C_FIELD(arg0, f32 *, 0x1C) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(M2C_FIELD(D_00608314__002B0970, void **, 0x138), s32 *, 0x740);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(M2C_FIELD(D_00608314__002B0970, void **, 0x138), s32 *, 0x744);
    temp_f0 = M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = temp_f1;
    if (temp_f1 < temp_f0) {
        M2C_FIELD(temp_6, f32 *, 8) = temp_f0;
        M2C_FIELD(temp_6, f32 *, 4) = temp_f1;
    }
    temp_f1_2 = M2C_FIELD(temp_6, f32 *, 8);
    if (temp_f1_2 < M2C_FIELD(arg0, f32 *, 8)) {
        M2C_FIELD(arg0, f32 *, 8) = temp_f1_2;
    }
    temp_f1_3 = M2C_FIELD(temp_6, f32 *, 4);
    if (M2C_FIELD(arg0, f32 *, 8) < temp_f1_3) {
        M2C_FIELD(arg0, f32 *, 8) = temp_f1_3;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0970);
#endif

extern "C" M2C_UNK func_002B0970__ext() __asm__("func_002B0970");

extern "C" M2C_UNK func_002B0970__002B0A30(void *) __asm__("func_002B0970");
extern "C" void func_002B0A30(void *arg0, s32, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    func_002B0970__002B0A30(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 154/154 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_003756D4__002B0A4C(void *) __asm__("func_003756D4");
extern "C" void func_00375730__002B0A4C(void *, s32) __asm__("func_00375730");
extern "C" M2C_UNK D_005E20A8__002B0A4C __asm__("D_005E20A8");

extern "C" void func_002B0A4C(void *arg0) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    s32 temp_5;
    s32 temp_5_2;
    s32 var_3;
    void *temp_17;

    temp_f1 = M2C_FIELD(arg0, f32 *, 8);
    temp_17 = arg0 + 8;
    if (M2C_FIELD(arg0, f32 *, 0x34) < temp_f1) {
        temp_5 = M2C_FIELD(arg0, s32 *, 0x28);
        var_3 = 1;
        if (temp_f1 != M2C_FIELD(((temp_5 * 4) + arg0), f32 *, 0x1C)) {
            var_3 = 0;
        }
        if (var_3 != 0) {
            temp_5_2 = temp_5 + 1;
            if (temp_5 < M2C_FIELD(arg0, s32 *, 0x2C)) {
                M2C_FIELD(arg0, s32 *, 0x28) = temp_5_2;
                func_00375730__002B0A4C(*M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__002B0A4C; sm2_s; }), void ***, 0x18), temp_5_2);
                M2C_FIELD(arg0, f32 *, 8) = 0.0f;
                temp_f0 = M2C_FIELD(temp_17, f32 *, 8);
                if (temp_f0 < 0.0f) {
                    M2C_FIELD(arg0, f32 *, 8) = temp_f0;
                }
                temp_f1_2 = M2C_FIELD(temp_17, f32 *, 4);
                if (M2C_FIELD(arg0, f32 *, 8) < temp_f1_2) {
                    M2C_FIELD(arg0, f32 *, 8) = temp_f1_2;
                }
                M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
            }
        }
        M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg0, f32 *, 8);
        func_003756D4__002B0A4C(*M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__002B0A4C; sm2_s; }), void ***, 0x18));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0A4C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00375714__002B0B34(void *) __asm__("func_00375714");
extern "C" void **D_005E20C0__002B0B34 __asm__("D_005E20C0");

extern "C" void func_002B0B34(void *arg0, s32 arg1, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    void *temp_2;

    if (!(fparg0 > 0.0001f)) {
        goto block_14;
    }
    if (M2C_SFIELD(M2C_SFIELD(arg0, void **, 0x38), s8 *, 0x584) == 0) {
        goto block_3;
    }
    if (arg1 == 0) {
        goto block_14;
    }
block_3:
    temp_f0 = M2C_SFIELD(arg0, f32 *, 8);
    temp_2 = arg0 + 8;
    temp_f1 = temp_f0 + fparg0;
    M2C_SFIELD(arg0, f32 *, 8) = temp_f1;
    temp_f0_2 = M2C_SFIELD(temp_2, f32 *, 8);
    if (!(temp_f0_2 < temp_f1)) {
        goto block_5;
    }
    M2C_SFIELD(arg0, f32 *, 8) = temp_f0_2;
block_5:
    temp_f1_2 = M2C_SFIELD(temp_2, f32 *, 4);
    if (!(M2C_SFIELD(arg0, f32 *, 8) < temp_f1_2)) {
        goto block_7;
    }
    M2C_SFIELD(arg0, f32 *, 8) = temp_f1_2;
block_7:
    if (arg1 != 0) {
        goto block_9;
    }
    goto block_11;
block_9:
    M2C_SFIELD(arg0, f32 *, 0x34) = (f32) (M2C_SFIELD(arg0, f32 *, 0x34) + fparg0);
    goto block_13;
block_11:
    if (M2C_SFIELD(arg0, f32 *, 8) == (f32) (s32) temp_f0) {
        goto block_14;
    }
    func_00375714__002B0B34(*D_005E20C0__002B0B34);
block_13:
block_14:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0B34);
#endif

/* m2c --context */
extern "C" void func_00375730__002B0C00(void *, s32) __asm__("func_00375730");
extern "C" void **D_005E20C0__002B0C00 __asm__("D_005E20C0");

extern "C" void func_002B0C00(void *arg0, s32 arg1, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    s32 temp_5;
    s32 temp_5_2;
    void *temp_17;

    temp_17 = arg0 + 8;
    temp_f0 = M2C_FIELD(arg0, f32 *, 8) - fparg0;
    M2C_FIELD(arg0, f32 *, 8) = temp_f0;
    temp_f1 = M2C_FIELD(temp_17, f32 *, 8);
    if (temp_f1 < temp_f0) {
        M2C_FIELD(arg0, f32 *, 8) = temp_f1;
    }
    if (M2C_FIELD(arg0, f32 *, 8) < M2C_FIELD(temp_17, f32 *, 4)) {
        M2C_FIELD(arg0, f32 *, 8) = M2C_FIELD(temp_17, f32 *, 4);
    }
    if (M2C_FIELD(arg0, f32 *, 0x34) > M2C_FIELD(arg0, f32 *, 8)) {
        M2C_FIELD(arg0, f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 8);
    }
    if (M2C_FIELD(arg0, f32 *, 8) == 0.0f) {
        temp_5_2 = M2C_FIELD(arg0, s32 *, 0x28);
        if (temp_5_2 > 0) {
            temp_5_2 -= 1;
            M2C_FIELD(arg0, s32 *, 0x28) = temp_5_2;
            func_00375730__002B0C00(*D_005E20C0__002B0C00, temp_5_2);
            temp_f1_4 = M2C_FIELD(temp_17, f32 *, 4);
            temp_f0_2 = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x28) * 4) + arg0), f32 *, 0x1C);
            M2C_FIELD(temp_17, f32 *, 8) = temp_f0_2;
            if (temp_f0_2 < temp_f1_4) {
                M2C_FIELD(temp_17, f32 *, 8) = temp_f1_4;
                M2C_FIELD(temp_17, f32 *, 4) = temp_f0_2;
            }
            if (M2C_FIELD(arg0, f32 *, 8) > M2C_FIELD(temp_17, f32 *, 8)) {
                M2C_FIELD(arg0, f32 *, 8) = M2C_FIELD(temp_17, f32 *, 8);
            }
            if (M2C_FIELD(arg0, f32 *, 8) < M2C_FIELD(temp_17, f32 *, 4)) {
                M2C_FIELD(arg0, f32 *, 8) = M2C_FIELD(temp_17, f32 *, 4);
            }
            temp_f0_3 = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x28) * 4) + arg0), f32 *, 0x1C);
            M2C_FIELD(arg0, f32 *, 8) = temp_f0_3;
            temp_f1_7 = M2C_FIELD(temp_17, f32 *, 8);
            if (temp_f1_7 < temp_f0_3) {
                M2C_FIELD(arg0, f32 *, 8) = temp_f1_7;
            }
            if (M2C_FIELD(arg0, f32 *, 8) < M2C_FIELD(temp_17, f32 *, 4)) {
                M2C_FIELD(arg0, f32 *, 8) = M2C_FIELD(temp_17, f32 *, 4);
            }
            M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg0, f32 *, 8);
        }
    }
}

struct R002B0D58 { f32 cur, min, max; };
struct T002B0D58 { s32 state; f32 t; R002B0D58 r; char pad[4]; f32 speed; char pad2[0x1C]; char *owner; };
extern "C" void func_002B0D58(T002B0D58 *p, f32 dt) {
    char *o = p->owner;
    switch (p->state) {
    case 0:
        if (o[0x584] == 0) {
            R002B0D58 *r = &p->r;
            p->r.cur = p->r.cur - p->speed * dt;
            if (r->max < p->r.cur) p->r.cur = r->max;
            if (p->r.cur < r->min) p->r.cur = r->min;
        }
        break;
    case 1:
        p->t = p->t - dt;
        if (p->t < 0.0f) p->t = 0.0f;
        if (p->t <= 0.0f) p->state = 0;
        break;
    case 2:
        break;
    }
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2 on to func_001C87AC explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001C87AC__002B0E08(void *, s32, s32) __asm__("func_001C87AC");
extern "C" void func_00301784__002B0E08(void *) __asm__("func_00301784");
extern "C" void func_003B23C4__002B0E08(s32, M2C_UNK *) __asm__("func_003B23C4");
extern "C" void func_003B2608__002B0E08(s32, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" void func_00457A7C__002B0E08(s32) __asm__("func_00457A7C");
extern "C" void func_00457E60__002B0E08(s32, M2C_UNK *) __asm__("func_00457E60");
extern "C" s32 D_005E1CB8__002B0E08 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00643888__002B0E08 __asm__("D_00643888");
extern "C" M2C_UNK D_006438D8__002B0E08 __asm__("D_006438D8");
extern "C" M2C_UNK D_006472C8__002B0E08 __asm__("D_006472C8");
extern "C" M2C_UNK D_00684030__002B0E08 __asm__("D_00684030");

extern "C" void *func_002B0E08(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_16;
    s32 temp_18;
    s32 temp_19;

    temp_16 = arg0 + 0x58;
    temp_18 = arg0 + 0xB8;
    temp_19 = arg0 + 0xC4;
    func_001C87AC__002B0E08(arg0, arg1, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006472C8__002B0E08;
    func_003B2608__002B0E08(temp_16, &D_006438D8__002B0E08, 0x2C);
    func_00301784__002B0E08(arg0 + 0x78);
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    func_00457A7C__002B0E08(temp_18);
    func_00457A7C__002B0E08(temp_19);
    M2C_FIELD(arg0, s8 *, 0xE4) = 0;
    M2C_FIELD(arg0, s8 *, 0xE5) = 0;
    M2C_FIELD(arg0, s8 *, 0xE6) = 0;
    M2C_FIELD(arg0, s8 *, 0xE7) = 0;
    M2C_FIELD(arg0, s8 *, 0xE8) = 0;
    M2C_FIELD(arg0, s8 *, 0xE9) = 0;
    M2C_FIELD(arg0, s8 *, 0xEA) = 0;
    M2C_FIELD(arg0, s8 *, 0xEB) = 0;
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s8 *, 0xED) = 0;
    M2C_FIELD(arg0, s8 *, 0xEE) = 0;
    if (D_005E1CB8__002B0E08 == 0) {
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
        M2C_FIELD(arg0, f32 *, 0xD4) = 2.0f;
        M2C_FIELD(arg0, f32 *, 0xD8) = 0.25f;
        if ((s32) (temp_16) != (s32) (&D_00684030__002B0E08)) {
            func_003B23C4__002B0E08(temp_16, &D_00684030__002B0E08);
        }
        M2C_FIELD(arg0, f32 *, 0xDC) = 0.25f;
        M2C_FIELD(arg0, s8 *, 0xE7) = 1;
        M2C_FIELD(arg0, s8 *, 0xE5) = 0;
        M2C_FIELD(arg0, s8 *, 0xE6) = 0;
        M2C_FIELD(arg0, s8 *, 0xE4) = 0;
        func_00457E60__002B0E08(temp_18, &D_00643888__002B0E08);
        func_00457E60__002B0E08(temp_19, &D_00643888__002B0E08);
        M2C_FIELD(arg0, s8 *, 0xE9) = 0;
        M2C_FIELD(arg0, s8 *, 0xEA) = 0;
        M2C_FIELD(arg0, s8 *, 0xEB) = 0;
        M2C_FIELD(arg0, s8 *, 0xEC) = 0;
        M2C_FIELD(arg0, s32 *, 0xE0) = 0;
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0E08);
#endif

extern "C" M2C_UNK func_001C8888(void *, s32);
extern "C" s32 func_0040FE40(void *);
extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" M2C_UNK func_00457DD0(void *, M2C_UNK);
extern "C" s32 D_005E1CB8;
extern "C" s32 D_005E2710;
extern "C" M2C_UNK D_006472C8;

extern "C" void func_002B0F64(void *arg0, s32 arg1) {
    s32 temp_2;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006472C8;
    if (D_005E1CB8 == 0) {
        temp_2 = func_0040FE40(arg0 + 0xAC);
        if (temp_2 != 0) {
            func_00430ACC(D_005E2710 + 0xA8, temp_2);
        }
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    }
    func_00457DD0(arg0 + 0xC4, 2);
    func_00457DD0(arg0 + 0xB8, 2);
    func_001C8888(arg0, arg1);
}

/* m2c --context */
extern "C" void func_0030C9E8__002B0FF0(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_0030CCD8__002B0FF0(void *, void *) __asm__("func_0030CCD8");
extern "C" s32 func_00324558__002B0FF0(void *, s32, s32) __asm__("func_00324558");
extern "C" M2C_UNK func_0030AD58__002B0FF0(s32) __asm__("func_0030AD58");

extern "C" void func_002B0FF0(void *arg0, void *arg1) {
    s32 temp_2;
    void *var_16;
    void *var_4;

    temp_2 = func_00324558__002B0FF0(arg1, (s32) (arg0 + 0x10), 1);
    if (temp_2 != 0) {
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__002B0FF0(temp_2);
        }
        func_0030C9E8__002B0FF0(arg0, M2C_FIELD(temp_2, void **, 0x30));
    } else {
        if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
            func_0030AD58__002B0FF0((s32) arg1);
        }
        func_0030CCD8__002B0FF0(arg0, M2C_FIELD(arg1, s32 *, 0x30) + 0x30);
    }
    var_16 = M2C_FIELD(arg0, void **, 0x40);
    if (var_16 != NULL) {
        var_4 = var_16;
        do {
            func_002B0FF0(var_4, arg1);
            var_16 = M2C_FIELD(var_16, void **, 0x44);
            var_4 = var_16;
        } while (var_16 != NULL);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/002AFA6C", D_006443C8);

INCLUDE_RODATA("asm/nonmatchings/cod/002AFA6C", D_006443D8);

INCLUDE_RODATA("asm/nonmatchings/cod/002AFA6C", D_006443E0);

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B10B8);

#ifndef SM2_PORT
__asm__(".section .rodata\n"
        "dlabel D_00644410\n"
        "    .float 1001.150024\n"
        "enddlabel D_00644410\n"
        "dlabel D_00644414\n"
        "    .float 4.550000191\n"
        "enddlabel D_00644414\n"
        ".section .text");
#endif
struct I_2B1C6C { virtual void _v0();virtual void _v1();virtual void _v2();virtual void _v3();virtual void _v4();virtual void _v5();virtual void _v6();virtual void _v7();virtual void _v8();virtual void _v9();virtual void _v10();virtual void _v11();virtual void _v12();virtual void _v13();virtual void _v14();virtual void _v15();virtual void _v16();virtual void _v17();virtual void _v18();virtual void _v19();virtual void _v20();virtual void _v21();virtual void _v22();virtual void _v23();virtual void _v24();virtual void _v25();virtual void _v26();virtual void _v27();virtual void _v28();virtual void _v29();virtual void _v30();virtual void _v31();virtual void _v32();virtual void _v33();virtual void _v34();virtual void _v35();virtual void _v36();virtual void _v37();virtual void _v38();virtual void _v39();virtual void _v40();virtual void _v41();virtual void _v42();virtual void _v43();virtual void _v44();virtual void _v45();virtual void _v46();virtual void _v47();virtual void _v48();virtual void _v49();virtual void _v50();virtual void _v51();virtual void _v52();virtual void _v53();virtual void _v54();virtual void _v55();virtual void _v56();virtual void _v57();virtual void _v58();virtual void _v59();virtual void _v60();virtual void _v61();virtual void _v62();virtual void _v63();virtual void _v64();virtual void _v65();virtual void _v66();virtual void _v67();virtual void _v68();virtual void _v69();virtual void _v70();virtual void _v71();virtual void _v72();virtual void _v73();virtual void _v74();virtual void _v75();virtual void _v76();virtual void _v77();virtual void _v78();virtual void _v79(); virtual s32 g(); };
struct T0B_2B1C6C { char pad[16]; };
struct T0_2B1C6C : T0B_2B1C6C { virtual void _v0();virtual void _v1();virtual void _v2();virtual void _v3();virtual void _v4();virtual void _v5();virtual void _v6();virtual void _v7();virtual void _v8();virtual void _v9();virtual void _v10(); virtual I_2B1C6C *get(); };
extern "C" f32 D_00644410;
extern "C" f32 D_00644414;
extern "C" s32 func_001E3EB4__002B1C6C(void *) __asm__("func_001E3EB4");
struct T_2B1C6C : T0_2B1C6C { char p0[4]; s32 flags; char p1[0x4C-0x1C]; f32 f4c; char p2[0xD0-0x50]; s32 d0; char p3[0xE4-0xD4]; s8 e4; char p4[4]; s8 e9; };
extern "C" void func_002B1C6C(T_2B1C6C *self) {
    s32 r = func_001E3EB4__002B1C6C(self->get());
    if (r) self->d0 = 0;
    else if (((self->flags >> 3) & 1) == 0 && !self->e4) self->d0 = 0;
    if (!self->e4 && !self->e9) { self->f4c = 0; return; }
    if (self->get()->g() == 0 && r == 0)
        self->f4c = *((self->e4 && !self->e9) ? &D_00644410 : &D_00644414);
    else self->f4c = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 131/131 seeds, cover 0.77 */
/* ghidra */
typedef s32 code__002B1D5C(...);
extern "C" s64 D_00684030__002B1D5C __asm__("D_00684030");
extern "C" s32 func_003244C0__002B1D5C(s32, s32, s32) __asm__("func_003244C0");
extern "C" s32 func_00324558__002B1D5C(s32, s32, s32) __asm__("func_00324558");
extern "C" void func_003B239C__002B1D5C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__002B1D5C(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__002B1D5C(s32, s32, u8) __asm__("func_003B2608");

extern "C" s64 func_002B1D5C(int param_1) {
  bool bVar1;
  int iVar2;
  int iVar3;
  s64 uVar4;
  s64 lVar5;
  s64 *plVar6;
  s64 *plVar7;
  u32 uVar8;
  s64 *plVar9;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  if ((*(char *)(param_1 + 0xed) != '\0') &&
     (iVar2 = (**(code__002B1D5C **)(*(int *)(param_1 + 0x10) + 0x6c))
                        (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68)),
     (*(u32 *)(iVar2 + 4) & 4) != 0)) {
    uVar4 = (**(code__002B1D5C **)(*(int *)(param_1 + 0x10) + 0x6c))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    func_003B239C__002B1D5C(auStack_50);
    func_003B2608__002B1D5C(auStack_50,0x644418,0x2c);
    lVar5 = func_00324558__002B1D5C(uVar4,auStack_50,1);
    if (lVar5 != 0) {
      return lVar5;
    }
  }
  plVar9 = (s64 *)(param_1 + 0x58);
  uVar8 = 0;
  plVar7 = &D_00684030__002B1D5C;
  plVar6 = plVar9;
  do {
    uVar8 = uVar8 + 1;
    if (*plVar6 != *plVar7) {
      bVar1 = false;
      goto LAB_002b1e44;
    }
    plVar7 = plVar7 + 1;
    plVar6 = plVar6 + 1;
  } while (uVar8 < 4);
  bVar1 = true;
LAB_002b1e44:
  iVar2 = *(int *)(param_1 + 0x10);
  if (!bVar1) {
    iVar3 = (**(code__002B1D5C **)(iVar2 + 0x6c))(param_1 + *(short *)(iVar2 + 0x68));
    iVar2 = *(int *)(param_1 + 0x10);
    if ((*(u32 *)(iVar3 + 4) & 4) != 0) {
      uVar4 = (**(code__002B1D5C **)(iVar2 + 0x6c))(param_1 + *(short *)(iVar2 + 0x68));
      lVar5 = func_003244C0__002B1D5C(uVar4,plVar9,1);
      if (lVar5 != 0) {
        return lVar5;
      }
      lVar5 = (**(code__002B1D5C **)(*(int *)(param_1 + 0x10) + 0x6c))
                        (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
      if (plVar9 == &D_00684030__002B1D5C) {
        return lVar5;
      }
      func_003B23C4__002B1D5C(plVar9,&D_00684030__002B1D5C);
      return lVar5;
    }
  }
  lVar5 = (**(code__002B1D5C **)(iVar2 + 0x6c))(param_1 + *(short *)(iVar2 + 0x68));
  return lVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B1D5C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002AFA6C", D_00644418);
