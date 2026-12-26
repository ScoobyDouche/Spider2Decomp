#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E4B7C);

#ifdef NON_MATCHING
/* equivalent: eq 394/394 seeds, cover 1.00; arm 24/24 states, cover 0.92 (drafted by LLM) */
extern "C" void func_002E14F8__002E5B10(void *, void *) __asm__("func_002E14F8");
extern "C" void func_002E1690__002E5B10(void *, f32, f32, f32) __asm__("func_002E1690");
extern "C" f32 D_005E0FF4__002E5B10 __asm__("D_005E0FF4");
extern "C" u8 D_00683F10__002E5B10[] __asm__("D_00683F10");
extern "C" u8 D_00684330__002E5B10[] __asm__("D_00684330");
extern "C" u8 D_00684340__002E5B10[] __asm__("D_00684340");

extern "C" void *func_002E5B10(void *arg0, s32 arg1, void *arg2, void *arg3)
{
    struct {
        f32 dir[4];
        f32 pos[4];
        f32 posAng[4];
        f32 dirAng[4];
        f32 out[4];
    } s;
    f32 *a = (f32 *)arg2;
    f32 *b = (f32 *)arg3;
    f32 ax = a[0];
    f32 az = a[2];
    f32 bx = b[0];
    f32 bz = b[2];
    f32 len;
    f32 diff;

    s.dir[0] = bx;
    s.dir[2] = bz;
    s.pos[0] = ax;
    s.pos[2] = az;
    s.dir[1] = 0.0f;
    s.pos[1] = 0.0f;

    func_002E14F8__002E5B10(s.posAng, s.pos);
    func_002E14F8__002E5B10(s.dirAng, s.dir);

    len = EE_SQRT(s.pos[0] * s.pos[0] + s.pos[1] * s.pos[1] + s.pos[2] * s.pos[2]);

    if (D_005E0FF4__002E5B10 <= len) {
        f32 x = *(f32 *)(D_00683F10__002E5B10 + 0);
        f32 z = *(f32 *)(D_00683F10__002E5B10 + 8);
        f32 y = *(f32 *)(D_00683F10__002E5B10 + 4);
        diff = 3.141592741f;
        *(f32 *)(D_00684340__002E5B10 + 0) = x;
        *(f32 *)(D_00684340__002E5B10 + 8) = z;
        *(f32 *)(D_00684330__002E5B10 + 0) = x;
        *(f32 *)(D_00684330__002E5B10 + 8) = z;
        *(f32 *)(D_00684340__002E5B10 + 4) = y;
        *(f32 *)(D_00684330__002E5B10 + 4) = y;
    } else {
        f32 yaw = s.posAng[1];
        f32 step;
        f32 x;
        f32 y;
        f32 z;

        diff = s.dirAng[1] - yaw;
        if (3.141592741f < diff) {
            diff = diff - 6.283185482f;
        } else if (diff < -3.141592741f) {
            diff = diff + 6.283185482f;
        }

        step = EE_DIV(len * 3.141592741f, D_005E0FF4__002E5B10);

        if (0.0f <= diff && diff < step) {
            diff = step;
        } else if (diff < 0.0f) {
            if (-step < diff) {
                diff = -step;
            }
        }

        func_002E1690__002E5B10(s.out, 1.0f, yaw + step, 1.570796371f);
        *(f32 *)(D_00684330__002E5B10 + 0) = s.out[0];
        y = s.out[1];
        z = s.out[2];
        yaw = s.posAng[1];
        *(f32 *)(D_00684330__002E5B10 + 8) = z;
        *(f32 *)(D_00684330__002E5B10 + 4) = y;

        func_002E1690__002E5B10(s.out, 1.0f, yaw - step, 1.570796371f);
        x = s.out[0];
        y = s.out[1];
        z = s.out[2];
        *(f32 *)(D_00684340__002E5B10 + 0) = x;
        *(f32 *)(D_00684340__002E5B10 + 8) = z;
        *(f32 *)(D_00684340__002E5B10 + 4) = y;
    }

    func_002E14F8__002E5B10(s.out, arg3);
    {
        f32 angle = diff + s.posAng[1];
        f32 r = s.out[0];
        f32 h = s.out[2];
        s.out[1] = angle;
        func_002E1690__002E5B10(arg0, r, angle, h);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E5B10);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* m2c --context */
extern "C" s32 func_002E17D4__002E5DB4(void *, void *, void *) __asm__("func_002E17D4");
extern "C" s32 func_002E1AB4__002E5DB4(void *, void *, void *) __asm__("func_002E1AB4");
extern "C" f32 D_005E0FFC__002E5DB4 __asm__("D_005E0FFC");

extern "C" s32 *func_002E5DB4(void *arg0, void *arg1, void *arg2) {
    s64 sp[2];
    M2C_UNK sp10[4];
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f5;
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(temp_2, void (**)(void *, void *), 0x8C)(sp, arg1 + M2C_FIELD(temp_2, s16 *, 0x88));
    temp_2_2 = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(temp_2_2, void (**)(M2C_UNK *, void *), 0x9C)(sp10, arg1 + M2C_FIELD(temp_2_2, s16 *, 0x98));
    temp_f4 = M2C_FIELD(arg2, f32 *, 0);
    temp_f3 = M2C_FIELD(arg2, f32 *, 8);
    temp_f5 = M2C_FIELD(arg2, f32 *, 4);
    spv20.x = temp_f4;
    spv20.z = temp_f3;
    spv30.x = temp_f4 - (*(f32 *)((u8 *)sp + 0x0));
    spv30.y = temp_f5 - (*(f32 *)((u8 *)sp + 0x4));
    spv30.z = temp_f3 - (*(f32 *)((u8 *)sp + 0x8));
    spv20.y = temp_f5;
    func_002E17D4__002E5DB4(&spv40.x, sp10, &spv30.x);
    temp_f3_2 = (spv40.x * spv40.x) + (spv40.z * spv40.z);
    spv30.x = spv40.x;
    spv30.y = 0.0f;
    spv30.z = spv40.z;
    if (temp_f3_2 < (D_005E0FFC__002E5DB4 * D_005E0FFC__002E5DB4)) {
        spv40.y = spv30.y;
        if (temp_f3_2 > 9.9999994e-11f) {
            temp_f0 = 1.0f / sqrtf(temp_f3_2);
            spv40.z *= temp_f0;
            spv40.x *= temp_f0;
        }
        spv40.x = (spv40.x * D_005E0FFC__002E5DB4) - spv30.x;
        spv40.y = (spv40.y * D_005E0FFC__002E5DB4) - spv30.y;
        spv40.z = (spv40.z * D_005E0FFC__002E5DB4) - spv30.z;
        func_002E1AB4__002E5DB4(&spv60.x, sp10, &spv40.x);
        temp_f0_2 = M2C_FIELD(arg2, f32 *, 0) + spv60.x;
        temp_f1 = M2C_FIELD(arg2, f32 *, 4) + spv60.y;
        temp_f3_3 = M2C_FIELD(arg2, f32 *, 8) + spv60.z;
        spv20.x = temp_f0_2;
        spv50.x = temp_f0_2;
        spv20.y = temp_f1;
        spv20.z = temp_f3_3;
        spv50.y = temp_f1;
        spv50.z = temp_f3_3;
    }
    M2C_FIELD(arg0, f32 *, 0) = spv20.x;
    M2C_FIELD(arg0, f32 *, 4) = spv20.y;
    M2C_FIELD(arg0, f32 *, 8) = spv20.z;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E5DB4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void *func_003D0500__002E5F9C(void *, void *, s32) __asm__("func_003D0500");
extern "C" void func_003D1DC0__002E5F9C(void *, void *, void *, void *, void *) __asm__("func_003D1DC0");
extern "C" void func_003D0DE4__002E5F9C(void *) __asm__("func_003D0DE4");

struct Ray_002E5F9C {
    f32 start_x;
    f32 start_y;
    f32 start_z;
    f32 end_x;
    f32 end_y;
    f32 end_z;
    f32 hit_x;
    f32 hit_y;
    f32 hit_z;
    f32 norm_x;
    f32 norm_y;
    f32 norm_z;
    s32 unk_30;
    s32 hit;
    u8 pad_38[8];
};

extern "C" void *func_002E5F9C(void *a0, void *a1, void *a2) {
    u8 *p0 = (u8 *)a0;
    u8 *p1 = (u8 *)a1;
    u8 *p2 = (u8 *)a2;

    f32 res_x = *(f32 *)(p2 + 0x0);
    f32 res_y = *(f32 *)(p2 + 0x4);
    f32 res_z = *(f32 *)(p2 + 0x8);

    f32 origin[4];
    u8 *vt = *(u8 **)(p1 + 0x8);
    ((void (*)(void *, void *, void *))*(u32 *)(vt + 0x8C))(origin, p1 + *(s16 *)(vt + 0x88), p2);

    Ray_002E5F9C ray;
    ray.start_x = origin[0];
    ray.start_y = origin[1];
    ray.start_z = origin[2];
    ray.end_x = res_x;
    ray.end_y = res_y;
    ray.end_z = res_z;
    ray.unk_30 = 0;
    ray.hit = 0;

    u8 *world = *(u8 **)(p1 + 0x0);
    void *query = func_003D0500__002E5F9C(&ray.start_x, &ray.end_x, *(s32 *)(world + 0xA88));
    func_003D1DC0__002E5F9C(query, &ray, (void *)0, (void *)0, (void *)0);
    func_003D0DE4__002E5F9C(&query);

    if (ray.hit != 0) {
        f32 ox = ray.norm_x * 0.25f;
        f32 oy = ray.norm_y * 0.25f;
        f32 oz = ray.norm_z * 0.25f;
        res_x = ray.hit_x + ox;
        res_y = ray.hit_y + oy;
        res_z = ray.hit_z + oz;
    }

    *(f32 *)(p0 + 0x0) = res_x;
    *(f32 *)(p0 + 0x4) = res_y;
    *(f32 *)(p0 + 0x8) = res_z;
    return a0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E5F9C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 func_002EDC68__002E60F8(void *) __asm__("func_002EDC68");
extern "C" M2C_UNK func_0030AD58__002E60F8(void *) __asm__("func_0030AD58");

extern "C" void func_002E60F8(void *arg0) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;

    temp_2 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x8C)(sp, arg0 + M2C_FIELD(temp_2, s16 *, 0x88));
    temp_16 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__002E60F8(temp_16);
    }
    temp_2_2 = M2C_FIELD(temp_16, void **, 0x30);
    temp_f2 = M2C_FIELD(temp_2_2, f32 *, 0x30);
    temp_16_2 = arg0 + 0xC;
    spv10.x = temp_f2;
    temp_2_3 = temp_2_2 + 0x30;
    temp_f1 = M2C_FIELD(temp_2_3, f32 *, 4);
    temp_f2_2 = temp_f2 - (*(f32 *)((u8 *)sp + 0x0));
    spv10.y = temp_f1;
    temp_f1_2 = temp_f1 - (*(f32 *)((u8 *)sp + 0x4));
    temp_f0 = M2C_FIELD(temp_2_3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = temp_f2_2;
    spv10.z = temp_f0;
    spv20.z = temp_f0 - (*(f32 *)((u8 *)sp + 0x8));
    spv20.x = temp_f2_2;
    spv20.y = temp_f1_2;
    M2C_FIELD(temp_16_2, f32 *, 4) = temp_f1_2;
    M2C_FIELD(temp_16_2, f32 *, 8) = spv20.z;
    temp_2_4 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_2_4, M2C_UNK (**)(f32 *, void *), 0x9C)(&spv20.x, arg0 + M2C_FIELD(temp_2_4, s16 *, 0x98));
    temp_2_5 = arg0 + 0x18;
    M2C_FIELD(arg0, f32 *, 0x18) = spv20.x;
    M2C_FIELD(temp_2_5, f32 *, 4) = spv20.y;
    M2C_FIELD(temp_2_5, f32 *, 8) = spv20.z;
    temp_f0_2 = func_002EDC68__002E60F8(M2C_FIELD(arg0, void **, 0));
    temp_f3 = M2C_FIELD(arg0, f32 *, 0xC);
    temp_f1_3 = M2C_FIELD(temp_16_2, f32 *, 8);
    temp_f0_3 = M2C_FIELD(temp_16_2, f32 *, 4);
    temp_f1_4 = (temp_f3 * temp_f3) + (temp_f0_3 * temp_f0_3) + (temp_f1_3 * temp_f1_3);
    if ((temp_f0_2 * temp_f0_2) < temp_f1_4) {
        temp_f2_3 = temp_f0_2 / sqrtf(temp_f1_4);
        M2C_FIELD(arg0, f32 *, 0xC) = (f32) (temp_f3 * temp_f2_3);
        M2C_FIELD(temp_16_2, f32 *, 4) = (f32) (M2C_FIELD(temp_16_2, f32 *, 4) * temp_f2_3);
        M2C_FIELD(temp_16_2, f32 *, 8) = (f32) (M2C_FIELD(temp_16_2, f32 *, 8) * temp_f2_3);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E60F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_002E6248(void *arg0, void *arg1) {
    s64 sp[2];
    void *temp_16;
    void *temp_2;

    temp_2 = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(temp_2, void (**)(void *, void *), 0x8C)(sp, arg1 + M2C_FIELD(temp_2, s16 *, 0x88));
    temp_16 = arg1 + 0xC;
    M2C_FIELD(arg0, f32 *, 0) = (f32) ((*(f32 *)((u8 *)sp + 0x0)) + M2C_FIELD(arg1, f32 *, 0xC));
    M2C_FIELD(arg0, f32 *, 4) = (f32) ((*(f32 *)((u8 *)sp + 0x4)) + M2C_FIELD(temp_16, f32 *, 4));
    M2C_FIELD(arg0, f32 *, 8) = (f32) ((*(f32 *)((u8 *)sp + 0x8)) + M2C_FIELD(temp_16, f32 *, 8));
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E6248);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0030AD58__002E62C4(void *) __asm__("func_0030AD58");
extern "C" void func_003FC198__002E62C4(void *) __asm__("func_003FC198");
extern "C" f32 D_005E1010__002E62C4 __asm__("D_005E1010");
extern "C" f32 D_005E1014__002E62C4 __asm__("D_005E1014");
extern "C" f32 D_005E101C__002E62C4 __asm__("D_005E101C");
extern "C" f32 D_005E1020__002E62C4 __asm__("D_005E1020");
extern "C" f32 D_00683F00__002E62C4[] __asm__("D_00683F00");
extern "C" f32 D_00683F10__002E62C4[] __asm__("D_00683F10");

extern "C" void func_002E62C4(u8 *p)
{
    struct Frame {
        f32 direction[4];
        f32 axis[4];
        f32 temp[4];
        f32 position[4];
        f32 scaled[4];
        f32 vector[4];
        f32 points[6][3];
        s32 fieldA8;
        s32 fieldAC;
        s32 fieldB0;
        s32 fieldB4;
        s32 fieldB8;
        s32 fieldBC;
        s8 flags[4];
        u8 pad[12];
    } frame;

    u8 *obj;
    u8 *vt;
    u8 *v;
    u8 *state;
    u8 *dst;
    s32 negative;
    s32 mode;
    s32 action;
    s32 valid;
    s32 enabled;
    s32 kind;
    f32 x, y, z;
    f32 a, b, c;
    f32 scale;

    obj = *(u8 **)(p + 0x00);
    if (*(s8 *)(obj + 0x92E))
        *(s8 *)(p + 0xF0) = 1;
    else
        *(s8 *)(p + 0xF0) = 0;

    obj = *(u8 **)(p + 0x00);
    *(s8 *)(obj + 0x92E) = 0;

    vt = *(u8 **)(p + 0x08);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(
        frame.direction, p + *(s16 *)(vt + 0x90));

    obj = *(u8 **)(p + 0x00);
    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__002E62C4(obj);

    v = *(u8 **)(obj + 0x30) + 0x20;
    frame.axis[0] = *(f32 *)(v + 0x00);
    frame.axis[1] = *(f32 *)(v + 0x04);
    frame.axis[2] = *(f32 *)(v + 0x08);

    negative = 1;
    if (!(frame.direction[0] * frame.axis[0] +
          frame.direction[1] * frame.axis[1] +
          frame.direction[2] * frame.axis[2] < 0.0f))
        negative = 0;

    obj = *(u8 **)(p + 0x00);
    v = *(u8 **)(obj + 0x16C);
    vt = *(u8 **)(v + 0x00);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
        v + *(s16 *)(vt + 0x210));

    state = *(u8 **)(obj + 0x44);
    mode = *(s32 *)(state + 0x18C0);
    action = *(s32 *)(state + 0x18C4);

    valid = 0;
    if (mode == 3 || mode == 5 || mode == 7 || mode == 4)
        valid = 1;

    *(s8 *)(p + 0x100) = negative && valid;

    obj = *(u8 **)(p + 0x00);
    enabled = *(s8 *)(state + 0x1ED1);
    kind = *(s32 *)(obj + 0xA9C);

    valid = 0;
    if (enabled && action == 2 && kind == 1)
        valid = *(s8 *)(state + 0x1EDF) == 0;

    *(s8 *)(p + 0x101) = valid != 0;
    *(s8 *)(p + 0xAD) = *(s8 *)(p + 0x100) ||
                         *(s8 *)(p + 0x101);

    if (!*(s8 *)(p + 0xAD))
        return;

    if (*(s8 *)(p + 0x100))
        *(f32 *)(p + 0xB0) = D_005E101C__002E62C4;
    else
        *(f32 *)(p + 0xB0) = D_005E1020__002E62C4;

    *(s32 *)(p + 0xB4) = 0;

    if (*(s8 *)(p + 0x100)) {
        vt = *(u8 **)(p + 0x08);
        ((void (*)(void *, void *))*(u32 *)(vt + 0x7C))(
            frame.temp, p + *(s16 *)(vt + 0x78));

        dst = p + 0xB8;
        x = frame.temp[0];
        y = frame.temp[1];
        *(f32 *)(dst + 0x00) = x;
        *(f32 *)(dst + 0x04) = y;
        *(f32 *)(dst + 0x08) = frame.temp[2];
    } else {
        dst = p + 0xB8;
        vt = *(u8 **)(p + 0x08);
        ((void (*)(void *, void *))*(u32 *)(vt + 0x8C))(
            frame.position, p + *(s16 *)(vt + 0x88));

        vt = *(u8 **)(p + 0x08);
        ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(
            frame.vector, p + *(s16 *)(vt + 0x90));

        scale = D_005E1010__002E62C4;
        x = scale * frame.vector[0];
        y = scale * frame.vector[1];
        z = scale * frame.vector[2];

        a = frame.position[0] - x;
        frame.scaled[0] = x;
        frame.scaled[1] = y;
        frame.scaled[2] = z;
        b = frame.position[1] - y;
        c = frame.position[2] - z;

        *(f32 *)(dst + 0x00) = a;
        frame.temp[0] = a;
        frame.temp[2] = c;
        frame.temp[1] = b;
        *(f32 *)(dst + 0x04) = b;
        *(f32 *)(dst + 0x08) = frame.temp[2];

        vt = *(u8 **)(p + 0x08);
        ((void (*)(void *, void *))*(u32 *)(vt + 0x9C))(
            frame.position, p + *(s16 *)(vt + 0x98));

        scale = D_005E1014__002E62C4;
        x = scale * frame.position[0];
        y = scale * frame.position[1];
        z = scale * frame.position[2];

        a = *(f32 *)(dst + 0x00) - x;
        frame.temp[0] = x;
        frame.temp[1] = y;
        frame.temp[2] = z;
        *(f32 *)(dst + 0x00) = a;
        b = *(f32 *)(dst + 0x04);
        c = *(f32 *)(dst + 0x08);
        *(f32 *)(dst + 0x04) = b - y;
        *(f32 *)(dst + 0x08) = c - frame.temp[2];
    }

    x = D_00683F10__002E62C4[0];
    a = D_00683F00__002E62C4[0];
    z = D_00683F10__002E62C4[2];
    y = D_00683F10__002E62C4[1];
    b = D_00683F00__002E62C4[1];
    c = D_00683F00__002E62C4[2];

    frame.points[4][0] = x;
    frame.points[4][1] = y;
    frame.points[4][2] = z;
    frame.points[5][1] = b;
    frame.points[0][0] = x;
    frame.points[0][1] = y;
    frame.points[0][2] = z;
    frame.points[1][0] = x;
    frame.points[1][1] = y;
    frame.points[1][2] = z;
    frame.points[3][1] = b;
    frame.points[2][0] = x;
    frame.points[2][1] = y;
    frame.points[2][2] = z;
    frame.points[5][0] = a;
    frame.points[5][2] = c;
    frame.flags[2] = 0;
    frame.flags[3] = 0;
    frame.flags[0] = 0;
    frame.flags[1] = 0;
    frame.fieldB8 = 0;
    frame.fieldBC = 0;
    frame.fieldAC = 0;
    frame.points[3][0] = a;
    frame.points[3][2] = c;
    frame.fieldA8 = 0;
    frame.fieldB0 = 0;

    vt = *(u8 **)(p + 0x08);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x8C))(
        frame.temp, p + *(s16 *)(vt + 0x88));

    a = *(f32 *)(p + 0xB8);
    x = frame.temp[0];
    y = frame.temp[1];
    z = frame.temp[2];
    frame.points[0][0] = x;
    frame.points[0][1] = y;
    frame.points[0][2] = z;
    frame.points[1][0] = a;
    frame.points[1][1] = *(f32 *)(dst + 0x04);
    frame.points[1][2] = *(f32 *)(dst + 0x08);

    func_003FC198__002E62C4(frame.points);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E62C4);
#endif

/* m2c --context */
extern "C" f32 func_002E3DBC__002E6714(void *, f32) __asm__("func_002E3DBC");
extern "C" f32 D_005E1008__002E6714 __asm__("D_005E1008");
extern "C" f32 D_005E100C__002E6714 __asm__("D_005E100C");

struct func_002E6714_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
extern "C" f32 func_002E6714(void *arg0, f32 fparg0) {
    void **temp_5;
    void *temp_3;

    temp_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void ***, 0x16C);
    temp_3 = *temp_5;
    ((func_002E6714_V1 *)temp_5)->f();
    if (M2C_FIELD(arg0, s8 *, 0xF1) != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    return 2.0f * fparg0;
block_4:
    if (!(M2C_FIELD(arg0, f32 *, 0xB4) < M2C_FIELD(arg0, f32 *, 0xB0))) {
        goto block_10;
    }
    if (M2C_FIELD(arg0, s8 *, 0x101) == 0) {
        goto block_7;
    }
    return fparg0 * D_005E1008__002E6714;
block_7:
    if (M2C_FIELD(arg0, s8 *, 0x100) == 0) {
        goto block_9;
    }
    return fparg0 * D_005E100C__002E6714;
block_9:
block_10:
    return func_002E3DBC__002E6714(arg0, fparg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 498/498 seeds, cover 0.97; arm 24/24 states, cover 0.93 */
/* ghidra */
struct code_002E67C0 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_00645348__002E67C0 __asm__("D_00645348");
extern "C" u8 D_0064534C__002E67C0 __asm__("D_0064534C");
extern "C" float D_00683F10__002E67C0 __asm__("D_00683F10");
extern "C" float D_00683F14__002E67C0 __asm__("D_00683F14");
extern "C" float D_00683F18__002E67C0 __asm__("D_00683F18");
extern "C" s32 * func_002E2734__002E67C0(void *, void *) __asm__("func_002E2734");
extern "C" void func_0030AD58__002E67C0(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__002E67C0(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__002E67C0(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__002E67C0(void *) __asm__("func_0030B3C0");

extern "C" void func_002E67C0(void *param_1,float param_2) {
  void *pvVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  u8 _sm2f[0x80] __attribute__((aligned(16)));
  float &fStack_80 = *(float *)(_sm2f + 0x0);
  float &fStack_7c = *(float *)(_sm2f + 0x4);
  float &fStack_78 = *(float *)(_sm2f + 0x8);
  float &fStack_74 = *(float *)(_sm2f + 0xC);
  float &fStack_70 = *(float *)(_sm2f + 0x10);
  float &fStack_6c = *(float *)(_sm2f + 0x14);
  float &fStack_68 = *(float *)(_sm2f + 0x18);
  float &fStack_64 = *(float *)(_sm2f + 0x1C);
  float &fStack_60 = *(float *)(_sm2f + 0x20);
  float &fStack_5c = *(float *)(_sm2f + 0x24);
  float &fStack_58 = *(float *)(_sm2f + 0x28);
  float &fStack_54 = *(float *)(_sm2f + 0x2C);
  float &fStack_50 = *(float *)(_sm2f + 0x30);
  float &fStack_4c = *(float *)(_sm2f + 0x34);
  float &fStack_48 = *(float *)(_sm2f + 0x38);
  float &fStack_44 = *(float *)(_sm2f + 0x3C);
  float &fStack_40 = *(float *)(_sm2f + 0x40);
  float &fStack_3c = *(float *)(_sm2f + 0x44);
  float &fStack_38 = *(float *)(_sm2f + 0x48);
  float &fStack_30 = *(float *)(_sm2f + 0x50);
  float &fStack_2c = *(float *)(_sm2f + 0x54);
  float &fStack_28 = *(float *)(_sm2f + 0x58);
  
  iVar4 = **(int **)(*(int *)param_1 + 0x16c);
  iVar4 = (**(code_002E67C0 **)(iVar4 + 0x214))
                    ((int)*(int **)(*(int *)param_1 + 0x16c) + (int)*(short *)(iVar4 + 0x210));
  bVar3 = false;
  if (*(char *)(*(int *)(iVar4 + 0x44) + 0x1ed1) != '\0') {
    bVar3 = *(char *)(*(int *)(iVar4 + 0x44) + 0x1ed5) != '\0';
  }
  if (bVar3) {
    if (*(char *)((int)param_1 + 0xf1) == '\0') {
      pvVar1 = *(void **)param_1;
      if ((*(u32 *)((int)pvVar1 + 8) & 0x10000000) == 0) {
        pfVar5 = *(float **)((int)pvVar1 + 0x30);
      }
      else {
        func_0030AD58__002E67C0(pvVar1);
        pfVar5 = *(float **)((int)pvVar1 + 0x30);
      }
      fStack_80 = *pfVar5;
      fStack_7c = pfVar5[1];
      fStack_78 = pfVar5[2];
      fStack_74 = pfVar5[3];
      fStack_70 = pfVar5[4];
      fStack_6c = pfVar5[5];
      fStack_68 = pfVar5[6];
      fStack_64 = pfVar5[7];
      fStack_60 = pfVar5[8];
      fStack_5c = pfVar5[9];
      fStack_58 = pfVar5[10];
      fStack_54 = pfVar5[0xb];
      fStack_50 = pfVar5[0xc];
      fStack_4c = pfVar5[0xd];
      fStack_48 = pfVar5[0xe];
      fStack_44 = pfVar5[0xf];
      fVar6 = fStack_70 * fStack_70 + fStack_6c * fStack_6c + fStack_68 * fStack_68;
      fStack_30 = fStack_70;
      fStack_2c = fStack_6c;
      fStack_28 = fStack_68;
      if (D_00645348__002E67C0 < fVar6) {
        fStack_2c = D_0064534C__002E67C0 / sqrtf(fVar6);
        fStack_28 = fStack_68 * fStack_2c;
        fStack_30 = fStack_70 * fStack_2c;
        fStack_2c = fStack_6c * fStack_2c;
      }
      fVar6 = *(float *)((int)param_1 + 0x98);
      fStack_30 = fStack_30 * fVar6;
      fStack_2c = fStack_2c * fVar6;
      fStack_28 = fStack_28 * fVar6;
      fStack_40 = fStack_50 - fStack_30;
      fStack_3c = fStack_4c - fStack_2c;
      fStack_38 = fStack_48 - fStack_28;
      *(float *)((int)param_1 + 0xf4) = fStack_40;
      *(float *)((int)param_1 + 0xf8) = fStack_3c;
      *(float *)((int)param_1 + 0xfc) = fStack_38;
      *(u8 *)((int)param_1 + 0xf1) = 1;
    }
  }
  else if (*(char *)((int)param_1 + 0xf1) != '\0') {
    *(u8 *)((int)param_1 + 0xf1) = 0;
  }
  func_002E2734__002E67C0(&fStack_80,param_1);
  bVar3 = false;
  if (((fStack_80 != D_00683F10__002E67C0) || (fStack_7c != D_00683F14__002E67C0)) || (fStack_78 != D_00683F18__002E67C0)) {
    bVar3 = true;
  }
  if (bVar3) {
    pvVar1 = *(void **)param_1;
    if ((*(u8 *)((int)pvVar1 + 0x5a) & 1) == 0) {
      iVar4 = *(int *)((int)pvVar1 + 0xc);
    }
    else {
      func_0030B3C0__002E67C0(pvVar1);
      iVar4 = *(int *)((int)pvVar1 + 0xc);
    }
    fStack_70 = *(float *)(iVar4 + 0x30);
    fStack_60 = fStack_70 + fStack_80;
    piVar2 = *(int **)param_1;
    fStack_6c = *(float *)(iVar4 + 0x34);
    fStack_68 = *(float *)(iVar4 + 0x38);
    fStack_5c = fStack_6c + fStack_7c;
    fStack_58 = fStack_68 + fStack_78;
    if ((*(u8 *)((int)piVar2 + 0x5a) & 1) != 0) {
      func_0030B3C0__002E67C0(piVar2);
    }
    iVar4 = piVar2[3];
    *(float *)(iVar4 + 0x30) = fStack_60;
    *(float *)(iVar4 + 0x34) = fStack_5c;
    *(float *)(iVar4 + 0x38) = fStack_58;
    func_0030B168__002E67C0(piVar2,0);
    func_0030B1E4__002E67C0(piVar2);
    (**(code_002E67C0 **)(*piVar2 + 0x5c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x58));
    fVar6 = *(float *)((int)param_1 + 0xb4);
  }
  else {
    fVar6 = *(float *)((int)param_1 + 0xb4);
  }
  *(float *)((int)param_1 + 0xb4) = fVar6 + param_2;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E67C0);
#endif

extern "C" M2C_UNK func_002E2BA8(void *);

extern "C" void *func_002E6B18(void *arg0, void *arg1) {
    void *temp_2;

    if (M2C_FIELD(arg1, s8 *, 0xF1) != 0) {
        temp_2 = arg1 + 0xF4;
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0xF4);
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    } else {
        func_002E2BA8(arg0);
    }
    return arg0;
}

/* m2c --context */
extern "C" void func_002E2410__002E6B6C(void *, s32) __asm__("func_002E2410");
extern "C" M2C_UNK D_00645BA0__002E6B6C __asm__("D_00645BA0");
extern "C" M2C_UNK D_00683F10__002E6B6C __asm__("D_00683F10");

extern "C" void *func_002E6B6C(void *arg0, s32 arg1) {
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;

    func_002E2410__002E6B6C(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_00645BA0__002E6B6C;
    temp_5 = arg0 + 0xFC;
    temp_6 = arg0 + 0x104;
    M2C_FIELD(temp_5, s32 *, 4) = 0;
    temp_7 = arg0 + 0x110;
    temp_8 = arg0 + 0xF0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(temp_5, s32 *, 4) = 0;
    M2C_FIELD(arg0, f32 *, 0x104) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x110) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xF0) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 8);
    return arg0;
}

extern "C" void func_002E6C10(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f1;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0x100);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0xFC) + fparg0;
    M2C_FIELD(arg0, f32 *, 0xFC) = temp_f0;
    if (temp_f1 < temp_f0) {
        M2C_FIELD(arg0, f32 *, 0xFC) = temp_f1;
    }
}
