#include "common.h"
#include "m2c_macros.h"
#include "game/melee_item.h"

extern "C" M2C_UNK func_003C7EF0__003CCAC4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__003CCAC4 __asm__("D_006516F8");

extern "C" void func_003CCAC4(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__003CCAC4;
    if (temp_5 != 0) {
        func_003C7EF0__003CCAC4(arg0, temp_5);
    }
}

extern "C" void func_003CCAF4(void *arg0, f32 *arg1, f32 *arg2, f32 *arg3) {
    void *temp_3;

    {
    s32 sm2_base = (s32)M2C_FIELD(arg0, s32 *, 0x18);
    temp_3 = (sm2_base + (M2C_FIELD(arg0, s32 *, 0x1C) * 0x10));
    }
    *arg1 = M2C_FIELD(temp_3, f32 *, 0);
    *arg2 = M2C_FIELD(temp_3, f32 *, 4);
    *arg3 = M2C_FIELD(temp_3, f32 *, 8);
}

/* m2c --context */
extern "C" void func_003CCB20(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    void *temp_3;

    {
    s32 sm2_base = (s32)M2C_FIELD(arg0, s32 *, 0x18);
    temp_3 = (sm2_base + (M2C_FIELD(arg0, s32 *, 0x1C) * 0x10));
    }
    M2C_FIELD(temp_3, f32 *, 0) = fparg0;
    M2C_FIELD(temp_3, f32 *, 4) = fparg1;
    M2C_FIELD(temp_3, f32 *, 8) = fparg2;
}

struct Unk003CCB40_0;
struct Unk003CCB40_0 {
    int f0;
};

extern "C" void func_003CCB40(int, Unk003CCB40_0* a5) {
    a5->f0 = 0;
}

extern "C" void func_003CCB48(void) {
}

extern "C" M2C_UNK func_003C7EF0__003CCB50(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__003CCB50 __asm__("D_006516F8");

extern "C" void func_003CCB50(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__003CCB50;
    if (temp_5 != 0) {
        func_003C7EF0__003CCB50(arg0, temp_5);
    }
}

extern "C" int func_003CCB80(void) {
    return 1;
}

extern "C" void *func_003CCB88(void *arg0, void *arg1) {
    void *temp_5;

    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0x388);
    temp_5 = arg1 + 0x388;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    return arg0;
}

extern "C" int func_003CCBAC(void) {
    return 1;
}

extern "C" int func_003CCBB4(void) {
    return 296;
}

extern "C" int func_003CCBBC(void) {
    return 44;
}

int melee_item::vfunc_53() {
    return 1;
}

/* ghidra */
typedef void code(...);
extern "C" void func_003394F8__003CCBCC(void *, s32) __asm__("func_003394F8");

extern "C" void func_003CCBCC(s32 param_1,s32 param_2) {
  int iVar1;
  
  iVar1 = *(int *)param_1;
  (**(code **)(iVar1 + 0x624))((int)(int *)param_1 + (int)*(short *)(iVar1 + 0x620));
  func_003394F8__003CCBCC(param_1,param_2);
  return;
}

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_003CCC18(void) {
    func_003D8F14();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct S3CCC34 { s32 a, b; s32 n; s32 e[15]; };
extern "C" s32 func_003CCC34(S3CCC34 *s, s32 x) {
    s32 i = 0;
    if (s->n > 0) {
        s32 *p = s->e;
        do {
            if (x == *p) goto done;
            i++;
            p++;
        } while (i < s->n);
    }
    if (s->n < 15) {
        s->e[s->n++] = x;
    }
done:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CCAC4", func_003CCC34);
#endif

extern "C" M2C_UNK func_003D8F14__003CCC88(void *, s32) __asm__("func_003D8F14");
extern "C" M2C_UNK D_0065C618__003CCC88 __asm__("D_0065C618");

extern "C" void func_003CCC88(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0065C618__003CCC88;
    func_003D8F14__003CCC88(arg0, arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 828/828 seeds, cover 0.99; arm 56/56 states, cover 0.75 (29 impossible states left out) (drafted by LLM) */
extern "C" s32 D_005E4FF0__003CCCB0 __asm__("D_005E4FF0");
extern "C" f32 D_00660C50__003CCCB0 __asm__("D_00660C50");
extern "C" f32 D_00660C54__003CCCB0 __asm__("D_00660C54");
extern "C" f32 D_00660C58__003CCCB0 __asm__("D_00660C58");
extern "C" f32 D_00660C5C__003CCCB0 __asm__("D_00660C5C");
extern "C" f32 D_00660CD0__003CCCB0[] __asm__("D_00660CD0");
extern "C" f32 D_00660CE0__003CCCB0[] __asm__("D_00660CE0");
extern "C" f32 D_00660CF0__003CCCB0[] __asm__("D_00660CF0");
extern "C" f32 D_00660D00__003CCCB0[] __asm__("D_00660D00");
extern "C" f32 D_00660D30__003CCCB0[] __asm__("D_00660D30");
extern "C" f32 D_00660D40__003CCCB0[] __asm__("D_00660D40");
extern "C" f32 D_00660D50__003CCCB0[] __asm__("D_00660D50");
extern "C" f32 D_00661200__003CCCB0[] __asm__("D_00661200");
extern "C" f32 D_00661210__003CCCB0[] __asm__("D_00661210");
extern "C" void func_003D34A4__003CCCB0(void *) __asm__("func_003D34A4");

union Func003CCCB0Float {
    f32 f;
    u32 u;
};

struct Func003CCCB0Frame {
    f32 face[4][3];
    f32 extent[4];
    f32 matrix[3][4];
    f32 save3[4];
    f32 save4[4];
    f32 save7[4];
    f32 save10[4];
    f32 save12[4];
};

extern "C" s32 func_003CCCB0(u8 *a, u8 *b)
{
    Func003CCCB0Frame frame;
    Func003CCCB0Float bits;
    f32 size[4];
    f32 center[4];
    f32 direction[4];
    f32 local[4];
    f32 magnitude[4];
    f32 weight[3];
    f32 axisX[4];
    f32 axisY[4];
    f32 axisZ[4];
    f32 v3[4];
    f32 v4[4];
    f32 v5[4];
    f32 v6[4];
    f32 v7[4];
    f32 v8[4];
    f32 v9[4];
    f32 v10[4];
    f32 v12[4];
    f32 shifted[4];
    f32 distance;
    f32 area1;
    f32 area2;
    f32 area3;
    f32 depth;
    f32 base;
    f32 x;
    f32 y;
    f32 z;
    f32 t;
    f32 height;
    f32 limit;
    s32 stamp;
    s32 type;
    s32 rotated;
    s32 swapX;
    s32 swapZ;
    s32 mask;
    s32 i;
    s32 j;
    s32 ix;
    s32 iy;
    s32 iz;
    u8 *p;

    stamp = D_005E4FF0__003CCCB0;
    if (*(s32 *)(b + 0x10) == stamp)
        return 0;

    *(s32 *)(b + 0x10) = stamp;
    if (((u32)b[0x14] | ((u32)b[0x15] << 8)) & 9)
        return 0;

    type = b[0] & 0x7F;

    switch (type) {
    case 4:
        size[0] = (f32)*(u16 *)(b + 0x16) * D_00661200__003CCCB0[0];
        size[1] = (f32)*(u16 *)(b + 0x18) * D_00661200__003CCCB0[1];
        size[2] = (f32)*(u16 *)(b + 0x1A) * D_00661200__003CCCB0[2];
        size[3] = 0.0f * D_00661200__003CCCB0[3];
        break;

    case 5:
    case 7:
    case 8:
        p = b + (type == 5 ? 0x18 : 0x3C);
        size[0] = *(f32 *)(p + 0);
        size[1] = *(f32 *)(p + 4);
        size[2] = *(f32 *)(p + 8);
        bits.u = (u32)(*(s32 *)(p + 8) >> 31);
        size[3] = bits.f;
        break;

    case 6:
        for (i = 0; i < 3; i++) {
            p = b + 0x28 + i * 2;
            size[i] = (f32)((u32)p[0] | ((u32)p[1] << 8)) * D_00661200__003CCCB0[i];
        }
        size[3] = 0.0f * D_00661200__003CCCB0[3];
        break;

    default:
        for (i = 0; i < 4; i++)
            size[i] = D_00660D50__003CCCB0[i];
        break;
    }

    x = size[0] * size[0];
    y = size[1] * size[1];
    z = size[2] * size[2];
    if ((x + y) + D_00660D30__003CCCB0[0] * z < D_00660C50__003CCCB0)
        return 0;

    for (i = 0; i < 3; i++) {
        center[i] = *(f32 *)(b + 4 + i * 4);
        direction[i] = *(f32 *)(a + 0x14 + i * 4);
        local[i] = direction[i];
    }

    bits.u = (u32)(*(s32 *)(b + 0x0C) >> 31);
    center[3] = bits.f;
    bits.u = (u32)(*(s32 *)(a + 0x1C) >> 31);
    direction[3] = bits.f;
    local[3] = direction[3];

    x = (center[0] - *(f32 *)(a + 0x08)) * direction[0];
    y = (center[1] - *(f32 *)(a + 0x0C)) * direction[1];
    z = (center[2] - *(f32 *)(a + 0x10)) * direction[2];
    distance = (x + y) + D_00660D30__003CCCB0[0] * z;

    rotated = 0;
    switch (type) {
    case 7:
    case 8:
        rotated = 1;
        for (i = 0; i < 3; i++) {
            for (j = 0; j < 3; j++)
                frame.matrix[i][j] = *(f32 *)(b + 0x18 + i * 4 + j * 12);
            bits.u = (u32)(*(s32 *)(b + 0x30 + i * 4) >> 31);
            frame.matrix[i][3] = bits.f;
        }
        for (i = 0; i < 4; i++)
            frame.extent[i] = size[i];
        break;

    case 6:
        rotated = 1;
        for (i = 0; i < 3; i++) {
            for (j = 0; j < 3; j++) {
                p = b + 0x16 + i * 2 + j * 6;
                t = (f32)(s16)((u32)p[0] | ((u32)p[1] << 8));
                frame.matrix[i][j] = t * D_00661210__003CCCB0[j];
            }
            bits.f = t;
            bits.u = (u32)((s32)bits.u >> 31);
            frame.matrix[i][3] = bits.f * D_00661210__003CCCB0[3];
        }
        for (i = 0; i < 4; i++)
            frame.extent[i] = size[i];
        break;

    case 4:
    case 5:
        for (i = 0; i < 4; i++)
            frame.extent[i] = size[i];
        break;
    }

    swapX = 0;
    swapZ = 0;

    if (rotated) {
        for (i = 0; i < 4; i++) {
            local[i] = (frame.matrix[0][i] * direction[0]
                      + frame.matrix[1][i] * direction[1])
                      + frame.matrix[2][i] * direction[2];
        }

        for (i = 0; i < 3; i++) {
            bits.f = size[i] * frame.matrix[1][i];
            bits.u &= 0x7FFFFFFF;
            weight[i] = bits.f;
        }

        if (weight[2] < weight[0]) {
            if (weight[1] < weight[0]) {
                swapX = 1;
                t = local[0];
                local[0] = local[1];
                local[1] = 0.0f + t;
                frame.extent[0] = size[1];
                frame.extent[1] = 0.0f + size[0];
            }
        } else {
            if (weight[1] < weight[2]) {
                swapZ = 1;
                t = local[1];
                local[1] = local[2];
                local[2] = 0.0f + t;
                frame.extent[1] = size[2];
                frame.extent[2] = 0.0f + size[1];
            }
        }
    }

    for (i = 0; i < 4; i++) {
        bits.f = local[i];
        bits.u &= 0x7FFFFFFF;
        magnitude[i] = bits.f;
    }

    x = local[0] * frame.extent[2];
    z = frame.extent[0] * local[2];

    bits.f = x - z;
    bits.u &= 0x7FFFFFFF;
    area1 = bits.f * frame.extent[1];

    bits.f = x + z;
    bits.u &= 0x7FFFFFFF;
    area2 = bits.f * frame.extent[1];

    area3 = (frame.extent[0] * frame.extent[2]) * magnitude[1];
    base = distance + frame.extent[1] * magnitude[1];

    x = frame.extent[0] * local[0];
    y = frame.extent[1] * local[1];
    mask = 0;

    if (D_00660C54__003CCCB0 <= area1) {
        bits.f = x + y;
        bits.u &= 0x7FFFFFFF;
        depth = base + bits.f;
        if (D_00660C58__003CCCB0 < depth) {
            t = depth * D_00660C5C__003CCCB0;
            if (depth * t <= area1)
                mask = 1;
        }
    }

    if (D_00660C54__003CCCB0 <= area2) {
        bits.f = x - y;
        bits.u &= 0x7FFFFFFF;
        depth = base + bits.f;
        if (D_00660C58__003CCCB0 < depth) {
            t = depth * D_00660C5C__003CCCB0;
            if (depth * t <= area2)
                mask |= 2;
        }
    }

    if (D_00660C54__003CCCB0 <= area3) {
        x = frame.extent[0] * (0.0f + magnitude[0]);
        y = frame.extent[1] * (0.0f + local[1]);
        z = frame.extent[2] * (0.0f + magnitude[2]);
        depth = distance + ((x + y) + D_00660D30__003CCCB0[0] * z);
        if (D_00660C58__003CCCB0 < depth) {
            t = depth * D_00660C5C__003CCCB0;
            if (depth * t <= area3)
                mask |= 3;
        }
    }

    if (!mask)
        return 0;

    height = *(f32 *)(a + 0x20);
    limit = height + D_00660C58__003CCCB0;

    if (rotated) {
        for (i = 0; i < 3; i++) {
            for (j = 0; j < 4; j++)
                frame.matrix[i][j] = frame.matrix[i][j] * size[j];
        }

        ix = 0;
        iy = 1;
        iz = 2;
        if (swapX) {
            ix = 1;
            iy = 0;
        } else if (swapZ) {
            iy = 2;
            iz = 1;
        }

        for (i = 0; i < 3; i++) {
            axisX[i] = 0.0f + frame.matrix[i][ix];
            axisY[i] = 0.0f + frame.matrix[i][iy];
            axisZ[i] = 0.0f + frame.matrix[i][iz];
        }
        axisX[3] = 0.0f;
        axisY[3] = 0.0f;
        axisZ[3] = 0.0f;

        for (i = 0; i < 4; i++) {
            x = axisX[i] * D_00660D40__003CCCB0[i];
            y = axisY[i] * D_00660D40__003CCCB0[i];
            z = D_00660D30__003CCCB0[i] * axisZ[i];

            t = (center[i] + axisX[i]) + D_00660D30__003CCCB0[i] * axisY[i];
            v12[i] = t + z;
            v7[i] = t - z;

            t = (t + 0.0f) - y;
            v6[i] = t + z;
            v8[i] = t - z;

            t = (t + 0.0f) - x;
            v9[i] = t - z;
            v4[i] = t + z;

            t = (t + 0.0f) + y;
            v10[i] = t - z;
            v3[i] = t + z;
        }

        if (height - D_00660C58__003CCCB0 < *(f32 *)(a + 0x0C)) {
            if (0.0f + v10[1] < limit) {
                for (i = 0; i < 4; i++)
                    v10[i] += D_00660D00__003CCCB0[i];
            }
            if (0.0f + v7[1] < limit) {
                for (i = 0; i < 4; i++)
                    v7[i] += D_00660D00__003CCCB0[i];
            }
            if (0.0f + v12[1] < limit) {
                for (i = 0; i < 4; i++)
                    v12[i] += D_00660D00__003CCCB0[i];
            }
            if (0.0f + v3[1] < limit) {
                for (i = 0; i < 4; i++)
                    v3[i] += D_00660D00__003CCCB0[i];
            }
            if (0.0f + v4[1] < limit) {
                for (i = 0; i < 4; i++)
                    v4[i] += D_00660D00__003CCCB0[i];
            }
            if (0.0f + v6[1] < limit) {
                for (i = 0; i < 4; i++)
                    v6[i] += D_00660D00__003CCCB0[i];
            }
            if (0.0f + v8[1] < limit) {
                for (i = 0; i < 4; i++)
                    v8[i] += D_00660D00__003CCCB0[i];
            }
            if (0.0f + v9[1] < limit) {
                for (i = 0; i < 4; i++)
                    v9[i] += D_00660D00__003CCCB0[i];
            }
        }
    } else {
        for (i = 0; i < 4; i++)
            shifted[i] = center[i];

        if (height - D_00660C58__003CCCB0 < *(f32 *)(a + 0x0C)) {
            if (0.0f + (center[1] - frame.extent[1]) < limit) {
                for (i = 0; i < 4; i++)
                    shifted[i] = center[i] + D_00660D00__003CCCB0[i];
            }
        }

        for (i = 0; i < 4; i++) {
            x = center[i] * 1.0f;
            y = shifted[i] * 1.0f;
            z = frame.extent[i];
            v10[i] = x - z * D_00660CE0__003CCCB0[i];
            v12[i] = (x + 0.0f) + D_00660D30__003CCCB0[i] * z;
            v6[i] = y + z * D_00660CE0__003CCCB0[i];
            v8[i] = y - z * D_00660CD0__003CCCB0[i];
            v9[i] = (y + 0.0f) - D_00660D30__003CCCB0[i] * z;
            v3[i] = x + z * D_00660CD0__003CCCB0[i];
            v7[i] = x + z * D_00660CF0__003CCCB0[i];
            v4[i] = y - z * D_00660CF0__003CCCB0[i];
        }
    }

    if (mask & 1) {
        for (i = 0; i < 4; i++) {
            frame.save3[i] = v3[i];
            frame.save4[i] = v4[i];
            frame.save7[i] = v7[i];
            frame.save10[i] = v10[i];
            frame.save12[i] = v12[i];
        }
        for (i = 0; i < 3; i++) {
            frame.face[0][i] = v10[i];
            frame.face[1][i] = v12[i];
            frame.face[2][i] = v6[i];
            frame.face[3][i] = v9[i];
        }
        func_003D34A4__003CCCB0(&frame);
        for (i = 0; i < 4; i++) {
            v12[i] = frame.save12[i];
            v10[i] = frame.save10[i];
            v7[i] = frame.save7[i];
            v4[i] = frame.save4[i];
            v3[i] = frame.save3[i];
        }
    }

    if (mask & 2) {
        for (i = 0; i < 4; i++) {
            frame.save3[i] = v3[i];
            frame.save7[i] = v7[i];
            frame.save10[i] = v10[i];
            frame.save12[i] = v12[i];
        }
        for (i = 0; i < 3; i++) {
            frame.face[0][i] = v7[i];
            frame.face[1][i] = v3[i];
            frame.face[2][i] = v4[i];
            frame.face[3][i] = v8[i];
        }
        func_003D34A4__003CCCB0(&frame);
        for (i = 0; i < 4; i++) {
            v12[i] = frame.save12[i];
            v10[i] = frame.save10[i];
            v7[i] = frame.save7[i];
            v3[i] = frame.save3[i];
        }
    }

    if (mask & 3) {
        for (i = 0; i < 3; i++) {
            frame.face[0][i] = v10[i];
            frame.face[1][i] = v7[i];
            frame.face[2][i] = v12[i];
            frame.face[3][i] = v3[i];
        }
        func_003D34A4__003CCCB0(&frame);
    }

    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CCAC4", func_003CCCB0);
#endif

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_003CDB04(void) {
    func_003D8F14();
}

#ifdef NON_MATCHING
/* 2026-12-14: s32 * + (n * 8) scaled twice (x4); fixed to bytes (ARM audit) */
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005E1AC8__003CDB20 __asm__("D_005E1AC8");
extern "C" s32 *D_005E2930__003CDB20 __asm__("D_005E2930");

extern "C" s32 func_003CDB20(void *arg0, void *arg1) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    void * &sp0 = *(void * *)(_sm2f + 0x0);
    s32 &sp4 = *(s32 *)(_sm2f + 0x4);

    if (M2C_FIELD(arg1, s32 *, 0x84) != D_005E1AC8__003CDB20) {
        M2C_FIELD(arg1, s32 *, 0x84) = (s32) D_005E1AC8__003CDB20;
        sp0 = arg1;
        sp4 = M2C_FIELD(arg0, s32 *, 8);
        M2C_UFIELD(((u8 *)D_005E2930__003CDB20 + (*D_005E2930__003CDB20 * 8)), 4) = M2C_ULD(sp0);
        *D_005E2930__003CDB20 += 1;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CCAC4", func_003CDB20);
#endif

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_003CDB80(void) {
    func_003D8F14();
}

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660C94);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660C98);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660C9C);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660CA0);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660CB0);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660CC0);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660CD0);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660CE0);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660CF0);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660D00);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660D10);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660D30);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660D40);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660D50);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660D60);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660D70);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660DD8);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660E70);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660EB8);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660ED8);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660EE8);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660EF8);
