#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u32 D_006299A0__001492D0 __asm__("D_006299A0");
extern "C" u32 D_0062999C__001492D0 __asm__("D_0062999C");
extern "C" u32 D_006299A4__001492D0 __asm__("D_006299A4");

extern "C" void func_001492D0(int param_1) {
  u32 uVar1;
  u32 uVar2;
  
  *(u32 *)(param_1 + 0x80) = 0;
  *(u32 *)(param_1 + 0x68) = 0;
  uVar2 = D_006299A0__001492D0;
  *(u32 *)(param_1 + 0x6c) = 0;
  uVar1 = D_0062999C__001492D0;
  *(u32 *)(param_1 + 0x7c) = uVar2;
  uVar2 = D_006299A4__001492D0;
  *(u32 *)(param_1 + 0x74) = uVar1;
  *(u8 *)(param_1 + 100) = 1;
  *(u32 *)(param_1 + 0x48) = uVar2;
  *(u8 *)(param_1 + 0x8c) = 1;
  *(u8 *)(param_1 + 0x92) = 1;
  *(u8 *)(param_1 + 0x8e) = 1;
  *(u32 *)(param_1 + 0x70) = 0;
  *(u32 *)(param_1 + 0x78) = 0;
  *(u32 *)(param_1 + 0x88) = 0;
  *(u32 *)(param_1 + 0x58) = 0;
  *(u32 *)(param_1 + 0x54) = 0;
  *(u32 *)(param_1 + 0x38) = 0;
  *(u32 *)(param_1 + 0x40) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001492D0", func_001492D0);
#endif

extern "C" M2C_UNK func_00149FC4__ext() __asm__("func_00149FC4");

extern "C" M2C_UNK func_00149FC4__00149340(s32) __asm__("func_00149FC4");
extern "C" void func_00149340(s32 arg0) {
    func_00149FC4__00149340(arg0);
}

extern "C" void func_0014935C(void) {
}

extern "C" M2C_UNK func_00146D5C__00149364(void *) __asm__("func_00146D5C");

struct func_00149364_V1B { char pad[336]; };
struct func_00149364_V1 : func_00149364_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual s32 f(); };
struct func_00149364_V2B { char pad[336]; };
struct func_00149364_V2 : func_00149364_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void f(); };
extern "C" void func_00149364(void **arg0) {
    void (*temp_5_2)(void *);
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_5;

    temp_4 = *arg0;
    if ((M2C_FIELD(temp_4, s32 *, 0x15C) == 0) && (M2C_FIELD(temp_4, s8 *, 0x160) != 0)) {
        func_00146D5C__00149364(temp_4);
        temp_5 = *arg0;
        temp_3 = M2C_FIELD(temp_5, void **, 0x150);
        if (((func_00149364_V1 *)temp_5)->f() == 0) {
            temp_3_2 = *arg0;
            temp_2 = M2C_FIELD(temp_3_2, void **, 0x150);
            temp_5_2 = M2C_FIELD(temp_2, void (**)(void *), 0x2C);
            ((func_00149364_V2 *)temp_3_2)->f();
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 560/560 seeds, cover 0.91; arm 24/24 states, cover 0.88 (drafted by LLM) */
extern "C" u8 D_005E20C4__001493E0[] __asm__("D_005E20C4");
extern "C" u8 D_005E1AB4__001493E0[] __asm__("D_005E1AB4");
extern "C" f32 D_006299A8__001493E0 __asm__("D_006299A8");
extern "C" f32 D_006299AC__001493E0 __asm__("D_006299AC");
extern "C" f32 D_006299B0__001493E0 __asm__("D_006299B0");
extern "C" f32 D_00630700__001493E0[] __asm__("D_00630700");
extern "C" f32 D_00630710__001493E0[] __asm__("D_00630710");
extern "C" u8 *func_0013E0E4__001493E0(void *) __asm__("func_0013E0E4");
extern "C" f32 func_00140AB0__001493E0(void *, void *, s32) __asm__("func_00140AB0");
extern "C" void func_00149EB4__001493E0(void *) __asm__("func_00149EB4");
extern "C" void func_0014A1D4__001493E0(void *, s32) __asm__("func_0014A1D4");
extern "C" void func_0014A998__001493E0(void *, s32, f32) __asm__("func_0014A998");
extern "C" void func_0014ACE4__001493E0(void *, s32, f32) __asm__("func_0014ACE4");
extern "C" void func_0030AD58__001493E0(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__001493E0(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__001493E0(void *) __asm__("func_0030B1E4");
extern "C" s32 func_0030EE00__001493E0(void *) __asm__("func_0030EE00");
extern "C" u8 *func_003BDF80__001493E0(void) __asm__("func_003BDF80");
extern "C" void func_004494F0__001493E0(void *, f32) __asm__("func_004494F0");
extern "C" void func_004495D8__001493E0(void *, f32) __asm__("func_004495D8");

extern "C" void func_001493E0(u8 *self, f32 dt)
{
    struct Frame {
        f32 dir[4];
        f32 a[16];
        f32 b[16];
        f32 cross[4];
    } frame;
    union FloatBits {
        f32 f;
        u32 u;
    } bits;
    u8 *obj;
    u8 *node;
    u8 *base;
    u8 *pos;
    u8 *other;
    u8 *vt;
    s32 active;
    s32 i;
    s32 j;
    f32 x;
    f32 y;
    f32 z;
    f32 length;
    f32 scale;
    f32 limit;
    f32 target;
    f32 current;
    f32 change;
    f32 one;
    f32 angle;

    if (*(s8 *)(self + 0x90) == 0) {
        s32 enable = 0;
        if (*(s8 *)(self + 0x8C) != 0 || *(s8 *)(self + 0x92) != 0)
            enable = 1;
        func_0014A1D4__001493E0(self, enable);
    }

    if (*(s8 *)(self + 0x8C) != 0) {
        *(s8 *)(self + 0x8C) = 0;
        func_00149EB4__001493E0(self);
    }

    active = 0;
    if (*(s8 *)(self + 0x91) != 0) {
        u8 *state = *(u8 **)D_005E20C4__001493E0;
        if (*(s32 *)(state + 0x14) != 12 && *(s8 *)(state + 0x63) == 0) {
            if (*(s8 *)(self + 0x90) != 0) {
                active = 1;
            } else {
                other = func_003BDF80__001493E0();
                node = func_0013E0E4__001493E0(*(u8 **)(self + 0x00));
                if (*(s32 *)(node + 0x08) & 0x10000000)
                    func_0030AD58__001493E0(node);

                base = *(u8 **)(node + 0x30);
                z = *(f32 *)(other + 0x08) - *(f32 *)(base + 0x38);
                x = *(f32 *)(other + 0x00) - *(f32 *)(base + 0x30);
                y = *(f32 *)(other + 0x04) - *(f32 *)(base + 0x34);
                frame.dir[2] = z;
                frame.dir[0] = x;
                frame.dir[1] = y;
                if ((x * x + y * y) + z * z < D_006299A8__001493E0)
                    active = 1;
            }
        }
    }

    func_0014A998__001493E0(self, active, dt);
    func_0014ACE4__001493E0(self, active, dt);

    obj = *(u8 **)(self + 0x00);
    if (*(s32 *)(obj + 0x15C) == 0) {
        *(s32 *)(self + 0x80) = 0;
        return;
    }

    node = func_0013E0E4__001493E0(obj);
    if (*(s32 *)(node + 0x08) & 0x10000000)
        func_0030AD58__001493E0(node);

    base = *(u8 **)(node + 0x30);
    obj = *(u8 **)(self + 0x00);
    pos = base + 0x30;
    x = *(f32 *)(pos + 0x00) - *(f32 *)(obj + 0xB8);
    z = *(f32 *)(pos + 0x08) - *(f32 *)(obj + 0xC0);
    frame.dir[1] = 0.0f;
    frame.dir[0] = x;
    frame.dir[2] = z;
    length = EE_SQRT(x * x + z * z);
    *(f32 *)(self + 0x80) = length;

    if (D_006299AC__001493E0 < length) {
        scale = EE_DIV(D_006299B0__001493E0, length);
        frame.dir[2] = z * scale;
        frame.dir[0] = x * scale;
    } else {
        node = func_0013E0E4__001493E0(obj);
        if (*(s32 *)(node + 0x08) & 0x10000000)
            func_0030AD58__001493E0(node);

        base = *(u8 **)(node + 0x30);
        frame.dir[0] = *(f32 *)(base + 0x20);
        frame.dir[1] = *(f32 *)(base + 0x24);
        frame.dir[2] = *(f32 *)(base + 0x28);
    }

    if (*(s8 *)(self + 0x8D) == 0)
        return;

    bits.f = *(f32 *)(self + 0x80);
    bits.u &= 0x7FFFFFFFU;
    limit = *(f32 *)(self + 0x44) * dt;
    target = *(f32 *)(self + 0x40) * bits.f;

    node = func_0013E0E4__001493E0(*(u8 **)(self + 0x00));
    if (*(s32 *)(node + 0x08) & 0x10000000)
        func_0030AD58__001493E0(node);

    base = *(u8 **)(node + 0x30);
    x = frame.dir[0] * *(f32 *)(base + 0x20);
    y = frame.dir[1] * *(f32 *)(base + 0x24);
    z = frame.dir[2] * *(f32 *)(base + 0x28);

    if ((x + y) + z < 0.0f) {
        target = -target;
        *(f32 *)(self + 0x80) = -*(f32 *)(self + 0x80);
    }

    current = *(f32 *)(self + 0x38);
    change = target - current;
    if (limit < change)
        change = limit;
    if (change < -limit)
        change = -limit;

    obj = *(u8 **)(self + 0x00);
    *(f32 *)(self + 0x38) = current + change;
    node = func_0013E0E4__001493E0(obj);

    if (*(s32 *)(node + 0x04) & 0x8000) {
        if (func_0030EE00__001493E0(node) != 0)
            return;
    } else {
        if (*(s32 *)(node + 0x6C) != *(s32 *)D_005E1AB4__001493E0)
            return;
    }

    obj = *(u8 **)(self + 0x00);
    one = D_006299B0__001493E0;

    frame.a[1] = 0.0f;
    frame.a[0] = one;
    frame.a[2] = 0.0f;
    frame.a[3] = 0.0f;
    frame.a[4] = 0.0f;
    frame.a[5] = one;
    frame.a[6] = 0.0f;
    frame.a[7] = 0.0f;
    frame.a[8] = 0.0f;
    frame.a[9] = 0.0f;
    frame.a[10] = one;
    frame.a[11] = 0.0f;
    frame.a[12] = 0.0f;
    frame.a[13] = 0.0f;
    frame.a[14] = 0.0f;
    frame.a[15] = one;

    node = func_0013E0E4__001493E0(obj);
    if (*(s32 *)(node + 0x08) & 0x10000000)
        func_0030AD58__001493E0(node);

    base = *(u8 **)(node + 0x30);
    angle = func_00140AB0__001493E0(obj, base + 0x20, 0);
    func_004494F0__001493E0(frame.a, angle);

    angle = *(f32 *)(self + 0x38);
    bits.f = angle;
    bits.u &= 0x7FFFFFFFU;

    if (0.0f < bits.f) {
        f32 product[16];
        f32 ax;
        f32 ay;
        f32 az;
        f32 aw;
        f32 bx;
        f32 by;
        f32 bz;
        f32 cx;
        f32 cy;
        f32 cz;
        f32 cw;
        f32 sum;
        f32 factor;

        frame.b[14] = 0.0f;
        frame.b[15] = one;
        frame.b[0] = one;
        frame.b[1] = 0.0f;
        frame.b[2] = 0.0f;
        frame.b[3] = 0.0f;
        frame.b[4] = 0.0f;
        frame.b[5] = one;
        frame.b[6] = 0.0f;
        frame.b[7] = 0.0f;
        frame.b[8] = 0.0f;
        frame.b[9] = 0.0f;
        frame.b[10] = one;
        frame.b[11] = 0.0f;
        frame.b[12] = 0.0f;
        frame.b[13] = 0.0f;

        func_004495D8__001493E0(frame.b, angle);

        for (i = 0; i < 16; i += 4) {
            for (j = 0; j < 4; ++j) {
                f32 acc = frame.a[j] * frame.b[i];
                acc = acc + frame.a[4 + j] * frame.b[i + 1];
                acc = acc + frame.a[8 + j] * frame.b[i + 2];
                if (i == 12)
                    acc = acc + frame.a[12 + j] * frame.b[i + 3];
                product[i + j] = acc;
            }
        }

        for (i = 0; i < 16; ++i)
            frame.a[i] = product[i];

        frame.a[3] = 0.0f;
        factor = D_00630700__001493E0[0];
        ax = frame.a[0];
        ay = frame.a[1];
        az = frame.a[2];
        aw = frame.a[3];

        frame.a[7] = 0.0f;
        frame.a[15] = D_006299B0__001493E0;
        sum = (ax * ax + ay * ay) + factor * (az * az);
        frame.a[11] = 0.0f;

        if (sum == 0.0f)
            scale = D_00630710__001493E0[0];
        else
            scale = 0.0f + EE_RSQRT(1.0f, sum);

        bx = frame.a[4];
        by = frame.a[5];
        bz = frame.a[6];

        ax = ax * scale;
        ay = ay * scale;
        az = az * scale;
        aw = aw * scale;

        cx = ay * bz - by * az;
        cy = az * bx - bz * ax;
        cz = ax * by - bx * ay;
        cw = 0.0f;

        factor = D_00630700__001493E0[0];
        frame.cross[0] = cx;
        frame.cross[1] = cy;
        frame.cross[2] = cz;
        frame.cross[3] = cw;

        sum = (cx * cx + cy * cy) + factor * (cz * cz);
        if (sum == 0.0f)
            scale = D_00630710__001493E0[0];
        else
            scale = 0.0f + EE_RSQRT(1.0f, sum);

        cx = frame.cross[0] * scale;
        cy = frame.cross[1] * scale;
        cz = frame.cross[2] * scale;
        cw = frame.cross[3] * scale;

        frame.a[0] = ax;
        frame.a[1] = ay;
        frame.a[2] = az;
        frame.a[3] = aw;

        frame.a[8] = cx;
        frame.a[9] = cy;
        frame.a[10] = cz;
        frame.a[11] = cw;

        frame.a[4] = cy * az - ay * cz;
        frame.a[5] = cz * ax - az * cx;
        frame.a[6] = cx * ay - ax * cy;
        frame.a[7] = 0.0f;
    }

    x = *(f32 *)(pos + 0x00);
    obj = *(u8 **)(self + 0x00);
    frame.a[12] = x;
    frame.a[13] = *(f32 *)(pos + 0x04);
    frame.a[14] = *(f32 *)(pos + 0x08);

    node = func_0013E0E4__001493E0(obj);
    base = *(u8 **)(node + 0x0C);

    for (i = 0; i < 16; ++i)
        *(f32 *)(base + i * 4) = frame.a[i];

    func_0030B168__001493E0(node, 0);
    func_0030B1E4__001493E0(node);

    vt = *(u8 **)(node + 0x00);
    ((void (*)(void *))*(u32 *)(vt + 0x5C))(node + *(s16 *)(vt + 0x58));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001492D0", func_001493E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00149AE0(s32 arg0, void *arg1, void *arg2, void *arg3, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f6;

    if (!(fparg0 < 0.0f)) {
        temp_f4 = M2C_FIELD(arg1, f32 *, 8);
        temp_f3 = M2C_FIELD(arg1, f32 *, 0);
        temp_f6 = temp_f4 - M2C_FIELD(arg2, f32 *, 8);
        temp_f1 = temp_f3 - M2C_FIELD(arg2, f32 *, 0);
        temp_f4_2 = temp_f4 - M2C_FIELD(arg3, f32 *, 8);
        temp_f3_2 = temp_f3 - M2C_FIELD(arg3, f32 *, 0);
        spv0.y = 0.0f;
        spv0.z = temp_f6;
        spv10.y = 0.0f;
        spv0.x = temp_f1;
        spv10.z = temp_f4_2;
        spv10.x = temp_f3_2;
        if ((((temp_f1 * temp_f1) + (temp_f6 * temp_f6)) <= (fparg0 * fparg0)) || (((temp_f1 * temp_f3_2) + (temp_f6 * temp_f4_2)) < 0.0f)) {
            return 1;
        }
        
        return 0;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001492D0", func_00149AE0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_0013E0E4__00149B78(void *) __asm__("func_0013E0E4");
extern "C" void func_0013EE44__00149B78(void *) __asm__("func_0013EE44");
extern "C" s32 func_00146B94__00149B78(void *, void *) __asm__("func_00146B94");
extern "C" s32 func_001501E8__00149B78(void *, s32) __asm__("func_001501E8");
extern "C" void func_001503B0__00149B78(void *, s32, s32, s32, s32, s32, f32) __asm__("func_001503B0");
extern "C" s32 func_00151BDC__00149B78(void *, s32) __asm__("func_00151BDC");
extern "C" void func_00151EF8__00149B78(void *, void *, s32, s32, s32, s32, f32) __asm__("func_00151EF8");
extern "C" M2C_UNK func_0030AD58__00149B78(void *) __asm__("func_0030AD58");
extern "C" void *func_003C7EA0__00149B78(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_00149B78(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 fparg0) {
    s32 var_3;
    s32 r6 = arg2;
    void *temp_17;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_4;
    void *temp_6;

    temp_2 = func_0013E0E4__00149B78(M2C_FIELD(arg0, void **, 0));
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__00149B78(temp_2);
    }
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    var_3 = 0;
    temp_2_3 = temp_2_2 + 0x30;
    if ((M2C_FIELD(arg1, f32 *, 0) != M2C_FIELD(temp_2_2, f32 *, 0x30)) || (M2C_FIELD(arg1, f32 *, 4) != M2C_FIELD(temp_2_3, f32 *, 4)) || (M2C_FIELD(arg1, f32 *, 8) != M2C_FIELD(temp_2_3, f32 *, 8))) {
        var_3 = 1;
    }
    if (var_3 != 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0);
        if (M2C_FIELD(temp_4, s32 *, 0x12C) != 0) {
            if (M2C_FIELD(arg0, s8 *, 0x8E) != 0) {
                func_0013EE44__00149B78(temp_4);
            } else {
                M2C_FIELD(arg0, s8 *, 0x8E) = 1;
            }
            temp_6 = M2C_FIELD(arg0, void **, 0);
            temp_2_4 = M2C_FIELD(temp_6, void **, 0x150);
            r6 = (s32)temp_6;
            M2C_FIELD(temp_2_4, void (**)(void *, s32, s32, s32), 0x254)((u8 *)temp_6 + M2C_FIELD(temp_2_4, s16 *, 0x250), 0, r6, arg3);
        }
    }
    temp_17 = M2C_FIELD(arg0, void **, 0);
    if (arg3 != 0) {
        temp_2_5 = func_00151BDC__00149B78(func_003C7EA0__00149B78(0xB0), (s32) temp_17);
        temp_2_6 = M2C_FIELD(temp_2_5, void **, 0x10);
        M2C_FIELD(temp_2_6, void (**)(void *, void *, s32, s32), 0x94)((u8 *)temp_2_5 + M2C_FIELD(temp_2_6, s16 *, 0x90), temp_17, r6, arg3);
        temp_2_7 = M2C_FIELD(temp_2_5, void **, 0x10);
        M2C_FIELD(temp_2_7, void (**)(void *, void *, s32, s32), 0x9C)((u8 *)temp_2_5 + M2C_FIELD(temp_2_7, s16 *, 0x98), temp_17, r6, arg3);
        func_00151EF8__00149B78(temp_2_5, arg1, (s32) (arg0 + 0x38), (s32) (arg0 + 0x4C), arg2, 1, fparg0);
        func_00146B94__00149B78(M2C_FIELD(arg0, void **, 0), temp_2_5);
        return;
    }
    temp_2_8 = func_001501E8__00149B78(func_003C7EA0__00149B78(0xA0), (s32) temp_17);
    temp_2_9 = M2C_FIELD(temp_2_8, void **, 0x10);
    M2C_FIELD(temp_2_9, void (**)(void *, void *, s32, s32), 0x94)((u8 *)temp_2_8 + M2C_FIELD(temp_2_9, s16 *, 0x90), temp_17, r6, arg3);
    temp_2_10 = M2C_FIELD(temp_2_8, void **, 0x10);
    M2C_FIELD(temp_2_10, void (**)(void *, void *, s32, s32), 0x9C)((u8 *)temp_2_8 + M2C_FIELD(temp_2_10, s16 *, 0x98), temp_17, r6, arg3);
    func_001503B0__00149B78(temp_2_8, (s32) arg1, (s32) (arg0 + 0x38), (s32) (arg0 + 0x4C), arg2, 1, fparg0);
    func_00146B94__00149B78(M2C_FIELD(arg0, void **, 0), temp_2_8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001492D0", func_00149B78);
#endif

extern "C" M2C_UNK func_00149FC4__ext() __asm__("func_00149FC4");

extern "C" M2C_UNK func_00149FC4__00149D8C(s32) __asm__("func_00149FC4");
extern "C" void func_00149D8C(s32 arg0) {
    func_00149FC4__00149D8C(arg0);
}

extern "C" M2C_UNK func_001B128C();

extern "C" void func_00149DA8(void) {
    func_001B128C();
}

extern "C" void func_001281B4__00149DC4(s32, M2C_UNK, M2C_UNK) __asm__("func_001281B4");
extern "C" void func_001B1294__00149DC4(void *, s32) __asm__("func_001B1294");

extern "C" void func_00149DC4(void *arg0, s32 arg1) {
    func_001B1294__00149DC4(arg0, arg1);
    func_001281B4__00149DC4(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x20), s32 *, 0x34), 0x80000000, 1);
    M2C_FIELD(arg0, s8 *, 0x8C) = 1;
}

extern "C" M2C_UNK func_001281B4(s32, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK func_001B12B4(void **, s32, s32);

extern "C" M2C_UNK func_00149FC4__c147(void *) __asm__("func_00149FC4");
extern "C" void func_00149E08(void **arg0, s32 arg1, s32 arg2) {
    func_001281B4(M2C_FIELD(M2C_FIELD(*arg0, void **, 0x20), s32 *, 0x34), 0x80000000, 0);
    func_00149FC4__c147(arg0);
    func_001B12B4(arg0, arg1, arg2);
}

/* m2c --context */
extern "C" void func_0014A998__00149E70(void *, s32, f32) __asm__("func_0014A998");
extern "C" void func_0014ACE4__00149E70(void *, s32, f32) __asm__("func_0014ACE4");
extern "C" void func_00149E70(s32 arg0, f32 fparg0) {
    func_0014A998__00149E70((void *) arg0, 0, fparg0);
    func_0014ACE4__00149E70((void *) arg0, 0, fparg0);
}

extern "C" void **func_0013E0E4__00149EB4(s32) __asm__("func_0013E0E4");
extern "C" s32 func_0014A098__00149EB4(void *, M2C_UNK *) __asm__("func_0014A098");
extern "C" M2C_UNK func_002F7784__00149EB4(s32, s32) __asm__("func_002F7784");
extern "C" s32 func_003BABC0__00149EB4(void *) __asm__("func_003BABC0");
extern "C" M2C_UNK D_00681B08__00149EB4 __asm__("D_00681B08");
extern "C" M2C_UNK D_00681B28__00149EB4 __asm__("D_00681B28");
extern "C" M2C_UNK D_00681B48__00149EB4 __asm__("D_00681B48");

struct func_00149EB4_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
struct func_00149EB4_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
struct func_00149EB4_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
extern "C" void func_00149EB4(void *arg0) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    if (func_003BABC0__00149EB4(arg0 + 0x68) != 0) {
        temp_2 = func_0013E0E4__00149EB4(M2C_FIELD(arg0, s32 *, 0));
        temp_3 = *temp_2;
        temp_5 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x24);
        func_002F7784__00149EB4(((func_00149EB4_V1 *)temp_2)->f(), M2C_FIELD(arg0, s32 *, 0x68));
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x68) = func_0014A098__00149EB4(arg0, &D_00681B08__00149EB4);
    if (func_003BABC0__00149EB4(arg0 + 0x6C) != 0) {
        temp_2_2 = func_0013E0E4__00149EB4(M2C_FIELD(arg0, s32 *, 0));
        temp_3_2 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x24);
        func_002F7784__00149EB4(((func_00149EB4_V2 *)temp_2_2)->f(), M2C_FIELD(arg0, s32 *, 0x6C));
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = func_0014A098__00149EB4(arg0, &D_00681B28__00149EB4);
    if (func_003BABC0__00149EB4(arg0 + 0x70) != 0) {
        temp_2_3 = func_0013E0E4__00149EB4(M2C_FIELD(arg0, s32 *, 0));
        temp_3_3 = *temp_2_3;
        temp_5_3 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x24);
        func_002F7784__00149EB4(((func_00149EB4_V3 *)temp_2_3)->f(), M2C_FIELD(arg0, s32 *, 0x70));
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x70) = func_0014A098__00149EB4(arg0, &D_00681B48__00149EB4);
}

/* m2c --context */
extern "C" s32 func_0013E0E4__00149FC4(void *) __asm__("func_0013E0E4");
extern "C" void func_002F7784__00149FC4(s32, s32) __asm__("func_002F7784");
extern "C" s32 func_003BABC0__00149FC4(void *) __asm__("func_003BABC0");
struct func_00149FC4_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
struct func_00149FC4_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
struct func_00149FC4_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
extern "C" void func_00149FC4(void *arg0) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    if (func_003BABC0__00149FC4(arg0 + 0x68) != 0) {
        temp_2 = func_0013E0E4__00149FC4(M2C_FIELD(arg0, void **, 0));
        temp_3 = *temp_2;
        temp_5 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x24);
        func_002F7784__00149FC4(((func_00149FC4_V1 *)temp_2)->f(), M2C_FIELD(arg0, s32 *, 0x68));
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
    }
    if (func_003BABC0__00149FC4(arg0 + 0x6C) != 0) {
        temp_2_2 = func_0013E0E4__00149FC4(M2C_FIELD(arg0, void **, 0));
        temp_3_2 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x24);
        func_002F7784__00149FC4(((func_00149FC4_V2 *)temp_2_2)->f(), M2C_FIELD(arg0, s32 *, 0x6C));
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
    if (func_003BABC0__00149FC4(arg0 + 0x70) != 0) {
        temp_2_3 = func_0013E0E4__00149FC4(M2C_FIELD(arg0, void **, 0));
        temp_3_3 = *temp_2_3;
        temp_5_3 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x24);
        func_002F7784__00149FC4(((func_00149FC4_V3 *)temp_2_3)->f(), M2C_FIELD(arg0, s32 *, 0x70));
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/001492D0", D_006299B0);
