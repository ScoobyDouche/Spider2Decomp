#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
struct func_002E4144_V1B { char pad[8]; };
struct func_002E4144_V1 : func_002E4144_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void f(); };
extern "C" void func_002E4144(void *arg0, f32 fparg0) {
    f32 temp_f1;
    void *temp_2;

    M2C_FIELD(arg0, f32 *, 0xF8) = (f32) (M2C_FIELD(arg0, f32 *, 0xF8) + fparg0);
    if (M2C_FIELD(arg0, s8 *, 0x105) != 0) {
        M2C_FIELD(arg0, f32 *, 0xF0) = (f32) (M2C_FIELD(arg0, f32 *, 0xF0) - (fparg0 * 3.333f));
    }
    if (fparg0 < 0.0f) {
        temp_f1 = M2C_FIELD(arg0, f32 *, 0xF0);
        if (temp_f1 < M2C_FIELD(arg0, f32 *, 0x94)) {
            M2C_FIELD(arg0, f32 *, 0xF0) = (f32) (temp_f1 + fabsf(fparg0));
        }
    }
    temp_2 = M2C_FIELD(arg0, void **, 8);
    ((func_002E4144_V1 *)arg0)->f();
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_002E1310__002E41D8(void *, ...) __asm__("func_002E1310");
extern "C" void *func_002E1690__002E41D8(void *, f32, f32, f32) __asm__("func_002E1690");
extern "C" s32 func_002E1AB4__002E41D8(void *, void *, void *) __asm__("func_002E1AB4");
extern "C" void func_002E28F8__002E41D8(void *, f32) __asm__("func_002E28F8");
extern "C" s32 func_002EB66C__002E41D8(void *, void *) __asm__("func_002EB66C");
extern "C" void *func_003D0728__002E41D8(void *, void *, s32, void *) __asm__("func_003D0728");
extern "C" void func_003D0DE4__002E41D8(void *) __asm__("func_003D0DE4");
extern "C" s32 func_003D1DC0__002E41D8(void *, void *, void *, void *, void *) __asm__("func_003D1DC0");
extern "C" u8 D_006452A8__002E41D8[] __asm__("D_006452A8");
extern "C" f32 D_006452D4__002E41D8 __asm__("D_006452D4");
extern "C" f32 D_006452D8__002E41D8 __asm__("D_006452D8");
extern "C" f32 D_006452DC__002E41D8 __asm__("D_006452DC");
extern "C" f32 D_006452E0__002E41D8 __asm__("D_006452E0");
extern "C" f32 D_006452E4__002E41D8 __asm__("D_006452E4");
extern "C" f32 D_006452E8__002E41D8 __asm__("D_006452E8");
extern "C" f32 D_006452EC__002E41D8 __asm__("D_006452EC");
extern "C" f32 D_006452F0__002E41D8 __asm__("D_006452F0");
extern "C" f32 D_006452F4__002E41D8 __asm__("D_006452F4");
extern "C" f32 D_006452F8__002E41D8 __asm__("D_006452F8");
extern "C" f32 D_006452FC__002E41D8 __asm__("D_006452FC");
extern "C" f32 D_00645300__002E41D8 __asm__("D_00645300");
extern "C" f32 D_00645304__002E41D8 __asm__("D_00645304");
extern "C" u8 D_00684280__002E41D8[] __asm__("D_00684280");

extern "C" void func_002E41D8(u8 *self, f32 dt)
{
    u8 frame[0xC0] __attribute__((aligned(16)));
    u8 *vt;
    u8 *owner;
    u8 *obj;
    u8 *result;
    u8 *data;
    void *handle;
    s32 special;
    f32 angle;
    f32 limit;
    f32 x, y, z;
    f32 dx, dy, dz;
    f32 t;
    f32 px, py, pz;
    f32 lengthSq;

    vt = *(u8 **)(self + 0x08);
    ((void (*)(void *, f32))*(u32 *)(vt + 0x11C))(
        self + *(s16 *)(vt + 0x118), dt);

    func_002E28F8__002E41D8(self, dt);

    *(u8 *)(self + 0x104) = 0;
    *(u8 *)(self + 0x105) = 0;

    owner = *(u8 **)(self + 0x00);
    obj = *(u8 **)(owner + 0x16C);
    vt = *(u8 **)(obj + 0x00);
    result = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
        obj + *(s16 *)(vt + 0x210));

    owner = *(u8 **)(self + 0x00);
    data = *(u8 **)(result + 0x44);
    special = (*(s32 *)(data + 0x18C4) == 2);

    if (*(f32 *)(owner + 0xA78) < *(f32 *)(data + 0x18A4)) {
        angle = *(f32 *)(self + 0xFC);
        if (angle < D_006452D4__002E41D8) {
            x = *(f32 *)(self + 0xF8);
            angle = angle + D_006452D8__002E41D8;
            *(f32 *)(self + 0xFC) = angle;
            if (x < angle) {
                *(f32 *)(self + 0xF8) = angle;
            }
        }
    } else {
        angle = *(f32 *)(self + 0xFC);
        if (D_006452DC__002E41D8 < angle) {
            *(f32 *)(self + 0xFC) = angle - D_006452E0__002E41D8;
        }
    }

    if (special) {
        angle = *(f32 *)(self + 0xF8);
        limit = D_006452E4__002E41D8;
        *(f32 *)(self + 0x100) = limit;
        if (limit < angle) {
            *(f32 *)(self + 0xF8) = limit;
        }
        *(f32 *)(self + 0x10C) = D_006452E8__002E41D8;
    } else {
        *(f32 *)(self + 0x100) = D_006452EC__002E41D8;
        *(f32 *)(self + 0x10C) = D_006452F0__002E41D8;
    }

    owner = *(u8 **)(self + 0x00);
    if (*(s8 *)(owner + 0xA5C) == 0) {
        x = *(f32 *)(self + 0xF0);
        if (x < D_006452F4__002E41D8) {
            *(f32 *)(self + 0xF0) = x + D_006452F8__002E41D8;
        }
    }

    func_002E1690__002E41D8(frame + 0x00, *(f32 *)(self + 0xF0),
                  *(f32 *)(self + 0xF4), *(f32 *)(self + 0xF8));

    vt = *(u8 **)(self + 0x08);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x8C))(
        frame + 0x10, self + *(s16 *)(vt + 0x88));

    vt = *(u8 **)(self + 0x08);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x9C))(
        frame + 0x20, self + *(s16 *)(vt + 0x98));

    vt = *(u8 **)(self + 0x08);
    if (!((s32 (*)(void *))*(u32 *)(vt + 0xAC))(
            self + *(s16 *)(vt + 0xA8))) {
        func_002E1AB4__002E41D8(frame + 0x30, frame + 0x20, frame + 0x00);
        x = *(f32 *)(frame + 0x30);
        y = *(f32 *)(frame + 0x34);
        z = *(f32 *)(frame + 0x38);
        *(f32 *)(frame + 0x00) = x;
        *(f32 *)(frame + 0x04) = y;
        *(f32 *)(frame + 0x08) = z;
    }

    x = *(f32 *)(frame + 0x00) + *(f32 *)(frame + 0x10);
    y = *(f32 *)(frame + 0x04) + *(f32 *)(frame + 0x14);
    z = *(f32 *)(frame + 0x08) + *(f32 *)(frame + 0x18);
    owner = *(u8 **)(self + 0x00);
    *(f32 *)(frame + 0x00) = x;
    *(f32 *)(frame + 0x04) = y;
    *(f32 *)(frame + 0x08) = z;

    func_002EB66C__002E41D8(frame + 0x30, owner);

    y = *(f32 *)(frame + 0x04);
    if (*(s8 *)(frame + 0x30) != 0 &&
        y < D_006452FC__002E41D8 && D_00645300__002E41D8 < y) {
        py = *(f32 *)(frame + 0x14);
        dy = py - y;
        t = EE_DIV(D_006452FC__002E41D8 - y, dy);
        px = *(f32 *)(frame + 0x10);
        x = *(f32 *)(frame + 0x00);
        pz = *(f32 *)(frame + 0x18);
        z = *(f32 *)(frame + 0x08);
        dx = px - x;
        dz = pz - z;

        *(f32 *)(frame + 0x64) = dy;
        *(f32 *)(frame + 0x60) = dx;
        *(f32 *)(frame + 0x68) = dz;

        x = t * dx + x;
        z = t * dz + z;
        y = t * dy + y;
        dx = x - px;
        dz = z - pz;
        dy = y - py;

        *(f32 *)(frame + 0x48) = z;
        *(f32 *)(frame + 0x58) = dz;
        *(f32 *)(frame + 0x40) = x;
        *(f32 *)(frame + 0x44) = y;
        lengthSq = dx * dx + dy * dy + dz * dz;
        *(f32 *)(frame + 0x50) = dx;
        *(f32 *)(frame + 0x54) = dy;
        *(f32 *)(self + 0xF0) = EE_SQRT(lengthSq) - D_00645304__002E41D8;
    }

    *(f32 *)(frame + 0x70) = *(f32 *)(frame + 0x10);
    *(f32 *)(frame + 0x74) = *(f32 *)(frame + 0x14);
    *(f32 *)(frame + 0x78) = *(f32 *)(frame + 0x18);
    *(f32 *)(frame + 0x7C) = *(f32 *)(frame + 0x00);
    *(f32 *)(frame + 0x80) = *(f32 *)(frame + 0x04);
    *(f32 *)(frame + 0x84) = *(f32 *)(frame + 0x08);
    *(s32 *)(frame + 0xA4) = 0;
    *(s32 *)(frame + 0xA0) = 0;

    owner = *(u8 **)(self + 0x00);
    handle = func_003D0728__002E41D8(frame + 0x10, frame + 0x00,
                           *(s32 *)(owner + 0xA88), D_00684280__002E41D8);
    *(void **)(frame + 0xB0) = handle;
    func_003D1DC0__002E41D8(handle, frame + 0x70, 0, 0, 0);
    func_003D0DE4__002E41D8(frame + 0xB0);

    if (*(s32 *)(frame + 0xA4) != 0) {
        func_002E1310__002E41D8(D_006452A8__002E41D8);

        dx = *(f32 *)(frame + 0x88) - *(f32 *)(frame + 0x10);
        dy = *(f32 *)(frame + 0x8C) - *(f32 *)(frame + 0x14);
        dz = *(f32 *)(frame + 0x90) - *(f32 *)(frame + 0x18);
        *(f32 *)(frame + 0x30) = dx;
        lengthSq = dx * dx + dy * dy + dz * dz;
        *(f32 *)(frame + 0x34) = dy;
        *(f32 *)(frame + 0x38) = dz;
        *(f32 *)(self + 0xF0) = EE_SQRT(lengthSq) - D_00645304__002E41D8;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E4144", func_002E41D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
struct v3_002E4650 { f32 x, y, z; };
extern "C" void func_002E1690__002E4650(v3_002E4650 *, f32, f32, f32) __asm__("func_002E1690");
extern "C" void func_002E1AB4__002E4650(v3_002E4650 *, void *, v3_002E4650 *) __asm__("func_002E1AB4");

extern "C" v3_002E4650 *func_002E4650(v3_002E4650 *ret, u8 *o) {
    v3_002E4650 a, b, c;
    u8 *vt;
    func_002E1690__002E4650(&a, *(f32 *)(o + 0xF0), *(f32 *)(o + 0xF4), *(f32 *)(o + 0xF8));
    vt = *(u8 **)(o + 8);
    ((void (*)(v3_002E4650 *, u8 *))*(void **)(vt + 0x9C))(&b, o + *(s16 *)(vt + 0x98));
    vt = *(u8 **)(o + 8);
    if (((s32 (*)(u8 *))*(void **)(vt + 0xAC))(o + *(s16 *)(vt + 0xA8)) == 0) {
        func_002E1AB4__002E4650(&c, &b, &a);
        a = c;
    }
    vt = *(u8 **)(o + 8);
    ((void (*)(v3_002E4650 *, u8 *))*(void **)(vt + 0x8C))(&c, o + *(s16 *)(vt + 0x88));
    a.x += c.x; a.y += c.y; a.z += c.z;
    *ret = a;
    return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E4144", func_002E4650);
#endif

extern "C" int func_002E4758(void) {
    return 0;
}

extern "C" int func_002E4760(void) {
    return 1;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.44 */
/* m2c --context */
extern "C" s32 *func_002E4768(void *arg0, void *arg1, s32 parg2, s32 parg3) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f4;
    f32 temp_f4_2;
    s32 temp_2_2;
    void **temp_5;
    void *temp_2;
    void *temp_2_3;
    void *temp_3;

    temp_2 = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, s32, s32), 0x8C)(sp, (void *)arg1 + M2C_FIELD(temp_2, s16 *, 0x88), parg2, parg3);
    temp_5 = M2C_FIELD(M2C_FIELD(arg1, void **, 0), void ***, 0x16C);
    temp_3 = *temp_5;
    temp_2_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *, void **, s32, s32), 0x214)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x210), temp_5, parg2, parg3), void **, 0x44), s32 *, 0x18C4) == 8;
    temp_f0 = M2C_FIELD(arg1, f32 *, 0xF8);
    if (temp_f0 < 1.5707964f) {
        goto block_4;
    }
    if (temp_2_2 != 0) {
        goto block_3;
    }
    goto block_5;
block_3:
block_4:
    M2C_FIELD(arg0, f32 *, 0) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(arg0, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
    M2C_FIELD(arg0, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    goto block_8;
block_5:
    temp_f20 = (temp_f0 - 1.5707964f) * 0.63661975f;
    temp_2_3 = M2C_FIELD(arg1, void **, 8);
    temp_f20_2 = temp_f20 * temp_f20 * M2C_FIELD(arg1, f32 *, 0x10C);
    M2C_FIELD(temp_2_3, M2C_UNK (**)(f32 *, void *), 0x9C)(&spv10.x, (void *)arg1 + M2C_FIELD(temp_2_3, s16 *, 0x98));
    temp_f4 = (spv10.x * spv10.x) + (spv10.y * spv10.y) + (spv10.z * spv10.z);
    if (!(temp_f4 > 9.9999994e-11f)) {
        goto block_7;
    }
    temp_f0_2 = 1.0f / sqrtf(temp_f4);
    spv10.z *= temp_f0_2;
    spv10.x *= temp_f0_2;
    spv10.y *= temp_f0_2;
block_7:
    temp_f0_3 = temp_f20_2 * spv10.x;
    temp_f1 = temp_f20_2 * spv10.y;
    temp_f4_2 = temp_f20_2 * spv10.z;
    spv20.x = temp_f0_3;
    spv20.y = temp_f1;
    spv20.z = temp_f4_2;
    M2C_FIELD(arg0, f32 *, 0) = (f32) ((*(f32 *)((u8 *)sp + 0x0)) + temp_f0_3);
    M2C_FIELD(arg0, f32 *, 4) = (f32) ((*(f32 *)((u8 *)sp + 0x4)) + temp_f1);
    M2C_FIELD(arg0, f32 *, 8) = (f32) ((*(f32 *)((u8 *)sp + 0x8)) + temp_f4_2);
block_8:
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E4144", func_002E4768);
#endif

extern "C" M2C_UNK func_002E364C();

extern "C" s32 func_002E48FC(s32 arg0) {
    func_002E364C();
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 308/308 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_002E14F8__002E4924(void *, void *) __asm__("func_002E14F8");
extern "C" s32 func_002E17D4__002E4924(void *, void *, void *) __asm__("func_002E17D4");
extern "C" void func_002E4924(void *arg0, void *arg1) {
    u8 _sm2f[0x60] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    M2C_UNK &sp30 = *(M2C_UNK *)(_sm2f + 0x30);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    void **temp_5_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_5;

    temp_5 = arg1 + 0x30;
    sp0 = M2C_FIELD(arg1, f32 *, 0x30);
    sp4 = M2C_FIELD(temp_5, f32 *, 4);
    sp8 = M2C_FIELD(temp_5, f32 *, 8);
    temp_2 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_2, void (**)(f32 *, void *), 0x8C)(&sp10, (void *)arg0 + M2C_FIELD(temp_2, s16 *, 0x88));
    temp_3 = M2C_FIELD(arg0, void **, 8);
    sp20 = sp0 - sp10;
    sp24 = sp4 - sp14;
    sp28 = sp8 - sp18;
    M2C_FIELD(temp_3, void (**)(M2C_UNK *, void *), 0x9C)(&sp30, (void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x98));
    temp_3_2 = M2C_FIELD(arg0, void **, 8);
    if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0xAC)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0xA8)) == 0) {
        func_002E17D4__002E4924(&sp40, &sp30, &sp20);
        sp20 = sp40;
        sp24 = sp44;
        sp28 = sp48;
    }
    func_002E14F8__002E4924(&sp40, &sp20);
    temp_5_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void ***, 0x16C);
    temp_3_3 = *temp_5_2;
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3_3, void *(**)(void *, void **), 0x214)((void *)temp_5_2 + M2C_FIELD(temp_3_3, s16 *, 0x210), temp_5_2), void **, 0x44), s32 *, 0x18C4) != 3) {
        M2C_FIELD(arg0, f32 *, 0xF0) = sp40;
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg0, f32 *, 0xF4) = sp44;
    M2C_FIELD(arg0, f32 *, 0xF8) = sp48;
    M2C_FIELD(temp_2_2, void (**)(void *), 0x15C)((void *)arg0 + M2C_FIELD(temp_2_2, s16 *, 0x158));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E4144", func_002E4924);
#endif

/* ghidra */
typedef s32 code(...);
extern "C" s32 func_00286E78__002E4A88(void *) __asm__("func_00286E78");
extern "C" f32 func_002EDD5C__002E4A88(void *) __asm__("func_002EDD5C");
extern "C" f32 func_002EDD88__002E4A88(void *) __asm__("func_002EDD88");

struct S_2E4A88 { void *o; char pad[0x8C]; f32 a; f32 b; };
extern "C" void func_002E4A88(int *param_1) {
  int iVar1;
  s32 lVar2;
  
  iVar1 = **(int **)(*param_1 + 0x16c);
  iVar1 = (**(code **)(iVar1 + 0x214))
                    ((int)*(int **)(*param_1 + 0x16c) + (int)*(short *)(iVar1 + 0x210));
  lVar2 = func_00286E78__002E4A88(*(u32 *)(iVar1 + 0x44));
  if (lVar2 != 0) {
    f32 fa = func_002EDD5C__002E4A88(((S_2E4A88 *)param_1)->o);
    void *o2 = ((S_2E4A88 *)param_1)->o;
    ((S_2E4A88 *)param_1)->a = fa;
    ((S_2E4A88 *)param_1)->b = func_002EDD88__002E4A88(o2);
  }
  return;
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1, arg1 on to func_002E2410 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__002E4AEC(...);
extern "C" u32 D_00683F10__002E4AEC __asm__("D_00683F10");
extern "C" u32 D_00645318__002E4AEC __asm__("D_00645318");
extern "C" u32 D_00683F14__002E4AEC __asm__("D_00683F14");
extern "C" u32 D_00683F18__002E4AEC __asm__("D_00683F18");
extern "C" u8 D_00645FE0__002E4AEC __asm__("D_00645FE0");
extern "C" s32 func_002E2410__002E4AEC(s32, s32) __asm__("func_002E2410");

extern "C" s32 func_002E4AEC(s32 param_1, s32 arg1) {
  u32 uVar1;
  int iVar2;
  
  func_002E2410__002E4AEC(param_1, arg1);
  iVar2 = (int)param_1;
  *(u32 *)(iVar2 + 0xf0) = 0;
  *(u8 **)(iVar2 + 8) = &D_00645FE0__002E4AEC;
  *(u32 *)(iVar2 + 0xfc) = D_00683F10__002E4AEC;
  uVar1 = D_00645318__002E4AEC;
  *(u32 *)(iVar2 + 0x100) = D_00683F14__002E4AEC;
  *(u32 *)(iVar2 + 0x104) = D_00683F18__002E4AEC;
  *(u32 *)(iVar2 + 0x108) = D_00683F10__002E4AEC;
  *(u32 *)(iVar2 + 0x10c) = D_00683F14__002E4AEC;
  *(u32 *)(iVar2 + 0x110) = D_00683F18__002E4AEC;
  *(u32 *)(iVar2 + 0xf4) = uVar1;
  *(u32 *)(iVar2 + 0xf0) = 0;
  *(u32 *)(iVar2 + 0xf8) = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E4144", func_002E4AEC);
#endif
