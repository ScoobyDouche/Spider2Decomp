#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 91/91 seeds, cover 0.96 */
extern "C" void func_002F6FB4__00333A40(s32, void *, s32, f32, f32, f32, f32, f32) __asm__("func_002F6FB4");
extern "C" void func_0030AD58__00333A40(void *) __asm__("func_0030AD58");
extern "C" u8 *func_00339458__00333A40(void *) __asm__("func_00339458");
extern "C" u8 D_005E1E50__00333A40 __asm__("D_005E1E50");
extern "C" f32 D_00649D94__00333A40 __asm__("D_00649D94");

extern "C" void func_00333A40(u8 *arg0, s32 parg1, s32 parg2, s32 parg3) {
    u8 *vt;
    *(s8 *)(arg0 + 0x3B0) = 1;
    *(s8 *)(arg0 + 0x3B1) = 0;
    *(s32 *)(arg0 + 0x134) = *(s32 *)(arg0 + 0x130);
    if (*(void **)(arg0 + 0x118) == 0) return;
    vt = *(u8 **)arg0;
    if (((s32 (*)(u8 *, s32, s32, s32))*(void **)(vt + 0x1c))(arg0 + *(s16 *)(vt + 0x18), parg1, parg2, parg3) == 0)
        return;
    u8 *o = func_00339458__00333A40(arg0);
    vt = *(u8 **)arg0;
    s32 r = ((s32 (*)(u8 *))*(void **)(vt + 0x24))(arg0 + *(s16 *)(vt + 0x20));
    if (o == 0) o = *(u8 **)(arg0 + 0x118);
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00333A40(o);
    f32 m = D_00649D94__00333A40;
    func_002F6FB4__00333A40(r, &D_005E1E50__00333A40, *(s32 *)(o + 0x30) + 0x30, m, m, m, m, m);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00333A40", func_00333A40);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 38/38 seeds, cover 1.00 */
extern "C" void func_002F6FB4__00333B58(s32, void *, s32, f32, f32, f32, f32, f32) __asm__("func_002F6FB4");
extern "C" void func_0030AD58__00333B58(void *) __asm__("func_0030AD58");
extern "C" u8 *func_00339458__00333B58(void *) __asm__("func_00339458");
extern "C" u8 D_005E1E30__00333B58 __asm__("D_005E1E30");
extern "C" f32 D_00649D98__00333B58 __asm__("D_00649D98");

extern "C" void func_00333B58(u8 *arg0, s32 parg1, s32 parg2, s32 parg3) {
    u8 *vt;
    if (*(s8 *)(arg0 + 0x3B0) == 0) return;
    if (*(void **)(arg0 + 0x118) != 0) {
        vt = *(u8 **)arg0;
        if (((s32 (*)(u8 *, s32, s32, s32))*(void **)(vt + 0x1c))(arg0 + *(s16 *)(vt + 0x18), parg1, parg2, parg3) == 0) {
            *(s8 *)(arg0 + 0x3B0) = 0;
            return;
        }
        u8 *o = func_00339458__00333B58(arg0);
        vt = *(u8 **)arg0;
        s32 r = ((s32 (*)(u8 *))*(void **)(vt + 0x24))(arg0 + *(s16 *)(vt + 0x20));
        s32 fl;
        if (o != 0) fl = *(s32 *)(o + 8);
        else { o = *(u8 **)(arg0 + 0x118); fl = *(s32 *)(o + 8); }
        if (fl & 0x10000000) func_0030AD58__00333B58(o);
        f32 m = D_00649D98__00333B58;
        func_002F6FB4__00333B58(r, &D_005E1E30__00333B58, *(s32 *)(o + 0x30) + 0x30, m, m, m, m, m);
    }
    *(s8 *)(arg0 + 0x3B0) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00333A40", func_00333B58);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 338/338 seeds, cover 0.98; arm 24/24 states, cover 0.96 (drafted by LLM) */
extern "C" void func_00338EBC__00333C54(void *, f32) __asm__("func_00338EBC");
extern "C" void func_00332624__00333C54(void *, f32) __asm__("func_00332624");
extern "C" void func_0033679C__00333C54(void *, s32, void *, s32, f32) __asm__("func_0033679C");
extern "C" void func_00337B0C__00333C54(void *) __asm__("func_00337B0C");
extern "C" void func_0033A000__00333C54(void *, f32) __asm__("func_0033A000");
extern "C" void func_003352B8__00333C54(void *, s32) __asm__("func_003352B8");
extern "C" void *func_003376BC__00333C54(void *, void *) __asm__("func_003376BC");
extern "C" void func_00333F50__00333C54(void *, f32) __asm__("func_00333F50");
extern "C" u8 D_006852C8__00333C54[] __asm__("D_006852C8");
extern "C" f32 D_00649D9C__00333C54 __asm__("D_00649D9C");
extern "C" f32 D_00649DA0__00333C54 __asm__("D_00649DA0");

struct Frame_00333C54 {
    f32 dir[4];
    f32 pos[4];
    f32 out[4];
    f32 vel[4];
};

extern "C" void func_00333C54(u8 *obj, f32 dt) {
    Frame_00333C54 fr;

    func_00338EBC__00333C54(obj + 0x198, dt);
    func_00338EBC__00333C54(obj + 0x200, dt);
    func_00338EBC__00333C54(obj + 0x2D0, dt);
    func_00338EBC__00333C54(obj + 0x268, dt);
    func_00332624__00333C54(obj + 0x344, dt);

    f32 t = *(f32 *)(obj + 0x148);
    if (0.0f < t) {
        t -= dt;
        *(f32 *)(obj + 0x148) = t;
        if (t < 0.0f) {
            *(f32 *)(obj + 0x148) = 0.0f;
        }
    }

    s32 flags = *(s32 *)(obj + 0x11C);
    if ((flags & 0x4000) && (flags & 0x400) && (flags & 0x100)) {
        func_0033679C__00333C54(obj, 0, D_006852C8__00333C54, 0, 0.0f);
        func_00337B0C__00333C54(obj);
    }

    s32 v = *(s32 *)(obj + 0x11C);
    s32 done = 0;
    if (!((v & 0x1000) && (v & 0x2000))) {
        u8 *node = *(u8 **)(*(u8 **)(obj + 0x3AC) + 4);
        if (*(u8 **)node == node) {
            done = 1;
        }
    }
    if (done) {
        func_0033A000__00333C54(obj, dt);
        return;
    }

    if ((v & 0x1000) && (v & 0x2000)) {
        if (*(f32 *)(obj + 0x148) <= 0.0f) {
            func_003352B8__00333C54(obj, *(s32 *)(obj + 0x118));
        } else {
            f32 *p;
            f32 *src;
            if (v & 0x4000) {
                p = (f32 *)(obj + 0x164);
                src = (f32 *)D_006852C8__00333C54;
            } else {
                func_003376BC__00333C54(fr.out, obj);
                p = (f32 *)(obj + 0x164);
                f32 y = p[1] - fr.out[1];
                f32 x = *(f32 *)(obj + 0x164) - fr.out[0];
                f32 z = p[2] - fr.out[2];
                fr.pos[1] = y;
                fr.pos[0] = x;
                f32 len = x * x + y * y + z * z;
                fr.pos[2] = z;
                if (D_00649D9C__00333C54 < len) {
                    f32 inv = EE_DIV(D_00649DA0__00333C54, EE_SQRT(len));
                    fr.pos[2] = z * inv;
                    fr.pos[0] = x * inv;
                    fr.pos[1] = y * inv;
                }
                src = fr.pos;
            }

            f32 sx = src[0];
            f32 *q = (f32 *)(obj + 0x170);
            f32 px = *(f32 *)(obj + 0x164);
            fr.dir[0] = sx;
            f32 sy = src[1];
            f32 qx = *(f32 *)(obj + 0x170);
            s32 saved = *(s32 *)(obj + 0x160);
            fr.dir[1] = sy;
            f32 sz = src[2];
            f32 speed = *(f32 *)(obj + 0x154);
            fr.pos[0] = px;
            fr.dir[2] = sz;
            fr.pos[1] = p[1];
            f32 pz = p[2];
            fr.vel[0] = qx;
            fr.pos[2] = pz;
            fr.vel[1] = q[1];
            fr.vel[2] = q[2];
            func_0033679C__00333C54(obj, 1, fr.dir, 0, speed);

            u8 *vt = (u8 *)*(u32 *)obj;
            ((void (*)(void *))*(u32 *)(vt + 0x624))(obj + *(s16 *)(vt + 0x620));

            *(f32 *)(obj + 0x164) = fr.pos[0];
            p[1] = fr.pos[1];
            p[2] = fr.pos[2];
            *(f32 *)(obj + 0x170) = fr.vel[0];
            q[1] = fr.vel[1];
            q[2] = fr.vel[2];
            *(s32 *)(obj + 0x160) = saved;
        }
    }

    u8 *node2 = *(u8 **)(*(u8 **)(obj + 0x3AC) + 4);
    if (*(u8 **)node2 != node2) {
        func_00333F50__00333C54(obj, dt);
    }
    func_0033A000__00333C54(obj, dt);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00333A40", func_00333C54);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 123/123 seeds, cover 0.94; arm 24/24 states, cover 0.89 (structured inputs) */
extern "C" u8 *func_0040FE04__00333F50(void *) __asm__("func_0040FE04");
extern "C" void func_0030AD58__00333F50(void *) __asm__("func_0030AD58");
extern "C" void func_00331B60__00333F50(void *) __asm__("func_00331B60");
extern "C" void func_00331C24__00333F50(void *) __asm__("func_00331C24");
extern "C" s32 func_003108AC__00333F50(void *) __asm__("func_003108AC");
extern "C" s32 func_00439C14__00333F50(void *, void *, s32, s32, void *, void *, void *, void *, s32) __asm__("func_00439C14");
extern "C" void func_0030B3C0__00333F50(void *) __asm__("func_0030B3C0");
extern "C" void func_0030B168__00333F50(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00333F50(void *) __asm__("func_0030B1E4");
extern "C" void func_00391A80__00333F50(void *, void *, void *) __asm__("func_00391A80");
extern "C" void func_003D89B8__00333F50(void *) __asm__("func_003D89B8");
extern "C" u8 *func_00339458__00333F50(void *) __asm__("func_00339458");
extern "C" void func_00331A44__00333F50(void *, void *) __asm__("func_00331A44");
extern "C" void func_002F9D44__00333F50(void *, void *, void *) __asm__("func_002F9D44");
extern "C" void func_00332B00__00333F50(void *, void *) __asm__("func_00332B00");
extern "C" void func_0037F964__00333F50(void *, void *) __asm__("func_0037F964");
extern "C" void func_001395AC__00333F50(void *, s32) __asm__("func_001395AC");
extern "C" u8 *D_005E20C0__00333F50 __asm__("D_005E20C0");
extern "C" f32 D_00649DA4__00333F50 __asm__("D_00649DA4");
extern "C" f32 D_00649DA8__00333F50 __asm__("D_00649DA8");
extern "C" f32 D_00649DAC__00333F50 __asm__("D_00649DAC");

struct Node_00333F50 {
    Node_00333F50 *next;
    Node_00333F50 *prev;
    u8 *shot;
};
static inline u8 *get_00333F50(u8 *o, u8 *vt, s32 slot) {
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void tell_00333F50(u8 *o, s32 slot, s32 a, s32 b) {
    u8 *vt = *(u8 **)o;
    ((void (*)(void *, s32, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), a, b);
}
static inline f32 *matrix_00333F50(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00333F50(o);
    return *(f32 **)(o + 0x30);
}
extern "C" void func_00333F50(u8 *self, f32 dt) {
    struct {
        f32 pos[4];
        f32 now[4];
        f32 to[4];
        f32 at[4];
        f32 pad[4];
        f32 normal[4];
        f32 lag[4];
        f32 tail[4];
        f32 back[4];
        u8 *hit;
    } f;
    Node_00333F50 *it = (*(Node_00333F50 **)(*(u8 **)(self + 0x3AC) + 4))->next;

    while (it != *(Node_00333F50 **)(*(u8 **)(self + 0x3AC) + 4)) {
        u8 *shot = it->shot;
        u8 *body;
        u8 *trail;
        u8 *owner;
        u8 *o;
        u8 *vt;
        f32 *m;
        f32 *old;
        f32 step, d2, reach;
        s32 off, flag, kind, found, kill;

        if (*(s32 *)(shot + 0x2C) != 0) {
            s32 left = *(s32 *)(shot + 0x2C) - 1;
            *(s32 *)(shot + 0x2C) = left < 0 ? 0 : left;
            it = it->next;
            continue;
        }
        *(f32 *)(shot + 0x28) -= *(f32 *)(shot + 0x18) * dt;
        body = func_0040FE04__00333F50(shot + 4);
        trail = func_0040FE04__00333F50(shot + 8);
        m = matrix_00333F50(body);
        f.pos[0] = m[12];
        f.pos[1] = m[13];
        f.pos[2] = m[14];
        m = matrix_00333F50(body);
        step = *(f32 *)(shot + 0x18) * dt;
        f.now[0] = m[12] + step * *(f32 *)(shot + 0x1C);
        f.now[1] = m[13] + step * *(f32 *)(shot + 0x20);
        f.now[2] = m[14] + step * *(f32 *)(shot + 0x24);
        f.to[0] = f.now[0] - f.pos[0];
        f.to[1] = f.now[1] - f.pos[1];
        f.to[2] = f.now[2] - f.pos[2];
        d2 = f.to[0] * f.to[0] + f.to[1] * f.to[1] + f.to[2] * f.to[2];
        if (D_00649DA4__00333F50 < d2) {
            f32 k = EE_RSQRT(D_00649DA8__00333F50, d2);
            f.to[0] *= k;
            f.to[1] *= k;
            f.to[2] *= k;
        }
        step = *(f32 *)(body + 0x9C);
        f.hit = 0;
        f.pad[0] = step * f.to[0];
        f.pad[1] = step * f.to[1];
        f.pad[2] = step * f.to[2];
        f.to[0] = f.now[0] + f.pad[0];
        f.to[1] = f.now[1] + f.pad[1];
        f.to[2] = f.now[2] + f.pad[2];
        f.at[0] = f.to[0];
        f.at[1] = f.to[1];
        f.at[2] = f.to[2];
        owner = *(u8 **)(self + 0x118);
        off = owner != 0 && !(*(s32 *)(owner + 4) & 0x20000);
        flag = owner != 0 && (*(s32 *)(owner + 4) & 0x4000);
        if (owner != 0) {
            *(s32 *)(owner + 4) |= 0x20000;
            tell_00333F50(*(u8 **)(self + 0x118), 0x3E0, 0, 0);
        }
        func_00331B60__00333F50(shot);
        kind = func_003108AC__00333F50(body);
        found = func_00439C14__00333F50(f.pos, f.to, kind, 0x10045, f.at, f.normal, 0, &f.hit, 0);
        func_00331C24__00333F50(shot);
        owner = *(u8 **)(self + 0x118);
        if (owner != 0) {
            if (!off) *(s32 *)(owner + 4) |= 0x20000;
            else *(s32 *)(owner + 4) &= 0xFFFDFFFF;
            tell_00333F50(*(u8 **)(self + 0x118), 0x3E0, flag, 0);
        }
        if (*(u8 *)(body + 0x5A) & 1) func_0030B3C0__00333F50(body);
        m = *(f32 **)(body + 0xC);
        m[12] = f.now[0];
        m[13] = f.now[1];
        m[14] = f.now[2];
        func_0030B168__00333F50(body, 0);
        func_0030B1E4__00333F50(body);
        get_00333F50(body, *(u8 **)body, 0x58);
        reach = *(f32 *)(self + 0x340);
        old = (f32 *)(shot + 0xC);
        if (D_00649DAC__00333F50 < reach) {
            f32 len;
            f.lag[0] = f.now[0] - old[0];
            f.lag[1] = f.now[1] - old[1];
            f.lag[2] = f.now[2] - old[2];
            len = EE_SQRT(f.lag[0] * f.lag[0] + f.lag[1] * f.lag[1] + f.lag[2] * f.lag[2]);
            if (reach < len) {
                f32 k = EE_DIV(D_00649DA8__00333F50, len);
                s32 i;
                for (i = 0; i < 3; i++) {
                    f.lag[i] *= k;
                    f.back[i] = reach * f.lag[i];
                    f.tail[i] = f.now[i] - f.back[i];
                }
                old[0] = f.tail[0];
                old[1] = f.tail[1];
                old[2] = f.tail[2];
            }
            func_00391A80__00333F50(trail, old, f.now);
            tell_00333F50(trail, 0x78, 1, 0);
        } else {
            tell_00333F50(trail, 0x78, 0, 0);
        }
        func_003D89B8__00333F50(*(void **)(body + 0x38));
        if (found == 0 && !(*(f32 *)(shot + 0x28) <= 0.0f)) {
            it = it->next;
            continue;
        }
        o = func_00339458__00333F50(self);
        if (found != 0) {
            vt = *(u8 **)self;
            owner = *(u8 **)(self + 0x118);
            if (owner == 0) owner = o != 0 ? o : self;
            ((void (*)(void *, void *, void *, void *, void *))*(u32 *)(vt + 0x61C))(self + *(s16 *)(vt + 0x618), owner, f.hit,
                                                                                  f.at, f.normal);
        }
        kill = *(f32 *)(shot + 0x28) <= 0.0f;
        if (!kill && found != 0) {
            kill = 1;
            if (f.hit != 0 && get_00333F50(f.hit, *(u8 **)f.hit, 0x3D8) != 0) {
                o = get_00333F50(f.hit, *(u8 **)f.hit, 0x3D8);
                if ((s32)get_00333F50(o, *(u8 **)(o + 0xC), 0x60) == 1) {
                    *(s32 *)(shot + 0x34) += 1;
                    if (*(s32 *)(shot + 0x34) < *(s32 *)(self + 0x3B8)) {
                        func_00331A44__00333F50(shot, f.hit);
                        kill = 0;
                    }
                } else if (*(s32 *)(shot + 0x38) < *(s32 *)(self + 0x3B4) && *(f32 *)(self + 0x338) <= 0.0f && f.hit != 0 &&
                           get_00333F50(f.hit, *(u8 **)f.hit, 0x218) != 0 &&
                           (*(s16 *)(get_00333F50(f.hit, *(u8 **)f.hit, 0x220) + 0x1AE) & 1) != 0 &&
                           !(*(s32 *)(f.hit + 8) & 0x4000)) {
                    func_00331A44__00333F50(shot, f.hit);
                    *(s32 *)(shot + 0x38) += 1;
                    if (*(s32 *)(self + 0x12C) < *(s32 *)(get_00333F50(f.hit, *(u8 **)f.hit, 0x220) + 0x178))
                        func_002F9D44__00333F50(get_00333F50(f.hit, *(u8 **)f.hit, 0x220), f.at, f.normal);
                    kill = 0;
                }
            }
        }
        if (kill) {
            Node_00333F50 *next;
            Node_00333F50 *prev;
            tell_00333F50(body, 0x78, 0, 0);
            vt = *(u8 **)body;
            ((void (*)(void *, s32))*(u32 *)(vt + 0x2AC))(body + *(s16 *)(vt + 0x2A8), 2);
            tell_00333F50(trail, 0x78, 0, 0);
            func_00332B00__00333F50(*(void **)(self + 0x374), shot);
            if (D_005E20C0__00333F50 != 0 && *(void **)(D_005E20C0__00333F50 + 0x14) != 0) func_0037F964__00333F50(*(void **)(D_005E20C0__00333F50 + 0x14), shot);
            *(Node_00333F50 **)&f.lag[0] = it;
            next = it->next;
            prev = it->prev;
            prev->next = next;
            next->prev = prev;
            if (it != 0) func_001395AC__00333F50(it, 0xC);
            it = next;
        } else {
            it = it->next;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00333A40", func_00333F50);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 40/40 seeds, cover 1.00 */
/* ghidra */
struct code_0033472C {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void * func_00139810__0033472C(s32) __asm__("func_00139810");

extern "C" void func_0033472C(void *param_1,s32 param_2,void *param_3,void *param_4) {
  int iVar1;
  int iVar2;
  u32 *puVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_80 = *(int* *)(_frame + 0x0);
  int &iStack_3c = *(int *)(_frame + 0x44);
  
  bVar4 = false;
  piStack_80 = (int *)**(int **)(*(int *)((int)param_1 + 0x128) + 4);
  if (piStack_80 != *(int **)(*(int *)((int)param_1 + 0x128) + 4)) {
    do {
      if (piStack_80[2] == param_2) {
        bVar4 = true;
        piStack_80[10] = piStack_80[10] + 1;
        piStack_80[3] = piStack_80[3] + *(int *)((int)param_1 + 300);
        piStack_80[4] = *(int *)param_3;
        piStack_80[5] = *(int *)((int)param_3 + 4);
        piStack_80[6] = *(int *)((int)param_3 + 8);
        piStack_80[7] = *(int *)param_4;
        piStack_80[8] = *(int *)((int)param_4 + 4);
        piStack_80[9] = *(int *)((int)param_4 + 8);
      }
      piStack_80 = (int *)*piStack_80;
      if (bVar4) {
        return;
      }
    } while (piStack_80 != (int *)*(int *)(*(int *)((int)param_1 + 0x128) + 4));
  }
  iVar11 = *(int *)((int)param_3 + 8);
  iVar10 = *(int *)((int)param_4 + 8);
  iVar1 = *(int *)((int)param_1 + 300);
  iVar7 = *(int *)param_3;
  iVar6 = *(int *)((int)param_3 + 4);
  iVar9 = *(int *)param_4;
  iVar8 = *(int *)((int)param_4 + 4);
  iVar2 = *(int *)(*(int *)((int)param_1 + 0x128) + 4);
  piVar5 = func_00139810__0033472C(0x30);
  if (piVar5 != (int *)0xfffffff8) {
    piVar5[2] = (int)param_2;
    piVar5[3] = iVar1;
    piVar5[4] = iVar7;
    piVar5[5] = iVar6;
    piVar5[6] = iVar11;
    piVar5[7] = iVar9;
    piVar5[8] = iVar8;
    piVar5[9] = iVar10;
    piVar5[10] = 1;
    piVar5[0xb] = iStack_3c;
  }
  puVar3 = *(u32 **)(iVar2 + 4);
  *piVar5 = iVar2;
  piVar5[1] = (int)puVar3;
  *puVar3 = piVar5;
  *(int **)(iVar2 + 4) = piVar5;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00333A40", func_0033472C);
#endif
