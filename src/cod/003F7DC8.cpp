#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 28/28 seeds, cover 1.00 */
extern "C" f32 D_006864E0__003F7DC8[3] __asm__("D_006864E0");
extern "C" f32 D_00661EC0__003F7DC8 __asm__("D_00661EC0");
extern "C" f32 D_00661EC4__003F7DC8 __asm__("D_00661EC4");
extern "C" f32 D_00661EC8__003F7DC8 __asm__("D_00661EC8");
typedef f32 (*fnf_003F7DC8)(void *, s32, void *, s32);
typedef void (*fnv_003F7DC8)(void *, void *, void *, s32);

extern "C" void func_003F7DC8(u8 *p, s32 parg1, s32 parg2, s32 parg3) {
    u8 f[0x40] __attribute__((aligned(16)));
    f32 *a = (f32 *)f;
    f32 *b = (f32 *)(f + 0x10);
    f32 *c = (f32 *)(f + 0x20);
    f32 *d = (f32 *)(f + 0x30);
    f32 s;
    u8 *o = *(u8 **)p;
    u8 *vt = *(u8 **)o;
    if (*(s32 *)(o + 0xBC) != 0) {
        s = fabsf(((fnf_003F7DC8)*(void **)(vt + 0x4CC))(o + *(s16 *)(vt + 0x4C8), parg1, o, parg3));
        o = *(u8 **)p;
        vt = *(u8 **)o;
        ((fnv_003F7DC8)*(void **)(vt + 0x4D4))(b, o + *(s16 *)(vt + 0x4D0), o, parg3);
        a[0] = b[0]; a[1] = b[1]; a[2] = b[2];
    } else {
        ((fnv_003F7DC8)*(void **)(vt + 0x36C))(b, o + *(s16 *)(vt + 0x368), o, parg3);
        a[0] = b[0]; a[1] = b[1]; a[2] = b[2];
        o = *(u8 **)p;
        vt = *(u8 **)o;
        void *fp = *(void **)(vt + 0x364);
        s = fabsf(((fnf_003F7DC8)fp)(o + *(s16 *)(vt + 0x360), (s32)fp, o, parg3));
    }
    f32 *D = D_006864E0__003F7DC8;
    f32 *q = (f32 *)(p + 0x10);
    f32 *r = (f32 *)(p + 0x1C);
    f32 k = s * D_00661EC0__003F7DC8;
    f32 z = k * D[2];
    f32 x = k * D[0];
    f32 bz = a[2] + z;
    f32 y = k * D[1];
    f32 bx = a[0] + x;
    c[2] = z; b[2] = bz; c[1] = y; c[0] = x;
    f32 by = a[1] + y;
    q[0] = bx;
    f32 h = s * D_00661EC4__003F7DC8;
    b[0] = bx; b[1] = by;
    f32 t = fabsf(s * D_00661EC8__003F7DC8);
    q[1] = by;
    q[2] = b[2];
    f32 hz = h * D[2];
    f32 hx = h * D[0];
    f32 hy = h * D[1];
    d[0] = hx; d[2] = hz;
    f32 rx = hx + q[0];
    d[1] = hy;
    f32 ry = hy + q[1];
    f32 rz = hz + q[2];
    r[0] = rx; b[0] = rx; b[2] = rz; b[1] = ry;
    r[1] = ry;
    r[2] = b[2];
    *(f32 *)(p + 0x28) = t;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F7DC8);
#endif

extern "C" void func_003F7F8C(void) {
}

extern "C" void func_003F8894__003F7F94(void *) __asm__("func_003F8894");

extern "C" void func_003F7F94(void *arg0) {
    func_003F8894__003F7F94(arg0);
    M2C_FIELD(arg0, s8 *, 5) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct V3_003F7FBC { f32 x, y, z;
  V3_003F7FBC() {}
  V3_003F7FBC(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_003F7FBC operator-(const V3_003F7FBC &o) const { return V3_003F7FBC(x - o.x, y - o.y, z - o.z); }
  f32 len() const { return sqrtf(x*x + y*y + z*z); } };
struct C_3F7FBC { char pad[0x10]; V3_003F7FBC a; V3_003F7FBC b; f32 r; };
extern "C" f32 func_003F7FBC(C_3F7FBC *arg0) {
    return arg0->r + (arg0->a - arg0->b).len() * 0.5f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F7FBC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003F8030(...);
extern "C" float D_00661ED0__003F8030 __asm__("D_00661ED0");

extern "C" s32 func_003F8030(s32 param_1,int param_2) {
  float *pfVar1;
  float fVar2;
  float fVar3;
  
  pfVar1 = (float *)param_1;
  fVar2 = (*(float *)(param_2 + 0x14) + *(float *)(param_2 + 0x20)) * D_00661ED0__003F8030;
  fVar3 = (*(float *)(param_2 + 0x10) + *(float *)(param_2 + 0x1c)) * D_00661ED0__003F8030;
  pfVar1[2] = (*(float *)(param_2 + 0x18) + *(float *)(param_2 + 0x24)) * D_00661ED0__003F8030;
  pfVar1[1] = fVar2;
  *pfVar1 = fVar3;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F8030);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003F7DC8", D_00661ED0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_003F809C(void *arg0, void *arg1, void *arg2, void *arg3) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    struct { f32 x, y, z; } spv70;
    struct { f32 x, y, z; } spv80;
    struct { f32 x, y, z; } spv90;
    struct { f32 x, y, z; } spvA0;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f14;
    f32 temp_f15;
    f32 temp_f16;
    f32 temp_f17;
    f32 temp_f18;
    f32 temp_f19;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f24;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;

    temp_f4 = M2C_FIELD(arg2, f32 *, 0);
    temp_f12 = M2C_FIELD(arg3, f32 *, 0);
    temp_f0 = M2C_FIELD(arg2, f32 *, 0xC);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0xC);
    temp_f1 = M2C_FIELD(arg3, f32 *, 0xC);
    temp_f13 = M2C_FIELD(arg3, f32 *, 4);
    temp_f11 = M2C_FIELD(arg1, f32 *, 4);
    temp_f10 = M2C_FIELD(arg1, f32 *, 8);
    temp_f3 = M2C_FIELD(arg1, f32 *, 0);
    temp_f15 = M2C_FIELD(arg2, f32 *, 4);
    temp_f24 = temp_f0 * temp_f4;
    temp_f20 = temp_f1 * temp_f12;
    temp_f21 = temp_f1 * temp_f13;
    temp_f6 = temp_f2 * temp_f3;
    temp_f19 = temp_f2 * temp_f11;
    temp_f8 = temp_f2 * temp_f10;
    temp_f14 = M2C_FIELD(arg2, f32 *, 8);
    temp_f9 = M2C_FIELD(arg3, f32 *, 8);
    temp_f23 = temp_f0 * temp_f15;
    temp_f22 = temp_f0 * temp_f14;
    spv0.x = 0.0f;
    spv0.y = 0.0f;
    spv0.z = 0.0f;
    spv10.x = temp_f3;
    spv10.y = temp_f11;
    spv10.z = temp_f10;
    spv20.x = temp_f4;
    spv20.y = temp_f15;
    spv20.z = temp_f14;
    spv30.x = temp_f12;
    spv30.y = temp_f13;
    spv30.z = temp_f9;
    spv40.x = temp_f6;
    spv40.y = temp_f19;
    spv40.z = temp_f8;
    spv50.x = temp_f24;
    temp_f1_2 = temp_f1 * temp_f9;
    spv50.y = temp_f23;
    temp_f17 = (temp_f15 * temp_f9) - (temp_f14 * temp_f13);
    temp_f18 = (temp_f14 * temp_f12) - (temp_f4 * temp_f9);
    temp_f16 = (temp_f4 * temp_f13) - (temp_f15 * temp_f12);
    spv50.z = temp_f22;
    spv60.x = temp_f20;
    spv60.y = temp_f21;
    spv60.z = temp_f1_2;
    spv80.x = temp_f17;
    temp_f5 = (temp_f3 * temp_f17) + (temp_f11 * temp_f18) + (temp_f10 * temp_f16);
    spv80.y = temp_f18;
    spv80.z = temp_f16;
    spv70.x = temp_f17;
    spv70.y = temp_f18;
    spv70.z = temp_f16;
    if (temp_f5 != spv0.x) {
        temp_f2_2 = (temp_f3 * temp_f15) - (temp_f11 * temp_f4);
        temp_f7 = 1.0f / temp_f5;
        temp_f1_3 = (temp_f20 * temp_f12) + (temp_f21 * temp_f13) + (temp_f1_2 * temp_f9);
        temp_f6_2 = (temp_f6 * temp_f3) + (temp_f19 * temp_f11) + (temp_f8 * temp_f10);
        temp_f5_2 = (temp_f24 * temp_f4) + (temp_f23 * temp_f15) + (temp_f22 * temp_f14);
        temp_f4_2 = (temp_f10 * temp_f4) - (temp_f3 * temp_f14);
        spv90.z = temp_f2_2;
        spv80.z = temp_f2_2;
        temp_f0_2 = (temp_f11 * temp_f14) - (temp_f10 * temp_f15);
        spv90.x = temp_f0_2;
        spv80.x = temp_f0_2;
        temp_f2_3 = ((temp_f6_2 * temp_f16) + (temp_f5_2 * ((temp_f12 * temp_f11) - (temp_f13 * temp_f3))) + (temp_f1_3 * temp_f2_2)) * temp_f7;
        temp_f0_3 = ((temp_f6_2 * temp_f17) + (temp_f5_2 * ((temp_f13 * temp_f10) - (temp_f9 * temp_f11))) + (temp_f1_3 * temp_f0_2)) * temp_f7;
        spvA0.x = temp_f17;
        spvA0.y = temp_f18;
        temp_f1_4 = ((temp_f6_2 * temp_f18) + (temp_f5_2 * ((temp_f9 * temp_f3) - (temp_f12 * temp_f10))) + (temp_f1_3 * temp_f4_2)) * temp_f7;
        spvA0.z = temp_f16;
        spv90.y = temp_f4_2;
        spv80.y = temp_f4_2;
        spv0.z = temp_f2_3;
        spv0.x = temp_f0_3;
        spv70.x = temp_f0_3;
        spv0.y = temp_f1_4;
        spv70.y = temp_f1_4;
        spv70.z = temp_f2_3;
    }
    M2C_FIELD(arg0, f32 *, 0) = spv0.x;
    M2C_FIELD(arg0, f32 *, 4) = spv0.y;
    M2C_FIELD(arg0, f32 *, 8) = spv0.z;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F809C);
#endif

#ifdef NON_MATCHING
extern "C" void func_003F809C__003F82B4(f32*, s32, s32, s32) __asm__("func_003F809C");

extern "C" s32 func_003F82B4(s32 a0, s32 a1, u32 a2) {
    f32 res[3];
    res[0] = 0.0f;
    res[1] = 0.0f;
    res[2] = 0.0f;
    if (a2 < 8U) {
        f32 tmp[4];
        s32 p1, p2, p3;
        switch (a2) {
        case 0: p1 = a1 + 0x40; p2 = a1 + 0x10; p3 = a1 + 0x20; break;
        case 1: p1 = a1 + 0x40; p2 = a1 + 0x10; p3 = a1 + 0x30; break;
        case 2: p1 = a1 + 0x50; p2 = a1 + 0x10; p3 = a1 + 0x30; break;
        case 3: p1 = a1 + 0x50; p2 = a1 + 0x10; p3 = a1 + 0x20; break;
        case 4: p1 = a1 + 0x40; p2 = a1;        p3 = a1 + 0x20; break;
        case 5: p1 = a1 + 0x40; p2 = a1;        p3 = a1 + 0x30; break;
        case 6: p1 = a1 + 0x50; p2 = a1;        p3 = a1 + 0x30; break;
        default: p1 = a1 + 0x50; p2 = a1;       p3 = a1 + 0x20; break;
        }
        func_003F809C__003F82B4(tmp, p1, p2, p3);
        res[0] = tmp[0];
        res[1] = tmp[1];
        res[2] = tmp[2];
    }
    *(f32*)(a0 + 0) = res[0];
    *(f32*)(a0 + 4) = res[1];
    *(f32*)(a0 + 8) = res[2];
    return a0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F82B4);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003F7DC8", D_00661F30);

extern "C" void func_003F83DC(s32 arg0, u32 idx, s32 *x, s32 *y) {
    if (x == NULL || y == NULL) {
        return;
    }
    *x = -1;
    *y = -1;
    switch (idx) {
    case 0: *x = 0; *y = 1; break;
    case 1: *x = 1; *y = 2; break;
    case 2: *x = 2; *y = 3; break;
    case 3: *x = 3; *y = 0; break;
    case 4: *x = 0; *y = 4; break;
    case 5: *x = 1; *y = 5; break;
    case 6: *x = 2; *y = 6; break;
    case 7: *x = 3; *y = 7; break;
    case 8: *x = 4; *y = 5; break;
    case 9: *x = 5; *y = 6; break;
    case 10: *x = 6; *y = 7; break;
    case 11: *x = 7; *y = 4; break;
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/003F7DC8", D_00661F70);

extern "C" void func_003F84C0(s32 arg0, u32 idx, s32 *a, s32 *b, s32 *c, s32 *d) {
    if (a == NULL || b == NULL || c == NULL || d == NULL) {
        return;
    }
    *a = -1;
    *b = -1;
    *c = -1;
    *d = -1;
    switch (idx) {
    case 0: *a = 4; *b = 5; *c = 6; *d = 7; break;
    case 1: *a = 0; *b = 1; *c = 2; *d = 3; break;
    case 2: *a = 0; *b = 3; *c = 7; *d = 4; break;
    case 3: *a = 1; *b = 2; *c = 6; *d = 5; break;
    case 4: *a = 0; *b = 1; *c = 5; *d = 4; break;
    case 5: *a = 2; *b = 3; *c = 7; *d = 6; break;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_00139E28__003F85BC(void *, M2C_UNK) __asm__("func_00139E28");
extern "C" void *func_003C7EA0__003F85BC(M2C_UNK) __asm__("func_003C7EA0");
extern "C" void *D_005F2A30__003F85BC __asm__("D_005F2A30");
extern "C" void *D_005F2A34__003F85BC __asm__("D_005F2A34");
extern "C" void *D_005F2A38__003F85BC __asm__("D_005F2A38");

extern "C" void func_003F85BC() {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_2 = func_003C7EA0__003F85BC(0x10);
    D_005F2A30__003F85BC = temp_2;
    M2C_FIELD(temp_2, s32 *, 0) = 0;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC) = 0;
    func_00139E28__003F85BC(temp_2, 0x400);
    temp_2_2 = func_003C7EA0__003F85BC(0x10);
    D_005F2A34__003F85BC = temp_2_2;
    M2C_FIELD(temp_2_2, s32 *, 0) = 0;
    M2C_FIELD(temp_2_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2_2, s32 *, 0xC) = 0;
    func_00139E28__003F85BC(temp_2_2, 0x400);
    temp_2_3 = func_003C7EA0__003F85BC(0x10);
    D_005F2A38__003F85BC = temp_2_3;
    M2C_FIELD(temp_2_3, s32 *, 0) = 0;
    M2C_FIELD(temp_2_3, s32 *, 4) = 0;
    M2C_FIELD(temp_2_3, s32 *, 0xC) = 0;
    func_00139E28__003F85BC(temp_2_3, 0x400);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F85BC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 269/269 seeds, cover 0.95; audit 0.95 (m2c empty-loop off-by-one fixed) */
/* m2c --context */
extern "C" void func_001395AC__003F8658(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__003F8658(s32) __asm__("func_003C7EF0");
extern "C" void *D_005F2A30__003F8658 __asm__("D_005F2A30");
extern "C" void *D_005F2A34__003F8658 __asm__("D_005F2A34");
extern "C" void *D_005F2A38__003F8658 __asm__("D_005F2A38");

extern "C" void func_003F8658(s32 arg0) {
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_6_3;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    u32 temp_5;
    u32 temp_5_2;
    u32 temp_5_3;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;

    temp_16 = D_005F2A30__003F8658;
    if (temp_16 != NULL) {
        temp_6 = M2C_FIELD(temp_16, s32 *, 0);
        temp_3 = M2C_FIELD(temp_16, s32 *, 4);
        if (temp_6 != temp_3) {
            var_2 = temp_6;
            do {
                var_2 += 0xC;
            } while (var_2 != temp_3);
        }
        if (temp_6 != 0) {
            temp_5 = ((s32) ((M2C_FIELD(temp_16, s32 *, 0xC) - temp_6) * 0xAAAAAAAB) >> 2) * 0xC;
            if (temp_5 >= 0x81U) {
                func_003C7EF0__003F8658(temp_6);
            } else {
                func_001395AC__003F8658((void *) temp_6, (s32) temp_5);
            }
        }
        func_003C7EF0__003F8658((s32) temp_16);
    }
    temp_16_2 = D_005F2A34__003F8658;
    if (temp_16_2 != NULL) {
        temp_6_2 = M2C_FIELD(temp_16_2, s32 *, 0);
        temp_3_2 = M2C_FIELD(temp_16_2, s32 *, 4);
        if (temp_6_2 != temp_3_2) {
            var_2_2 = temp_6_2;
            do {
                var_2_2 += 0xC;
            } while (var_2_2 != temp_3_2);
        }
        if (temp_6_2 != 0) {
            temp_5_2 = ((s32) ((M2C_FIELD(temp_16_2, s32 *, 0xC) - temp_6_2) * 0xAAAAAAAB) >> 2) * 0xC;
            if (temp_5_2 >= 0x81U) {
                func_003C7EF0__003F8658(temp_6_2);
            } else {
                func_001395AC__003F8658((void *) temp_6_2, (s32) temp_5_2);
            }
        }
        func_003C7EF0__003F8658((s32) temp_16_2);
    }
    temp_16_3 = D_005F2A38__003F8658;
    if (temp_16_3 != NULL) {
        temp_6_3 = M2C_FIELD(temp_16_3, s32 *, 0);
        temp_3_3 = M2C_FIELD(temp_16_3, s32 *, 4);
        if (temp_6_3 != temp_3_3) {
            var_2_3 = temp_6_3;
            do {
                var_2_3 += 0xC;
            } while (var_2_3 != temp_3_3);
        }
        if (temp_6_3 != 0) {
            temp_5_3 = ((s32) ((M2C_FIELD(temp_16_3, s32 *, 0xC) - temp_6_3) * 0xAAAAAAAB) >> 2) * 0xC;
            if (temp_5_3 >= 0x81U) {
                func_003C7EF0__003F8658(temp_6_3);
            } else {
                func_001395AC__003F8658((void *) temp_6_3, (s32) temp_5_3);
            }
        }
        func_003C7EF0__003F8658((s32) temp_16_3);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F8658);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_00665B40__003F8830 __asm__("D_00665B40");

extern "C" s32 *func_003F8830(void *arg0) {
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_00665B40__003F8830;
    M2C_FIELD(arg0, s8 *, 5) = 1;
    M2C_FIELD(arg0, s32 *, 8) = 2;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F8830);
#endif

extern "C" M2C_UNK func_003C7EF0__003F8858(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00665B40__003F8858 __asm__("D_00665B40");

extern "C" void func_003F8858(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_00665B40__003F8858;
    if (temp_5 != 0) {
        func_003C7EF0__003F8858(arg0, temp_5);
    }
}

extern "C" void func_003F8888(void *arg0) {
    M2C_FIELD(arg0, s8 *, 4) = 1;
}

struct Unk003F8894_0;
struct Unk003F8894_0 {
    int f0;
};

extern "C" void func_003F8894(Unk003F8894_0* a4) {
    a4->f0 = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003F7DC8", D_00661FB8);
