#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_00106CC4__002C910C(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00121270__002C910C(void *, s32) __asm__("func_00121270");
extern "C" s32 func_001599C8__002C910C(void *, s32) __asm__("func_001599C8");
extern "C" f32 *func_00159BD0__002C910C(void *) __asm__("func_00159BD0");
extern "C" f32 *func_00159C28__002C910C(void *) __asm__("func_00159C28");
extern "C" f32 *func_00159C7C__002C910C(void *) __asm__("func_00159C7C");
extern "C" f32 *func_00159CD4__002C910C(void *) __asm__("func_00159CD4");
extern "C" u8 *func_001C0B54__002C910C(void *, void *) __asm__("func_001C0B54");
extern "C" void func_001C12CC__002C910C(void *, void *, s32, void *, s32, s32, s32, s32, f32, s32) __asm__("func_001C12CC");
extern "C" void func_001D78F0__002C910C(void *, void *) __asm__("func_001D78F0");
extern "C" s32 func_002046D8__002C910C(s32) __asm__("func_002046D8");
extern "C" s32 func_00254484__002C910C(void *, void *, s32, s32, void *, s32, s32, s32, s32, s32) __asm__("func_00254484");
extern "C" void func_0025FD94__002C910C(s32) __asm__("func_0025FD94");
extern "C" void func_002C65C8__002C910C(void *, s32, f32) __asm__("func_002C65C8");
extern "C" void func_002FB0C8__002C910C(void *) __asm__("func_002FB0C8");
extern "C" void func_002FCA18__002C910C(void *, s32) __asm__("func_002FCA18");
extern "C" void func_0030245C__002C910C(void *, s32) __asm__("func_0030245C");
extern "C" void func_00302924__002C910C(void *, void *) __asm__("func_00302924");
extern "C" void func_00302A60__002C910C(void *, void *, s32) __asm__("func_00302A60");
extern "C" s32 func_00302E54__002C910C(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__002C910C(void *) __asm__("func_0030AD58");
extern "C" void func_0030D28C__002C910C(void *, void *, void *, void *) __asm__("func_0030D28C");
extern "C" void func_00314594__002C910C(void *, f32) __asm__("func_00314594");
extern "C" s32 func_00318010__002C910C(void *, void *) __asm__("func_00318010");
extern "C" void *func_00324558__002C910C(void *, void *, s32) __asm__("func_00324558");
extern "C" void func_003B239C__002C910C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002C910C(void *, void *, s32) __asm__("func_003B2608");
extern "C" void *func_003C7EA0__002C910C(s32) __asm__("func_003C7EA0");
extern "C" void func_003FC198__002C910C(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__002C910C(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" s32 func_0040FF30__002C910C(void *) __asm__("func_0040FF30");
extern "C" void func_00457AB0__002C910C(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002C910C(void *, s32) __asm__("func_00457DD0");
extern "C" s32 D_005E0E10__002C910C __asm__("D_005E0E10");
extern "C" u8 D_00643888__002C910C[] __asm__("D_00643888");
extern "C" u8 D_00644480__002C910C[] __asm__("D_00644480");
extern "C" u8 D_00644CB8__002C910C[] __asm__("D_00644CB8");
extern "C" u8 D_00644CC8__002C910C[] __asm__("D_00644CC8");
extern "C" u8 D_00644CD8__002C910C[] __asm__("D_00644CD8");
extern "C" u8 D_00644CE8__002C910C[] __asm__("D_00644CE8");
extern "C" f32 D_00644CFC__002C910C __asm__("D_00644CFC");
extern "C" f32 D_00644D00__002C910C __asm__("D_00644D00");
extern "C" f32 D_00644D04__002C910C __asm__("D_00644D04");
extern "C" f32 D_00644D08__002C910C __asm__("D_00644D08");
extern "C" f32 D_00683EF0__002C910C[] __asm__("D_00683EF0");
extern "C" f32 D_00683F00__002C910C[] __asm__("D_00683F00");
extern "C" f32 D_00683F10__002C910C[] __asm__("D_00683F10");

struct Ray_002C910C {
    f32 from[3], to[3], hit[3], normal[3], hit2[3], normal2[3];
    s32 a, b, c, d, e, f;
    s8 g[4];
    s32 pad[3];
};
static inline u8 *call_002C910C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_002C910C(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_002C910C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_002C910C(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline u8 *body_002C910C(u8 *self) { return mine_002C910C(self, 0x68); }
static inline u8 *walk_002C910C(u8 *self) { return call_002C910C(body_002C910C(self), 0x230); }
static inline f32 *place_002C910C(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__002C910C(o);
    return *(f32 **)(o + 0x30);
}
/* back from a swing: rolls over the ground, or attacks out of the air */
extern "C" void func_002C910C(u8 *self, void *what) {
    struct {
        f32 pos[4], v[4], w[4], fly[4];
        s32 key[8];
        Ray_002C910C ray;
        f32 off[4], one[4], to[4];
        s32 id, pad[3];
    } f __attribute__((aligned(16)));
    s32 *s = (s32 *)f.v, *t = f.key + 4;
    f32 *a, *b, x, y, z;
    u8 *o, *act, *me, *vt, *fight;
    s32 old, down, r, m;

    put_002C910C(f.pos, place_002C910C(body_002C910C(self)) + 12);
    if (*(s32 *)(walk_002C910C(self) + 0xC) & 0x80000) func_0030245C__002C910C(walk_002C910C(self), 0);
    if (call_002C910C(mine_002C910C(self, 0x60), 0x98) != 0) func_00121270__002C910C(call_002C910C(mine_002C910C(self, 0x60), 0x98), 1);
    me = body_002C910C(self);
    func_00457AB0__002C910C(s, D_00644CB8__002C910C, -1);
    f.id = func_00318010__002C910C(me, s);
    r = func_0040FF30__002C910C(&f.id);
    func_00457DD0__002C910C(s, 2);
    *(s32 *)(self + 0x59C) = r;
    old = *(s32 *)(mine_002C910C(self, 0x60) + 0x18) & 0x01000000;
    *(s32 *)(self + 0x164) = 0;
    *(s32 *)(mine_002C910C(self, 0x60) + 0x18) &= ~0x01000000;
    func_001D78F0__002C910C(self, what);
    o = mine_002C910C(self, 0x60);
    if (old != 0) *(s32 *)(o + 0x18) |= 0x01000000;
    else *(s32 *)(o + 0x18) &= ~0x01000000;
    mine_002C910C(self, 0x60);
    self[0x7B7] = 0;
    self[0x7D2] = 0;
    self[0x7D4] = 0;
    func_0025FD94__002C910C(*(s32 *)(self + 0x5B0));
    if (self[0x7CD] == 0) return;
    func_002FCA18__002C910C(walk_002C910C(self), 0);
    self[0x7CD] = 0;
    put_002C910C(f.v, func_00159C28__002C910C(self));
    put_002C910C(f.w, func_00159C7C__002C910C(self));
    put_002C910C(f.fly, func_00159CD4__002C910C(self));
    me = body_002C910C(self);
    func_003B239C__002C910C(f.key);
    func_003B2608__002C910C(f.key, D_00644480__002C910C, 0x2C);
    o = (u8 *)func_00324558__002C910C(me, f.key, 1);
    if (o != 0) func_0030D28C__002C910C(o, f.v, f.w, f.fly);
    down = f.fly[1] < 0.0f;
    a = func_00159BD0__002C910C(self);
    b = func_00159BD0__002C910C(self);
    x = D_00683EF0__002C910C[0] * D_00644CFC__002C910C;
    y = D_00683EF0__002C910C[1] * D_00644CFC__002C910C;
    z = D_00683EF0__002C910C[2] * D_00644CFC__002C910C;
    ((f32 *)t)[0] = x;
    ((f32 *)t)[1] = y;
    ((f32 *)t)[2] = z;
    x = b[0] - x;
    y = b[1] - y;
    z = b[2] - z;
    ((f32 *)f.key)[0] = x;
    ((f32 *)f.key)[1] = y;
    ((f32 *)f.key)[2] = z;
    put_002C910C(f.ray.from, a);
    put_002C910C(f.ray.to, (f32 *)f.key);
    f.ray.g[0] = 0;
    f.ray.g[1] = 0;
    f.ray.g[2] = 0;
    f.ray.g[3] = 0;
    f.ray.a = 0;
    f.ray.b = 0;
    f.ray.c = 0;
    f.ray.e = 0;
    f.ray.f = 0;
    put_002C910C(f.ray.normal, D_00683F00__002C910C);
    put_002C910C(f.ray.normal2, D_00683F00__002C910C);
    put_002C910C(f.ray.hit, D_00683F10__002C910C);
    put_002C910C(f.ray.hit2, D_00683F10__002C910C);
    r = *(s32 *)(mine_002C910C(self, 0x60) + 0x18);
    if ((r & 0xC000) || func_00302E54__002C910C(walk_002C910C(self)) != 0 || func_003FC2C8__002C910C(&f.ray, 0x4003, 0, 0) != 0) {
        act = func_001C0B54__002C910C(func_003C7EA0__002C910C(0x74), self);
        vt = *(u8 **)(act + 0x10);
        ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(act + *(s16 *)(vt + 0x90), self);
        mine_002C910C(act, 0xB0);
        func_00457AB0__002C910C(f.key, down ? D_00644CC8__002C910C : D_00644CD8__002C910C, -1);
        func_00457AB0__002C910C(t, D_00643888__002C910C, -1);
        func_001C12CC__002C910C(act, f.key, 11, t, 0, 0, 1, 1, D_00644D00__002C910C, 0);
        func_00457DD0__002C910C(t, 2);
        vt = *(u8 **)(self + 0x10);
        *(s32 *)(self + 0x5D4) = ((s32 (*)(void *, void *))*(u32 *)(vt + 0x3C))(self + *(s16 *)(vt + 0x38), act);
        func_002FCA18__002C910C(walk_002C910C(self), 1);
        if (*(s32 *)(body_002C910C(self) + 0xA0) != 0) {
            a = place_002C910C(body_002C910C(self));
            ((f32 *)t)[0] = f.pos[0] - a[12];
            ((f32 *)t)[1] = f.pos[1] - a[13];
            ((f32 *)t)[2] = f.pos[2] - a[14];
            f.one[0] = D_00644D00__002C910C;
            f.one[1] = 0.0f;
            f.one[2] = 0.0f;
            f.one[3] = 0.0f;
            o = *(u8 **)(body_002C910C(self) + 0xA0);
            vt = *(u8 **)(o + 8);
            ((void (*)(void *, void *, void *))*(u32 *)(vt + 0x9C))(o + *(s16 *)(vt + 0x98), f.off, f.one);
            o = *(u8 **)(body_002C910C(self) + 0xA0);
            vt = *(u8 **)(o + 8);
            f.to[0] = f.off[0] + ((f32 *)t)[0];
            f.to[1] = f.off[1] + ((f32 *)t)[1];
            f.to[2] = f.off[2] + ((f32 *)t)[2];
            ((void (*)(void *, void *, void *))*(u32 *)(vt + 0xA4))(o + *(s16 *)(vt + 0xA0), f.to, f.one);
        }
        func_002FB0C8__002C910C(walk_002C910C(self));
        func_00314594__002C910C(body_002C910C(self), 0.0f);
        func_00457DD0__002C910C(f.key, 2);
    } else {
        fight = call_002C910C(mine_002C910C(self, 0x60), 0x570);
        if (fight != 0) {
            o = mine_002C910C(self, 0x60);
            func_003B2608__002C910C(f.key, D_00644CE8__002C910C, 1);
            func_00106CC4__002C910C(o, f.key, 6, 0x809, 0, 0, 0, 0, 1);
            func_00302924__002C910C(f.key, walk_002C910C(self));
            ((f32 *)f.key)[1] = D_00644D00__002C910C;
            func_002FB0C8__002C910C(walk_002C910C(self));
            func_00302A60__002C910C(walk_002C910C(self), f.key, 0);
            me = body_002C910C(self);
            m = func_001599C8__002C910C(self, *(s32 *)(self + 0x5BC));
            r = 0;
            if (func_001599C8__002C910C(self, *(s32 *)(self + 0x5BC)) != 0 && D_005E0E10__002C910C != 0) r = func_002046D8__002C910C(func_001599C8__002C910C(self, *(s32 *)(self + 0x5BC)));
            r = func_00254484__002C910C(fight, me, 3, 0, 0, m, 0, D_005E0E10__002C910C ^ 1, D_005E0E10__002C910C ^ 1, r);
            *(s32 *)(self + 0x5B8) = r;
            if (r != 0) {
                *(f32 *)(self + 0x5E4) = D_00644D04__002C910C;
                func_002C65C8__002C910C(self, 0, D_00644D08__002C910C);
            }
            with_002C910C(body_002C910C(self), 0x470, 6);
        }
    }
    func_003FC198__002C910C(&f.ray);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C910C", func_002C910C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 98/98 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_001D7B8C__002C9B4C(void *, s32) __asm__("func_001D7B8C");
extern "C" void func_0025FF20__002C9B4C(void *) __asm__("func_0025FF20");
extern "C" void func_002C8EE4__002C9B4C(void *) __asm__("func_002C8EE4");
extern "C" void func_002DA330__002C9B4C(s32) __asm__("func_002DA330");
extern "C" void func_00302150__002C9B4C(void *) __asm__("func_00302150");
extern "C" void func_0030CE74__002C9B4C(void *, void *) __asm__("func_0030CE74");
extern "C" s32 func_0030E600__002C9B4C(s32, s32) __asm__("func_0030E600");
extern "C" s32 func_0030F1FC__002C9B4C(void *, s32) __asm__("func_0030F1FC");
extern "C" s32 func_0040FD8C__002C9B4C(void *) __asm__("func_0040FD8C");
extern "C" void func_002C9B4C(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    M2C_UNK (*temp_6_3)(void *, M2C_UNK);
    M2C_UNK (*temp_7)(void *, M2C_UNK, M2C_UNK);
    M2C_UNK (*temp_7_2)(void *, M2C_UNK, M2C_UNK);
    s32 (*temp_5)(void *, M2C_UNK);
    s32 temp_2_4;
    s32 temp_6_5;
    s32 var_3;
    u8 temp_4;
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_10;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_5;
    void **temp_2_6;
    void **temp_2_7;
    void **temp_2_9;
    void **var_18;
    void *temp_2_8;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_16;
    void *temp_3_17;
    void *temp_3_18;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_6_4;

    func_0025FF20__002C9B4C(M2C_FIELD(arg0, void **, 0x5B0));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5B0), s32 *, 0x1CE4) = 0;
    func_002DA330__002C9B4C((s32) arg0);
    func_002C8EE4__002C9B4C(arg0);
    M2C_FIELD(arg0, s8 *, 0x7B7) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D4) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D2) = 0;
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(arg0, s8 *, 0x7CF) != 0) {
        temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
        temp_3_2 = *temp_2;
        temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
        temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 6);
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
        temp_3_4 = *temp_2_2;
        temp_6_2 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0x474);
        temp_6_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x470), 0xA);
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
        temp_3_6 = *temp_2_3;
        temp_6_3 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, M2C_UNK), 0x474);
        temp_6_3((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x470), 0xA);
        temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
        func_0030CE74__002C9B4C(M2C_FIELD(temp_3_7, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x68)), NULL);
        temp_2_4 = func_0040FD8C__002C9B4C(arg0 + 0x6F4);
        if (temp_2_4 != 0) {
            func_0030E600__002C9B4C(func_0030F1FC__002C9B4C((void *) temp_2_4, 1), M2C_FIELD(arg0, s32 *, 0x160));
            temp_6_4 = M2C_FIELD(temp_2_4, void **, 0);
            M2C_FIELD(temp_2_4, s32 *, 0x64) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0x64) & 0xFEFFFFFF);
            M2C_FIELD(temp_6_4, M2C_UNK (**)(s32, M2C_UNK, void *), 0x2AC)((void *)temp_2_4 + M2C_FIELD(temp_6_4, s16 *, 0x2A8), 0x28, temp_6_4);
        }
        temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(arg0, s8 *, 0x7CF) = 0;
        temp_2_5 = M2C_FIELD(temp_3_8, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x68));
        temp_3_9 = *temp_2_5;
        temp_7 = M2C_FIELD(temp_3_9, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x3E4);
        temp_7((void *)temp_2_5 + M2C_FIELD(temp_3_9, s16 *, 0x3E0), 1, 1);
    }
    M2C_FIELD(arg0, s8 *, 0x7B1) = 0;
    M2C_FIELD(arg0, s8 *, 0x7CE) = 0;
    M2C_FIELD(arg0, s32 *, 0x5B8) = 0;
    temp_2_6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60));
    temp_3_10 = *temp_2_6;
    temp_5 = M2C_FIELD(temp_3_10, s32 (**)(void *, M2C_UNK), 0x284);
    var_18 = NULL;
    if (temp_5((void *)temp_2_6 + M2C_FIELD(temp_3_10, s16 *, 0x280), temp_5) != 0) {
        temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_7 = M2C_FIELD(temp_3_11, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x60));
        temp_3_12 = *temp_2_7;
        temp_5_2 = M2C_FIELD(temp_3_12, void *(**)(void *, M2C_UNK), 0x284);
        temp_2_8 = temp_5_2((void *)temp_2_7 + M2C_FIELD(temp_3_12, s16 *, 0x280), temp_5_2);
        if (temp_2_8 != NULL) {
            var_18 = M2C_FIELD(temp_2_8, void ***, 4);
        }
        temp_3_13 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_9 = M2C_FIELD(temp_3_13, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_13, s16 *, 0x60));
        temp_6_5 = M2C_FIELD(temp_2_8, s32 *, 0x24);
        temp_4 = M2C_FIELD(temp_2_9, u8 *, 0x24);
        var_3 = 0;
        if ((temp_4 != (temp_6_5 & 0xFF)) || (temp_4 == 0)) {
            var_3 = (M2C_FIELD(temp_2_9, s32 *, 0x28) & 0xFFFFFF00 & temp_6_5) != 0;
        }
        if (var_3 != 0) {
            temp_3_14 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_10 = M2C_FIELD(temp_3_14, void **(**)(void *, void **, s32), 0x64)((void *)arg0 + M2C_FIELD(temp_3_14, s16 *, 0x60), temp_2_9, temp_6_5);
            temp_3_15 = *temp_2_10;
            temp_7_2 = M2C_FIELD(temp_3_15, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x2B4);
            temp_7_2((void *)temp_2_10 + M2C_FIELD(temp_3_15, s16 *, 0x2B0), 1, 1);
            temp_3_16 = *var_18;
            if (M2C_FIELD(temp_3_16, s32 (**)(void *), 0x22C)((void *)var_18 + M2C_FIELD(temp_3_16, s16 *, 0x228)) != 0) {
                temp_3_17 = *var_18;
                if (!(M2C_FIELD(M2C_FIELD(temp_3_17, void *(**)(void *), 0x234)((void *)var_18 + M2C_FIELD(temp_3_17, s16 *, 0x230)), s32 *, 0xC) & 0x80000)) {
                    temp_3_18 = *var_18;
                    func_00302150__002C9B4C(M2C_FIELD(temp_3_18, void *(**)(void *), 0x234)((void *)var_18 + M2C_FIELD(temp_3_18, s16 *, 0x230)));
                }
            }
        }
    }
    func_001D7B8C__002C9B4C(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C910C", func_002C9B4C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002C910C", D_00644D10);

INCLUDE_RODATA("asm/nonmatchings/cod/002C910C", D_00644D20);
