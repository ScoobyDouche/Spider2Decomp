#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 1240/1240 seeds, cover 0.85; arm 94/94 states, cover 0.75 (drafted by LLM) */
extern "C" u8 *func_00108C30__002100D8(void *, s32) __asm__("func_00108C30");
extern "C" u8 *func_00159BD0__002100D8(void *) __asm__("func_00159BD0");
extern "C" void func_001C0E4C__002100D8(void *) __asm__("func_001C0E4C");
extern "C" s32 *func_00302924__002100D8(void *, void *) __asm__("func_00302924");
extern "C" s32 func_00302E54__002100D8(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__002100D8(void *) __asm__("func_0030AD58");
extern "C" void func_0039F250__002100D8(void *, void *, f32, f32, f32) __asm__("func_0039F250");
extern "C" u8 *func_0040FE04__002100D8(void *) __asm__("func_0040FE04");
extern "C" u8 *func_0041005C__002100D8(void *) __asm__("func_0041005C");
extern "C" u8 *func_004101C4__002100D8(void *) __asm__("func_004101C4");
extern "C" u8 *func_00419D04__002100D8(void *) __asm__("func_00419D04");
extern "C" void func_0043D51C__002100D8(s32, void *, s32, s32) __asm__("func_0043D51C");
extern "C" f32 func_00584030__002100D8(f32) __asm__("func_00584030");
extern "C" u8 *D_005E2710__002100D8 __asm__("D_005E2710");
extern "C" u8 D_00638F68__002100D8[] __asm__("D_00638F68");

extern "C" void func_002100D8(void *arg0)
{
    struct Frame {
        f32 pos[4];
        f32 dir[4];
        f32 vec[4];
        u8 unused[0x20];
        s32 handles[4];
        s32 anim[3];
        s32 pad;
    } sp;

    u8 *self = (u8 *)arg0;
    u8 *vt;
    u8 *owner;
    u8 *source;
    u8 *other;
    u8 *data;
    u8 *matrix;
    u8 *obj;
    u8 *state;
    u8 *global;
    u8 *target;
    u8 *anim;
    f32 duration;
    f32 angle;
    f32 x;
    f32 y;
    f32 z;
    f32 distance;
    f32 inverse;
    f32 scale;
    f32 value;
    f32 first;
    f32 second;
    f32 ratio;
    s32 mode;
    s32 flag;
    s32 pass;
    s32 kind;
    s32 index;
    s32 active;

    func_001C0E4C__002100D8(self);

    vt = *(u8 **)(self + 0x10);
    owner = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    *(u8 *)(self + 0x7C) = (*(s32 *)(owner + 4) & 0x20000) == 0;

    vt = *(u8 **)(self + 0x10);
    owner = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    *(s32 *)(owner + 4) |= 0x20000;
    *(u8 *)(self + 0x7D) = 0;
    *(u8 *)(self + 0x7E) = 0;

    source = func_004101C4__002100D8(self + 0x78);
    if (*(s32 *)(self + 0x78) != 0) {
        if (source == 0)
            return;

        angle = func_00584030__002100D8(0.05235987902f);
        vt = *(u8 **)(self + 0x10);
        owner = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        func_0039F250__002100D8(source, owner, 35.0f, angle, 0.5f);
    }

    other = 0;
    data = *(u8 **)(self + 0x74);
    if (data != 0)
        other = func_0040FE04__002100D8(data + 4);

    data = *(u8 **)(self + 0x74);
    if (data != 0) {
        if (other == 0)
            return;

        if (*(s32 *)(other + 8) & 0x10000000)
            func_0030AD58__002100D8(other);

        matrix = *(u8 **)(other + 0x30);
        data = *(u8 **)(self + 0x74);
        sp.pos[0] = *(volatile f32 *)(matrix + 0x30);
        sp.pos[1] = *(volatile f32 *)(matrix + 0x34);
        sp.pos[2] = *(volatile f32 *)(matrix + 0x38);
        sp.dir[0] = *(volatile f32 *)(data + 0x1C);
        sp.dir[1] = *(volatile f32 *)(data + 0x20);
        sp.dir[2] = *(volatile f32 *)(data + 0x24);
        duration = *(f32 *)(data + 0x18);
    } else {
        if (*(s32 *)(source + 8) & 0x10000000)
            func_0030AD58__002100D8(source);

        matrix = *(u8 **)(source + 0x30);
        sp.pos[0] = *(volatile f32 *)(matrix + 0x30);
        sp.pos[1] = *(volatile f32 *)(matrix + 0x34);
        sp.pos[2] = *(volatile f32 *)(matrix + 0x38);

        if (*(s32 *)(source + 8) & 0x10000000)
            func_0030AD58__002100D8(source);

        matrix = *(u8 **)(source + 0x30);
        sp.dir[0] = *(volatile f32 *)(matrix + 0x20);
        sp.dir[1] = *(volatile f32 *)(matrix + 0x24);
        sp.dir[2] = *(volatile f32 *)(matrix + 0x28);

        vt = *(u8 **)source;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
            source + *(s16 *)(vt + 0x230));
        func_00302924__002100D8(sp.vec, obj);

        x = sp.vec[0];
        y = sp.vec[1];
        z = sp.vec[2];
        duration = EE_SQRT((x * x + y * y) + z * z);
    }

    vt = *(u8 **)(self + 0x10);
    owner = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)owner;
    if (((s32 (*)(void *, s32))*(u32 *)(vt + 0x46C))(
            owner + *(s16 *)(vt + 0x468), 7) == 0) {
        target = func_00159BD0__002100D8(self);
        y = *(f32 *)(target + 4) - sp.pos[1];
        x = *(f32 *)(target + 0) - sp.pos[0];
        z = *(f32 *)(target + 8) - sp.pos[2];

        sp.vec[1] = y;
        sp.vec[0] = x;
        distance = EE_SQRT((x * x + y * y) + z * z);
        sp.vec[2] = z;

        if (9.999999747e-05f < distance) {
            inverse = EE_DIV(1.0f, distance);
            sp.vec[2] = z * inverse;
            sp.vec[0] = x * inverse;
            sp.vec[1] = y * inverse;
        } else {
            sp.vec[0] = sp.dir[0];
            sp.vec[1] = sp.dir[1];
            sp.vec[2] = sp.dir[2];
        }

        duration = EE_DIV(distance, duration);

        data = *(u8 **)(self + 0x74);
        if (data == 0)
            kind = 0;
        else if (*(u8 **)(data + 0x30) != 0)
            kind = 1;
        else
            kind = -1;

        if (kind >= 0) {
            for (pass = 0; pass < 2; ++pass) {
                index = pass * 2;
                if (kind == 0) {
                    sp.handles[index] = *(s32 *)(source + 0xE0);
                    obj = func_0041005C__002100D8(&sp.handles[index]);
                } else {
                    data = *(u8 **)(self + 0x74);
                    obj = *(u8 **)(data + 0x30);
                }

                vt = *(u8 **)obj;
                if (((s32 (*)(void *))*(u32 *)(vt + 0x1FC))(
                        obj + *(s16 *)(vt + 0x1F8)) != 0) {
                    if (kind == 0) {
                        sp.handles[index + 1] = *(s32 *)(source + 0xE0);
                        obj = func_0041005C__002100D8(&sp.handles[index + 1]);
                    } else {
                        data = *(u8 **)(self + 0x74);
                        obj = *(u8 **)(data + 0x30);
                    }

                    vt = *(u8 **)obj;
                    state = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))(
                        obj + *(s16 *)(vt + 0x200));

                    mode = *(s32 *)(state + 0x2C);
                    flag = *(s32 *)(state + 0x30);

                    if (mode == 0 || mode == 2) {
                        global = D_005E2710__002100D8;
                        scale = *(f32 *)(global + 0x1A4)
                              * *(f32 *)(global + 0x1A8);
                        scale = scale * *(f32 *)(global + 0x1AC);
                        if (mode == 2)
                            scale = scale * *(f32 *)(state + 0xC);
                        if (flag != 0 && flag != 2)
                            scale = scale * *(f32 *)(state + 0x10);
                    } else if (mode == 1) {
                        scale = *(f32 *)(state + 0xC);
                        if (flag != 0 && flag != 2)
                            scale = scale * *(f32 *)(state + 0x10);
                    } else {
                        scale = 1.0f;
                        if (flag != 0 && flag != 2)
                            scale = *(f32 *)(state + 0x10);
                    }
                } else {
                    global = D_005E2710__002100D8;
                    scale = *(f32 *)(global + 0x1A4)
                          * *(f32 *)(global + 0x1A8);
                    scale = scale * *(f32 *)(global + 0x1AC);
                }

                if (pass == 0) {
                    if (!(9.999999747e-05f < scale)) {
                        duration = 0.0f;
                        break;
                    }
                } else {
                    duration = EE_DIV(duration, scale);
                }
            }
        }

        vt = *(u8 **)(self + 0x10);
        owner = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)owner;
        sp.anim[0] = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x48C))(
            owner + *(s16 *)(vt + 0x488), 7);
        anim = func_00419D04__002100D8(&sp.anim[0]);
        vt = *(u8 **)(anim + 0x70);
        first = ((f32 (*)(void *))*(u32 *)(vt + 0x34))(
            anim + *(s16 *)(vt + 0x30));

        vt = *(u8 **)(self + 0x10);
        owner = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)owner;
        sp.anim[1] = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x48C))(
            owner + *(s16 *)(vt + 0x488), 7);
        anim = func_00419D04__002100D8(&sp.anim[1]);
        vt = *(u8 **)(anim + 0x70);
        second = ((f32 (*)(void *))*(u32 *)(vt + 0x3C))(
            anim + *(s16 *)(vt + 0x38));

        for (pass = 0; pass < 2; ++pass) {
            vt = *(u8 **)(self + 0x10);
            owner = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                self + *(s16 *)(vt + 0x68));
            vt = *(u8 **)owner;

            if (((s32 (*)(void *))*(u32 *)(vt + 0x1FC))(
                    owner + *(s16 *)(vt + 0x1F8)) != 0) {
                vt = *(u8 **)(self + 0x10);
                owner = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                    self + *(s16 *)(vt + 0x68));
                vt = *(u8 **)owner;
                state = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))(
                    owner + *(s16 *)(vt + 0x200));

                mode = *(s32 *)(state + 0x2C);
                flag = *(s32 *)(state + 0x30);

                if (mode == 0 || mode == 2) {
                    global = D_005E2710__002100D8;
                    scale = *(f32 *)(global + 0x1A4)
                          * *(f32 *)(global + 0x1A8);
                    scale = scale * *(f32 *)(global + 0x1AC);
                    if (mode == 2)
                        scale = scale * *(f32 *)(state + 0xC);
                    if (flag != 0 && flag != 2)
                        scale = scale * *(f32 *)(state + 0x10);
                } else if (mode == 1) {
                    scale = *(f32 *)(state + 0xC);
                    if (flag != 0 && flag != 2)
                        scale = scale * *(f32 *)(state + 0x10);
                } else {
                    scale = 1.0f;
                    if (flag != 0 && flag != 2)
                        scale = *(f32 *)(state + 0x10);
                }
            } else {
                global = D_005E2710__002100D8;
                scale = *(f32 *)(global + 0x1A4)
                      * *(f32 *)(global + 0x1A8);
                scale = scale * *(f32 *)(global + 0x1AC);
            }

            if (pass == 0) {
                if (!(9.999999747e-05f < scale)) {
                    value = 0.0f;
                    break;
                }
            } else {
                value = EE_DIV(first, scale);
                value = EE_DIV(value, second);
            }
        }

        ratio = EE_DIV(value * 0.5f, duration);
        if (2.25f < ratio)
            ratio = 2.25f;
        else if (ratio < 0.6499999762f)
            ratio = 0.6499999762f;

        vt = *(u8 **)(self + 0x10);
        owner = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)owner;
        sp.anim[2] = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x48C))(
            owner + *(s16 *)(vt + 0x488), 7);
        anim = func_00419D04__002100D8(&sp.anim[2]);
        vt = *(u8 **)(anim + 0x70);
        ((void (*)(void *, f32))*(u32 *)(vt + 0x44))(
            anim + *(s16 *)(vt + 0x40), ratio);

        vt = *(u8 **)(self + 0x10);
        owner = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));

        if (*(s32 *)(owner + 8) & 0x200) {
            vt = *(u8 **)(self + 0x10);
            owner = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                self + *(s16 *)(vt + 0x68));
            vt = *(u8 **)owner;
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
                owner + *(s16 *)(vt + 0x210));
            obj = func_00108C30__002100D8(obj, 0x39);
            func_0043D51C__002100D8(*(s32 *)(obj + 0x6E8), D_00638F68__002100D8, 0, 0);
        }

        vt = *(u8 **)(self + 0x10);
        ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
    }

    active = 0;
    vt = *(u8 **)(self + 0x10);
    owner = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)owner;

    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
            owner + *(s16 *)(vt + 0x228)) != 0) {
        vt = *(u8 **)(self + 0x10);
        owner = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)owner;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
            owner + *(s16 *)(vt + 0x230));
        active = func_00302E54__002100D8(obj) != 0;
    }

    *(u8 *)(self + 0x7F) = active;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002100D8", func_002100D8);
#endif
