#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0034A930__00379B5C(s32, M2C_UNK *) __asm__("func_0034A930");

extern "C" void func_00379B5C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = func_0034A930__00379B5C(arg1, ((void *)"map_icon_spidey"));
    M2C_FIELD(arg0, s32 *, 0x1C) = func_0034A930__00379B5C(arg1, ((void *)"map_icon_others"));
}

extern "C" M2C_UNK func_0037A2E8();
extern "C" M2C_UNK func_0037A408(s32);

extern "C" void func_00379BB0(s32 arg0) {
    func_0037A2E8();
    func_0037A408(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 263/263 seeds, cover 1.00; arm 24/24 states, cover 0.10 (drafted by LLM) */
extern "C" void func_0030AD58__00379BDC(void *) __asm__("func_0030AD58");
extern "C" s32 *func_003E63E4__00379BDC(s32, void *) __asm__("func_003E63E4");
extern "C" void func_00379BB0__00379BDC(void *) __asm__("func_00379BB0");
extern "C" void func_0051C73C__00379BDC(s32) __asm__("func_0051C73C");
extern "C" void func_0051A4D0__00379BDC(s32) __asm__("func_0051A4D0");
extern "C" void func_0051BC6C__00379BDC(f32, f32, f32, f32) __asm__("func_0051BC6C");
extern "C" void func_0051BD94__00379BDC(void *) __asm__("func_0051BD94");
extern "C" void func_0051A580__00379BDC(s32) __asm__("func_0051A580");
extern "C" void func_0037A970__00379BDC(void *, void *, void *) __asm__("func_0037A970");
extern "C" void func_0037D364__00379BDC(void *, void *, f32) __asm__("func_0037D364");
extern "C" void func_0051C7E0__00379BDC(void) __asm__("func_0051C7E0");
extern "C" void func_003795F0__00379BDC(s32) __asm__("func_003795F0");
extern "C" u8 *D_005E2710__00379BDC __asm__("D_005E2710");
extern "C" f32 D_00655540__00379BDC[] __asm__("D_00655540");
extern "C" f32 D_00655544__00379BDC[] __asm__("D_00655544");
extern "C" f32 D_00655548__00379BDC[] __asm__("D_00655548");

struct Mat_00379BDC {
    f32 m[16];
};

struct Frame_00379BDC {
    Mat_00379BDC mat;
    Mat_00379BDC tmp;
    f32 out[4];
};

extern "C" void func_00379BDC(void *arg0) {
    u8 *p = (u8 *)arg0;
    Frame_00379BDC f;

    if (*(s8 *)p == 0) {
        return;
    }

    u8 *g = D_005E2710__00379BDC;
    u8 *obj = *(u8 **)(g + 0x1C8);
    if (obj != 0) {
        s32 arg = *(s32 *)(g + 0x1C4);
        if (*(s32 *)(obj + 8) & 0x10000000) {
            func_0030AD58__00379BDC(obj);
        }
        s32 *r = func_003E63E4__00379BDC(arg, *(u8 **)(obj + 0x30) + 0x30);
        if (r != 0) {
            if ((*(u16 *)((u8 *)r + 0x60) >> 7) & 1) {
                return;
            }
        }
    }

    func_00379BB0__00379BDC(p);
    func_0051C73C__00379BDC(0);
    func_0051A4D0__00379BDC(0);

    f32 w = *(f32 *)(p + 0xD0) * D_00655540__00379BDC[0];
    f32 x = *(f32 *)(p + 0xE4);
    f32 h = w * D_00655544__00379BDC[0];
    f32 y = *(f32 *)(p + 0xE8);
    func_0051BC6C__00379BDC(x - w, y - h, x + w, y + h);

    f32 one = D_00655548__00379BDC[0];
    f.tmp.m[1] = 0.0f;
    f.tmp.m[2] = 0.0f;
    f.tmp.m[3] = 0.0f;
    f.tmp.m[0] = one;
    f.tmp.m[5] = one;
    f.tmp.m[4] = 0.0f;
    f.tmp.m[6] = 0.0f;
    f.tmp.m[7] = 0.0f;
    f.tmp.m[15] = one;
    f.tmp.m[10] = one;
    f.tmp.m[8] = 0.0f;
    f.tmp.m[9] = 0.0f;
    f.tmp.m[11] = 0.0f;
    f.tmp.m[12] = 0.0f;
    f.tmp.m[13] = 0.0f;
    f.tmp.m[14] = 0.0f;
    f.mat = f.tmp;

    func_0051BD94__00379BDC(&f.mat);
    func_0051A580__00379BDC(0);
    func_0037A970__00379BDC(p, &f.mat, f.out);
    func_0037D364__00379BDC(p, &f.mat, f.out[0]);
    func_0051C7E0__00379BDC();

    u8 *vec = p + 8;
    u32 i;
    for (i = 0; i < (u32)((*(s32 *)(vec + 4) - *(s32 *)(p + 8)) >> 2); i++) {
        func_003795F0__00379BDC((*(s32 **)(p + 8))[i]);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00379B5C", func_00379BDC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00379EF8__00379E1C(void *) __asm__("func_00379EF8");
extern "C" void func_00379E1C(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f4;

    if (M2C_FIELD(arg0, s8 *, 0) != 0) {
        func_00379EF8__00379E1C(arg0);
        temp_f0 = M2C_FIELD(arg0, f32 *, 0xC4);
        if (temp_f0 > 0.0f) {
            temp_f0_2 = temp_f0 - fparg0;
            M2C_FIELD(arg0, f32 *, 0xC4) = temp_f0_2;
            if (temp_f0_2 < 0.0f) {
                M2C_FIELD(arg0, f32 *, 0xC4) = 0.0f;
            }
            temp_f4 = M2C_FIELD(arg0, f32 *, 0xC4);
            temp_f0_3 = 1.0f - temp_f4;
            M2C_FIELD(arg0, f32 *, 0xD0) = (f32) ((temp_f4 * M2C_FIELD(arg0, f32 *, 0xC8)) + (temp_f0_3 * M2C_FIELD(arg0, f32 *, 0xCC)));
            M2C_FIELD(arg0, f32 *, 0xE8) = (f32) ((temp_f4 * M2C_FIELD(arg0, f32 *, 0xD8)) + (temp_f0_3 * M2C_FIELD(arg0, f32 *, 0xE0)));
            M2C_FIELD(arg0, f32 *, 0xE4) = (f32) ((temp_f4 * M2C_FIELD(arg0, f32 *, 0xD4)) + (temp_f0_3 * M2C_FIELD(arg0, f32 *, 0xDC)));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00379B5C", func_00379E1C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void *D_005E2710__00379EF8 __asm__("D_005E2710");

extern "C" void func_0030AD58__00379EF8(void *) __asm__("func_0030AD58");
extern "C" f32 func_0037DABC__00379EF8(void) __asm__("func_0037DABC");
extern "C" u8 *func_003A9CB8__00379EF8(void *) __asm__("func_003A9CB8");

extern "C" void func_00379EF8(void *arg0)
{
    u8 *self = (u8 *)arg0;
    u8 *obj;
    u8 *vt;
    u8 *transform;
    u8 *list;
    u8 *iter;
    u8 *base;
    u8 *arr;
    u8 *entry;
    u8 *item;
    f32 pos[3];
    f32 limit;
    f32 distance;
    f32 dx;
    f32 dz;
    f32 d;
    f32 target;
    f32 current;
    f32 step;
    u32 i;
    s32 found;

    obj = func_003A9CB8__00379EF8(D_005E2710__00379EF8);
    if (*(s32 *)(obj + 0x8) & 0x10000000)
        func_0030AD58__00379EF8(obj);

    transform = *(u8 **)(obj + 0x30);
    pos[0] = *(f32 *)(transform + 0x30);
    pos[1] = *(f32 *)(transform + 0x34);
    pos[2] = *(f32 *)(transform + 0x38);

    if (obj != 0) {
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(
                obj + *(s16 *)(vt + 0x208))) {
            vt = *(u8 **)obj;
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
                obj + *(s16 *)(vt + 0x210));
        } else {
            obj = 0;
        }
    }

    if (obj != 0) {
        vt = *(u8 **)obj;
        list = ((u8 *(*)(void *))*(u32 *)(vt + 0x27C))(
            obj + *(s16 *)(vt + 0x278));

        if (*(u8 **)list != *(u8 **)(list + 0x4)) {
            limit = 40.0f;
            distance = 20.0f;
            vt = *(u8 **)obj;
            list = ((u8 *(*)(void *))*(u32 *)(vt + 0x27C))(
                obj + *(s16 *)(vt + 0x278));

            iter = *(u8 **)list;
            while (iter != *(u8 **)(list + 0x4)) {
                entry = *(u8 **)iter;
                obj = *(u8 **)(entry + 0x4);

                if (*(s32 *)(obj + 0x8) & 0x10000000)
                    func_0030AD58__00379EF8(obj);

                transform = *(u8 **)(obj + 0x30);
                dx = pos[0] - *(f32 *)(transform + 0x30);
                dz = pos[2] - *(f32 *)(transform + 0x38);
                d = EE_SQRT(dx * dx + dz * dz);

                if (distance < d)
                    distance = d;

                iter += 4;
                if (limit <= distance) {
                    distance = 40.0f;
                    break;
                }
            }

            target = EE_DIV(1.0f, distance);
            goto update;
        }
    }

    base = *(u8 **)(self + 0x8);
    limit = 40.0f;
    distance = 20.0f;
    i = 0;
    found = 0;
    arr = base;

    if (((s32)((u32)*(u8 **)(self + 0xC) - (u32)base) >> 2) != 0) {
        do {
            entry = arr + (i << 2);
            item = *(u8 **)entry;

            if (*(s8 *)(item + 0x20) != 0 &&
                *(s32 *)(item + 0x1C) == 4) {
                found = 1;
                dx = pos[0] - *(f32 *)(item + 0x10);
                dz = pos[2] - *(f32 *)(*(u8 **)entry + 0x18);
                d = EE_SQRT(dx * dx + dz * dz);

                if (distance < d)
                    distance = d;

                if (limit <= distance) {
                    found = 0;
                    distance = 40.0f;
                    break;
                }
            }

            ++i;
            arr = *(u8 **)(self + 0x8);
        } while (i < (u32)((s32)((u32)*(u8 **)(self + 0xC) -
                                  (u32)base) >> 2));
    }

    if (found) {
        target = EE_DIV(1.0f, distance);
    } else {
        target = pos[1] - func_0037DABC__00379EF8();
        target = target * 0.0025f;
        target = target * -0.005999999586f;
        target = target + 0.01f;

        if (target <= 0.004f)
            target = 0.004f;
    }

update:
    current = *(f32 *)(self + 0xBC);
    step = 0.0005f;

    if (step < target - current)
        *(f32 *)(self + 0xBC) = current + step;
    else if (step < current - target)
        *(f32 *)(self + 0xBC) = current - step;
    else
        *(f32 *)(self + 0xBC) = target;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00379B5C", func_00379EF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_005136D4__0037A2E8(void *) __asm__("func_005136D4");
extern "C" void func_00513754__0037A2E8(void *, s32) __asm__("func_00513754");
extern "C" void func_00513764__0037A2E8(void *, s32, s32) __asm__("func_00513764");
extern "C" void func_00513770__0037A2E8(void *, f32, f32, f32, f32) __asm__("func_00513770");
extern "C" void func_00513794__0037A2E8(void *, s32) __asm__("func_00513794");
extern "C" void func_005137FC__0037A2E8(void *, f32, f32, f32, f32) __asm__("func_005137FC");
extern "C" void func_0051A3F8__0037A2E8(void *) __asm__("func_0051A3F8");
extern "C" void func_0051BC6C__0037A2E8(f32, f32, f32, f32) __asm__("func_0051BC6C");
extern "C" s32 func_0051C73C__0037A2E8(s32) __asm__("func_0051C73C");
extern "C" void func_0051C7E0__0037A2E8(void) __asm__("func_0051C7E0");
extern "C" M2C_UNK func_00513464__0037A2E8(void *) __asm__("func_00513464");
extern "C" M2C_UNK func_0051A4D0__0037A2E8(M2C_UNK) __asm__("func_0051A4D0");
extern "C" M2C_UNK func_0051A560__0037A2E8(s32) __asm__("func_0051A560");
extern "C" M2C_UNK func_0051A570__0037A2E8(M2C_UNK) __asm__("func_0051A570");
extern "C" M2C_UNK func_0051A580__0037A2E8(M2C_UNK) __asm__("func_0051A580");

extern "C" void func_0037A2E8__def(void *arg0) __asm__("func_0037A2E8");
extern "C" void func_0037A2E8__def(void *arg0) {
    s64 sp[14];
    void *temp_4;
    void *temp_5;

    func_0051C73C__0037A2E8(0);
    func_0051A4D0__0037A2E8(1);
    func_0051A580__0037A2E8(0);
    func_0051A570__0037A2E8(0);
    func_0051A3F8__0037A2E8(M2C_FIELD(arg0, void **, 0x24));
    temp_4 = M2C_FIELD(arg0, void **, 0x24);
    func_0051BC6C__0037A2E8(0.0f, 0.0f, (f32) (M2C_FIELD(temp_4, u16 *, 0x5E) - 1), (f32) (M2C_FIELD(temp_4, u16 *, 0x60) - 1));
    func_0051A560__0037A2E8(0xFF << 0x18);
    func_005136D4__0037A2E8(sp);
    func_00513794__0037A2E8(sp, 0x80584B45);
    temp_5 = M2C_FIELD(arg0, void **, 0x28);
    func_005137FC__0037A2E8(sp, 0.0f, 0.0f, (f32) M2C_FIELD(temp_5, u16 *, 0x5E), (f32) M2C_FIELD(temp_5, u16 *, 0x60));
    func_00513754__0037A2E8(sp, (s32) M2C_FIELD(arg0, void **, 0x28));
    func_00513770__0037A2E8(sp, 0.0f, 0.0f, 1.0f, 1.0f);
    func_00513764__0037A2E8(sp, 0, 0);
    func_00513464__0037A2E8(sp);
    func_0051C7E0__0037A2E8();
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00379B5C", func_0037A2E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *D_005E2710__0037A408 __asm__("D_005E2710");
extern "C" s32 D_005E5440__0037A408 __asm__("D_005E5440");
extern "C" u8 D_00655578__0037A408[] __asm__("D_00655578");
extern "C" f32 D_00655584__0037A408 __asm__("D_00655584");
extern "C" f32 D_00655588__0037A408 __asm__("D_00655588");
extern "C" f32 D_0065558C__0037A408 __asm__("D_0065558C");
extern "C" u8 D_00685678__0037A408[] __asm__("D_00685678");
extern "C" u8 D_00685688__0037A408[] __asm__("D_00685688");
extern "C" u8 D_006856B0__0037A408[] __asm__("D_006856B0");

extern "C" void func_0030AD58__0037A408(void *) __asm__("func_0030AD58");
extern "C" void func_003A7654__0037A408(void *, void *, void *, s32, f32) __asm__("func_003A7654");
extern "C" u8 *func_003A9CB8__0037A408(void *) __asm__("func_003A9CB8");
extern "C" void func_003B2608__0037A408(void *, s32, s32) __asm__("func_003B2608");
extern "C" u8 *func_003B366C__0037A408(s32) __asm__("func_003B366C");
extern "C" u8 *func_003B3D1C__0037A408(void *, void *) __asm__("func_003B3D1C");
extern "C" u8 *func_003B5B9C__0037A408(void *, void *, s32) __asm__("func_003B5B9C");
extern "C" u8 *func_003E63E4__0037A408(s32, void *) __asm__("func_003E63E4");
extern "C" void func_003F5804__0037A408(s32, void *, void *, void *, void *) __asm__("func_003F5804");
extern "C" s32 func_003FBD80__0037A408(void *) __asm__("func_003FBD80");
extern "C" s32 func_00457AB0__0037A408(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0037A408(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_004583F4__0037A408(void *, void *, s32) __asm__("func_004583F4");
extern "C" void func_0051A3F8__0037A408(void *) __asm__("func_0051A3F8");
extern "C" void func_0051A4D0__0037A408(s32) __asm__("func_0051A4D0");
extern "C" void func_0051A560__0037A408(s32) __asm__("func_0051A560");
extern "C" void func_0051A580__0037A408(s32) __asm__("func_0051A580");
extern "C" void func_0051BC6C__0037A408(f32, f32, f32, f32) __asm__("func_0051BC6C");
extern "C" void func_0051BD40__0037A408(f32, f32) __asm__("func_0051BD40");
extern "C" void func_0051BD94__0037A408(void *) __asm__("func_0051BD94");
extern "C" s32 func_0051C73C__0037A408(s32) __asm__("func_0051C73C");
extern "C" void func_0051C7E0__0037A408() __asm__("func_0051C7E0");
extern "C" void func_0051F324__0037A408(void *, void *, void *, void *) __asm__("func_0051F324");
extern "C" s32 func_0058B900__0037A408(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__0037A408(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__0037A408(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__0037A408(void *) __asm__("func_0058F980");

extern "C" void func_0037A408__def(u8 *arg0) __asm__("func_0037A408");
extern "C" void func_0037A408__def(u8 *arg0)
{
    u8 frame[0x220] __attribute__((aligned(16)));
    u8 *obj;
    u8 *pos;
    u8 *texture;
    u8 *region;
    u8 *entry;
    u8 *manager;
    u8 *resource;
    u8 *model;
    s8 *name;
    s8 *p;
    f32 scale;
    f32 one;
    f32 inverse;
    f32 x;
    f32 y;
    f32 z;
    s32 id;
    s32 i;
    s32 j;
    s32 ch;
    u32 hash;
    u16 flags;

    for (j = 0; j < 0x40; j += 4) {
        *(f32 *)(frame + j) = *(f32 *)(D_006856B0__0037A408 + j);
    }

    *(u8 **)(frame + 0x200) = arg0;

    obj = func_003A9CB8__0037A408(D_005E2710__0037A408);
    if (*(s32 *)(obj + 0x08) & 0x10000000) {
        func_0030AD58__0037A408(obj);
    }

    pos = *(u8 **)(obj + 0x30) + 0x30;
    scale = *(f32 *)(arg0 + 0xBC);

    *(f32 *)(frame + 0x40) = *(f32 *)(pos + 0x00);
    *(f32 *)(frame + 0x44) = *(f32 *)(pos + 0x04);
    *(f32 *)(frame + 0x48) = *(f32 *)(pos + 0x08);

    x = scale * *(f32 *)(frame + 0x40);
    y = scale * *(f32 *)(frame + 0x44);
    z = scale * *(f32 *)(frame + 0x48);

    *(f32 *)(frame + 0x60) = x - *(f32 *)(D_00685678__0037A408 + 0x00);
    *(f32 *)(frame + 0x50) = x;
    *(f32 *)(frame + 0x54) = y;
    *(f32 *)(frame + 0x58) = z;
    *(f32 *)(frame + 0x64) = y - *(f32 *)(D_00685678__0037A408 + 0x04);
    *(f32 *)(frame + 0x68) = z - *(f32 *)(D_00685678__0037A408 + 0x08);

    one = D_00655584__0037A408;
    func_003F5804__0037A408(D_005E5440__0037A408, frame, frame + 0x50, frame + 0x60, D_00685688__0037A408);
    func_0051C73C__0037A408(0);
    func_0051BD94__0037A408(frame);
    func_0051A560__0037A408(0xFFFFFF);
    func_0051A580__0037A408(1);
    func_0051A4D0__0037A408(2);
    func_0051A3F8__0037A408(*(u8 **)(arg0 + 0x24));

    texture = *(u8 **)(arg0 + 0x24);
    func_0051BC6C__0037A408(0.0f, 0.0f,
                  (f32)(*(u16 *)(texture + 0x5E) - 1),
                  (f32)(*(u16 *)(texture + 0x60) - 1));
    func_0051BD40__0037A408(D_00655588__0037A408, D_0065558C__0037A408);

    inverse = EE_DIV(one, *(f32 *)(arg0 + 0xBC));
    *(s32 *)(frame + 0xE8) = 0;
    region = func_003E63E4__0037A408(*(s32 *)(D_005E2710__0037A408 + 0x1C4), frame + 0x40);
    func_003A7654__0037A408(frame + 0x70, region, frame + 0x40, 1, inverse);

    if (*(s32 *)(frame + 0xE8) > 0) {
        *(u8 **)(frame + 0x204) = frame + 0x130;
        *(u8 **)(frame + 0x208) = frame + 0x140;

        for (i = 0; i < *(s32 *)(frame + 0xE8); ++i) {
            *(s32 *)(frame + 0x210) = i + 1;
            entry = *(u8 **)(frame + 0x70 + i * 4);
            if (entry == 0) {
                continue;
            }

            flags = *(u16 *)(entry + 0x60);
            if ((flags & 0x08) == 0 || (flags & 0x80) != 0) {
                continue;
            }

            id = func_003FBD80__0037A408(entry);
            func_003B2608__0037A408(frame + 0xF0, id, 0x13);
            manager = func_003B366C__0037A408(8);
            resource = func_003B3D1C__0037A408(manager, frame + 0xF0);

            func_00457AB0__0037A408(frame + 0x140, D_00655578__0037A408, -1);
            func_004583F4__0037A408(frame + 0x130, frame + 0x140, id);

            name = *(s8 **)(frame + 0x130);
            *(u8 **)(frame + 0x20C) = frame + 0x1F0;

            for (j = 3; j >= 0; --j) {
                *(s64 *)(frame + 0x110 + j * 8) = 0;
            }

            *(u32 *)(frame + 0x110) = 0;
            p = name;
            while (*p != 0) {
                hash = *(u32 *)(frame + 0x110);
                hash = (hash << 5) | (hash >> 27);
                if (func_0058B900__0037A408(*p) != 0) {
                    ch = func_0058B948__0037A408(*p);
                } else {
                    ch = *p;
                }
                *(u32 *)(frame + 0x110) = hash ^ (u32)ch;
                ++p;
            }

            func_0058C688__0037A408(frame + 0x114, name, 0x1B);
            func_0058F980__0037A408(frame + 0x114);
            func_00457DD0__0037A408(frame + 0x130, 2);
            func_00457DD0__0037A408(frame + 0x140, 2);

            model = func_003B5B9C__0037A408(*(u8 **)(resource + 0x30), frame + 0x110, 3);

            scale = *(f32 *)(arg0 + 0xBC);
            *(f32 *)(frame + 0x138) = scale;
            *(f32 *)(frame + 0x134) = scale;
            *(f32 *)(frame + 0x13C) = one;
            *(s32 *)(frame + 0x150) = 2;
            *(f32 *)(frame + 0x130) = scale;
            *(f32 *)(frame + 0x160) = scale;
            *(f32 *)(frame + 0x164) = scale;
            *(f32 *)(frame + 0x168) = scale;
            *(f32 *)(frame + 0x16C) = one;

            *(f32 *)(frame + 0x1C0) = one;
            *(s32 *)(frame + 0x1C4) = 0;
            *(s32 *)(frame + 0x1C8) = 0;
            *(s32 *)(frame + 0x1CC) = 0;
            *(s32 *)(frame + 0x1D0) = 0;
            *(f32 *)(frame + 0x1D4) = one;
            *(s32 *)(frame + 0x1D8) = 0;
            *(s32 *)(frame + 0x1DC) = 0;
            *(s32 *)(frame + 0x1E0) = 0;
            *(s32 *)(frame + 0x1E4) = 0;
            *(f32 *)(frame + 0x1E8) = one;
            *(s32 *)(frame + 0x1EC) = 0;
            *(s32 *)(frame + 0x1F0) = 0;
            *(s32 *)(frame + 0x1F4) = 0;
            *(s32 *)(frame + 0x1F8) = 0;
            *(f32 *)(frame + 0x1FC) = one;

            for (j = 0; j < 0x40; j += 4) {
                *(f32 *)(frame + 0x180 + j) = *(f32 *)(frame + 0x1C0 + j);
            }

            func_0051F324__0037A408(model, frame + 0x180, frame + 0x150, 0);
        }
    }

    func_0051C7E0__0037A408();
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00379B5C", func_0037A408);
#endif
