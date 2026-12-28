#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003DB15C", func_003DB15C);

extern "C" M2C_UNK func_003DE03C(s32, s32, s32);

extern "C" void func_003DB5D4(s32, s32 arg1, s32 arg2, s32 arg3) {
    func_003DE03C(arg1, arg2, arg3);
}

extern "C" s32 func_003E0BF8__003DB5F8(void *, u16, s32, s32, s32, s32, s32) __asm__("func_003E0BF8");
struct S3DB { u8 t; u8 pad[0x47]; u32 v __attribute__((packed)); };

extern "C" s32 func_003DB5F8(S3DB *p, u16 a, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (func_003E0BF8__003DB5F8(p, a, arg2, arg3, arg4, arg5, arg6) != 0) {
        p->v = 0;
        p->t = 8;
        return 1;
    }
    return 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003DB15C", D_00661200);

INCLUDE_RODATA("asm/nonmatchings/cod/003DB15C", D_00661210);

INCLUDE_RODATA("asm/nonmatchings/cod/003DB15C", D_00661220);

INCLUDE_RODATA("asm/nonmatchings/cod/003DB15C", D_00661230);

INCLUDE_RODATA("asm/nonmatchings/cod/003DB15C", D_00661240);

#ifdef NON_MATCHING
/* equivalent: eq 88/88 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 0.84 */
/* ghidra */
typedef void code_003DB640(...);
extern "C" float D_00661250__003DB640 __asm__("D_00661250");
extern "C" float D_00661254__003DB640 __asm__("D_00661254");

extern "C" void func_003DB640(void *param_1,void *param_2) {
  short sVar1;
  short sVar2;
  u32 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = D_00661254__003DB640;
  fVar7 = D_00661250__003DB640;
  switch(*(u8 *)param_1 & 0x7f) {
  case 4:
    fVar5 = (float)*(u16 *)((int)param_1 + 0x1a) * D_00661254__003DB640;
    fVar7 = (float)*(u16 *)((int)param_1 + 0x18) * D_00661254__003DB640;
    *(float *)param_2 = (float)*(u16 *)((int)param_1 + 0x16) * D_00661254__003DB640;
    *(u32 *)((int)param_2 + 4) = 0;
    *(u32 *)((int)param_2 + 8) = 0;
    *(u32 *)((int)param_2 + 0xc) = 0;
    *(float *)((int)param_2 + 0x10) = fVar7;
    *(u32 *)((int)param_2 + 0x14) = 0;
    *(u32 *)((int)param_2 + 0x18) = 0;
    *(u32 *)((int)param_2 + 0x1c) = 0;
    *(float *)((int)param_2 + 0x20) = fVar5;
    break;
  case 5:
    *(u32 *)param_2 = *(u32 *)((int)param_1 + 0x18);
    *(u32 *)((int)param_2 + 4) = 0;
    *(u32 *)((int)param_2 + 8) = 0;
    uVar3 = *(u32 *)((int)param_1 + 0x1c);
    *(u32 *)((int)param_2 + 0xc) = 0;
    *(u32 *)((int)param_2 + 0x10) = uVar3;
    *(u32 *)((int)param_2 + 0x14) = 0;
    uVar3 = *(u32 *)((int)param_1 + 0x20);
    *(u32 *)((int)param_2 + 0x18) = 0;
    *(u32 *)((int)param_2 + 0x1c) = 0;
    *(u32 *)((int)param_2 + 0x20) = uVar3;
    break;
  case 6:
    fVar8 = (float)(int)*(short *)((int)param_1 + 0x16) * D_00661250__003DB640;
    fVar4 = (float)*(u16 *)((int)param_1 + 0x28) * D_00661254__003DB640;
    fVar6 = (float)(int)*(short *)((int)param_1 + 0x18) * D_00661250__003DB640;
    *(float *)((int)param_2 + 8) =
         fVar4 * (float)(int)*(short *)((int)param_1 + 0x1a) * D_00661250__003DB640;
    *(float *)param_2 = fVar4 * fVar8;
    *(float *)((int)param_2 + 4) = fVar4 * fVar6;
    sVar1 = *(short *)((int)param_1 + 0x20);
    sVar2 = *(short *)((int)param_1 + 0x1e);
    fVar8 = (float)*(u16 *)((int)param_1 + 0x2a) * fVar5;
    *(float *)((int)param_2 + 0xc) = fVar8 * (float)(int)*(short *)((int)param_1 + 0x1c) * fVar7;
    *(float *)((int)param_2 + 0x10) = fVar8 * (float)(int)sVar2 * fVar7;
    *(float *)((int)param_2 + 0x14) = fVar8 * (float)(int)sVar1 * fVar7;
    sVar1 = *(short *)((int)param_1 + 0x24);
    sVar2 = *(short *)((int)param_1 + 0x26);
    fVar5 = (float)*(u16 *)((int)param_1 + 0x2c) * fVar5;
    *(float *)((int)param_2 + 0x18) = fVar5 * (float)(int)*(short *)((int)param_1 + 0x22) * fVar7;
    *(float *)((int)param_2 + 0x1c) = fVar5 * (float)(int)sVar1 * fVar7;
    *(float *)((int)param_2 + 0x20) = fVar5 * (float)(int)sVar2 * fVar7;
    break;
  case 7:
  case 8:
    fVar7 = *(float *)((int)param_1 + 0x3c);
    fVar5 = *(float *)((int)param_1 + 0x18);
    fVar8 = *(float *)((int)param_1 + 0x1c);
    *(float *)((int)param_2 + 8) = fVar7 * *(float *)((int)param_1 + 0x20);
    *(float *)((int)param_2 + 4) = fVar7 * fVar8;
    *(float *)param_2 = fVar7 * fVar5;
    fVar7 = *(float *)((int)param_1 + 0x40);
    fVar5 = *(float *)((int)param_1 + 0x2c);
    fVar8 = *(float *)((int)param_1 + 0x28);
    *(float *)((int)param_2 + 0xc) = fVar7 * *(float *)((int)param_1 + 0x24);
    *(float *)((int)param_2 + 0x10) = fVar7 * fVar8;
    *(float *)((int)param_2 + 0x14) = fVar7 * fVar5;
    fVar8 = *(float *)((int)param_1 + 0x38);
    fVar5 = *(float *)((int)param_1 + 0x34);
    fVar7 = *(float *)((int)param_1 + 0x44);
    *(float *)((int)param_2 + 0x18) = fVar7 * *(float *)((int)param_1 + 0x30);
    *(float *)((int)param_2 + 0x1c) = fVar7 * fVar5;
    *(float *)((int)param_2 + 0x20) = fVar7 * fVar8;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DB15C", func_003DB640);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.89 (structured inputs) */
static inline s32 neg_003DBA28(f32 x) { union { f32 f; u32 u; } v; v.f = x; return v.u >> 31; }
static inline f32 hi_003DBA28(f32 a, f32 b) { return b > a ? b : a; }
extern "C" f32 D_00661200__003DBA28[] __asm__("D_00661200");
extern "C" f32 D_00661210__003DBA28[] __asm__("D_00661210");
struct Box_003DBA28 { f32 ext[4], m[3][4]; };
static inline s32 box_003DBA28(u8 *e, Box_003DBA28 *b) {
    s32 i, j;
    switch (*e & 0x7F) {
    case 7: case 8:
        for (j = 0; j < 3; j++) for (i = 0; i < 3; i++) b->m[j][i] = *(f32 *)(e + 0x18 + j * 4 + i * 12);
        for (i = 0; i < 3; i++) b->ext[i] = *(f32 *)(e + 0x3C + i * 4);
        return 1;
    case 6:
        for (j = 0; j < 3; j++) for (i = 0; i < 3; i++) b->m[j][i] = (f32)*(s16 *)(e + 0x16 + j * 2 + i * 6) * D_00661210__003DBA28[i];
        for (i = 0; i < 3; i++) b->ext[i] = (f32)*(u16 *)(e + 0x28 + i * 2) * D_00661200__003DBA28[i];
        return 1;
    case 5:
        for (i = 0; i < 3; i++) b->ext[i] = *(f32 *)(e + 0x18 + i * 4);
        return 0;
    case 4:
        for (i = 0; i < 3; i++) b->ext[i] = (f32)*(u16 *)(e + 0x16 + i * 2) * D_00661200__003DBA28[i];
        return 0;
    }
    return 0;
}
static inline void turn_003DBA28(Box_003DBA28 *b, f32 *v) {
    f32 x = v[0], y = v[1], z = v[2];
    s32 i;
    for (i = 0; i < 3; i++) v[i] = b->m[0][i] * x + b->m[1][i] * y + b->m[2][i] * z;
}
extern "C" f32 D_00666680__003DBA28[] __asm__("D_00666680");
extern "C" f32 D_00661220__003DBA28[] __asm__("D_00661220");
extern "C" f32 D_00661274__003DBA28[] __asm__("D_00661274");
extern "C" s32 D_00661230__003DBA28[] __asm__("D_00661230");
extern "C" s32 D_00661240__003DBA28[] __asm__("D_00661240");
extern "C" f32 D_006666A0__003DBA28[] __asm__("D_006666A0");
extern "C" f32 D_006666B0__003DBA28[] __asm__("D_006666B0");
static inline s32 bits_003DBA28(f32 x) { union { f32 f; s32 i; } v; v.f = x; return v.i; }
static inline f32 real_003DBA28(s32 x) { union { f32 f; s32 i; } v; v.i = x; return v.f; }
extern "C" s32 func_003DBA28(u8 *e, f32 *a, f32 *c, f32 *hit, f32 *nrm, f32 *when, s32 both) {
    Box_003DBA28 b;
    f32 d[3], g[3], s[3], x[3], v[3], w[3], in[3], in2[3], as[3], t[3], r[3];
    f32 *eps = D_00666680__003DBA28, *n = b.ext, at;
    s32 i, out = 0, rot, axis, side, leaving = 0;
    if (*(u16 *)(e + 0x14) & 1) return 0;
    rot = box_003DBA28(e, &b);
    for (i = 0; i < 3; i++) { f32 o = *(f32 *)(e + 4 + i * 4); d[i] = o - a[i]; g[i] = c[i] - o; }
    if (rot) { turn_003DBA28(&b, d); turn_003DBA28(&b, g); }
    for (i = 0; i < 3; i++) {
        in[i] = n[i] - fabsf(d[i]);
        in2[i] = n[i] - fabsf(g[i]);
        out |= neg_003DBA28(hi_003DBA28(hi_003DBA28(in[i], in2[i]), d[i] * g[i]) - eps[i]);
    }
    if (out) return 0;
    for (i = 0; i < 3; i++) { s[i] = g[i] + d[i]; v[i] = eps[i] - n[i]; }
    x[0] = d[1] * s[2] - s[1] * d[2];
    x[1] = d[2] * s[0] - s[2] * d[0];
    x[2] = d[0] * s[1] - s[0] * d[1];
    for (i = 0; i < 3; i++) { as[i] = fabsf(s[i]); x[i] = fabsf(x[i]); }
    w[0] = n[1] * as[2] - x[0] - as[1] * v[2];
    w[1] = n[2] * as[0] - x[1] - as[2] * v[0];
    w[2] = n[0] * as[1] - x[2] - as[0] * v[1];
    for (i = 0; i < 3; i++) out |= neg_003DBA28(w[i] - eps[i]);
    if (out) return 0;
    for (i = 0; i < 3; i++) out |= neg_003DBA28(in[i] - eps[i]);
    if (!out) {
        if (!both) return 0;
        for (i = 0; i < 3; i++) out |= neg_003DBA28(in2[i] - eps[i]);
        if (!out) return 0;
        leaving = 1;
    }
    for (i = 0; i < 3; i++) {
        f32 inv = 0.0f + EE_DIV(1.0f, s[i]);
        s32 flat = bits_003DBA28(eps[i]) > bits_003DBA28(as[i] - D_00661220__003DBA28[i]);
        if (leaving) t[i] = flat ? real_003DBA28(D_00661240__003DBA28[i]) : d[i] * inv + n[i] * fabsf(inv);
        else t[i] = flat ? real_003DBA28(D_00661230__003DBA28[i]) : d[i] * inv - n[i] * fabsf(inv);
    }
    if (leaving) {
        if (t[1] < t[0]) axis = t[2] < t[1] ? 2 : 1;
        else if (t[2] < t[0]) axis = 2;
        else { if (1.0f < t[0]) return 0; axis = 0; }
        side = s[axis] < 0.0f;
    } else {
        if (t[0] < t[1]) axis = t[1] < t[2] ? 2 : 1;
        else if (t[0] < t[2]) axis = 2;
        else { if (t[0] < 0.0f) return 0; axis = 0; }
        side = 0.0f < s[axis];
    }
    at = t[axis];
    if (when) *when = at;
    for (i = 0; i < 3; i++) r[i] = a[i] * D_00661274__003DBA28[0] + c[i] * at - a[i] * at;
    hit[0] = r[0]; hit[1] = r[1]; hit[2] = r[2];
    if (rot) {
        for (i = 0; i < 3; i++) { r[i] = 0.0f + b.m[i][axis]; if (side) r[i] = eps[i] - r[i]; }
    } else {
        for (i = 0; i < 3; i++) r[i] = eps[i];
        r[axis] = r[axis] + (side ? D_006666B0__003DBA28[0] : D_006666A0__003DBA28[0]);
    }
    nrm[0] = r[0]; nrm[1] = r[1]; nrm[2] = r[2];
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DB15C", func_003DBA28);
#endif
