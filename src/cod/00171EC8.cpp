#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 1935/1935 seeds, cover 0.98; arm 24/24 states, cover 0.29 (drafted by LLM) */
extern "C" u8 D_0062AAB0__00171EC8[] __asm__("D_0062AAB0");
extern "C" u8 D_0062AAC0__00171EC8[] __asm__("D_0062AAC0");
extern "C" f32 D_0062AAD8__00171EC8 __asm__("D_0062AAD8");
extern "C" f32 D_0062AADC__00171EC8 __asm__("D_0062AADC");
extern "C" f32 D_0062AAE0__00171EC8 __asm__("D_0062AAE0");
extern "C" f32 D_0062AAE4__00171EC8 __asm__("D_0062AAE4");
extern "C" u8 D_006817A8__00171EC8[] __asm__("D_006817A8");

extern "C" u8 *func_00159C7C__00171EC8(void *) __asm__("func_00159C7C");
extern "C" u8 *func_00159CD4__00171EC8(void *) __asm__("func_00159CD4");
extern "C" void func_002FB0C8__00171EC8(void *) __asm__("func_002FB0C8");
extern "C" void func_00302150__00171EC8(void *) __asm__("func_00302150");
extern "C" void func_0030245C__00171EC8(void *, s32) __asm__("func_0030245C");
extern "C" u8 *func_00302900__00171EC8(void *) __asm__("func_00302900");
extern "C" void func_00302E94__00171EC8(void *) __asm__("func_00302E94");
extern "C" void func_0030AD58__00171EC8(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__00171EC8(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_0030D28C__00171EC8(void *, void *, void *, void *) __asm__("func_0030D28C");
extern "C" void func_00314A98__00171EC8(void *, s32) __asm__("func_00314A98");
extern "C" u8 *func_00324558__00171EC8(void *, void *, s32) __asm__("func_00324558");
extern "C" void func_003B239C__00171EC8(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00171EC8(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_0040FD8C__00171EC8(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_00427378__00171EC8(void *, s32) __asm__("func_00427378");
extern "C" void func_00448F88__00171EC8(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" void func_0056AE5C__00171EC8(void *, void *, s32, void *, void *, void *, void *) __asm__("func_0056AE5C");
extern "C" void func_0056AFE8__00171EC8(void *) __asm__("func_0056AFE8");

extern "C" void func_00171EC8(void *arg0)
{
    f32 frame[0x180 / 4];
    u8 *sp = (u8 *)frame;
    u8 *self = (u8 *)arg0;
    u8 *obj;
    u8 *owner;
    u8 *first;
    u8 *second;
    u8 *vt;
    u8 *entry;
    u8 *p;
    u8 *q;
    u8 *m;
    u8 *n;
    u8 *body;
    u8 *state;
    u8 *source;
    u8 *node;
    u8 *out;
    u8 *adjusted;
    u8 *axis;
    f32 x;
    f32 y;
    f32 z;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 scale;
    f32 dot;
    s32 flipped;
    s32 i;
    s32 j;
    s32 k;

    obj = func_0040FD8C__00171EC8(self + 0x2C);

    vt = *(u8 **)(self + 0x10);
    owner = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));

    func_003B239C__00171EC8(sp);
    func_003B2608__00171EC8(sp, D_0062AAB0__00171EC8, 0x2C);
    first = func_00324558__00171EC8(owner, sp, 1);

    func_003B239C__00171EC8(sp);
    func_003B2608__00171EC8(sp, D_0062AAC0__00171EC8, 0x2C);
    second = func_00324558__00171EC8(owner, sp, 1);

    if (*(s32 *)(second + 0x08) & 0x10000000)
        func_0030AD58__00171EC8(second);

    m = *(u8 **)(second + 0x30);

    if (*(s32 *)(first + 0x08) & 0x10000000)
        func_0030AD58__00171EC8(first);

    n = *(u8 **)(first + 0x30);

    x = *(f32 *)(m + 0x30) + *(f32 *)(n + 0x30);
    y = *(f32 *)(m + 0x34) + *(f32 *)(n + 0x34);
    z = *(f32 *)(m + 0x38) + *(f32 *)(n + 0x38);

    *(f32 *)(sp + 0x10) = x;
    scale = D_0062AAD8__00171EC8;
    *(f32 *)(sp + 0x14) = y;
    *(f32 *)(sp + 0x18) = z;
    *(f32 *)(sp + 0x00) = x * scale;
    *(f32 *)(sp + 0x08) = z * scale;
    *(f32 *)(sp + 0x04) = y * scale;

    vt = *(u8 **)obj;
    p = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
        obj + *(s16 *)(vt + 0x210));

    vt = *(u8 **)p;
    q = ((u8 *(*)(void *))*(u32 *)(vt + 0x28C))(
        p + *(s16 *)(vt + 0x288));

    if (q != 0) {
        vt = *(u8 **)obj;
        p = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
            obj + *(s16 *)(vt + 0x210));

        vt = *(u8 **)p;
        q = ((u8 *(*)(void *))*(u32 *)(vt + 0x28C))(
            p + *(s16 *)(vt + 0x288));

        vt = *(u8 **)q;
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x2B4))(
            q + *(s16 *)(vt + 0x2B0), 1, 1);
    }

    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
            obj + *(s16 *)(vt + 0x228))) {
        vt = *(u8 **)obj;
        body = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
            obj + *(s16 *)(vt + 0x230));

        if (*(s32 *)(body + 0x0C) & 0x80000) {
            state = func_00302900__00171EC8(body);
            func_0056AFE8__00171EC8(state);
            *(s32 *)(state + 0x1A4C) = 0;
            func_0030245C__00171EC8(body, 0);
            func_002FB0C8__00171EC8(body);
        }
    }

    p = func_00159CD4__00171EC8(self);
    *(f32 *)(sp + 0x10) = *(f32 *)(p + 0x00);
    *(f32 *)(sp + 0x14) = *(f32 *)(p + 0x04);
    *(f32 *)(sp + 0x18) = *(f32 *)(p + 0x08);

    flipped = 0;

    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__00171EC8(obj);

    m = *(u8 **)(obj + 0x30);

    x = *(f32 *)(sp + 0x10);
    y = *(f32 *)(sp + 0x14);
    z = *(f32 *)(sp + 0x18);

    dot = *(f32 *)(m + 0x20) * x
        + *(f32 *)(m + 0x24) * y
        + *(f32 *)(m + 0x28) * z;

    if (dot < 0.0f) {
        flipped = 1;
        x = -x;
        y = -y;
        z = -z;
        *(f32 *)(sp + 0x10) = x;
        *(f32 *)(sp + 0x14) = y;
        *(f32 *)(sp + 0x18) = z;
        *(f32 *)(sp + 0x20) = x;
        *(f32 *)(sp + 0x24) = y;
        *(f32 *)(sp + 0x28) = z;
    }

    p = func_00159C7C__00171EC8(self);
    scale = D_0062AADC__00171EC8;

    dx = *(f32 *)(D_006817A8__00171EC8 + 0x00) * scale;
    dz = *(f32 *)(D_006817A8__00171EC8 + 0x08) * scale;
    dy = *(f32 *)(D_006817A8__00171EC8 + 0x04) * scale;

    *(f32 *)(sp + 0x70) = dx;
    *(f32 *)(sp + 0x78) = dz;
    *(f32 *)(sp + 0x74) = dy;

    *(f32 *)(sp + 0x20) = *(f32 *)(sp + 0x00) - dx;
    *(f32 *)(sp + 0x24) = *(f32 *)(sp + 0x04) - dy;
    *(f32 *)(sp + 0x28) = *(f32 *)(sp + 0x08) - dz;

    func_00448F88__00171EC8(sp + 0x30, sp + 0x10, p, sp + 0x20);
    func_0030C9E8__00171EC8(obj, sp + 0x30);

    vt = *(u8 **)(self + 0x10);
    p = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        self + *(s16 *)(vt + 0x60));

    vt = *(u8 **)obj;
    entry = *(u8 **)p + 0x2A8;
    adjusted = p + *(s16 *)(entry + 0x00);

    q = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
        obj + *(s16 *)(vt + 0x210));

    ((void (*)(void *, void *, s32, s32))*(u32 *)(entry + 0x04))(
        adjusted, q, 1, 0);

    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
            obj + *(s16 *)(vt + 0x228))) {
        vt = *(u8 **)obj;
        body = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
            obj + *(s16 *)(vt + 0x230));

        func_002FB0C8__00171EC8(body);

        if (!(*(s32 *)(body + 0x0C) & 0x80000)) {
            func_00302150__00171EC8(body);
            func_002FB0C8__00171EC8(body);
            if (!(*(s32 *)(body + 0x0C) & 0x80000))
                goto finish;
        }

        func_00302E94__00171EC8(body);
        source = obj;
        state = func_00302900__00171EC8(body);
        p = func_00427378__00171EC8(state + 0x480, 0);

        if (p != 0)
            source = p;

        func_0030D28C__00171EC8(source, sp + 0x70, sp + 0x20, sp + 0x80);

        if (*(s32 *)(source + 0x08) & 0x10000000)
            func_0030AD58__00171EC8(source);

        scale = D_0062AAE0__00171EC8;
        m = *(u8 **)(source + 0x30);

        dx = *(f32 *)(sp + 0x20) * scale;
        dy = *(f32 *)(sp + 0x24) * scale;
        dz = *(f32 *)(sp + 0x28) * scale;

        *(f32 *)(sp + 0xB8) = 0.0f;
        *(f32 *)(sp + 0xB0) = 0.0f;
        *(f32 *)(sp + 0xB4) = 0.0f;

        x = *(f32 *)(m + 0x30);
        z = *(f32 *)(m + 0x38);
        y = *(f32 *)(m + 0x34);

        *(f32 *)(sp + 0xA0) = x;
        *(f32 *)(sp + 0xA4) = y;
        *(f32 *)(sp + 0x90) = x + dx;
        *(f32 *)(sp + 0x98) = z + dz;
        *(f32 *)(sp + 0x94) = y + dy;
        *(f32 *)(sp + 0xA8) = z;
        *(f32 *)(sp + 0xC0) = dx;
        *(f32 *)(sp + 0xC4) = dy;
        *(f32 *)(sp + 0xC8) = dz;

        func_0030D28C__00171EC8(second, sp + 0xA0, sp + 0xB0, sp + 0xD0);

        for (i = 0; i < 2; ++i) {
            node = i == 0 ? second : first;

            if (*(s32 *)(node + 0x08) & 0x10000000)
                func_0030AD58__00171EC8(node);

            m = *(u8 **)(node + 0x30);

            if (i == 0)
                scale = D_0062AAE4__00171EC8;

            p = func_00159CD4__00171EC8(self);

            dz = *(f32 *)(p + 0x08) * scale;
            dx = *(f32 *)(p + 0x00) * scale;
            dy = *(f32 *)(p + 0x04) * scale;

            x = *(f32 *)(sp + 0x70);
            y = *(f32 *)(sp + 0x74);
            z = *(f32 *)(sp + 0x78);

            *(f32 *)(sp + 0xF8) = dz;
            *(f32 *)(sp + 0xF4) = dy;
            *(f32 *)(sp + 0xF0) = dx;

            x = x * scale;
            y = y * scale;
            z = z * scale;

            dx = *(f32 *)(m + 0x30) - dx;
            dy = *(f32 *)(m + 0x34) - dy;
            dz = *(f32 *)(m + 0x38) - dz;

            *(f32 *)(sp + 0x110) = x;
            *(f32 *)(sp + 0x114) = y;
            *(f32 *)(sp + 0xE0) = dx;
            *(f32 *)(sp + 0xE8) = dz;
            *(f32 *)(sp + 0xE4) = dy;
            *(f32 *)(sp + 0x118) = z;

            if (flipped != i) {
                *(f32 *)(sp + 0x100) = *(f32 *)(sp + 0x90) - x;
                *(f32 *)(sp + 0x104) = *(f32 *)(sp + 0x94) - y;
                *(f32 *)(sp + 0x108) = *(f32 *)(sp + 0x98) - z;
            } else {
                *(f32 *)(sp + 0x100) = *(f32 *)(sp + 0x90) + x;
                *(f32 *)(sp + 0x104) = *(f32 *)(sp + 0x94) + y;
                *(f32 *)(sp + 0x108) = *(f32 *)(sp + 0x98) + z;
            }

            out = sp + 0x120;
            if (flipped && i != 0)
                out = sp + 0x150;

            m = *(u8 **)(node + 0x30);

            for (j = 0; j < 2; ++j) {
                if (j == 0) {
                    n = m;
                    p = sp + 0xE0;
                    q = out;
                } else {
                    n = *(u8 **)(*(u8 **)(state + 0x28) + 0x00);
                    p = sp + 0x100;
                    q = out + 0x10;
                }

                x = *(f32 *)(p + 0x00);
                y = *(f32 *)(p + 0x04);
                z = *(f32 *)(p + 0x08);

                *(f32 *)(q + 0x10) = x;
                *(f32 *)(q + 0x14) = y;
                *(f32 *)(q + 0x18) = z;

                x = x - *(f32 *)(n + 0x30);
                *(f32 *)(q + 0x10) = x;
                y = y - *(f32 *)(n + 0x34);
                *(f32 *)(q + 0x14) = y;
                z = z - *(f32 *)(n + 0x38);
                *(f32 *)(q + 0x18) = z;

                for (k = 0; k < 3; ++k) {
                    axis = n + k * 0x10;
                    *(f32 *)(q + k * 4) =
                        x * *(f32 *)(axis + 0x00)
                        + y * *(f32 *)(axis + 0x04)
                        + z * *(f32 *)(axis + 0x08);
                }
            }

            func_0056AE5C__00171EC8(state, m, 0, out, out + 0x10,
                          n + 0x10, n + 0x20);
            *(s32 *)(state + 0x1A4C) = 1;
        }
    }

finish:
    vt = *(u8 **)(self + 0x10);
    owner = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));

    func_00314A98__00171EC8(owner, *(s32 *)(obj + 0x38));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_00171EC8);
#endif

/* m2c --context */
extern "C" s32 func_00302900__00172C44(void *) __asm__("func_00302900");
extern "C" s32 func_0040FD8C__00172C44(void *) __asm__("func_0040FD8C");
extern "C" void func_0056AFE8__00172C44(void *) __asm__("func_0056AFE8");
struct func_00172C44_V1B { char pad[16]; };
struct func_00172C44_V1 : func_00172C44_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_00172C44_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual s32 f(); };
struct func_00172C44_V3B { char pad[16]; };
struct func_00172C44_V3 : func_00172C44_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_00172C44_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void * f(); };
struct func_00172C44_V5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_00172C44_V6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
struct func_00172C44_V7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
struct func_00172C44_V8B { char pad[16]; };
struct func_00172C44_V8 : func_00172C44_V8B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_00172C44_V9 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual s32 f(s32, s32); };
extern "C" void func_00172C44(void *arg0) {
    M2C_UNK (*temp_7)(void *, M2C_UNK, M2C_UNK);
    s32 (*temp_5)(void *, M2C_UNK);
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_16;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_4;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    func_0040FD8C__00172C44(arg0 + 0x2C);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = ((func_00172C44_V1 *)arg0)->f();
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x284);
    if (((func_00172C44_V2 *)temp_2)->f() != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = ((func_00172C44_V3 *)arg0)->f();
        temp_3_4 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x284);
        temp_16 = M2C_FIELD(((func_00172C44_V4 *)temp_2_2)->f(), void ***, 4);
        temp_3_5 = *temp_16;
        if (((func_00172C44_V5 *)temp_16)->f() != 0) {
            temp_3_6 = *temp_16;
            if (M2C_FIELD(((func_00172C44_V6 *)temp_16)->f(), s32 *, 0xC) & 0x80000) {
                temp_3_7 = *temp_16;
                temp_2_3 = func_00302900__00172C44(((func_00172C44_V7 *)temp_16)->f());
                func_0056AFE8__00172C44(temp_2_3);
                M2C_FIELD(temp_2_3, s32 *, 0x1A4C) = 0;
            }
        }
        temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_4 = ((func_00172C44_V8 *)arg0)->f();
        temp_3_9 = *temp_2_4;
        temp_7 = M2C_FIELD(temp_3_9, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x2B4);
        ((func_00172C44_V9 *)temp_2_4)->f(1, 1);
    }
}

struct W_00172D70;
struct A_00172D70 { char pad0[0x10]; virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10(); virtual W_00172D70 *getW(); };
extern "C" void func_003B2608__00172D70(char *, const char *, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__00172D70(W_00172D70 *, char *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00172D70(A_00172D70 *o, s32 a1) {
    s32 one = 1;
    char buf[32];
    W_00172D70 *w = o->getW();
    func_003B2608__00172D70(buf, "BITE_GRAPPLE_LAUNCH", 1);
    func_00106CC4__00172D70(w, buf, a1, 0x209, 0, 0, 0, 0, one);
}

struct W_00172DF8;
struct A_00172DF8 { char pad0[0x10]; virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10(); virtual W_00172DF8 *getW(); };
extern "C" void func_003B2608__00172DF8(char *, const char *, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__00172DF8(W_00172DF8 *, char *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00172DF8(A_00172DF8 *o, s32 a1) {
    s32 one = 1;
    char buf[32];
    W_00172DF8 *w = o->getW();
    func_003B2608__00172DF8(buf, "BITE_GRAPPLE_LAND_HIT", 1);
    func_00106CC4__00172DF8(w, buf, a1, 0x209, 0, 0, 0, 0, one);
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
struct code_00172E80 {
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
extern "C" float D_0062AB40__00172E80 __asm__("D_0062AB40");
extern "C" float func_00104244__00172E80(int *, s32, s32) __asm__("func_00104244");
extern "C" s32 func_00106CC4__00172E80(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_0030AD58__00172E80(s32) __asm__("func_0030AD58");
extern "C" void func_003B2608__00172E80(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_0040FD8C__00172E80(void *) __asm__("func_0040FD8C");

extern "C" u8 D_0062AB18__00172E80 __asm__("D_0062AB18");
extern "C" u8 D_0062AB28__00172E80 __asm__("D_0062AB28");
struct func_00172E80_GV1B { char pad[16]; };
struct func_00172E80_GV1 : func_00172E80_GV1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_00172E80_GV2B { char pad[16]; };
struct func_00172E80_GV2 : func_00172E80_GV2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
extern "C" void func_00172E80(int param_1,s32 param_2) {
  s32 lVar1;
  s32 uVar2;
  int iVar3;
  float fVar4;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  lVar1 = func_0040FD8C__00172E80(param_1 + 0x2c);
  iVar3 = *(int *)(param_1 + 0x10);
  if (lVar1 != 0) {
    uVar2 = ((func_00172E80_GV1 *)(param_1))->f();
    iVar3 = (int)lVar1;
    if ((*(u32 *)(iVar3 + 8) & 0x10000000) == 0) {
      iVar3 = *(int *)(iVar3 + 0x30);
    }
    else {
      func_0030AD58__00172E80(lVar1);
      iVar3 = *(int *)(iVar3 + 0x30);
    }
    fVar4 = (float)func_00104244__00172E80(uVar2,iVar3 + 0x30,0);
    if (D_0062AB40__00172E80 < M2C_ABS(fVar4)) {
      uVar2 = (**(code_00172E80 **)(*(int *)(param_1 + 0x10) + 100))
                        (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
      func_003B2608__00172E80(auStack_50,((s32)&D_0062AB18__00172E80),1);
      func_00106CC4__00172E80(uVar2,auStack_50,param_2,0x209,0,0,0,0, 1);
      return;
    }
    iVar3 = *(int *)(param_1 + 0x10);
  }
  uVar2 = ((func_00172E80_GV2 *)(param_1))->f();
  func_003B2608__00172E80(auStack_50,((s32)&D_0062AB28__00172E80),1);
  func_00106CC4__00172E80(uVar2,auStack_50,param_2,0x209,0,0,0,0, 1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_00172E80);
#endif

struct W_00172FE8;
struct A_00172FE8 { char pad0[0x10]; virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10(); virtual W_00172FE8 *getW(); };
extern "C" void func_003B2608__00172FE8(char *, const char *, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__00172FE8(W_00172FE8 *, char *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00172FE8(A_00172FE8 *o, s32 a1) {
    s32 one = 1;
    char buf[32];
    W_00172FE8 *w = o->getW();
    func_003B2608__00172FE8(buf, "BITE_GRAPPLE_IDLE", 1);
    func_00106CC4__00172FE8(w, buf, a1, 0x205, 0, 0, 0, 0, one);
}

struct W_00173070;
struct A_00173070 { char pad0[0x10]; virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10(); virtual W_00173070 *getW(); };
extern "C" void func_003B2608__00173070(char *, const char *, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__00173070(W_00173070 *, char *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00173070(A_00173070 *o, s32 a1) {
    s32 one = 1;
    char buf[32];
    W_00173070 *w = o->getW();
    func_003B2608__00173070(buf, "BITE_GRAPPLE_RELEASE", 1);
    func_00106CC4__00173070(w, buf, a1, 0x209, 0, 0, 0, 0, one);
}

#ifdef NON_MATCHING
/* equivalent: eq 28/28 seeds, cover 1.00 */
extern "C" f32 D_0062AB98__001730F8 __asm__("D_0062AB98");
extern "C" f32 D_0062AB9C__001730F8 __asm__("D_0062AB9C");
extern "C" f32 D_0062ABA0__001730F8 __asm__("D_0062ABA0");
extern "C" f32 D_006817C8__001730F8[3] __asm__("D_006817C8");
extern "C" u8 D_0062AB78__001730F8 __asm__("D_0062AB78");
extern "C" u8 D_0062AB90__001730F8 __asm__("D_0062AB90");
extern "C" u8 *func_001FD8BC__001730F8(void *, void *) __asm__("func_001FD8BC");
extern "C" void func_001FF8D8__001730F8(void *, void *, void *, s32, s32, void *, void *, void *, f32, f32, f32) __asm__("func_001FF8D8");
extern "C" void *func_003C7EA0__001730F8(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_0040FD8C__001730F8(void *, s32, s32, s32) __asm__("func_0040FD8C");
extern "C" void func_00457AB0__001730F8(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001730F8(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058E6C8__001730F8(void) __asm__("func_0058E6C8");
typedef u8 *(*fn_001730F8)(void *, s32, s32);

extern "C" void func_001730F8(u8 *p, s32 a, s32 parg2, s32 parg3) {
  u8 f[0x50] __attribute__((aligned(16)));
  f32 k = D_0062AB98__001730F8;
  u8 *t = func_0040FD8C__001730F8(p + 0x2c, a, parg2, parg3);
  u8 *vt = *(u8 **)(p + 0x10);
  u8 *o = ((fn_001730F8)*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), 0, 0);
  u8 *ov = *(u8 **)o;
  void *fp = *(void **)(ov + 0x254);
  u8 *r = ((fn_001730F8)fp)(o + *(s16 *)(ov + 0x250), *(s32 *)(t + 0x38), (s32)fp);
  u8 *q = func_001FD8BC__001730F8(func_003C7EA0__001730F8(0xd8), p);
  (void)r;
  vt = *(u8 **)(q + 0x10);
  ((fn_001730F8)*(void **)(vt + 0x94))(q + *(s16 *)(vt + 0x90), (s32)p, 0);
  vt = *(u8 **)(q + 0x10);
  ((fn_001730F8)*(void **)(vt + 0xb4))(q + *(s16 *)(vt + 0xb0), (s32)p, 0);
  f32 *v = (f32 *)(f + 0x20);
  f[0] = 1;
  v[1] = D_006817C8__001730F8[1];
  v[0] = D_006817C8__001730F8[0];
  v[2] = D_006817C8__001730F8[2];
  f[0x10] = 0;
  func_00457AB0__001730F8(f + 0x30, &D_0062AB78__001730F8, -1);
  func_00457AB0__001730F8(f + 0x40, &D_0062AB90__001730F8, -1);
  f32 rr = (f32)func_0058E6C8__001730F8();
  func_001FF8D8__001730F8(q, f + 0x30, f + 0x40, a, 4, f, f + 0x10, f + 0x20, k, D_0062ABA0__001730F8, rr * D_0062AB9C__001730F8 + k);
  func_00457DD0__001730F8(f + 0x40, 2);
  func_00457DD0__001730F8(f + 0x30, 2);
  vt = *(u8 **)(p + 0x10);
  ((fn_001730F8)*(void **)(vt + 0x3c))(p + *(s16 *)(vt + 0x38), (s32)q, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_001730F8);
#endif

/* m2c --context */
extern "C" s32 * func_001FD8BC__001732BC(void *, s32) __asm__("func_001FD8BC");
extern "C" M2C_UNK D_0062D720__001732BC __asm__("D_0062D720");

extern "C" s32 *func_001732BC(void *arg0, s32 arg1) {
    func_001FD8BC__001732BC(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s8 *, 0xE0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062D720__001732BC;
    M2C_FIELD(arg0, s8 *, 0xE1) = 0;
    M2C_FIELD(arg0, s8 *, 0xE2) = 0;
    return (s32 *) arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 26/26 seeds, cover 1.00 */
/* ghidra */
struct code_00173304 {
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
extern "C" float D_0062ABA4__00173304 __asm__("D_0062ABA4");
extern "C" float D_0062ABA8__00173304 __asm__("D_0062ABA8");
extern "C" float D_0062ABAC__00173304 __asm__("D_0062ABAC");
extern "C" float D_0062ABB0__00173304 __asm__("D_0062ABB0");
extern "C" float D_006817B8__00173304 __asm__("D_006817B8");
extern "C" float D_006817C8__00173304 __asm__("D_006817C8");
extern "C" float D_006817C0__00173304 __asm__("D_006817C0");
extern "C" float D_006817BC__00173304 __asm__("D_006817BC");
extern "C" float D_006817D0__00173304 __asm__("D_006817D0");
extern "C" float D_006817CC__00173304 __asm__("D_006817CC");
extern "C" s32 func_00159BD0__00173304(void *) __asm__("func_00159BD0");
extern "C" s32 func_00159C28__00173304(void *) __asm__("func_00159C28");
extern "C" void func_003FC198__00173304(s32) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__00173304(void *, s32, s32, void *) __asm__("func_003FC2C8");

extern "C" s32 * func_00173304(void *param_1,void *param_2,void *param_3) {
  float fVar1;
  float *pfVar2;
  u32 *puVar3;
  s32 lVar4;
  float fVar5;
  float fVar6;
  u8 _frame[0x100] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_100 = *(float *)(_frame + 0x0);
  float &fStack_fc = *(float *)(_frame + 0x4);
  float &fStack_f8 = *(float *)(_frame + 0x8);
  float &fStack_f0 = *(float *)(_frame + 0x10);
  float &fStack_e8 = *(float *)(_frame + 0x18);
  float &fStack_e0 = *(float *)(_frame + 0x20);
  float &fStack_dc = *(float *)(_frame + 0x24);
  float &fStack_d8 = *(float *)(_frame + 0x28);
  u32 &uStack_b0 = *(u32 *)(_frame + 0x50);
  u32 &uStack_ac = *(u32 *)(_frame + 0x54);
  u32 &uStack_a8 = *(u32 *)(_frame + 0x58);
  float &fStack_a4 = *(float *)(_frame + 0x5C);
  float &fStack_a0 = *(float *)(_frame + 0x60);
  float &fStack_9c = *(float *)(_frame + 0x64);
  float &fStack_98 = *(float *)(_frame + 0x68);
  float &fStack_94 = *(float *)(_frame + 0x6C);
  float &fStack_90 = *(float *)(_frame + 0x70);
  float &fStack_8c = *(float *)(_frame + 0x74);
  float &fStack_88 = *(float *)(_frame + 0x78);
  float &fStack_84 = *(float *)(_frame + 0x7C);
  float &fStack_80 = *(float *)(_frame + 0x80);
  float &fStack_7c = *(float *)(_frame + 0x84);
  float &fStack_78 = *(float *)(_frame + 0x88);
  float &fStack_74 = *(float *)(_frame + 0x8C);
  float &fStack_70 = *(float *)(_frame + 0x90);
  float &fStack_6c = *(float *)(_frame + 0x94);
  u32 &uStack_68 = *(u32 *)(_frame + 0x98);
  u32 &uStack_64 = *(u32 *)(_frame + 0x9C);
  u32 &uStack_60 = *(u32 *)(_frame + 0xA0);
  u32 &uStack_58 = *(u32 *)(_frame + 0xA8);
  u32 &uStack_54 = *(u32 *)(_frame + 0xAC);
  u8 &uStack_50 = *(u8 *)(_frame + 0xB0);
  u8 &uStack_4f = *(u8 *)(_frame + 0xB1);
  u8 &uStack_4e = *(u8 *)(_frame + 0xB2);
  u8 &uStack_4d = *(u8 *)(_frame + 0xB3);
  float &fStack_40 = *(float *)(_frame + 0xC0);
  float &fStack_3c = *(float *)(_frame + 0xC4);
  float &fStack_38 = *(float *)(_frame + 0xC8);
  
  if (*(char *)((int)param_2 + 0xe2) == '\0') {
    lVar4 = func_00159C28__00173304(param_2);
    pfVar2 = (float *)lVar4;
    fStack_e0 = *pfVar2;
    fStack_dc = pfVar2[1];
    fStack_d8 = pfVar2[2];
  }
  else {
    lVar4 = func_00159C28__00173304(param_2);
    pfVar2 = (float *)lVar4;
    fStack_d8 = -pfVar2[2];
    fStack_e0 = -*pfVar2;
    fStack_dc = -pfVar2[1];
  }
  fVar1 = D_0062ABA4__00173304;
  fStack_dc = fStack_dc * D_0062ABA4__00173304;
  fVar6 = *(float *)((int)param_3 + 4);
  fStack_100 = *(float *)param_3 + fStack_e0 * D_0062ABA4__00173304;
  fStack_f8 = *(float *)((int)param_3 + 8) + fStack_d8 * D_0062ABA4__00173304;
  lVar4 = func_00159BD0__00173304(param_2);
  fStack_f0 = fStack_100 - *(float *)lVar4;
  fStack_e8 = fStack_f8 - ((float *)lVar4)[2];
  fVar5 = fStack_e8 * fStack_e8 + fStack_f0 * fStack_f0;
  if (D_0062ABA8__00173304 < fVar5) {
    fVar5 = D_0062ABAC__00173304 / sqrtf(fVar5);
    fStack_e8 = fStack_e8 * fVar5;
    fStack_f0 = fStack_f0 * fVar5;
  }
  fStack_100 = fStack_100 + fStack_f0 * D_0062ABB0__00173304;
  fStack_fc = fVar6 + fStack_dc + D_0062ABB0__00173304 * 0.0f;
  fStack_f8 = fStack_f8 + fStack_e8 * D_0062ABB0__00173304;
  lVar4 = func_00159BD0__00173304(param_2);
  puVar3 = (u32 *)lVar4;
  uStack_b0 = *puVar3;
  uStack_ac = puVar3[1];
  uStack_a8 = puVar3[2];
  fStack_80 = D_006817C8__00173304;
  fStack_7c = D_006817CC__00173304;
  uStack_4e = 0;
  uStack_4d = 0;
  uStack_50 = 0;
  uStack_4f = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_64 = 0;
  fStack_8c = D_006817B8__00173304;
  fStack_88 = D_006817BC__00173304;
  fStack_84 = D_006817C0__00173304;
  fStack_98 = D_006817C8__00173304;
  fStack_94 = D_006817CC__00173304;
  fStack_90 = D_006817D0__00173304;
  fStack_78 = D_006817D0__00173304;
  fStack_74 = D_006817B8__00173304;
  fStack_70 = D_006817BC__00173304;
  fStack_6c = D_006817C0__00173304;
  uStack_60 = 0;
  uStack_68 = 0;
  fStack_a4 = fStack_100;
  fStack_a0 = fStack_fc;
  fStack_9c = fStack_f8;
  lVar4 = func_003FC2C8__00173304(&uStack_b0,1,0,(void *)0x0);
  if (lVar4 != 0) {
    fStack_40 = fStack_8c * fVar1;
    fStack_3c = fStack_88 * fVar1;
    fStack_38 = fStack_84 * fVar1;
    fStack_100 = fStack_98 + fStack_40;
    fStack_fc = fStack_94 + fStack_3c;
    fStack_f8 = fStack_90 + fStack_38;
  }
  *(float *)param_1 = fStack_100;
  *(float *)((int)param_1 + 4) = fStack_fc;
  *(float *)((int)param_1 + 8) = fStack_f8;
  func_003FC198__00173304((s32)(int)&uStack_b0);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_00173304);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_001037B4__0017360C(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void func_00106CC4__0017360C(void *, void *, s32, s32, void *, void *, void *, void *, s32) __asm__("func_00106CC4");
extern "C" f32 *func_00159BD0__0017360C(void *) __asm__("func_00159BD0");
extern "C" f32 *func_00159C28__0017360C(void *) __asm__("func_00159C28");
extern "C" f32 *func_00159CD4__0017360C(void *) __asm__("func_00159CD4");
extern "C" void func_00173304__0017360C(void *, void *, void *) __asm__("func_00173304");
extern "C" void func_001FDACC__0017360C(void *, s32) __asm__("func_001FDACC");
extern "C" s32 func_001FDBB0__0017360C(void *, f32) __asm__("func_001FDBB0");
extern "C" void func_0030AD58__0017360C(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__0017360C(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_003FC198__0017360C(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__0017360C(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" u8 *func_0040FD8C__0017360C(void *) __asm__("func_0040FD8C");
extern "C" u8 D_0062ABB8__0017360C[] __asm__("D_0062ABB8");
extern "C" u8 D_0062ABC8__0017360C[] __asm__("D_0062ABC8");
extern "C" u8 D_0062ABD8__0017360C[] __asm__("D_0062ABD8");
extern "C" u8 D_0062ABE8__0017360C[] __asm__("D_0062ABE8");
extern "C" f32 D_0062ABF4__0017360C __asm__("D_0062ABF4");
extern "C" f32 D_0062ABF8__0017360C __asm__("D_0062ABF8");
extern "C" f32 D_0062ABFC__0017360C __asm__("D_0062ABFC");
extern "C" f32 D_0062AC00__0017360C __asm__("D_0062AC00");
extern "C" f32 D_0062AC04__0017360C __asm__("D_0062AC04");
extern "C" f32 D_0062AC08__0017360C __asm__("D_0062AC08");
extern "C" f32 D_006817B8__0017360C[] __asm__("D_006817B8");
extern "C" f32 D_006817C8__0017360C[] __asm__("D_006817C8");

static inline s32 with_0017360C(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_0017360C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_0017360C(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_0017360C(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_0017360C(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_0017360C(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_0017360C(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_0017360C(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__0017360C(o);
    return *(f32 **)(o + 0x30);
}
struct Ray_0017360C {
    f32 from[3], to[3], hit[3], normal[3], hit2[3], normal2[3];
    s32 a, b, c, d, e, f;
    s8 g[4];
    s32 pad[3];
};
static inline void aim_0017360C(Ray_0017360C *r, f32 *hit, f32 *normal) {
    r->g[0] = 0;
    r->g[1] = 0;
    r->g[2] = 0;
    r->g[3] = 0;
    r->a = 0;
    r->b = 0;
    r->c = 0;
    r->e = 0;
    r->f = 0;
    put_0017360C(r->hit, hit);
    put_0017360C(r->normal, normal);
    put_0017360C(r->hit2, hit);
    put_0017360C(r->normal2, normal);
}
struct Work_0017360C {
    s32 pad0[4];
    f32 d[4], to[4];
    union {
        f32 on[4];
        s32 name[8];
    } a;
    Ray_0017360C ray;
    f32 off[4];
    s32 *list;
};
#define BODY_0017360C mine_0017360C(self, 0x68)
#define ANIM_0017360C (*(s32 *)(self + 0x48))
/* swipes with whichever hand it is on */
static inline void swipe_0017360C(u8 *self, s32 *name, u8 *right, u8 *left, s32 how) {
    u8 *me = mine_0017360C(self, 0x60);
    s32 anim = ANIM_0017360C, key = self[0xE1] != 0 ? 0x209 : 0x205;
    func_003B2608__0017360C(name, self[0xE1] != 0 ? right : left, 1);
    func_00106CC4__0017360C(me, name, anim, key, self + 0x4C, self + 0x54, self + 0x58, self + 0x50, 1);
    func_001FDACC__0017360C(self, how);
}
/* runs at someone and strikes in passing; done when its time is up or they are gone */
extern "C" s32 func_0017360C(u8 *self, f32 dt) {
    Work_0017360C f __attribute__((aligned(16)));
    f32 *wait = (f32 *)(self + 0xDC), *p, *q;
    u8 *o, *me;
    s32 *it, n;

    if (self[0xE0] != 0 && self[0xE1] == 0) {
        f.list = *(s32 **)(self + 0xB4);
        n = 0;
        for (it = (s32 *)*f.list; it != f.list; it = (s32 *)*it) n++;
        if (n != 0) with_0017360C(BODY_0017360C, 0x470, ANIM_0017360C);
    }
    *wait -= dt;
    self[0xCA] = 0;
    if (*wait < 0.0f) *wait = 0.0f;
    self[0xC9] = 0;
    if (self[0xE0] != 0 && with_0017360C(BODY_0017360C, 0x468, ANIM_0017360C) == 0) self[0xC8] = 1;
    o = *(s32 *)(self + 0xD8) != 0 ? func_0040FD8C__0017360C(self + 0xD8) : 0;
    if (o == 0) return 1;
    if (*wait <= 0.0f && (self[0xE0] == 0 || self[0xE1] == 0)) return 1;
    p = place_0017360C(o) + 12;
    sub_0017360C(f.d, p, func_00159BD0__0017360C(self));
    if (self[0xE0] == 0) {
        me = mine_0017360C(self, 0x60);
        func_00173304__0017360C(f.to, self, place_0017360C(o) + 12);
        func_001037B4__0017360C(me, f.to, 1, 1, 0, D_0062ABF4__0017360C);
        if (dot_0017360C(f.d, f.d) < D_0062ABF8__0017360C) {
            self[0xE0] = 1;
            if (0.0f < dot_0017360C(f.d, func_00159C28__0017360C(self))) swipe_0017360C(self, f.a.name, D_0062ABB8__0017360C, D_0062ABC8__0017360C, 0);
            else swipe_0017360C(self, (s32 *)f.to, D_0062ABD8__0017360C, D_0062ABE8__0017360C, 3);
            *wait = D_0062ABFC__0017360C;
        }
    } else {
        p = func_00159BD0__0017360C(self);
        q = func_00159CD4__0017360C(self);
        times_0017360C(f.a.on, q, D_0062AC00__0017360C);
        add_0017360C(f.to, p, f.a.on);
        put_0017360C(f.ray.from, func_00159BD0__0017360C(self));
        put_0017360C(f.ray.to, f.to);
        aim_0017360C(&f.ray, D_006817C8__0017360C, D_006817B8__0017360C);
        if (func_003FC2C8__0017360C(&f.ray, 1, 0, 0) != 0) {           /* stops short of what is in the way */
            times_0017360C(f.off, f.ray.normal, D_0062AC04__0017360C);
            add_0017360C(f.to, f.ray.hit, f.off);
            put_0017360C(f.a.on, f.to);
        }
        func_001037B4__0017360C(mine_0017360C(self, 0x60), f.to, 1, 1, 0, D_0062ABFC__0017360C);
        if (self[0xE1] == 0 && D_0062AC08__0017360C < dot_0017360C(f.d, f.d)) with_0017360C(BODY_0017360C, 0x470, ANIM_0017360C);
        func_003FC198__0017360C(&f.ray);
    }
    return func_001FDBB0__0017360C(self, dt) != 0 && self[0xE0] != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_0017360C);
#endif

extern "C" M2C_UNK func_001FEE54();

extern "C" void func_00173C7C(void) {
    func_001FEE54();
}

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062ABD8);

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062ABE8);

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062ABF4);

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062ABF8);

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062ABFC);

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062AC00);

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062AC04);

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062AC08);

#ifdef NON_MATCHING
/* equivalent: eq 75/75 seeds, cover 0.98 */
extern "C" M2C_UNK func_001037B4__00173C98(void **, void *, M2C_UNK, M2C_UNK, M2C_UNK, f32) __asm__("func_001037B4");
extern "C" M2C_UNK func_0012AAD0__00173C98(s32, M2C_UNK, f32, f32, f32, f32, f32, f32, f32) __asm__("func_0012AAD0");
extern "C" M2C_UNK func_00173304__00173C98(void *, void *, s32) __asm__("func_00173304");
extern "C" M2C_UNK func_001C0AB0__00173C98(void *) __asm__("func_001C0AB0");
extern "C" M2C_UNK func_001FD9F8__00173C98(void *) __asm__("func_001FD9F8");
extern "C" M2C_UNK func_0030AD58__00173C98(void *) __asm__("func_0030AD58");
extern "C" void *func_0040FD8C__00173C98(void *) __asm__("func_0040FD8C");

extern "C" void func_00173C98(void *arg0) {
    s64 sp[2];
    M2C_UNK (*temp_6)(void *, s32);
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    void **temp_16;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void **temp_2_6;
    void **temp_2_7;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_17;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_5;
    void *var_19;

    M2C_FIELD(arg0, s8 *, 0xE0) = 0;
    if (M2C_FIELD(arg0, s32 *, 0xD8) != 0) {
        var_19 = func_0040FD8C__00173C98(arg0 + 0xD8);
    } else {
        var_19 = NULL;
    }
    if (var_19 != NULL) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_16 = M2C_FIELD(temp_3, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
        if (M2C_FIELD(var_19, s32 *, 8) & 0x10000000) {
            func_0030AD58__00173C98(var_19);
        }
        func_00173304__00173C98(sp, arg0, M2C_FIELD(var_19, s32 *, 0x30) + 0x30);
        func_001037B4__00173C98(temp_16, sp, 1, 1, 0, 1.0f);
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3_2, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
        temp_3_3 = *temp_2;
        temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, s32), 0x254);
        temp_6((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x250), M2C_FIELD(var_19, s32 *, 0x38));
    }
    M2C_FIELD(arg0, s8 *, 0xCB) = 0;
    M2C_FIELD(arg0, s8 *, 0xC8) = 0;
    M2C_FIELD(arg0, s8 *, 0xC9) = 0;
    func_001FD9F8__00173C98(arg0);
    M2C_FIELD(arg0, f32 *, 0xA4) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0xA0) = 3;
    M2C_FIELD(arg0, f32 *, 0xA8) = 1.0f;
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0x48) = 7;
    temp_2_2 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
    M2C_FIELD(temp_2_2, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x68) & 0xFF7FFFFF);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
    M2C_FIELD(temp_2_3, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x68) & 0xFDFFFFFF);
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_6, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68));
    M2C_FIELD(temp_2_4, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0x68) & 0xFEFFFFFF);
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_5 = M2C_FIELD(temp_3_7, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x60));
    M2C_FIELD(temp_2_5, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_5, s32 *, 0x18) | 0x40000);
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_6 = M2C_FIELD(temp_5, void **(**)(void *, void *), 0x64)((void *)arg0 + M2C_FIELD(temp_5, s16 *, 0x60), temp_5);
    temp_3_8 = *temp_2_6;
    temp_6_2 = M2C_FIELD(temp_3_8, M2C_UNK (**)(void *, M2C_UNK), 0x18C);
    temp_6_2((void *)temp_2_6 + M2C_FIELD(temp_3_8, s16 *, 0x188), 1);
    temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_7 = M2C_FIELD(temp_3_9, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x68));
    temp_3_10 = *temp_2_7;
    temp_5_2 = M2C_FIELD(temp_3_10, s32 (**)(void *, M2C_UNK), 0x1C);
    if (temp_5_2((void *)temp_2_7 + M2C_FIELD(temp_3_10, s16 *, 0x18), temp_5_2) != 0) {
        temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
        func_0012AAD0__00173C98(M2C_FIELD(M2C_FIELD(temp_3_11, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x60)), s32 *, 0x38), 0x10, 1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
    }
    if (var_19 != NULL) {
        temp_3_12 = M2C_FIELD(var_19, void **, 0);
        if (M2C_FIELD(temp_3_12, s32 (**)(void *), 0x20C)((void *)var_19 + M2C_FIELD(temp_3_12, s16 *, 0x208)) != 0) {
            temp_3_13 = M2C_FIELD(var_19, void **, 0);
            temp_16_2 = M2C_FIELD(arg0, void **, 0x10);
            temp_16_3 = temp_16_2 + 0xC0;
            temp_17 = (void *)arg0 + M2C_FIELD(temp_16_2, s16 *, 0xC0);
            M2C_FIELD(temp_16_3, M2C_UNK (**)(void *, s32), 4)(temp_17, M2C_FIELD(temp_3_13, s32 (**)(void *), 0x214)((void *)var_19 + M2C_FIELD(temp_3_13, s16 *, 0x210)));
        }
    }
    func_001C0AB0__00173C98(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_00173C98);
#endif
