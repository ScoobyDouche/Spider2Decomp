#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 44/44 seeds, cover 0.97; arm 24/24 states, cover 0.90 (drafted by LLM) */
extern "C" f32 func_003AB3BC__0043D890(void *) __asm__("func_003AB3BC");
extern "C" void func_003FCFB8__0043D890(void *, s32, const void *, ...) __asm__("func_003FCFB8");
extern "C" void func_0043D7FC__0043D890(void *) __asm__("func_0043D7FC");
extern "C" void *func_0043ECCC__0043D890(s32) __asm__("func_0043ECCC");
extern "C" s32 func_00457AB0__0043D890(void *, const void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0043D890(void *, s32) __asm__("func_00457DD0");
extern "C" void func_0058BC8C__0043D890(void *, void *) __asm__("func_0058BC8C");
extern "C" s32 func_0058C1C0__0043D890(void *) __asm__("func_0058C1C0");
extern "C" u8 D_005E2710__0043D890[] __asm__("D_005E2710");
extern "C" u8 D_00608314__0043D890[] __asm__("D_00608314");
extern "C" u8 D_00608BB4__0043D890[] __asm__("D_00608BB4");
extern "C" u8 D_006684D8__0043D890[] __asm__("D_006684D8");
extern "C" u8 D_00669B38__0043D890[] __asm__("D_00669B38");
extern "C" u8 D_00669B44__0043D890[] __asm__("D_00669B44");
extern "C" u8 D_00669B48__0043D890[] __asm__("D_00669B48");

struct Frame_0043D890 {
    s32 str[4];
    s32 str2[4];
    u8 msg[0x200];
    u8 buf[0x80];
};

extern "C" void func_0043D890(void *arg0) {
    Frame_0043D890 f;
    u8 *self = (u8 *)arg0;
    u8 *obj;
    u8 *vt;
    s32 len;

    obj = *(u8 **)D_00608BB4__0043D890;
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x144))(&f, obj + *(s16 *)(vt + 0x140));
    len = f.str[1];
    func_00457DD0__0043D890(&f, 2);
    if (len > 0) {
        func_00457AB0__0043D890(f.str2, D_006684D8__0043D890, -1);
        obj = *(u8 **)D_00608BB4__0043D890;
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(obj + *(s16 *)(vt + 0xF0), f.str2);
    }

    u8 *vec = *(u8 **)(self + 0xC);
    u8 *first = *(u8 **)vec;
    u8 *last = *(u8 **)(vec + 4);
    if (((last - first) >> 3) != 0) {
        s32 flag = 0;
        s32 special = 0;
        u8 *p = (u8 *)func_0043ECCC__0043D890(*(s32 *)(last - 8));

        u8 *a = *(u8 **)self;
        vt = *(u8 **)(a + 0x10);
        u8 *r = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x6C))(a + *(s16 *)(vt + 0x68));
        vt = *(u8 **)r;
        u8 *r2 = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x214))(r + *(s16 *)(vt + 0x210));
        s32 kind = *(s32 *)(*(u8 **)(r2 + 0x44) + 0x18C4);
        if (kind == 4 || kind == 5 || kind == 3) {
            special = 1;
        }

        f32 limit = *(f32 *)(p + 0x24);
        f32 elapsed = func_003AB3BC__0043D890(*(u8 **)D_005E2710__0043D890 + 0x1A4);
        elapsed = elapsed - *(f32 *)(self + 8);
        limit = limit * *(f32 *)D_00669B44__0043D890;
        s32 over = 1;
        if (!(limit < elapsed)) {
            over = 0;
        }

        if (*(f32 *)(p + 0x24) < 0.0f && special == 0) {
            flag = 1;
        } else if (0.0f < *(f32 *)(p + 0x24)) {
            if (over != 0) {
                flag = 1;
            }
        }
        if (flag != 0) {
            func_0043D7FC__0043D890(self);
        }

        u8 *g = *(u8 **)D_00608314__0043D890;
        u8 *x = *(u8 **)(g + 0x138);
        if (*(s32 *)(x + 0x7C0) != 0) {
            f.msg[0] = 0;
            u8 *v = *(u8 **)(self + 0xC);
            u8 *end = *(u8 **)(v + 4);
            u8 *it = *(u8 **)v;
            if (it != end) {
                do {
                    s32 w0 = *(s32 *)it;
                    s32 w1 = *(s32 *)(it + 4);
                    f.str[0] = w0;
                    f.str[1] = w1;
                    void *name = func_0043ECCC__0043D890(f.str[0]);
                    func_003FCFB8__0043D890(f.buf, 0x40, D_00669B38__0043D890, name, (s32)*(f32 *)&f.str[1]);
                    s32 n = func_0058C1C0__0043D890(f.msg);
                    s32 m = func_0058C1C0__0043D890(f.buf);
                    if ((u32)(n + m) < 0x1FF) {
                        func_0058BC8C__0043D890(f.msg, f.buf);
                    }
                    it += 8;
                } while (it != *(u8 **)(*(u8 **)(self + 0xC) + 4));
            }
            obj = *(u8 **)D_00608BB4__0043D890;
            vt = *(u8 **)(obj + 0x4C);
            ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(obj + *(s16 *)(vt + 0x1E0), 1);
            func_00457AB0__0043D890(&f, f.msg, -1);
            obj = *(u8 **)D_00608BB4__0043D890;
            vt = *(u8 **)(obj + 0x4C);
            ((void (*)(void *, void *, s32, f32))*(u32 *)(vt + 0x294))(obj + *(s16 *)(vt + 0x290), &f, 0x1BF, *(f32 *)D_00669B48__0043D890);
        } else {
            obj = *(u8 **)D_00608BB4__0043D890;
            vt = *(u8 **)(obj + 0x4C);
            ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(obj + *(s16 *)(vt + 0x1E0), 0);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0043D890", func_0043D890);
#endif

struct E43 { char d[0x38]; };
extern "C" E43 D_00697DA0__0043DB84[26] __asm__("D_00697DA0");
extern "C" void func_0043DB84() {
    E43 *a = D_00697DA0__0043DB84;
    if (a != 0) {
        E43 *p = a + 26;
        while (p != a) { --p; }
    }
}
