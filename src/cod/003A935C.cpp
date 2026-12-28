#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 1025/1025 seeds, cover 0.76; arm 73/73 states, cover 0.92 (drafted by LLM) */
extern "C" u8 D_0065A3A0__003A935C[] __asm__("D_0065A3A0");
extern "C" f32 D_0065A7B4__003A935C __asm__("D_0065A7B4");
extern "C" f32 D_0065A7B8__003A935C __asm__("D_0065A7B8");
extern "C" f32 D_0065A7BC__003A935C __asm__("D_0065A7BC");

extern "C" void func_00104D80__003A935C(void *, s32) __asm__("func_00104D80");
extern "C" void *func_00108BBC__003A935C(void *, void *) __asm__("func_00108BBC");
extern "C" void func_0017E9CC__003A935C(void *, f32) __asm__("func_0017E9CC");
extern "C" void func_0018A7E0__003A935C(void *, f32) __asm__("func_0018A7E0");
extern "C" void func_00289CB4__003A935C(void *) __asm__("func_00289CB4");
extern "C" void func_002BF470__003A935C(void *) __asm__("func_002BF470");
extern "C" void func_002FB0C8__003A935C(void *) __asm__("func_002FB0C8");
extern "C" void func_002FE224__003A935C(void *, s32) __asm__("func_002FE224");
extern "C" void func_0030245C__003A935C(void *, s32) __asm__("func_0030245C");
extern "C" void func_0030AD58__003A935C(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__003A935C(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__003A935C(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__003A935C(void *) __asm__("func_0030B3C0");
extern "C" void func_00319CA8__003A935C(void *, s32) __asm__("func_00319CA8");
extern "C" void func_003B239C__003A935C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__003A935C(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_003FD0FC__003A935C(void *, f32) __asm__("func_003FD0FC");
extern "C" f32 func_003FD2A0__003A935C(void *, f32) __asm__("func_003FD2A0");
extern "C" void func_00449180__003A935C(void *, void *, void *) __asm__("func_00449180");
extern "C" void *func_00449A54__003A935C(void *) __asm__("func_00449A54");

extern "C" void func_003A935C(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    union {
        u64 align;
        u8 raw[0x90];
    } sp_buf;
    u8 *sp = sp_buf.raw;
    u8 *s20 = (u8 *)arg0;
    u8 *s19 = (u8 *)arg1;
    s32 i;

    u8 *obj = *(u8 **)(s20 + 0x1C8);
    u8 *vt = *(u8 **)obj;
    void *s17 = ((void *(*)(void *))*(u32 *)(vt + 0x214))(obj + *(s16 *)(vt + 0x210));

    func_003B239C__003A935C(sp);
    func_003B2608__003A935C(sp, D_0065A3A0__003A935C, 0x2F);
    void *found = func_00108BBC__003A935C(s17, sp);
    if (found != 0) {
        func_002BF470__003A935C(found);
    }

    s32 s21 = arg2 << 2;
    u8 *s22 = s20 + 0x1C8;
    u8 *s18 = s22 + s21;

    obj = *(u8 **)s18;
    vt = *(u8 **)obj;
    u8 *r0 = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
    if ((*(u32 *)(r0 + 0xC) & 0x80000) != 0) {
        obj = *(u8 **)s18;
        vt = *(u8 **)obj;
        void *r1 = ((void *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
        func_0030245C__003A935C(r1, 0);
    }

    obj = *(u8 **)s18;
    vt = *(u8 **)obj;
    void *r2 = ((void *(*)(void *))*(u32 *)(vt + 0x214))(obj + *(s16 *)(vt + 0x210));
    func_00104D80__003A935C(r2, 0);

    obj = *(u8 **)s18;
    vt = *(u8 **)obj;
    u8 *r3 = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(obj + *(s16 *)(vt + 0x210));
    vt = *(u8 **)r3;
    void *r4 = ((void *(*)(void *))*(u32 *)(vt + 0x284))(r3 + *(s16 *)(vt + 0x280));
    if (r4 != 0) {
        obj = *(u8 **)s18;
        vt = *(u8 **)obj;
        u8 *r5 = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(obj + *(s16 *)(vt + 0x210));
        vt = *(u8 **)r5;
        u8 *r6 = ((u8 *(*)(void *))*(u32 *)(vt + 0x284))(r5 + *(s16 *)(vt + 0x280));
        u8 *sub = *(u8 **)(r6 + 0x4);
        vt = *(u8 **)sub;
        ((void (*)(void *, s32))*(u32 *)(vt + 0x2AC))(sub + *(s16 *)(vt + 0x2A8), 0x1D);

        obj = *(u8 **)s18;
        vt = *(u8 **)obj;
        u8 *r7 = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(obj + *(s16 *)(vt + 0x210));
        vt = *(u8 **)r7;
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x2B4))(r7 + *(s16 *)(vt + 0x2B0), 1, 1);
    }

    obj = *(u8 **)s18;
    vt = *(u8 **)obj;
    u8 *r8 = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(obj + *(s16 *)(vt + 0x210));
    vt = *(u8 **)r8;
    s32 r9 = ((s32 (*)(void *))*(u32 *)(vt + 0x2DC))(r8 + *(s16 *)(vt + 0x2D8));
    if (r9 != 0) {
        obj = *(u8 **)s18;
        vt = *(u8 **)obj;
        u8 *r10 = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(obj + *(s16 *)(vt + 0x210));
        vt = *(u8 **)r10;
        ((void (*)(void *))*(u32 *)(vt + 0x304))(r10 + *(s16 *)(vt + 0x300));
    }

    u8 *node = *(u8 **)s18;
    if ((*(u32 *)(node + 0x8) & 0x10000000) != 0) {
        func_0030AD58__003A935C(node);
    }

    u8 *src_mat = *(u8 **)(node + 0x30);
    f32 pos_x = *(f32 *)(s19 + 0x0);
    f32 pos_y = *(f32 *)(s19 + 0x4);
    f32 pos_z = *(f32 *)(s19 + 0x8);
    for (i = 0; i < 16; i++) {
        *(f32 *)(sp + 0x20 + i * 4) = *(f32 *)(src_mat + i * 4);
    }
    *(f32 *)(sp + 0x00) = pos_x - *(f32 *)(sp + 0x50);
    *(f32 *)(sp + 0x04) = pos_y - *(f32 *)(sp + 0x54);
    *(f32 *)(sp + 0x08) = pos_z - *(f32 *)(sp + 0x58);
    *(f32 *)(sp + 0x50) = pos_x;
    *(f32 *)(sp + 0x54) = pos_y;
    *(f32 *)(sp + 0x58) = pos_z;

    obj = *(u8 **)s18;
    vt = *(u8 **)obj;
    s32 r11 = ((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228));
    if (r11 != 0) {
        obj = *(u8 **)s18;
        vt = *(u8 **)obj;
        void *r12 = ((void *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
        func_002FE224__003A935C(r12, 0);

        obj = *(u8 **)s18;
        vt = *(u8 **)obj;
        u8 *r13 = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
        *(s32 *)(r13 + 0x148) = 0;
        *(u8 *)(r13 + 0x157) = 0;
        *(u8 *)(r13 + 0x156) = 0;
    }

    obj = *(u8 **)s18;
    u8 *parent = *(u8 **)(obj + 0x3C);
    if (parent != 0) {
        if ((*(u32 *)(parent + 0x8) & 0x10000000) != 0) {
            func_0030AD58__003A935C(parent);
        }
        u8 *inv = (u8 *)func_00449A54__003A935C(*(void **)(parent + 0x30));
        f32 vf1[4];
        f32 vf2[4];
        f32 vf3[4];
        f32 vf4[4];
        f32 vf5[4];
        f32 vf6[4];
        f32 vf7[4];
        f32 vf8[4];
        f32 vf9[4];
        f32 vf10[4];
        f32 vf11[4];
        f32 vf12[4];

        for (i = 0; i < 4; i++) {
            vf1[i] = *(f32 *)(inv + 0x00 + i * 4);
            vf2[i] = *(f32 *)(inv + 0x10 + i * 4);
            vf3[i] = *(f32 *)(inv + 0x20 + i * 4);
            vf4[i] = *(f32 *)(inv + 0x30 + i * 4);
            vf5[i] = *(f32 *)(sp + 0x20 + i * 4);
            vf6[i] = *(f32 *)(sp + 0x30 + i * 4);
            vf7[i] = *(f32 *)(sp + 0x40 + i * 4);
            vf8[i] = *(f32 *)(sp + 0x50 + i * 4);
        }

        for (i = 0; i < 4; i++) {
            f32 acc = vf1[i] * vf5[0];
            acc = acc + vf2[i] * vf5[1];
            vf9[i] = acc + vf3[i] * vf5[2];
        }
        for (i = 0; i < 4; i++) {
            f32 acc = vf1[i] * vf6[0];
            acc = acc + vf2[i] * vf6[1];
            vf10[i] = acc + vf3[i] * vf6[2];
        }
        for (i = 0; i < 4; i++) {
            f32 acc = vf1[i] * vf7[0];
            acc = acc + vf2[i] * vf7[1];
            vf11[i] = acc + vf3[i] * vf7[2];
        }
        for (i = 0; i < 4; i++) {
            f32 acc = vf1[i] * vf8[0];
            acc = acc + vf2[i] * vf8[1];
            acc = acc + vf3[i] * vf8[2];
            vf12[i] = acc + vf4[i] * vf8[3];
        }

        for (i = 0; i < 4; i++) {
            *(f32 *)(sp + 0x20 + i * 4) = vf9[i];
            *(f32 *)(sp + 0x30 + i * 4) = vf10[i];
            *(f32 *)(sp + 0x40 + i * 4) = vf11[i];
            *(f32 *)(sp + 0x50 + i * 4) = vf12[i];
        }
        *(s32 *)(sp + 0x2C) = 0;
        *(s32 *)(sp + 0x3C) = 0;
        *(s32 *)(sp + 0x4C) = 0;
        *(f32 *)(sp + 0x5C) = D_0065A7B4__003A935C;
    }

    u8 *s17_slot = s22 + s21;
    u8 *cur_obj = *(u8 **)s17_slot;
    f32 f20 = D_0065A7B8__003A935C;
    u8 *dst_mat = *(u8 **)(cur_obj + 0xC);
    for (i = 0; i < 16; i++) {
        *(f32 *)(dst_mat + i * 4) = *(f32 *)(sp + 0x20 + i * 4);
    }
    func_0030B168__003A935C(cur_obj, 0);
    func_0030B1E4__003A935C(cur_obj);

    vt = *(u8 **)cur_obj;
    ((void (*)(void *))*(u32 *)(vt + 0x5C))(cur_obj + *(s16 *)(vt + 0x58));

    func_00319CA8__003A935C(*(void **)s17_slot, 1);

    obj = *(u8 **)s17_slot;
    vt = *(u8 **)obj;
    ((void (*)(void *))*(u32 *)(vt + 0x524))(obj + *(s16 *)(vt + 0x520));

    obj = *(u8 **)s17_slot;
    vt = *(u8 **)obj;
    void *r14 = ((void *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
    func_002FB0C8__003A935C(r14);

    *(f32 *)(sp + 0x10) = *(f32 *)(s19 + 0x0);
    *(f32 *)(sp + 0x14) = *(f32 *)(s19 + 0x4);
    *(f32 *)(sp + 0x18) = *(f32 *)(s19 + 0x8);
    func_0017E9CC__003A935C(sp + 0x10, f20);

    *(f32 *)(sp + 0x10) = *(f32 *)(s19 + 0x0);
    *(f32 *)(sp + 0x14) = *(f32 *)(s19 + 0x4);
    *(f32 *)(sp + 0x18) = *(f32 *)(s19 + 0x8);
    func_0018A7E0__003A935C(sp + 0x10, f20);

    obj = *(u8 **)s17_slot;
    vt = *(u8 **)obj;
    u8 *r15 = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(obj + *(s16 *)(vt + 0x210));
    u8 *extra = *(u8 **)(r15 + 0x44);
    if (extra != 0) {
        vt = *(u8 **)(extra + 0x150);
        ((void (*)(void *))*(u32 *)(vt + 0x234))(extra + *(s16 *)(vt + 0x230));
        func_00289CB4__003A935C(extra);
    }

    if (arg3 != 0) {
        u8 *cam = *(u8 **)(s20 + s21 + 0x1D8);
        if ((*(u8 *)(cam + 0x5A) & 1) != 0) {
            func_0030B3C0__003A935C(cam);
        }
        u8 *cam_mat = *(u8 **)(cam + 0xC);
        *(f32 *)(sp + 0x10) = *(f32 *)(cam_mat + 0x30) + *(f32 *)(sp + 0x00);
        *(f32 *)(sp + 0x14) = *(f32 *)(cam_mat + 0x34) + *(f32 *)(sp + 0x04);
        *(f32 *)(sp + 0x18) = *(f32 *)(cam_mat + 0x38) + *(f32 *)(sp + 0x08);

        if ((*(u8 *)(cam + 0x5A) & 1) != 0) {
            func_0030B3C0__003A935C(cam);
        }
        cam_mat = *(u8 **)(cam + 0xC);
        *(f32 *)(cam_mat + 0x30) = *(f32 *)(sp + 0x10);
        *(f32 *)(cam_mat + 0x34) = *(f32 *)(sp + 0x14);
        *(f32 *)(cam_mat + 0x38) = *(f32 *)(sp + 0x18);
        func_0030B168__003A935C(cam, 0);
        func_0030B1E4__003A935C(cam);

        vt = *(u8 **)cam;
        ((void (*)(void *))*(u32 *)(vt + 0x5C))(cam + *(s16 *)(vt + 0x58));

        vt = *(u8 **)cam;
        s32 r16 = ((s32 (*)(void *))*(u32 *)(vt + 0x104))(cam + *(s16 *)(vt + 0x100));
        if (r16 != 0) {
            u8 *p0 = cam + 0x300;
            u8 *p1 = cam + 0x404;
            u8 *p2 = cam + 0x508;
            f32 t = *(f32 *)(cam + 0x91C);
            f32 vx = func_003FD2A0__003A935C(p0, t);
            f32 vy = func_003FD2A0__003A935C(p1, t);
            f32 vz = func_003FD2A0__003A935C(p2, t);
            f32 nx = vx + *(f32 *)(sp + 0x00);
            f32 ny = vy + *(f32 *)(sp + 0x04);
            f32 nz = vz + *(f32 *)(sp + 0x08);
            *(f32 *)(sp + 0x70) = vx;
            *(f32 *)(sp + 0x74) = vy;
            *(f32 *)(sp + 0x78) = vz;
            *(f32 *)(sp + 0x60) = nx;
            *(f32 *)(sp + 0x64) = ny;
            *(f32 *)(sp + 0x68) = nz;
            func_003FD0FC__003A935C(p0, nx);
            func_003FD0FC__003A935C(p1, *(f32 *)(sp + 0x64));
            func_003FD0FC__003A935C(p2, *(f32 *)(sp + 0x68));
        } else {
            *(u8 *)(cam + 0x180) = 0;
        }
    } else {
        f32 eps = D_0065A7BC__003A935C;
        f32 v0 = *(f32 *)(sp + 0x40);
        f32 v1 = *(f32 *)(sp + 0x44);
        f32 v2 = *(f32 *)(sp + 0x48);
        *(f32 *)(sp + 0x10) = v0;
        *(f32 *)(sp + 0x14) = v1;
        *(f32 *)(sp + 0x18) = v2;
        f32 acc = v0 * v0;
        acc = acc + v1 * v1;
        f32 len_sq = acc + v2 * v2;
        if (eps < len_sq) {
            f32 inv_len = EE_RSQRT(D_0065A7B4__003A935C, len_sq);
            *(f32 *)(sp + 0x18) = v2 * inv_len;
            *(f32 *)(sp + 0x10) = v0 * inv_len;
            *(f32 *)(sp + 0x14) = v1 * inv_len;
        }
        *(f32 *)(sp + 0x10) = *(f32 *)(sp + 0x10) + *(f32 *)(sp + 0x10);
        *(f32 *)(sp + 0x14) = *(f32 *)(sp + 0x14) + *(f32 *)(sp + 0x14);
        *(f32 *)(sp + 0x18) = *(f32 *)(sp + 0x18) + *(f32 *)(sp + 0x18);

        f32 u0 = *(f32 *)(sp + 0x30);
        f32 u1 = *(f32 *)(sp + 0x34);
        f32 u2 = *(f32 *)(sp + 0x38);
        *(f32 *)(sp + 0x60) = u0;
        *(f32 *)(sp + 0x64) = u1;
        *(f32 *)(sp + 0x68) = u2;
        acc = u0 * u0;
        acc = acc + u1 * u1;
        len_sq = acc + u2 * u2;
        if (eps < len_sq) {
            f32 inv_len = EE_RSQRT(D_0065A7B4__003A935C, len_sq);
            *(f32 *)(sp + 0x68) = u2 * inv_len;
            *(f32 *)(sp + 0x60) = u0 * inv_len;
            *(f32 *)(sp + 0x64) = u1 * inv_len;
        }
        *(f32 *)(sp + 0x60) = *(f32 *)(sp + 0x60) + *(f32 *)(sp + 0x60);
        *(f32 *)(sp + 0x64) = *(f32 *)(sp + 0x64) + *(f32 *)(sp + 0x64);
        *(f32 *)(sp + 0x68) = *(f32 *)(sp + 0x68) + *(f32 *)(sp + 0x68);

        u8 *cam_slot = s20 + 0x1D8 + s21;
        u8 *tgt = *(u8 **)s17_slot;
        if ((*(u32 *)(tgt + 0x8) & 0x10000000) != 0) {
            func_0030AD58__003A935C(tgt);
        }
        *(f32 *)(sp + 0x80) = *(f32 *)(sp + 0x60) - *(f32 *)(sp + 0x10);
        *(f32 *)(sp + 0x84) = *(f32 *)(sp + 0x64) - *(f32 *)(sp + 0x14);
        *(f32 *)(sp + 0x88) = *(f32 *)(sp + 0x68) - *(f32 *)(sp + 0x18);
        func_00449180__003A935C(sp + 0x70, *(void **)(tgt + 0x30), sp + 0x80);

        u8 *cam = *(u8 **)cam_slot;
        if ((*(u8 *)(cam + 0x5A) & 1) != 0) {
            func_0030B3C0__003A935C(cam);
        }
        u8 *cam_mat = *(u8 **)(cam + 0xC);
        *(f32 *)(cam_mat + 0x30) = *(f32 *)(sp + 0x70);
        *(f32 *)(cam_mat + 0x34) = *(f32 *)(sp + 0x74);
        *(f32 *)(cam_mat + 0x38) = *(f32 *)(sp + 0x78);
        func_0030B168__003A935C(cam, 0);
        func_0030B1E4__003A935C(cam);

        vt = *(u8 **)cam;
        ((void (*)(void *))*(u32 *)(vt + 0x5C))(cam + *(s16 *)(vt + 0x58));

        cam = *(u8 **)cam_slot;
        *(u8 *)(cam + 0x180) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A935C", func_003A935C);
#endif

extern "C" s32 func_003A9CB8(void *arg0) {
    s32 var_2;

    var_2 = M2C_FIELD(arg0, s32 *, 0x1C8);
    if (var_2 == 0) {
        var_2 = M2C_FIELD(arg0, s32 *, 0xA0);
    }
    return var_2;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003A935C", D_0065A7BC);
