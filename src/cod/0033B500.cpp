#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0033B500(...);
extern "C" int D_005E2710__0033B500 __asm__("D_005E2710");
extern "C" void func_003B2514__0033B500(s32, s32) __asm__("func_003B2514");
extern "C" s32 func_0041D0E0__0033B500(s32, int, s32) __asm__("func_0041D0E0");
extern "C" s32 func_0041D7B0__0033B500(s32, int, s32, s32) __asm__("func_0041D7B0");
extern "C" s32 func_0041E1C8__0033B500(s32, s32) __asm__("func_0041E1C8");
extern "C" void func_00457DD0__0033B500(s32, s32) __asm__("func_00457DD0");
extern "C" void * func_00458194__0033B500(void *) __asm__("func_00458194");
extern "C" s32 func_004583F4__0033B500(void *, s32, s32) __asm__("func_004583F4");

extern "C" u8 D_0064A068__0033B500 __asm__("D_0064A068");
extern "C" u8 D_00647668__0033B500 __asm__("D_00647668");
extern "C" void func_0033B500(int param_1) {
  int iVar1;
  u32 uVar2;
  s32 lVar3;
  s32 uVar4;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x0);
  int (&aiStack_50)[4] = *(int (*)[4])(_frame + 0x10);
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x20);
  
  if (*(char *)(param_1 + 0xd9) == '\0') {
    *(u8 *)(param_1 + 0xd9) = 1;
    func_004583F4__0033B500(auStack_60,param_1 + 0xe4,((s32)&D_0064A068__0033B500));
    func_00458194__0033B500(auStack_60);
    iVar1 = *(int *)(D_005E2710__0033B500 + 400);
    lVar3 = func_0041E1C8__0033B500(iVar1,auStack_60);
    if (-1 < lVar3) {
      uVar2 = *(u32 *)(D_005E2710__0033B500 + 0x194);
      aiStack_50[0] = param_1;
      uVar4 = func_0041D0E0__0033B500(uVar2,*(u32 *)((int)lVar3 * 4 + *(int *)(iVar1 + 0x4c)),
                            aiStack_50);
      func_003B2514__0033B500(auStack_40,((s32)&D_00647668__0033B500));
      func_0041D7B0__0033B500(uVar2,uVar4,0,auStack_40);
    }
    func_00457DD0__0033B500(auStack_60,2);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033B500", func_0033B500);
#endif

extern "C" M2C_UNK func_0033B43C();

extern "C" void func_0033B5DC(void) {
    func_0033B43C();
}

extern "C" s32 func_0033B5F8(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0xDB) != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_0033B5F8__0033B604(void *) __asm__("func_0033B5F8");
extern "C" s32 func_0030EE00__0033B604(void *) __asm__("func_0030EE00");
extern "C" void func_004494F0__0033B604(f32 *, f32) __asm__("func_004494F0");
extern "C" void func_00411A18__0033B604(f32 *, f32) __asm__("func_00411A18");
extern "C" void func_0030B3C0__0033B604(void *) __asm__("func_0030B3C0");
extern "C" void func_0030B168__0033B604(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0033B604(void *) __asm__("func_0030B1E4");
extern "C" s32 D_005E1AB4__0033B604 __asm__("D_005E1AB4");
extern "C" f32 D_006852C8__0033B604[] __asm__("D_006852C8");
static inline void bone_0033B604(f32 *o, f32 *a, f32 *b) {                /* o = a * b, then a clean last column */
    f32 r[16];
    s32 i, k;
    for (k = 0; k < 4; k++) {
        for (i = 0; i < 3; i++) r[i * 4 + k] = (a[k] * b[i * 4] + a[4 + k] * b[i * 4 + 1]) + a[8 + k] * b[i * 4 + 2];
        r[12 + k] = ((a[k] * b[12] + a[4 + k] * b[13]) + a[8 + k] * b[14]) + a[12 + k] * b[15];
    }
    for (i = 0; i < 16; i++) o[i] = r[i];
    o[3] = 0.0f;
    o[7] = 0.0f;
    o[11] = 0.0f;
    o[15] = 1.0f;
}
static inline void moved_0033B604(u8 *n) {
    u8 *vt;
    func_0030B168__0033B604(n, 0);
    func_0030B1E4__0033B604(n);
    vt = *(u8 **)n;
    (*(void (**)(u8 *))(vt + 0x5C))(n + *(s16 *)(vt + 0x58));
}
static inline void cross_0033B604(f32 *o, f32 *a, f32 *b) {
    f32 x = a[1] * b[2] - b[1] * a[2], y = a[2] * b[0] - b[2] * a[0], z = a[0] * b[1] - b[0] * a[1];
    o[0] = x;
    o[1] = y;
    o[2] = z;
    o[3] = 0.0f;
}
static inline f32 inverse_0033B604(f32 *v) {
    f32 d = (v[0] * v[0] + v[1] * v[1]) + v[2] * v[2];
    return d == 0.0f ? 0.0f : EE_RSQRT(1.0f, d);
}
static inline void show_0033B604(u8 *self, s32 on) {
    u8 *vt = *(u8 **)self;
    (*(void (**)(u8 *, s32))(vt + 0x304))(self + *(s16 *)(vt + 0x300), on);
}
/* a pickup's frame: show or hide it, count down, and turn it */
extern "C" void func_0033B604(u8 *self, f32 dt) {
    struct { f32 spin[16], m[16], at[4]; } f __attribute__((aligned(16)));
    f32 *m, s;
    s32 i, hidden;
    if (func_0033B5F8__0033B604(self) != 0) {
        *(s32 *)(self + 0x104) = 0;
        if (*(u32 *)(self + 4) & 0x200) show_0033B604(self, 0);
        return;
    }
    if (!(*(u32 *)(self + 4) & 0x200)) show_0033B604(self, 1);
    if (*(s8 *)(self + 0xDC) == 0) {
        f32 left = *(f32 *)(self + 0x104) - dt;
        *(f32 *)(self + 0x104) = left;
        if (left < 0.0f) *(f32 *)(self + 0x104) = 0.0f;
    }
    if (*(u32 *)(self + 4) & 0x8000) hidden = func_0030EE00__0033B604(self);
    else hidden = *(s32 *)(self + 0x6C) != D_005E1AB4__0033B604;
    if (hidden) return;
    for (i = 0; i < 16; i++) f.spin[i] = i % 5 == 0 ? 1.0f : 0.0f;
    func_004494F0__0033B604(f.spin, dt * 3.141592741f);
    if (self[0x5A] & 1) func_0030B3C0__0033B604(self);
    m = *(f32 **)(self + 0xC);
    for (i = 0; i < 16; i++) f.m[i] = m[i];
    for (i = 0; i < 3; i++) { f.at[i] = f.m[12 + i]; f.m[12 + i] = D_006852C8__0033B604[i]; }
    bone_0033B604(f.m, f.spin, f.m);
    s = inverse_0033B604(f.m);                                        /* square it up again, then give it its size */
    for (i = 0; i < 4; i++) f.m[i] = f.m[i] * s;
    cross_0033B604(f.m + 8, f.m, f.m + 4);
    s = inverse_0033B604(f.m + 8);
    for (i = 8; i < 12; i++) f.m[i] = f.m[i] * s;
    cross_0033B604(f.m + 4, f.m + 8, f.m);
    if (*(f32 *)(self + 0xFC) != 1.0f) func_00411A18__0033B604(f.m, *(f32 *)(self + 0xFC));
    for (i = 0; i < 3; i++) f.m[12 + i] = f.at[i];
    m = *(f32 **)(self + 0xC);
    for (i = 0; i < 16; i++) m[i] = f.m[i];
    moved_0033B604(self);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033B500", func_0033B604);
#endif

struct func_0033BA8C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void f(s32); };
extern "C" void func_0033BA8C(void **arg0) {
    void (*temp_6)(void *, M2C_UNK);
    void *temp_3;

    temp_3 = *arg0;
    temp_6 = M2C_FIELD(temp_3, void (**)(void *, M2C_UNK), 0x2AC);
    ((func_0033BA8C_V1 *)arg0)->f( 0x2C);
}

extern "C" M2C_UNK func_0030F674__0033BAB8(s32, s32, M2C_UNK) __asm__("func_0030F674");
extern "C" s32 D_005E1AC0__0033BAB8 __asm__("D_005E1AC0");
extern "C" M2C_UNK D_005E1EF0__0033BAB8 __asm__("D_005E1EF0");

extern "C" void func_0033BAB8(void) {
    func_0030F674__0033BAB8(D_005E1AC0__0033BAB8, M2C_FIELD(&D_005E1EF0__0033BAB8, s32 *, 0), 0x2B);
    func_0030F674__0033BAB8(D_005E1AC0__0033BAB8, M2C_FIELD(&D_005E1EF0__0033BAB8, s32 *, 4), 0x2C);
    func_0030F674__0033BAB8(D_005E1AC0__0033BAB8, M2C_FIELD(&D_005E1EF0__0033BAB8, s32 *, 8), 0x2D);
    func_0030F674__0033BAB8(D_005E1AC0__0033BAB8, M2C_FIELD(&D_005E1EF0__0033BAB8, s32 *, 0xC), 0x2E);
    func_0030F674__0033BAB8(D_005E1AC0__0033BAB8, M2C_FIELD(&D_005E1EF0__0033BAB8, s32 *, 0x10), 0x2F);
}

/* m2c --context */
extern "C" s32 func_003115B4__0033BB38(s32, s32) __asm__("func_003115B4");
extern "C" M2C_UNK D_005E1EF0__0033BB38 __asm__("D_005E1EF0");

extern "C" s32 func_0033BB38(void *arg0, s32 arg1) {
    u32 temp_5;

    temp_5 = arg1 & 0xFFFF;
    if (temp_5 >= 0x2BU) {
        return *((M2C_UNK *)((u8 *)&D_005E1EF0__0033BB38 + ((temp_5 - 0x2B) << 2)));
    }
    return func_003115B4__0033BB38((s32) arg0, (s32) temp_5);
}

extern "C" M2C_UNK func_003138CC(s32);
extern "C" M2C_UNK func_0033A8AC();
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_0033BB7C(s32 arg0) {
    func_0033A8AC();
    func_00457DD0(arg0 + 0xE4, 2);
    func_003138CC(arg0);
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg0, arg1, arg2, arg3 on to func_00319248 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_0033A830__0033BBB4(void *) __asm__("func_0033A830");
extern "C" s32 func_00457A7C__0033BBB4(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__0033BBB4(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK func_00319248__0033BBB4(void *, s32, s32, void *) __asm__("func_00319248");

extern "C" void func_0033BBB4(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 sp0;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_5;
    u32 temp_2_2;
    void *temp_18;
    void *temp_2;

    func_00319248__0033BBB4(arg0, arg1, arg2, arg3);
    temp_18 = arg0 + 0xE4;
    M2C_FIELD(arg0, s8 *, 0xD8) = 0;
    M2C_FIELD(arg0, s8 *, 0xD9) = 0;
    M2C_FIELD(arg0, s8 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s8 *, 0xDB) = 0;
    temp_2 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0x304)(arg0 + M2C_FIELD(temp_2, s16 *, 0x300), 1);
    func_0033A830__0033BBB4(arg0);
    if (temp_18 != NULL) {
        func_00457A7C__0033BBB4((s32) temp_18);
    }
    temp_5 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_2 = 4 - (temp_5 & 3);
    if (temp_2_2 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2_2);
    }
    temp_2_3 = M2C_FIELD(arg3, s32 *, 4);
    sp0 = M2C_UNALIGNED32(M2C_FIELD(temp_2_3, M2C_UNK *, 0));
    temp_2_4 = temp_2_3 + 4;
    M2C_FIELD(arg3, s32 *, 4) = temp_2_4;
    func_00457E60__0033BBB4((s32) temp_18, temp_2_4);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + sp0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033B500", func_0033BBB4);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0033B500", D_0064A088);

INCLUDE_RODATA("asm/nonmatchings/cod/0033B500", D_0064A098);

INCLUDE_RODATA("asm/nonmatchings/cod/0033B500", D_0064A0A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0033B500", D_0064A0B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0033B500", D_0064A0C8);
