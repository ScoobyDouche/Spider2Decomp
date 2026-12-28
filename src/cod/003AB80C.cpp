#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 419/419 seeds, cover 0.99; arm 24/24 states, cover 0.68 (drafted by LLM) */
extern "C" void func_0030AD58__003AB80C(void *) __asm__("func_0030AD58");
extern "C" u8 *func_003244C0__003AB80C(void *, void *, s32) __asm__("func_003244C0");
extern "C" void *func_00328DC0__003AB80C(void *, s32, s32) __asm__("func_00328DC0");
extern "C" void func_003ABC8C__003AB80C(void *, f32) __asm__("func_003ABC8C");
extern "C" void func_003B239C__003AB80C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__003AB80C(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_004008C0__003AB80C(void *, f32) __asm__("func_004008C0");
extern "C" f32 *func_00421BDC__003AB80C(void *, void *, s32) __asm__("func_00421BDC");
extern "C" s32 func_00457AB0__003AB80C(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__003AB80C(void *, s32) __asm__("func_00457DD0");
extern "C" u8 D_005E2828__003AB80C[] __asm__("D_005E2828");
extern "C" u8 D_00659C18__003AB80C[] __asm__("D_00659C18");
extern "C" u8 D_0065A840__003AB80C[] __asm__("D_0065A840");
extern "C" u8 D_0065A850__003AB80C[] __asm__("D_0065A850");
extern "C" u8 D_0065A860__003AB80C[] __asm__("D_0065A860");
extern "C" u8 D_0065A868__003AB80C[] __asm__("D_0065A868");
extern "C" u8 D_0065A86C__003AB80C[] __asm__("D_0065A86C");
extern "C" u8 D_0065A870__003AB80C[] __asm__("D_0065A870");
extern "C" u8 D_0065A874__003AB80C[] __asm__("D_0065A874");
extern "C" u8 D_0065A878__003AB80C[] __asm__("D_0065A878");
extern "C" u8 D_00685C10__003AB80C[] __asm__("D_00685C10");

extern "C" void func_003AB80C(u8 *a0, f32 a1) {
    u64 sp_buf[10];
    u8 *sp = (u8 *)sp_buf;
    void *obj;
    f32 t;
    s32 i;
    void *sub;

    func_003B239C__003AB80C(sp);
    func_003B2608__003AB80C(sp, D_0065A840__003AB80C, 0x2C);
    obj = func_00328DC0__003AB80C(sp, 0x1F, 1);

    *(f32 *)(sp + 0x0) = -*(f32 *)(D_00685C10__003AB80C + 0x0);
    *(f32 *)(sp + 0x8) = -*(f32 *)(D_00685C10__003AB80C + 0x8);
    *(f32 *)(sp + 0x4) = -*(f32 *)(D_00685C10__003AB80C + 0x4);

    if (obj != 0) {
        f32 tod;
        u8 *name;
        u8 *node;
        u8 *mat;
        f32 x;
        f32 y;
        f32 z;
        f32 lenSq;

        func_00457AB0__003AB80C(sp + 0x10, D_00659C18__003AB80C, -1);
        tod = *func_00421BDC__003AB80C(sp + 0x10, 0, 0);
        func_00457DD0__003AB80C(sp + 0x10, 2);

        tod = tod * *(f32 *)D_0065A868__003AB80C;
        if (tod > *(f32 *)D_0065A86C__003AB80C || tod < *(f32 *)D_0065A870__003AB80C) {
            name = D_0065A860__003AB80C;
        } else {
            name = D_0065A850__003AB80C;
        }

        func_003B239C__003AB80C(sp + 0x20);
        func_003B2608__003AB80C(sp + 0x20, name, 0x2C);
        node = func_003244C0__003AB80C(obj, sp + 0x20, 1);

        if ((*(u32 *)(node + 0x8) & 0x10000000) != 0) {
            func_0030AD58__003AB80C(node);
        }
        mat = *(u8 **)(node + 0x30);

        x = -*(f32 *)(mat + 0x30);
        y = -*(f32 *)(mat + 0x34);
        z = -*(f32 *)(mat + 0x38);
        *(f32 *)(sp + 0x0) = x;
        *(f32 *)(sp + 0x10) = x;
        *(f32 *)(sp + 0x8) = z;
        *(f32 *)(sp + 0x4) = y;
        *(f32 *)(sp + 0x14) = y;
        *(f32 *)(sp + 0x18) = z;

        lenSq = x * x + y * y + z * z;
        if (*(f32 *)D_0065A874__003AB80C < lenSq) {
            f32 invLen = EE_DIV(*(f32 *)D_0065A878__003AB80C, EE_SQRT(lenSq));
            *(f32 *)(sp + 0x8) = z * invLen;
            *(f32 *)(sp + 0x0) = x * invLen;
            *(f32 *)(sp + 0x4) = y * invLen;
        }
    }

    *(f32 *)(a0 + 0x10) = *(f32 *)(sp + 0x0);
    *(f32 *)(a0 + 0x14) = *(f32 *)(sp + 0x4);
    *(f32 *)(a0 + 0x18) = *(f32 *)(sp + 0x8);
    *(f32 *)(a0 + 0x1C) = *(f32 *)(sp + 0xC);

    func_00457AB0__003AB80C(sp + 0x10, D_00659C18__003AB80C, -1);
    t = *func_00421BDC__003AB80C(sp + 0x10, 0, 0);
    func_00457DD0__003AB80C(sp + 0x10, 2);

    t = t * *(f32 *)D_0065A868__003AB80C;
    for (i = 0; i < 10; i++) {
        if (t < *(f32 *)(D_005E2828__003AB80C + i * 0x14)) {
            break;
        }
    }

    if (i == 0) {
        *(f32 *)(a0 + 0x20) = *(f32 *)(D_005E2828__003AB80C + 0x4);
        *(f32 *)(a0 + 0x24) = *(f32 *)(D_005E2828__003AB80C + 0x8);
        *(f32 *)(a0 + 0x28) = *(f32 *)(D_005E2828__003AB80C + 0xC);
        *(f32 *)(a0 + 0x2C) = *(f32 *)(D_005E2828__003AB80C + 0x10);
    } else if (i == 10) {
        u8 *entry = D_005E2828__003AB80C + (i - 1) * 0x14 + 0x4;
        *(f32 *)(a0 + 0x20) = *(f32 *)(entry + 0x0);
        *(f32 *)(a0 + 0x24) = *(f32 *)(entry + 0x4);
        *(f32 *)(a0 + 0x28) = *(f32 *)(entry + 0x8);
        *(f32 *)(a0 + 0x2C) = *(f32 *)(entry + 0xC);
    } else {
        u8 *prev = D_005E2828__003AB80C + (i - 1) * 0x14;
        u8 *curr = D_005E2828__003AB80C + i * 0x14;
        f32 t0 = *(f32 *)(prev + 0x0);
        f32 dt = t - t0;
        f32 span = *(f32 *)(curr + 0x0) - t0;
        f32 c0 = *(f32 *)(prev + 0x4);
        f32 c1 = *(f32 *)(prev + 0x8);
        f32 c2 = *(f32 *)(prev + 0xC);
        f32 c3 = *(f32 *)(prev + 0x10);

        *(f32 *)(a0 + 0x20) = EE_DIV((*(f32 *)(curr + 0x4) - c0) * dt, span) + c0;
        *(f32 *)(a0 + 0x2C) = EE_DIV((*(f32 *)(curr + 0x10) - c3) * dt, span) + c3;
        *(f32 *)(a0 + 0x24) = EE_DIV((*(f32 *)(curr + 0x8) - c1) * dt, span) + c1;
        *(f32 *)(a0 + 0x28) = EE_DIV((*(f32 *)(curr + 0xC) - c2) * dt, span) + c2;
    }

    sub = *(void **)(a0 + 0x94);
    if (sub != 0) {
        func_004008C0__003AB80C(sub, a1);
    }
    func_003ABC8C__003AB80C(a0, a1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003AB80C);
#endif

/* m2c --context */
extern "C" M2C_UNK func_0030AD58__003ABC8C(void *) __asm__("func_0030AD58");
extern "C" void *D_005E2710__003ABC8C __asm__("D_005E2710");

struct func_003ABC8C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
extern "C" void func_003ABC8C(void *arg0) {
    void *temp_16;
    void *temp_5;

    if (M2C_FIELD(arg0, s32 *, 0x70) == 2) {
        temp_16 = M2C_FIELD(D_005E2710__003ABC8C, void **, 0x1C8);
        temp_5 = M2C_FIELD(temp_16, void **, 0);
        ((func_003ABC8C_V1 *)temp_16)->f();
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__003ABC8C(temp_16);
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 135/135 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" s32 func_0058B900__003ABCF4(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__003ABCF4(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__003ABCF4(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__003ABCF4(void *) __asm__("func_0058F980");
extern "C" void *func_0051E42C__003ABCF4(void *, s32) __asm__("func_0051E42C");
extern "C" void func_00457AB0__003ABCF4(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457A7C__003ABCF4(void *) __asm__("func_00457A7C");
extern "C" void func_00446A60__003ABCF4(void *, void *) __asm__("func_00446A60");
extern "C" void func_00457DD0__003ABCF4(void *, s32) __asm__("func_00457DD0");
extern "C" void *func_003C7EA0__003ABCF4(s32) __asm__("func_003C7EA0");
extern "C" void *func_003FF740__003ABCF4(void *, void *) __asm__("func_003FF740");
extern "C" s8 D_0065A880__003ABCF4[] __asm__("D_0065A880");

extern "C" void func_003ABCF4(u8 *a0, void *a1) {
    u8 buf[0x20];
    u8 s[3][0xC];
    if (*(void **)(a0 + 0x5C) == 0) {
        for (s32 k = 0; k < 0x20; k++) {
            buf[k] = 0;
        }
        u32 h = 0;
        s8 *p = D_0065A880__003ABCF4;
        while (*p != 0) {
            u32 rot = (h << 5) | (h >> 27);
            s32 ch;
            if (func_0058B900__003ABCF4(*p) != 0) {
                ch = func_0058B948__003ABCF4(*p);
            } else {
                ch = *p;
            }
            h = rot ^ (u32)ch;
            *(u32 *)buf = h;
            p++;
        }
        func_0058C688__003ABCF4(buf + 4, D_0065A880__003ABCF4, 0x1B);
        func_0058F980__003ABCF4(buf + 4);
        *(void **)(a0 + 0x5C) = func_0051E42C__003ABCF4(buf, 1);
    }
    if (*(void **)(a0 + 0x94) == 0) {
        func_00457AB0__003ABCF4(buf, a1, -1);
        func_00457A7C__003ABCF4(s[0]);
        func_00457A7C__003ABCF4(s[1]);
        func_00457A7C__003ABCF4(s[2]);
        func_00446A60__003ABCF4(s[0], buf);
        func_00457DD0__003ABCF4(buf, 2);
        void *mem = func_003C7EA0__003ABCF4(8);
        *(void **)(a0 + 0x94) = func_003FF740__003ABCF4(mem, *(void **)(s[1]));
        func_00457DD0__003ABCF4(s[2], 2);
        func_00457DD0__003ABCF4(s[1], 2);
        func_00457DD0__003ABCF4(s[0], 2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003ABCF4);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065A880);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *D_005E5440__003ABE8C __asm__("D_005E5440");
extern "C" f32 D_0065A890__003ABE8C __asm__("D_0065A890");
extern "C" f32 D_0065A894__003ABE8C __asm__("D_0065A894");
extern "C" f32 D_0065A898__003ABE8C __asm__("D_0065A898");
extern "C" f32 D_0065A89C__003ABE8C __asm__("D_0065A89C");
extern "C" f32 D_0065A8A0__003ABE8C __asm__("D_0065A8A0");
extern "C" f32 D_0065A8A4__003ABE8C __asm__("D_0065A8A4");
extern "C" s32 func_003D3F78__003ABE8C(void *) __asm__("func_003D3F78");
extern "C" s32 func_00433940__003ABE8C(void *, void *, void *, f32, f32, f32, f32) __asm__("func_00433940");

extern "C" s32 func_003ABE8C(void *arg0, void *arg1, f32 height, f32 radius)
{
    f32 frame[56];
    u8 *out = (u8 *)arg0;
    u8 *dir = (u8 *)arg1;
    u8 *base;
    u8 *list;
    u8 *origin;
    u8 *point;
    u8 *dst;
    u32 i;
    f32 scale;
    f32 quarter;
    f32 limit;
    f32 x;
    f32 y;
    f32 z;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dot;
    f32 length;
    f32 inv;

    scale = D_0065A890__003ABE8C;
    quarter = D_0065A894__003ABE8C;
    z = *(f32 *)(dir + 0x08) * scale;
    x = *(f32 *)(dir + 0x00) * scale;
    y = *(f32 *)(dir + 0x04) * scale;
    base = D_005E5440__003ABE8C;
    list = base + 0x178;
    origin = base + 0x17C;

    frame[2] = z;
    frame[0] = x;
    frame[1] = y;

    dst = out + 4 + (*(u32 *)out << 3);
    frame[8] = *(f32 *)(origin + 0x00);
    frame[9] = *(f32 *)(origin + 0x08);
    frame[12] = x;
    frame[13] = z;
    frame[4] = frame[8] + x;
    frame[5] = frame[9] + z;
    *(f32 *)(dst + 0x04) = frame[5];
    *(f32 *)(dst + 0x00) = frame[4];

    limit = height + D_0065A898__003ABE8C;
    *(u32 *)out = *(u32 *)out + 1;

    z = *(f32 *)(base + 0x190) + *(f32 *)(base + 0x19C);
    x = *(f32 *)(base + 0x188) + *(f32 *)(base + 0x194);
    y = *(f32 *)(base + 0x18C) + *(f32 *)(base + 0x198);
    frame[34] = z;
    frame[32] = x;
    frame[33] = y;

    x = x + *(f32 *)(base + 0x1A0);
    y = y + *(f32 *)(base + 0x1A4);
    z = z + *(f32 *)(base + 0x1A8);
    frame[28] = x;
    frame[29] = y;
    frame[30] = z;

    z = z + *(f32 *)(base + 0x1B4);
    x = x + *(f32 *)(base + 0x1AC);
    y = y + *(f32 *)(base + 0x1B0);
    frame[26] = z;
    frame[24] = x;
    frame[25] = y;
    frame[22] = z * quarter;
    frame[20] = x * quarter;
    frame[21] = y * quarter;

    y = *(f32 *)(origin + 0x04);
    if (y < limit) {
        height = y - D_0065A89C__003ABE8C;
    }

    i = 1;
    if (*(u32 *)list != 0) {
        do {
            if (i < *(u32 *)list) {
                point = list + 4 + i * 12;
                frame[24] = *(f32 *)(point + 0x00);
                frame[25] = *(f32 *)(point + 0x04);
                frame[26] = *(f32 *)(point + 0x08);
            } else {
                frame[24] = frame[20];
                frame[25] = frame[21];
                frame[26] = frame[22];
            }

            if (func_00433940__003ABE8C(origin, frame + 24, frame + 4,
                              0.0f, D_0065A8A0__003ABE8C, 0.0f, height)) {
                x = frame[4];
                y = frame[5];
                z = frame[6];

                dx = x - *(f32 *)(origin + 0x00);
                dy = y - *(f32 *)(origin + 0x04);
                dz = z - *(f32 *)(origin + 0x08);
                frame[28] = dx;
                frame[29] = dy;
                frame[30] = dz;

                frame[36] = frame[24] - *(f32 *)(origin + 0x00);
                frame[37] = frame[25] - *(f32 *)(origin + 0x04);
                frame[38] = frame[26] - *(f32 *)(origin + 0x08);

                dot = dx * frame[36] + dy * frame[37] + dz * frame[38];
                if (!(dot < 0.0f)) {
                    dx = x - *(f32 *)(origin + 0x00);
                    dz = z - *(f32 *)(origin + 0x08);
                    dy = y - *(f32 *)(origin + 0x04);
                    frame[28] = dx;
                    frame[30] = dz;
                    length = EE_SQRT(dx * dx + dz * dz);
                    frame[29] = dy;

                    if (length < radius) {
                        dst = out + 4 + (*(u32 *)out << 3);
                        frame[32] = x;
                        frame[33] = z;
                        *(f32 *)(dst + 0x04) = z;
                        *(f32 *)(dst + 0x00) = x;
                        goto append;
                    }
                }
            }

            frame[40] = frame[24];
            frame[41] = frame[26];
            x = *(f32 *)(origin + 0x00);
            z = *(f32 *)(origin + 0x08);
            dx = frame[40] - x;
            dz = frame[41] - z;
            frame[44] = x;
            frame[45] = z;
            frame[32] = dx;
            length = EE_SQRT(dx * dx + dz * dz);
            frame[33] = dz;

            if (D_0065A8A4__003ABE8C < length) {
                dst = out + 4 + (*(u32 *)out << 3);
                inv = EE_DIV(D_0065A8A0__003ABE8C, length);
                dz = dz * inv;
                dx = dx * inv;
                frame[33] = dz;
                frame[32] = dx;

                dz = radius * dz;
                dx = radius * dx;
                z = *(f32 *)(origin + 0x08);
                x = *(f32 *)(origin + 0x00);
                frame[48] = x;
                frame[49] = z;
                frame[52] = dx;
                frame[53] = dz;
                frame[40] = x + dx;
                frame[41] = z + dz;
                *(f32 *)(dst + 0x00) = frame[40];
                *(f32 *)(dst + 0x04) = frame[41];

            append:
                *(u32 *)out = *(u32 *)out + 1;
            }

            ++i;
        } while (i <= *(u32 *)list);
    }

    return func_003D3F78__003ABE8C(out);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003ABE8C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *D_005E5440__003AC2D0 __asm__("D_005E5440");
extern "C" s32 D_005E2800__003AC2D0 __asm__("D_005E2800");
extern "C" f32 D_0065A8A8__003AC2D0 __asm__("D_0065A8A8");
extern "C" f32 D_0065A8AC__003AC2D0 __asm__("D_0065A8AC");

extern "C" void func_0030AD58__003AC2D0(void *) __asm__("func_0030AD58");
extern "C" void func_003AC8E0__003AC2D0(void *, void *, f32) __asm__("func_003AC8E0");
extern "C" void func_003D3250__003AC2D0(void *, void *) __asm__("func_003D3250");
extern "C" s32 func_003D326C__003AC2D0(void *, void *) __asm__("func_003D326C");

extern "C" void func_003AC2D0(void *arg0, void *arg1)
{
    f32 temp[8];
    u8 *self = (u8 *)arg0;
    u8 *obj = (u8 *)arg1;
    u8 *context = D_005E5440__003AC2D0 + 0x104;

    if (*(s32 *)(obj + 0x08) & 0x10000000) {
        func_0030AD58__003AC2D0(obj);
    }

    u8 *pos = *(u8 **)(obj + 0x30) + 0x30;
    u8 *end = *(u8 **)(self + 0x34);
    u8 *it = *(u8 **)(self + 0x30);

    while (it != end) {
        u8 *group = *(u8 **)it;
        u8 *next = it + 0x14;
        s32 i = ((s32)(*(u32 *)(group + 0x20) -
                        *(u32 *)(group + 0x1C)) >> 2) - 1;

        if (i >= 0) {
            f32 limit = D_0065A8A8__003AC2D0;

            for (; i >= 0; --i) {
                s32 offset = i << 2;
                u8 *entry = *(u8 **)(*(u8 **)(group + 0x1C) + offset);

                if (entry == 0) {
                    continue;
                }

                u8 *center = entry + 0x20;
                f32 dx = *(f32 *)(center + 0x00) - *(f32 *)(pos + 0x00);
                f32 dz = *(f32 *)(center + 0x08) - *(f32 *)(pos + 0x08);
                f32 dy = *(f32 *)(center + 0x04) - *(f32 *)(pos + 0x04);
                f32 radius = *(f32 *)(entry + 0x30);

                temp[0] = dx;
                temp[2] = dz;
                f32 dist = EE_SQRT(dx * dx + dz * dz) - radius;
                temp[1] = dy;

                if (dist * dist < limit) {
                    if (!(D_005E2800__003AC2D0 & 2)) {
                        temp[4] = *(f32 *)(center + 0x00);
                        temp[5] = *(f32 *)(center + 0x04);
                        temp[6] = *(f32 *)(center + 0x08);
                        temp[7] = radius;
                        func_003D3250__003AC2D0(temp + 4, center);

                        if (func_003D326C__003AC2D0(context, temp + 4) != 1) {
                            continue;
                        }
                    }

                    func_003AC8E0__003AC2D0(self,
                        *(u8 **)(*(u8 **)(group + 0x1C) + offset),
                        D_0065A8AC__003AC2D0);
                }
            }
        }

        it = next;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003AC2D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
struct Unaligned32 {
    s32 v;
} __attribute__((packed));

struct Frame_003AC4AC {
    u8 buf[0x80];
    u8 obj[0xC0];
    f32 f140;
    f32 f144;
    f32 f148;
    f32 f14C;
    f32 f150;
};

extern "C" s32 D_005E27C4__003AC4AC __asm__("D_005E27C4");
extern "C" u8 *D_005E2710__003AC4AC __asm__("D_005E2710");
extern "C" u8 *D_005E5440__003AC4AC __asm__("D_005E5440");
extern "C" s32 D_005E4FF0__003AC4AC __asm__("D_005E4FF0");
extern "C" f32 D_0065A8B0__003AC4AC[] __asm__("D_0065A8B0");
extern "C" f32 D_0065A8B4__003AC4AC[] __asm__("D_0065A8B4");
extern "C" f32 D_0065A8B8__003AC4AC[] __asm__("D_0065A8B8");
extern "C" f32 D_0065A8BC__003AC4AC[] __asm__("D_0065A8BC");
extern "C" f32 D_0065A8C0__003AC4AC[] __asm__("D_0065A8C0");

extern "C" void func_0030AD58__003AC4AC(void *) __asm__("func_0030AD58");
extern "C" u8 *func_003108AC__003AC4AC(u8 *) __asm__("func_003108AC");
extern "C" u8 *func_003A9CB8__003AC4AC(void *) __asm__("func_003A9CB8");
extern "C" void func_003ABE8C__003AC4AC(void *, void *, f32, f32) __asm__("func_003ABE8C");
extern "C" void func_003D52E0__003AC4AC(s32, void *, void *) __asm__("func_003D52E0");
extern "C" s32 func_003D9280__003AC4AC(void *) __asm__("func_003D9280");
extern "C" void func_003E0E78__003AC4AC(void *, void *, void *, void *, f32) __asm__("func_003E0E78");
extern "C" void func_003E11C8__003AC4AC(void *, s32) __asm__("func_003E11C8");
extern "C" void func_003E16A8__003AC4AC(void *) __asm__("func_003E16A8");
extern "C" void func_003E1AA0__003AC4AC(void) __asm__("func_003E1AA0");
extern "C" void func_003E1ABC__003AC4AC(s32, s32, s32) __asm__("func_003E1ABC");
extern "C" void func_003E1DA0__003AC4AC(s32) __asm__("func_003E1DA0");
extern "C" f32 func_003FBF60__003AC4AC(void *) __asm__("func_003FBF60");

extern "C" void func_003AC4AC(void *arg0, void *arg1)
{
    u8 *self = (u8 *)arg0;
    u8 *cam = (u8 *)arg1;
    Frame_003AC4AC fr;

    if (D_005E27C4__003AC4AC == 0) {
        return;
    }
    if (*(s32 *)(cam + 8) & 0x10000000) {
        func_0030AD58__003AC4AC(cam);
    }

    u8 *camData = *(u8 **)(cam + 0x30);
    u8 *mgr = D_005E2710__003AC4AC;
    u8 *other = D_005E5440__003AC4AC;
    u8 *pos = camData + 0x30;
    u8 *handle = *(u8 **)(mgr + 0x1C8);
    u8 *target = 0;
    u8 *light = other + 0x104;
    if (handle != 0) {
        target = func_003108AC__003AC4AC(handle);
    }

    f32 height = 0.0f;
    if (target != 0) {
        height = func_003FBF60__003AC4AC(target);
    }

    fr.f140 = 0.0f;
    u8 *node = func_003A9CB8__003AC4AC(D_005E2710__003AC4AC);
    if (*(s32 *)(node + 8) & 0x10000000) {
        func_0030AD58__003AC4AC(node);
    }

    f32 *p;
    fr.f144 = *(f32 *)(*(u8 **)(node + 0x30) + 0x34) - height;
    p = &fr.f140;
    if (fr.f140 < fr.f144) {
        p = &fr.f144;
    }

    f32 v = *p;
    f32 k = D_0065A8B4__003AC4AC[0];
    f32 c = D_0065A8B0__003AC4AC[0];
    fr.f150 = 0.0f;
    f32 one = D_0065A8B8__003AC4AC[0];
    f32 dist = EE_SQRT(v * v + c);
    fr.f148 = one;
    fr.f14C = v * k;
    p = &fr.f148;
    if (fr.f14C < one) {
        p = &fr.f14C;
    }
    f32 *q = &fr.f150;
    if (0.0f < *p) {
        q = p;
    }
    f32 scale = *q * D_0065A8BC__003AC4AC[0] + one;

    u8 *list = self + 0x30;
    *(s32 *)fr.buf = 0;

    if (*(s32 *)(cam + 8) & 0x10000000) {
        func_0030AD58__003AC4AC(cam);
    }
    func_003ABE8C__003AC4AC(fr.buf, *(u8 **)(cam + 0x30) + 0x20, height, dist);

    u8 *end = *(u8 **)(list + 4);
    func_003E1AA0__003AC4AC();
    u8 *it = *(u8 **)(self + 0x30);

    for (; it != end; it += 0x14) {
        u8 *ent = *(u8 **)it;
        if (!((*(u16 *)(ent + 0x60) >> 3) & 1)) {
            continue;
        }
        if (*(u8 **)(ent + 0xA8) == 0) {
            continue;
        }
        if (target != 0) {
            f32 h = func_003FBF60__003AC4AC(ent);
            f32 limit = func_003FBF60__003AC4AC(target) + D_0065A8C0__003AC4AC[0];
            if (limit < h) {
                continue;
            }
        }
        D_005E4FF0__003AC4AC = D_005E4FF0__003AC4AC + 1;
        func_003E0E78__003AC4AC(fr.obj, ent, light, pos, scale);
        u8 *model = *(u8 **)(ent + 0xA8);
        s32 id = ((Unaligned32 *)(model + 8))->v;
        s32 r = func_003D9280__003AC4AC(model);
        func_003E1ABC__003AC4AC(id, r, *(s32 *)(ent + 0xAC));
        func_003D52E0__003AC4AC(((Unaligned32 *)*(u8 **)(ent + 0xA8))->v, fr.buf, fr.obj);
        func_003E16A8__003AC4AC(fr.obj);
        func_003E1DA0__003AC4AC(*(s32 *)(ent + 0xAC));
        func_003E11C8__003AC4AC(fr.obj, 2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003AC4AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.75 */
extern "C" M2C_UNK func_003AC2D0__003AC7EC(void *, s32) __asm__("func_003AC2D0");
extern "C" M2C_UNK func_003AC4AC__003AC7EC(void *, s32, void *) __asm__("func_003AC4AC");
extern "C" M2C_UNK func_003AF774__003AC7EC(void *, s32) __asm__("func_003AF774");
extern "C" M2C_UNK func_003FFBFC__003AC7EC(s32, M2C_UNK *) __asm__("func_003FFBFC");
extern "C" M2C_UNK D_005E20A8__003AC7EC __asm__("D_005E20A8");

extern "C" void func_003AC7EC(void *arg0, s32 arg1) {
    s32 var_4;
    s32 var_4_2;
    void *temp_3;
    void *temp_6;

    temp_3 = M2C_FIELD(M2C_FIELD(&D_005E20A8__003AC7EC, void **, 0x18), void **, 0x50);
    var_4 = 0;
    if ((M2C_FIELD(temp_3, s8 *, 0x4FF9) != 0) || (M2C_FIELD(temp_3, s8 *, 0x4FF8) != 0)) {
        var_4 = 1;
    }
    if (var_4 == 0) {
        func_003FFBFC__003AC7EC(M2C_FIELD(arg0, s32 *, 0x94), &D_005E20A8__003AC7EC);
    }
    func_003AC2D0__003AC7EC(arg0, arg1);
    temp_6 = M2C_FIELD(M2C_FIELD(&D_005E20A8__003AC7EC, void **, 0x18), void **, 0x50);
    var_4_2 = 0;
    if ((M2C_FIELD(temp_6, s8 *, 0x4FF9) != 0) || (M2C_FIELD(temp_6, s8 *, 0x4FF8) != 0)) {
        var_4_2 = 1;
    }
    if ((var_4_2 == 0) || ((M2C_FIELD(temp_6, s8 *, 0x4FF8) != 0) && (M2C_FIELD(temp_6, s8 *, 0x4FF9) == 0) && (M2C_FIELD(temp_6, f32 *, 0x4EEC) < 1.0f))) {
        func_003AC4AC__003AC7EC(arg0, arg1, temp_6);
    }
    func_003AF774__003AC7EC(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003AC7EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.65 */
/* ghidra */
typedef void code_003AC8E0(...);
extern "C" float * D_00612008__003AC8E0 __asm__("D_00612008");
extern "C" int D_00611F74__003AC8E0 __asm__("D_00611F74");
extern "C" float D_0065A8C8__003AC8E0 __asm__("D_0065A8C8");
extern "C" u32 D_00611F78__003AC8E0 __asm__("D_00611F78");
extern "C" u32 D_00685C40__003AC8E0 __asm__("D_00685C40");
extern "C" void func_0051F324__003AC8E0(void *, void *, void *, void *) __asm__("func_0051F324");

extern "C" void func_003AC8E0(s32 param_1, void *param_2, float param_3) {
    u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
    u32 *pass = (u32 *)_frame;
    u8 **list = (u8 **)(_frame + 0x30);

    if (param_2 != 0) {
        int top = (int)D_00612008__003AC8E0;
        int n = D_00611F74__003AC8E0;
        *(u32 *)((int)param_2 + 4) = (*(u32 *)((int)param_2 + 4) & 0xFFFFFF) | 0x2000000;
        u8 *l = (u8 *)((top + 7) & ~7);
        *list = l;
        D_00612008__003AC8E0 = (float *)(l + (n + 2) * 4);
        *(s64 *)l = 0;                              /* 64 mask bits */
        pass[0] = 0x40;
        if (param_3 != 1.0f) {
            float *v = (float *)(((int)D_00612008__003AC8E0 + 0xF) & ~0xF);
            D_00612008__003AC8E0 = v + 4;
            if (v != 0) {
                v[3] = param_3;
                v[0] = param_3;
                v[1] = param_3;
                v[2] = param_3;
            }
            u32 bit = D_00611F78__003AC8E0;
            *(s64 *)*list |= (s64)(s32)(1 << (bit & 0x1F));
            *(float **)(*list + bit * 4 + 8) = v;
        }
        func_0051F324__003AC8E0(param_2, &D_00685C40__003AC8E0, pass, list);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003AC8E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0030AD58__003AC9E4(void *) __asm__("func_0030AD58");
extern "C" void func_003D3510__003AC9E4(void) __asm__("func_003D3510");
extern "C" void func_003D5550__003AC9E4(s32, void *, void *, f32) __asm__("func_003D5550");
extern "C" s32 func_003D7908__003AC9E4(void *, void *, void *, f32) __asm__("func_003D7908");
extern "C" void func_003D8F14__003AC9E4(void *, s32) __asm__("func_003D8F14");
extern "C" f32 func_003ED964__003AC9E4(void *) __asm__("func_003ED964");
extern "C" f32 func_003FBF60__003AC9E4(void *) __asm__("func_003FBF60");
extern "C" u8 D_0065C618__003AC9E4[] __asm__("D_0065C618");
extern "C" s32 D_005E4FF0__003AC9E4 __asm__("D_005E4FF0");
extern "C" f32 D_005E293C__003AC9E4 __asm__("D_005E293C");
extern "C" s32 D_005E54B0__003AC9E4 __asm__("D_005E54B0");

struct Frame_003AC9E4 {
    s32 unk00;
    u8 *vtable;
    f32 pos[3];
    f32 dir[3];
    f32 radius;
    s32 pad24[3];
    u8 buf[0x40];
    f32 start[3];
    f32 pad7C;
    f32 offset[3];
    f32 pad8C;
};

extern "C" void func_003AC9E4(void *self, void *arg) {
    Frame_003AC9E4 f;
    u8 *obj = (u8 *)self;
    u8 *b = (u8 *)arg;
    u8 *it;

    func_003D3510__003AC9E4();
    it = *(u8 **)(obj + 0x30);
    if (it != *(u8 **)(obj + 0x34)) {
        do {
            s32 flags;
            u8 *elem;
            u8 *m1;
            u8 *m2;
            u8 *p;
            f32 x;
            f32 y;
            f32 z;
            f32 len2;
            f32 scale;

            flags = *(s32 *)(b + 8);
            elem = *(u8 **)it;
            if (flags & 0x10000000) {
                func_0030AD58__003AC9E4(b);
            }
            m1 = *(u8 **)(b + 0x30);
            if (*(s32 *)(b + 8) & 0x10000000) {
                func_0030AD58__003AC9E4(b);
            }
            m2 = *(u8 **)(b + 0x30);
            f.radius = func_003FBF60__003AC9E4(elem);
            f.unk00 = 0;
            f.vtable = D_0065C618__003AC9E4;
            f.pos[0] = *(f32 *)(m1 + 0x30);
            f.pos[1] = *(f32 *)(m1 + 0x34);
            f.pos[2] = *(f32 *)(m1 + 0x38);
            f.dir[0] = *(f32 *)(m2 + 0x20);
            f.dir[1] = *(f32 *)(m2 + 0x24);
            f.dir[2] = *(f32 *)(m2 + 0x28);
            x = f.dir[0];
            y = f.dir[1];
            z = f.dir[2];
            len2 = x * x + y * y + z * z;
            if (1e-10f < len2) {
                f32 inv = EE_DIV(1.0f, EE_SQRT(len2));
                f.dir[0] = x * inv;
                f.dir[1] = f.dir[1] * inv;
                f.dir[2] = f.dir[2] * inv;
            }

            D_005E4FF0__003AC9E4++;
            scale = func_003ED964__003AC9E4(b);
            scale = scale * D_005E293C__003AC9E4;

            if (*(s32 *)(b + 8) & 0x10000000) {
                func_0030AD58__003AC9E4(b);
            }
            m1 = *(u8 **)(b + 0x30);
            if (*(s32 *)(b + 8) & 0x10000000) {
                func_0030AD58__003AC9E4(b);
            }
            m2 = *(u8 **)(b + 0x30);
            flags = *(s32 *)(b + 8);
            {
                f32 ox = *(f32 *)(m2 + 0x20) * 20.0f;
                f32 oz = *(f32 *)(m2 + 0x28) * 20.0f;
                f32 oy = *(f32 *)(m2 + 0x24) * 20.0f;
                f.offset[0] = ox;
                f.offset[2] = oz;
                f.offset[1] = oy;
                f.start[0] = *(f32 *)(m1 + 0x30) - ox;
                f.start[2] = *(f32 *)(m1 + 0x38) - oz;
                f.start[1] = *(f32 *)(m1 + 0x34) - oy;
            }
            if (flags & 0x10000000) {
                func_0030AD58__003AC9E4(b);
            }
            func_003D7908__003AC9E4(f.buf, f.start, *(u8 **)(b + 0x30) + 0x20, scale);

            D_005E54B0__003AC9E4++;
            p = *(u8 **)(elem + 0xA4);
            if (p != 0) {
                u32 value = (u32)p[0x2C]
                    | ((u32)p[0x2D] << 8)
                    | ((u32)p[0x2E] << 16)
                    | ((u32)p[0x2F] << 24);
                func_003D5550__003AC9E4((s32)value, f.buf, &f, 120.0f);
            }
            f.vtable = D_0065C618__003AC9E4;
            func_003D8F14__003AC9E4(&f, 2);
            it += 0x14;
        } while (it != *(u8 **)(obj + 0x34));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003AC9E4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 185/185 seeds, cover 0.99 */
/* hand repair: first vcall gets the path-dependent a1-a3 (table walk regs or the caller's own) */
extern "C" s32 D_005E5AA8__003ACCCC __asm__("D_005E5AA8");
extern "C" f32 D_005E28FC__003ACCCC __asm__("D_005E28FC");
extern "C" f32 D_005E2900__003ACCCC __asm__("D_005E2900");
extern "C" f32 D_005E28F8__003ACCCC __asm__("D_005E28F8");
extern "C" u8 D_005E58B0__003ACCCC[] __asm__("D_005E58B0");
extern "C" u8 D_005E5928__003ACCCC[] __asm__("D_005E5928");
typedef s32 (*vf4_003ACCCC)(void *, s32, s32, s32);
typedef s32 (*vf1_003ACCCC)(void *);
#define VT_003ACCCC(o, off) (*(u8 **)(o))
#define VCALL_003ACCCC(o, off) ((vf1_003ACCCC)*(void **)(VT_003ACCCC(o, 0) + (off) + 4))((u8 *)(o) + *(s16 *)(VT_003ACCCC(o, 0) + (off)))

extern "C" f32 func_003ACCCC(f32 x, u8 *o, s32 r5, s32 r6, s32 r7) {
    f32 v;
    u32 k = *(u32 *)(o + 8) & 0xF;
    if (k == 0) {
        s32 n = D_005E5AA8__003ACCCC - 1;
        s32 i = 0;
        u8 *base = D_005E58B0__003ACCCC;
        r5 = 0; r6 = 0; r7 = (s32)base;
        if (0 < n) {
            u8 *e = base;
            for (;;) {
                if (x < *(f32 *)e) { v = *(f32 *)(e + 0x10); break; }
                e += 0x18; i++;
                if (i >= n) { v = *(f32 *)(base + i * 0x18 + 0x10); break; }
            }
            r5 = (s32)e; r6 = i;
        } else {
            v = *(f32 *)(base + 0x10);
        }
    } else {
        r5 = k;
        v = *(f32 *)(D_005E5928__003ACCCC + k * 0x18 + 0x10);
    }
    if (D_005E28FC__003ACCCC == 0.0f) return v;
    u8 *vt = *(u8 **)o;
    if (((vf4_003ACCCC)*(void **)(vt + 0x20C))(o + *(s16 *)(vt + 0x208), r5, r6, r7) != 0) {
        u8 *q = (u8 *)VCALL_003ACCCC(o, 0x210);
        if (VCALL_003ACCCC(q, 0xA0) != 0) return v;
    }
    if (VCALL_003ACCCC(o, 0x228) != 0) return v;
    if (!(x < 25.0f)) return v;
    if (*(u32 *)(o + 4) & 0x800) return D_005E2900__003ACCCC;
    return v * D_005E28F8__003ACCCC;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003ACCCC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 193/193 seeds, cover 0.85 */
/* m2c --context */
extern "C" void func_0030AD58__003ACE5C(void *) __asm__("func_0030AD58");
extern "C" s32 func_003AA328__003ACE5C(s32) __asm__("func_003AA328");
extern "C" s32 func_003D6F50__003ACE5C(void *, void *, s32, f32) __asm__("func_003D6F50");
extern "C" void func_003D8F14__003ACE5C(void *, s32) __asm__("func_003D8F14");
extern "C" void func_003FB348__003ACE5C(s32, s32, f32) __asm__("func_003FB348");
extern "C" s32 D_005E1AC8__003ACE5C __asm__("D_005E1AC8");
extern "C" s32 D_005E2710__003ACE5C __asm__("D_005E2710");
extern "C" f32 D_005E28F0__003ACE5C __asm__("D_005E28F0");
extern "C" s32 *D_005E292C__003ACE5C __asm__("D_005E292C");
extern "C" s32 D_005E2940__003ACE5C __asm__("D_005E2940");
extern "C" s32 D_005E2944__003ACE5C __asm__("D_005E2944");
extern "C" s32 D_005E2948__003ACE5C __asm__("D_005E2948");
extern "C" s32 D_005E294C__003ACE5C __asm__("D_005E294C");
extern "C" M2C_UNK D_0065C5D8__003ACE5C __asm__("D_0065C5D8");
extern "C" M2C_UNK D_006859F0__003ACE5C __asm__("D_006859F0");

extern "C" void func_003ACE5C(void *arg0) {
    u8 _sm2f[0x80] __attribute__((aligned(16)));
    u32 &sp10 = *(u32 *)(_sm2f + 0x10);
    s32 &sp50 = *(s32 *)(_sm2f + 0x50);
    M2C_UNK * &sp54 = *(M2C_UNK * *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp5C = *(f32 *)(_sm2f + 0x5C);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f20;
    s32 *var_2_2;
    s32 temp_2;
    s32 var_2;
    s32 var_3;
    s32 var_4;
    u32 var_17;
    void *temp_16;
    void *temp_18;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_4;

    if ((D_005E2940__003ACE5C != 0) || (D_005E2944__003ACE5C != 0)) {
        var_f20 = 25.0f;
        if (func_003AA328__003ACE5C(D_005E2710__003ACE5C) != 0) {
            var_f20 = 1.0f;
        }
        if (D_005E294C__003ACE5C == 0) {
            D_005E294C__003ACE5C = 1;
        }
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__003ACE5C(arg0);
        }
        temp_4 = M2C_FIELD(arg0, void **, 0x30);
        temp_18 = temp_4 + 0x30;
        if (D_005E2948__003ACE5C == 0) {
            M2C_FIELD(&D_006859F0__003ACE5C, f32 *, 0) = (f32) M2C_FIELD(temp_4, f32 *, 0x30);
            M2C_FIELD(&D_006859F0__003ACE5C, f32 *, 4) = (f32) M2C_FIELD(temp_18, f32 *, 4);
            M2C_FIELD(&D_006859F0__003ACE5C, f32 *, 8) = (f32) M2C_FIELD(temp_18, f32 *, 8);
        }
        var_4 = 0;
        temp_f1 = M2C_FIELD(&D_006859F0__003ACE5C, f32 *, 0) - M2C_FIELD(temp_4, f32 *, 0x30);
        temp_f2 = M2C_FIELD(&D_006859F0__003ACE5C, f32 *, 8) - M2C_FIELD(temp_18, f32 *, 8);
        temp_f0 = M2C_FIELD(&D_006859F0__003ACE5C, f32 *, 4) - M2C_FIELD(temp_18, f32 *, 4);
        D_005E1AC8__003ACE5C += 1;
        if ((var_f20 < ((temp_f1 * temp_f1) + (temp_f0 * temp_f0) + (temp_f2 * temp_f2))) || (D_005E2944__003ACE5C != 0)) {
            var_4 = 1;
        }
        if (var_4 != 0) {
            sp10 = 0;
            sp50 = 0;
            sp54 = &D_0065C5D8__003ACE5C;
            sp58 = M2C_FIELD(temp_4, f32 *, 0x30);
            var_17 = 0;
            sp5C = M2C_FIELD(temp_18, f32 *, 4);
            sp60 = M2C_FIELD(temp_18, f32 *, 8);
            func_003FB348__003ACE5C((s32) temp_18, (s32) &sp10, D_005E28F0__003ACE5C);
            if (sp10 != 0) {
                var_2 = 0 * 4;
                do {
                    temp_16 = M2C_FIELD((var_2 + &sp10), void **, 4);
                    func_003D6F50__003ACE5C(M2C_FIELD(temp_16, void **, 4), temp_18, (s32) &sp50, D_005E28F0__003ACE5C);
                    temp_2 = M2C_FIELD(temp_16, s32 *, 0xAC);
                    if (temp_2 != 0) {
                        var_2_2 = temp_2 + 0x104;
                        var_3 = 0x40;
                        do {
                            *var_2_2 = 0;
                            var_3 -= 1;
                            var_2_2 -= 1;
                        } while (var_3 >= 0);
                    }
                    var_17 += 1;
                    var_2 = var_17 * 4;
                } while (var_17 < sp10);
            }
            if (D_005E292C__003ACE5C != NULL) {
                *D_005E292C__003ACE5C = 0;
            }
            func_003D8F14__003ACE5C(&sp50, 2);
        }
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__003ACE5C(arg0);
        }
        temp_2_2 = M2C_FIELD(arg0, void **, 0x30);
        M2C_FIELD(&D_006859F0__003ACE5C, f32 *, 0) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x30);
        temp_2_3 = temp_2_2 + 0x30;
        M2C_FIELD(&D_006859F0__003ACE5C, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
        D_005E2948__003ACE5C = 1;
        M2C_FIELD(&D_006859F0__003ACE5C, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
        D_005E2944__003ACE5C = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003ACE5C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_003ACE5C__003AD110(void *) __asm__("func_003ACE5C");
extern "C" void func_003AC9E4__003AD110(void *, void *) __asm__("func_003AC9E4");
extern "C" void func_003D33A4__003AD110(void *) __asm__("func_003D33A4");
extern "C" void func_003D3424__003AD110(void) __asm__("func_003D3424");
extern "C" void func_0030AD58__003AD110(void *) __asm__("func_0030AD58");
extern "C" s32 func_003108AC__003AD110(void *) __asm__("func_003108AC");
extern "C" s32 func_003E6000__003AD110(void *, void *, void *) __asm__("func_003E6000");
extern "C" void func_003F5C70__003AD110(void *, void *, void *, void *) __asm__("func_003F5C70");
extern "C" void func_003F4F40__003AD110(void *, s32) __asm__("func_003F4F40");
extern "C" void func_0051BD94__003AD110(void *) __asm__("func_0051BD94");
extern "C" void func_0013A000__003AD110(void *, s32) __asm__("func_0013A000");
extern "C" void func_00492E30__003AD110(f32) __asm__("func_00492E30");
extern "C" void func_003ADD28__003AD110(void *, void *, void *) __asm__("func_003ADD28");
extern "C" s32 func_0051C73C__003AD110(s32) __asm__("func_0051C73C");
extern "C" void func_0051A4D0__003AD110(s32) __asm__("func_0051A4D0");
extern "C" void func_0051A560__003AD110(s32) __asm__("func_0051A560");
extern "C" void func_0051C7E0__003AD110(void) __asm__("func_0051C7E0");
extern "C" s32 func_004326D8__003AD110(void *, s32) __asm__("func_004326D8");
extern "C" void func_003AC7EC__003AD110(void *, void *) __asm__("func_003AC7EC");
extern "C" void func_003AE28C__003AD110(void *, void *, void *, s32) __asm__("func_003AE28C");
extern "C" void func_00329EA8__003AD110(void *, void *) __asm__("func_00329EA8");
extern "C" void func_002DC4DC__003AD110(void) __asm__("func_002DC4DC");
extern "C" s32 func_003E7534__003AD110(void *, s32) __asm__("func_003E7534");
extern "C" void func_0050E420__003AD110(s32, void *, void *, f32, f32) __asm__("func_0050E420");
extern "C" void func_0050E354__003AD110(s32, void *, void *) __asm__("func_0050E354");
extern "C" void func_0051A6DC__003AD110(void *, void *, void *) __asm__("func_0051A6DC");
extern "C" void func_0051BCE8__003AD110(f32, f32, f32) __asm__("func_0051BCE8");
extern "C" void func_0051A720__003AD110(s32) __asm__("func_0051A720");
extern "C" void func_003FF4D8__003AD110(void *) __asm__("func_003FF4D8");
extern "C" s32 D_005E2800__003AD110 __asm__("D_005E2800");
extern "C" void *D_005E3B60__003AD110 __asm__("D_005E3B60");
extern "C" u8 *D_005E2710__003AD110 __asm__("D_005E2710");
extern "C" u8 *D_005E20C0__003AD110 __asm__("D_005E20C0");
extern "C" s32 D_005E2818__003AD110 __asm__("D_005E2818");
extern "C" f32 D_005E280C__003AD110 __asm__("D_005E280C");
extern "C" f32 D_005E2810__003AD110 __asm__("D_005E2810");
extern "C" f32 D_005E2814__003AD110 __asm__("D_005E2814");
extern "C" f32 D_005E281C__003AD110 __asm__("D_005E281C");
extern "C" f32 D_005E2820__003AD110 __asm__("D_005E2820");
extern "C" f32 D_005E2824__003AD110 __asm__("D_005E2824");
extern "C" u8 *D_005E5440__003AD110 __asm__("D_005E5440");
extern "C" s32 D_005E54A8__003AD110 __asm__("D_005E54A8");
extern "C" s32 D_005E2080__003AD110 __asm__("D_005E2080");
extern "C" s32 D_005E27FC__003AD110 __asm__("D_005E27FC");
extern "C" s32 D_005E27F8__003AD110 __asm__("D_005E27F8");
extern "C" void *D_00608940__003AD110 __asm__("D_00608940");
extern "C" void *D_00608314__003AD110 __asm__("D_00608314");
extern "C" s32 D_005E1AC8__003AD110 __asm__("D_005E1AC8");
extern "C" f32 D_005E2950__003AD110 __asm__("D_005E2950");
extern "C" f32 D_005E2954__003AD110 __asm__("D_005E2954");
extern "C" f32 D_0065A8E8__003AD110 __asm__("D_0065A8E8");
extern "C" f32 D_0065A8EC__003AD110 __asm__("D_0065A8EC");

static inline f32 *matrix_003AD110(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__003AD110(o);
    return *(f32 **)(o + 0x30);
}
static inline f32 askf_003AD110(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((f32 (*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void view_003AD110(u8 **view) {
    func_003F4F40__003AD110(*view, 0);
    func_0051BD94__003AD110(*(u8 **)(*view + 4) + 0x140);
}
static inline void flush_003AD110(u8 *self) {
    void *list;
    func_0051A720__003AD110(0);
    list = **(void ***)(self + 0x94);
    if (list != 0) func_003FF4D8__003AD110(list);
    func_0051C7E0__003AD110();
}
extern "C" void func_003AD110(u8 *self, u8 *cam, s32 who) {
    struct {
        f32 at[4];
        f32 c[4];
        f32 to[4];
        f32 tint[4];
        f32 p[4];
        f32 q[4];
        f32 dir[4];
        f32 lens[3];
        u8 *me;
        u8 *lands;
        u8 *next;
    } f __attribute__((aligned(16)));
    f32 *m;
    u8 *vt;
    u8 *hero;
    s32 mine, there;

    f.me = self;
    func_003ACE5C__003AD110(cam);
    if (D_005E2800__003AD110 != 3) {
        func_003AC9E4__003AD110(self, cam);
        func_003D33A4__003AD110(matrix_003AD110(cam) + 12);
    }
    f.lands = self + 0x30;
    D_005E3B60__003AD110 = cam;
    *(s32 *)(self + 0x34) = *(s32 *)(self + 0x30);
    *(s32 *)(self + 0x44) = *(s32 *)(self + 0x40);
    vt = *(u8 **)cam;
    ((void (*)(void *, s32, s32, s32))*(u32 *)(vt + 0x2D4))(cam + *(s16 *)(vt + 0x2D0), *(s32 *)(D_005E2710__003AD110 + 0x1C4), 0, 0);
    mine = func_003108AC__003AD110(cam);
    hero = *(u8 **)(D_005E2710__003AD110 + 0x1C4);
    there = func_003E6000__003AD110(hero, matrix_003AD110(cam) + 12, 0);
    if (there != mine) {
        u8 *h = *(u8 **)(D_005E2710__003AD110 + who * 4 + 0x1C8);
        if (h != 0) {
            s32 r = func_003108AC__003AD110(h);
            mine = there;
            if (r != 0) mine = r;
        }
    }
    if (mine == 0) {
        u8 *q = *(u8 **)(D_005E20C0__003AD110 + 0x50);
        if (*(s8 *)(q + 0x4FF9) != 0 || *(s8 *)(q + 0x4FF8) != 0) {
            m = matrix_003AD110(cam) + 12;
            f.at[0] = m[0];
            f.at[1] = m[1];
            f.at[2] = m[2];
            if (m[1] != 0.0f) f.at[1] = D_0065A8E8__003AD110;
            func_003E6000__003AD110(*(u8 **)(D_005E2710__003AD110 + 0x1C4), f.at, 0);
        } else {
            if (D_005E2800__003AD110 != 3) func_003D3424__003AD110();
            return;
        }
    }
    if (D_005E2818__003AD110 != 0) {
        f.at[0] = D_005E280C__003AD110;
        f.at[1] = D_005E2810__003AD110;
        f.at[2] = D_005E2814__003AD110;
        f.to[0] = D_005E281C__003AD110;
        f.to[1] = D_005E2820__003AD110;
        f.to[2] = D_005E2824__003AD110;
        f.c[0] = 0.0f;
        f.c[1] = 0.0f;
        f.c[2] = 0.0f;
        func_003F5C70__003AD110(D_005E5440__003AD110, f.at, f.c, f.to);
    }
    view_003AD110(&D_005E5440__003AD110);
    D_005E54A8__003AD110 += 1;
    func_0013A000__003AD110(self + 0x30, *(s32 *)(*(u8 **)(D_005E2710__003AD110 + 0x1C4) + 0xC) + 1);
    m = matrix_003AD110(cam) + 12;
    f.at[0] = m[0];
    f.at[1] = m[1];
    f.at[2] = m[2];
    func_00492E30__003AD110(f.at[1]);
    func_003ADD28__003AD110(self, self + 0x30, cam);
    D_005E2080__003AD110 = func_0051C73C__003AD110(0);
    func_0051A4D0__003AD110(0);
    func_0051C7E0__003AD110();
    func_0051C73C__003AD110(1);
    func_0051A4D0__003AD110(0);
    if (D_005E27FC__003AD110 == 0 && func_004326D8__003AD110(D_00608940__003AD110, 0x55) == 0) func_003AC7EC__003AD110(self, cam);
    if (D_005E27F8__003AD110 == 0 && func_004326D8__003AD110(D_00608940__003AD110, 0x54) == 0) {
        u8 *land;
        func_003AE28C__003AD110(self, self + 0x30, cam, who);
        func_00329EA8__003AD110(cam, D_005E5440__003AD110 + 0x104);
        func_002DC4DC__003AD110();
        hero = *(u8 **)(D_005E2710__003AD110 + 0x1C8);
        D_005E1AC8__003AD110 += 1;
        if (*(s32 *)(D_005E2710__003AD110 + 0xA4) != 0 && *(u8 **)(D_005E2710__003AD110 + 0xA0) != 0) hero = *(u8 **)(D_005E2710__003AD110 + 0xA0);
        if (*(s32 *)(*(u8 **)self + 4) != 0 && func_003E7534__003AD110(D_00608314__003AD110, 0) != 0) hero = (u8 *)func_003E7534__003AD110(D_00608314__003AD110, 0);
        for (land = *(u8 **)(self + 0x30); land != *(u8 **)(self + 0x34); land = f.next) {
            u8 **list;
            u8 **p;
            f.next = land + 0x14;
            if (*(u8 **)land == 0) continue;
            list = (u8 **)(*(u8 **)land + 0x40);
            for (p = (u8 **)list[0]; p != (u8 **)list[1]; p++) {
                u8 *o = *p;
                u8 *lamp;
                if (o == 0) continue;
                lamp = *(u8 **)(o + 0x90);
                if (lamp == 0 || *(s32 *)(o + 0x84) == D_005E1AC8__003AD110) continue;
                f.c[0] = *(f32 *)(lamp + 4);
                f.c[1] = *(f32 *)(lamp + 8);
                f.c[2] = *(f32 *)(lamp + 0xC);
                f.c[3] = *(f32 *)(lamp + 0x10);
                f.tint[0] = f.c[0];
                f.tint[1] = f.c[1];
                f.tint[2] = f.c[2];
                f.tint[3] = f.c[3];
                if (*(s32 *)lamp == 0) {
                    m = matrix_003AD110(o) + 12;
                    f.p[0] = m[0];
                    f.p[1] = m[1];
                    f.p[2] = m[2];
                    f.q[0] = f.p[0];
                    f.q[1] = f.p[1];
                    f.q[2] = f.p[2];
                    f.q[3] = D_0065A8EC__003AD110;
                    if (*(s32 *)(*(u8 **)(o + 0x90) + 0x30) & 1) {
                        f32 near = askf_003AD110(o, 0x458);
                        f32 far = askf_003AD110(o, 0x468);
                        func_0050E420__003AD110(0x5000000, f.q, f.tint, near, far);
                    }
                } else if (*(s32 *)lamp == 2) {
                    if (func_003108AC__003AD110(hero) != *(s32 *)land) continue;
                    m = matrix_003AD110(o) + 4;
                    f.dir[0] = -m[0];
                    f.dir[1] = -m[1];
                    f.dir[2] = -m[2];
                    f.p[0] = f.dir[0];
                    f.p[1] = f.dir[1];
                    f.p[2] = f.dir[2];
                    func_0050E354__003AD110(0x1000000, f.dir, f.tint);
                } else {
                    continue;
                }
                *(s32 *)(o + 0x84) = D_005E1AC8__003AD110;
            }
        }
    }
    if (D_005E2800__003AD110 != 3) func_003D3424__003AD110();
    if (*(s8 *)(*(u8 **)(self + 0x94) + 4) != 0) {
        func_0051C73C__003AD110(1);
        func_0051A4D0__003AD110(0);
        view_003AD110(&D_005E5440__003AD110);
        func_0051A6DC__003AD110(&f.lens[0], &f.lens[1], &f.lens[2]);
        func_0051BCE8__003AD110(f.lens[0], D_005E2950__003AD110, D_005E2954__003AD110);
        flush_003AD110(self);
    }
    func_0051C7E0__003AD110();
    func_0051C73C__003AD110(1);
    func_0051A4D0__003AD110(0);
    func_0051A560__003AD110(0);
    view_003AD110(&D_005E5440__003AD110);
    flush_003AD110(self);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003AD110);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 169/169 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" void func_003D3F78__003AD918(void *) __asm__("func_003D3F78");

extern "C" void func_003AD918(u8 *a0, f32 *a1, f32 *a2, f32 f12) {
    f32 dx = a1[0];
    f32 dz = a1[2];
    f32 d2 = dx * dx + dz * dz;
    if (9.99999944e-11f < d2) {
        f32 inv;
#ifdef SM2_PORT
        inv = 1.0f / __builtin_sqrtf(d2);
#else
        f32 one = 1.0f;
        __asm__("rsqrt.s %0, %1, %2" : "=f"(inv) : "f"(one), "f"(d2));
#endif
        dx *= inv;
        dz *= inv;
    }
    s32 n = *(s32 *)a0;
    if (n > 0) {
        f32 *src = (f32 *)(a0 + 4);
        for (s32 i = 0; i < n; i++) {
            f32 px = src[0] + f12 * dx;
            f32 pz = src[1] + f12 * dz;
            f32 cx = a2[0];
            f32 cz = a2[2];
            f32 vx = px - cx;
            f32 vz = pz - cz;
            f32 len2 = vx * vx + vz * vz;
            f32 len;
#ifdef SM2_PORT
            len = (len2 <= 0.0f) ? 0.0f : __builtin_sqrtf(len2);
#else
            __asm__("sqrt.s %0, %1" : "=f"(len) : "f"(len2));
#endif
            if (0.009999999776f < len) {
                f32 cap = f12 + 10.0f;
                if (cap < len) {
                    len = cap;
                }
                f32 inv = 1.0f / len;
                f32 nx = vx * inv;
                f32 nz = vz * inv;
                px = cx + len * nx;
                pz = cz + len * nz;
            }
            s32 idx = *(s32 *)a0;
            f32 *dst = (f32 *)(a0 + 4 + (idx << 3));
            dst[0] = px;
            dst[1] = pz;
            *(s32 *)a0 = idx + 1;
            src += 2;
        }
    }
    func_003D3F78__003AD918(a0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003AD918);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 228/228 seeds, cover 0.84; arm 24/24 states, cover 0.41 (drafted by LLM) */
extern "C" void func_0030AD58__003ADAC0(void *) __asm__("func_0030AD58");
extern "C" s32 func_0030EE00__003ADAC0(void *) __asm__("func_0030EE00");
extern "C" u8 *D_005E2710__003ADAC0 __asm__("D_005E2710");
extern "C" u8 *D_005DECE8__003ADAC0 __asm__("D_005DECE8");
extern "C" s32 D_005E1AB4__003ADAC0 __asm__("D_005E1AB4");
extern "C" f32 D_005E28F8__003ADAC0 __asm__("D_005E28F8");
extern "C" f32 D_005E28FC__003ADAC0 __asm__("D_005E28FC");
extern "C" f32 D_005E2900__003ADAC0 __asm__("D_005E2900");
extern "C" f32 D_0065A900__003ADAC0 __asm__("D_0065A900");
extern "C" f32 D_0065A904__003ADAC0 __asm__("D_0065A904");
extern "C" f32 D_0065A908__003ADAC0 __asm__("D_0065A908");
extern "C" f32 D_0065A90C__003ADAC0 __asm__("D_0065A90C");
extern "C" f32 D_0065A910__003ADAC0 __asm__("D_0065A910");
extern "C" f32 D_0065A914__003ADAC0 __asm__("D_0065A914");
extern "C" f32 D_0065A918__003ADAC0 __asm__("D_0065A918");

extern "C" void func_003ADAC0(void)
{
    u8 *base = D_005E2710__003ADAC0;
    u8 *self = *(u8 **)(base + 0x1C8);
    f32 step = *(f32 *)(base + 0x1BC);

    if (*(s32 *)(self + 8) & 0x10000000) {
        func_0030AD58__003ADAC0(self);
    }

    u8 *pos = *(u8 **)(self + 0x30) + 0x30;
    u8 *node = D_005DECE8__003ADAC0;
    s32 count = 0;

    while (node != 0) {
        u8 *obj = *(u8 **)(node + 4);
        if (*(s32 *)(obj + 8) & 0x10000000) {
            func_0030AD58__003ADAC0(obj);
        }
        u8 *other = *(u8 **)(obj + 0x30) + 0x30;
        f32 dx = *(f32 *)(other + 0) - *(f32 *)(pos + 0);
        f32 dy = *(f32 *)(other + 4) - *(f32 *)(pos + 4);
        f32 dz = *(f32 *)(other + 8) - *(f32 *)(pos + 8);
        f32 dist = dx * dx + dy * dy + dz * dz;

        if (dist < D_0065A900__003ADAC0) {
            count++;
        } else {
            u8 *p = *(u8 **)(node + 4);
            s32 r;
            if (*(s32 *)(p + 4) & 0x8000) {
                r = func_0030EE00__003ADAC0(p);
            } else {
                r = *(s32 *)(p + 0x6C) != D_005E1AB4__003ADAC0;
            }
            if (r == 0) {
                if (dist < D_0065A904__003ADAC0) {
                    count++;
                }
            }
        }

        if (node != 0) {
            node = *(u8 **)(node + 0xC);
        }
    }

    if (count >= 6) {
        D_005E28FC__003ADAC0 = D_0065A90C__003ADAC0;
        D_005E28F8__003ADAC0 = D_0065A908__003ADAC0;
        D_005E2900__003ADAC0 = D_0065A900__003ADAC0;
    } else if (count >= 4) {
        D_005E28FC__003ADAC0 = D_0065A90C__003ADAC0;
        D_005E28F8__003ADAC0 = D_0065A910__003ADAC0;
        D_005E2900__003ADAC0 = D_0065A914__003ADAC0;
    } else {
        f32 t = D_005E28FC__003ADAC0 - step;
        D_005E28F8__003ADAC0 = D_0065A918__003ADAC0;
        D_005E28FC__003ADAC0 = t;
        if (t < 0.0f) {
            D_005E28FC__003ADAC0 = 0.0f;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003ADAC0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.91; arm 24/24 states, cover 0.91 (structured inputs) */
extern "C" u8 *D_005E2710__003ADD28 __asm__("D_005E2710");
extern "C" s32 D_005E54B0__003ADD28 __asm__("D_005E54B0");
extern "C" u8 D_0065C5B8__003ADD28[] __asm__("D_0065C5B8");
extern "C" f32 D_0065A91C__003ADD28 __asm__("D_0065A91C");
extern "C" f32 D_0065A920__003ADD28 __asm__("D_0065A920");
extern "C" f32 D_0065A924__003ADD28 __asm__("D_0065A924");
extern "C" f32 D_0065A928__003ADD28 __asm__("D_0065A928");

extern "C" void func_001395AC__003ADD28(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__003ADD28(s32) __asm__("func_00139810");
extern "C" void func_0030AD58__003ADD28(void *) __asm__("func_0030AD58");
extern "C" void *func_003108AC__003ADD28(s32) __asm__("func_003108AC");
extern "C" u8 *func_003A9CB8__003ADD28(void *) __asm__("func_003A9CB8");
extern "C" void func_003ABE8C__003ADD28(void *, void *, f32, f32) __asm__("func_003ABE8C");
extern "C" void func_003ADAC0__003ADD28(void) __asm__("func_003ADAC0");
extern "C" void *func_003C7EA0__003ADD28(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003ADD28(void *, s32) __asm__("func_003C7EF0");
extern "C" s32 func_003D4470__003ADD28(void *, void *, void *) __asm__("func_003D4470");
extern "C" void func_003D52E0__003ADD28(s32, void *, void *) __asm__("func_003D52E0");
extern "C" void func_003D8F14__003ADD28(void *, s32) __asm__("func_003D8F14");
extern "C" void func_003DE03C__003ADD28(s32, void *, void *) __asm__("func_003DE03C");
extern "C" void func_003E2380__003ADD28(void) __asm__("func_003E2380");
extern "C" void func_003E23F0__003ADD28(void) __asm__("func_003E23F0");
extern "C" f32 func_003FBF60__003ADD28(void *) __asm__("func_003FBF60");

extern "C" void func_003ADD28(s32 arg0, u8 *out, u8 *obj)
{
    u8 frame[0x160] __attribute__((aligned(16)));
    f32 height = 0.0f;
    f32 radius;
    f32 margin;
    f32 *selected;
    u8 *current;
    u8 *entry;
    u8 *end;
    u8 *begin;
    u8 *src;
    u8 *dst;
    u8 *storage;
    s32 i;
    s32 next;
    s32 handle;
    u32 size;
    u32 capacity;
    u32 bytes;
    u32 oldBytes;
    u32 count;
    u32 *growth;

    func_003ADAC0__003ADD28();

    handle = *(s32 *)(D_005E2710__003ADD28 + 0x1C8);
    if (handle != 0 && func_003108AC__003ADD28(handle) != 0) {
        height = func_003FBF60__003ADD28(func_003108AC__003ADD28(*(s32 *)(D_005E2710__003ADD28 + 0x1C8)));
    }

    *(s32 *)(frame + 0x140) = 0;
    current = func_003A9CB8__003ADD28(D_005E2710__003ADD28);
    if (*(s32 *)(current + 0x8) & 0x10000000) {
        func_0030AD58__003ADD28(current);
    }

    selected = (f32 *)(frame + 0x140);
    *(f32 *)(frame + 0x144) = *(f32 *)(*(u8 **)(current + 0x30) + 0x34) - height;
    if (*(f32 *)(frame + 0x140) < *(f32 *)(frame + 0x144)) {
        selected = (f32 *)(frame + 0x144);
    }

    radius = EE_SQRT(*selected * *selected + D_0065A91C__003ADD28);
    if (radius < D_0065A920__003ADD28) {
        radius = D_0065A920__003ADD28;
    } else if (D_0065A924__003ADD28 < radius) {
        radius = D_0065A924__003ADD28;
    }

    *(s32 *)(frame + 0x00) = 0;

    if (*(s32 *)(obj + 0x8) & 0x10000000) {
        func_0030AD58__003ADD28(obj);
    }

    func_003ABE8C__003ADD28(frame, *(u8 **)(obj + 0x30) + 0x20, height, radius);

    *(s32 *)(frame + 0x80) = 0;
    *(s32 *)(frame + 0x88) = 0;
    *(u8 **)(frame + 0x84) = D_0065C5B8__003ADD28;
    D_005E54B0__003ADD28++;

    func_003E2380__003ADD28();
    func_003D52E0__003ADD28(*(s32 *)(*(u8 **)(D_005E2710__003ADD28 + 0x1C4) + 0x4),
                  frame, frame + 0x80);
    func_003E23F0__003ADD28();

    i = 0;
    if (*(s32 *)(frame + 0x88) > 0) {
        *(u32 **)(frame + 0x150) = (u32 *)(frame + 0x148);
        margin = D_0065A928__003ADD28;
        *(u32 **)(frame + 0x154) = (u32 *)(frame + 0x14C);

        do {
            entry = frame + 0x8C + i * 4;
            next = i + 1;

            func_003DE03C__003ADD28(*(s32 *)(*(u8 **)entry + 0x70),
                          frame + 0xE0, frame + 0xF0);

            *(f32 *)(frame + 0x100) = *(f32 *)(frame + 0xE0) - margin;
            *(f32 *)(frame + 0x104) = *(f32 *)(frame + 0xE8) - margin;
            *(f32 *)(frame + 0x110) = *(f32 *)(frame + 0xF0) + margin;
            *(f32 *)(frame + 0x114) = *(f32 *)(frame + 0xF8) + margin;

            if (func_003D4470__003ADD28(frame, frame + 0x100, frame + 0x110)) {
                *(s32 *)(frame + 0x120) = 0;
                end = *(u8 **)(out + 0x4);
                *(s32 *)(frame + 0x120) = *(s32 *)entry;

                if (end != *(u8 **)(out + 0xC)) {
                    if (end != 0) {
                        *(s32 *)(end + 0x00) = *(s32 *)(frame + 0x120);
                        *(f32 *)(end + 0x04) = *(f32 *)(frame + 0x124);
                        *(f32 *)(end + 0x08) = *(f32 *)(frame + 0x128);
                        *(f32 *)(end + 0x0C) = *(f32 *)(frame + 0x12C);
                        *(f32 *)(end + 0x10) = *(f32 *)(frame + 0x130);
                    }
                    *(u8 **)(out + 0x4) =
                        (u8 *)((u32)*(u8 **)(out + 0x4) + 0x14);
                } else {
                    begin = *(u8 **)(out + 0x0);
                    *(u32 *)(frame + 0x14C) = 1;
                    size = (u32)((s32)(((u32)end - (u32)begin) *
                                        0xCCCCCCCDU) >> 2);
                    *(u32 *)(frame + 0x148) = size;
                    growth = *(u32 **)(frame + 0x154);
                    if (size != 0) {
                        growth = *(u32 **)(frame + 0x150);
                    }
                    capacity = size + *growth;
                    bytes = capacity * 0x14;

                    if (capacity == 0) {
                        storage = 0;
                    } else if (bytes > 0x80) {
                        storage = (u8 *)func_003C7EA0__003ADD28((s32)bytes);
                    } else {
                        storage = (u8 *)func_00139810__003ADD28((s32)bytes);
                    }

                    src = *(u8 **)(out + 0x0);
                    dst = storage;
                    while (src != end) {
                        if (dst != 0) {
                            *(s32 *)(dst + 0x00) = *(s32 *)(src + 0x00);
                            *(f32 *)(dst + 0x04) = *(f32 *)(src + 0x04);
                            *(f32 *)(dst + 0x08) = *(f32 *)(src + 0x08);
                            *(f32 *)(dst + 0x0C) = *(f32 *)(src + 0x0C);
                            *(f32 *)(dst + 0x10) = *(f32 *)(src + 0x10);
                        }
                        src += 0x14;
                        dst = (u8 *)((u32)dst + 0x14);
                    }

                    count = *(u32 *)(frame + 0x14C);
                    while (count != 0) {
                        if (dst != 0) {
                            *(s32 *)(dst + 0x00) = *(s32 *)(frame + 0x120);
                            *(f32 *)(dst + 0x04) = *(f32 *)(frame + 0x124);
                            *(f32 *)(dst + 0x08) = *(f32 *)(frame + 0x128);
                            *(f32 *)(dst + 0x0C) = *(f32 *)(frame + 0x12C);
                            *(f32 *)(dst + 0x10) = *(f32 *)(frame + 0x130);
                        }
                        dst = (u8 *)((u32)dst + 0x14);
                        count--;
                    }

                    begin = *(u8 **)(out + 0x0);
                    oldBytes = (u32)((s32)(((u32)*(u8 **)(out + 0xC) -
                                            (u32)begin) * 0xCCCCCCCDU) >> 2)
                               * 0x14;

                    if (begin != 0) {
                        if (oldBytes > 0x80) {
                            func_003C7EF0__003ADD28(begin, (s32)oldBytes);
                        } else {
                            func_001395AC__003ADD28(begin, (s32)oldBytes);
                        }
                    }

                    *(u8 **)(out + 0x0) = storage;
                    *(u8 **)(out + 0x4) = dst;
                    *(u8 **)(out + 0xC) = (u8 *)((u32)storage + bytes);
                }
            }

            i = next;
        } while (i < *(s32 *)(frame + 0x88));
    }

    func_003D8F14__003ADD28(frame + 0x80, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003ADD28);
#endif

/* m2c --context */
extern "C" u32 *D_005E2930__003AE24C __asm__("D_005E2930");

extern "C" void func_003AE24C() {
    u32 i;
    for (i = 0; i < *D_005E2930__003AE24C; i++) { }
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_0030AD58__003AE28C(void *) __asm__("func_0030AD58");
extern "C" void func_0030EDD4__003AE28C(void) __asm__("func_0030EDD4");
extern "C" s32 func_003108AC__003AE28C(void *) __asm__("func_003108AC");
extern "C" void func_00315F7C__003AE28C(void *, f32, f32) __asm__("func_00315F7C");
extern "C" s32 func_003AA328__003AE28C(void *) __asm__("func_003AA328");
extern "C" void func_003ABE8C__003AE28C(void *, void *, f32, f32) __asm__("func_003ABE8C");
extern "C" void func_003AE24C__003AE28C(void) __asm__("func_003AE24C");
extern "C" void func_003AEAB8__003AE28C(void *, s32) __asm__("func_003AEAB8");
extern "C" void func_003AEC74__003AE28C(void *, void *, void *, void *, void *, s32, s32, s32) __asm__("func_003AEC74");
extern "C" void *func_003C7EA0__003AE28C(s32) __asm__("func_003C7EA0");
extern "C" void func_003C9A3C__003AE28C(void *, void *) __asm__("func_003C9A3C");
extern "C" void func_003D733C__003AE28C(void *, void *, void *) __asm__("func_003D733C");
extern "C" void func_003D8F14__003AE28C(void *, s32) __asm__("func_003D8F14");
extern "C" s32 func_003E9898__003AE28C(void *) __asm__("func_003E9898");
extern "C" f32 func_003FBF60__003AE28C(void *) __asm__("func_003FBF60");
extern "C" u8 *func_0040FD8C__003AE28C(void *) __asm__("func_0040FD8C");
extern "C" s32 D_005E1AC8__003AE28C __asm__("D_005E1AC8");
extern "C" u8 D_005E20A8__003AE28C[] __asm__("D_005E20A8");
extern "C" void *D_005E2710__003AE28C __asm__("D_005E2710");
extern "C" f32 D_005E28F0__003AE28C __asm__("D_005E28F0");
extern "C" s32 *D_005E2908__003AE28C[] __asm__("D_005E2908");
extern "C" struct Cache_003AE28C *D_005E292C__003AE28C __asm__("D_005E292C");
extern "C" struct Cache_003AE28C *D_005E2930__003AE28C __asm__("D_005E2930");
extern "C" u8 D_005E2934__003AE28C __asm__("D_005E2934");
extern "C" s32 D_005E2958__003AE28C __asm__("D_005E2958");
extern "C" u8 *D_005E5440__003AE28C __asm__("D_005E5440");
extern "C" void *D_00608314__003AE28C __asm__("D_00608314");
extern "C" f32 D_0065A92C__003AE28C __asm__("D_0065A92C");
extern "C" f32 D_0065A930__003AE28C __asm__("D_0065A930");
extern "C" f32 D_0065A934__003AE28C __asm__("D_0065A934");
extern "C" u8 D_0065C5F8__003AE28C[] __asm__("D_0065C5F8");

struct Pair_003AE28C {
    u8 *body;
    s32 part;
};
/* the bodies in view this time, and those of the time before */
struct Cache_003AE28C {
    u32 n;
    Pair_003AE28C e[750];
};
/* a wait in line: next, before, the line itself, what waits */
struct Wait_003AE28C {
    Wait_003AE28C *next, *before;
    struct Line_003AE28C *line;
    u8 *body;
    s32 pad10;
    f32 far_off;
};
struct Line_003AE28C {
    Wait_003AE28C *first, *last;
    s32 n;
};
static inline void put_003AE28C(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_003AE28C(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
/* a body's matrix, brought up to date */
static inline f32 *place_003AE28C(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__003AE28C(o);
    return *(f32 **)(o + 0x30);
}
static inline Cache_003AE28C *cache_003AE28C(void) {
    Cache_003AE28C *c = (Cache_003AE28C *)func_003C7EA0__003AE28C(sizeof(Cache_003AE28C));
    s32 i;
    for (i = 0; i < 750; i++) {
        c->e[i].body = 0;
        c->e[i].part = 0;
    }
    return c;
}
static inline f32 clamp_003AE28C(f32 x, f32 top) {
    if (x < 0.0f) return 0.0f;
    if (top < x) return top;
    return x;
}
/* was this one there last time too? both lists are in order */
static inline s32 known_003AE28C(Pair_003AE28C *p, Pair_003AE28C *old, u32 *at) {
    s32 tries = 0;
    old->body = 0;
    old->part = 0;
    while (*at < D_005E292C__003AE28C->n) {
        *old = D_005E292C__003AE28C->e[*at];
        if (p->body == old->body && (p->part == old->part || old->part == 0 || p->part == 0)) {
            ++*at;
            return 1;
        }
        if ((u32)p->body < (u32)old->body) return 0;
        ++*at;
        if (++tries >= 750) return 0;
        old->body = 0;
        old->part = 0;
    }
    return 0;
}
static inline void leave_003AE28C(Wait_003AE28C *w) {
    *(w->before != 0 ? &w->before->next : &w->line->first) = w->next;
    if (w->next != 0) w->next->before = w->before;
    else w->line->last = w->before;
    w->line->n--;
    w->next = 0;
    w->before = 0;
    w->line = 0;
}
struct Work_003AE28C {
    s32 seen[32];
    union {
        struct { s32 zero; void *way; u8 *who; } ask;
        Pair_003AE28C pair;
        f32 v[4];
    } u;
    Pair_003AE28C old;
    s32 pad98[2];
};
/* finds what can be seen from here: gathers it, puts it in order, and tells what is new from what was there */
extern "C" void func_003AE28C(u8 *self, u8 **rooms, u8 *eye) {
    Work_003AE28C f __attribute__((aligned(16)));
    Line_003AE28C *line = (Line_003AE28C *)(self + 0x9C);
    Wait_003AE28C *w;
    Cache_003AE28C *c;
    u8 *room, *end, *o, *b, *view, *p;
    f32 *m, *to, d;
    s32 **link, *e, a0, a4, got;
    u32 i, at;

    if (D_005E292C__003AE28C == 0) {
        D_005E292C__003AE28C = cache_003AE28C();
        D_005E292C__003AE28C->n = 0;
    }
    if (D_005E2930__003AE28C == 0) {
        D_005E2930__003AE28C = cache_003AE28C();
        D_005E2930__003AE28C->n = 0;
    }
    m = place_003AE28C(eye);
    put_003AE28C((f32 *)(rooms + 8), m + 12);
    a0 = func_003E9898__003AE28C(D_00608314__003AE28C);
    a4 = func_003AA328__003AE28C(D_005E2710__003AE28C);
    D_005E1AC8__003AE28C++;
    func_0030EDD4__003AE28C();
    view = D_005E5440__003AE28C + 0x104;
    end = rooms[1];
    f.seen[0] = 0;
    p = *(u8 **)(*(u8 **)(D_005E20A8__003AE28C + 0x18) + 0x50);
    D_005E2934__003AE28C = (s32)clamp_003AE28C(p[0x4FF9] != 0 || p[0x4FF8] != 0 ? D_0065A92C__003AE28C : D_0065A930__003AE28C, D_0065A934__003AE28C);
    for (room = rooms[0]; room != end; room += 0x14) {
        o = *(u8 **)room;
        if (o == 0 || !(*(u16 *)(o + 0x60) >> 3 & 1)) continue;
        f.seen[0] = 0;
        d = func_003FBF60__003AE28C(o);
        to = place_003AE28C(eye);
        func_003ABE8C__003AE28C(f.seen, to + 8, d, D_005E28F0__003AE28C);
        f.u.ask.zero = 0;
        f.u.ask.who = o;
        f.u.ask.way = D_0065C5F8__003AE28C;
        func_003D733C__003AE28C(*(void **)(o + 4), f.seen, &f.u.ask);
        func_003D8F14__003AE28C(&f.u.ask, 2);
    }
    if (f.seen[0] != 0 && rooms[0] != rooms[1]) {
        link = (s32 **)(self + 0x98);
        while (*link != 0) {
            b = func_0040FD8C__003AE28C(*link + 1);
            if (b == 0 || (*(s32 *)(b + 8) & 0x200000)) {    /* gone: its link goes back to the free ones */
                e = *link;
                *link = (s32 *)e[0];
                e[0] = (s32)D_005E2908__003AE28C[1];
                D_005E2908__003AE28C[1] = e;
                continue;
            }
            if (*(s32 *)(b + 0x84) != D_005E1AC8__003AE28C) {
                *(s32 *)(b + 0x84) = D_005E1AC8__003AE28C;
                if (D_005E2930__003AE28C->n == 750) func_003AE24C__003AE28C();
                got = func_003108AC__003AE28C(b);
                f.u.pair.body = b;
                f.u.pair.part = got;
                D_005E2930__003AE28C->e[D_005E2930__003AE28C->n] = f.u.pair;
                D_005E2930__003AE28C->n++;
            }
            link = (s32 **)*link;
        }
    }
    at = 0;
    func_003C9A3C__003AE28C(D_005E2930__003AE28C->e, D_005E2930__003AE28C->e + D_005E2930__003AE28C->n);
    for (i = 0; i < D_005E2930__003AE28C->n; i++) {
        f.u.pair = D_005E2930__003AE28C->e[i];
        got = known_003AE28C(&f.u.pair, &f.old, &at);
        if (f.u.pair.body[0x4B] != 0) {
            f.u.pair.body[0x4B] = 0;
            got = 1;
        }
        func_003AEC74__003AE28C(self, f.u.pair.body, m, view, f.seen, got, a0, a4);
    }
    c = D_005E292C__003AE28C;
    D_005E292C__003AE28C = D_005E2930__003AE28C;
    D_005E2930__003AE28C = c;
    c->n = 0;
    while (line->n != 0) {                                   /* and those that wait to be drawn by how far they are */
        w = line->first;
        f.u.pair.body = (u8 *)w;
        if (w != 0 && w->line == line) leave_003AE28C(w);
        d = 0.0f;
        p = *(u8 **)(w->body + 0xA0);
        got = 0;
        if (p != 0) {
            b = *(u8 **)(p + 8);
            got = ((s32 (*)(void *))*(u32 *)(b + 0x64))(p + *(s16 *)(b + 0x60));
        }
        if (got == 0) {
            sub_003AE28C(f.u.v, m + 12, place_003AE28C(w->body) + 12);
            d = EE_SQRT(f.u.v[0] * f.u.v[0] + f.u.v[1] * f.u.v[1] + f.u.v[2] * f.u.v[2]);
        }
        func_00315F7C__003AE28C(w->body, d, w->far_off);
        if (w != 0) func_003AEAB8__003AE28C(w, 3);
    }
    D_005E2958__003AE28C = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003AE28C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003AE968(...);
extern "C" u8 D_005E2934__003AE968 __asm__("D_005E2934");
extern "C" float D_0065A938__003AE968 __asm__("D_0065A938");
extern "C" float D_0065A93C__003AE968 __asm__("D_0065A93C");
extern "C" f32 func_003ACCCC__003AE968(void *, s32, s32, void *, f32) __asm__("func_003ACCCC");

extern "C" s32 func_003AE968(void *param_1,void *param_2,s32 param_3,float param_4,float param_5,s32 param_6 ,s32 param_7) {
  bool bVar1;
  s32 lVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = func_003ACCCC__003AE968(param_1,(s32)(int)param_2,param_3,(void *)param_6,param_5);
  if (fVar3 <= param_4) {
    if (param_3 == 0) {
      fVar3 = 0.0f;
      goto LAB_003aea24;
    }
    fVar4 = 0.0f;
    fVar3 = (float)*(u8 *)((int)param_1 + 0x4a) - (float)D_005E2934__003AE968;
    bVar1 = fVar3 < 0.0f;
  }
  else {
    fVar3 = D_0065A938__003AE968;
    if (param_3 == 0) goto LAB_003aea24;
    fVar3 = (float)*(u8 *)((int)param_1 + 0x4a) + (float)D_005E2934__003AE968;
    bVar1 = D_0065A938__003AE968 < fVar3;
    fVar4 = D_0065A938__003AE968;
  }
  if (bVar1) {
    fVar3 = fVar4;
  }
LAB_003aea24:
  *(char *)((int)param_1 + 0x4a) = (char)(int)fVar3;
  if (0.0f < fVar3) {
    *(float *)param_2 = fVar3 * D_0065A93C__003AE968;
  }
  lVar2 = 1;
  if ((fVar3 != 0.0f) && (lVar2 = 0, fVar3 != D_0065A938__003AE968)) {
    lVar2 = 2;
  }
  return lVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003AE968);
#endif

struct Unk003AEA98_0;
struct Unk003AEA98_0 {
    int f0;
    int f4;
    int f8;
    int fC;
    float f10;
    float f14;
};

extern "C" Unk003AEA98_0* func_003AEA98(Unk003AEA98_0* a4, int a5, float f12, float f13) {
    a4->fC = a5;
    a4->f10 = f12;
    a4->f14 = f13;
    a4->f0 = 0;
    a4->f4 = 0;
    a4->f8 = 0;
    return a4;
}

extern "C" M2C_UNK D_005E2960__003AEAB8 __asm__("D_005E2960");

extern "C" void func_003AEAB8(M2C_UNK *arg0, s32 arg1) {
    if (arg1 & 1) {
        *arg0 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E2960__003AEAB8; sm2_s; }), M2C_UNK **, 4);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E2960__003AEAB8; sm2_s; }), M2C_UNK **, 4) = arg0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
extern "C" M2C_UNK *func_003AEA98__003AEADC(M2C_UNK *, s32, s32, M2C_UNK *, f32, f32) __asm__("func_003AEA98");
extern "C" M2C_UNK D_005E2960__003AEADC __asm__("D_005E2960");

extern "C" void func_003AEADC(void *arg0, s32 arg1, s32 arg2, M2C_UNK *arg3, f32 fparg0, f32 fparg1) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_3;
    M2C_UNK *temp_2_4;
    M2C_UNK *temp_2_5;
    M2C_UNK *temp_3_2;
    M2C_UNK *temp_3_3;
    M2C_UNK *var_2;
    M2C_UNK *var_4;
    M2C_UNK *var_7;
    s32 temp_2_2;
    s32 var_5;
    s32 var_6;
    void *temp_3;
    void *temp_4;

    var_6 = arg2;
    var_7 = arg3;
    if (M2C_FIELD(&D_005E2960__003AEADC, M2C_UNK **, 4) == NULL) {
        if ((M2C_FIELD(&D_005E2960__003AEADC, s32 *, 0x18) != 0) || (var_2 = NULL, (M2C_FIELD(&D_005E2960__003AEADC, s32 *, 0x14) <= 0))) {
            temp_3 = M2C_FIELD(M2C_FIELD(&D_005E2960__003AEADC, void **, 0x1C), void **, 4);
            temp_2 = M2C_FIELD(temp_3, M2C_UNK *(**)(void *, s32, s32, void *), 0xC)(M2C_FIELD(&D_005E2960__003AEADC, void **, 0x1C) + M2C_FIELD(temp_3, s16 *, 8), (M2C_FIELD(&D_005E2960__003AEADC, s32 *, 8) * M2C_FIELD(&D_005E2960__003AEADC, s32 *, 0x10)) + M2C_FIELD(&D_005E2960__003AEADC, s32 *, 0xC) + 4, M2C_FIELD(&D_005E2960__003AEADC, s32 *, 0xC), M2C_FIELD(&D_005E2960__003AEADC, void **, 0x1C));
            *temp_2 = M2C_FIELD(&D_005E2960__003AEADC, M2C_UNK **, 0);
            M2C_FIELD(&D_005E2960__003AEADC, M2C_UNK **, 0) = temp_2;
            var_6 = M2C_FIELD(&D_005E2960__003AEADC, s32 *, 8);
            var_7 = M2C_FIELD(&D_005E2960__003AEADC, M2C_UNK **, 4);
            temp_2_2 = M2C_FIELD(&D_005E2960__003AEADC, s32 *, 0x10) - 1;
            temp_3_2 = ((s32) temp_2 + 4 & (s32) (-M2C_FIELD(&D_005E2960__003AEADC, s32 *, 0xC))) + M2C_FIELD(&D_005E2960__003AEADC, s32 *, 0xC);
            var_4 = temp_3_2;
            if (temp_2_2 > 0) {
                var_5 = temp_2_2;
                do {
                    temp_2_3 = (M2C_UNK *) ((s32) var_4 + var_6);   /* byte stride */
                    var_5 -= 1;
                    *var_4 = temp_2_3;
                    var_4 = temp_2_3;
                } while (var_5 != 0);
            }
            *var_4 = var_7;
            M2C_FIELD(&D_005E2960__003AEADC, M2C_UNK **, 4) = temp_3_2;
            M2C_FIELD(&D_005E2960__003AEADC, s32 *, 0x14) = (s32) (M2C_FIELD(&D_005E2960__003AEADC, s32 *, 0x14) + 1);
            goto block_7;
        }
    } else {
block_7:
        var_2 = M2C_FIELD(&D_005E2960__003AEADC, M2C_UNK **, 4);
        M2C_FIELD(&D_005E2960__003AEADC, M2C_UNK **, 4) = (M2C_UNK *) *var_2;
    }
    temp_4 = arg0 + 0x9C;
    temp_3_3 = func_003AEA98__003AEADC(var_2, arg1, var_6, var_7, fparg0, fparg1);
    temp_2_4 = M2C_FIELD(temp_4, M2C_UNK **, 4);
    if (temp_2_4 != NULL) {
        *temp_2_4 = temp_3_3;
        M2C_FIELD(temp_3_3, M2C_UNK **, 0) = NULL;
        M2C_FIELD(temp_3_3, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(temp_4, M2C_UNK **, 4);
        goto block_16;
    }
    M2C_FIELD(temp_3_3, M2C_UNK **, 4) = NULL;
    M2C_FIELD(temp_3_3, M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 0x9C);
    temp_2_5 = M2C_FIELD(arg0, M2C_UNK **, 0x9C);
    if (temp_2_5 != NULL) {
        M2C_FIELD(temp_2_5, M2C_UNK **, 4) = temp_3_3;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x9C) = temp_3_3;
    if (M2C_FIELD(temp_3_3, M2C_UNK **, 0) == NULL) {
block_16:
        M2C_FIELD(temp_4, M2C_UNK **, 4) = temp_3_3;
    }
    M2C_FIELD(temp_3_3, void **, 8) = temp_4;
    M2C_FIELD(temp_4, s32 *, 8) = (s32) (M2C_FIELD(temp_4, s32 *, 8) + 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003AEADC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 533/533 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_0030EDE8__003AEC74(void *, s32) __asm__("func_0030EDE8");
extern "C" s32 func_003AE968__003AEC74(void *, void *, s32, f32, f32, s32, s32) __asm__("func_003AE968");
extern "C" void func_003D3250__003AEC74(void *, s32) __asm__("func_003D3250");
extern "C" s32 func_003D326C__003AEC74(void *, void *) __asm__("func_003D326C");
extern "C" void func_003D3D04__003AEC74(s32, f32) __asm__("func_003D3D04");
extern "C" s32 func_003D3D4C__003AEC74(s32) __asm__("func_003D3D4C");
extern "C" s32 D_005E28F4__003AEC74 __asm__("D_005E28F4");

extern "C" void func_003AEC74(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    u8 _sm2f[0x50] __attribute__((aligned(16)));
    s64 (&sp)[2] = *(s64 (*)[2])(_sm2f + 0x0);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp2C = *(f32 *)(_sm2f + 0x2C);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f21;
    s32 temp_3_2;
    s32 var_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    var_f21 = -1.0f;
    if (arg1 != 0) {
        temp_3 = M2C_FIELD(arg1, void **, 0);
        if ((M2C_FIELD(temp_3, s32 (**)(s32), 0x33C)((void *)arg1 + M2C_FIELD(temp_3, s16 *, 0x338)) != 0) && !(M2C_FIELD(arg1, s32 *, 8) & 0x200000) && ((temp_3_2 = M2C_FIELD(arg1, s32 *, 4), ((temp_3_2 & 0x100) != 0)) || (temp_3_2 & 4) || (temp_3_3 = M2C_FIELD(arg1, void **, 0), (M2C_FIELD(temp_3_3, s32 (**)(s32), 0xB4)((void *)arg1 + M2C_FIELD(temp_3_3, s16 *, 0xB0)) != 0)) || (temp_3_4 = M2C_FIELD(arg1, void **, 0), (M2C_FIELD(temp_3_4, s32 (**)(s32), 0x1DC)((void *)arg1 + M2C_FIELD(temp_3_4, s16 *, 0x1D8)) != 0)) || (temp_3_5 = M2C_FIELD(arg1, void **, 0), (M2C_FIELD(temp_3_5, s32 (**)(s32), 0x1E4)((void *)arg1 + M2C_FIELD(temp_3_5, s16 *, 0x1E0)) != 0)))) {
            temp_2 = M2C_FIELD(arg1, void **, 0);
            M2C_FIELD(temp_2, void (**)(void *, s32), 0x36C)(sp, (void *)arg1 + M2C_FIELD(temp_2, s16 *, 0x368));
            temp_2_2 = M2C_FIELD(arg1, void **, 0);
            temp_2_3 = arg2 + 0x30;
            temp_f20 = M2C_FIELD(temp_2_2, f32 (**)(s32), 0x364)((void *)arg1 + M2C_FIELD(temp_2_2, s16 *, 0x360));
            temp_f2 = (*(f32 *)((u8 *)sp + 0x0)) - M2C_FIELD(arg2, f32 *, 0x30);
            temp_f1 = (*(f32 *)((u8 *)sp + 0x4)) - M2C_FIELD(temp_2_3, f32 *, 4);
            temp_f0 = (*(f32 *)((u8 *)sp + 0x8)) - M2C_FIELD(temp_2_3, f32 *, 8);
            sp30 = 1.0f;
            sp10 = temp_f2;
            sp14 = temp_f1;
            sp18 = temp_f0;
            if (D_005E28F4__003AEC74 != 0) {
                if (func_003AE968__003AEC74((void *) arg1, &sp30, arg5, (temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0), temp_f20, arg6, arg7) == 1) {
                    var_16 = 1;
                } else {
                    goto block_12;
                }
            } else {
block_12:
                sp20 = (*(f32 *)((u8 *)sp + 0x0));
                sp24 = (*(f32 *)((u8 *)sp + 0x4));
                sp28 = (*(f32 *)((u8 *)sp + 0x8));
                sp2C = temp_f20;
                func_003D3250__003AEC74(&sp20, arg1);
                var_16 = func_003D326C__003AEC74((void *) arg3, &sp20) ^ 1;
                if (var_16 == 0) {
                    func_003D3D04__003AEC74((s32) sp, temp_f20);
                    temp_2_4 = arg2 + 0x20;
                    temp_f2_2 = (*(f32 *)((u8 *)sp + 0x0)) - M2C_FIELD(arg2, f32 *, 0x30);
                    temp_f1_2 = (*(f32 *)((u8 *)sp + 0x4)) - M2C_FIELD(temp_2_3, f32 *, 4);
                    temp_f0_2 = (*(f32 *)((u8 *)sp + 0x8)) - M2C_FIELD(temp_2_3, f32 *, 8);
                    var_f21 = (M2C_FIELD(arg2, f32 *, 0x20) * temp_f2_2) + (M2C_FIELD(temp_2_4, f32 *, 4) * temp_f1_2) + (M2C_FIELD(temp_2_4, f32 *, 8) * temp_f0_2);
                    sp10 = temp_f2_2;
                    sp14 = temp_f1_2;
                    sp18 = temp_f0_2;
                    var_16 = func_003D3D4C__003AEC74(3) != 0;
                }
            }
            func_0030EDE8__003AEC74((void *) arg1, var_16);
            if (((var_16 != 0) ? 0 : 1) != 0) {
                if (sp30 < 0.0f) {
                    sp30 = 0.0f;
                } else if (sp30 > 1.0f) {
                    sp30 = 1.0f;
                }
                sp10 = arg1;
                sp14 = sp30;
                sp18 = var_f21;
                temp_2_5 = M2C_FIELD(arg1, void **, 0);
                M2C_FIELD(temp_2_5, void (**)(s32, f32, f32), 0x34C)((void *)arg1 + M2C_FIELD(temp_2_5, s16 *, 0x348), var_f21, sp30);
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003AEC74);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_004326D8__003AEF74(void *, s32) __asm__("func_004326D8");
extern "C" void func_00521890__003AEF74(void) __asm__("func_00521890");
extern "C" void func_0051C73C__003AEF74(s32) __asm__("func_0051C73C");
extern "C" void func_0051A4D0__003AEF74(s32) __asm__("func_0051A4D0");
extern "C" void func_003F4F40__003AEF74(void *, s32) __asm__("func_003F4F40");
extern "C" void func_0051BD94__003AEF74(void *) __asm__("func_0051BD94");
extern "C" void func_0051A6DC__003AEF74(void *, void *, void *) __asm__("func_0051A6DC");
extern "C" void func_0051BCE8__003AEF74(f32, f32, f32) __asm__("func_0051BCE8");
extern "C" void func_0052173C__003AEF74(f32) __asm__("func_0052173C");
extern "C" void func_00495050__003AEF74(void *) __asm__("func_00495050");
extern "C" s32 func_003108AC__003AEF74(void *) __asm__("func_003108AC");
extern "C" f32 func_003FBF60__003AEF74(void *) __asm__("func_003FBF60");
extern "C" void func_0030AD58__003AEF74(void *) __asm__("func_0030AD58");
extern "C" void func_003ABE8C__003AEF74(void *, void *, f32, f32) __asm__("func_003ABE8C");
extern "C" void func_003AD918__003AEF74(void *, void *, void *, f32) __asm__("func_003AD918");
extern "C" void func_0058BBD4__003AEF74(void *, s32, s32) __asm__("func_0058BBD4");
extern "C" void func_003E2380__003AEF74(void) __asm__("func_003E2380");
extern "C" void func_003E23F0__003AEF74(void) __asm__("func_003E23F0");
extern "C" void func_003D52E0__003AEF74(s32, void *, void *) __asm__("func_003D52E0");
extern "C" void func_003DE03C__003AEF74(s32, void *, void *) __asm__("func_003DE03C");
extern "C" s32 func_003D4470__003AEF74(void *, void *, void *) __asm__("func_003D4470");
extern "C" void func_003D8F14__003AEF74(void *, s32) __asm__("func_003D8F14");
extern "C" void func_004950C0__003AEF74(s32) __asm__("func_004950C0");
extern "C" void func_003DF468__003AEF74(s32, void *, void *) __asm__("func_003DF468");
extern "C" void func_004119E4__003AEF74(void *, void *) __asm__("func_004119E4");
extern "C" void func_0051F324__003AEF74(s32, void *, void *, void *) __asm__("func_0051F324");
extern "C" void func_003C9AE0__003AEF74(void *) __asm__("func_003C9AE0");
extern "C" void func_0051C7E0__003AEF74(void) __asm__("func_0051C7E0");
extern "C" s32 D_005E2984__003AEF74 __asm__("D_005E2984");
extern "C" s32 D_005E2990__003AEF74 __asm__("D_005E2990");
extern "C" s32 D_005E298C__003AEF74 __asm__("D_005E298C");
extern "C" s32 D_005E2994__003AEF74 __asm__("D_005E2994");
extern "C" f32 D_005E2988__003AEF74 __asm__("D_005E2988");
extern "C" void *D_00608940__003AEF74 __asm__("D_00608940");
extern "C" u8 *D_005E5BA4__003AEF74 __asm__("D_005E5BA4");
extern "C" f32 D_00680650__003AEF74 __asm__("D_00680650");
extern "C" u8 D_005E20A8__003AEF74[] __asm__("D_005E20A8");
extern "C" u8 *D_005E2710__003AEF74 __asm__("D_005E2710");
extern "C" u8 *D_005E5440__003AEF74 __asm__("D_005E5440");
extern "C" u8 D_0065C578__003AEF74[] __asm__("D_0065C578");
extern "C" u8 D_0065C598__003AEF74[] __asm__("D_0065C598");
extern "C" u8 *D_00611FFC__003AEF74 __asm__("D_00611FFC");
extern "C" s32 D_00611F74__003AEF74 __asm__("D_00611F74");
extern "C" u32 D_00612008__003AEF74 __asm__("D_00612008");
extern "C" s32 D_00609168__003AEF74 __asm__("D_00609168");
extern "C" f32 D_0065A948__003AEF74 __asm__("D_0065A948");
extern "C" f32 D_0065A94C__003AEF74 __asm__("D_0065A94C");
extern "C" f32 D_0065A950__003AEF74 __asm__("D_0065A950");
extern "C" f32 D_0065A954__003AEF74 __asm__("D_0065A954");
extern "C" f32 D_0065A958__003AEF74 __asm__("D_0065A958");
extern "C" f32 D_0065A95C__003AEF74 __asm__("D_0065A95C");
extern "C" f32 D_0065A960__003AEF74 __asm__("D_0065A960");
extern "C" f32 D_0065A964__003AEF74 __asm__("D_0065A964");

struct Word_003AEF74 { u32 v; } __attribute__((packed));

static inline f32 *matrix_003AEF74(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__003AEF74(o);
    return *(f32 **)(o + 0x30);
}
extern "C" void func_003AEF74(u8 *self, u8 *cam) {
    struct {
        f32 dir[4];                 /* 0x000 */
        f32 lo[4];                  /* 0x010 */
        f32 hi[3];                  /* 0x020 */
        s32 pad2C;
        f32 clip[32];               /* 0x030 */
        f32 back[4];                /* 0x0B0 */
        s32 found[12];              /* 0x0C0: 0, vtable, count, then the islands */
        s32 draw[12];               /* 0x0F0 */
        f32 at[4];                  /* 0x120 */
        f32 low[4];                 /* 0x130 */
        f32 high[4];                /* 0x140 */
        s32 mode[12];               /* 0x150 */
        f32 m[16];                  /* 0x180 */
        f32 size[4];                /* 0x1C0 */
        f32 off[4];                 /* 0x1D0 */
        f32 lean[4];                /* 0x1E0 */
        f32 a[4];                   /* 0x1F0 */
        f32 b[4];                   /* 0x200 */
        f32 lens[3];                /* 0x210 */
        u8 *me;
        f32 *behind;
    } f __attribute__((aligned(16)));
    f32 a, k, turn;
    f32 *v;
    f32 *m;
    u8 *hero;
    u8 *vt;
    s32 i;
    u32 j;

    f.me = self;

    if (D_005E2984__003AEF74 == 0) return;
    if (func_004326D8__003AEF74(D_00608940__003AEF74, 0x53) != 0) return;
    a = D_00680650__003AEF74 * *(f32 *)(D_005E5BA4__003AEF74 + 0x20);
    {
        u8 *q = *(u8 **)(*(u8 **)(D_005E20A8__003AEF74 + 0x18) + 0x50);
        if (*(s8 *)(q + 0x4FF9) != 0 || *(s8 *)(q + 0x4FF8) != 0) {
            if (*(s8 *)(q + 0x4FF8) != 0) a = a * (D_0065A948__003AEF74 - *(f32 *)(q + 0x4EEC));
            else a = 0.0f;
        }
    }
    hero = *(u8 **)(D_005E2710__003AEF74 + 0x1C8);
    vt = *(u8 **)hero;
    m = ((f32 *(*)(void *))*(u32 *)(vt + 0x3C4))(hero + *(s16 *)(vt + 0x3C0));
    a = a * (D_0065A948__003AEF74 - m[12]);
    if (a == 0.0f) return;
    if (D_005E2990__003AEF74 == 0) {
        func_00521890__003AEF74();
    } else {
        func_0051C73C__003AEF74(0);
        if (D_005E2990__003AEF74 == 2) func_0051A4D0__003AEF74(2);
    }
    func_003F4F40__003AEF74(D_005E5440__003AEF74, 1);
    func_0051BD94__003AEF74(*(u8 **)(D_005E5440__003AEF74 + 4) + 0x140);
    func_0051A6DC__003AEF74(&f.lens[0], &f.lens[1], &f.lens[2]);
    func_0051BCE8__003AEF74(f.lens[0], D_0065A94C__003AEF74, D_0065A950__003AEF74);
    func_0052173C__003AEF74(a);
    if (D_005E298C__003AEF74 != 0) func_00495050__003AEF74(self);
    v = (f32 *)(self + 0x10);
    k = EE_RSQRT(D_0065A948__003AEF74, v[0] * v[0] + v[2] * v[2]);
    f.dir[0] = v[0] * k;
    f.dir[1] = 0.0f;
    f.dir[2] = v[2] * k;
    f.dir[3] = v[3] * k;
    f.hi[0] = f.dir[0] * D_0065A954__003AEF74;
    f.hi[1] = D_0065A958__003AEF74;
    f.hi[2] = f.dir[2] * D_0065A954__003AEF74;
    f.lo[0] = f.dir[0] * D_0065A94C__003AEF74;
    f.lo[1] = D_0065A958__003AEF74;
    f.lo[2] = f.dir[2] * D_0065A94C__003AEF74;
    f.lo[3] = f.dir[3];
    turn = f.dir[1];
    {
        s32 body = 0;
        if (hero != 0) body = func_003108AC__003AEF74(hero);
        if (body != 0) turn = func_003FBF60__003AEF74((void *)body);
    }
    f.behind = f.back;
    *(s32 *)f.clip = 0;
    func_003ABE8C__003AEF74(f.clip, matrix_003AEF74(cam) + 8, turn, D_005E2988__003AEF74);
    f.back[0] = -f.dir[0];
    f.back[1] = -f.dir[1];
    f.back[2] = -f.dir[2];
    f.back[3] = -f.dir[3];
    func_003AD918__003AEF74(f.clip, f.back, matrix_003AEF74(cam) + 12, D_0065A95C__003AEF74);
    f.found[0] = 0;
    f.found[2] = 0;
    f.found[1] = (s32)D_0065C578__003AEF74;
    func_0058BBD4__003AEF74(&f.found[3], 0, 0x10);
    func_003E2380__003AEF74();
    func_003D52E0__003AEF74(*(s32 *)(*(u8 **)(D_005E2710__003AEF74 + 0x1C4) + 4), f.clip, f.found);
    func_003E23F0__003AEF74();
    for (i = 0; i < f.found[2]; i++) {
        u8 *land = (u8 *)f.found[3 + i];
        f32 y = matrix_003AEF74(*(u8 **)(D_005E2710__003AEF74 + 0x1C8))[13];
        ((f32 *)f.draw)[5] = f.lo[2];
        ((f32 *)f.draw)[6] = f.hi[0];
        ((f32 *)f.draw)[7] = f.hi[1];
        ((f32 *)f.draw)[8] = f.hi[2];
        ((f32 *)f.draw)[3] = f.lo[0];
        ((f32 *)f.draw)[4] = f.lo[1];
        f.draw[2] = *(s32 *)(self + 0x5C);
        ((f32 *)f.draw)[9] = y;
        f.draw[0] = 0;
        f.draw[1] = (s32)D_0065C598__003AEF74;
        func_003DE03C__003AEF74(*(s32 *)(land + 0x70), f.back, f.at);
        f.low[0] = f.back[0] - D_0065A960__003AEF74;
        f.low[1] = f.back[2] - D_0065A960__003AEF74;
        f.high[0] = f.at[0] + D_0065A960__003AEF74;
        f.high[1] = f.at[2] + D_0065A960__003AEF74;
        if (func_003D4470__003AEF74(f.clip, f.low, f.high) != 0) {
            u8 *q = *(u8 **)(land + 0xA4);
            if (q != 0) {
                u32 many = ((Word_003AEF74 *)(q + 0x38))->v;
                s32 base = ((Word_003AEF74 *)(q + 0x2C))->v;
                s32 *p = (s32 *)((Word_003AEF74 *)(q + 0x3C))->v;
                for (j = 0; j < many; j++, p++) {
                    f32 *eye;
                    f32 near, far;
                    u8 *list;
                    f32 *room;
                    if (D_005E298C__003AEF74 != 0) {
                        func_004950C0__003AEF74(base + *p);
                        continue;
                    }
                    f.mode[0] = 0;
                    func_003DF468__003AEF74(base + *p, f.m, f.size);
                    eye = (f32 *)(D_00611FFC__003AEF74 + 0x200);
                    f.off[0] = eye[0] - f.m[12];
                    f.off[1] = eye[1] - f.m[13];
                    f.off[2] = eye[2] - f.m[14];
                    f.off[3] = eye[3] - f.m[15];
                    far = (f.off[0] * f.off[0] + f.off[2] * f.off[2]) * D_0065A964__003AEF74;
                    if (D_0065A948__003AEF74 < far) far = D_0065A948__003AEF74;
                    near = D_0065A948__003AEF74 - far;
                    f.a[0] = far * ((f32 *)f.draw)[6];
                    f.a[1] = far * ((f32 *)f.draw)[7];
                    f.a[2] = far * ((f32 *)f.draw)[8];
                    f.b[0] = near * ((f32 *)f.draw)[3];
                    f.b[1] = near * ((f32 *)f.draw)[4];
                    f.b[2] = near * ((f32 *)f.draw)[5];
                    f.lean[0] = f.a[0] + f.b[0];
                    f.lean[1] = f.a[1] + f.b[1];
                    f.lean[2] = f.a[2] + f.b[2];
                    func_004119E4__003AEF74(f.m, f.lean);
                    f.size[0] += f.lean[0] < 0.0f ? -f.lean[0] : f.lean[0];
                    f.size[2] += f.lean[2] < 0.0f ? -f.lean[2] : f.lean[2];
                    f.mode[0] = 0x40;
                    list = (u8 *)((D_00612008__003AEF74 + 7) & ~7);
                    D_00612008__003AEF74 = (u32)list + (D_00611F74__003AEF74 + 2) * 4;
                    *(u8 **)f.a = list;
                    *(u64 *)list = 0;
                    room = (f32 *)((D_00612008__003AEF74 + 15) & ~15);
                    D_00612008__003AEF74 = (u32)room + 0x10;
                    if (room != 0) {
                        room[0] = f.size[0];
                        room[1] = f.size[1];
                        room[2] = f.size[2];
                        room[3] = f.size[3];
                    }
                    list = *(u8 **)f.a;
                    *(u64 *)list |= (s64)(s32)(1 << (D_00609168__003AEF74 & 31));
                    *(f32 **)(*(u8 **)f.a + D_00609168__003AEF74 * 4 + 8) = room;
                    func_0051F324__003AEF74(f.draw[2], f.m, f.mode, f.a);
                }
            }
        }
        f.draw[1] = (s32)D_0065C598__003AEF74;
        func_003D8F14__003AEF74(f.draw, 2);
    }
    func_003D8F14__003AEF74(f.found, 2);
    if (D_005E2994__003AEF74 == 0) {
        s32 *flag = (s32 *)((D_00612008__003AEF74 + 15) & ~15);
        D_00612008__003AEF74 = (u32)flag + 4;
        if (flag != 0) *flag = 1;
        func_003C9AE0__003AEF74(flag);
        vt = *(u8 **)hero;
        ((void (*)(void *, f32, f32))*(u32 *)(vt + 0x34C))(hero + *(s16 *)(vt + 0x348), 0.0f, 0.0f);
    }
    func_0051C7E0__003AEF74();
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003AEF74);
#endif

extern "C" M2C_UNK func_003FFE0C(void *);

extern "C" void func_003AF774(void *arg0) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x94);
    if (M2C_FIELD(temp_4, s8 *, 4) != 0) {
        func_003FFE0C(temp_4);
    }
}

extern "C" M2C_UNK func_003AF7EC();

extern "C" s32 func_003AF7A0(s32 arg0) {
    func_003AF7EC();
    return arg0;
}

extern "C" M2C_UNK func_003C7EF0__003AF7C8(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_003AF7C8(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__003AF7C8(arg0, temp_5);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_0065A96C__003AF7EC __asm__("D_0065A96C");

extern "C" void func_003AF7EC__def(void *arg0) __asm__("func_003AF7EC");
extern "C" void func_003AF7EC__def(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, f32 *, 8) = (f32) D_0065A96C__003AF7EC;
    M2C_FIELD(arg0, s32 *, 0) = 1;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003AF7EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.85 */
/* m2c --context */
extern "C" M2C_UNK D_005E2908__003AF834 __asm__("D_005E2908");

extern "C" void func_003AF834(void *arg0, s32 arg1) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_3;
    M2C_UNK *temp_3_2;
    M2C_UNK *var_3;
    M2C_UNK *var_4;
    M2C_UNK *var_4_2;
    s32 temp_2_2;
    s32 var_5;
    void *temp_3;

    var_3 = M2C_FIELD(arg0, M2C_UNK **, 0x98);
    if (var_3 != NULL) {
loop_2:
        if (M2C_FIELD(var_3, s32 *, 4) != arg1) {
            var_3 = M2C_FIELD(var_3, M2C_UNK **, 0);
            if (var_3 == NULL) {
                goto block_4;
            }
            goto loop_2;
        }
    } else {
block_4:
        if (M2C_FIELD(&D_005E2908__003AF834, M2C_UNK **, 4) == NULL) {
            if (M2C_FIELD(&D_005E2908__003AF834, s32 *, 0x18) != 0) {
                goto block_12;
            }
            if (M2C_FIELD(&D_005E2908__003AF834, s32 *, 0x14) <= 0) {
block_12:
                temp_3 = M2C_FIELD(M2C_FIELD(&D_005E2908__003AF834, void **, 0x1C), void **, 4);
                temp_2 = M2C_FIELD(temp_3, M2C_UNK *(**)(void *, s32, s32, void *), 0xC)(M2C_FIELD(&D_005E2908__003AF834, void **, 0x1C) + M2C_FIELD(temp_3, s16 *, 8), (M2C_FIELD(&D_005E2908__003AF834, s32 *, 8) * M2C_FIELD(&D_005E2908__003AF834, s32 *, 0x10)) + M2C_FIELD(&D_005E2908__003AF834, s32 *, 0xC) + 4, M2C_FIELD(&D_005E2908__003AF834, s32 *, 0xC), M2C_FIELD(&D_005E2908__003AF834, void **, 0x1C));
                *temp_2 = M2C_FIELD(&D_005E2908__003AF834, M2C_UNK **, 0);
                M2C_FIELD(&D_005E2908__003AF834, M2C_UNK **, 0) = temp_2;
                temp_2_2 = M2C_FIELD(&D_005E2908__003AF834, s32 *, 0x10) - 1;
                temp_3_2 = ((s32) temp_2 + 4 & (s32) (-M2C_FIELD(&D_005E2908__003AF834, s32 *, 0xC))) + M2C_FIELD(&D_005E2908__003AF834, s32 *, 0xC);
                var_4 = temp_3_2;
                if (temp_2_2 > 0) {
                    var_5 = temp_2_2;
                    do {
                        temp_2_3 = (M2C_UNK *) ((s32) var_4 + M2C_FIELD(&D_005E2908__003AF834, s32 *, 8));   /* byte stride */
                        var_5 -= 1;
                        *var_4 = temp_2_3;
                        var_4 = temp_2_3;
                    } while (var_5 != 0);
                }
                *var_4 = M2C_FIELD(&D_005E2908__003AF834, M2C_UNK **, 4);
                M2C_FIELD(&D_005E2908__003AF834, M2C_UNK **, 4) = temp_3_2;
                M2C_FIELD(&D_005E2908__003AF834, s32 *, 0x14) = (s32) (M2C_FIELD(&D_005E2908__003AF834, s32 *, 0x14) + 1);
                goto block_16;
            }
            var_4_2 = NULL;
        } else {
block_16:
            var_4_2 = M2C_FIELD(&D_005E2908__003AF834, M2C_UNK **, 4);
            M2C_FIELD(&D_005E2908__003AF834, M2C_UNK **, 4) = (M2C_UNK *) *M2C_FIELD(&D_005E2908__003AF834, M2C_UNK **, 4);
        }
        M2C_FIELD(var_4_2, M2C_UNK **, 0) = NULL;
        M2C_FIELD(var_4_2, s32 *, 4) = arg1;
        M2C_FIELD(var_4_2, M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 0x98);
        M2C_FIELD(arg0, M2C_UNK **, 0x98) = var_4_2;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003AF834);
#endif

extern "C" int func_003AF97C(int a4) {
    return a4;
}

extern "C" M2C_UNK func_003C7EF0__003AF984(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_003AF984(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__003AF984(arg0, temp_5);
    }
}

extern "C" void func_003AF9A8(void) {
}

extern "C" M2C_UNK func_00457A7C(s32);

extern "C" void *func_003AF9B0(void *arg0) {
    func_00457A7C(arg0 + 8);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    return arg0;
}

extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_003AF9E4(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 8, 2);
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

extern "C" void func_003AFA30(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065A964);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065A96C);

/* ghidra */
typedef void code(...);
extern "C" u32 D_006090DC;
extern "C" u32 D_006090E0;
extern "C" int * func_0041E720__003AFA38(int, u32 *) __asm__("func_0041E720");
extern "C" s32 func_00420964__003AFA38() __asm__("func_00420964");
extern "C" s32 func_00457AB0__003AFA38(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__003AFA38(s32, s32) __asm__("func_00457DD0");

extern "C" void func_003AFA38(u32 *param_1) {
  u32 uVar1;
  s32 lVar2;
  u8 auStack_20 [16];
  
  lVar2 = (s32)(int)auStack_20;
  uVar1 = func_00420964__003AFA38();
  *param_1 = uVar1;
  func_00457AB0__003AFA38(lVar2,((s32)((void *)"__auto")),-1);
  uVar1 = func_0041E720__003AFA38(*param_1,lVar2);
  param_1[1] = uVar1;
  func_00457DD0__003AFA38(lVar2,2);
  D_006090DC = *param_1;
  D_006090E0 = param_1[1];
  return;
}

/* m2c --context */
extern "C" s32 *func_003AFAA8(void *arg0) {
    char sm2_pad[24];
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    return (s32 *) arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 86/86 seeds, cover 0.94 */
/* ghidra */
struct code__003AFB00 {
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
extern "C" void func_001395AC__003AFB00(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__003AFB00(s32) __asm__("func_003C7EF0");

extern "C" void func_003AFB00(s32 param_1,u32 param_2) {
  int *piVar1;
  int iVar2;
  void *pvVar3;
  u32 uVar4;
  int *piVar5;
  int *piVar6;
  
  piVar6 = (int *)param_1;
  piVar5 = (int *)piVar6[4];
  piVar1 = (int *)piVar6[5];
  if (piVar5 != piVar1) {
    iVar2 = *piVar5;
    while( true ) {
      if (iVar2 != 0) {
        (**(code__003AFB00 **)(*(int *)(iVar2 + 4) + 0xc))(iVar2 + *(short *)(*(int *)(iVar2 + 4) + 8),3);
      }
      piVar5 = piVar5 + 1;
      if (piVar5 == piVar1) break;
      iVar2 = *piVar5;
    }
  }
  piVar6[5] = piVar6[4];
  piVar5 = (int *)*piVar6;
  piVar1 = (int *)piVar6[1];
  if (piVar5 != piVar1) {
    iVar2 = *piVar5;
    while( true ) {
      if (iVar2 != 0) {
        (**(code__003AFB00 **)(*(int *)(iVar2 + 4) + 0xc))(iVar2 + *(short *)(*(int *)(iVar2 + 4) + 8),3);
      }
      piVar5 = piVar5 + 1;
      if (piVar5 == piVar1) break;
      iVar2 = *piVar5;
    }
  }
  pvVar3 = (void *)piVar6[4];
  piVar6[1] = *piVar6;
  if ((s32)(int)pvVar3 != 0) {
    uVar4 = (u32)((piVar6[7] - (int)pvVar3 >> 2) << 2);
    if (0x80 < uVar4) {
      func_003C7EF0__003AFB00((s32)(int)pvVar3);
      pvVar3 = (void *)*piVar6;
      goto LAB_003afbf0;
    }
    func_001395AC__003AFB00(pvVar3,uVar4);
  }
  pvVar3 = (void *)*piVar6;
LAB_003afbf0:
  if ((s32)(int)pvVar3 != 0) {
    uVar4 = (u32)((piVar6[3] - (int)pvVar3 >> 2) << 2);
    if (uVar4 < 0x81) {
      func_001395AC__003AFB00(pvVar3,uVar4);
    }
    else {
      func_003C7EF0__003AFB00((s32)(int)pvVar3);
    }
  }
  if ((param_2 & 1) != 0) {
    func_003C7EF0__003AFB00(param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003AFB00);
#endif

struct VT003AFC5C { char pad[0x10]; s16 d1; char p1[2]; s32 (*f1)(void *); char p2[0x20-0x18]; s16 d2; char p3[2]; void (*f2)(void *, f32); };
struct O003AFC5C { s32 x; VT003AFC5C *vt; };
struct L003AFC5C { O003AFC5C **b; O003AFC5C **e; };
extern "C" void func_003AFC5C(L003AFC5C *l, f32 t) {
    O003AFC5C **it;
    for (it = l->b; it < l->e; it++) {
        if ((*it)->vt->f1((char *)*it + (*it)->vt->d1)) {
            (*it)->vt->f2((char *)*it + (*it)->vt->d2, t);
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 19/19 seeds, cover 1.00 */
typedef void (*vf_003AFCEC)(u8 *, u8 *, s32, s32, f32);

extern "C" void func_003AFCEC(u8 *t, f32 f, s32 parg1, s32 parg2, s32 parg3) {
  u8 *o, *vt;
  o = *(u8 **)(t + 0x30); vt = *(u8 **)(o + 4);
  ((vf_003AFCEC)*(void **)(vt + 0x14))(o + *(s16 *)(vt + 0x10), o, parg2, parg3, f);
  o = *(u8 **)(t + 0x34); vt = *(u8 **)(o + 0);
  ((vf_003AFCEC)*(void **)(vt + 0x334))(o + *(s16 *)(vt + 0x330), o, parg2, parg3, f);
  o = *(u8 **)(t + 0x2c); vt = *(u8 **)(o + 4);
  ((vf_003AFCEC)*(void **)(vt + 0x24))(o + *(s16 *)(vt + 0x20), o, parg2, parg3, f);
  o = *(u8 **)(t + 0x28); vt = *(u8 **)(o + 4);
  ((vf_003AFCEC)*(void **)(vt + 0x24))(o + *(s16 *)(vt + 0x20), o, parg2, parg3, f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003AFCEC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
/* ghidra */
struct code_003AFD84 {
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
extern "C" int D_005E5440__003AFD84 __asm__("D_005E5440");

extern "C" void func_003AFD84(void *param_1,float param_2) {
  int iVar1;
  
  if (*(int *)(D_005E5440__003AFD84 + 0x70) != 0) {
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x40) + 4);
    (**(code_003AFD84 **)(iVar1 + 0x14))(*(int *)((int)param_1 + 0x40) + (int)*(short *)(iVar1 + 0x10));
    iVar1 = **(int **)((int)param_1 + 0x44);
    (**(code_003AFD84 **)(iVar1 + 0x334))
              (param_2,(int)*(int **)((int)param_1 + 0x44) + (int)*(short *)(iVar1 + 0x330));
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x38) + 4);
    (**(code_003AFD84 **)(iVar1 + 0x24))
              (param_2,*(int *)((int)param_1 + 0x38) + (int)*(short *)(iVar1 + 0x20));
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x3c) + 4);
    (**(code_003AFD84 **)(iVar1 + 0x24))
              (param_2,*(int *)((int)param_1 + 0x3c) + (int)*(short *)(iVar1 + 0x20));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003AFD84);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 30/30 seeds, cover 0.83 */
struct T_3AFE2C { s8 on; virtual void v0(); virtual void upd(f32); };
struct V_3AFE2C { T_3AFE2C **b, **e; };
struct C_3AFE2C { char pad[0x10]; V_3AFE2C v; };

extern "C" void func_003AFE2C(C_3AFE2C *self, f32 f) {
    T_3AFE2C **it = self->v.b;
    V_3AFE2C *v = &self->v;
    if (it == v->e) return;
    do {
        if ((*it)->on) (*it)->upd(f);
        it++;
    } while (it != v->e);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003AFE2C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" s32 * func_0030A3C8__003AFEA4(void *) __asm__("func_0030A3C8");
extern "C" void func_0030AD58__003AFEA4(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__003AFEA4(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__003AFEA4(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__003AFEA4(void *) __asm__("func_0030B3C0");
extern "C" void * func_003950FC__003AFEA4(void *, s32, s32) __asm__("func_003950FC");
extern "C" s32 * func_00397684__003AFEA4(void *, s32, s32) __asm__("func_00397684");
extern "C" void func_003A75A0__003AFEA4(s32, s32, s32) __asm__("func_003A75A0");
extern "C" s32 func_003B0378__003AFEA4(void *, s32) __asm__("func_003B0378");
extern "C" s32 func_003B0518__003AFEA4(void *, s32) __asm__("func_003B0518");
extern "C" s32 func_003ECF80__003AFEA4(void *, s32, s32) __asm__("func_003ECF80");
extern "C" s32 * func_003EF6D4__003AFEA4(void *, s32) __asm__("func_003EF6D4");
extern "C" void * func_003F0B8C__003AFEA4(void *, s32, s32) __asm__("func_003F0B8C");
extern "C" void * func_003F0C4C__003AFEA4(void *, s32, s32) __asm__("func_003F0C4C");
extern "C" s32 * func_003F0EF8__003AFEA4(void *, s32, s32) __asm__("func_003F0EF8");
extern "C" void * func_003F8F90__003AFEA4(void *) __asm__("func_003F8F90");
extern "C" s32 * func_003F8FE4__003AFEA4(void *, void *, f32, f32) __asm__("func_003F8FE4");
extern "C" void func_0040F980__003AFEA4(void) __asm__("func_0040F980");
extern "C" void func_00430120__003AFEA4(s32, s32, s32) __asm__("func_00430120");
extern "C" void func_0043013C__003AFEA4(s32, s32, s32) __asm__("func_0043013C");
extern "C" void *func_003C7EA0__003AFEA4(M2C_UNK) __asm__("func_003C7EA0");
extern "C" void *func_003C7F50__003AFEA4(M2C_UNK, M2C_UNK) __asm__("func_003C7F50");
extern "C" void *D_005E2710__003AFEA4 __asm__("D_005E2710");
extern "C" void *D_005E3BE0__003AFEA4 __asm__("D_005E3BE0");
extern "C" s32 *D_005E3BE4__003AFEA4 __asm__("D_005E3BE4");
extern "C" M2C_UNK D_0065A9E8__003AFEA4 __asm__("D_0065A9E8");
extern "C" M2C_UNK D_0065A9F8__003AFEA4 __asm__("D_0065A9F8");
extern "C" M2C_UNK D_0065AA08__003AFEA4 __asm__("D_0065AA08");
extern "C" M2C_UNK D_0065AA10__003AFEA4 __asm__("D_0065AA10");
extern "C" M2C_UNK D_0065AA20__003AFEA4 __asm__("D_0065AA20");
extern "C" M2C_UNK D_0065AA30__003AFEA4 __asm__("D_0065AA30");
extern "C" M2C_UNK D_0065AA40__003AFEA4 __asm__("D_0065AA40");
extern "C" M2C_UNK D_00662448__003AFEA4 __asm__("D_00662448");
extern "C" M2C_UNK D_00685C30__003AFEA4 __asm__("D_00685C30");

extern "C" void func_003AFEA4(void *arg0) {
    struct { f32 x, y, z; } spv0;
    s32 *temp_2_10;
    s32 *temp_2_5;
    s32 *temp_2_8;
    s32 temp_2_13;
    s32 temp_2_15;
    s32 var_2;
    s32 var_2_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;
    void *temp_16_6;
    void *temp_16_7;
    void *temp_16_8;
    void *temp_17;
    void *temp_2;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_14;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;

    spv0.x = M2C_FIELD(&D_00685C30__003AFEA4, f32 *, 0);
    spv0.y = M2C_FIELD(&D_00685C30__003AFEA4, f32 *, 4);
    spv0.z = M2C_FIELD(&D_00685C30__003AFEA4, f32 *, 8);
    temp_16 = M2C_FIELD(D_005E2710__003AFEA4, void **, 0x1C8);
    if (temp_16 != NULL) {
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__003AFEA4(temp_16);
        }
        temp_2 = M2C_FIELD(temp_16, void **, 0x30);
        spv0.x = M2C_FIELD(temp_2, f32 *, 0x30);
        temp_2_2 = temp_2 + 0x30;
        spv0.y = M2C_FIELD(temp_2_2, f32 *, 4);
        spv0.z = M2C_FIELD(temp_2_2, f32 *, 8);
    }
    temp_16_2 = func_003C7EA0__003AFEA4(0xD8);
    temp_2_3 = func_003ECF80__003AFEA4(temp_16_2, 0, func_0030A3C8__003AFEA4(&D_0065A9E8__003AFEA4));
    if (M2C_FIELD(temp_2_3, u8 *, 0x5A) & 1) {
        func_0030B3C0__003AFEA4(temp_2_3);
    }
    temp_2_4 = M2C_FIELD(temp_2_3, void **, 0xC);
    M2C_FIELD(temp_2_4, f32 *, 0x30) = spv0.x;
    M2C_FIELD(temp_2_4, f32 *, 0x34) = spv0.y;
    M2C_FIELD(temp_2_4, f32 *, 0x38) = spv0.z;
    func_0030B168__003AFEA4(temp_2_3, 0);
    func_0030B1E4__003AFEA4(temp_2_3);
    temp_3 = M2C_FIELD(temp_2_3, void **, 0);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *), 0x5C)(temp_2_3 + M2C_FIELD(temp_3, s16 *, 0x58));
    func_00430120__003AFEA4((s32) (D_005E2710__003AFEA4 + 0xA8), 0, (s32) temp_2_3);
    temp_2_5 = func_003F8FE4__003AFEA4(func_003C7EA0__003AFEA4(0x1C), temp_2_3, 0.0f, 0.0f);
    D_005E3BE4__003AFEA4 = temp_2_5;
    func_003B0518__003AFEA4(arg0, (s32) temp_2_5);
    temp_2_6 = func_003C7EA0__003AFEA4(0x18);
    func_003F8F90__003AFEA4(temp_2_6);
    M2C_FIELD(temp_2_6, f32 *, 0x14) = 0.0f;
    M2C_FIELD(temp_2_6, f32 *, 0xC) = 0.0f;
    M2C_FIELD(temp_2_6, M2C_UNK **, 4) = &D_00662448__003AFEA4;
    M2C_FIELD(temp_2_6, f32 *, 0x10) = 0.0f;
    var_2 = 0;
    if (temp_2_3 != NULL) {
        var_2 = M2C_FIELD(temp_2_3, s32 *, 0x38);
    }
    M2C_FIELD(temp_2_6, s32 *, 8) = var_2;
    func_003B0518__003AFEA4(arg0, (s32) temp_2_6);
    temp_2_7 = func_003950FC__003AFEA4(func_003C7EA0__003AFEA4(0x10), (s32) temp_2_6, (s32) temp_2_5);
    D_005E3BE0__003AFEA4 = temp_2_7;
    func_003B0378__003AFEA4(arg0, (s32) temp_2_7);
    M2C_FIELD(arg0, void **, 0x28) = temp_2_6;
    M2C_FIELD(arg0, void **, 0x30) = temp_2_7;
    M2C_FIELD(arg0, void **, 0x34) = temp_2_3;
    M2C_FIELD(arg0, s32 **, 0x2C) = temp_2_5;
    func_0040F980__003AFEA4();
    temp_17 = func_003C7EA0__003AFEA4(0xA0);
    temp_16_3 = M2C_FIELD(D_005E2710__003AFEA4, void **, 0x1C8);
    func_0043013C__003AFEA4((s32) (D_005E2710__003AFEA4 + 0xA8), 0, func_00397684__003AFEA4(temp_17, (s32) temp_16_3, func_0030A3C8__003AFEA4(&D_0065A9F8__003AFEA4)));
    temp_16_4 = func_003C7F50__003AFEA4(0x10, 0x220);
    temp_2_8 = func_003F0EF8__003AFEA4(temp_16_4, func_0030A3C8__003AFEA4(&D_0065AA08__003AFEA4), (s32) M2C_FIELD(D_005E2710__003AFEA4, void **, 0x1C8));
    M2C_FIELD(arg0, s32 **, 0x20) = temp_2_8;
    func_00430120__003AFEA4((s32) (D_005E2710__003AFEA4 + 0xA8), 0, (s32) temp_2_8);
    temp_16_5 = func_003C7F50__003AFEA4(0x10, 0x220);
    temp_2_9 = func_003F0C4C__003AFEA4(temp_16_5, func_0030A3C8__003AFEA4(&D_0065AA10__003AFEA4), (s32) M2C_FIELD(D_005E2710__003AFEA4, void **, 0x1C8));
    M2C_FIELD(arg0, void **, 0x24) = temp_2_9;
    func_00430120__003AFEA4((s32) (D_005E2710__003AFEA4 + 0xA8), 0, (s32) temp_2_9);
    temp_16_6 = func_003C7EA0__003AFEA4(0xD8);
    func_00430120__003AFEA4((s32) (D_005E2710__003AFEA4 + 0xA8), 0, func_003F0B8C__003AFEA4(temp_16_6, 0, func_0030A3C8__003AFEA4(&D_0065AA20__003AFEA4)));
    temp_16_7 = func_003C7F50__003AFEA4(0x10, 0x240);
    temp_2_10 = func_003EF6D4__003AFEA4(temp_16_7, func_0030A3C8__003AFEA4(&D_0065AA30__003AFEA4));
    M2C_FIELD(arg0, s32 **, 0x48) = temp_2_10;
    func_00430120__003AFEA4((s32) (D_005E2710__003AFEA4 + 0xA8), 0, (s32) temp_2_10);
    func_003A75A0__003AFEA4((s32) D_005E2710__003AFEA4, 0, (s32) M2C_FIELD(arg0, s32 **, 0x48));
    temp_16_8 = func_003C7EA0__003AFEA4(0xD8);
    temp_2_11 = func_003ECF80__003AFEA4(temp_16_8, 0, func_0030A3C8__003AFEA4(&D_0065AA40__003AFEA4));
    if (M2C_FIELD(temp_2_11, u8 *, 0x5A) & 1) {
        func_0030B3C0__003AFEA4(temp_2_11);
    }
    temp_2_12 = M2C_FIELD(temp_2_11, void **, 0xC);
    M2C_FIELD(temp_2_12, f32 *, 0x30) = spv0.x;
    M2C_FIELD(temp_2_12, f32 *, 0x34) = spv0.y;
    M2C_FIELD(temp_2_12, f32 *, 0x38) = spv0.z;
    func_0030B168__003AFEA4(temp_2_11, 0);
    func_0030B1E4__003AFEA4(temp_2_11);
    temp_3_2 = M2C_FIELD(temp_2_11, void **, 0);
    M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x5C)(temp_2_11 + M2C_FIELD(temp_3_2, s16 *, 0x58));
    func_00430120__003AFEA4((s32) (D_005E2710__003AFEA4 + 0xA8), 0, (s32) temp_2_11);
    temp_2_13 = func_003F8FE4__003AFEA4(func_003C7EA0__003AFEA4(0x1C), temp_2_11, 0.0f, 0.0f);
    func_003B0518__003AFEA4(arg0, temp_2_13);
    temp_2_14 = func_003C7EA0__003AFEA4(0x18);
    func_003F8F90__003AFEA4(temp_2_14);
    M2C_FIELD(temp_2_14, f32 *, 0x14) = 0.0f;
    M2C_FIELD(temp_2_14, M2C_UNK **, 4) = &D_00662448__003AFEA4;
    M2C_FIELD(temp_2_14, f32 *, 0xC) = 0.0f;
    M2C_FIELD(temp_2_14, f32 *, 0x10) = 0.0f;
    var_2_2 = 0;
    if (temp_2_11 != NULL) {
        var_2_2 = M2C_FIELD(temp_2_11, s32 *, 0x38);
    }
    M2C_FIELD(temp_2_14, s32 *, 8) = var_2_2;
    func_003B0518__003AFEA4(arg0, (s32) temp_2_14);
    temp_2_15 = func_003950FC__003AFEA4(func_003C7EA0__003AFEA4(0x10), (s32) temp_2_14, temp_2_13);
    func_003B0378__003AFEA4(arg0, temp_2_15);
    M2C_FIELD(arg0, s32 *, 0x40) = temp_2_15;
    M2C_FIELD(arg0, void **, 0x44) = temp_2_11;
    M2C_FIELD(arg0, s32 *, 0x38) = temp_2_13;
    M2C_FIELD(arg0, void **, 0x3C) = temp_2_14;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003AFEA4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 162/162 seeds, cover 0.90 */
/* ghidra */
struct code__003B0378 {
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
extern "C" void func_001395AC__003B0378(void *, s32) __asm__("func_001395AC");
extern "C" int func_00139810__003B0378(int) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__003B0378(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003B0378(s32) __asm__("func_003C7EF0");
extern "C" s32 * func_0058BAD8__003B0378(s32 *, s32 *, u32) __asm__("func_0058BAD8");

extern "C" int func_003B0378(int param_1,u32 param_2) {
  u32 *puVar1;
  void *pvVar2;
  int *piVar3;
  u32 uVar4;
  u32 *puVar5;
  int iVar6;
  u32 *puVar7;
  u32 uVar8;
  int *piVar9;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_4c = *(int *)(_frame + 0x4);
  int (&aiStack_48)[2] = *(int (*)[2])(_frame + 0x8);
  
  piVar9 = (int *)(param_1 + 0x10);
  puVar7 = *(u32 **)(param_1 + 0x14);
  if (puVar7 == *(u32 **)(param_1 + 0x1c)) {
    aiStack_48[0] = 1;
    iStack_4c = (int)puVar7 - *(int *)(param_1 + 0x10) >> 2;
    piVar3 = aiStack_48;
    if (iStack_4c != 0) {
      piVar3 = &iStack_4c;
    }
    uVar4 = (iStack_4c + *piVar3) * 4;
    if (iStack_4c + *piVar3 == 0) {
      puVar5 = (u32 *)0x0;
      uVar4 = 0;
    }
    else if (uVar4 < 0x81) {
      puVar5 = (u32 *)func_00139810__003B0378(uVar4);
    }
    else {
      puVar5 = (u32 *)func_003C7EA0__003B0378(uVar4);
    }
    puVar1 = (u32 *)*piVar9;
    if (puVar7 == puVar1) {
      puVar7 = puVar5;
    }
    else {
      iVar6 = func_0058BAD8__003B0378(puVar5,puVar1,(int)puVar7 - (int)puVar1);
      puVar7 = (u32 *)(iVar6 + ((int)puVar7 - (int)puVar1));
    }
    for (iVar6 = aiStack_48[0]; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = param_2;
      puVar7 = puVar7 + 1;
    }
    pvVar2 = (void *)*piVar9;
    if ((s32)(int)pvVar2 != 0) {
      uVar8 = (u32)((*(int *)(param_1 + 0x1c) - (int)pvVar2 >> 2) << 2);
      if (uVar8 < 0x81) {
        func_001395AC__003B0378(pvVar2,uVar8);
      }
      else {
        func_003C7EF0__003B0378((s32)(int)pvVar2);
      }
    }
    *piVar9 = (int)puVar5;
    *(u32 *)(param_1 + 0x1c) = uVar4 + (int)puVar5;
    *(u32 **)(param_1 + 0x14) = puVar7;
  }
  else {
    if (puVar7 != (u32 *)0x0) {
      *puVar7 = param_2;
    }
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 4;
  }
  return *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B0378);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 199/199 seeds, cover 0.95 */
/* ghidra */
struct code_003B0518 {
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
extern "C" void func_001395AC__003B0518(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__003B0518(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__003B0518(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003B0518(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__003B0518(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" s32 func_003B0518(void *param_1,s32 param_2) {
  u32 *puVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  u32 *puVar5;
  int iVar6;
  u32 uVar7;
  u32 *puVar8;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_3c = *(int *)(_frame + 0x4);
  int (&aiStack_38)[2] = *(int (*)[2])(_frame + 0x8);
  
  puVar8 = *(u32 **)((int)param_1 + 4);
  if (puVar8 == *(u32 **)((int)param_1 + 0xc)) {
    aiStack_38[0] = 1;
    iStack_3c = (int)puVar8 - *(int *)param_1 >> 2;
    piVar3 = aiStack_38;
    if (iStack_3c != 0) {
      piVar3 = &iStack_3c;
    }
    iVar4 = (iStack_3c + *piVar3) * 4;
    uVar7 = (u32)iVar4;
    if (iStack_3c + *piVar3 == 0) {
      puVar5 = (u32 *)0x0;
      iVar4 = 0;
    }
    else if (uVar7 < 0x81) {
      puVar5 = func_00139810__003B0518(uVar7);
    }
    else {
      puVar5 = (u32 *)func_003C7EA0__003B0518(uVar7);
    }
    puVar1 = *(u32 **)param_1;
    if (puVar8 == puVar1) {
      puVar8 = puVar5;
    }
    else {
      iVar6 = func_0058BAD8__003B0518(puVar5,puVar1,(int)puVar8 - (int)puVar1);
      puVar8 = (u32 *)(iVar6 + ((int)puVar8 - (int)puVar1));
    }
    iVar6 = aiStack_38[0];
    if (aiStack_38[0] == 0) {
      iVar6 = *(int *)((int)param_1 + 0xc);
    }
    else {
      do {
        iVar6 = iVar6 + -1;
        *puVar8 = (int)param_2;
        puVar8 = puVar8 + 1;
      } while (iVar6 != 0);
      iVar6 = *(int *)((int)param_1 + 0xc);
    }
    pvVar2 = *(void **)param_1;
    if ((s32)(int)pvVar2 != 0) {
      uVar7 = (u32)((iVar6 - (int)pvVar2 >> 2) << 2);
      if (uVar7 < 0x81) {
        func_001395AC__003B0518(pvVar2,uVar7);
      }
      else {
        func_003C7EF0__003B0518((s32)(int)pvVar2);
      }
    }
    *(u32 **)param_1 = puVar5;
    *(u32 **)((int)param_1 + 4) = puVar8;
    *(int *)((int)param_1 + 0xc) = iVar4 + (int)puVar5;
  }
  else {
    if (puVar8 != (u32 *)0x0) {
      *puVar8 = (int)param_2;
    }
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 4;
  }
  return (s32)(*(int *)((int)param_1 + 4) - *(int *)param_1 >> 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B0518);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 176/176 seeds, cover 0.89 */
/* m2c --context */
extern "C" void func_003B06A0(void *arg0, s32 arg1, f32 fparg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_5;

    if (arg1 == 0) {
        goto block_3;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 0x238) <= fparg0) {
        goto block_4;
    }
    return;
block_3:
    if (fparg0 != M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 0x238)) {
        goto block_7;
    }
block_4:
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    temp_5 = M2C_FIELD(arg0, void **, 0x48);
    temp_2 = M2C_FIELD(temp_5, void **, 0);
    M2C_FIELD(temp_2, void (**)(void *, s32, M2C_UNK), 0x594)((void *)temp_5 + M2C_FIELD(temp_2, s16 *, 0x590), arg1, 0);
    temp_2_2 = M2C_FIELD(arg0, void **, 0x48);
    if (arg1 == 0) {
        goto block_6;
    }
    M2C_FIELD(temp_2_2, f32 *, 0x238) = fparg0;
    return;
block_6:
    M2C_FIELD(temp_2_2, f32 *, 0x238) = -1001.0f;
block_7:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B06A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_003B0754 {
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
extern "C" u32 D_00685C30__003B0754 __asm__("D_00685C30");
extern "C" u32 D_00685C34__003B0754 __asm__("D_00685C34");
extern "C" u32 D_00685C38__003B0754 __asm__("D_00685C38");
extern "C" void func_00302A60__003B0754(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_00302DFC__003B0754(void *, void *) __asm__("func_00302DFC");

extern "C" u8 D_00685F60__003B0754 __asm__("D_00685F60");
extern "C" void func_003B0754(void *param_1,void *param_2,float param_3) {
  int iVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_40 = *(float *)(_frame + 0x0);
  float &fStack_3c = *(float *)(_frame + 0x4);
  float &fStack_38 = *(float *)(_frame + 0x8);
  
  *(u32 *)((int)param_1 + 8) = *(u32 *)param_2;
  *(u32 *)((int)param_1 + 0xc) = *(u32 *)((int)param_2 + 4);
  *(u32 *)((int)param_1 + 0x10) = *(u32 *)((int)param_2 + 8);
  *(float *)((int)param_1 + 4) = param_3;
  func_00302A60__003B0754(*(void **)param_1,&D_00685C30__003B0754,0);
  iVar1 = *(int *)param_1;
  *(u32 *)(iVar1 + 0x2c) = D_00685C30__003B0754;
  *(u32 *)(iVar1 + 0x30) = D_00685C34__003B0754;
  *(u32 *)(iVar1 + 0x34) = D_00685C38__003B0754;
  func_00302DFC__003B0754(*(void **)param_1,&D_00685C30__003B0754);
  iVar1 = *(int *)param_1;
  *(u32 *)(iVar1 + 0x44) = D_00685C30__003B0754;
  *(u32 *)(iVar1 + 0x48) = D_00685C34__003B0754;
  *(u32 *)(iVar1 + 0x4c) = D_00685C38__003B0754;
  iVar1 = *(int *)param_1;
  *(u32 *)(iVar1 + 0x50) = D_00685C30__003B0754;
  *(u32 *)(iVar1 + 0x54) = D_00685C34__003B0754;
  *(u32 *)(iVar1 + 0x58) = D_00685C38__003B0754;
  *(u32 *)(*(int *)(*(int *)param_1 + 4) + 0x68) =
       *(u32 *)(*(int *)(*(int *)param_1 + 4) + 0x68) & 0xfffffffe;
  fStack_38 = param_3 * *(float *)((int)param_2 + 8);
  fStack_40 = param_3 * *(float *)param_2;
  iVar1 = **(int **)param_1;
  fStack_3c = param_3 * *(float *)((int)param_2 + 4);
  (**(code_003B0754 **)(iVar1 + 100))
            ((int)*(int **)param_1 + (int)*(short *)(iVar1 + 0x60),&fStack_40,1,((s32)&D_00685F60__003B0754),0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B0754);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003B08A8(...);
extern "C" u32 D_00685C30__003B08A8 __asm__("D_00685C30");
extern "C" u32 D_0065AA5C__003B08A8 __asm__("D_0065AA5C");
extern "C" u32 D_0065AA58__003B08A8 __asm__("D_0065AA58");
extern "C" u32 D_00685C34__003B08A8 __asm__("D_00685C34");
extern "C" u32 D_0065AA60__003B08A8 __asm__("D_0065AA60");
extern "C" u32 D_00685C38__003B08A8 __asm__("D_00685C38");
extern "C" u32 D_0065AA64__003B08A8 __asm__("D_0065AA64");
extern "C" u32 D_0065AA68__003B08A8 __asm__("D_0065AA68");
extern "C" u8 D_0065DE28__003B08A8 __asm__("D_0065DE28");

extern "C" s32 func_003B08A8(void *param_1,s32 param_2) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  
  *(int *)param_1 = (int)param_2;
  *(u32 *)((int)param_1 + 0x14) = 0;
  *(u8 *)((int)param_1 + 0x18) = 1;
  *(u32 *)((int)param_1 + 0x2c) = 0;
  *(u8 **)((int)param_1 + 0x1c) = &D_0065DE28__003B08A8;
  uVar2 = D_0065AA5C__003B08A8;
  *(u32 *)((int)param_1 + 0x20) = D_00685C30__003B08A8;
  uVar3 = D_0065AA60__003B08A8;
  uVar1 = D_0065AA58__003B08A8;
  *(u32 *)((int)param_1 + 0x24) = D_00685C34__003B08A8;
  uVar4 = D_0065AA64__003B08A8;
  *(u32 *)((int)param_1 + 0x28) = D_00685C38__003B08A8;
  *(u32 *)((int)param_1 + 0x44) = uVar2;
  *(u32 *)((int)param_1 + 0x4c) = uVar3;
  *(u32 *)((int)param_1 + 0x68) = uVar4;
  *(u32 *)((int)param_1 + 0x6c) = uVar1;
  *(u32 *)((int)param_1 + 0x30) = 0;
  *(u32 *)((int)param_1 + 0x34) = 0;
  *(u32 *)((int)param_1 + 0x38) = 0;
  *(u32 *)((int)param_1 + 0x3c) = 0;
  *(u32 *)((int)param_1 + 0x40) = uVar1;
  *(u32 *)((int)param_1 + 0x48) = 0;
  *(u32 *)((int)param_1 + 0x54) = 0;
  *(u32 *)((int)param_1 + 0x50) = 0;
  *(u32 *)((int)param_1 + 0x58) = 0;
  *(u32 *)((int)param_1 + 0x5c) = 0;
  *(u32 *)((int)param_1 + 0x60) = 0;
  *(u32 *)((int)param_1 + 0x90) = 0;
  *(u32 *)((int)param_1 + 0x74) = 0;
  uVar1 = D_0065AA68__003B08A8;
  *(u32 *)((int)param_1 + 0x78) = D_00685C30__003B08A8;
  *(u32 *)((int)param_1 + 0x7c) = D_00685C34__003B08A8;
  *(u32 *)((int)param_1 + 0x80) = D_00685C38__003B08A8;
  *(u32 *)((int)param_1 + 100) = uVar1;
  *(u32 *)((int)param_1 + 0x70) = 0;
  *(u32 *)((int)param_1 + 0x84) = D_00685C30__003B08A8;
  *(u32 *)((int)param_1 + 0x88) = D_00685C34__003B08A8;
  *(u32 *)((int)param_1 + 0x8c) = D_00685C38__003B08A8;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B08A8);
#endif

extern "C" M2C_UNK func_003C7EF0__003B09B4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0065DE58__003B09B4 __asm__("D_0065DE58");

extern "C" void func_003B09B4(void *arg0, s32 arg1) {
    s32 temp_5;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &D_0065DE58__003B09B4;
    if (temp_5 != 0) {
        func_003C7EF0__003B09B4(arg0, temp_5);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" s32 func_0058E6C8__003B09E8() __asm__("func_0058E6C8");

extern "C" void func_003B09E8(void *arg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f3;
    void *temp_2;

    temp_f21 = ((f32) func_0058E6C8__003B09E8() * 9.313226e-10f) - 1.0f;
    temp_f20 = ((f32) func_0058E6C8__003B09E8() * 9.313226e-10f) - 1.0f;
    temp_f0 = (f32) func_0058E6C8__003B09E8();
    spv0.x = temp_f21;
    spv0.y = temp_f20;
    temp_f2 = (temp_f0 * 9.313226e-10f) - 1.0f;
    temp_f0_2 = (temp_f21 * temp_f21) + (temp_f20 * temp_f20) + (temp_f2 * temp_f2);
    spv0.z = temp_f2;
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f0_3 = 1.0f / sqrtf(temp_f0_2);
        spv0.x = temp_f21 * temp_f0_3;
        spv0.y = temp_f20 * temp_f0_3;
        spv0.z = temp_f2 * temp_f0_3;
    }
    temp_f0_4 = M2C_FIELD(arg0, f32 *, 0x44) * 3.1415927f;
    spv20.x = temp_f0_4 * spv0.x;
    spv20.y = temp_f0_4 * spv0.y;
    spv20.z = temp_f0_4 * spv0.z;
    var_f3 = -1.0f;
    if ((func_0058E6C8__003B09E8() % 2) != 0) {
        var_f3 = 1.0f;
    }
    temp_2 = arg0 + 0x84;
    temp_f1 = var_f3 * spv20.x;
    temp_f2_2 = var_f3 * spv20.y;
    temp_f0_5 = var_f3 * spv20.z;
    M2C_FIELD(arg0, f32 *, 0x84) = temp_f1;
    spv10.x = temp_f1;
    spv10.y = temp_f2_2;
    spv10.z = temp_f0_5;
    M2C_FIELD(temp_2, f32 *, 4) = temp_f2_2;
    M2C_FIELD(temp_2, f32 *, 8) = temp_f0_5;
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) (M2C_FIELD(arg0, f32 *, 0x4C) + ((((f32) func_0058E6C8__003B09E8() * 9.313226e-10f) - 1.0f) * M2C_FIELD(arg0, f32 *, 0x58)));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B09E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 560/560 seeds, cover 1.00; arm 24/24 states, cover 0.43 (drafted by LLM) */
extern "C" s32 func_0058E6C8__003B0B9C(void) __asm__("func_0058E6C8");
extern "C" void func_002FFD00__003B0B9C(void *, s32) __asm__("func_002FFD00");
extern "C" void func_0030AD58__003B0B9C(void *) __asm__("func_0030AD58");
extern "C" void func_003B0754__003B0B9C(void *, void *, f32) __asm__("func_003B0754");
extern "C" void func_00448F88__003B0B9C(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" f32 D_0065AA80__003B0B9C __asm__("D_0065AA80");
extern "C" f32 D_0065AA84__003B0B9C __asm__("D_0065AA84");
extern "C" f32 D_0065AA88__003B0B9C __asm__("D_0065AA88");
extern "C" f32 D_0065AA8C__003B0B9C __asm__("D_0065AA8C");
extern "C" u8 D_00685C00__003B0B9C[] __asm__("D_00685C00");
extern "C" u8 D_00685C10__003B0B9C[] __asm__("D_00685C10");
extern "C" u8 D_00685C20__003B0B9C[] __asm__("D_00685C20");
extern "C" u8 D_00685C30__003B0B9C[] __asm__("D_00685C30");

extern "C" void func_003B0B9C(u8 *self, u8 *dir, f32 t)
{
    f32 one = D_0065AA84__003B0B9C;
    f32 scale = D_0065AA80__003B0B9C;
    s32 r;
    f32 f;

    *(f32 *)(self + 0x30) = t;

    r = func_0058E6C8__003B0B9C();
    f = (f32)r * scale - one;
    *(f32 *)(self + 0x38) = *(f32 *)(self + 0x50) + f * *(f32 *)(self + 0x5C);

    r = func_0058E6C8__003B0B9C();
    f = (f32)r * scale - one;
    f = *(f32 *)(self + 0x54) + f * *(f32 *)(self + 0x60);
    *(s32 *)(self + 0x34) = 0;
    *(f32 *)(self + 0x3C) = f;

    if (*(s32 *)(self + 0x14) & 4) {
        u8 *obj = *(u8 **)(self + 0x0);
        u8 *node = *(u8 **)(obj + 0x4);
        u8 *mtx;
        f32 *n;
        f32 *d;
        f32 limit;

        if (*(u32 *)(node + 0x8) & 0x10000000) {
            func_0030AD58__003B0B9C(node);
        }
        mtx = *(u8 **)(node + 0x30);
        *(f32 *)(self + 0x20) = *(f32 *)(mtx + 0x30);
        *(f32 *)(self + 0x24) = *(f32 *)(mtx + 0x34);
        *(f32 *)(self + 0x28) = *(f32 *)(mtx + 0x38);

        n = (f32 *)(self + 0x78);
        d = (f32 *)dir;

        if (n[0] * n[0] + n[1] * n[1] + n[2] * n[2] < D_0065AA88__003B0B9C) {
            n[0] = ((f32 *)D_00685C00__003B0B9C)[0];
            n[1] = ((f32 *)D_00685C00__003B0B9C)[1];
            n[2] = ((f32 *)D_00685C00__003B0B9C)[2];
        }

        limit = D_0065AA8C__003B0B9C;
        if (limit < d[0] * n[0] + d[1] * n[1] + d[2] * n[2]) {
            n[0] = ((f32 *)D_00685C10__003B0B9C)[0];
            n[1] = ((f32 *)D_00685C10__003B0B9C)[1];
            n[2] = ((f32 *)D_00685C10__003B0B9C)[2];
        }

        if (limit < d[0] * n[0] + d[1] * n[1] + d[2] * n[2]) {
            n[0] = ((f32 *)D_00685C20__003B0B9C)[0];
            n[1] = ((f32 *)D_00685C20__003B0B9C)[1];
            n[2] = ((f32 *)D_00685C20__003B0B9C)[2];
        }

        {
            f32 out[16];

            func_00448F88__003B0B9C(out, n, dir, D_00685C30__003B0B9C);
            n[0] = out[8];
            n[1] = out[9];
            n[2] = out[10];
        }
    }

    *(s32 *)(self + 0x70) = 0;
    *(f32 *)(self + 0x84) = ((f32 *)D_00685C30__003B0B9C)[0];
    *(f32 *)(self + 0x88) = ((f32 *)D_00685C30__003B0B9C)[1];
    *(f32 *)(self + 0x8C) = ((f32 *)D_00685C30__003B0B9C)[2];

    func_002FFD00__003B0B9C(*(void **)(self + 0x0), 0);
    func_003B0754__003B0B9C(self, dir, t);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B0B9C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 359/359 seeds, cover 0.78; arm 24/24 states, cover 0.46 (drafted by LLM) */
extern "C" u8 D_00680600__003B0E2C[] __asm__("D_00680600");
extern "C" void *func_0040FD8C__003B0E2C(void *) __asm__("func_0040FD8C");
extern "C" void func_0030AD58__003B0E2C(void *) __asm__("func_0030AD58");
extern "C" s32 func_002F97D4__003B0E2C(void *, s32, s32, f32) __asm__("func_002F97D4");
extern "C" s32 func_0039D0E0__003B0E2C(void *, void *, s32) __asm__("func_0039D0E0");
extern "C" s32 func_003108AC__003B0E2C(void *) __asm__("func_003108AC");
extern "C" s32 func_00439C14__003B0E2C(void *, void *, s32, s32, void *, void *, void *, void *, s32) __asm__("func_00439C14");
extern "C" s32 func_0058E6C8__003B0E2C(void) __asm__("func_0058E6C8");

extern "C" void func_003B0E2C(void *arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4) {
    u8 *self = (u8 *)arg0;
    u8 *best = (u8 *)func_0040FD8C__003B0E2C(self + 0x2C);

    u8 *owner = *(u8 **)(*(u8 **)self + 4);
    if ((*(u32 *)(owner + 8) & 0x10000000) != 0) {
        func_0030AD58__003B0E2C(owner);
    }

    if (func_002F97D4__003B0E2C(*(u8 **)(owner + 0x30) + 0x30, 3, 1, arg2) > 0) {
        owner = *(u8 **)(*(u8 **)self + 4);
        if ((*(u32 *)(owner + 8) & 0x10000000) != 0) {
            func_0030AD58__003B0E2C(owner);
        }
        u8 *mat = *(u8 **)(owner + 0x30);
        f32 pos[3];
        pos[0] = *(f32 *)(mat + 0x30);
        pos[1] = *(f32 *)(mat + 0x34);
        pos[2] = *(f32 *)(mat + 0x38);

        owner = *(u8 **)(*(u8 **)self + 4);
        if ((*(u32 *)(owner + 8) & 0x10000000) != 0) {
            func_0030AD58__003B0E2C(owner);
        }
        mat = *(u8 **)(owner + 0x30);
        f32 fwd_x = *(f32 *)(mat + 0x20);
        f32 fwd_y = *(f32 *)(mat + 0x24);
        f32 fwd_z = *(f32 *)(mat + 0x28);
        f32 len_sq = fwd_x * fwd_x + fwd_y * fwd_y + fwd_z * fwd_z;
        if (9.99999944e-11f < len_sq) {
            f32 inv_len = EE_DIV(1.0f, EE_SQRT(len_sq));
            fwd_x *= inv_len;
            fwd_y *= inv_len;
            fwd_z *= inv_len;
        }

        f32 best_score = -3.402823466e+38f;
        u8 *list_mgr = *(u8 **)(D_00680600__003B0E2C + 4);
        u8 *end_node = *(u8 **)(list_mgr + 4);
        u8 *cur_node = *(u8 **)end_node;

        owner = *(u8 **)(*(u8 **)self + 4);
        u8 *vt = *(u8 **)owner;
        s32 saved_flag = (*(u32 *)(owner + 4) & 0x4000) != 0;
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(owner + *(s16 *)(vt + 0x3E0), 0, 0);

        while (cur_node != end_node) {
            u8 *elem = *(u8 **)(cur_node + 8);
            cur_node = *(u8 **)cur_node;
            u8 *target = *(u8 **)(elem + 4);
            if (target == 0) {
                continue;
            }
            if (target == (u8 *)arg1) {
                continue;
            }
            u32 flags4 = *(u32 *)(target + 4);
            if ((flags4 & 0x200) == 0 && (*(u32 *)(target + 8) & 0x200) == 0) {
                continue;
            }
            if ((flags4 & 0x20000) != 0) {
                continue;
            }
            void *filter = *(void **)(self + 0x90);
            if (filter != 0 && func_0039D0E0__003B0E2C(filter, target, 0) == 0) {
                continue;
            }
            if ((*(u32 *)(target + 8) & 0x10000000) != 0) {
                func_0030AD58__003B0E2C(target);
            }
            u8 *tmat = *(u8 **)(target + 0x30);
            f32 dx = *(f32 *)(tmat + 0x30) - pos[0];
            f32 dy = *(f32 *)(tmat + 0x34) - pos[1];
            f32 dz = *(f32 *)(tmat + 0x38) - pos[2];
            f32 dist = EE_SQRT(dx * dx + dy * dy + dz * dz);
            if (!(9.999999747e-05f < dist)) {
                continue;
            }
            f32 inv_dist = EE_DIV(1.0f, dist);
            f32 nx = dx * inv_dist;
            f32 ny = dy * inv_dist;
            f32 nz = dz * inv_dist;
            f32 dot = fwd_x * nx + fwd_y * ny + fwd_z * nz;
            if (!(arg3 <= dot)) {
                continue;
            }
            f32 score;
            if (0.0f < dot) {
                score = dot * inv_dist;
            } else {
                score = dot * dist;
            }
            if (!(best_score < score)) {
                continue;
            }

            void *hit_obj = 0;
            if ((*(u32 *)(target + 8) & 0x10000000) != 0) {
                func_0030AD58__003B0E2C(target);
            }
            u8 *tpos = *(u8 **)(target + 0x30) + 0x30;
            s32 mask = func_003108AC__003B0E2C(*(void **)(*(u8 **)self + 4));
            f32 hit_pos[4];
            f32 hit_norm[4];
            if (func_00439C14__003B0E2C(pos, tpos, mask, 1, hit_pos, hit_norm, 0, 0, 0) != 0) {
                continue;
            }

            if ((*(u32 *)(target + 8) & 0x10000000) != 0) {
                func_0030AD58__003B0E2C(target);
            }
            tpos = *(u8 **)(target + 0x30) + 0x30;
            mask = func_003108AC__003B0E2C(*(void **)(*(u8 **)self + 4));
            if (func_00439C14__003B0E2C(pos, tpos, mask, 4, hit_pos, hit_norm, 0, &hit_obj, 0) != 0) {
                if ((u8 *)hit_obj != target) {
                    continue;
                }
            }

            best_score = score;
            best = target;
        }

        owner = *(u8 **)(*(u8 **)self + 4);
        vt = *(u8 **)owner;
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(owner + *(s16 *)(vt + 0x3E0), saved_flag, 0);
    }

    if (best != 0) {
        u32 id = *(u32 *)(best + 0x38);
        *(f32 *)(self + 0x38) = arg4;
        *(u32 *)(self + 0x2C) = id;
    } else {
        f32 r = (f32)func_0058E6C8__003B0E2C();
        *(f32 *)(self + 0x38) = ((r * 9.313225746e-10f - 1.0f) * 0.25f) + 0.6499999762f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B0E2C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 1530/1530 seeds, cover 1.00; arm 92/92 states, cover 0.93 (4 impossible states left out) (drafted by LLM) */
extern "C" void func_00302924__003B1324(void *, void *) __asm__("func_00302924");
extern "C" void func_00302A60__003B1324(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_0030AD58__003B1324(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__003B1324(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__003B1324(void *) __asm__("func_0030B1E4");
extern "C" void func_0030C9E8__003B1324(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_003B09E8__003B1324(void *) __asm__("func_003B09E8");
extern "C" void func_003B0E2C__003B1324(void *, s32, f32, f32, f32) __asm__("func_003B0E2C");
extern "C" void *func_0040FD8C__003B1324(void *) __asm__("func_0040FD8C");
extern "C" void func_00448F88__003B1324(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" void func_00449214__003B1324(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_004496C0__003B1324(void *, void *, f32) __asm__("func_004496C0");
extern "C" void func_004497E0__003B1324(void *, void *) __asm__("func_004497E0");
extern "C" void func_0044A024__003B1324(void *, void *) __asm__("func_0044A024");
extern "C" s32 func_0044A548__003B1324(void *, void *, f32) __asm__("func_0044A548");
extern "C" f32 func_00584220__003B1324(f32) __asm__("func_00584220");

extern "C" u8 D_00605CB0__003B1324[] __asm__("D_00605CB0");
extern "C" u8 D_00685C30__003B1324[] __asm__("D_00685C30");
extern "C" u8 D_00685CC0__003B1324[] __asm__("D_00685CC0");

extern "C" void func_003B1324(void *arg0, f32 dt) {
    f32 sp_buf[0x2C];
    u8 *sp = (u8 *)sp_buf;
    u8 *self = (u8 *)arg0;
    u8 *target;
    u8 *node;
    u8 *mat;
    u32 flags;
    f32 speed;
    s32 i;

    target = (u8 *)func_0040FD8C__003B1324(self + 0x2C);

    if (0.0f <= *(f32 *)(self + 0x64)) {
        f32 t = *(f32 *)(self + 0x64) - dt;
        *(f32 *)(self + 0x64) = t;
        if (t <= 0.0f) {
            *(f32 *)(self + 0x64) = 0.0f;
        }
    }

    {
        f32 t = *(f32 *)(self + 0x34) - dt;
        *(f32 *)(self + 0x34) = t;
        if (t <= 0.0f) {
            *(f32 *)(self + 0x34) = 0.0f;
        }
    }
    {
        f32 t = *(f32 *)(self + 0x38) - dt;
        *(f32 *)(self + 0x38) = t;
        if (t <= 0.0f) {
            *(f32 *)(self + 0x38) = 0.0f;
        }
    }
    {
        f32 t = *(f32 *)(self + 0x3C) - dt;
        *(f32 *)(self + 0x3C) = t;
        if (t <= 0.0f) {
            *(f32 *)(self + 0x3C) = 0.0f;
        }
    }

    node = *(u8 **)(*(u8 **)(self + 0x0) + 0x4);
    if (*(u32 *)(node + 0x8) & 0x10000000U) {
        func_0030AD58__003B1324(node);
    }
    mat = *(u8 **)(node + 0x30);
    *(f32 *)(sp + 0x0) = *(f32 *)(mat + 0x30);
    *(f32 *)(sp + 0x4) = *(f32 *)(mat + 0x34);
    *(f32 *)(sp + 0x8) = *(f32 *)(mat + 0x38);

    flags = *(u32 *)(self + 0x14);
    if (flags & 0x4U) {
        f32 spd = *(f32 *)(self + 0x30);
        f32 vx = spd * *(f32 *)(self + 0x8);
        f32 vy = spd * *(f32 *)(self + 0xC);
        f32 vz = spd * *(f32 *)(self + 0x10);
        f32 sx = dt * vx;
        f32 sy = dt * vy;
        f32 sz = dt * vz;
        *(f32 *)(sp + 0x20) = vx;
        *(f32 *)(sp + 0x24) = vy;
        *(f32 *)(sp + 0x28) = vz;
        *(f32 *)(sp + 0x10) = sx;
        *(f32 *)(sp + 0x14) = sy;
        *(f32 *)(sp + 0x18) = sz;
        *(f32 *)(self + 0x20) = *(f32 *)(self + 0x20) + sx;
        *(f32 *)(self + 0x24) = *(f32 *)(self + 0x24) + sy;
        *(f32 *)(self + 0x28) = *(f32 *)(self + 0x28) + sz;

        if (*(f32 *)(self + 0x38) <= 0.0f) {
            f32 f74 = *(f32 *)(self + 0x74);
            f32 af74 = f74 < 0.0f ? -f74 : f74;
            *(f32 *)(self + 0x70) = *(f32 *)(self + 0x70) + *(f32 *)(self + 0x30) * dt;
            if (0.001000000047f < af74) {
                for (i = 0; i < 16; i++) {
                    *(f32 *)(sp + 0x30 + i * 4) = *(f32 *)(D_00685CC0__003B1324 + i * 4);
                }
                func_004496C0__003B1324(sp + 0x30, self + 0x8, f74 * dt);
                func_00449214__003B1324(sp + 0x10, sp + 0x30, self + 0x78);
                *(f32 *)(self + 0x78) = *(f32 *)(sp + 0x10);
                *(f32 *)(self + 0x7C) = *(f32 *)(sp + 0x14);
                *(f32 *)(self + 0x80) = *(f32 *)(sp + 0x18);
            }
        }

        {
            f32 q = EE_DIV(*(f32 *)(self + 0x70), *(f32 *)(self + 0x6C));
            f32 frac = q - (f32)(s32)q;
            f32 amp = func_00584220__003B1324(frac * 6.283185482f) * *(f32 *)(self + 0x68);
            f32 ox = amp * *(f32 *)(self + 0x78);
            f32 oy = amp * *(f32 *)(self + 0x7C);
            f32 oz = amp * *(f32 *)(self + 0x80);
            f32 olen2 = ox * ox + oy * oy + oz * oz;
            *(f32 *)(sp + 0x10) = ox;
            *(f32 *)(sp + 0x14) = oy;
            *(f32 *)(sp + 0x18) = oz;
            *(f32 *)(sp + 0x20) = *(f32 *)(self + 0x20) + ox;
            *(f32 *)(sp + 0x24) = *(f32 *)(self + 0x24) + oy;
            *(f32 *)(sp + 0x28) = *(f32 *)(self + 0x28) + oz;
            if (9.99999944e-11f < olen2) {
                f32 inv = EE_DIV(1.0f, EE_SQRT(olen2));
                *(f32 *)(sp + 0x10) = ox * inv;
                *(f32 *)(sp + 0x14) = oy * inv;
                *(f32 *)(sp + 0x18) = oz * inv;
            }
        }

        {
            f32 dx = *(f32 *)(sp + 0x20) - *(f32 *)(sp + 0x0);
            f32 dy = *(f32 *)(sp + 0x24) - *(f32 *)(sp + 0x4);
            f32 dz = *(f32 *)(sp + 0x28) - *(f32 *)(sp + 0x8);
            f32 dlen2 = dx * dx + dy * dy + dz * dz;
            for (i = 0; i < 16; i++) {
                *(f32 *)(sp + 0x70 + i * 4) = *(f32 *)(D_00685CC0__003B1324 + i * 4);
            }
            *(f32 *)(sp + 0x30) = dx;
            *(f32 *)(sp + 0x34) = dy;
            *(f32 *)(sp + 0x38) = dz;
            if (9.99999944e-11f < dlen2) {
                f32 inv = EE_DIV(1.0f, EE_SQRT(dlen2));
                *(f32 *)(sp + 0x30) = dx * inv;
                *(f32 *)(sp + 0x34) = dy * inv;
                *(f32 *)(sp + 0x38) = dz * inv;
            }
        }

        func_0044A024__003B1324(sp + 0x70, sp + 0x30);
        *(f32 *)(sp + 0xA0) = *(f32 *)(sp + 0x20);
        *(f32 *)(sp + 0xA4) = *(f32 *)(sp + 0x24);
        *(f32 *)(sp + 0xA8) = *(f32 *)(sp + 0x28);

        node = *(u8 **)(*(u8 **)(self + 0x0) + 0x4);
        mat = *(u8 **)(node + 0xC);
        for (i = 0; i < 16; i++) {
            *(f32 *)(mat + i * 4) = *(f32 *)(sp + 0x70 + i * 4);
        }
        func_0030B168__003B1324(node, 0);
        func_0030B1E4__003B1324(node);
        {
            u8 *vt = *(u8 **)(node + 0x0);
            ((void (*)(void *))*(u32 *)(vt + 0x5C))(node + *(s16 *)(vt + 0x58));
        }
        func_00302A60__003B1324(*(void **)(self + 0x0), D_00685C30__003B1324, 0);

        if (*(f32 *)(self + 0x64) != 0.0f && *(f32 *)(self + 0x3C) <= 0.0f) {
            *(f32 *)(self + 0x30) = *(f32 *)(self + 0x30) + *(f32 *)(self + 0x48) * dt;
        }
    } else if (flags & 0x1U) {
        if (target == 0 || (*(u32 *)(target + 0x4) & 0x20000U) ||
            (!(*(u32 *)(target + 0x4) & 0x200U) && !(*(u32 *)(target + 0x8) & 0x200U))) {
            target = 0;
            if (*(f32 *)(self + 0x38) <= 0.0f) {
                func_003B0E2C__003B1324(self, 0, 35.0f, -1.0f, 0.0f);
                target = (u8 *)func_0040FD8C__003B1324(self + 0x2C);
            }
        }
    }

    func_00302924__003B1324(sp + 0x10, *(void **)(self + 0x0));
    {
        f32 vx = *(f32 *)(sp + 0x10);
        f32 vy = *(f32 *)(sp + 0x14);
        f32 vz = *(f32 *)(sp + 0x18);
        f32 vlen2 = vx * vx + vy * vy + vz * vz;
        speed = EE_SQRT(vlen2);
        if (9.999999747e-05f < speed) {
            if (9.99999944e-11f < vlen2) {
                f32 inv = EE_DIV(1.0f, speed);
                *(f32 *)(sp + 0x10) = vx * inv;
                *(f32 *)(sp + 0x14) = vy * inv;
                *(f32 *)(sp + 0x18) = vz * inv;
            }
        } else {
            node = *(u8 **)(*(u8 **)(self + 0x0) + 0x4);
            if (*(u32 *)(node + 0x8) & 0x10000000U) {
                func_0030AD58__003B1324(node);
            }
            mat = *(u8 **)(node + 0x30);
            {
                f32 fx = *(f32 *)(mat + 0x20);
                f32 fy = *(f32 *)(mat + 0x24);
                f32 fz = *(f32 *)(mat + 0x28);
                f32 flen2 = fx * fx + fy * fy + fz * fz;
                *(f32 *)(sp + 0x10) = fx;
                *(f32 *)(sp + 0x14) = fy;
                *(f32 *)(sp + 0x18) = fz;
                if (9.99999944e-11f < flen2) {
                    f32 inv = EE_DIV(1.0f, EE_SQRT(flen2));
                    *(f32 *)(sp + 0x10) = fx * inv;
                    *(f32 *)(sp + 0x14) = fy * inv;
                    *(f32 *)(sp + 0x18) = fz * inv;
                }
            }
        }
    }

    flags = *(u32 *)(self + 0x14);
    if (((flags & 0x2U) || (flags & 0x1U)) && *(f32 *)(self + 0x38) <= 0.0f) {
        if (target == 0 && !(flags & 0x2U)) {
            if (*(f32 *)(self + 0x34) <= 0.0f) {
                func_003B09E8__003B1324(self);
            }
        } else {
            if (target != 0 && (flags & 0x1U)) {
                if (*(u32 *)(target + 0x8) & 0x10000000U) {
                    func_0030AD58__003B1324(target);
                }
                mat = *(u8 **)(target + 0x30);
                *(f32 *)(self + 0x20) = *(f32 *)(mat + 0x30);
                *(f32 *)(self + 0x24) = *(f32 *)(mat + 0x34);
                *(f32 *)(self + 0x28) = *(f32 *)(mat + 0x38);
            }
            {
                f32 dx = *(f32 *)(self + 0x20) - *(f32 *)(sp + 0x0);
                f32 dy = *(f32 *)(self + 0x24) - *(f32 *)(sp + 0x4);
                f32 dz = *(f32 *)(self + 0x28) - *(f32 *)(sp + 0x8);
                f32 dist;
                *(f32 *)(sp + 0x20) = dx;
                *(f32 *)(sp + 0x24) = dy;
                *(f32 *)(sp + 0x28) = dz;
                dist = EE_SQRT(dx * dx + dy * dy + dz * dz);
                if (0.0f < dist) {
                    f32 inv = EE_DIV(1.0f, dist);
                    f32 f40 = *(f32 *)(self + 0x40);
                    f32 vx = *(f32 *)(sp + 0x10);
                    f32 vy = *(f32 *)(sp + 0x14);
                    f32 vz = *(f32 *)(sp + 0x18);
                    f32 dot;
                    dx = dx * inv;
                    dy = dy * inv;
                    dz = dz * inv;
                    *(f32 *)(sp + 0x20) = dx;
                    *(f32 *)(sp + 0x24) = dy;
                    *(f32 *)(sp + 0x28) = dz;
                    dot = dx * vx + dy * vy + dz * vz;

                    if (f40 < 0.0f) {
                        *(f32 *)(sp + 0x10) = dx;
                        *(f32 *)(sp + 0x14) = dy;
                        *(f32 *)(sp + 0x18) = dz;
                        *(f32 *)(self + 0x84) = *(f32 *)(D_00685C30__003B1324 + 0x0);
                        *(f32 *)(self + 0x88) = *(f32 *)(D_00685C30__003B1324 + 0x4);
                        *(f32 *)(self + 0x8C) = *(f32 *)(D_00685C30__003B1324 + 0x8);
                    } else if (1.0f <= f40) {
                        if (dot < 0.9990000129f && -0.9990000129f < dot) {
                            f32 cx = dy * vz - dz * vy;
                            f32 cy = dz * vx - dx * vz;
                            f32 cz = dx * vy - dy * vx;
                            f32 clen2 = cx * cx + cy * cy + cz * cz;
                            f32 max_ang;
                            f32 ang;
                            *(f32 *)(sp + 0x40) = cx;
                            *(f32 *)(sp + 0x44) = cy;
                            *(f32 *)(sp + 0x48) = cz;
                            *(f32 *)(sp + 0x30) = cx;
                            *(f32 *)(sp + 0x34) = cy;
                            *(f32 *)(sp + 0x38) = cz;
                            if (9.99999944e-11f < clen2) {
                                f32 cinv = EE_DIV(1.0f, EE_SQRT(clen2));
                                *(f32 *)(sp + 0x30) = cx * cinv;
                                *(f32 *)(sp + 0x34) = cy * cinv;
                                *(f32 *)(sp + 0x38) = cz * cinv;
                            }
                            max_ang = (dt * 3.141592741f) * *(f32 *)(self + 0x44);
                            if (1.0f < dot) {
                                ang = 0.0f;
                            } else if (dot < -1.0f) {
                                ang = 3.141592741f;
                            } else {
                                s32 idx = (s32)(dot * 3071.0f);
                                f32 *tbl = *(f32 **)D_00605CB0__003B1324;
                                f32 val;
                                if (dot < 0.0f) {
                                    val = -tbl[-idx];
                                } else {
                                    val = tbl[idx];
                                }
                                ang = val - 1.570796371f;
                                if (ang < 0.0f) {
                                    ang = -ang;
                                }
                            }
                            if (max_ang < ang) {
                                ang = max_ang;
                            }
                            if (ang < -max_ang) {
                                ang = -max_ang;
                            }
                            for (i = 0; i < 16; i++) {
                                *(f32 *)(sp + 0x40 + i * 4) = *(f32 *)(D_00685CC0__003B1324 + i * 4);
                            }
                            func_004496C0__003B1324(sp + 0x40, sp + 0x30, ang);
                            func_00449214__003B1324(sp + 0x80, sp + 0x40, sp + 0x10);
                            *(f32 *)(sp + 0x10) = *(f32 *)(sp + 0x80);
                            *(f32 *)(sp + 0x14) = *(f32 *)(sp + 0x84);
                            *(f32 *)(sp + 0x18) = *(f32 *)(sp + 0x88);
                            *(f32 *)(self + 0x84) = *(f32 *)(D_00685C30__003B1324 + 0x0);
                            *(f32 *)(self + 0x88) = *(f32 *)(D_00685C30__003B1324 + 0x4);
                            *(f32 *)(self + 0x8C) = *(f32 *)(D_00685C30__003B1324 + 0x8);
                        }
                    } else if (0.0f < f40 && dot <= f40) {
                        f32 cx = dy * vz - dz * vy;
                        f32 cy = dz * vx - dx * vz;
                        f32 cz = dx * vy - dy * vx;
                        f32 clen2 = cx * cx + cy * cy + cz * cz;
                        f32 scale;
                        f32 rx;
                        f32 ry;
                        f32 rz;
                        *(f32 *)(sp + 0x40) = cx;
                        *(f32 *)(sp + 0x44) = cy;
                        *(f32 *)(sp + 0x48) = cz;
                        *(f32 *)(sp + 0x30) = cx;
                        *(f32 *)(sp + 0x34) = cy;
                        *(f32 *)(sp + 0x38) = cz;
                        if (9.99999944e-11f < clen2) {
                            f32 cinv = EE_DIV(1.0f, EE_SQRT(clen2));
                            *(f32 *)(sp + 0x30) = cx * cinv;
                            *(f32 *)(sp + 0x34) = cy * cinv;
                            *(f32 *)(sp + 0x38) = cz * cinv;
                        }
                        scale = *(f32 *)(self + 0x44) * 3.141592741f;
                        rx = scale * *(f32 *)(sp + 0x30);
                        ry = scale * *(f32 *)(sp + 0x34);
                        rz = scale * *(f32 *)(sp + 0x38);
                        *(f32 *)(sp + 0x40) = rx;
                        *(f32 *)(sp + 0x44) = ry;
                        *(f32 *)(sp + 0x48) = rz;
                        *(f32 *)(self + 0x84) = rx;
                        *(f32 *)(self + 0x88) = ry;
                        *(f32 *)(self + 0x8C) = rz;
                    } else if (*(f32 *)(self + 0x34) <= 0.0f) {
                        func_003B09E8__003B1324(self);
                    }
                }
            }
        }
    }

    if (*(f32 *)(self + 0x64) != 0.0f) {
        f32 ax = *(f32 *)(self + 0x84);
        f32 ay = *(f32 *)(self + 0x88);
        f32 az = *(f32 *)(self + 0x8C);
        if (9.999999747e-05f < ax * ax + ay * ay + az * az) {
            *(f32 *)(sp + 0x20) = 1.0f;
            *(f32 *)(sp + 0x24) = 0.0f;
            *(f32 *)(sp + 0x28) = 0.0f;
            *(f32 *)(sp + 0x2C) = 0.0f;
            *(f32 *)(sp + 0x30) = 0.0f;
            *(f32 *)(sp + 0x34) = 1.0f;
            *(f32 *)(sp + 0x38) = 0.0f;
            *(f32 *)(sp + 0x3C) = 0.0f;
            *(f32 *)(sp + 0x40) = 0.0f;
            *(f32 *)(sp + 0x44) = 0.0f;
            *(f32 *)(sp + 0x48) = 1.0f;
            *(f32 *)(sp + 0x4C) = 0.0f;
            *(f32 *)(sp + 0x50) = 0.0f;
            *(f32 *)(sp + 0x54) = 0.0f;
            *(f32 *)(sp + 0x58) = 0.0f;
            *(f32 *)(sp + 0x5C) = 1.0f;
            *(f32 *)(sp + 0x60) = dt * ax;
            *(f32 *)(sp + 0x64) = dt * ay;
            *(f32 *)(sp + 0x68) = dt * az;
            func_004497E0__003B1324(sp + 0x20, sp + 0x60);
            func_00449214__003B1324(sp + 0x60, sp + 0x20, sp + 0x10);
            *(f32 *)(sp + 0x10) = *(f32 *)(sp + 0x60);
            *(f32 *)(sp + 0x14) = *(f32 *)(sp + 0x64);
            *(f32 *)(sp + 0x18) = *(f32 *)(sp + 0x68);
        }
        if (*(f32 *)(self + 0x3C) <= 0.0f) {
            f32 nspd = speed + *(f32 *)(self + 0x48) * dt;
            *(f32 *)(sp + 0x20) = nspd * *(f32 *)(sp + 0x10);
            *(f32 *)(sp + 0x24) = nspd * *(f32 *)(sp + 0x14);
            *(f32 *)(sp + 0x28) = nspd * *(f32 *)(sp + 0x18);
            func_00302A60__003B1324(*(void **)(self + 0x0), sp + 0x20, 0);
        } else {
            *(f32 *)(sp + 0x20) = speed * *(f32 *)(sp + 0x10);
            *(f32 *)(sp + 0x24) = speed * *(f32 *)(sp + 0x14);
            *(f32 *)(sp + 0x28) = speed * *(f32 *)(sp + 0x18);
            func_00302A60__003B1324(*(void **)(self + 0x0), sp + 0x20, 0);
        }
    }

    node = *(u8 **)(*(u8 **)(self + 0x0) + 0x4);
    if (*(u32 *)(node + 0x8) & 0x10000000U) {
        func_0030AD58__003B1324(node);
    }
    mat = *(u8 **)(node + 0x30);
    {
        f32 ux = *(f32 *)(mat + 0x10);
        f32 uy = *(f32 *)(mat + 0x14);
        f32 uz = *(f32 *)(mat + 0x18);
        f32 ulen2 = ux * ux + uy * uy + uz * uz;
        *(f32 *)(sp + 0x20) = ux;
        *(f32 *)(sp + 0x24) = uy;
        *(f32 *)(sp + 0x28) = uz;
        if (9.99999944e-11f < ulen2) {
            f32 inv = EE_DIV(1.0f, EE_SQRT(ulen2));
            *(f32 *)(sp + 0x20) = ux * inv;
            *(f32 *)(sp + 0x24) = uy * inv;
            *(f32 *)(sp + 0x28) = uz * inv;
        }
    }

    *(f32 *)(sp + 0x30) = *(f32 *)(sp + 0x20);
    *(f32 *)(sp + 0x34) = *(f32 *)(sp + 0x24);
    *(f32 *)(sp + 0x38) = *(f32 *)(sp + 0x28);
    *(f32 *)(sp + 0x40) = *(f32 *)(sp + 0x10);
    *(f32 *)(sp + 0x44) = *(f32 *)(sp + 0x14);
    *(f32 *)(sp + 0x48) = *(f32 *)(sp + 0x18);
    if (func_0044A548__003B1324(sp + 0x30, sp + 0x40, 0.009999999776f) != 0) {
        node = *(u8 **)(*(u8 **)(self + 0x0) + 0x4);
        if (*(u32 *)(node + 0x8) & 0x10000000U) {
            func_0030AD58__003B1324(node);
        }
        mat = *(u8 **)(node + 0x30);
        *(f32 *)(sp + 0x20) = *(f32 *)(mat + 0x0);
        *(f32 *)(sp + 0x24) = *(f32 *)(mat + 0x4);
        *(f32 *)(sp + 0x28) = *(f32 *)(mat + 0x8);
    }

    node = *(u8 **)(*(u8 **)(self + 0x0) + 0x4);
    if (*(u32 *)(node + 0x8) & 0x10000000U) {
        func_0030AD58__003B1324(node);
    }
    mat = *(u8 **)(node + 0x30);
    func_00448F88__003B1324(sp + 0x30, sp + 0x20, sp + 0x10, mat + 0x30);
    func_00448F88__003B1324(sp + 0x30, sp + 0x40, sp + 0x50, sp + 0x60);
    func_0030C9E8__003B1324(*(void **)(*(u8 **)(self + 0x0) + 0x4), sp + 0x30);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B1324);
#endif

extern "C" M2C_UNK func_0030AD58__003B22F4(void *) __asm__("func_0030AD58");
extern "C" void *func_0040FD8C__003B22F4(void *) __asm__("func_0040FD8C");

extern "C" void func_003B22F4(void *arg0, s32 *arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) *arg1;
    temp_2 = func_0040FD8C__003B22F4(arg0 + 0x2C);
    if (temp_2 != NULL) {
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__003B22F4(temp_2);
        }
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
        temp_3 = arg0 + 0x20;
        M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x30);
        temp_2_3 = temp_2_2 + 0x30;
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    }
}

extern "C" u32 func_003B2374(u32 arg0, u32 arg1)
{
  u16 temp_3;
  temp_3 = 0xFFFF & arg0;
  if (arg1 != 2)
  {
    return temp_3;
  }
  return (temp_3 >> 8) | ((0xFF & temp_3) << 8);
}

extern "C" void func_003B239C(s64 *arg0) {
    s64 *var_4;
    u32 var_3;

    var_4 = arg0;
    var_3 = 0;
    do {
        *var_4 = 0;
        var_3 += 1;
        var_4 += 1;
    } while (var_3 < 4U);
}

extern "C" void func_003B23C4(s64 *arg0, s64 *arg1) {
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    var_4 = arg0;
    var_5 = arg1;
    var_6 = 0;
    do {
        var_6 += 1;
        *var_4 = *var_5;
        var_5 += 1;
        var_4 += 1;
    } while (var_6 < 4U);
}

#ifdef NON_MATCHING
/* equivalent: eq 62/62 seeds, cover 0.94 */
/* ghidra */
struct code_003B23EC {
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
extern "C" s32 func_0058C1C0__003B23EC(s32) __asm__("func_0058C1C0");

extern "C" s32 func_003B23EC(s32 param_1,s32 param_2,void *param_3) {
  int iVar1;
  s32 lVar2;
  
  if (param_1 != 0) {
    if (param_3 == (void *)0x0) {
      iVar1 = func_0058C1C0__003B23EC(param_1);
    }
    else {
      iVar1 = *(int *)param_3;
    }
    if (iVar1 < 1) {
      return -1;
    }
    iVar1 = iVar1 + -1;
    lVar2 = (s32)iVar1;
    if (lVar2 < 0) {
      return -1;
    }
    do {
      if ((s32)*(char *)((int)param_1 + iVar1) == (s32)(int)(char)param_2) {
        return lVar2;
      }
      iVar1 = (int)lVar2 + -1;
      lVar2 = (s32)iVar1;
    } while (-1 < lVar2);
  }
  return -1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B23EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98 */
/* ghidra */
struct code__003B2468 {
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
extern "C" void * D_005E2EC0__003B2468 __asm__("D_005E2EC0");
extern "C" s32 func_0058BF5C__003B2468(s32, s32) __asm__("func_0058BF5C");
extern "C" s32 func_0058C688__003B2468(s32, s32, s32) __asm__("func_0058C688");
extern "C" char * func_0058FB40__003B2468(char *) __asm__("func_0058FB40");

extern "C" int func_003B2468(s32 param_1) {
  s32 lVar1;
  u32 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[15] = *(u8 (*)[15])(_frame + 0x0);
  u8 &uStack_31 = *(u8 *)(_frame + 0xF);
  
  iVar4 = 0;
  iVar5 = 0;
  func_0058C688__003B2468(auStack_40,param_1,0x10);
  uStack_31 = 0;
  func_0058FB40__003B2468(auStack_40);
  do {
    iVar3 = 0;
    puVar2 = (u32 *)((int)&D_005E2EC0__003B2468 + iVar4);
    do {
      lVar1 = func_0058BF5C__003B2468(auStack_40,*puVar2);
      if (lVar1 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < 0x35);
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + 0xd4;
  } while (iVar5 < 4);
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B2468);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_003B239C explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003B2514(...);
extern "C" void func_003B239C__003B2514(s32) __asm__("func_003B239C");
extern "C" int func_003B23EC__003B2514(s32, char, s32) __asm__("func_003B23EC");
extern "C" int func_003B2468__003B2514(s32, s32) __asm__("func_003B2468");
extern "C" s32 func_0058C1C0__003B2514(s32) __asm__("func_0058C1C0");
extern "C" s32 func_0058C688__003B2514(s32, s32, s32) __asm__("func_0058C688");
extern "C" char * func_0058FB40__003B2514(char *) __asm__("func_0058FB40");

extern "C" void func_003B2514(s32 param_1,s32 param_2) {
  u8 uVar1;
  u32 uVar2;
  s32 lVar3;
  s32 lVar4;
  int iVar5;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  uVar1 = 0;
  func_003B239C__003B2514(param_1);
  auStack_40[0] = func_0058C1C0__003B2514(param_2);
  lVar3 = func_003B23EC__003B2514(param_2,0x5c,auStack_40);
  lVar4 = func_003B23EC__003B2514(param_2,0x2f,auStack_40);
  if (lVar3 < lVar4) {
    lVar3 = lVar4;
  }
  iVar5 = (int)param_2 + (int)lVar3 + 1;
  auStack_40[0] = func_0058C1C0__003B2514(iVar5);
  uVar2 = func_003B23EC__003B2514(iVar5,0x2e,auStack_40);
  if ((int)uVar2 < 1) {
    uVar2 = auStack_40[0];
  }
  else {
    uVar1 = func_003B2468__003B2514(iVar5 + uVar2,1);
  }
  if (0x1e < uVar2) {
    uVar2 = 0x1e;
  }
  func_0058C688__003B2514(param_1,iVar5,uVar2);
  iVar5 = (int)param_1;
  *(u8 *)(iVar5 + uVar2) = 0;
  *(u8 *)(iVar5 + 0x1e) = 0;
  func_0058FB40__003B2514(param_1);
  *(u8 *)(iVar5 + 0x1f) = uVar1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B2514);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B239C__003B2608(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_0058C688__003B2608(void *, s32, M2C_UNK) __asm__("func_0058C688");
extern "C" M2C_UNK func_0058FB40__003B2608(void *) __asm__("func_0058FB40");

extern "C" void func_003B2608(void *arg0, s32 arg1, s32 arg2) {
    func_003B239C__003B2608(arg0);
    func_0058C688__003B2608(arg0, arg1, 0x1E);
    M2C_FIELD(arg0, s8 *, 0x1E) = 0;
    func_0058FB40__003B2608(arg0);
    M2C_FIELD(arg0, s8 *, 0x1F) = (s8) arg2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B2608);
#endif

/* m2c --context */
extern "C" s32 func_0058C1C0__003B2664(s32) __asm__("func_0058C1C0");
extern "C" M2C_UNK func_0058C308__003B2664(s32, s32, s32) __asm__("func_0058C308");
extern "C" M2C_UNK func_0058FB40__003B2664(s32) __asm__("func_0058FB40");

extern "C" void func_003B2664(s32 arg0, s32 arg1) {
    s32 temp_2;
    s32 var_16;

    var_16 = func_0058C1C0__003B2664(arg1);
    temp_2 = func_0058C1C0__003B2664(arg0);
    if ((u32) (temp_2 + var_16) >= 0x1FU) {
        var_16 = 0x1E - temp_2;
    }
    if (var_16 > 0) {
        func_0058C308__003B2664(arg0 + temp_2, arg1, var_16);
        *(s8 *)(arg0 + (temp_2 + var_16)) = 0;
    }
    func_0058FB40__003B2664(arg0);
}

extern "C" M2C_UNK func_003B2664__ext() __asm__("func_003B2664");

extern "C" M2C_UNK func_003B2664__003B26F4(s32, s32) __asm__("func_003B2664");
extern "C" void func_003B26F4(s32 arg0, s32 arg1) {
    func_003B2664__003B26F4(arg0, arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003B2710(...);

extern "C" u32 func_003B2710(u64 *param_1,u64 *param_2) {
  bool bVar1;
  u32 uVar2;
  u64 *puVar3;
  u64 *puVar4;
  u32 uVar5;
  
  uVar5 = 0;
  puVar4 = param_1;
  puVar3 = param_2;
  do {
    uVar5 = uVar5 + 1;
    if (*puVar4 != *puVar3) {
      bVar1 = *puVar3 < *puVar4;
      goto LAB_003b2740;
    }
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar5 < 4);
  bVar1 = false;
LAB_003b2740:
  uVar5 = 0;
  if (bVar1) {
    return 1;
  }
  do {
    uVar5 = uVar5 + 1;
    if (*param_1 != *param_2) {
      bVar1 = *param_1 < *param_2;
      goto LAB_003b2794;
    }
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  } while (uVar5 < 4);
  bVar1 = false;
LAB_003b2794:
  uVar2 = 0xffffffff;
  if (!bVar1) {
    uVar2 = 0;
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B2710);
#endif

/* ghidra */
typedef void code(...);
extern "C" void func_003B23C4__003B27A0(void *, ...) __asm__("func_003B23C4");
extern "C" void func_003B26F4__003B27A0(s32, s32) __asm__("func_003B26F4");

extern "C" s32 func_003B27A0(s32 param_1,s32 param_2,s32 param_3) {
  u8 auStack_40 [32];
  
  func_003B23C4__003B27A0(auStack_40);
  func_003B26F4__003B27A0(auStack_40,param_3);
  func_003B23C4__003B27A0(param_1,auStack_40);
  return param_1;
}

extern "C" M2C_UNK func_003B2664__ext() __asm__("func_003B2664");

extern "C" M2C_UNK func_003B2664__003B27F0(s32, s32) __asm__("func_003B2664");
extern "C" s32 func_003B27F0(s32 arg0, s32 arg1) {
    func_003B2664__003B27F0(arg0, arg1);
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_003B2E7C__003B2818(M2C_UNK, s32, s32 *) __asm__("func_003B2E7C");
extern "C" M2C_UNK func_003B32B0__003B2818(M2C_UNK) __asm__("func_003B32B0");
extern "C" void *func_003C7EA0__003B2818(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C9B38__003B2818(void *, M2C_UNK) __asm__("func_003C9B38");
extern "C" s32 D_005E37E4__003B2818 __asm__("D_005E37E4");
extern "C" s32 D_005E37E8__003B2818 __asm__("D_005E37E8");
extern "C" void *D_005E37F0__003B2818 __asm__("D_005E37F0");
extern "C" s32 D_005E3808__003B2818 __asm__("D_005E3808");
extern "C" s32 D_005E380C__003B2818 __asm__("D_005E380C");
extern "C" s32 D_005E3810__003B2818 __asm__("D_005E3810");
extern "C" s32 D_005E3814__003B2818 __asm__("D_005E3814");
extern "C" s32 D_005E3818__003B2818 __asm__("D_005E3818");
extern "C" s32 D_005E3840__003B2818 __asm__("D_005E3840");
extern "C" s32 D_00608318__003B2818 __asm__("D_00608318");
extern "C" s32 D_00680638__003B2818 __asm__("D_00680638");
extern "C" s32 D_0068063C__003B2818 __asm__("D_0068063C");

extern "C" void func_003B2818(void) {
    void *temp_2;

    temp_2 = func_003C7EA0__003B2818(0x10);
    D_005E37F0__003B2818 = temp_2;
    M2C_FIELD(temp_2, s32 *, 0) = 0;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC) = 0;
    func_003C9B38__003B2818(temp_2, 8);
    D_005E3808__003B2818 = -1;
    D_005E380C__003B2818 = 0;
    D_005E3814__003B2818 = 0;
    D_005E3810__003B2818 = 0;
    D_005E3818__003B2818 = -1;
    D_005E3840__003B2818 = -1;
    if (D_00608318__003B2818 == 0) {
        func_003B32B0__003B2818(-1);
    }
    D_0068063C__003B2818 = 0;
    D_00680638__003B2818 = D_005E37E4__003B2818;
    func_003B2E7C__003B2818(0, D_005E37E4__003B2818, &D_00680638__003B2818);
    D_005E37E8__003B2818 = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B2818);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 76/76 seeds, cover 0.94 */
/* m2c --context */
extern "C" void func_001395AC__003B28D4(void *, s32) __asm__("func_001395AC");
extern "C" void func_003B38F8__003B28D4(void *, s32) __asm__("func_003B38F8");
extern "C" void func_003C7EF0__003B28D4(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__003B28D4(s32) __asm__("func_003C7F0C");
extern "C" void func_003C7F78__003B28D4(s32) __asm__("func_003C7F78");
extern "C" void func_00575B7C__003B28D4(s32) __asm__("func_00575B7C");
extern "C" M2C_UNK func_003B2C6C__003B28D4(s32) __asm__("func_003B2C6C");
extern "C" s32 D_005E37E8__003B28D4 __asm__("D_005E37E8");
extern "C" s32 *D_005E37F0__003B28D4 __asm__("D_005E37F0");
extern "C" M2C_UNK D_005E37F8__003B28D4 __asm__("D_005E37F8");
extern "C" s32 D_005E380C__003B28D4 __asm__("D_005E380C");
extern "C" s32 D_005E3810__003B28D4 __asm__("D_005E3810");
extern "C" s32 D_005E3840__003B28D4 __asm__("D_005E3840");
extern "C" s32 D_00680638__003B28D4 __asm__("D_00680638");
extern "C" s32 D_00680640__003B28D4 __asm__("D_00680640");
extern "C" s32 D_00680644__003B28D4 __asm__("D_00680644");

extern "C" void func_003B28D4() {
    s32 *temp_16;
    s32 temp_4_2;
    s32 var_4;
    u32 temp_5;
    u32 var_16;
    void *temp_4;

    if (D_005E3840__003B28D4 == -1) {
        goto block_2;
    }
    func_00575B7C__003B28D4(D_005E3840__003B28D4);
block_2:
    if (D_005E3810__003B28D4 == 0) {
        goto block_4;
    }
    func_003C7F78__003B28D4(D_005E3810__003B28D4);
    D_005E3810__003B28D4 = 0;
block_4:
    if (D_00680640__003B28D4 == 0) {
        goto block_6;
    }
    func_003C7F78__003B28D4(D_00680640__003B28D4);
    D_00680640__003B28D4 = 0;
block_6:
    if (D_005E380C__003B28D4 <= 0) {
        goto block_9;
    }
    if (D_00680644__003B28D4 == 0) {
        goto block_10;
    }
    func_003C7F0C__003B28D4(D_00680644__003B28D4);
block_9:
block_10:
    if (D_00680638__003B28D4 == 0) {
        goto block_12;
    }
    func_003C7F78__003B28D4(D_00680638__003B28D4);
block_12:
    D_00680638__003B28D4 = 0;
    if (D_005E37F0__003B28D4 == NULL) {
        goto block_24;
    }
    var_16 = 0;
    if (((s32) (M2C_FIELD(D_005E37F0__003B28D4, s32 *, 4) - M2C_FIELD(D_005E37F0__003B28D4, s32 *, 0)) >> 2) == 0) {
        goto block_18;
    }
loop_15:
    temp_4 = *(s32 *)(M2C_FIELD(D_005E37F0__003B28D4, s32 *, 0) + (var_16 << 2));
    if (temp_4 == NULL) {
        goto block_17;
    }
    func_003B38F8__003B28D4(temp_4, 3);
block_17:
    var_16 += 1;
    if (var_16 < (u32) ((s32) (M2C_FIELD(D_005E37F0__003B28D4, s32 *, 4) - M2C_FIELD(D_005E37F0__003B28D4, s32 *, 0)) >> 2)) {
        goto loop_15;
    }
block_18:
    temp_16 = D_005E37F0__003B28D4;
    if (temp_16 == NULL) {
        goto block_24;
    }
    temp_4_2 = M2C_FIELD(temp_16, s32 *, 0);
    if (temp_4_2 == 0) {
        goto block_23;
    }
    temp_5 = ((s32) (M2C_FIELD(temp_16, s32 *, 0xC) - temp_4_2) >> 2) * 4;
    if (temp_5 < 0x81U) {
        goto block_22;
    }
    func_003C7EF0__003B28D4(temp_4_2);
    goto block_23;
block_22:
    func_001395AC__003B28D4((void *) temp_4_2, (s32) temp_5);
block_23:
    func_003C7EF0__003B28D4((s32) temp_16);
block_24:
    D_005E37F0__003B28D4 = NULL;
    goto loop_26;
block_25:
    func_003B2C6C__003B28D4(var_4);
loop_26:
    var_4 = 0;
    if ((s32) (M2C_FIELD(&D_005E37F8__003B28D4, s32 *, 0)) == (s32) (M2C_FIELD(&D_005E37F8__003B28D4, void **, 4))) {
        goto block_28;
    }
    var_4 = M2C_FIELD(M2C_FIELD(&D_005E37F8__003B28D4, void **, 4), s32 *, -4);
block_28:
    if (var_4 != 0) {
        goto block_25;
    }
    D_005E37E8__003B28D4 = 0;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B28D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" s32 func_003B5B00__003B2A8C(void *, s32, void *, s32) __asm__("func_003B5B00");
extern "C" M2C_UNK D_005E37F8__003B2A8C __asm__("D_005E37F8");

extern "C" void func_003B2A8C(s32 arg0, s32 arg1, s32 arg2) {
    void *var_4;

    var_4 = NULL;
    if ((s32) (M2C_FIELD(&D_005E37F8__003B2A8C, s32 *, 0)) != (s32) (M2C_FIELD(&D_005E37F8__003B2A8C, void **, 4))) {
        var_4 = M2C_FIELD(M2C_FIELD(&D_005E37F8__003B2A8C, void **, 4), void **, -4);
    }
    func_003B5B00__003B2A8C(M2C_FIELD(var_4, void **, 0x30), arg0, (void *) arg1, arg2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B2A8C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 165/165 seeds, cover 0.96 */
/* ghidra */
struct code__003B2AD8 {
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
extern "C" int * D_005E37F8__003B2AD8 __asm__("D_005E37F8");
extern "C" int * D_005E37FC__003B2AD8 __asm__("D_005E37FC");
extern "C" int * D_005E3804__003B2AD8 __asm__("D_005E3804");
extern "C" void func_001395AC__003B2AD8(void *, s32) __asm__("func_001395AC");
extern "C" int func_00139810__003B2AD8(int) __asm__("func_00139810");
extern "C" void func_003B2DB0__003B2AD8(s32) __asm__("func_003B2DB0");
extern "C" s32 func_003C7EA0__003B2AD8(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003B2AD8(s32) __asm__("func_003C7EF0");
extern "C" s32 * func_0058BAD8__003B2AD8(s32 *, s32 *, u32) __asm__("func_0058BAD8");

extern "C" int func_003B2AD8(int param_1) {
  int *piVar1;
  u32 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  u32 uVar6;
  int iVar7;
  int iVar8;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_4c = *(int *)(_frame + 0x4);
  int (&aiStack_48)[2] = *(int (*)[2])(_frame + 0x8);
  
  piVar1 = D_005E37FC__003B2AD8;
  iVar8 = 0;
  if (D_005E37F8__003B2AD8 != D_005E37FC__003B2AD8) {
    iVar8 = D_005E37FC__003B2AD8[-1];
  }
  if (D_005E37FC__003B2AD8 == D_005E3804__003B2AD8) {
    aiStack_48[0] = 1;
    iStack_4c = (int)D_005E37FC__003B2AD8 - (int)D_005E37F8__003B2AD8 >> 2;
    piVar3 = aiStack_48;
    if (iStack_4c != 0) {
      piVar3 = &iStack_4c;
    }
    uVar2 = (iStack_4c + *piVar3) * 4;
    if (iStack_4c + *piVar3 == 0) {
      piVar3 = (int *)0x0;
      uVar2 = 0;
    }
    else if (uVar2 < 0x81) {
      piVar3 = (int *)func_00139810__003B2AD8(uVar2);
    }
    else {
      piVar3 = (int *)func_003C7EA0__003B2AD8(uVar2);
    }
    piVar5 = piVar3;
    if (piVar1 != D_005E37F8__003B2AD8) {
      iVar7 = (int)piVar1 - (int)D_005E37F8__003B2AD8;
      iVar4 = func_0058BAD8__003B2AD8(piVar3,D_005E37F8__003B2AD8,iVar7);
      piVar5 = (int *)(iVar4 + iVar7);
    }
    for (iVar4 = aiStack_48[0]; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar5 = param_1;
      piVar5 = piVar5 + 1;
    }
    if ((s32)(int)D_005E37F8__003B2AD8 != 0) {
      uVar6 = (u32)(((int)D_005E3804__003B2AD8 - (int)D_005E37F8__003B2AD8 >> 2) << 2);
      if (uVar6 < 0x81) {
        func_001395AC__003B2AD8(D_005E37F8__003B2AD8,uVar6);
      }
      else {
        func_003C7EF0__003B2AD8((s32)(int)D_005E37F8__003B2AD8);
      }
    }
    D_005E3804__003B2AD8 = (int *)(uVar2 + (int)piVar3);
    D_005E37F8__003B2AD8 = piVar3;
    D_005E37FC__003B2AD8 = piVar5;
  }
  else {
    if (D_005E37FC__003B2AD8 != (int *)0x0) {
      *D_005E37FC__003B2AD8 = param_1;
    }
    D_005E37FC__003B2AD8 = D_005E37FC__003B2AD8 + 1;
  }
  func_003B2DB0__003B2AD8((s32)param_1);
  return iVar8;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B2AD8);
#endif

extern "C" void func_003B2DB0__003B2C6C(s32, s32, M2C_UNK *) __asm__("func_003B2DB0");
extern "C" M2C_UNK D_005E37F8__003B2C6C __asm__("D_005E37F8");
extern "C" s32 func_003B2C6C(void)
{
  M2C_UNK htmp_0;
  s32 var_16;
  s32 var_4;
  void *temp_2;
  void *temp_3;
  htmp_0 = D_005E37F8__003B2C6C;
  temp_3 = *((void **) (((s8 *) (&D_005E37F8__003B2C6C)) + 4));
  var_16 = 0;
  if (((s32) (*((s32 *) (((s8 *) (&D_005E37F8__003B2C6C)) + 0)))) != ((s32) temp_3))
  {
    var_16 = *((s32 *) (((s8 *) temp_3) + (-4)));
  }
  temp_2 = temp_3 - 4;
  var_4 = 0;
  *((void **) (((s8 *) (&D_005E37F8__003B2C6C)) + 4)) = temp_2;
  if (((s32) (*((s32 *) (((s8 *) (&D_005E37F8__003B2C6C)) + 0)))) != ((s32) temp_2))
  {
    var_4 = *((s32 *) (((s8 *) temp_3) + (-8)));
  }
  func_003B2DB0__003B2C6C(var_4, *((s32 *) (((s8 *) (&htmp_0)) + 0)), &D_005E37F8__003B2C6C);
  return var_16;
}

#ifdef NON_MATCHING
/* equivalent: eq 168/168 seeds, cover 0.96 */
/* ghidra */
typedef void code_003B2CC4(...);
extern "C" int * D_005E37F0__003B2CC4 __asm__("D_005E37F0");

extern "C" int func_003B2CC4(int param_1) {
  int iVar1;
  u32 uVar2;
  u32 uVar3;
  int *piVar4;
  u32 uVar5;
  int iVar6;
  u32 uVar7;
  int *piVar8;
  
  uVar7 = 0;
  uVar3 = D_005E37F0__003B2CC4[1] - *D_005E37F0__003B2CC4 >> 2;
  piVar8 = (int *)0x0;
  if (uVar3 == 0) {
LAB_003b2d6c:
    if (*piVar8 == 2) {
      param_1 = *(int *)piVar8[1];
    }
    return param_1;
  }
  iVar6 = 0;
  do {
    uVar7 = uVar7 + 1;
    iVar1 = *(int *)(*D_005E37F0__003B2CC4 + iVar6);
    piVar4 = *(int **)(iVar1 + 4);
    uVar2 = *(int *)(iVar1 + 8) - (int)piVar4 >> 2;
    uVar5 = 0;
    if (uVar2 != 0) {
      do {
        uVar5 = uVar5 + 1;
        if (*piVar4 == param_1) {
          piVar8 = *(int **)(*D_005E37F0__003B2CC4 + iVar6);
          break;
        }
        piVar4 = piVar4 + 1;
      } while (uVar5 < uVar2);
    }
    if (uVar3 <= uVar7) goto LAB_003b2d6c;
    iVar6 = uVar7 * 4;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B2CC4);
#endif

/* m2c --context */
extern "C" s32 *D_005E37F0__003B2D8C __asm__("D_005E37F0");

extern "C" s32 func_003B2D8C(s32 arg0) {
    return *M2C_FIELD(*(s32 *)(*D_005E37F0__003B2D8C + (arg0 << 2)), s32 **, 4);
}

extern "C" void func_003B6A44__003B2DB0(s32) __asm__("func_003B6A44");
extern "C" void func_003B6A5C__003B2DB0(s32) __asm__("func_003B6A5C");
extern "C" void func_003B6A74__003B2DB0(s32) __asm__("func_003B6A74");
extern "C" void func_003B6A8C__003B2DB0(s32) __asm__("func_003B6A8C");
extern "C" void func_00513CDC__003B2DB0(s32) __asm__("func_00513CDC");
extern "C" void func_0051E2C0__003B2DB0(s32) __asm__("func_0051E2C0");
extern "C" void func_0051E2D8__003B2DB0(s32) __asm__("func_0051E2D8");
extern "C" void func_0051E2F0__003B2DB0(s32) __asm__("func_0051E2F0");
extern "C" s32 D_005E3874__003B2DB0 __asm__("D_005E3874");
extern "C" s32 D_005E3878__003B2DB0 __asm__("D_005E3878");
extern "C" s32 D_005E387C__003B2DB0 __asm__("D_005E387C");
extern "C" s32 D_005E3880__003B2DB0 __asm__("D_005E3880");
extern "C" s32 D_005E3884__003B2DB0 __asm__("D_005E3884");
extern "C" s32 D_005E3888__003B2DB0 __asm__("D_005E3888");
extern "C" s32 D_005E388C__003B2DB0 __asm__("D_005E388C");
extern "C" s32 D_005E3890__003B2DB0 __asm__("D_005E3890");

extern "C" void func_003B2DB0(s32 arg0) {
    if (arg0 != 0) {
        func_00513CDC__003B2DB0(arg0 + 0x34);
        func_0051E2C0__003B2DB0(arg0 + 0x3C);
        func_0051E2D8__003B2DB0(arg0 + 0x44);
        func_0051E2F0__003B2DB0(arg0 + 0x4C);
        func_003B6A44__003B2DB0(arg0 + 0x54);
        func_003B6A5C__003B2DB0(arg0 + 0x5C);
        func_003B6A74__003B2DB0(arg0 + 0x64);
        func_003B6A8C__003B2DB0(arg0 + 0x6C);
        return;
    }
    func_00513CDC__003B2DB0(D_005E3874__003B2DB0);
    func_0051E2C0__003B2DB0(D_005E3878__003B2DB0);
    func_0051E2D8__003B2DB0(D_005E387C__003B2DB0);
    func_0051E2F0__003B2DB0(D_005E3880__003B2DB0);
    func_003B6A44__003B2DB0(D_005E3884__003B2DB0);
    func_003B6A5C__003B2DB0(D_005E3888__003B2DB0);
    func_003B6A74__003B2DB0(D_005E388C__003B2DB0);
    func_003B6A8C__003B2DB0(D_005E3890__003B2DB0);
}

#ifdef NON_MATCHING
/* equivalent: eq 105/105 seeds, cover 0.96; arm 24/24 states, cover 0.96 (structured inputs) */
extern "C" u8 *D_005E37F0__003B2E7C __asm__("D_005E37F0");
extern "C" s32 D_005E3808__003B2E7C __asm__("D_005E3808");
extern "C" s32 D_00680638__003B2E7C __asm__("D_00680638");
extern "C" s32 D_0068063C__003B2E7C __asm__("D_0068063C");
extern "C" u8 *D_00680644__003B2E7C __asm__("D_00680644");

extern "C" void func_001395AC__003B2E7C(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__003B2E7C(s32) __asm__("func_00139810");
extern "C" void func_003B2DB0__003B2E7C(s32) __asm__("func_003B2DB0");
extern "C" void *func_003B3894__003B2E7C(void *) __asm__("func_003B3894");
extern "C" void func_003B38F8__003B2E7C(void *, s32) __asm__("func_003B38F8");
extern "C" s32 func_003B3A8C__003B2E7C(void *, s32) __asm__("func_003B3A8C");
extern "C" void func_003B443C__003B2E7C(void *) __asm__("func_003B443C");
extern "C" void func_003B505C__003B2E7C(void *) __asm__("func_003B505C");
extern "C" void *func_003C7EA0__003B2E7C(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003B2E7C(void *) __asm__("func_003C7EF0");
extern "C" void *func_0058BAD8__003B2E7C(void *, void *, u32) __asm__("func_0058BAD8");

extern "C" void func_003B2E7C(s32 index)
{
    u8 *vec = D_005E37F0__003B2E7C;
    s32 previous = D_005E3808__003B2E7C;
    s32 count = (s32)((u32)*(u8 **)(vec + 4) -
                      (u32)*(u8 **)(vec + 0)) >> 2;
    s32 matched = 0;
    s32 other, same;
    s32 i;

    if (count > 0) {
        u8 *base = D_00680644__003B2E7C + 0x10;
        u8 *oldEntry = base + (u32)previous * 0xB0;
        u8 *newEntry = base + (u32)index * 0xB0;

        for (i = count; i != 0; --i) {
            s32 kind = *(s32 *)(newEntry + 4);
            if (kind == 1) {
                same = 0;
                if (*(s32 *)(oldEntry + 0) == *(s32 *)(newEntry + 0)) {
                    other = *(s32 *)(oldEntry + 4);
                    if (other == kind &&
                        *(s32 *)(oldEntry + 8) == *(s32 *)(newEntry + 8)) {
                        same = other;
                        if (*(s32 *)(oldEntry + 0xC) !=
                            *(s32 *)(newEntry + 0xC)) {
                            same = 0;
                        }
                    }
                }
                if (same != 0) {
                    ++matched;
                }
            }
            newEntry += 0x10;
            oldEntry += 0x10;
        }
    }

    for (i = count - 1; i >= matched; --i) {
        s32 offset = D_0068063C__003B2E7C;
        u8 *v = D_005E37F0__003B2E7C;
        u8 *begin = *(u8 **)(v + 0);
        u8 *end = *(u8 **)(v + 4);
        u8 *element = *(u8 **)(begin + i * 4);
        u8 *back;
        u8 *member;

        offset = (s32)((u32)offset - (u32)*(s32 *)(element + 0x78));
        D_0068063C__003B2E7C = offset;
        back = *(u8 **)(end - 4);
        member = back + 0x18;

        if (*(s32 *)(back + 0x18) != 0) {
            func_003B505C__003B2E7C(member);
            func_003B443C__003B2E7C(member);
            func_003B505C__003B2E7C(member);
        }

        if (back != 0) {
            func_003B38F8__003B2E7C(back, 3);
        }

        v = D_005E37F0__003B2E7C;
        *(u8 **)(v + 4) = *(u8 **)(v + 4) - 4;
    }

    for (i = matched; i < 10; ++i) {
        s32 j = 0;
        u8 *object = (u8 *)func_003B3894__003B2E7C(func_003C7EA0__003B2E7C(0x80));
        u32 row = (u32)index * 0xB0;
        u32 column = (u32)i << 4;
        u8 *entry = D_00680644__003B2E7C + row + column;
        s32 offset = D_0068063C__003B2E7C;
        s32 kind = *(s32 *)(entry + 0x14);
        s32 address = (s32)((u32)D_00680638__003B2E7C + (u32)offset);
        s32 size;
        u8 *v;
        u8 *end;

        *(s32 *)(object + 0) = kind;
        size = (s32)((u32)*(s32 *)(entry + 0x18) *
                     (u32)*(s32 *)(entry + 0x1C));
        *(s32 *)(object + 0x70) = address;
        *(s32 *)(object + 0x74) = 0;
        *(s32 *)(object + 0x78) = size;
        D_0068063C__003B2E7C = (s32)((u32)offset + (u32)size);

        if (kind >= 0 && kind < 2 && *(s32 *)(entry + 0x1C) > 0) {
            do {
                ++j;
                entry = D_00680644__003B2E7C + row + column;
                func_003B3A8C__003B2E7C(object, *(s32 *)(entry + 0x18));
                entry = D_00680644__003B2E7C + row + column;
            } while (j < *(s32 *)(entry + 0x1C));
        }

        v = D_005E37F0__003B2E7C;
        end = *(u8 **)(v + 4);

        if (end != *(u8 **)(v + 0xC)) {
            if (end != 0) {
                *(u8 **)end = object;
            }
            *(u8 **)(v + 4) = *(u8 **)(v + 4) + 4;
        } else {
            s32 length = (s32)((u32)end - (u32)*(u8 **)(v + 0)) >> 2;
            s32 additional = 1;
            s32 capacity = length + (length != 0 ? length : additional);
            u32 bytes = 0;
            u8 *buffer = 0;
            u8 *begin;
            u8 *cursor;
            u8 *limit;
            u32 oldBytes;

            if (capacity != 0) {
                bytes = (u32)capacity << 2;
                if (bytes < 0x81U) {
                    buffer = (u8 *)func_00139810__003B2E7C((s32)bytes);
                } else {
                    buffer = (u8 *)func_003C7EA0__003B2E7C((s32)bytes);
                }
            }

            begin = *(u8 **)(v + 0);
            if (end != begin) {
                u32 copySize = (u32)end - (u32)begin;
                cursor = (u8 *)func_0058BAD8__003B2E7C(buffer, begin, copySize)
                         + copySize;
            } else {
                cursor = buffer;
            }

            while (additional != 0) {
                --additional;
                *(u8 **)cursor = object;
                cursor += 4;
            }

            limit = *(u8 **)(v + 0xC);
            begin = *(u8 **)(v + 0);
            oldBytes = (u32)((s32)((u32)limit - (u32)begin) >> 2) << 2;

            if (begin != 0) {
                if (oldBytes < 0x81U) {
                    func_001395AC__003B2E7C(begin, (s32)oldBytes);
                } else {
                    func_003C7EF0__003B2E7C(begin);
                }
            }

            *(u8 **)(v + 0) = buffer;
            *(u8 **)(v + 0xC) = buffer + bytes;
            *(u8 **)(v + 4) = cursor;
        }
    }

    D_005E3808__003B2E7C = index;
    func_003B2DB0__003B2E7C(0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B2E7C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_004121FC__003B32B0(void *) __asm__("func_004121FC");
extern "C" void func_003B6568__003B32B0(void *) __asm__("func_003B6568");
extern "C" void func_00412704__003B32B0(void *) __asm__("func_00412704");
extern "C" void func_00440068__003B32B0(void *, s32) __asm__("func_00440068");
extern "C" void func_00457DD0__003B32B0(void *, s32) __asm__("func_00457DD0");
extern "C" void func_003B6598__003B32B0(void *, s32) __asm__("func_003B6598");
extern "C" void func_004122A4__003B32B0(void *, s32) __asm__("func_004122A4");
extern "C" void func_00446870__003B32B0(void *, void *) __asm__("func_00446870");
extern "C" u8 * func_00446970__003B32B0(void *) __asm__("func_00446970");
extern "C" void func_00457AB0__003B32B0(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00412628__003B32B0(void *, void *, s32) __asm__("func_00412628");
extern "C" void func_004127AC__003B32B0(void *, void *, s32, s32) __asm__("func_004127AC");
extern "C" void func_003B6600__003B32B0(void *, void *) __asm__("func_003B6600");
extern "C" u8 * func_003C7F50__003B32B0(s32, s32) __asm__("func_003C7F50");
extern "C" void func_00412E0C__003B32B0(void *, s32, s32) __asm__("func_00412E0C");
extern "C" u8 * func_003C7EC8__003B32B0(s32) __asm__("func_003C7EC8");
extern "C" void func_0058BBD4__003B32B0(void *, s32, s32) __asm__("func_0058BBD4");
extern "C" s32 func_00575B30__003B32B0(s32, void *) __asm__("func_00575B30");
extern "C" u8 D_005E3820__003B32B0[] __asm__("D_005E3820");
extern "C" s32 D_005E3B5C__003B32B0 __asm__("D_005E3B5C");
extern "C" s32 D_005E3814__003B32B0 __asm__("D_005E3814");
extern "C" s32 D_005E380C__003B32B0 __asm__("D_005E380C");
extern "C" s32 D_00680648__003B32B0 __asm__("D_00680648");
extern "C" s32 D_0068064C__003B32B0 __asm__("D_0068064C");
extern "C" s32 D_005E3840__003B32B0 __asm__("D_005E3840");
extern "C" s32 D_005E3818__003B32B0 __asm__("D_005E3818");
extern "C" u8 *D_005E3810__003B32B0 __asm__("D_005E3810");
extern "C" u8 *D_00680640__003B32B0 __asm__("D_00680640");
extern "C" u8 *D_00680644__003B32B0 __asm__("D_00680644");
#define P_003B32B0(o, at) (*(u8 **)((o) + (at)))
#define W_003B32B0(o, at) (*(s32 *)((o) + (at)))
#define F_003B32B0(o, at) (*(f32 *)((o) + (at)))
struct Text_003B32B0 { s32 w[4]; };
struct Head_003B32B0 { s32 w[4]; s32 a, at0; u32 size0; s32 at2; u32 size2; s32 at1; u32 size1; s32 b; };
/* loads the bank that goes with the current level: its header, then the three tables it points to */
extern "C" void func_003B32B0(void) {
    struct { s32 file[20]; Text_003B32B0 name; Head_003B32B0 head; } f __attribute__((aligned(16)));
    u8 *o;
    s32 i, n;

    func_004121FC__003B32B0(f.file);
    func_00440068__003B32B0(&f.name, D_005E3B5C__003B32B0);
    func_00446870__003B32B0(D_005E3820__003B32B0, &f.name);
    func_00457DD0__003B32B0(&f.name, 2);
    func_00457AB0__003B32B0(&f.name, func_00446970__003B32B0(D_005E3820__003B32B0), -1);
    func_00412628__003B32B0(f.file, &f.name, 1);
    func_00457DD0__003B32B0(&f.name, 2);
    func_003B6568__003B32B0(&f.head);
    func_004127AC__003B32B0(f.file, &f.head, 0x30, 0);
    func_00457AB0__003B32B0(&f.name, func_00446970__003B32B0(D_005E3820__003B32B0), -1);
    func_003B6600__003B32B0(&f.head, &f.name);
    func_00457DD0__003B32B0(&f.name, 2);
    D_005E3818__003B32B0 = f.head.a;
    D_005E3814__003B32B0 = f.head.size0 / 56;
    D_005E3810__003B32B0 = func_003C7F50__003B32B0(0x10, f.head.size0);
    func_00412E0C__003B32B0(f.file, f.head.at0, 0);
    func_004127AC__003B32B0(f.file, D_005E3810__003B32B0, f.head.size0, 0);
    D_00680648__003B32B0 = f.head.size1 >> 5;
    D_00680640__003B32B0 = func_003C7F50__003B32B0(8, f.head.size1);
    func_00412E0C__003B32B0(f.file, f.head.at1, 0);
    func_004127AC__003B32B0(f.file, D_00680640__003B32B0, f.head.size1, 0);
    D_0068064C__003B32B0 = f.head.b;
    n = f.head.size2 / 0xB0;
    D_005E380C__003B32B0 = n;
    o = func_003C7EC8__003B32B0(n * 0xB0);
    for (i = 0; i < n; i++) {
        o[i * 0xB0] = 0;
        func_0058BBD4__003B32B0(o + i * 0xB0 + 0x10, 0, 0xA0);
    }
    D_00680644__003B32B0 = o;
    func_00412E0C__003B32B0(f.file, f.head.at2, 0);
    func_004127AC__003B32B0(f.file, D_00680644__003B32B0, f.head.size2, 0);
    func_00412704__003B32B0(f.file);
    func_00446970__003B32B0(D_005E3820__003B32B0);
    do {
        D_005E3840__003B32B0 = func_00575B30__003B32B0(0, func_00446970__003B32B0(D_005E3820__003B32B0));
    } while (D_005E3840__003B32B0 == -1);
    func_003B6598__003B32B0(&f.head, 2);
    func_004122A4__003B32B0(f.file, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B32B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003B3564(...);
extern "C" int D_005E3810__003B3564 __asm__("D_005E3810");
extern "C" int D_005E3814__003B3564 __asm__("D_005E3814");
extern "C" int D_005E3818__003B3564 __asm__("D_005E3818");
extern "C" u8 D_003CBAC0__003B3564 __asm__("D_003CBAC0");
extern "C" void func_003B23C4__003B3564(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_003C9CA0__003B3564(s32, s32, s32, s32, void *, void *) __asm__("func_003C9CA0");
extern "C" u8 * func_00446970__003B3564(s32 *) __asm__("func_00446970");
extern "C" s32 func_00457E60__003B3564(s32, s32) __asm__("func_00457E60");

extern "C" u8 D_005E3820__003B3564 __asm__("D_005E3820");
extern "C" s32 func_003B3564(s32 param_1,void *param_2,s32 param_3) {
  int iVar1;
  u32 uVar2;
  int iVar3;
  s32 lVar4;
  s32 lVar5;
  void *pvVar6;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_30)[4] = *(int (*)[4])(_frame + 0x0);
  
  if (param_3 != 0) {
    lVar4 = func_00446970__003B3564(((s32)&D_005E3820__003B3564));
    func_00457E60__003B3564(param_3,lVar4);
  }
  aiStack_30[0] = 0;
  lVar4 = func_003C9CA0__003B3564(param_1,(s32)D_005E3810__003B3564,0,(s32)D_005E3814__003B3564,aiStack_30,&D_003CBAC0__003B3564);
  lVar5 = 0;
  if (!(lVar4 != 0)) {
    return lVar5;
  }
  if (param_2 != (void *)0x0) {
    pvVar6 = (void *)(aiStack_30[0] * 0x38 + D_005E3810__003B3564);
    if (pvVar6 != param_2) {
      func_003B23C4__003B3564(param_2,pvVar6);
    }
    iVar1 = *(int *)((int)pvVar6 + 0x20);
    iVar3 = D_005E3818__003B3564;
    *(int *)((int)param_2 + 0x20) = iVar1;
    *(u32 *)((int)param_2 + 0x24) = *(u32 *)((int)pvVar6 + 0x24);
    *(u32 *)((int)param_2 + 0x28) = *(u32 *)((int)pvVar6 + 0x28);
    *(u32 *)((int)param_2 + 0x2c) = *(u32 *)((int)pvVar6 + 0x2c);
    *(u32 *)((int)param_2 + 0x30) = *(u32 *)((int)pvVar6 + 0x30);
    uVar2 = *(u32 *)((int)pvVar6 + 0x34);
    *(int *)((int)param_2 + 0x20) = iVar1 + iVar3;
    *(u32 *)((int)param_2 + 0x34) = uVar2;
  }
  lVar5 = 1;
  return lVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B3564);
#endif

extern "C" s32 D_00680640;

extern "C" s32 func_003B3658(s32 arg0) {
    return D_00680640 + (arg0 << 5);
}

extern "C" s32 **D_005E37F0;
extern "C" s32 func_003B366C(s32 arg0) { return *(s32 *)((char *) *D_005E37F0 + (arg0 << 2)); }

#ifdef NON_MATCHING
/* equivalent: eq 169/169 seeds, cover 0.91 */
/* m2c --context */
extern "C" void *D_005E37F0__003B3688 __asm__("D_005E37F0");

extern "C" s32 *func_003B3688(s32 arg0) {
    s32 **temp_5;
    s32 **var_3;
    s32 *temp_7;
    s32 *var_5;
    s32 temp_2;
    s32 temp_2_2;
    u32 var_6;
    u32 var_9;

    temp_5 = M2C_FIELD(D_005E37F0__003B3688, s32 ***, 0);
    temp_2 = (s32) ((s32) (M2C_FIELD(D_005E37F0__003B3688, s32 *, 4)) - (s32) (temp_5)) >> 2;
    var_9 = 0;
    if (temp_2 == 0) {
        goto block_8;
    }
    var_3 = temp_5;
loop_2:
    temp_7 = *var_3;
    var_5 = M2C_FIELD(temp_7, s32 **, 4);
    temp_2_2 = (s32) ((s32) (M2C_FIELD(temp_7, s32 *, 8)) - (s32) (var_5)) >> 2;
    var_6 = 0;
    if (temp_2_2 == 0) {
        goto block_7;
    }
loop_4:
    var_6 += 1;
    if (*var_5 != arg0) {
        goto block_6;
    }
    return temp_7;
block_6:
    var_5 += 1;
    if (var_6 < (u32) temp_2_2) {
        goto loop_4;
    }
block_7:
    var_9 += 1;
    var_3 += 1;
    if (var_9 < (u32) temp_2) {
        goto loop_2;
    }
block_8:
    return NULL;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B3688);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AAE0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AAE8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AAF8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AB00);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AB08);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AB10);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AB20);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AB30);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AB38);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AB40);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AB48);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AB50);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AB58);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AB60);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AB68);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AB70);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AB78);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AB80);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AB88);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AB90);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AB98);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ABA0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ABB0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ABB8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ABC8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ABD8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ABE0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ABE8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ABF0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ABF8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AC00);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AC08);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AC10);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AC18);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AC20);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AC28);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AC30);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AC38);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AC40);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AC48);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AC50);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AC58);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AC60);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AC68);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AC70);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AC78);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AC80);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AC90);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AC98);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ACA8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ACB8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ACC8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ACE0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ACF0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ACF8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AD08);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AD20);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AD30);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AD38);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AD40);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AD48);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AD50);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AD58);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AD60);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AD68);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AD78);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AD80);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AD88);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AD90);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AD98);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ADA0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ADB0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ADB8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ADC0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ADC8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ADD0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ADD8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ADE0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ADE8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ADF0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065ADF8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AE08);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AE10);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AE18);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AE20);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AE28);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AE30);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AE40);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AE48);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AE50);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AE58);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AE60);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AE68);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AE78);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AE80);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AE88);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AE90);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AE98);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AEA0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AEB0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AEC0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AED0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AED8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AEE0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AEE8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AEF0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AEF8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AF00);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AF08);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AF10);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AF18);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AF20);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AF28);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AF30);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AF38);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AF40);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AF50);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AF58);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AF68);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AF78);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AF80);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AF88);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AF90);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AF98);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AFA0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AFA8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AFB0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AFB8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AFC0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AFC8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AFD0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AFD8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AFE0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AFE8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AFF0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065AFF8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B000);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B008);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B010);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B018);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B020);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B030);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B038);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B048);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B058);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B068);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B080);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B090);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B098);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B0A8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B0C0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B0D0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B0D8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B0E0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B0E8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B0F0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B0F8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B100);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B108);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B118);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B120);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B128);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B130);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B138);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B140);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B150);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B158);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B160);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B168);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B170);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B178);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B180);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B188);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B190);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B198);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B1A8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B1B0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B1B8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B1C0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B1C8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B1D0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B1E0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B1E8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B1F0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B1F8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B200);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B208);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B218);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B220);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B228);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B230);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B238);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B240);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B250);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B258);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B268);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B278);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B280);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B290);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B298);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B2A8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B2B8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B2D0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B2E0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B2F0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B2F8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B308);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B310);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B320);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B328);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B330);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B340);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B350);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B360);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B370);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B380);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B398);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B3A0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B3B0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B3B8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B3C8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B3D8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B3E8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B3F8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B400);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B410);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B418);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B420);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B430);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B440);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B450);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B458);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B468);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B478);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B488);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B4A0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B4B0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B4C0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B4C8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B4D8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B4E8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B4F8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B500);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B510);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B520);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B528);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B538);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B548);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B558);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B568);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B578);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B580);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B590);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B5A0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B5B8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B5C8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B5D8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B5E0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B5F0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B5F8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B608);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B610);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B618);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B630);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B640);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B658);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B668);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B678);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B690);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B698);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B6A8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B6B0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B6C8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B6D8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B6E8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B6F8);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B700);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B710);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B718);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B720);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B730);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B740);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B750);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B758);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B768);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B778);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B788);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B7A0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B7B0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B7C0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B7D0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B7E0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B7F0);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B800);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B808);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B818);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065B828);

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065BD30);

/* m2c --context */
extern "C" void func_003B372C__003B3708(f32, f32) __asm__("func_003B372C");
extern "C" void func_003B3708(void *arg0, f32 fparg0) {
    func_003B372C__003B3708(fparg0, 0.002f);
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.77 */
/* m2c --context */
extern "C" void func_003B4570__003B372C(void *, s32, f32) __asm__("func_003B4570");
extern "C" s32 D_005E37EC__003B372C __asm__("D_005E37EC");
extern "C" s32 *D_005E37F0__003B372C __asm__("D_005E37F0");
extern "C" void *D_005F2C68__003B372C __asm__("D_005F2C68");
extern "C" s32 D_00608304__003B372C __asm__("D_00608304");

extern "C" void func_003B372C(f32 fparg0, f32 fparg1) {
    s64 sp[2];
    s32 *temp_3;
    s32 temp_4_2;
    u32 temp_4;
    u32 temp_5;
    u32 var_16;

    D_005E37EC__003B372C = 1;
    if (D_00608304__003B372C == 1) {
        temp_5 = M2C_MFC0(9);
        if (temp_5 < (u32) M2C_FIELD(D_005F2C68__003B372C, u32 *, 8)) {
            M2C_FIELD(D_005F2C68__003B372C, s32 *, 0xC) = (s32) (M2C_FIELD(D_005F2C68__003B372C, s32 *, 0xC) + 1);
        }
        M2C_FIELD(D_005F2C68__003B372C, u32 *, 8) = temp_5;
        sp[0] = M2C_FIELD(D_005F2C68__003B372C, u64 *, 8) >> 16;
    } else {
        sp[0] = 0;
    }
    M2C_FIELD(sp, f32 *, 8) = fparg1;
    temp_4 = M2C_MFC0(9);
    if (temp_4 < (u32) M2C_FIELD(D_005F2C68__003B372C, u32 *, 8)) {
        M2C_FIELD(D_005F2C68__003B372C, s32 *, 0xC) = (s32) (M2C_FIELD(D_005F2C68__003B372C, s32 *, 0xC) + 1);
    }
    M2C_FIELD(D_005F2C68__003B372C, u32 *, 8) = temp_4;
    sp[0] = M2C_FIELD(D_005F2C68__003B372C, u64 *, 8) >> 16;
    var_16 = 0;
    if (((s32) (M2C_FIELD(D_005E37F0__003B372C, s32 *, 4) - M2C_FIELD(D_005E37F0__003B372C, s32 *, 0)) >> 2) != 0) {
        do {
            temp_3 = D_005E37F0__003B372C;
            temp_4_2 = var_16 * 4;
            var_16 += 1;
            func_003B4570__003B372C(*(s32 *)(M2C_FIELD(temp_3, s32 *, 0) + temp_4_2) + 0x18, (s32) sp, fparg0);
        } while (var_16 < (u32) ((s32) (M2C_FIELD(D_005E37F0__003B372C, s32 *, 4) - M2C_FIELD(D_005E37F0__003B372C, s32 *, 0)) >> 2));
    }
    D_005E37EC__003B372C = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B372C);
#endif

extern "C" u32 D_00680644;
extern "C" u32 func_003B3870(u32 arg0, u32 arg1)
{
  return D_00680644 + ((arg0 * 0xB0) + (0x10 + (0x10 * arg1)));
}

/* m2c --context */
extern "C" void func_003B3988__003B3894(void *) __asm__("func_003B3988");
extern "C" s32 * func_003B3DB0__003B3894(void *) __asm__("func_003B3DB0");
extern "C" void func_003B3FB0__003B3894(void *, s32) __asm__("func_003B3FB0");
extern "C" s32 *func_003B3894(void *arg0) {
    char sm2_pad[4];
    void *temp_17;
    void *temp_18;

    temp_17 = arg0 + 0x18;
    temp_18 = arg0 + 4;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(temp_18, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_003B3DB0__003B3894(temp_17);
    func_003B3988__003B3894(arg0);
    func_003B3FB0__003B3894(temp_17, (s32) temp_18);
    return (s32 *) arg0;
}

extern "C" void func_001395AC__003B38F8(void *, s32) __asm__("func_001395AC");
extern "C" void func_003B3988__003B38F8(void *) __asm__("func_003B3988");
extern "C" void func_003B3E5C__003B38F8(void *, s32) __asm__("func_003B3E5C");
extern "C" void func_003C7EF0__003B38F8(void *) __asm__("func_003C7EF0");
struct Alloc_003B38F8 {
    static void deallocate(void *p, u32 n) {
        if (n > 128) func_003C7EF0__003B38F8(p);
        else func_001395AC__003B38F8(p, n);
    }
};
struct Vec_003B38F8 {
    s32 *start, *finish, *x, *end_of_storage;
    ~Vec_003B38F8() { if (start) Alloc_003B38F8::deallocate(start, (((s32)end_of_storage - (s32)start) >> 2) * 4); }
};
extern "C" void func_003B38F8(char *arg0, s32 arg1) {
    func_003B3988__003B38F8(arg0);
    func_003B3E5C__003B38F8(arg0 + 0x18, 2);
    ((Vec_003B38F8 *)(arg0 + 4))->~Vec_003B38F8();
    if (arg1 & 1) {
        func_003C7EF0__003B38F8(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 114/114 seeds, cover 0.98 */
/* ghidra */
struct code__003B3988 {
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
extern "C" void func_003B3F08__003B3988(void *) __asm__("func_003B3F08");

extern "C" void func_003B3988(u32 *param_1) {
  int iVar1;
  u32 uVar2;
  
  uVar2 = 0;
  if ((int)(param_1[2] - param_1[1]) >> 2 != 0) {
    iVar1 = param_1[1];
    while( true ) {
      iVar1 = *(int *)(iVar1 + uVar2 * 4);
      if (iVar1 != 0) {
        (**(code__003B3988 **)(*(int *)(iVar1 + 0x84) + 0x1c))
                  (iVar1 + *(short *)(*(int *)(iVar1 + 0x84) + 0x18),3);
      }
      uVar2 = uVar2 + 1;
      if ((u32)((int)(param_1[2] - param_1[1]) >> 2) <= uVar2) break;
      iVar1 = param_1[1];
    }
  }
  param_1[2] = param_1[1];
  func_003B3F08__003B3988(param_1 + 6);
  param_1[0x1e] = 0;
  *param_1 = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B3988);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* m2c --context */
extern "C" s32 D_0065BDE0__003B3A44 __asm__("D_0065BDE0");

extern "C" s32 func_003B3A44(void *arg0, s32 arg1) {
    s32 var_5;

    var_5 = arg1;
    if ((var_5 % (s32) D_0065BDE0__003B3A44) > 0) {
        var_5 = ((var_5 / (s32) D_0065BDE0__003B3A44) + 1) * D_0065BDE0__003B3A44;
    }
    return M2C_FIELD(arg0, s32 *, 0x78) >= (M2C_FIELD(arg0, s32 *, 0x74) + var_5);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B3A44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 261/261 seeds, cover 0.93; arm 24/24 states, cover 0.46 */
extern "C" void *func_003C7EA0__003B3A8C(u32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003B3A8C(void *, u32) __asm__("func_003C7EF0");
extern "C" void *func_00139810__003B3A8C(u32) __asm__("func_00139810");
extern "C" void func_001395AC__003B3A8C(void *, u32) __asm__("func_001395AC");
extern "C" void *func_003B7DBC__003B3A8C(void *) __asm__("func_003B7DBC");
extern "C" void func_003B55E4__003B3A8C(void *, u32, s32) __asm__("func_003B55E4");
extern "C" void *func_0058BAD8__003B3A8C(void *, void *, u32) __asm__("func_0058BAD8");
extern "C" void func_003B3FE4__003B3A8C(void *) __asm__("func_003B3FE4");
extern "C" s32 D_0065BDE0__003B3A8C __asm__("D_0065BDE0");

extern "C" void *func_003B3A8C(u8 *a0, s32 a1) {
    s32 align = D_0065BDE0__003B3A8C;
    s32 rem = a1 % align;
    if (rem > 0) {
        a1 = ((a1 / align) + 1) * align;
    }
    void *mem = func_003C7EA0__003B3A8C(0x138);
    void *obj = func_003B7DBC__003B3A8C(mem);
    func_003B55E4__003B3A8C(obj, *(u32 *)(a0 + 0x70) + *(u32 *)(a0 + 0x74), a1);
    *(u32 *)(a0 + 0x74) = *(u32 *)(a0 + 0x74) + (u32)a1;

    u32 *vec = (u32 *)(a0 + 4);
    u32 *end = (u32 *)vec[1];
    u32 *cap = (u32 *)vec[3];
    if (end != cap) {
        if (end != 0) {
            *end = (u32)obj;
        }
        vec[1] = (u32)(end + 1);
    } else {
        s32 old_n = (s32)((u32)end - vec[0]) >> 2;
        u32 new_n = (u32)old_n + (old_n != 0 ? (u32)old_n : 1u);
        u32 bytes = new_n << 2;
        u8 *nb = 0;
        if (bytes != 0) {
            nb = (bytes < 0x81u) ? (u8 *)func_00139810__003B3A8C(bytes) : (u8 *)func_003C7EA0__003B3A8C(bytes);
        }
        u8 *dst = nb;
        if ((u32)end != vec[0]) {
            u32 cp = (u32)end - vec[0];
            u8 *r = (u8 *)func_0058BAD8__003B3A8C(nb, (void *)vec[0], cp);
            dst = r + cp;
        }
        *(u32 *)dst = (u32)obj;
        dst += 4;
        u32 old_cap_bytes = (u32)((s32)(vec[3] - vec[0]) >> 2) << 2;
        if (vec[0] != 0) {
            if (old_cap_bytes < 0x81u) {
                func_001395AC__003B3A8C((void *)vec[0], old_cap_bytes);
            } else {
                func_003C7EF0__003B3A8C((void *)vec[0], old_cap_bytes);
            }
        }
        vec[0] = (u32)nb;
        vec[3] = (u32)(nb + bytes);
        vec[1] = (u32)dst;
    }
    func_003B3FE4__003B3A8C(a0 + 0x18);
    return obj;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B3A8C);
#endif

/* m2c --context */
extern "C" void func_003B3FE4__003B3C8C(s32) __asm__("func_003B3FE4");
struct func_003B3C8C_V1B { char pad[132]; };
struct func_003B3C8C_V1 : func_003B3C8C_V1B { virtual void v0(); virtual void v1(); virtual void f(s32); };
extern "C" void func_003B3C8C(void *arg0) {
    void *temp_17;
    void *temp_2;
    void *temp_6;

    temp_17 = arg0 + 4;
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) - M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_17, void **, 4), void **, -4), s32 *, 0x24));
    temp_6 = M2C_FIELD(M2C_FIELD(temp_17, void **, 4), void **, -4);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x84);
        ((func_003B3C8C_V1 *)temp_6)->f(3);
    }
    M2C_FIELD(temp_17, void **, 4) = (void *) (M2C_FIELD(temp_17, void **, 4) - 4);
    func_003B3FE4__003B3C8C((s32) (arg0 + 0x18));
}

extern "C" s32 func_003B3D08(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x78) = arg2;
    return arg2 - arg1;
}

struct Unk003B3D14_0;
struct Unk003B3D14_0 {
    char pad0[0x70];
    int f70;
};

extern "C" void func_003B3D14(Unk003B3D14_0* a4, int a5) {
    a4->f70 = a5;
}

#ifdef NON_MATCHING
/* equivalent: eq 78/78 seeds, cover 0.95 */
/* ghidra */
struct code_003B3D1C {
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

extern "C" void * func_003B3D1C(void *param_1,void *param_2) {
  s64 *plVar1;
  bool bVar2;
  u32 uVar3;
  s64 *plVar4;
  s64 *plVar5;
  u32 uVar6;
  int *piVar7;
  u32 uVar8;
  
  piVar7 = *(int **)((int)param_1 + 4);
  uVar3 = *(int *)((int)param_1 + 8) - (int)piVar7 >> 2;
  uVar8 = 0;
  if (uVar3 != 0) {
    do {
      plVar1 = (s64 *)*piVar7;
      uVar6 = 0;
      if ((int)plVar1[4] - 2U < 2) {
        plVar5 = param_2;
        plVar4 = plVar1;
        do {
          uVar6 = uVar6 + 1;
          if (*plVar4 != *plVar5) {
            bVar2 = false;
            goto LAB_003b3d80;
          }
          plVar5 = plVar5 + 1;
          plVar4 = plVar4 + 1;
        } while (uVar6 < 4);
        bVar2 = true;
LAB_003b3d80:
        if (bVar2) {
          return plVar1;
        }
      }
      uVar8 = uVar8 + 1;
      piVar7 = piVar7 + 1;
    } while (uVar8 < uVar3);
  }
  return (void *)0x0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B3D1C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__003B3DB0(s32) __asm__("func_00139810");
extern "C" void func_003B239C__003B3DB0(void *) __asm__("func_003B239C");
extern "C" void func_003B3F08__003B3DB0(void *) __asm__("func_003B3F08");
extern "C" s32 *func_003B3DB0(void *arg0) {
    s32 *temp_2;
    s32 *temp_2_2;
    s32 *temp_2_3;
    void *temp_17;
    void *temp_18;
    void *temp_19;

    temp_17 = arg0 + 0x38;
    temp_18 = arg0 + 0x40;
    temp_19 = arg0 + 0x48;
    func_003B239C__003B3DB0(arg0 + 0x10);
    M2C_FIELD(temp_17, s32 **, 4) = NULL;
    temp_2 = func_00139810__003B3DB0(0xC);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    M2C_FIELD(temp_17, s32 **, 4) = temp_2;
    M2C_FIELD(temp_18, s32 **, 4) = NULL;
    temp_2_2 = func_00139810__003B3DB0(0x38);
    M2C_FIELD(temp_2_2, s32 **, 0) = temp_2_2;
    M2C_FIELD(temp_2_2, s32 **, 4) = temp_2_2;
    M2C_FIELD(temp_18, s32 **, 4) = temp_2_2;
    M2C_FIELD(temp_19, s32 **, 4) = NULL;
    temp_2_3 = func_00139810__003B3DB0(0x38);
    M2C_FIELD(temp_2_3, s32 **, 0) = temp_2_3;
    M2C_FIELD(temp_2_3, s32 **, 4) = temp_2_3;
    M2C_FIELD(temp_19, s32 **, 4) = temp_2_3;
    M2C_FIELD(arg0, s32 *, 0) = 1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_003B3F08__003B3DB0(arg0);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B3DB0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.79 */
/* m2c --context */
extern "C" void func_001395AC__003B3E5C(void *, s32) __asm__("func_001395AC");
extern "C" void func_003B3F08__003B3E5C(void *) __asm__("func_003B3F08");
extern "C" void func_003C7EF0__003B3E5C(s32) __asm__("func_003C7EF0");
extern "C" void func_003C9D7C__003B3E5C(void *) __asm__("func_003C9D7C");
extern "C" void func_003C9DE4__003B3E5C(void *) __asm__("func_003C9DE4");
extern "C" void func_003B3E5C(s32 arg0, s32 arg1) {
    s32 var_2;
    void *temp_16;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *var_16;
    void *var_16_2;

    temp_16 = arg0 + 0x48;
    func_003B3F08__003B3E5C((void *) arg0);
    func_003C9DE4__003B3E5C(temp_16);
    temp_4 = M2C_FIELD(temp_16, void **, 4);
    var_16 = arg0 + 0x40;
    if (temp_4 != NULL) {
        func_001395AC__003B3E5C(temp_4, 0x38);
        var_16 = arg0 + 0x40;
    }
    func_003C9DE4__003B3E5C(var_16);
    temp_4_2 = M2C_FIELD(var_16, void **, 4);
    var_16_2 = arg0 + 0x38;
    if (temp_4_2 != NULL) {
        func_001395AC__003B3E5C(temp_4_2, 0x38);
        var_16_2 = arg0 + 0x38;
    }
    func_003C9D7C__003B3E5C(var_16_2);
    temp_4_3 = M2C_FIELD(var_16_2, void **, 4);
    var_2 = arg1 & 1;
    if (temp_4_3 != NULL) {
        func_001395AC__003B3E5C(temp_4_3, 0xC);
        var_2 = arg1 & 1;
    }
    if (var_2 != 0) {
        func_003C7EF0__003B3E5C(arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B3E5C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 110/110 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B2514__003B3F08(s32, s32) __asm__("func_003B2514");
extern "C" void func_003C7EF0__003B3F08(s32) __asm__("func_003C7EF0");
extern "C" void func_003C9D7C__003B3F08(void *) __asm__("func_003C9D7C");
extern "C" void func_003C9DE4__003B3F08(void *) __asm__("func_003C9DE4");
extern "C" M2C_UNK D_00659BD8__003B3F08 __asm__("D_00659BD8");

extern "C" void func_003B3F08(void *arg0) {
    void *sp0;
    void **sp10;
    void **temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;

    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_003B2514__003B3F08((s32) (arg0 + 0x10), (s32) &D_00659BD8__003B3F08);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = -1;
    M2C_FIELD(arg0, s32 *, 0x34) = -1;
    M2C_FIELD(arg0, s32 *, 0x50) = -1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_003C9DE4__003B3F08(arg0 + 0x40);
    func_003C9DE4__003B3F08(arg0 + 0x48);
    temp_3 = arg0 + 0x38;
    temp_4 = *M2C_FIELD(temp_3, void ***, 4);
    sp0 = temp_4;
    temp_2 = M2C_FIELD(temp_3, void ***, 4);
    sp10 = temp_2;
    if (temp_4 == temp_2) {
        goto block_2;
    }
loop_1:
    func_003C7EF0__003B3F08(M2C_FIELD(sp0, s32 *, 8));
    temp_2_2 = M2C_FIELD(sp0, void **, 0);
    sp0 = temp_2_2;
    if (temp_2_2 != sp10) {
        goto loop_1;
    }
block_2:
    func_003C9D7C__003B3F08(arg0 + 0x38);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B3F08);
#endif

struct Unk003B3FA8_0;
struct Unk003B3FA8_0 {
    int f0;
};

extern "C" void func_003B3FA8(Unk003B3FA8_0* a4, int a5) {
    a4->f0 = a5;
}

extern "C" M2C_UNK func_003B3F08__003B3FB0(void *) __asm__("func_003B3F08");

extern "C" void func_003B3FB0(void *arg0, s32 arg1) {
    func_003B3F08__003B3FB0(arg0);
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}

extern "C" void func_003B3FE4(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 171/171 seeds, cover 1.00; arm 24/24 states, cover 0.72 (drafted by LLM) */
extern "C" void *func_00139810__003B3FEC(s32) __asm__("func_00139810");
extern "C" void func_003B239C__003B3FEC(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__003B3FEC(void *, void *) __asm__("func_003B23C4");

extern "C" void func_003B3FEC(void *arg0, void *arg1, s32 arg2, void *arg3)
{
    u8 frame[0x50] __attribute__((aligned(16)));
    u8 *self = (u8 *)arg0;
    u8 *src = (u8 *)arg1;
    u8 *extra = (u8 *)arg3;
    u8 *vec = *(u8 **)(self + 0x08);
    u8 *begin = *(u8 **)(vec + 0x00);
    u32 count = (s32)(*(u32 *)(vec + 0x04) - (u32)begin) >> 2;
    u32 i;
    u32 j;
    u8 *entry;
    u8 *node;
    u8 *dst;
    u8 *head;
    u8 *prev;

    for (i = 0; i < count; ++i) {
        entry = *(u8 **)(begin + i * 4);
        if (entry && *(s32 *)(entry + 0x20)) {
            for (j = 0; j < 4; ++j) {
                if (*(volatile s64 *)(entry + j * 8) !=
                    *(volatile s64 *)(src + j * 8))
                    break;
            }
        }
    }

    func_003B239C__003B3FEC(frame);
    *(s32 *)(frame + 0x24) = 0;
    *(s32 *)(frame + 0x28) = 0;

    if (src != frame)
        func_003B23C4__003B3FEC(frame, src);

    *(s32 *)(frame + 0x20) = arg2;
    if (extra) {
        s32 a = *(s32 *)(extra + 0x00);
        s32 b = *(s32 *)(extra + 0x04);
        *(s32 *)(frame + 0x24) = a;
        *(s32 *)(frame + 0x28) = b;
    }

    *(u8 **)(frame + 0x40) = *(u8 **)(self + 0x44);
    node = (u8 *)func_00139810__003B3FEC(0x38);
    dst = (u8 *)((u32)node + 8);

    if (dst) {
        func_003B23C4__003B3FEC(dst, frame);
        *(s32 *)(dst + 0x20) = *(s32 *)(frame + 0x20);
        *(s32 *)(node + 0x2C) = *(s32 *)(frame + 0x24);
        *(s32 *)(node + 0x30) = *(s32 *)(frame + 0x28);
    }

    head = *(u8 **)(frame + 0x40);
    prev = *(u8 **)(head + 0x04);
    *(u8 **)(node + 0x00) = head;
    *(u8 **)(node + 0x04) = prev;
    *(u8 **)(prev + 0x00) = node;
    *(u8 **)(head + 0x04) = node;
    *(u8 **)(frame + 0x30) = node;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B3FEC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *D_005F2C68__003B4150 __asm__("D_005F2C68");
static inline u64 now_003B4150() { u8 *c = D_005F2C68__003B4150; u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) = *(u32 *)(c + 0xC) + 1;
    *(u32 *)(c + 8) = t; return *(u64 *)(c + 8) >> 16; }
struct T_003B4150 { u64 start; f32 limit; };
extern "C" f32 D_0065BD38__003B4150 __asm__("D_0065BD38");
static inline s32 late_003B4150(T_003B4150 *t) { return (f32)(s32)(now_003B4150() - t->start) * D_0065BD38__003B4150 >= t->limit; }
extern "C" void func_003B23C4__003B4150(u8 *a, u8 *b) __asm__("func_003B23C4");
extern "C" void func_004326D8__003B4150(u8 *a, s32 b) __asm__("func_004326D8");
extern "C" void func_003B4774__003B4150(u8 *a, void *t, f32 f) __asm__("func_003B4774");
extern "C" u8 *D_00608940__003B4150 __asm__("D_00608940");
extern "C" void func_003B4150(u8 *a, u8 *p, s32 i, u8 *q, T_003B4150 *t) {
    u8 *v = (*(u8 ***)*(u8 **)(a + 8))[i];
    if (p != a + 0x10) func_003B23C4__003B4150(a + 0x10, p);
    *(u8 **)(a + 0x30) = v; *(s32 *)(a + 0x34) = i; *(s32 *)(v + 0x20) = 1;
    u8 *n = *(u8 **)(a + 0x30);
    s32 x = *(s32 *)q, y = *(s32 *)(q + 4);
    *(s32 *)(n + 0x74) = x; *(s32 *)(n + 0x78) = y;
    *(s32 *)(a + 4) = 1;
    func_004326D8__003B4150(D_00608940__003B4150, 8);
    if (t != 0 && late_003B4150(t)) return;
    func_003B4774__003B4150(a, t, 0.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B4150);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 122/122 seeds, cover 1.00; arm 24/24 states, cover 1.00 (2026-12-20) */
extern "C" void func_003B239C__003B4288(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__003B4288(void *, void *) __asm__("func_003B23C4");
extern "C" void *func_00139810__003B4288(s32) __asm__("func_00139810");

extern "C" void func_003B4288(u8 *arg0, s32 arg1) {
    u8 sp[0x48];
    func_003B239C__003B4288(sp);
    M2C_FIELD(sp, s32 *, 0x20) = arg1;
    void *list = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(sp, void **, 0x40) = list;
    M2C_FIELD(sp, s32 *, 0x24) = 0;
    M2C_FIELD(sp, s32 *, 0x28) = 0;
    u8 *node = (u8 *)func_00139810__003B4288(0x38);
    u8 *inner = node + 8;
    if (inner != NULL) {
        func_003B23C4__003B4288(inner, sp);
        M2C_FIELD(inner, s32 *, 0x20) = M2C_FIELD(sp, s32 *, 0x20);
        M2C_UCOPY(node, 0x2C, sp, 0x24, 8);
    }
    void *l = M2C_FIELD(sp, void **, 0x40);
    void *prev = M2C_FIELD(l, void **, 0x4);
    M2C_FIELD(node, void **, 0x0) = l;
    M2C_FIELD(node, void **, 0x4) = prev;
    M2C_FIELD(prev, void **, 0x0) = node;
    M2C_FIELD(l, void **, 0x4) = node;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B4288);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 158/158 seeds, cover 1.00; arm 24/24 states, cover 0.94 (drafted by LLM) */
extern "C" u8 *D_005F2C68__003B4324 __asm__("D_005F2C68");
static inline u64 now_003B4324() { u8 *c = D_005F2C68__003B4324; u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) = *(u32 *)(c + 0xC) + 1;
    *(u32 *)(c + 8) = t; return *(u64 *)(c + 8) >> 16; }
struct T_003B4324 { u64 start; f32 limit; };
extern "C" f32 D_0065BD3C__003B4324 __asm__("D_0065BD3C");
static inline s32 late_003B4324(T_003B4324 *t) { return (f32)(s32)(now_003B4324() - t->start) * D_0065BD3C__003B4324 >= t->limit; }
extern "C" void func_003B2514__003B4324(u8 *a, u8 *b) __asm__("func_003B2514");
extern "C" void func_004326D8__003B4324(u8 *a, s32 b) __asm__("func_004326D8");
extern "C" void func_003B4BE8__003B4324(u8 *a, void *t, f32 f) __asm__("func_003B4BE8");
extern "C" u8 *D_00608940__003B4324 __asm__("D_00608940");
extern "C" void func_003B4324(u8 *a, s32 i, T_003B4324 *t) {
    u8 *p = (*(u8 ***)*(u8 **)(a + 8))[i];
    func_003B2514__003B4324(a + 0x10, p);
    *(s32 *)(a + 0x34) = i; *(u8 **)(a + 0x30) = p; *(s32 *)(p + 0x20) = 2; *(s32 *)(a + 4) = 4;
    func_004326D8__003B4324(D_00608940__003B4324, 8);
    if (t != 0 && late_003B4324(t)) return;
    func_003B4BE8__003B4324(a, t, 0.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B4324);
#endif

extern "C" void func_003B4288__003B443C(void *, s32) __asm__("func_003B4288");
extern "C" void func_003C9DE4__003B443C(void *) __asm__("func_003C9DE4");
struct E_3B443C { char p[0x20]; s32 m20; };
struct V_3B443C { E_3B443C **b, **e; u32 size() { return e - b; } };
struct S_3B443C { char p[8]; V_3B443C *v; };
extern "C" void func_003B443C(S_3B443C *p) {
    func_003C9DE4__003B443C((char *)p + 0x40); func_003C9DE4__003B443C((char *)p + 0x48); for (u32 i = 0; i < p->v->size(); i++) { if (((*(E_3B443C **)((s32)p->v->b + (i << 2)))->m20 ^ 3) == 0) func_003B4288__003B443C(p, i); }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003B44E8(...);
extern "C" s32 * func_00139810__003B44E8(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__003B44E8(s32) __asm__("func_003C7EA0");

extern "C" void func_003B44E8(int param_1,u32 param_2,u32 param_3) {
  int iVar1;
  u32 *puVar2;
  int *piVar3;
  
  puVar2 = (u32 *)func_003C7EA0__003B44E8(8);
  iVar1 = *(int *)(param_1 + 0x3c);
  *puVar2 = param_2;
  puVar2[1] = param_3;
  piVar3 = (int *)func_00139810__003B44E8(0xc);
  if (piVar3 != (int *)0xfffffff8) {
    piVar3[2] = (int)puVar2;
  }
  puVar2 = *(u32 **)(iVar1 + 4);
  *piVar3 = iVar1;
  piVar3[1] = (int)puVar2;
  *puVar2 = piVar3;
  *(int **)(iVar1 + 4) = piVar3;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B44E8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003AB80C", D_0065BD3C);

/* m2c --context */
extern "C" void func_003B4624__003B4570(s32, s32, f32) __asm__("func_003B4624");
extern "C" void func_003B4774__003B4570(void *, void *, f32) __asm__("func_003B4774");
extern "C" void func_003B497C__003B4570(void *, void *, f32) __asm__("func_003B497C");
extern "C" void func_003B4A84__003B4570(void *, void *, f32) __asm__("func_003B4A84");
extern "C" void func_003B4BE8__003B4570(void *, void *, f32) __asm__("func_003B4BE8");
extern "C" void func_003B4D18__003B4570(void *, void *, f32) __asm__("func_003B4D18");
extern "C" void func_003B4E24__003B4570(void *, void *, f32) __asm__("func_003B4E24");
extern "C" void func_003B4570(void *arg0, s32 arg1, f32 fparg0) {
    u32 temp_3;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        temp_3 = M2C_FIELD(arg0, u32 *, 4);
        switch (temp_3) {
        case 0:
            func_003B4624__003B4570((s32) arg0, arg1, fparg0);
            break;
        case 1:
            func_003B4774__003B4570(arg0, (void *) arg1, fparg0);
            break;
        case 2:
            func_003B497C__003B4570(arg0, (void *) arg1, fparg0);
            break;
        case 3:
            func_003B4A84__003B4570(arg0, (void *) arg1, fparg0);
            break;
        case 4:
            func_003B4BE8__003B4570(arg0, (void *) arg1, fparg0);
            break;
        case 5:
            func_003B4D18__003B4570(arg0, (void *) arg1, fparg0);
            break;
        case 6:
            func_003B4E24__003B4570(arg0, (void *) arg1, fparg0);
            break;
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 87/87 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001395AC__003B4624(void *, s32) __asm__("func_001395AC");
extern "C" void func_003B23C4__003B4624(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B4150__003B4624(void *, s32, s32, s32, void *) __asm__("func_003B4150");
extern "C" void func_003B4324__003B4624(void *, s32, void *) __asm__("func_003B4324");
extern "C" void func_003B4624(s32 arg0, s32 arg1, f32 fparg0) {
    u8 _sm2f[0x70] __attribute__((aligned(16)));
    s64 (&sp)[4] = *(s64 (*)[4])(_sm2f + 0x0);
    s32 &sp20 = *(s32 *)(_sm2f + 0x20);
    M2C_UNK &sp24 = *(M2C_UNK *)(_sm2f + 0x24);
    void * &sp30 = *(void * *)(_sm2f + 0x30);
    void * &sp40 = *(void * *)(_sm2f + 0x40);
    void * &sp50 = *(void * *)(_sm2f + 0x50);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_17;
    void *temp_17_2;
    void *temp_18;
    void *temp_18_2;
    void *temp_4;
    void *temp_4_2;

    temp_18 = arg0 + 0x48;
    temp_2 = M2C_FIELD(temp_18, void ***, 4);
    temp_17 = *temp_2;
    if (temp_17 != temp_2) {
        sp30 = temp_17;
        temp_16 = temp_17 + 8;
        func_003B23C4__003B4624(sp, temp_16);
        sp20 = M2C_FIELD(temp_16, s32 *, 0x20);
        M2C_ULD(sp24) = M2C_UFIELD(temp_17, 0x2C);
        temp_4 = *M2C_FIELD(temp_18, void ***, 4);
        sp50 = temp_4;
        temp_16_2 = M2C_FIELD(temp_4, void **, 0);
        temp_2_2 = M2C_FIELD(temp_4, void ***, 4);
        *temp_2_2 = temp_16_2;
        M2C_FIELD(temp_16_2, void ***, 4) = temp_2_2;
        if (temp_4 != NULL) {
            func_001395AC__003B4624(temp_4, 0x38);
        }
        sp40 = temp_16_2;
        func_003B4324__003B4624((void *) arg0, sp20, (void *) arg1);
        return;
    }
    temp_18_2 = arg0 + 0x40;
    temp_2_3 = M2C_FIELD(temp_18_2, void ***, 4);
    temp_17_2 = *temp_2_3;
    temp_16_3 = temp_17_2 + 8;
    if (temp_17_2 != temp_2_3) {
        sp30 = temp_17_2;
        func_003B23C4__003B4624(sp, temp_16_3);
        sp20 = M2C_FIELD(temp_16_3, s32 *, 0x20);
        M2C_ULD(sp24) = M2C_UFIELD(temp_17_2, 0x2C);
        temp_4_2 = *M2C_FIELD(temp_18_2, void ***, 4);
        sp40 = temp_4_2;
        temp_16_4 = M2C_FIELD(temp_4_2, void **, 0);
        temp_2_4 = M2C_FIELD(temp_4_2, void ***, 4);
        *temp_2_4 = temp_16_4;
        M2C_FIELD(temp_16_4, void ***, 4) = temp_2_4;
        if (temp_4_2 != NULL) {
            func_001395AC__003B4624(temp_4_2, 0x38);
        }
        sp30 = temp_16_4;
        func_003B4150__003B4624((void *) arg0, (s32) sp, sp20, (s32) &sp24, (void *) arg1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B4624);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 250/250 seeds, cover 1.00; arm 24/24 states, cover 0.97 (drafted by LLM) */
extern "C" s32 D_005E3840__003B4774 __asm__("D_005E3840");
extern "C" u8 *D_005F2C68__003B4774 __asm__("D_005F2C68");
extern "C" f32 D_0065BD6C__003B4774 __asm__("D_0065BD6C");

extern "C" void func_003B23C4__003B4774(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_003B3564__003B4774(void *, void *, s32) __asm__("func_003B3564");
extern "C" void func_003B497C__003B4774(void *, void *, f32) __asm__("func_003B497C");
extern "C" s32 func_003B5174__003B4774(void *, s32, void *, void *) __asm__("func_003B5174");
extern "C" void func_003B521C__003B4774(s32, s32, void *) __asm__("func_003B521C");
extern "C" s32 func_003B69B8__003B4774(void *) __asm__("func_003B69B8");
extern "C" void func_003B69E8__003B4774(void *, s32) __asm__("func_003B69E8");
extern "C" u8 *func_003C7EA0__003B4774(s32) __asm__("func_003C7EA0");
extern "C" s32 func_00575CB4__003B4774(void *) __asm__("func_00575CB4");

extern "C" void func_003B4774(u8 *arg0, u8 *arg1)
{
    u64 frame[14];
    u8 *sp = (u8 *)frame;
    u8 *src;
    u8 *obj;
    u8 *current;
    u8 *timer;
    s32 v20;
    s32 v24;
    s32 v28;
    s32 v2C;
    s32 v30;
    s32 v34;
    s32 id;
    s32 result;
    u32 now;
    f32 elapsed;
    s32 expired;

    if (func_003B5174__003B4774(arg0, 1, *(u8 **)(arg0 + 0x30), arg1) == 1)
        return;

    src = arg0 + 0x10;
    current = *(u8 **)(arg0 + 0x30);
    if (src != current)
        func_003B23C4__003B4774(current, src);

    func_003B69B8__003B4774(sp);
    func_003B3564__003B4774(src, sp, 0);

    obj = func_003C7EA0__003B4774(0x48);
    func_003B69B8__003B4774(obj);
    if (sp != obj)
        func_003B23C4__003B4774(obj, sp);

    current = *(u8 **)(arg0 + 0x30);
    v34 = *(s32 *)(sp + 0x34);
    v20 = *(s32 *)(sp + 0x20);
    v24 = *(s32 *)(sp + 0x24);
    v28 = *(s32 *)(sp + 0x28);
    v2C = *(s32 *)(sp + 0x2C);
    v30 = *(s32 *)(sp + 0x30);

    *(s32 *)(obj + 0x34) = v34;
    *(s32 *)(obj + 0x20) = v20;
    *(s32 *)(obj + 0x28) = v28;
    *(s32 *)(obj + 0x2C) = v2C;
    *(s32 *)(obj + 0x30) = v30;
    *(s32 *)(obj + 0x24) = v24;
    *(u8 **)(obj + 0x38) = current;
    *(u8 **)(obj + 0x3C) = arg0;
    *(s32 *)(obj + 0x40) = 0;
    *(s32 *)(obj + 0x44) = 0;

    id = D_005E3840__003B4774;
    *(s32 *)(current + 0x28) = v24;
    *(s32 *)(sp + 0x40) = -1;
    *(s32 *)(sp + 0x48) = 0;
    *(s32 *)(sp + 0x44) = 0;
    current = *(u8 **)(arg0 + 0x30);
    *(s32 *)(sp + 0x4C) = -1;
    *(s32 *)(sp + 0x50) = 2;
    *(u32 *)(sp + 0x48) = (u32)func_003B521C__003B4774;
    *(s32 *)(sp + 0x40) = id;
    v20 = *(s32 *)(sp + 0x20);
    *(s32 *)(sp + 0x58) = 0;
    *(s32 *)(sp + 0x5C) = 0;
    *(s32 *)(sp + 0x60) = 0;
    *(s32 *)(sp + 0x64) = 0;
    *(s32 *)(sp + 0x4C) = 0;
    *(s32 *)(sp + 0x54) = v20;
    v2C = *(s32 *)(current + 0x2C);
    v24 = *(s32 *)(sp + 0x24);
    *(s32 *)(sp + 0x58) = v2C;
    *(s32 *)(sp + 0x5C) = v24;
    *(u8 **)(sp + 0x64) = obj;

    result = func_00575CB4__003B4774(sp + 0x40);
    *(s32 *)(arg0 + 0x04) = 2;
    *(s32 *)(arg0 + 0x50) = result;

    expired = 0;
    if (arg1 != 0) {
        timer = D_005F2C68__003B4774;
        now = M2C_MFC0(9);
        if (now < *(u32 *)(timer + 0x08))
            *(u32 *)(timer + 0x0C) += 1;
        *(u32 *)(timer + 0x08) = now;

        elapsed = (f32)(s32)((*(u64 *)(timer + 0x08) >> 16) -
                              *(u64 *)(arg1 + 0x00)) * D_0065BD6C__003B4774;
        expired = *(f32 *)(arg1 + 0x08) <= elapsed;
    }

    if (!expired)
        func_003B497C__003B4774(arg0, arg1, 0.0f);

    func_003B69E8__003B4774(sp, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B4774);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 302/302 seeds, cover 1.00; arm 24/24 states, cover 0.33 (drafted by LLM) */
extern "C" u8 *D_005F2C68__003B497C __asm__("D_005F2C68");
static inline u64 now_003B497C() { u8 *c = D_005F2C68__003B497C; u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) = *(u32 *)(c + 0xC) + 1;
    *(u32 *)(c + 8) = t; return *(u64 *)(c + 8) >> 16; }
struct T_003B497C { u64 start; f32 limit; };
extern "C" f32 D_0065BD70__003B497C __asm__("D_0065BD70");
static inline s32 late_003B497C(T_003B497C *t) { return (f32)(s32)(now_003B497C() - t->start) * D_0065BD70__003B497C >= t->limit; }
extern "C" s32 func_003B5174__003B497C(u8 *a, s32 b, u8 *c, void *t) __asm__("func_003B5174");
extern "C" void func_003B4A84__003B497C(u8 *a, void *t, f32 f) __asm__("func_003B4A84");
extern "C" void func_003B497C(u8 *a, T_003B497C *t) {
    s32 r = func_003B5174__003B497C(a, 2, *(u8 **)(a + 0x30), t);
    if (*(s32 *)(a + 0x50) != -1 || *(s32 *)(a + 0x54) != -1) return;
    if (r == 1) return;
    *(s32 *)(*(u8 **)(a + 0x30) + 0x20) = 2;
    *(s32 *)(a + 4) = 3;
    if (t != 0 && late_003B497C(t)) return;
    func_003B4A84__003B497C(a, t, 0.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AB80C", func_003B497C);
#endif
