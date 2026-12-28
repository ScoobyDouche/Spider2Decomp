#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 584/584 seeds, cover 0.99; arm 24/24 states, cover 0.97 (drafted by LLM) */
extern "C" u8 *func_0013E0E4__001414F8(void *) __asm__("func_0013E0E4");
extern "C" u8 *func_0013E0F0__001414F8(void *) __asm__("func_0013E0F0");
extern "C" u8 *func_0013E200__001414F8(void *) __asm__("func_0013E200");
extern "C" void func_0030C9E8__001414F8(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_004141F0__001414F8(void *, void *, f32) __asm__("func_004141F0");
extern "C" void func_004494F0__001414F8(void *, f32) __asm__("func_004494F0");
extern "C" void func_004496C0__001414F8(void *, void *, f32) __asm__("func_004496C0");
extern "C" f32 D_006292CC__001414F8 __asm__("D_006292CC");
extern "C" f32 D_006292D0__001414F8 __asm__("D_006292D0");
extern "C" f32 D_00630700__001414F8[] __asm__("D_00630700");
extern "C" f32 D_00630710__001414F8[] __asm__("D_00630710");
extern "C" u8 D_0068106C__001414F8[] __asm__("D_0068106C");
extern "C" u8 D_00681070__001414F8[] __asm__("D_00681070");

extern "C" void func_001414F8(u8 *self, u8 *pivot, f32 angle)
{
    f32 frame[52] __attribute__((aligned(16)));
    f32 *rot;
    f32 *mat;
    f32 *temp;
    f32 *cross;
    f32 product[16];
    u8 *obj;
    u8 *vt;
    u8 *src;
    s32 alternate = 0;
    s32 i;
    s32 j;
    f32 one;
    f32 px, py, pz;
    f32 tx, ty, tz;
    f32 ax, ay, az, aw;
    f32 bx, by, bz;
    f32 cx, cy, cz, cw;
    f32 len, scale;
    f32 acc;

    if (*(s32 *)(self + 0xC) != 2) {
        obj = func_0013E0E4__001414F8(self);
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
                obj + *(s16 *)(vt + 0x228)) != 0) {
            obj = func_0013E0E4__001414F8(self);
            vt = *(u8 **)obj;
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                obj + *(s16 *)(vt + 0x230));
            if ((*(s32 *)(obj + 0xC) & 0x200) != 0) {
                alternate = 1;
            } else {
                obj = func_0013E200__001414F8(self);
                if (!(D_006292CC__001414F8 <= *(f32 *)(obj + 4)))
                    alternate = 1;
            }
        }
    }

    if (!alternate) {
        rot = frame;
        mat = frame + 16;
        temp = frame + 36;
        cross = frame + 44;

        func_004141F0__001414F8(D_0068106C__001414F8, D_00681070__001414F8, angle);

        one = D_006292D0__001414F8;
        rot[1] = 0.0f;
        rot[2] = 0.0f;
        rot[15] = one;
        rot[0] = one;
        rot[5] = one;
        rot[10] = one;
        rot[3] = 0.0f;
        rot[4] = 0.0f;
        rot[6] = 0.0f;
        rot[7] = 0.0f;
        rot[8] = 0.0f;
        rot[9] = 0.0f;
        rot[11] = 0.0f;
        rot[12] = 0.0f;
        rot[13] = 0.0f;
        rot[14] = 0.0f;

        func_004494F0__001414F8(rot, angle);

        src = func_0013E0F0__001414F8(self);
        for (i = 0; i < 16; i++)
            mat[i] = *(f32 *)(src + i * 4);
    } else {
        mat = frame;
        rot = frame + 16;
        temp = frame + 40;
        cross = frame + 48;

        src = func_0013E0F0__001414F8(self);
        for (i = 0; i < 16; i++)
            mat[i] = *(f32 *)(src + i * 4);

        one = D_006292D0__001414F8;
        rot[0] = one;
        rot[1] = 0.0f;
        rot[15] = one;
        rot[5] = one;
        rot[10] = one;
        rot[2] = 0.0f;
        rot[3] = 0.0f;
        rot[4] = 0.0f;
        rot[6] = 0.0f;
        rot[7] = 0.0f;
        rot[8] = 0.0f;
        rot[9] = 0.0f;
        rot[11] = 0.0f;
        rot[12] = 0.0f;
        rot[13] = 0.0f;
        rot[14] = 0.0f;

        func_004496C0__001414F8(rot, mat + 4, angle);
    }

    tx = mat[12];
    ty = mat[13];
    tz = mat[14];
    frame[32] = tx;
    frame[33] = ty;
    frame[34] = tz;

    px = *(f32 *)(pivot + 0);
    py = *(f32 *)(pivot + 4);
    pz = *(f32 *)(pivot + 8);

    tx = tx - px;
    ty = ty - py;
    tz = tz - pz;
    mat[12] = tx;
    mat[13] = ty;
    mat[14] = tz;
    temp[0] = tx;
    temp[1] = ty;
    temp[2] = tz;

    for (i = 0; i < 16; i += 4) {
        f32 x = mat[i];
        f32 y = mat[i + 1];
        f32 z = mat[i + 2];
        f32 w = mat[i + 3];

        for (j = 0; j < 4; j++) {
            acc = rot[j] * x;
            acc = acc + rot[j + 4] * y;
            acc = acc + rot[j + 8] * z;
            if (i == 12)
                acc = acc + rot[j + 12] * w;
            product[i + j] = acc;
        }
    }

    for (i = 0; i < 16; i++)
        mat[i] = product[i];

    mat[3] = 0.0f;
    mat[7] = 0.0f;
    mat[11] = 0.0f;
    mat[15] = D_006292D0__001414F8;

    ax = mat[0];
    ay = mat[1];
    az = mat[2];
    aw = mat[3];
    bx = mat[4];
    by = mat[5];
    bz = mat[6];

    len = ax * ax + ay * ay;
    len = len + D_00630700__001414F8[0] * (az * az);
    if (len == 0.0f)
        scale = D_00630710__001414F8[0];
    else
        scale = 0.0f + EE_RSQRT(1.0f, len);

    ax = ax * scale;
    ay = ay * scale;
    az = az * scale;
    aw = aw * scale;

    cx = ay * bz - by * az;
    cy = az * bx - bz * ax;
    cz = ax * by - bx * ay;
    cw = 0.0f;

    cross[0] = cx;
    cross[1] = cy;
    cross[2] = cz;
    cross[3] = cw;

    len = cx * cx + cy * cy;
    len = len + D_00630700__001414F8[0] * (cz * cz);
    if (len == 0.0f)
        scale = D_00630710__001414F8[0];
    else
        scale = 0.0f + EE_RSQRT(1.0f, len);

    cx = cx * scale;
    cy = cy * scale;
    cz = cz * scale;
    cw = cw * scale;

    pz = *(f32 *)(pivot + 8);
    px = *(f32 *)(pivot + 0);
    py = *(f32 *)(pivot + 4);

    bx = cy * az - ay * cz;
    by = cz * ax - az * cx;
    bz = cx * ay - ax * cy;

    mat[0] = ax;
    mat[1] = ay;
    mat[2] = az;
    mat[3] = aw;
    mat[8] = cx;
    mat[9] = cy;
    mat[10] = cz;
    mat[11] = cw;
    mat[4] = bx;
    mat[5] = by;
    mat[6] = bz;
    mat[7] = 0.0f;

    tx = mat[12] + px;
    ty = mat[13] + py;
    tz = mat[14] + pz;

    mat[12] = tx;
    mat[13] = ty;
    mat[14] = tz;
    temp[0] = tx;
    temp[1] = ty;
    temp[2] = tz;

    obj = func_0013E0E4__001414F8(self);
    func_0030C9E8__001414F8(obj, mat);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001414F8", func_001414F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013E174__00141BDC(void *) __asm__("func_0013E174");
extern "C" void func_0021A224__00141BDC(void *, s32, void *, void *, s32) __asm__("func_0021A224");
extern "C" void func_00141BDC(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 var_2;
    u8 temp_3;

    M2C_FIELD(arg0, u8 *, 0x145) = 0U;
    if (M2C_FIELD(arg0, s8 *, 0x141) != 0) {
        var_2 = arg3;
        if (var_2 == 0) {
            var_2 = func_0013E174__00141BDC(arg0);
        }
        func_0021A224__00141BDC(M2C_FIELD(arg0, void **, 0x24), (s32) arg0, (void *) var_2, (arg2 != NULL) ? arg2 : (arg0 + 0xC4), arg1);
        M2C_FIELD(arg0, u8 *, 0x145) = 1U;
    }
    temp_3 = M2C_FIELD(arg0, u8 *, 0x145);
    if (temp_3 != M2C_FIELD(arg0, u8 *, 0x144)) {
        M2C_FIELD(arg0, u8 *, 0x144) = temp_3;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001414F8", func_00141BDC);
#endif
