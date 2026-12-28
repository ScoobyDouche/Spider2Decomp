#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 30/30 seeds, cover 1.00 */
extern "C" f32 D_00647DB0__002FE174 __asm__("D_00647DB0");

extern "C" f32 func_002FE174(u8 *self, s32 parg1, s32 parg2, s32 parg3) {
    struct { s32 a; f32 k; } out;
    u8 *o, *vt;
    void *fn;
    if (0.0f < *(f32 *)(self + 0xC0)) {
        *(f32 *)(self + 0xE8) = *(f32 *)(self + 0xC0);
    } else {
        f32 v;
        if (*(u32 *)(self + 0xC) & 0x80000) {
            v = D_00647DB0__002FE174;
        } else {
            o = *(u8 **)(self + 4);
            vt = *(u8 **)o;
            fn = *(void **)(vt + 0x47C);
            v = ((f32 (*)(u8 *, void *, s32, s32))fn)(o + *(s16 *)(vt + 0x478), fn, parg2, parg3);
        }
        *(f32 *)(self + 0xE8) = v;
    }
    if (*(s8 *)(self + 0x155) != 0) {
        o = *(u8 **)(self + 4);
        vt = *(u8 **)o;
        ((void (*)(void *, u8 *, u8 *, s32))*(void **)(vt + 0x3AC))(&out, o + *(s16 *)(vt + 0x3A8), o, parg3);
        *(f32 *)(self + 0xE8) = *(f32 *)(self + 0xE8) * out.k;
    }
    return *(f32 *)(self + 0xE8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FE174);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 311/311 seeds, cover 0.91 */
extern "C" void func_0030CE74__002FE224(void *, void *) __asm__("func_0030CE74");
extern "C" s32 func_0040FD8C__002FE224(s32 *) __asm__("func_0040FD8C");

extern "C" void func_002FE224(void *arg0, void *arg1) {
    s32 h, cur;
    void *o;

    if (arg1 != NULL) {
        func_0030CE74__002FE224(M2C_FIELD(arg0, void **, 4), arg1);
        M2C_FIELD(arg0, s32 *, 0x78) = M2C_FIELD(arg1, s32 *, 0x38);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
        h = func_0040FD8C__002FE224(&M2C_FIELD(arg0, s32 *, 0x78));
        if (h != 0) {
            o = M2C_FIELD(arg0, void **, 4);
            cur = M2C_FIELD(o, s32 *, 0x3C);
            if (cur != 0 && cur == h) {
                func_0030CE74__002FE224(o, NULL);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x78) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FE224);
#endif

extern "C" s32 func_0040FD8C(s32);
extern "C" s32 func_002FE2A8(void *arg0)
{
  s32 temp_2;
  s32 var_17;
  var_17 = 0;
  temp_2 = func_0040FD8C(arg0 + 0x78);
  if (!(temp_2 == 0))
  {
    var_17 = temp_2;
  }
  else
  {
    *((s32 *) (((s8 *) arg0) + 0x78)) = 0;
  }
  return var_17;
}

struct V002FE2EC { f32 x, y, z; };
struct O002FE2EC { char pad[0x30]; s8 on; };
extern "C" s32 func_0030184C__002FE2EC(V002FE2EC *, O002FE2EC *, V002FE2EC *) __asm__("func_0030184C");
extern "C" V002FE2EC *func_002FE2EC(V002FE2EC *out, char *arg1, V002FE2EC *in) {
    V002FE2EC v;
    V002FE2EC t;
    O002FE2EC **pp = (O002FE2EC **)(arg1 + 0xEC);
    s32 i = 4;
    v.x = in->x; v.y = in->y; v.z = in->z;
    do {
        O002FE2EC *o = *pp;
        if (o != 0 && o->on != 0) {
            func_0030184C__002FE2EC(&t, o, &v);
            v.x = t.x; v.y = t.y; v.z = t.z;
        }
        i--;
        pp++;
    } while (i >= 0);
    out->x = v.x; out->y = v.y; out->z = v.z;
    return out;
}

#ifdef NON_MATCHING
/* equivalent: eq 639/639 seeds, cover 1.00; arm 24/24 states, cover 0.82 (drafted by LLM) */
extern "C" f32 D_00647DB4__002FE39C __asm__("D_00647DB4");
extern "C" f32 D_00647DB8__002FE39C __asm__("D_00647DB8");
extern "C" void *func_002FE2EC__002FE39C(void *, void *, void *, s32, f32) __asm__("func_002FE2EC");
extern "C" void func_002FBDC0__002FE39C(void *, void *, void *, void *, void *, void *, void *, void *, f32) __asm__("func_002FBDC0");

extern "C" s32 func_002FE39C(u8 *obj, u8 *src, u8 *vel, u8 *dst, u8 *out, f32 dt)
{
    struct Frame {
        f32 v[11][4];
        void *ptr;
        u8 pad[12];
        s64 saved[2];
    } frame;
    s32 i;
    f32 x, y, z;
    f32 dx, dy, dz;
    f32 sx, sy, sz;
    f32 ax, ay, az;
    f32 inv;

    for (i = 0; i < 0x40; i += 4) {
        *(f32 *)(dst + i) = *(f32 *)(src + i);
    }

    if ((*(s32 *)(obj + 0x0C) & 8) ||
        !(*(s32 *)(*(u8 **)(obj + 0x04) + 0x04) & 0x40)) {
        *(f32 *)(out + 0x00) = *(f32 *)(vel + 0x00);
        *(f32 *)(out + 0x04) = *(f32 *)(vel + 0x04);
        *(f32 *)(out + 0x08) = *(f32 *)(vel + 0x08);
        return 0;
    }

    ax = *(f32 *)(obj + 0x38);
    frame.v[1][0] = ax;
    x = *(f32 *)(vel + 0x00) + ax;
    ay = *(f32 *)(obj + 0x3C);
    y = *(f32 *)(vel + 0x04) + ay;
    z = *(f32 *)(vel + 0x08);
    frame.v[1][1] = ay;
    frame.ptr = frame.v[2];
    az = *(f32 *)(obj + 0x40);
    *(f32 *)(out + 0x00) = x;
    *(f32 *)(out + 0x04) = y;
    z = z + az;
    frame.v[0][0] = x;
    frame.v[1][2] = az;
    *(f32 *)(out + 0x08) = z;
    frame.v[0][1] = y;

    ax = *(f32 *)(obj + 0x44);
    dx = x - ax;
    frame.v[0][2] = z;
    frame.v[5][0] = ax;
    ay = *(f32 *)(obj + 0x48);
    dy = y - ay;
    frame.v[5][1] = ay;
    sx = dt * dx;
    az = *(f32 *)(obj + 0x4C);
    sy = dt * dy;
    dz = z - az;
    frame.v[4][0] = dx;
    frame.v[3][0] = sx;
    frame.v[3][1] = sy;
    sz = dt * dz;
    frame.v[5][2] = az;
    frame.v[4][1] = dy;
    frame.v[4][2] = dz;
    frame.v[3][2] = sz;

    x = *(f32 *)(src + 0x30) + sx;
    y = *(f32 *)(src + 0x34) + sy;
    z = *(f32 *)(src + 0x38) + sz;
    frame.v[2][0] = x;
    frame.v[2][1] = y;
    frame.v[2][2] = z;
    frame.v[0][0] = x;
    frame.v[0][1] = y;
    frame.v[0][2] = z;

    *(s32 *)(obj + 0x0C) &= 0xFFDFFFFF;
    frame.saved[0] = (s32)(dst + 0x30);
    func_002FE2EC__002FE39C(frame.v[2], obj, frame.v[0], 1, dt);

    x = frame.v[2][0];
    y = frame.v[2][1];
    z = frame.v[2][2];
    frame.v[0][0] = x;
    frame.v[0][1] = y;
    frame.v[0][2] = z;
    *(f32 *)(dst + 0x30) = x;
    *(f32 *)(dst + 0x34) = y;
    *(f32 *)(dst + 0x38) = z;

    if (D_00647DB4__002FE39C < dt) {
        inv = EE_DIV(D_00647DB8__002FE39C, dt);
        dz = z - *(f32 *)(src + 0x38);
        dy = y - *(f32 *)(src + 0x34);
        dx = x - *(f32 *)(src + 0x30);
        ax = *(f32 *)(obj + 0x44);
        frame.v[4][2] = dz;
        frame.v[4][1] = dy;
        frame.v[4][0] = dx;
        sz = dz * inv;
        sx = dx * inv;
        sy = dy * inv;
        frame.v[6][0] = ax;
        frame.v[3][2] = sz;
        frame.v[3][0] = sx;
        frame.v[3][1] = sy;
        x = sx + ax;
        ay = *(f32 *)(obj + 0x48);
        frame.v[6][1] = ay;
        y = sy + ay;
        az = *(f32 *)(obj + 0x4C);
        *(f32 *)(out + 0x00) = x;
        *(f32 *)(out + 0x04) = y;
        z = sz + az;
        frame.v[6][2] = az;
        frame.v[2][0] = x;
        *(f32 *)(out + 0x08) = z;
        frame.v[2][1] = y;
        frame.v[2][2] = z;
    }

    if (*(s32 *)(obj + 0x0C) & 0x30000000) {
        for (i = 0; i < 0x40; i += 4) {
            *(f32 *)((u8 *)frame.v[7] + i) = *(f32 *)(dst + i);
        }

        frame.v[2][0] = *(f32 *)(out + 0x00);
        frame.v[2][1] = *(f32 *)(out + 0x04);
        frame.v[2][2] = *(f32 *)(out + 0x08);
        func_002FBDC0__002FE39C(obj, src, vel, frame.v[7], frame.ptr, dst, out, dst + 0x30, dt);
    }

    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FE39C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" M2C_UNK D_006852C8__002FE784 __asm__("D_006852C8");

extern "C" void func_002FE784(void *arg0, void *arg1, s32 arg2, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f9;
    f32 var_f0;
    f32 var_f1;

    temp_f4 = -M2C_FIELD(arg1, f32 *, 4);
    temp_f2 = -M2C_FIELD(arg1, f32 *, 0);
    temp_f1 = -M2C_FIELD(arg1, f32 *, 8);
    spv0.y = temp_f4;
    temp_f5 = (temp_f2 * temp_f2) + (temp_f4 * temp_f4) + (temp_f1 * temp_f1);
    spv0.x = temp_f2;
    spv0.z = temp_f1;
    if (temp_f5 > 9.9999994e-11f) {
        temp_f0 = 1.0f / sqrtf(temp_f5);
        spv0.x = temp_f2 * temp_f0;
        spv0.y = temp_f4 * temp_f0;
        spv0.z = temp_f1 * temp_f0;
    }
    temp_f5_2 = M2C_FIELD(arg1, f32 *, 0);
    temp_f6 = M2C_FIELD(arg1, f32 *, 4);
    temp_f4_2 = M2C_FIELD(arg1, f32 *, 8);
    temp_f7 = sqrtf((temp_f5_2 * temp_f5_2) + (temp_f6 * temp_f6) + (temp_f4_2 * temp_f4_2));
    temp_f1_2 = temp_f7 - M2C_FIELD(arg0, f32 *, 0x138);
    if (!(temp_f1_2 < 0.01f)) {
        if (temp_f7 > 0.0001f) {
            temp_f3 = temp_f1_2 * temp_f4_2;
            temp_f2_2 = temp_f1_2 * temp_f5_2;
            temp_f0_2 = 1.0f / temp_f7;
            temp_f1_3 = temp_f1_2 * temp_f6;
            spv30.x = temp_f2_2;
            spv30.y = temp_f1_3;
            spv30.z = temp_f3;
            temp_f3_2 = temp_f3 * temp_f0_2;
            temp_f2_3 = temp_f2_2 * temp_f0_2;
            temp_f1_4 = temp_f1_3 * temp_f0_2;
            spv10.x = temp_f2_3;
            spv10.y = temp_f1_4;
            spv10.z = temp_f3_2;
            spv20.x = temp_f2_3;
            spv20.y = temp_f1_4;
            spv20.z = temp_f3_2;
        } else {
            goto block_6;
        }
    } else {
block_6:
        spv10.x = M2C_FIELD(&D_006852C8__002FE784, f32 *, 0);
        spv10.y = M2C_FIELD(&D_006852C8__002FE784, f32 *, 4);
        spv10.z = M2C_FIELD(&D_006852C8__002FE784, f32 *, 8);
    }
    temp_f0_3 = sqrtf((spv10.x * spv10.x) + (spv10.z * spv10.z));
    if (temp_f7 > 0.001f) {
        temp_f3_3 = temp_f0_3 / temp_f7;
        if (spv10.y > 0.0f) {
            var_f0 = M2C_FIELD(arg0, f32 *, 0x140);
        } else {
            var_f0 = M2C_FIELD(arg0, f32 *, 0x144);
        }
        var_f1 = (temp_f3_3 * M2C_FIELD(arg0, f32 *, 0x13C)) + ((1.0f - temp_f3_3) * var_f0);
    } else {
        var_f1 = 0.0f;
    }
    temp_f4_3 = M2C_FIELD(arg1, f32 *, 8);
    temp_f7_2 = M2C_FIELD(arg1, f32 *, 4);
    temp_f6_2 = M2C_FIELD(arg1, f32 *, 0);
    temp_f0_4 = var_f1 * M2C_FIELD(arg0, f32 *, 0x134) * ((spv10.x * spv10.x) + (spv10.y * spv10.y) + (spv10.z * spv10.z)) * fparg0;
    temp_f1_5 = spv0.z * temp_f0_4;
    temp_f2_4 = spv0.x * temp_f0_4;
    temp_f3_4 = spv0.y * temp_f0_4;
    temp_f9 = temp_f4_3 + temp_f1_5;
    spv0.z = temp_f1_5;
    temp_f5_3 = temp_f6_2 + temp_f2_4;
    spv0.x = temp_f2_4;
    temp_f1_6 = temp_f7_2 + temp_f3_4;
    spv0.y = temp_f3_4;
    spv20.x = temp_f5_3;
    spv20.y = temp_f1_6;
    spv20.z = temp_f9;
    if (((temp_f6_2 * temp_f5_3) + (temp_f7_2 * temp_f1_6) + (temp_f4_3 * temp_f9)) < 0.0f) {
        M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(&D_006852C8__002FE784, f32 *, 0);
        M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8__002FE784, f32 *, 4);
        M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8__002FE784, f32 *, 8);
        return;
    }
    M2C_FIELD(arg1, f32 *, 8) = temp_f9;
    M2C_FIELD(arg1, f32 *, 0) = temp_f5_3;
    M2C_FIELD(arg1, f32 *, 4) = temp_f1_6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FE784);
#endif

/* m2c --context */
extern "C" s32 func_003017DC__002FEA28(void *) __asm__("func_003017DC");
extern "C" s32 func_002FEA28(s32 arg0) {
    s32 var_17;
    s32 var_2;
    void **var_16;
    void *temp_4;

    var_16 = arg0 + 0xEC;
    var_17 = 0;
loop_1:
    temp_4 = *var_16;
    if (!((temp_4 == NULL) || (M2C_FIELD(temp_4, s8 *, 0x30) == 0) || (var_2 = 1, (func_003017DC__002FEA28(temp_4) == 0)))) {
        return var_2;
    }
    var_17 += 1;
    var_16 += 1;
    if (var_17 >= 5) {
        var_2 = 0;
    } else {
        goto loop_1;
    }
    return var_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 694/694 seeds, cover 1.00; arm 24/24 states, cover 0.86 (drafted by LLM) */
extern "C" void func_002FE784__002FEA90(void *, void *, void *, f32) __asm__("func_002FE784");
extern "C" s32 func_002FEA28__002FEA90(void *) __asm__("func_002FEA28");
extern "C" void func_00302A60__002FEA90(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_00303D08__002FEA90(void *, f32) __asm__("func_00303D08");
extern "C" void func_00303DBC__002FEA90(void *) __asm__("func_00303DBC");
extern "C" void func_0030AD58__002FEA90(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__002FEA90(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__002FEA90(void *) __asm__("func_0030B1E4");
extern "C" void func_003D89B8__002FEA90(s32) __asm__("func_003D89B8");
extern "C" void func_004497E0__002FEA90(void *, void *, void *, void *) __asm__("func_004497E0");
extern "C" void func_00449968__002FEA90(void *, void *) __asm__("func_00449968");
extern "C" u8 *func_00449A54__002FEA90(void *) __asm__("func_00449A54");
extern "C" u8 D_00647DD0__002FEA90[] __asm__("D_00647DD0");
extern "C" u8 D_00651AE0__002FEA90[] __asm__("D_00651AE0");
extern "C" u8 D_00651B10__002FEA90[] __asm__("D_00651B10");
extern "C" u8 D_006852C8__002FEA90[] __asm__("D_006852C8");

extern "C" void func_002FEA90(u8 *a0, u8 *a1, u8 *a2, f32 f0) {
    f32 v0_x = *(f32 *)(a0 + 0x2C);
    f32 v0_y = *(f32 *)(a0 + 0x30);
    f32 v0_z = *(f32 *)(a0 + 0x34);

    if ((*(u32 *)(a0 + 0xC) & 0x8) == 0 && (*(u32 *)(*(u8 **)(a0 + 0x4) + 0x4) & 0x40) != 0) {
        f32 sp_10[4];
        f32 mat1[16];
        f32 mat2[16];
        f32 vecA0[4];
        s32 i;

        sp_10[0] = *(f32 *)(a2 + 0x0);
        sp_10[1] = *(f32 *)(a2 + 0x4);
        sp_10[2] = *(f32 *)(a2 + 0x8);
        func_002FE784__002FEA90(a0, sp_10, a2, f0);
        func_00302A60__002FEA90(a0, sp_10, 0);

        for (i = 0; i < 16; i++) {
            mat1[i] = *(f32 *)(a1 + i * 4);
        }

        f32 one = *(f32 *)D_00647DD0__002FEA90;
        mat2[0] = one;
        mat2[1] = 0.0f;
        mat2[2] = 0.0f;
        mat2[3] = 0.0f;
        mat2[4] = 0.0f;
        mat2[5] = one;
        mat2[6] = 0.0f;
        mat2[7] = 0.0f;
        mat2[8] = 0.0f;
        mat2[9] = 0.0f;
        mat2[10] = one;
        mat2[11] = 0.0f;
        mat2[12] = 0.0f;
        mat2[13] = 0.0f;
        mat2[14] = 0.0f;
        mat2[15] = one;

        vecA0[0] = f0 * v0_x;
        vecA0[1] = f0 * v0_y;
        vecA0[2] = f0 * v0_z;

        func_004497E0__002FEA90(mat2, vecA0, a1 + 0x30, D_00647DD0__002FEA90);
        func_00449968__002FEA90(mat1, mat2);

        u8 *parent = *(u8 **)(*(u8 **)(a0 + 0x4) + 0x3C);
        if (parent != 0) {
            if ((*(u32 *)(parent + 0x8) & 0x10000000) != 0) {
                func_0030AD58__002FEA90(parent);
            }
            u8 *pmat = func_00449A54__002FEA90(*(void **)(parent + 0x30));
            f32 p00 = *(f32 *)(pmat + 0x00);
            f32 p01 = *(f32 *)(pmat + 0x04);
            f32 p02 = *(f32 *)(pmat + 0x08);
            f32 p10 = *(f32 *)(pmat + 0x10);
            f32 p11 = *(f32 *)(pmat + 0x14);
            f32 p12 = *(f32 *)(pmat + 0x18);
            f32 p20 = *(f32 *)(pmat + 0x20);
            f32 p21 = *(f32 *)(pmat + 0x24);
            f32 p22 = *(f32 *)(pmat + 0x28);
            f32 p30 = *(f32 *)(pmat + 0x30);
            f32 p31 = *(f32 *)(pmat + 0x34);
            f32 p32 = *(f32 *)(pmat + 0x38);

            f32 m0x = mat1[0], m0y = mat1[1], m0z = mat1[2];
            f32 m1x = mat1[4], m1y = mat1[5], m1z = mat1[6];
            f32 m2x = mat1[8], m2y = mat1[9], m2z = mat1[10];
            f32 m3x = mat1[12], m3y = mat1[13], m3z = mat1[14], m3w = mat1[15];

            mat1[0] = (p00 * m0x + p10 * m0y) + p20 * m0z;
            mat1[1] = (p01 * m0x + p11 * m0y) + p21 * m0z;
            mat1[2] = (p02 * m0x + p12 * m0y) + p22 * m0z;
            mat1[3] = 0.0f;

            mat1[4] = (p00 * m1x + p10 * m1y) + p20 * m1z;
            mat1[5] = (p01 * m1x + p11 * m1y) + p21 * m1z;
            mat1[6] = (p02 * m1x + p12 * m1y) + p22 * m1z;
            mat1[7] = 0.0f;

            mat1[8] = (p00 * m2x + p10 * m2y) + p20 * m2z;
            mat1[9] = (p01 * m2x + p11 * m2y) + p21 * m2z;
            mat1[10] = (p02 * m2x + p12 * m2y) + p22 * m2z;
            mat1[11] = 0.0f;

            mat1[12] = ((p00 * m3x + p10 * m3y) + p20 * m3z) + p30 * m3w;
            mat1[13] = ((p01 * m3x + p11 * m3y) + p21 * m3z) + p31 * m3w;
            mat1[14] = ((p02 * m3x + p12 * m3y) + p22 * m3z) + p32 * m3w;
            mat1[15] = *(f32 *)D_00647DD0__002FEA90;
        }

        f32 v2x = mat1[0];
        f32 v2y = mat1[1];
        f32 v2z = mat1[2];
        f32 v2w = mat1[3];
        f32 k0 = *(f32 *)D_00651AE0__002FEA90;
        f32 lenSq0 = (v2x * v2x + v2y * v2y) + k0 * (v2z * v2z);
        f32 invLen0;
        if (lenSq0 == 0.0f) {
            invLen0 = *(f32 *)D_00651B10__002FEA90;
        } else {
            invLen0 = EE_RSQRT(1.0f, lenSq0);
        }

        f32 r0x = v2x * invLen0;
        f32 r0y = v2y * invLen0;
        f32 r0z = v2z * invLen0;
        f32 r0w = v2w * invLen0;

        f32 r1x = mat1[4];
        f32 r1y = mat1[5];
        f32 r1z = mat1[6];
        f32 cx = r0y * r1z - r1y * r0z;
        f32 cy = r0z * r1x - r1z * r0x;
        f32 cz = r0x * r1y - r1x * r0y;
        f32 cw = 0.0f;

        f32 k1 = *(f32 *)D_00651AE0__002FEA90;
        f32 lenSq1 = (cx * cx + cy * cy) + k1 * (cz * cz);
        f32 invLen1;
        if (lenSq1 == 0.0f) {
            invLen1 = *(f32 *)D_00651B10__002FEA90;
        } else {
            invLen1 = EE_RSQRT(1.0f, lenSq1);
        }

        f32 r2x = cx * invLen1;
        f32 r2y = cy * invLen1;
        f32 r2z = cz * invLen1;
        f32 r2w = cw * invLen1;

        mat1[0] = r0x;
        mat1[1] = r0y;
        mat1[2] = r0z;
        mat1[3] = r0w;

        mat1[8] = r2x;
        mat1[9] = r2y;
        mat1[10] = r2z;
        mat1[11] = r2w;

        mat1[4] = r2y * r0z - r0y * r2z;
        mat1[5] = r2z * r0x - r0z * r2x;
        mat1[6] = r2x * r0y - r0x * r2y;
        mat1[7] = 0.0f;

        u8 *obj = *(u8 **)(a0 + 0x4);
        u8 *dst = *(u8 **)(obj + 0xC);
        for (i = 0; i < 16; i++) {
            *(f32 *)(dst + i * 4) = mat1[i];
        }

        func_0030B168__002FEA90(obj, 0);
        func_0030B1E4__002FEA90(obj);
        u8 *vt = *(u8 **)obj;
        ((void (*)(void *))*(u32 *)(vt + 0x5C))(obj + *(s16 *)(vt + 0x58));
        func_003D89B8__002FEA90(*(s32 *)(*(u8 **)(a0 + 0x4) + 0x38));
    } else {
        func_00302A60__002FEA90(a0, D_006852C8__002FEA90, 0);
        *(f32 *)(a0 + 0x2C) = *(f32 *)(D_006852C8__002FEA90 + 0x0);
        *(f32 *)(a0 + 0x30) = *(f32 *)(D_006852C8__002FEA90 + 0x4);
        *(f32 *)(a0 + 0x34) = *(f32 *)(D_006852C8__002FEA90 + 0x8);
    }

    if ((*(u32 *)(a0 + 0xC) & 0x20) != 0 || func_002FEA28__002FEA90(a0) != 0) {
        if ((*(u32 *)(*(u8 **)(a0 + 0x4) + 0x8) & 0x200) != 0) {
            func_00303DBC__002FEA90(a0);
        }
    }

    *(f32 *)(a0 + 0x50) = *(f32 *)(a0 + 0x44);
    *(f32 *)(a0 + 0x54) = *(f32 *)(a0 + 0x48);
    *(f32 *)(a0 + 0x58) = *(f32 *)(a0 + 0x4C);

    *(f32 *)(a0 + 0x44) = *(f32 *)(D_006852C8__002FEA90 + 0x0);
    *(f32 *)(a0 + 0x48) = *(f32 *)(D_006852C8__002FEA90 + 0x4);
    *(f32 *)(a0 + 0x4C) = *(f32 *)(D_006852C8__002FEA90 + 0x8);

    *(f32 *)(a0 + 0x38) = *(f32 *)(D_006852C8__002FEA90 + 0x0);
    *(f32 *)(a0 + 0x3C) = *(f32 *)(D_006852C8__002FEA90 + 0x4);
    *(f32 *)(a0 + 0x40) = *(f32 *)(D_006852C8__002FEA90 + 0x8);

    if ((*(u32 *)(a0 + 0xC) & 0x100000) != 0) {
        func_00303D08__002FEA90(a0, f0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FEA90);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647DD0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00302900__002FEFC0(void *) __asm__("func_00302900");
extern "C" void func_0056B3E4__002FEFC0(void *, void *, void *, s32) __asm__("func_0056B3E4");
extern "C" void func_0056B458__002FEFC0(void *, s32, s32) __asm__("func_0056B458");
extern "C" void func_002FEFC0(void *arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    M2C_UNK sp10[4];
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 sp40[4];
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    s32 temp_18;

    temp_18 = func_00302900__002FEFC0(arg0);
    if (arg2 == 1) {
        func_0056B3E4__002FEFC0((void *) temp_18, sp, sp10, (s32) sp40);
        temp_f4 = M2C_FIELD(arg1, f32 *, 8);
        temp_f3 = M2C_FIELD(arg1, f32 *, 0);
        temp_f5 = M2C_FIELD(arg1, f32 *, 4);
        spv20.x = temp_f3;
        spv20.y = temp_f5;
        spv20.z = temp_f4;
        temp_f1 = sp40[0] * M2C_FIELD(*M2C_FIELD(temp_18, void ***, 0x28), f32 *, 0xF0);
        temp_f4_2 = temp_f4 * temp_f1;
        temp_f3_2 = temp_f3 * temp_f1;
        temp_f5_2 = temp_f5 * temp_f1;
        spv20.z = temp_f4_2;
        spv20.x = temp_f3_2;
        spv20.y = temp_f5_2;
        temp_f2 = 1.0f / M2C_FIELD(*M2C_FIELD(temp_18, void ***, 0x28), f32 *, 0xF0);
        spv30.z = temp_f2 * temp_f4_2;
        spv30.x = temp_f2 * temp_f3_2;
        spv30.y = temp_f2 * temp_f5_2;
        func_0056B458__002FEFC0((void *) temp_18, 0, (s32) &spv30.x);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FEFC0);
#endif

extern "C" int func_002FF0AC(void) {
    return 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 699/699 seeds, cover 0.97; arm 24/24 states, cover 0.41 (drafted by LLM) */
extern "C" s32 *func_00105BA8__002FF0B4(void *, void *) __asm__("func_00105BA8");
extern "C" void func_002FE224__002FF0B4(void *, void *) __asm__("func_002FE224");
extern "C" u8 *func_002FE2A8__002FF0B4(void *) __asm__("func_002FE2A8");
extern "C" void func_002FEFC0__002FF0B4(void *, void *, s32) __asm__("func_002FEFC0");
extern "C" s32 *func_00302924__002FF0B4(void *, void *) __asm__("func_00302924");
extern "C" void func_00302E1C__002FF0B4(void *, void *) __asm__("func_00302E1C");
extern "C" void func_0030AD58__002FF0B4(void *) __asm__("func_0030AD58");
extern "C" u8 *func_0030B618__002FF0B4(void *) __asm__("func_0030B618");
extern "C" void func_003D89B8__002FF0B4(s32) __asm__("func_003D89B8");
extern "C" u8 *D_005E2710__002FF0B4 __asm__("D_005E2710");
extern "C" f32 D_00647DE0__002FF0B4 __asm__("D_00647DE0");
extern "C" f32 D_00647DE4__002FF0B4 __asm__("D_00647DE4");
extern "C" f32 D_00647DE8__002FF0B4 __asm__("D_00647DE8");
extern "C" u8 D_006852C8__002FF0B4[] __asm__("D_006852C8");

extern "C" void func_002FF0B4(void *arg0, void *arg1, s32 arg2)
{
    u8 *p = (u8 *)arg0;
    u8 *v = (u8 *)arg1;
    union {
        f32 f[20];
        u32 u[20];
    } frame;
    u8 *obj;
    u8 *other;
    u8 *parent;
    u8 *vt;
    u8 *base;
    void *result;
    f32 scale;
    f32 x, y, z;
    f32 dx, dy, dz;
    f32 dot;
    s32 i;

    obj = *(u8 **)(p + 0x04);
    if (*(s32 *)(obj + 0x68) & 1)
        return;

    if (*(s32 *)(p + 0x0C) & 0x80000) {
        func_002FEFC0__002FF0B4(p, v, arg2);
    } else if (*(f32 *)(p + 0x10) != 0.0f) {
        scale = EE_DIV(D_00647DE0__002FF0B4, *(f32 *)(p + 0x10));
        frame.f[2] = *(f32 *)(v + 0x08) * scale;
        frame.f[1] = *(f32 *)(v + 0x04) * scale;
        frame.f[0] = *(f32 *)(v + 0x00) * scale;

        for (i = 0; i < 3; ++i) {
            if ((frame.u[i] & 0x7FFFFFFFU) == 0x7F800000U)
                frame.u[i] = (frame.u[i] & 0x80000000U) | 0x7F7FFFFFU;
        }

        func_00302E1C__002FF0B4(p, frame.f);

        dot = frame.f[0] * frame.f[0]
            + frame.f[1] * frame.f[1]
            + frame.f[2] * frame.f[2];

        if (D_00647DE4__002FF0B4 < dot) {
            obj = *(u8 **)(p + 0x04);
            func_003D89B8__002FF0B4(*(s32 *)(obj + 0x38));
        }

        if (arg2 == 0) {
            x = *(f32 *)(p + 0x44);
            frame.f[8] = x;
            scale = D_00647DE8__002FF0B4;
            y = *(f32 *)(p + 0x48);
            frame.f[9] = y;
            dx = frame.f[0] * scale;
            z = *(f32 *)(p + 0x4C);
            dy = frame.f[1] * scale;
            dz = frame.f[2] * scale;
            frame.f[10] = z;

            frame.f[12] = dx;
            frame.f[13] = dy;
            frame.f[14] = dz;

            for (i = 12; i < 15; ++i) {
                if ((frame.u[i] & 0x7FFFFFFFU) == 0x7F800000U)
                    frame.u[i] = (frame.u[i] & 0x80000000U) | 0x7F7FFFFFU;
            }

            frame.f[4] = x + frame.f[12];
            frame.f[5] = y + frame.f[13];
            frame.f[6] = z + frame.f[14];

            for (i = 4; i < 7; ++i) {
                if ((frame.u[i] & 0x7FFFFFFFU) == 0x7F800000U)
                    frame.u[i] = (frame.u[i] & 0x80000000U) | 0x7F7FFFFFU;
            }

            *(f32 *)(p + 0x44) = frame.f[4];
            *(f32 *)(p + 0x48) = frame.f[5];
            *(f32 *)(p + 0x4C) = frame.f[6];
        }

        obj = *(u8 **)(p + 0x04);
        *(s32 *)(obj + 0x04) |= 0x40;
    }

    dot = *(f32 *)(v + 0x00) * *(f32 *)(p + 0x68)
        + *(f32 *)(v + 0x04) * *(f32 *)(p + 0x6C)
        + *(f32 *)(v + 0x08) * *(f32 *)(p + 0x70);

    obj = *(u8 **)(p + 0x04);
    if (dot < 0.0f) {
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))
                (obj + *(s16 *)(vt + 0x208))
            && func_002FE2A8__002FF0B4(p) != 0) {
            other = func_002FE2A8__002FF0B4(p);

            if (*(s32 *)(other + 0x04) & 0x8000)
                other = func_0030B618__002FF0B4(other);

            frame.f[0] = *(f32 *)(D_006852C8__002FF0B4 + 0x00);
            frame.f[1] = *(f32 *)(D_006852C8__002FF0B4 + 0x04);
            frame.f[2] = *(f32 *)(D_006852C8__002FF0B4 + 0x08);

            vt = *(u8 **)other;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))
                    (other + *(s16 *)(vt + 0x208))) {
                vt = *(u8 **)other;
                result = ((void *(*)(void *))*(u32 *)(vt + 0x214))
                    (other + *(s16 *)(vt + 0x210));
                func_00105BA8__002FF0B4(frame.f + 4, result);
                goto copy_vector;
            }

            vt = *(u8 **)other;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))
                    (other + *(s16 *)(vt + 0x228))) {
                vt = *(u8 **)other;
                result = ((void *(*)(void *))*(u32 *)(vt + 0x234))
                    (other + *(s16 *)(vt + 0x230));
                func_00302924__002FF0B4(frame.f + 4, result);
                goto copy_vector;
            }

            parent = *(u8 **)(other + 0x3C);
            if (parent != 0) {
                vt = *(u8 **)parent;
                if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))
                        (parent + *(s16 *)(vt + 0x208))) {
                    parent = *(u8 **)(other + 0x3C);
                    vt = *(u8 **)parent;
                    result = ((void *(*)(void *))*(u32 *)(vt + 0x214))
                        (parent + *(s16 *)(vt + 0x210));
                    func_00105BA8__002FF0B4(frame.f + 4, result);
                    goto copy_vector;
                }

                parent = *(u8 **)(other + 0x3C);
                if (parent != 0) {
                    vt = *(u8 **)parent;
                    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))
                            (parent + *(s16 *)(vt + 0x228))) {
                        parent = *(u8 **)(other + 0x3C);
                        vt = *(u8 **)parent;
                        result = ((void *(*)(void *))*(u32 *)(vt + 0x234))
                            (parent + *(s16 *)(vt + 0x230));
                        func_00302924__002FF0B4(frame.f + 4, result);
                        goto copy_vector;
                    }
                }
            }

            vt = *(u8 **)other;
            if (((s32 (*)(void *))*(u32 *)(vt + 0xAC))
                    (other + *(s16 *)(vt + 0xA8))) {
                vt = *(u8 **)other;
                if (((s32 (*)(void *))*(u32 *)(vt + 0x4FC))
                        (other + *(s16 *)(vt + 0x4F8))) {
                    if (*(s32 *)(other + 0x08) & 0x10000000)
                        func_0030AD58__002FF0B4(other);

                    vt = *(u8 **)other;
                    base = *(u8 **)(other + 0x30);
                    ((void (*)(void *, void *))*(u32 *)(vt + 0x54))
                        (frame.f + 16, other + *(s16 *)(vt + 0x50));

                    frame.f[8] = *(f32 *)(base + 0x30) - frame.f[16];
                    frame.f[9] = *(f32 *)(base + 0x34) - frame.f[17];
                    frame.f[10] = *(f32 *)(base + 0x38) - frame.f[18];

                    for (i = 8; i < 11; ++i) {
                        if ((frame.u[i] & 0x7FFFFFFFU) == 0x7F800000U)
                            frame.u[i] = (frame.u[i] & 0x80000000U) | 0x7F7FFFFFU;
                    }

                    scale = EE_DIV(D_00647DE0__002FF0B4,
                                   *(f32 *)(D_005E2710__002FF0B4 + 0x1BC));

                    frame.f[2] = frame.f[10] * scale;
                    frame.f[0] = frame.f[8] * scale;
                    frame.f[1] = frame.f[9] * scale;

                    for (i = 0; i < 3; ++i) {
                        if ((frame.u[i] & 0x7FFFFFFFU) == 0x7F800000U)
                            frame.u[i] = (frame.u[i] & 0x80000000U) | 0x7F7FFFFFU;
                    }

                    frame.f[4] = frame.f[0];
                    frame.f[5] = frame.f[1];
                    frame.f[6] = frame.f[2];
                }
            }
            goto apply_vector;

        copy_vector:
            frame.f[0] = frame.f[4];
            frame.f[1] = frame.f[5];
            frame.f[2] = frame.f[6];

        apply_vector:
            frame.u[1] = 0;
            func_00302E1C__002FF0B4(p, frame.f);
            func_002FE224__002FF0B4(p, 0);
        }

        *(u8 *)(p + 0x157) = 0;
        *(u8 *)(p + 0x156) = 0;
        *(s32 *)(p + 0x148) = 0;
        obj = *(u8 **)(p + 0x04);
    }

    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))
            (obj + *(s16 *)(vt + 0x208)))
        func_002FE224__002FF0B4(p, 0);

    *(s32 *)(p + 0x148) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FF0B4);
#endif

extern "C" void func_002FF56C(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x5C;
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

#ifdef NON_MATCHING
/* equivalent: eq 43/43 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002FF6A4__002FF58C(void *, void *, void *, void *, void *, void *, void *, void *) __asm__("func_002FF6A4");
extern "C" s32 * func_00302924__002FF58C(void *, void *) __asm__("func_00302924");
extern "C" M2C_UNK func_002FEA90__002FF58C(void *, void *, M2C_UNK *, f32) __asm__("func_002FEA90");
extern "C" M2C_UNK func_0030AD58__002FF58C(void *) __asm__("func_0030AD58");
extern "C" f32 D_00647DEC__002FF58C __asm__("D_00647DEC");

extern "C" void func_002FF58C(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    s64 sp[8];
    M2C_UNK sp40[4];
    M2C_UNK sp50[4];
    void *temp_16;
    void *temp_16_2;

    {
        f32 *m = (f32 *)sp;
        s32 i;
        for (i = 0; i < 16; i++) m[i] = 0.0f;
        m[0] = m[5] = m[10] = m[15] = D_00647DEC__002FF58C;
    }
    temp_16 = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__002FF58C(temp_16);
    }
    temp_16_2 = M2C_FIELD(temp_16, void **, 0x30);
    func_00302924__002FF58C(sp50, arg0);
    func_002FF6A4__002FF58C(arg0, (void *) arg1, (void *) arg2, (void *) arg3, temp_16_2, sp50, sp, sp40);
    func_002FEA90__002FF58C(arg0, sp, sp40, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FF58C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 769/769 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002FFD00__002FF6A4(void *, s32) __asm__("func_002FFD00");
extern "C" void func_0030C0D0__002FF6A4(void *, void *) __asm__("func_0030C0D0");
extern "C" void func_0044A024__002FF6A4(void *, void *, s32, s32) __asm__("func_0044A024");
extern "C" M2C_UNK D_006852C8__002FF6A4 __asm__("D_006852C8");
extern "C" M2C_UNK D_006853B0__002FF6A4 __asm__("D_006853B0");

extern "C" void func_002FF6A4(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, void *arg6, void *arg7) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp60;
    f32 sp64;
    f32 sp68;
    f32 (*temp_5_3)(void *, M2C_UNK);
    f32 (*temp_5_4)(void *, M2C_UNK);
    f32 (*temp_5_5)(void *, M2C_UNK);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f2_8;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f4_6;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 var_f0;
    f32 var_f6;
    s32 temp_3_2;
    s32 var_2;
    void **temp_3_7;
    void **temp_3_8;
    void **temp_3_9;
    void **temp_5_2;
    void **temp_6_3;
    void *temp_10;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;
    void *temp_7_2;
    void *temp_8;
    void *temp_9;

    temp_2 = arg0 + 0x9C;
    temp_3 = arg0 + 0xA8;
    M2C_FIELD(arg7, f32 *, 0) = (f32) M2C_FIELD(arg5, f32 *, 0);
    M2C_FIELD(arg7, f32 *, 4) = (f32) M2C_FIELD(arg5, f32 *, 4);
    M2C_FIELD(arg7, f32 *, 8) = (f32) M2C_FIELD(arg5, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x9C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xA8) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    var_2 = 0;
    if (arg3 != NULL) {
        var_2 = M2C_FIELD(arg3, s32 *, 0x38);
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = var_2;
    temp_3_2 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_3_2 & 0x20000000) {
        M2C_FIELD(arg7, f32 *, 0) = (f32) M2C_FIELD(&D_006852C8__002FF6A4, f32 *, 0);
        M2C_FIELD(arg7, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8__002FF6A4, f32 *, 4);
        M2C_FIELD(arg7, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8__002FF6A4, f32 *, 8);
        func_002FFD00__002FF6A4(arg0, 0);
        temp_3_3 = arg0 + 0x2C;
        M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(&D_006852C8__002FF6A4, f32 *, 0);
        M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8__002FF6A4, f32 *, 4);
        M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8__002FF6A4, f32 *, 8);
        if (M2C_FIELD(arg0, s32 *, 0xC) & 0x40000000) {
            temp_6 = arg6 + 0x10;
            temp_7 = arg6 + 0x20;
            temp_10 = arg6 + 0x30;
            M2C_FIELD(arg6, f32 *, 0) = (f32) M2C_FIELD(&D_006853B0__002FF6A4, f32 *, 0);
            temp_3_4 = (u8 *)&D_006853B0__002FF6A4 + 0x10;
            temp_8 = (u8 *)&D_006853B0__002FF6A4 + 0x20;
            temp_9 = (u8 *)&D_006853B0__002FF6A4 + 0x30;
            M2C_FIELD(arg6, f32 *, 4) = (f32) M2C_FIELD(&D_006853B0__002FF6A4, f32 *, 4);
            M2C_FIELD(arg6, f32 *, 8) = (f32) M2C_FIELD(&D_006853B0__002FF6A4, f32 *, 8);
            M2C_FIELD(arg6, f32 *, 0xC) = (f32) M2C_FIELD(&D_006853B0__002FF6A4, f32 *, 0xC);
            M2C_FIELD(arg6, f32 *, 0x10) = (f32) M2C_FIELD(&D_006853B0__002FF6A4, f32 *, 0x10);
            M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_3_4, f32 *, 4);
            M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_3_4, f32 *, 8);
            M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(temp_3_4, f32 *, 0xC);
            M2C_FIELD(arg6, f32 *, 0x20) = (f32) M2C_FIELD(&D_006853B0__002FF6A4, f32 *, 0x20);
            M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
            M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
            M2C_FIELD(temp_7, f32 *, 0xC) = (f32) M2C_FIELD(temp_8, f32 *, 0xC);
            M2C_FIELD(arg6, f32 *, 0x30) = (f32) M2C_FIELD(&D_006853B0__002FF6A4, f32 *, 0x30);
            M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(temp_9, f32 *, 4);
            M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(temp_9, f32 *, 8);
            M2C_FIELD(temp_10, f32 *, 0xC) = (f32) M2C_FIELD(temp_9, f32 *, 0xC);
            func_0044A024__002FF6A4(arg6, arg2, (s32)arg2, (s32)arg3);
            temp_f0 = M2C_FIELD(arg0, f32 *, 0x88);
            temp_f1 = temp_f0 * M2C_FIELD(arg2, f32 *, 8);
            temp_f2 = temp_f0 * M2C_FIELD(arg2, f32 *, 0);
            temp_f0_2 = temp_f0 * M2C_FIELD(arg2, f32 *, 4);
            sp18 = temp_f1;
            sp10 = temp_f2;
            sp14 = temp_f0_2;
            M2C_FIELD(arg6, f32 *, 0x38) = (f32) (M2C_FIELD(arg1, f32 *, 8) + temp_f1);
            M2C_FIELD(arg6, f32 *, 0x30) = (f32) (M2C_FIELD(arg1, f32 *, 0) + temp_f2);
            M2C_FIELD(arg6, f32 *, 0x34) = (f32) (M2C_FIELD(arg1, f32 *, 4) + temp_f0_2);
        } else {
            temp_f4 = M2C_FIELD(arg0, f32 *, 0x88);
            temp_2_2 = arg4 + 0x20;
            temp_f1_2 = temp_f4 * M2C_FIELD(arg4, f32 *, 0x20);
            temp_f0_3 = temp_f4 * M2C_FIELD(temp_2_2, f32 *, 8);
            temp_f4_2 = temp_f4 * M2C_FIELD(temp_2_2, f32 *, 4);
            sp28 = temp_f0_3;
            sp20 = temp_f1_2;
            sp24 = temp_f4_2;
            M2C_FIELD(arg6, f32 *, 0x38) = (f32) (M2C_FIELD(arg1, f32 *, 8) - temp_f0_3);
            M2C_FIELD(arg6, f32 *, 0x30) = (f32) (M2C_FIELD(arg1, f32 *, 0) - temp_f1_2);
            M2C_FIELD(arg6, f32 *, 0x34) = (f32) (M2C_FIELD(arg1, f32 *, 4) - temp_f4_2);
        }
        if (arg3 != NULL) {
            func_0030C0D0__002FF6A4(M2C_FIELD(arg0, void ***, 4), arg3);
            temp_2_3 = arg4 + 0x10;
            temp_3_5 = arg6 + 0x10;
            temp_5 = arg4 + 0x20;
            M2C_FIELD(arg6, f32 *, 0) = (f32) M2C_FIELD(arg4, f32 *, 0);
            temp_4 = arg6 + 0x20;
            temp_6_2 = arg4 + 0x30;
            temp_7_2 = arg6 + 0x30;
            M2C_FIELD(arg6, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
            M2C_FIELD(arg6, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
            M2C_FIELD(arg6, f32 *, 0xC) = (f32) M2C_FIELD(arg4, f32 *, 0xC);
            M2C_FIELD(arg6, f32 *, 0x10) = (f32) M2C_FIELD(arg4, f32 *, 0x10);
            M2C_FIELD(temp_3_5, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
            M2C_FIELD(temp_3_5, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
            M2C_FIELD(temp_3_5, f32 *, 0xC) = (f32) M2C_FIELD(temp_2_3, f32 *, 0xC);
            M2C_FIELD(arg6, f32 *, 0x20) = (f32) M2C_FIELD(arg4, f32 *, 0x20);
            M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
            M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
            M2C_FIELD(temp_4, f32 *, 0xC) = (f32) M2C_FIELD(temp_5, f32 *, 0xC);
            M2C_FIELD(arg6, f32 *, 0x30) = (f32) M2C_FIELD(arg4, f32 *, 0x30);
            M2C_FIELD(temp_7_2, f32 *, 4) = (f32) M2C_FIELD(temp_6_2, f32 *, 4);
            M2C_FIELD(temp_7_2, f32 *, 8) = (f32) M2C_FIELD(temp_6_2, f32 *, 8);
            M2C_FIELD(temp_7_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_6_2, f32 *, 0xC);
            temp_3_6 = M2C_FIELD(arg3, void **, 0);
            if (M2C_FIELD(temp_3_6, s32 (**)(void *, void *, void *, void *), 0x84)((void *)arg3 + M2C_FIELD(temp_3_6, s16 *, 0x80), temp_5, temp_6_2, temp_7_2) != 0) {
                M2C_FIELD(arg0, s8 *, 0x154) = 1;
            } else {
                M2C_FIELD(arg0, s8 *, 0x154) = 0;
            }
        }
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | (1 << 0x1F));
    } else if (temp_3_2 & 0x10000000) {
        temp_f4_3 = M2C_FIELD(arg5, f32 *, 8);
        temp_f2_2 = M2C_FIELD(arg5, f32 *, 0);
        temp_f3 = M2C_FIELD(arg5, f32 *, 4);
        temp_f20 = sqrtf((temp_f2_2 * temp_f2_2) + (temp_f3 * temp_f3) + (temp_f4_3 * temp_f4_3));
        if (temp_f20 > 0.0001f) {
            temp_f2_3 = -temp_f2_2;
            temp_f3_2 = -temp_f3;
            temp_f0_4 = -temp_f4_3;
            temp_5_2 = M2C_FIELD(arg0, void ***, 4);
            temp_f1_3 = 1.0f / temp_f20;
            sp10 = temp_f2_3 * temp_f1_3;
            sp18 = temp_f0_4 * temp_f1_3;
            sp14 = temp_f3_2 * temp_f1_3;
            temp_2_4 = *temp_5_2;
            if (M2C_FIELD(temp_2_4, f32 (**)(void *, void **, f32, f32, f32), 0x364)((void *)temp_5_2 + M2C_FIELD(temp_2_4, s16 *, 0x360), temp_5_2, temp_f2_3, temp_f3_2, temp_f0_4) > 0.0f) {
                temp_3_7 = M2C_FIELD(arg0, void ***, 4);
                temp_2_5 = *temp_3_7;
                temp_5_3 = M2C_FIELD(temp_2_5, f32 (**)(void *, M2C_UNK), 0x364);
                var_f0 = temp_5_3((void *)temp_3_7 + M2C_FIELD(temp_2_5, s16 *, 0x360), temp_5_3) * 0.75f;
            } else {
                var_f0 = 0.1f;
            }
            temp_f2_4 = var_f0 * sp10;
            temp_f4_4 = var_f0 * sp14;
            temp_f5 = var_f0 * sp18;
            sp40 = temp_f2_4;
            sp44 = temp_f4_4;
            sp48 = temp_f5;
            M2C_FIELD(arg6, f32 *, 0x30) = (f32) (M2C_FIELD(arg1, f32 *, 0) + temp_f2_4);
            M2C_FIELD(arg6, f32 *, 0x34) = (f32) (M2C_FIELD(arg1, f32 *, 4) + temp_f4_4);
            M2C_FIELD(arg6, f32 *, 0x38) = (f32) (M2C_FIELD(arg1, f32 *, 8) + temp_f5);
            temp_f2_5 = M2C_FIELD(arg2, f32 *, 8);
            temp_f3_3 = M2C_FIELD(arg2, f32 *, 0);
            temp_f4_5 = M2C_FIELD(arg2, f32 *, 4);
            temp_f5_2 = M2C_FIELD(arg0, f32 *, 0x80);
            temp_f0_5 = 2.0f * (((sp10 * temp_f3_3) + (sp14 * temp_f4_5) + (sp18 * temp_f2_5)) / ((temp_f3_3 * temp_f3_3) + (temp_f4_5 * temp_f4_5) + (temp_f2_5 * temp_f2_5)));
            temp_f2_6 = temp_f0_5 * temp_f2_5;
            temp_f3_4 = temp_f0_5 * temp_f3_3;
            temp_f6 = temp_f2_6 - sp18;
            temp_f0_6 = temp_f0_5 * temp_f4_5;
            temp_f7 = temp_f3_4 - sp10;
            sp68 = temp_f2_6;
            temp_f1_4 = temp_f20 * temp_f6;
            temp_f8 = temp_f0_6 - sp14;
            sp60 = temp_f3_4;
            sp64 = temp_f0_6;
            temp_f0_7 = temp_f20 * temp_f7;
            temp_f2_7 = temp_f20 * temp_f8;
            sp58 = temp_f6;
            sp50 = temp_f7;
            sp54 = temp_f8;
            sp38 = temp_f1_4;
            sp30 = temp_f0_7;
            sp34 = temp_f2_7;
            M2C_FIELD(arg7, f32 *, 8) = (f32) (temp_f1_4 * temp_f5_2);
            M2C_FIELD(arg7, f32 *, 0) = (f32) (temp_f0_7 * temp_f5_2);
            M2C_FIELD(arg7, f32 *, 4) = (f32) (temp_f2_7 * M2C_FIELD(arg0, f32 *, 0x84));
        } else {
            temp_3_8 = M2C_FIELD(arg0, void ***, 4);
            temp_2_6 = *temp_3_8;
            temp_5_4 = M2C_FIELD(temp_2_6, f32 (**)(void *, M2C_UNK), 0x364);
            if (temp_5_4((void *)temp_3_8 + M2C_FIELD(temp_2_6, s16 *, 0x360), temp_5_4) > 0.0f) {
                temp_3_9 = M2C_FIELD(arg0, void ***, 4);
                temp_2_7 = *temp_3_9;
                temp_5_5 = M2C_FIELD(temp_2_7, f32 (**)(void *, M2C_UNK), 0x364);
                var_f6 = temp_5_5((void *)temp_3_9 + M2C_FIELD(temp_2_7, s16 *, 0x360), temp_5_5) * 0.75f;
            } else {
                var_f6 = 0.1f;
            }
            temp_f0_8 = var_f6 * M2C_FIELD(arg2, f32 *, 8);
            temp_f1_5 = var_f6 * M2C_FIELD(arg2, f32 *, 0);
            temp_f4_6 = var_f6 * M2C_FIELD(arg2, f32 *, 4);
            temp_f5_3 = M2C_FIELD(arg1, f32 *, 8) + temp_f0_8;
            temp_f2_8 = M2C_FIELD(arg1, f32 *, 0) + temp_f1_5;
            temp_f3_5 = M2C_FIELD(arg1, f32 *, 4) + temp_f4_6;
            sp48 = temp_f0_8;
            sp40 = temp_f1_5;
            sp44 = temp_f4_6;
            M2C_FIELD(arg6, f32 *, 0x38) = temp_f5_3;
            M2C_FIELD(arg6, f32 *, 0x30) = temp_f2_8;
            M2C_FIELD(arg6, f32 *, 0x34) = temp_f3_5;
            sp30 = temp_f2_8;
            sp34 = temp_f3_5;
            sp38 = temp_f5_3;
        }
    }
    temp_6_3 = M2C_FIELD(arg0, void ***, 4);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 0x80);
    temp_3_10 = *temp_6_3;
    M2C_FIELD(temp_3_10, M2C_UNK (**)(void *, M2C_UNK, void **), 0x2AC)((void *)temp_6_3 + M2C_FIELD(temp_3_10, s16 *, 0x2A8), 0x17, temp_6_3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FF6A4);
#endif

/* m2c --context */
extern "C" void func_002FFD00(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 var_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xC);
    s32 sm2_b = temp_3 & 4;
    if ((sm2_b != 0) != arg1) {
        var_2 = temp_3 | 4;
        if (arg1 == 0) {
            var_2 = temp_3 & ~4;
        }
        M2C_FIELD(arg0, s32 *, 0xC) = var_2;
        M2C_FIELD(arg0, s32 *, 0x98) = 0;
    }
}

struct Unk002FFD34_0;
struct Unk002FFD34_0 {
    char pad0[0x98];
    float f98;
};

extern "C" void func_002FFD34(Unk002FFD34_0* a4, float f12) {
    a4->f98 = f12;
}

/* m2c --context */
extern "C" s32 func_003B08A8__002FFD3C(void *, s32) __asm__("func_003B08A8");
extern "C" void *func_003C7EA0__002FFD3C(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 func_002FFD3C(void *arg0, s32 arg1) {
    if (arg1 == 1) {
        M2C_FIELD(arg0, s32 *, 0xD0) = func_003B08A8__002FFD3C(func_003C7EA0__002FFD3C(0x94), (s32) arg0);
    }
    return M2C_FIELD(arg0, s32 *, 0xD0);
}

/* m2c --context */
struct func_002FFD80_V1B { char pad[28]; };
struct func_002FFD80_V1 : func_002FFD80_V1B { virtual ~func_002FFD80_V1(); };
extern "C" void func_002FFD80(void *arg0) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0xD0);
    if ((M2C_FIELD(temp_6, s8 *, 0x18) != 0) && (temp_6 != NULL)) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x1C);
        delete (func_002FFD80_V1 *)temp_6;
    }
    M2C_FIELD(arg0, void **, 0xD0) = NULL;
}

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E00);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E08);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E10);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E20);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E30);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E40);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E58);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E78);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E98);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647EB8);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647ED8);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647EE8);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647EF0);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647EF8);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647F00);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647F10);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647F18);

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 0.98, ARM pass (2026-12-18) */
extern "C" void func_003B2608__002FFDD0(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00647E00__002FFDD0 __asm__("D_00647E00");
extern "C" M2C_UNK D_00647E08__002FFDD0 __asm__("D_00647E08");
extern "C" M2C_UNK D_00647E10__002FFDD0 __asm__("D_00647E10");
extern "C" M2C_UNK D_00647E20__002FFDD0 __asm__("D_00647E20");
extern "C" M2C_UNK D_00647E30__002FFDD0 __asm__("D_00647E30");
extern "C" M2C_UNK D_00647E40__002FFDD0 __asm__("D_00647E40");
extern "C" M2C_UNK D_00647E58__002FFDD0 __asm__("D_00647E58");
extern "C" M2C_UNK D_00647E78__002FFDD0 __asm__("D_00647E78");
extern "C" M2C_UNK D_00647E98__002FFDD0 __asm__("D_00647E98");
extern "C" M2C_UNK D_00647EB8__002FFDD0 __asm__("D_00647EB8");
extern "C" M2C_UNK D_00647ED8__002FFDD0 __asm__("D_00647ED8");
extern "C" M2C_UNK D_00647EE8__002FFDD0 __asm__("D_00647EE8");
extern "C" M2C_UNK D_00647EF0__002FFDD0 __asm__("D_00647EF0");
extern "C" M2C_UNK D_00647EF8__002FFDD0 __asm__("D_00647EF8");
extern "C" M2C_UNK D_00647F00__002FFDD0 __asm__("D_00647F00");
extern "C" M2C_UNK D_00647F10__002FFDD0 __asm__("D_00647F10");
extern "C" M2C_UNK D_00647F18__002FFDD0 __asm__("D_00647F18");
extern "C" M2C_UNK D_00647F50__002FFDD0 __asm__("D_00647F50");
extern "C" M2C_UNK D_00647F60__002FFDD0 __asm__("D_00647F60");
extern "C" M2C_UNK D_00647F78__002FFDD0 __asm__("D_00647F78");
extern "C" M2C_UNK D_00647F98__002FFDD0 __asm__("D_00647F98");
extern "C" M2C_UNK D_00647FB0__002FFDD0 __asm__("D_00647FB0");
extern "C" M2C_UNK D_00647FC8__002FFDD0 __asm__("D_00647FC8");
extern "C" f32 D_00647FE8__002FFDD0 __asm__("D_00647FE8");

extern "C" s32 func_002FFDD0(void *arg0, s64 *arg1, f32 *arg2) {
    u8 _sm2f[0x30] __attribute__((aligned(16)));
    s64 (&sp)[4] = *(s64 (*)[4])(_sm2f + 0x0);
    f32 var_f0;
    f32 var_f1;
    s32 var_2;
    s32 var_2_10;
    s32 var_2_11;
    s32 var_2_12;
    s32 var_2_13;
    s32 var_2_15;
    s32 var_2_16;
    s32 var_2_18;
    s32 var_2_19;
    s32 var_2_20;
    s32 var_2_21;
    s32 var_2_22;
    s32 var_2_23;
    s32 var_2_24;
    s32 var_2_25;
    s32 var_2_26;
    s32 var_2_27;
    s32 var_2_28;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s32 var_2_9;
    s64 *var_4;
    s64 *var_4_10;
    s64 *var_4_11;
    s64 *var_4_12;
    s64 *var_4_13;
    s64 *var_4_14;
    s64 *var_4_15;
    s64 *var_4_16;
    s64 *var_4_17;
    s64 *var_4_18;
    s64 *var_4_19;
    s64 *var_4_20;
    s64 *var_4_21;
    s64 *var_4_22;
    s64 *var_4_23;
    s64 *var_4_24;
    s64 *var_4_25;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_4_6;
    s64 *var_4_7;
    s64 *var_4_8;
    s64 *var_4_9;
    s64 *var_5;
    s64 *var_5_10;
    s64 *var_5_11;
    s64 *var_5_12;
    s64 *var_5_13;
    s64 *var_5_14;
    s64 *var_5_15;
    s64 *var_5_16;
    s64 *var_5_17;
    s64 *var_5_18;
    s64 *var_5_19;
    s64 *var_5_20;
    s64 *var_5_21;
    s64 *var_5_22;
    s64 *var_5_23;
    s64 *var_5_24;
    s64 *var_5_25;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s64 *var_5_8;
    s64 *var_5_9;
    s32 var_2_14;
    u32 var_6;
    u32 var_6_10;
    u32 var_6_11;
    u32 var_6_12;
    u32 var_6_13;
    u32 var_6_14;
    u32 var_6_15;
    u32 var_6_16;
    u32 var_6_17;
    u32 var_6_18;
    u32 var_6_19;
    u32 var_6_20;
    u32 var_6_21;
    u32 var_6_22;
    u32 var_6_23;
    u32 var_6_24;
    u32 var_6_25;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;
    u32 var_6_9;
    u32 var_2_17;

    func_003B2608__002FFDD0(sp, &D_00647E00__002FFDD0, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2_2 = 1;
block_4:
    if (var_2_2 == 0) {
        goto block_8;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x10);
    goto block_180;
block_6:
    var_2_2 = 0;
    goto block_4;
block_7:
    var_2_3 = 0;
    goto block_12;
block_8:
    func_003B2608__002FFDD0(sp, &D_00647E08__002FFDD0, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_3 = 1;
block_12:
    if (var_2_3 == 0) {
        goto block_15;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x14);
    goto block_180;
block_14:
    var_2_4 = 0;
    goto block_19;
block_15:
    func_003B2608__002FFDD0(sp, &D_00647E10__002FFDD0, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_14;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_16;
    }
    var_2_4 = 1;
block_19:
    if (var_2_4 == 0) {
        goto block_22;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x80);
    goto block_180;
block_21:
    var_2_5 = 0;
    goto block_26;
block_22:
    func_003B2608__002FFDD0(sp, &D_00647E20__002FFDD0, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_23:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_21;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_23;
    }
    var_2_5 = 1;
block_26:
    if (var_2_5 == 0) {
        goto block_29;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x84);
    goto block_180;
block_28:
    var_2_6 = 0;
    goto block_33;
block_29:
    func_003B2608__002FFDD0(sp, &D_00647E30__002FFDD0, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_30:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_28;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_30;
    }
    var_2_6 = 1;
block_33:
    if (var_2_6 == 0) {
        goto block_36;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x88);
    goto block_180;
block_35:
    var_2_7 = 0;
    goto block_40;
block_36:
    func_003B2608__002FFDD0(sp, &D_00647E40__002FFDD0, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_37:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_35;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_37;
    }
    var_2_7 = 1;
block_40:
    if (var_2_7 == 0) {
        goto block_43;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x134);
    goto block_180;
block_42:
    var_2_8 = 0;
    goto block_47;
block_43:
    func_003B2608__002FFDD0(sp, &D_00647E58__002FFDD0, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_44:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_42;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_44;
    }
    var_2_8 = 1;
block_47:
    if (var_2_8 == 0) {
        goto block_50;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x138);
    goto block_180;
block_49:
    var_2_9 = 0;
    goto block_54;
block_50:
    func_003B2608__002FFDD0(sp, &D_00647E78__002FFDD0, 0x33);
    var_6_8 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_51:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_49;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_51;
    }
    var_2_9 = 1;
block_54:
    if (var_2_9 == 0) {
        goto block_57;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x13C);
    goto block_180;
block_56:
    var_2_10 = 0;
    goto block_61;
block_57:
    func_003B2608__002FFDD0(sp, &D_00647E98__002FFDD0, 0x33);
    var_6_9 = 0;
    var_5_9 = arg1;
    var_4_9 = sp;
loop_58:
    var_6_9 += 1;
    if (*var_5_9 != *var_4_9) {
        goto block_56;
    }
    var_4_9 += 1;
    var_5_9 += 1;
    if (var_6_9 < 4U) {
        goto loop_58;
    }
    var_2_10 = 1;
block_61:
    if (var_2_10 == 0) {
        goto block_64;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x140);
    goto block_180;
block_63:
    var_2_11 = 0;
    goto block_68;
block_64:
    func_003B2608__002FFDD0(sp, &D_00647EB8__002FFDD0, 0x33);
    var_6_10 = 0;
    var_5_10 = arg1;
    var_4_10 = sp;
loop_65:
    var_6_10 += 1;
    if (*var_5_10 != *var_4_10) {
        goto block_63;
    }
    var_4_10 += 1;
    var_5_10 += 1;
    if (var_6_10 < 4U) {
        goto loop_65;
    }
    var_2_11 = 1;
block_68:
    if (var_2_11 == 0) {
        goto block_71;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x144);
    goto block_180;
block_70:
    var_2_12 = 0;
    goto block_75;
block_71:
    func_003B2608__002FFDD0(sp, &D_00647ED8__002FFDD0, 0x33);
    var_6_11 = 0;
    var_5_11 = arg1;
    var_4_11 = sp;
loop_72:
    var_6_11 += 1;
    if (*var_5_11 != *var_4_11) {
        goto block_70;
    }
    var_4_11 += 1;
    var_5_11 += 1;
    if (var_6_11 < 4U) {
        goto loop_72;
    }
    var_2_12 = 1;
block_75:
    if (var_2_12 == 0) {
        goto block_78;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x8C);
    goto block_180;
block_77:
    var_2_13 = 0;
    goto block_82;
block_78:
    func_003B2608__002FFDD0(sp, &D_00647EE8__002FFDD0, 0x33);
    var_6_12 = 0;
    var_5_12 = arg1;
    var_4_12 = sp;
loop_79:
    var_6_12 += 1;
    if (*var_5_12 != *var_4_12) {
        goto block_77;
    }
    var_4_12 += 1;
    var_5_12 += 1;
    if (var_6_12 < 4U) {
        goto loop_79;
    }
    var_2_13 = 1;
block_82:
    if (var_2_13 == 0) {
        goto block_85;
    }
    var_2_14 = M2C_FIELD(arg0, s32 *, 0xC) & 0x10000000;
    goto block_188;
block_84:
    var_2_15 = 0;
    goto block_89;
block_85:
    func_003B2608__002FFDD0(sp, &D_00647EF0__002FFDD0, 0x33);
    var_6_13 = 0;
    var_5_13 = arg1;
    var_4_13 = sp;
loop_86:
    var_6_13 += 1;
    if (*var_5_13 != *var_4_13) {
        goto block_84;
    }
    var_4_13 += 1;
    var_5_13 += 1;
    if (var_6_13 < 4U) {
        goto loop_86;
    }
    var_2_15 = 1;
block_89:
    if (var_2_15 == 0) {
        goto block_92;
    }
    var_2_14 = M2C_FIELD(arg0, s32 *, 0xC) & 0x20000000;
    goto block_188;
block_91:
    var_2_16 = 0;
    goto block_96;
block_92:
    func_003B2608__002FFDD0(sp, &D_00647EF8__002FFDD0, 0x33);
    var_6_14 = 0;
    var_5_14 = arg1;
    var_4_14 = sp;
loop_93:
    var_6_14 += 1;
    if (*var_5_14 != *var_4_14) {
        goto block_91;
    }
    var_4_14 += 1;
    var_5_14 += 1;
    if (var_6_14 < 4U) {
        goto loop_93;
    }
    var_2_16 = 1;
block_96:
    if (var_2_16 != 0) {
        goto block_98;
    }
    goto block_101;
block_98:
    var_2_17 = M2C_FIELD(arg0, s32 *, 0xC) & 1;
    goto block_189;
block_100:
    var_2_18 = 0;
    goto block_105;
block_101:
    func_003B2608__002FFDD0(sp, &D_00647F00__002FFDD0, 0x33);
    var_6_15 = 0;
    var_5_15 = arg1;
    var_4_15 = sp;
loop_102:
    var_6_15 += 1;
    if (*var_5_15 != *var_4_15) {
        goto block_100;
    }
    var_4_15 += 1;
    var_5_15 += 1;
    if (var_6_15 < 4U) {
        goto loop_102;
    }
    var_2_18 = 1;
block_105:
    if (var_2_18 != 0) {
        goto block_107;
    }
    goto block_110;
block_107:
    var_2_14 = M2C_FIELD(arg0, s32 *, 0xC) & 2;
    goto block_188;
block_109:
    var_2_19 = 0;
    goto block_114;
block_110:
    func_003B2608__002FFDD0(sp, &D_00647F10__002FFDD0, 0x33);
    var_6_16 = 0;
    var_5_16 = arg1;
    var_4_16 = sp;
loop_111:
    var_6_16 += 1;
    if (*var_5_16 != *var_4_16) {
        goto block_109;
    }
    var_4_16 += 1;
    var_5_16 += 1;
    if (var_6_16 < 4U) {
        goto loop_111;
    }
    var_2_19 = 1;
block_114:
    if (var_2_19 != 0) {
        goto block_116;
    }
    goto block_119;
block_116:
    var_2_14 = M2C_FIELD(arg0, s32 *, 0xC) & 4;
    goto block_188;
block_118:
    var_2_20 = 0;
    goto block_123;
block_119:
    func_003B2608__002FFDD0(sp, &D_00647F18__002FFDD0, 0x33);
    var_6_17 = 0;
    var_5_17 = arg1;
    var_4_17 = sp;
loop_120:
    var_6_17 += 1;
    if (*var_5_17 != *var_4_17) {
        goto block_118;
    }
    var_4_17 += 1;
    var_5_17 += 1;
    if (var_6_17 < 4U) {
        goto loop_120;
    }
    var_2_20 = 1;
block_123:
    if (var_2_20 == 0) {
        goto block_126;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0xC4);
    goto block_180;
block_125:
    var_2_21 = 0;
    goto block_130;
block_126:
    func_003B2608__002FFDD0(sp, (void *)"HAS_BOUNCED", 0x33);
    var_6_18 = 0;
    var_5_18 = arg1;
    var_4_18 = sp;
loop_127:
    var_6_18 += 1;
    if (*var_5_18 != *var_4_18) {
        goto block_125;
    }
    var_4_18 += 1;
    var_5_18 += 1;
    if (var_6_18 < 4U) {
        goto loop_127;
    }
    var_2_21 = 1;
block_130:
    if (var_2_21 != 0) {
        goto block_132;
    }
    goto block_135;
block_132:
    var_2_17 = (u32) (u8) M2C_FIELD(arg0, s32 *, 0xC) >> 7;
    goto block_189;
block_134:
    var_2_22 = 0;
    goto block_139;
block_135:
    func_003B2608__002FFDD0(sp, (void *)"IS_STUCK", 0x33);
    var_6_19 = 0;
    var_5_19 = arg1;
    var_4_19 = sp;
loop_136:
    var_6_19 += 1;
    if (*var_5_19 != *var_4_19) {
        goto block_134;
    }
    var_4_19 += 1;
    var_5_19 += 1;
    if (var_6_19 < 4U) {
        goto loop_136;
    }
    var_2_22 = 1;
block_139:
    if (var_2_22 != 0) {
        goto block_141;
    }
    goto block_144;
block_141:
    var_2_17 = M2C_FIELD(arg0, s32 *, 0xC) < 0;
    goto block_189;
block_143:
    var_2_23 = 0;
    goto block_148;
block_144:
    func_003B2608__002FFDD0(sp, &D_00647F50__002FFDD0, 0x33);
    var_6_20 = 0;
    var_5_20 = arg1;
    var_4_20 = sp;
loop_145:
    var_6_20 += 1;
    if (*var_5_20 != *var_4_20) {
        goto block_143;
    }
    var_4_20 += 1;
    var_5_20 += 1;
    if (var_6_20 < 4U) {
        goto loop_145;
    }
    var_2_23 = 1;
block_148:
    if (var_2_23 == 0) {
        goto block_151;
    }
    var_2_14 = M2C_FIELD(arg0, s32 *, 0xC) & 0x40000000;
    goto block_188;
block_150:
    var_2_24 = 0;
    goto block_155;
block_151:
    func_003B2608__002FFDD0(sp, &D_00647F60__002FFDD0, 0x33);
    var_6_21 = 0;
    var_5_21 = arg1;
    var_4_21 = sp;
loop_152:
    var_6_21 += 1;
    if (*var_5_21 != *var_4_21) {
        goto block_150;
    }
    var_4_21 += 1;
    var_5_21 += 1;
    if (var_6_21 < 4U) {
        goto loop_152;
    }
    var_2_24 = 1;
block_155:
    if (var_2_24 == 0) {
        goto block_158;
    }
    var_2_14 = M2C_FIELD(arg0, s32 *, 0xC) & 0x10000;
    goto block_188;
block_157:
    var_2_25 = 0;
    goto block_162;
block_158:
    func_003B2608__002FFDD0(sp, &D_00647F78__002FFDD0, 0x33);
    var_6_22 = 0;
    var_5_22 = arg1;
    var_4_22 = sp;
loop_159:
    var_6_22 += 1;
    if (*var_5_22 != *var_4_22) {
        goto block_157;
    }
    var_4_22 += 1;
    var_5_22 += 1;
    if (var_6_22 < 4U) {
        goto loop_159;
    }
    var_2_25 = 1;
block_162:
    if (var_2_25 == 0) {
        goto block_165;
    }
    var_2_14 = M2C_FIELD(arg0, s32 *, 0xC) & 0x20000;
    goto block_188;
block_164:
    var_2_26 = 0;
    goto block_169;
block_165:
    func_003B2608__002FFDD0(sp, &D_00647F98__002FFDD0, 0x33);
    var_6_23 = 0;
    var_5_23 = arg1;
    var_4_23 = sp;
loop_166:
    var_6_23 += 1;
    if (*var_5_23 != *var_4_23) {
        goto block_164;
    }
    var_4_23 += 1;
    var_5_23 += 1;
    if (var_6_23 < 4U) {
        goto loop_166;
    }
    var_2_26 = 1;
block_169:
    if (var_2_26 != 0) {
        goto block_171;
    }
    goto block_174;
block_171:
    var_2_14 = M2C_FIELD(arg0, s32 *, 0xC) & 0x1000;
    goto block_188;
block_173:
    var_2_27 = 0;
    goto block_178;
block_174:
    func_003B2608__002FFDD0(sp, &D_00647FB0__002FFDD0, 0x33);
    var_6_24 = 0;
    var_5_24 = arg1;
    var_4_24 = sp;
loop_175:
    var_6_24 += 1;
    if (*var_5_24 != *var_4_24) {
        goto block_173;
    }
    var_4_24 += 1;
    var_5_24 += 1;
    if (var_6_24 < 4U) {
        goto loop_175;
    }
    var_2_27 = 1;
block_178:
    if (var_2_27 == 0) {
        goto block_182;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0xBC);
block_180:
    *arg2 = var_f0;
    return 1;
block_181:
    var_2_28 = 0;
    goto block_186;
block_182:
    func_003B2608__002FFDD0(sp, &D_00647FC8__002FFDD0, 0x33);
    var_5_25 = arg1;
    var_6_25 = 0;
    var_4_25 = sp;
loop_183:
    var_6_25 += 1;
    if (*var_5_25 != *var_4_25) {
        goto block_181;
    }
    var_4_25 += 1;
    var_5_25 += 1;
    if (var_6_25 < 4U) {
        goto loop_183;
    }
    var_2_28 = 1;
block_186:
    var_2 = 0;
    if (var_2_28 == 0) {
        goto block_192;
    }
    var_2_14 = M2C_FIELD(arg0, s8 *, 0x155);
block_188:
    var_2_17 = var_2_14 != 0;
block_189:
    var_f1 = (f32) var_2_17;
    if ((s32) var_2_17 >= 0) {
        goto block_191;
    }
    var_f1 += D_00647FE8__002FFDD0;
block_191:
    *arg2 = var_f1;
    var_2 = 1;
block_192:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FFDD0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647F50);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647F60);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647F78);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647F98);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647FB0);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647FC8);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647FE8);
