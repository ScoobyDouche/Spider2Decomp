#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" void func_0030AD58__002C9E4C(void *) __asm__("func_0030AD58");
extern "C" u8 *func_00324558__002C9E4C(void *, void *, s32) __asm__("func_00324558");
extern "C" void func_0033822C__002C9E4C(void *, s32, void *, void *, s32, void *, void *, void *, s32, s32) __asm__("func_0033822C");
extern "C" void func_003B239C__002C9E4C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002C9E4C(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_003E7534__002C9E4C(s32, s32) __asm__("func_003E7534");
extern "C" u8 *func_0040FD8C__002C9E4C(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00438104__002C9E4C(void *, void *, void *, void *, void *, void *) __asm__("func_00438104");
extern "C" void func_004397A8__002C9E4C(void *, void *, void *, void *) __asm__("func_004397A8");
extern "C" void func_00449180__002C9E4C(void *, void *, void *) __asm__("func_00449180");
extern "C" s32 D_00608314__002C9E4C __asm__("D_00608314");
extern "C" u8 D_006442C0__002C9E4C[] __asm__("D_006442C0");
extern "C" u8 D_00644418__002C9E4C[] __asm__("D_00644418");
extern "C" u8 D_00644D10__002C9E4C[] __asm__("D_00644D10");
extern "C" u8 D_00644D20__002C9E4C[] __asm__("D_00644D20");
extern "C" f32 D_00644D30__002C9E4C __asm__("D_00644D30");
extern "C" f32 D_00644D34__002C9E4C __asm__("D_00644D34");
extern "C" f32 D_00644D38__002C9E4C __asm__("D_00644D38");
extern "C" f32 D_00644D3C__002C9E4C __asm__("D_00644D3C");
extern "C" u8 D_00683F10__002C9E4C[] __asm__("D_00683F10");

static inline u8 *call_002C9E4C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_002C9E4C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_002C9E4C(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_002C9E4C(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_002C9E4C(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_002C9E4C(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_002C9E4C(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_002C9E4C(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__002C9E4C(o);
    return *(f32 **)(o + 0x30);
}
static inline s32 kind_002C9E4C(u8 *o) {
    u8 *vt = *(u8 **)(o + 0xC);
    return ((s32 (*)(void *))*(u32 *)(vt + 0x64))(o + *(s16 *)(vt + 0x60));
}
static inline void out_002C9E4C(f32 *to, f32 *m, f32 *v) {
    f32 x = m[0] * v[0] + m[4] * v[1] + m[8] * v[2] + m[12];
    f32 y = m[1] * v[0] + m[5] * v[1] + m[9] * v[2] + m[13];
    f32 z = m[2] * v[0] + m[6] * v[1] + m[10] * v[2] + m[14];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
/* the flash where a blow lands, by the limb that struck and what it struck */
extern "C" void func_002C9E4C(u8 *self, s32 id, s32 unused, s32 kind, s32 flags) {
    struct {
        f32 at[4], way[4], b[4], c[4], d[4], e[4], g[4], h[4], i[4];
        s32 id, kind;
    } f __attribute__((aligned(16)));
    u8 *foe, *limb, *o, *vt, *eye;
    void *name;
    f32 *m, len;
    s32 i, dull, block;

    f.id = id;
    f.kind = kind;
    foe = func_0040FD8C__002C9E4C(&f.id);
    if (foe == 0) return;
    put_002C9E4C(f.at, place_002C9E4C(foe) + 12);
    limb = mine_002C9E4C(self, 0x68);
    name = (flags & 0x20) ? D_006442C0__002C9E4C : (flags & 0x40) ? D_00644D10__002C9E4C : (flags & 0x80) ? D_00644418__002C9E4C : (flags & 0x100) ? D_00644D20__002C9E4C : 0;
    if (name != 0) {
        o = mine_002C9E4C(self, 0x68);
        func_003B239C__002C9E4C(f.way);
        func_003B2608__002C9E4C(f.way, name, 0x2C);
        limb = func_00324558__002C9E4C(o, f.way, 1);
    }
    if (call_002C9E4C(foe, 0x3D8) != 0 && kind_002C9E4C(call_002C9E4C(foe, 0x3D8)) == 1) {
        o = call_002C9E4C(foe, 0x3D8);                       /* a capsule: the nearest point along it */
        m = place_002C9E4C(foe);
        out_002C9E4C(f.g, m, (f32 *)(o + 0x10));
        out_002C9E4C(f.h, m, (f32 *)(o + 0x1C));
        put_002C9E4C(f.e, f.h);
        put_002C9E4C(f.c, f.g);
        put_002C9E4C(f.c + 3, f.h);
        f.c[6] = *(f32 *)(o + 0x28);
        for (i = 0; i < 7; i++) f.way[i] = f.c[i];
        func_004397A8__002C9E4C(place_002C9E4C(limb) + 12, f.way, f.way + 3, f.at);
    }
    sub_002C9E4C(f.way, f.at, place_002C9E4C(limb) + 12);
    len = EE_SQRT(dot_002C9E4C(f.way, f.way));
    if (D_00644D30__002C9E4C < len) times_002C9E4C(f.way, f.way, EE_DIV(D_00644D34__002C9E4C, len));
    else put_002C9E4C(f.way, place_002C9E4C(mine_002C9E4C(self, 0x68)) + 8);
    put_002C9E4C(f.b, place_002C9E4C(limb) + 12);
    m = place_002C9E4C(mine_002C9E4C(self, 0x68));
    sub_002C9E4C(f.d, f.b, m + 12);
    for (i = 0; i < 3; i++) f.b[i] = f.c[i] = dot_002C9E4C(m + i * 4, f.d);
    for (i = 0; i < 3; i++) {
        o = mine_002C9E4C(self, 0x68);
        vt = *(u8 **)o;
        ((void (*)(void *, void *))*(u32 *)(vt + 0x3AC))(f.c, o + *(s16 *)(vt + 0x3A8));
        f.b[i] *= f.c[i];
    }
    func_00449180__002C9E4C(f.c, place_002C9E4C(mine_002C9E4C(self, 0x68)), f.b);
    put_002C9E4C(f.b, f.c);
    times_002C9E4C(f.d, f.way, D_00644D38__002C9E4C);
    sub_002C9E4C(f.c, f.at, f.d);
    put_002C9E4C(f.d, f.at);
    if (call_002C9E4C(foe, 0x3D8) != 0 && func_00438104__002C9E4C(f.c, f.d, foe, place_002C9E4C(foe), f.e, f.g) != 0) {
        times_002C9E4C(f.i, f.g, D_00644D3C__002C9E4C);
        add_002C9E4C(f.b, f.e, f.i);
        put_002C9E4C(f.h, f.b);
    }
    block = (flags & 0x1000) != 0;
    dull = (f.kind == 6 || (flags & 0x2010)) && !block;
    if (dull && call_002C9E4C(foe, 0x218) != 0 && call_002C9E4C(foe, 0x220)[0xAA] != 0) dull = 0;
    i = call_002C9E4C(foe, 0x220)[0xAA] != 0 ? 0x2A0 : block ? 0x168 : dull ? 0x1D0 : 0x238;
    o = *(u8 **)(self + 0x5B0);
    eye = o[0x1EE1] != 0 ? *(u8 **)(o + 0x1CD8) : func_003E7534__002C9E4C(D_00608314__002C9E4C, *(s32 *)(o + 0x1D08));
    m = place_002C9E4C(eye) + 8;
    f.h[0] = -m[0];
    f.h[1] = -m[1];
    f.h[2] = -m[2];
    func_0033822C__002C9E4C(self + i, 0, f.b, f.h, 0, foe, self[0x7CF] != 0 ? foe : 0, D_00683F10__002C9E4C, 0, 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002C9E4C);
#endif

extern "C" s32 func_002CA95C(s32, void *arg1) {
    s32 temp_5;

    if ((arg1 != NULL) && ((temp_5 = M2C_FIELD(arg1, s32 *, 0x74), (temp_5 == 0xC)) || (temp_5 == 0x14))) {
        return 1;
    }
    return 0;
}

/* ghidra */
typedef void code(...);

extern "C" u32 func_002CA988(s32 param_1,s32 param_2) {
  if (param_2 != 0) {
    switch(*(u32 *)((int)param_2 + 0x74)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
      return 1;
    }
  }
  return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 471/471 seeds, cover 0.85; arm 24/24 states, cover 0.77 (drafted by LLM) */
extern "C" u8 *func_0040FD8C__002CA9C8(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_00159C28__002CA9C8(void *) __asm__("func_00159C28");
extern "C" u8 *func_00159C7C__002CA9C8(void *) __asm__("func_00159C7C");
extern "C" u8 *func_00159CD4__002CA9C8(void *) __asm__("func_00159CD4");
extern "C" void func_001FC8EC__002CA9C8(void *, void *) __asm__("func_001FC8EC");
extern "C" void func_0030AD58__002CA9C8(void *) __asm__("func_0030AD58");
extern "C" s32 func_002F8A14__002CA9C8(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" u8 D_00683F10__002CA9C8[] __asm__("D_00683F10");
extern "C" f32 D_00644DD0__002CA9C8 __asm__("D_00644DD0");
extern "C" f32 D_00644DD4__002CA9C8 __asm__("D_00644DD4");

extern "C" s32 func_002CA9C8(u8 *self, s32 unused, u8 *data, s32 a3, s32 a4, s32 a5, s32 a6)
{
    struct {
        f32 dir[4];
        f32 sum[4];
        f32 x[4];
        f32 srcX[4];
        f32 y[4];
        f32 srcY[4];
        f32 z[4];
        f32 srcZ[4];
        s32 args[4];
    } frame;
    u8 *obj;
    u8 *axis;
    u8 *p;
    u8 *src;
    u8 *vt;
    u8 *first;
    u8 *second;
    u8 *state;
    u8 *pos;
    u8 *entry;
    f32 lengthSq;
    f32 invLength;
    f32 scale;
    s32 type;
    s32 i;
    s32 value;

    frame.args[1] = a4;
    frame.args[0] = a3;
    frame.args[2] = a5;
    frame.args[3] = a6;
    obj = func_0040FD8C__002CA9C8(frame.args);

    axis = func_00159C28__002CA9C8(self);
    p = *(u8 **)(data + 0x30);
    src = p ? p + 0x28 : D_00683F10__002CA9C8;
    frame.srcX[0] = *(f32 *)(src + 0x00);
    frame.srcX[1] = *(f32 *)(src + 0x04);
    frame.srcX[2] = *(f32 *)(src + 0x08);
    frame.x[2] = frame.srcX[0] * *(f32 *)(axis + 0x08);
    frame.x[0] = frame.srcX[0] * *(f32 *)(axis + 0x00);
    frame.x[1] = frame.srcX[0] * *(f32 *)(axis + 0x04);

    axis = func_00159C7C__002CA9C8(self);
    p = *(u8 **)(data + 0x30);
    src = p ? p + 0x28 : D_00683F10__002CA9C8;
    frame.srcY[0] = *(f32 *)(src + 0x00);
    frame.srcY[1] = *(f32 *)(src + 0x04);
    frame.srcY[2] = *(f32 *)(src + 0x08);
    frame.y[2] = frame.srcY[1] * *(f32 *)(axis + 0x08);
    frame.y[0] = frame.srcY[1] * *(f32 *)(axis + 0x00);
    frame.y[1] = frame.srcY[1] * *(f32 *)(axis + 0x04);
    frame.sum[2] = frame.x[2] + frame.y[2];
    frame.sum[0] = frame.x[0] + frame.y[0];
    frame.sum[1] = frame.x[1] + frame.y[1];

    axis = func_00159CD4__002CA9C8(self);
    p = *(u8 **)(data + 0x30);
    src = p ? p + 0x28 : D_00683F10__002CA9C8;
    frame.srcZ[0] = *(f32 *)(src + 0x00);
    frame.srcZ[1] = *(f32 *)(src + 0x04);
    frame.srcZ[2] = *(f32 *)(src + 0x08);
    frame.z[2] = frame.srcZ[2] * *(f32 *)(axis + 0x08);
    frame.z[0] = frame.srcZ[2] * *(f32 *)(axis + 0x00);
    frame.dir[2] = frame.sum[2] + frame.z[2];
    frame.z[1] = frame.srcZ[2] * *(f32 *)(axis + 0x04);
    frame.dir[0] = frame.sum[0] + frame.z[0];
    frame.dir[1] = frame.sum[1] + frame.z[1];

    lengthSq = frame.dir[0] * frame.dir[0]
             + frame.dir[1] * frame.dir[1]
             + frame.dir[2] * frame.dir[2];

    if (D_00644DD0__002CA9C8 < lengthSq) {
        invLength = EE_DIV(D_00644DD4__002CA9C8, EE_SQRT(lengthSq));
        frame.dir[2] = frame.dir[2] * invLength;
        frame.dir[0] = frame.dir[0] * invLength;
        frame.dir[1] = frame.dir[1] * invLength;
    }

    type = *(s32 *)(data + 0x74);
    if (type == 0x0C) {
        if (obj) {
            vt = *(u8 **)(self + 0x10);
            first = ((u8 *(*)(void *, f32 *))*(u32 *)(vt + 0x64))(
                self + *(s16 *)(vt + 0x60), &D_00644DD0__002CA9C8);
            func_001FC8EC__002CA9C8(first, obj);
        }
        return a4;
    }

    if (type == 0x14) {
        for (i = 0; i < 4; i++) {
            entry = func_0040FD8C__002CA9C8(self + 0x76C + i * 4);
            if (entry && entry == obj)
                break;
        }
        if (i == 4)
            return 0;
    } else {
        if (!obj)
            return 0;
        vt = *(u8 **)(obj + 0x00);
        if (!((s32 (*)(void *, f32 *))*(u32 *)(vt + 0x21C))(
                obj + *(s16 *)(vt + 0x218), &D_00644DD0__002CA9C8))
            return 0;
    }

    vt = *(u8 **)(obj + 0x00);
    first = ((u8 *(*)(void *))*(u32 *)(vt + 0x224))(
        obj + *(s16 *)(vt + 0x220));

    vt = *(u8 **)(self + 0x10);
    second = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));

    vt = *(u8 **)(self + 0x10);
    state = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));

    if (*(s32 *)(state + 0x08) & 0x10000000)
        func_0030AD58__002CA9C8(state);

    pos = *(u8 **)(state + 0x30) + 0x30;
    p = *(u8 **)(data + 0x30);
    value = *(s32 *)(data + 0x28);
    scale = p ? *(f32 *)(p + 0x20) : 0.0f;

    frame.sum[2] = scale * frame.dir[2];
    frame.sum[0] = scale * frame.dir[0];
    frame.sum[1] = scale * frame.dir[1];

    return func_002F8A14__002CA9C8(first, second, frame.args[1], frame.args[2],
                         pos, (void *)frame.args[3], value, data + 0x40,
                         frame.sum);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002CA9C8);
#endif

extern "C" s32 func_00108C30__002CAE48(s32, M2C_UNK) __asm__("func_00108C30");

extern "C" s32 func_002CAE48(void **arg0) {
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    if (arg0 != NULL) {
        temp_3_2 = *arg0;
        if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x22C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x228)) != 0) {
            temp_3_3 = *arg0;
            if (!(M2C_FIELD(M2C_FIELD(temp_3_3, void *(**)(void *), 0x234)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x230)), s32 *, 0xC) & 0x40000)) {
                temp_3_4 = *arg0;
                if (M2C_FIELD(temp_3_4, s32 (**)(void *), 0x20C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x208)) != 0) {
                    temp_3_5 = *arg0;
                    if (func_00108C30__002CAE48(M2C_FIELD(temp_3_5, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x210)), 0x24) == 0) {
                        temp_3_6 = *arg0;
                        if (func_00108C30__002CAE48(M2C_FIELD(temp_3_6, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x210)), 0x15) == 0) {
                            temp_3_7 = *arg0;
                            if (func_00108C30__002CAE48(M2C_FIELD(temp_3_7, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x210)), 0x16) == 0) {
                                temp_3_8 = *arg0;
                                if (func_00108C30__002CAE48(M2C_FIELD(temp_3_8, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x210)), 0x3B) == 0) {
                                    temp_3_9 = *arg0;
                                    if (func_00108C30__002CAE48(M2C_FIELD(temp_3_9, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x210)), 0x18) == 0) {
                                        temp_3_10 = *arg0;
                                        if (func_00108C30__002CAE48(M2C_FIELD(temp_3_10, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x210)), 0x17) == 0) {
                                            temp_3_11 = *arg0;
                                            if (func_00108C30__002CAE48(M2C_FIELD(temp_3_11, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x210)), 0x20) == 0) {
                                                temp_3_12 = *arg0;
                                                if (func_00108C30__002CAE48(M2C_FIELD(temp_3_12, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_12, s16 *, 0x210)), 0x23) == 0) {
                                                    temp_3 = *arg0;
                                                    return func_00108C30__002CAE48(M2C_FIELD(temp_3, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x210)), 0x3C) == 0;
                                                }
                                                goto block_13;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        
        return 0;
    }
block_13:
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
struct code_002CB038 {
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
extern "C" int D_005E0EB0__002CB038 __asm__("D_005E0EB0");
extern "C" float D_00644DE4__002CB038 __asm__("D_00644DE4");
extern "C" u8 D_00683A70__002CB038 __asm__("D_00683A70");
extern "C" void func_00209420__002CB038(void *) __asm__("func_00209420");
extern "C" s32 func_002F6DF4__002CB038(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_003B2608__002CB038(void *, s32, s32) __asm__("func_003B2608");

extern "C" u8 D_00644DD8__002CB038 __asm__("D_00644DD8");
extern "C" void func_002CB038(void *param_1) {
  int *piVar1;
  void *pvVar2;
  s32 lVar3;
  
  func_00209420__002CB038(param_1);
  piVar1 = (int *)(**(code_002CB038 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  lVar3 = (**(code_002CB038 **)(*piVar1 + 0x1c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x18));
  if (lVar3 != 0) {
    if (D_005E0EB0__002CB038 == 0) {
      func_003B2608__002CB038(&D_00683A70__002CB038,((s32)&D_00644DD8__002CB038),0x18);
      D_005E0EB0__002CB038 = 1;
    }
    piVar1 = (int *)(**(code_002CB038 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    pvVar2 = (void *)(**(code_002CB038 **)(*piVar1 + 0x24))((int)piVar1 + (int)*(short *)(*piVar1 + 0x20));
    func_002F6DF4__002CB038(pvVar2, &D_00683A70__002CB038, D_00644DE4__002CB038, D_00644DE4__002CB038, D_00644DE4__002CB038, D_00644DE4__002CB038, D_00644DE4__002CB038);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002CB038);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 0.97 */
/* ghidra */
typedef void code__002CB114(...);
extern "C" void * D_00683BF0__002CB114 __asm__("D_00683BF0");
extern "C" void * D_00683BF4__002CB114 __asm__("D_00683BF4");
extern "C" int D_00683BFC__002CB114 __asm__("D_00683BFC");
extern "C" void * D_00683BE0__002CB114 __asm__("D_00683BE0");
extern "C" int D_00683BEC__002CB114 __asm__("D_00683BEC");
extern "C" void * D_00683BD0__002CB114 __asm__("D_00683BD0");
extern "C" int D_00683BD4__002CB114 __asm__("D_00683BD4");
extern "C" int D_00683BDC__002CB114 __asm__("D_00683BDC");
extern "C" void func_001395AC__002CB114(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__002CB114(s32) __asm__("func_003C7EF0");

extern "C" void func_002CB114() {
  void *pvVar1;
  s32 lVar2;
  u32 uVar3;
  s32 lVar4;
  
  for (pvVar1 = D_00683BF0__002CB114; pvVar1 != D_00683BF4__002CB114; pvVar1 = (void *)((int)pvVar1 + 0xc)) {
  }
  if ((s32)(int)D_00683BF0__002CB114 != 0) {
    uVar3 = (u32)(((D_00683BFC__002CB114 - (int)D_00683BF0__002CB114) * -0x55555555 >> 2) * 0xc);
    if (uVar3 < 0x81) {
      func_001395AC__002CB114(D_00683BF0__002CB114,uVar3);
    }
    else {
      func_003C7EF0__002CB114((s32)(int)D_00683BF0__002CB114);
    }
  }
  if ((s32)(int)D_00683BE0__002CB114 != 0) {
    uVar3 = (u32)((D_00683BEC__002CB114 - (int)D_00683BE0__002CB114 >> 2) << 2);
    if (uVar3 < 0x81) {
      func_001395AC__002CB114(D_00683BE0__002CB114,uVar3);
    }
    else {
      func_003C7EF0__002CB114((s32)(int)D_00683BE0__002CB114);
    }
  }
  lVar4 = (s32)(int)D_00683BD0__002CB114;
  pvVar1 = D_00683BD0__002CB114;
  lVar2 = lVar4;
  while (lVar2 != D_00683BD4__002CB114) {
    pvVar1 = (void *)((int)pvVar1 + 0xc);
    lVar2 = (s32)(int)pvVar1;
  }
  if (lVar4 != 0) {
    uVar3 = (u32)(((D_00683BDC__002CB114 - (int)D_00683BD0__002CB114) * -0x55555555 >> 2) * 0xc);
    if (uVar3 < 0x81) {
      func_001395AC__002CB114(D_00683BD0__002CB114,uVar3);
    }
    else {
      func_003C7EF0__002CB114(lVar4);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002CB114);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 0.97 */
/* ghidra */
typedef void code__002CB270(...);
extern "C" void * D_00683C48__002CB270 __asm__("D_00683C48");
extern "C" void * D_00683C4C__002CB270 __asm__("D_00683C4C");
extern "C" int D_00683C54__002CB270 __asm__("D_00683C54");
extern "C" void * D_00683C38__002CB270 __asm__("D_00683C38");
extern "C" int D_00683C44__002CB270 __asm__("D_00683C44");
extern "C" void * D_00683C28__002CB270 __asm__("D_00683C28");
extern "C" int D_00683C2C__002CB270 __asm__("D_00683C2C");
extern "C" int D_00683C34__002CB270 __asm__("D_00683C34");
extern "C" void func_001395AC__002CB270(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__002CB270(s32) __asm__("func_003C7EF0");

extern "C" void func_002CB270() {
  void *pvVar1;
  s32 lVar2;
  u32 uVar3;
  s32 lVar4;
  
  for (pvVar1 = D_00683C48__002CB270; pvVar1 != D_00683C4C__002CB270; pvVar1 = (void *)((int)pvVar1 + 0xc)) {
  }
  if ((s32)(int)D_00683C48__002CB270 != 0) {
    uVar3 = (u32)(((D_00683C54__002CB270 - (int)D_00683C48__002CB270) * -0x55555555 >> 2) * 0xc);
    if (uVar3 < 0x81) {
      func_001395AC__002CB270(D_00683C48__002CB270,uVar3);
    }
    else {
      func_003C7EF0__002CB270((s32)(int)D_00683C48__002CB270);
    }
  }
  if ((s32)(int)D_00683C38__002CB270 != 0) {
    uVar3 = (u32)((D_00683C44__002CB270 - (int)D_00683C38__002CB270 >> 2) << 2);
    if (uVar3 < 0x81) {
      func_001395AC__002CB270(D_00683C38__002CB270,uVar3);
    }
    else {
      func_003C7EF0__002CB270((s32)(int)D_00683C38__002CB270);
    }
  }
  lVar4 = (s32)(int)D_00683C28__002CB270;
  pvVar1 = D_00683C28__002CB270;
  lVar2 = lVar4;
  while (lVar2 != D_00683C2C__002CB270) {
    pvVar1 = (void *)((int)pvVar1 + 0xc);
    lVar2 = (s32)(int)pvVar1;
  }
  if (lVar4 != 0) {
    uVar3 = (u32)(((D_00683C34__002CB270 - (int)D_00683C28__002CB270) * -0x55555555 >> 2) * 0xc);
    if (uVar3 < 0x81) {
      func_001395AC__002CB270(D_00683C28__002CB270,uVar3);
    }
    else {
      func_003C7EF0__002CB270(lVar4);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002CB270);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 0.97 */
/* ghidra */
typedef void code__002CB3CC(...);
extern "C" void * D_00683D38__002CB3CC __asm__("D_00683D38");
extern "C" void * D_00683D3C__002CB3CC __asm__("D_00683D3C");
extern "C" int D_00683D44__002CB3CC __asm__("D_00683D44");
extern "C" void * D_00683D28__002CB3CC __asm__("D_00683D28");
extern "C" int D_00683D34__002CB3CC __asm__("D_00683D34");
extern "C" void * D_00683D18__002CB3CC __asm__("D_00683D18");
extern "C" int D_00683D1C__002CB3CC __asm__("D_00683D1C");
extern "C" int D_00683D24__002CB3CC __asm__("D_00683D24");
extern "C" void func_001395AC__002CB3CC(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__002CB3CC(s32) __asm__("func_003C7EF0");

extern "C" void func_002CB3CC() {
  void *pvVar1;
  s32 lVar2;
  u32 uVar3;
  s32 lVar4;
  
  for (pvVar1 = D_00683D38__002CB3CC; pvVar1 != D_00683D3C__002CB3CC; pvVar1 = (void *)((int)pvVar1 + 0xc)) {
  }
  if ((s32)(int)D_00683D38__002CB3CC != 0) {
    uVar3 = (u32)(((D_00683D44__002CB3CC - (int)D_00683D38__002CB3CC) * -0x55555555 >> 2) * 0xc);
    if (uVar3 < 0x81) {
      func_001395AC__002CB3CC(D_00683D38__002CB3CC,uVar3);
    }
    else {
      func_003C7EF0__002CB3CC((s32)(int)D_00683D38__002CB3CC);
    }
  }
  if ((s32)(int)D_00683D28__002CB3CC != 0) {
    uVar3 = (u32)((D_00683D34__002CB3CC - (int)D_00683D28__002CB3CC >> 2) << 2);
    if (uVar3 < 0x81) {
      func_001395AC__002CB3CC(D_00683D28__002CB3CC,uVar3);
    }
    else {
      func_003C7EF0__002CB3CC((s32)(int)D_00683D28__002CB3CC);
    }
  }
  lVar4 = (s32)(int)D_00683D18__002CB3CC;
  pvVar1 = D_00683D18__002CB3CC;
  lVar2 = lVar4;
  while (lVar2 != D_00683D1C__002CB3CC) {
    pvVar1 = (void *)((int)pvVar1 + 0xc);
    lVar2 = (s32)(int)pvVar1;
  }
  if (lVar4 != 0) {
    uVar3 = (u32)(((D_00683D24__002CB3CC - (int)D_00683D18__002CB3CC) * -0x55555555 >> 2) * 0xc);
    if (uVar3 < 0x81) {
      func_001395AC__002CB3CC(D_00683D18__002CB3CC,uVar3);
    }
    else {
      func_003C7EF0__002CB3CC(lVar4);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002CB3CC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 0.97 */
/* ghidra */
typedef void code__002CB528(...);
extern "C" void * D_00683DF0__002CB528 __asm__("D_00683DF0");
extern "C" void * D_00683DF4__002CB528 __asm__("D_00683DF4");
extern "C" int D_00683DFC__002CB528 __asm__("D_00683DFC");
extern "C" void * D_00683DE0__002CB528 __asm__("D_00683DE0");
extern "C" int D_00683DEC__002CB528 __asm__("D_00683DEC");
extern "C" void * D_00683DD0__002CB528 __asm__("D_00683DD0");
extern "C" int D_00683DD4__002CB528 __asm__("D_00683DD4");
extern "C" int D_00683DDC__002CB528 __asm__("D_00683DDC");
extern "C" void func_001395AC__002CB528(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__002CB528(s32) __asm__("func_003C7EF0");

extern "C" void func_002CB528() {
  void *pvVar1;
  s32 lVar2;
  u32 uVar3;
  s32 lVar4;
  
  for (pvVar1 = D_00683DF0__002CB528; pvVar1 != D_00683DF4__002CB528; pvVar1 = (void *)((int)pvVar1 + 0xc)) {
  }
  if ((s32)(int)D_00683DF0__002CB528 != 0) {
    uVar3 = (u32)(((D_00683DFC__002CB528 - (int)D_00683DF0__002CB528) * -0x55555555 >> 2) * 0xc);
    if (uVar3 < 0x81) {
      func_001395AC__002CB528(D_00683DF0__002CB528,uVar3);
    }
    else {
      func_003C7EF0__002CB528((s32)(int)D_00683DF0__002CB528);
    }
  }
  if ((s32)(int)D_00683DE0__002CB528 != 0) {
    uVar3 = (u32)((D_00683DEC__002CB528 - (int)D_00683DE0__002CB528 >> 2) << 2);
    if (uVar3 < 0x81) {
      func_001395AC__002CB528(D_00683DE0__002CB528,uVar3);
    }
    else {
      func_003C7EF0__002CB528((s32)(int)D_00683DE0__002CB528);
    }
  }
  lVar4 = (s32)(int)D_00683DD0__002CB528;
  pvVar1 = D_00683DD0__002CB528;
  lVar2 = lVar4;
  while (lVar2 != D_00683DD4__002CB528) {
    pvVar1 = (void *)((int)pvVar1 + 0xc);
    lVar2 = (s32)(int)pvVar1;
  }
  if (lVar4 != 0) {
    uVar3 = (u32)(((D_00683DDC__002CB528 - (int)D_00683DD0__002CB528) * -0x55555555 >> 2) * 0xc);
    if (uVar3 < 0x81) {
      func_001395AC__002CB528(D_00683DD0__002CB528,uVar3);
    }
    else {
      func_003C7EF0__002CB528(lVar4);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002CB528);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002CB684);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644E50);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644E60);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644E70);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644E88);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EA0);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EB8);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EC4);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EC8);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644ECC);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644ED0);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644ED4);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644ED8);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EDC);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EE0);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EE4);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EE8);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EEC);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EF0);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EF4);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EF8);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EFC);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F00);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F04);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F08);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F0C);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F10);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F14);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F18);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F1C);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F20);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F24);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F28);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F2C);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F30);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F34);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F38);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F3C);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F40);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F44);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F48);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F4C);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F50);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F54);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F58);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F5C);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F60);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F64);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F68);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F6C);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", jtbl_00644F70);
