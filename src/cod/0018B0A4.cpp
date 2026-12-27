#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 114/114 seeds, cover 1.00; arm 24/24 states, cover 0.94 (structured inputs) */
extern "C" s32 func_0058E6C8__0018B0A4() __asm__("func_0058E6C8");
extern "C" s32 func_00106CC4__0018B0A4(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_0018067C__0018B0A4(void *, s32) __asm__("func_0018067C");
extern "C" void func_0018C938__0018B0A4(void *, s32, s32) __asm__("func_0018C938");
extern "C" void func_0018D23C__0018B0A4(void *, s32) __asm__("func_0018D23C");
extern "C" void func_002FB0C8__0018B0A4(void *) __asm__("func_002FB0C8");
extern "C" void func_0030C9E8__0018B0A4(void *, void *) __asm__("func_0030C9E8");
extern "C" u8 *func_003108AC__0018B0A4(void *) __asm__("func_003108AC");
extern "C" void func_00319CA8__0018B0A4(void *, s32) __asm__("func_00319CA8");
extern "C" void func_003B2608__0018B0A4(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_003FC198__0018B0A4(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__0018B0A4(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" f32 *func_00421BDC__0018B0A4(void *, void *, s32) __asm__("func_00421BDC");
extern "C" void func_00448F88__0018B0A4(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" void *func_00449214__0018B0A4(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_004494F0__0018B0A4(void *, f32) __asm__("func_004494F0");
extern "C" s32 func_00457AB0__0018B0A4(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0018B0A4(void *, s32) __asm__("func_00457DD0");
extern "C" s32 D_005DF9F0__0018B0A4 __asm__("D_005DF9F0");
extern "C" u8 *D_005E2710__0018B0A4 __asm__("D_005E2710");
extern "C" u8 D_00628EB0__0018B0A4[] __asm__("D_00628EB0");
extern "C" u8 D_0062B660__0018B0A4[] __asm__("D_0062B660");
extern "C" f32 D_0062B670__0018B0A4 __asm__("D_0062B670");
extern "C" f32 D_0062B674__0018B0A4 __asm__("D_0062B674");
extern "C" f32 D_0062B678__0018B0A4 __asm__("D_0062B678");
extern "C" f32 D_0062B67C__0018B0A4 __asm__("D_0062B67C");
extern "C" f32 D_0062B680__0018B0A4 __asm__("D_0062B680");
extern "C" f32 D_0062B684__0018B0A4 __asm__("D_0062B684");
extern "C" f32 D_0062B688__0018B0A4 __asm__("D_0062B688");
extern "C" f32 D_0062B68C__0018B0A4 __asm__("D_0062B68C");
extern "C" f32 D_0062B690__0018B0A4 __asm__("D_0062B690");
extern "C" f32 D_0062B694__0018B0A4 __asm__("D_0062B694");
extern "C" f32 D_0062B698__0018B0A4 __asm__("D_0062B698");
extern "C" f32 D_0062B69C__0018B0A4 __asm__("D_0062B69C");
extern "C" f32 D_0062B6A0__0018B0A4 __asm__("D_0062B6A0");
extern "C" f32 D_0062B6A4__0018B0A4 __asm__("D_0062B6A4");
extern "C" f32 D_0062B6A8__0018B0A4 __asm__("D_0062B6A8");
extern "C" u8 D_00681798__0018B0A4[] __asm__("D_00681798");
extern "C" u8 D_006817A8__0018B0A4[] __asm__("D_006817A8");
extern "C" u8 D_006817B8__0018B0A4[] __asm__("D_006817B8");
extern "C" u8 D_006817C8__0018B0A4[] __asm__("D_006817C8");

extern "C" void func_0018B0A4(u8 *obj, u8 *pos, u8 *dir, u8 *points, s32 enabled)
{
    u8 frame[0x130] __attribute__((aligned(16)));
    u8 *transform = frame + 0x10;
    u8 *vt;
    u8 *entity;
    u8 *matrix;
    u8 *result;
    u8 *src;
    u8 *name;
    void *controller;
    s32 index;
    s32 count;
    s32 side;
    s32 hit;
    s32 value;
    s32 i;
    f32 scale;
    f32 quarter;
    f32 time;
    f32 random;
    f32 x;
    f32 y;
    f32 z;
    f32 length;
    f32 inv;
    f32 nx;
    f32 ny;
    f32 nz;
    f32 px;
    f32 py;
    f32 pz;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dot;

    random = (f32)func_0058E6C8__0018B0A4();
    if (random * D_0062B670__0018B0A4 < D_0062B674__0018B0A4 || D_005DF9F0__0018B0A4 >= 15)
        *(s8 *)(obj + 0xE2) = 1;
    else
        *(s8 *)(obj + 0xE2) = 0;

    if (enabled && *(s8 *)(obj + 0xE2)) {
        random = (f32)func_0058E6C8__0018B0A4();
        side = random * D_0062B670__0018B0A4 < D_0062B678__0018B0A4 ? 0 : 1;
        count = *(s32 *)(points + 4);
        index = side < count ? side : count - 1;
        src = *(u8 **)(points + 0) + index * 12;

        *(f32 *)(frame + 0x10) = *(f32 *)(src + 0);
        *(f32 *)(frame + 0x14) = *(f32 *)(src + 4);
        *(f32 *)(frame + 0x18) = *(f32 *)(src + 8);
        *(f32 *)(obj + 0x68) = *(f32 *)(frame + 0x10);
        *(f32 *)(obj + 0x6C) = *(f32 *)(frame + 0x14);
        *(f32 *)(obj + 0x70) = *(f32 *)(frame + 0x18);
        *(s32 *)(obj + 0x9C) = side;

        quarter = D_0062B67C__0018B0A4;
        func_0018C938__0018B0A4(obj, 0x1001, 1);
        random = (f32)func_0058E6C8__0018B0A4();
        *(s8 *)(obj + 0xE8) = 0;
        *(f32 *)(obj + 0xBC) =
            (random * D_0062B680__0018B0A4 - D_0062B684__0018B0A4) * D_0062B688__0018B0A4 + quarter;

        func_00457AB0__0018B0A4(frame + 0x20, D_00628EB0__0018B0A4, -1);
        time = *func_00421BDC__0018B0A4(frame + 0x20, 0, 0);
        func_00457DD0__0018B0A4(frame + 0x20, 2);
        time = time * D_0062B68C__0018B0A4;

        if (!(D_0062B690__0018B0A4 < time || time < quarter)) {
            scale = D_0062B670__0018B0A4;
            random = (f32)func_0058E6C8__0018B0A4();
            if (random * scale < D_0062B694__0018B0A4 && *(s32 *)(obj + 0xAC) == 0) {
                random = (f32)func_0058E6C8__0018B0A4();
                func_0018067C__0018B0A4(obj, random * scale < D_0062B678__0018B0A4 ? 4 : 8);
            }
        }
    } else {
        hit = 0;
        side = 0;

        if (enabled) {
            scale = D_0062B670__0018B0A4;
            random = (f32)func_0058E6C8__0018B0A4();
            if (random * scale < D_0062B678__0018B0A4)
                side = 1;
        }

        if (side) {
            x = *(f32 *)(dir + 4) * *(f32 *)(D_006817A8__0018B0A4 + 8)
              - *(f32 *)(dir + 8) * *(f32 *)(D_006817A8__0018B0A4 + 4);
            y = *(f32 *)(dir + 8) * *(f32 *)(D_006817A8__0018B0A4 + 0)
              - *(f32 *)(dir + 0) * *(f32 *)(D_006817A8__0018B0A4 + 8);
            z = *(f32 *)(dir + 0) * *(f32 *)(D_006817A8__0018B0A4 + 4)
              - *(f32 *)(dir + 4) * *(f32 *)(D_006817A8__0018B0A4 + 0);

            *(f32 *)(frame + 0x30) = x;
            *(f32 *)(frame + 0x10) = x;
            *(f32 *)(frame + 0x14) = y;
            *(f32 *)(frame + 0x34) = y;
            *(f32 *)(frame + 0x18) = z;
            *(f32 *)(frame + 0x38) = z;

            length = x * x + y * y + z * z;
            if (D_0062B698__0018B0A4 < length) {
                inv = EE_DIV(D_0062B684__0018B0A4, EE_SQRT(length));
                x = x * inv;
                y = y * inv;
                z = z * inv;
                *(f32 *)(frame + 0x10) = x;
                *(f32 *)(frame + 0x14) = y;
                *(f32 *)(frame + 0x18) = z;
            }

            length = D_0062B69C__0018B0A4;
            x = x * length;
            y = y * length;
            z = z * length;
            *(f32 *)(frame + 0x10) = x;
            *(f32 *)(frame + 0x14) = y;
            *(f32 *)(frame + 0x18) = z;
            *(f32 *)(frame + 0x34) = -y;
            *(f32 *)(frame + 0x38) = -z;
            *(f32 *)(frame + 0x30) = -x;

            px = *(f32 *)(pos + 0);
            py = *(f32 *)(pos + 4);
            pz = *(f32 *)(pos + 8);
            dx = px + x;
            dy = py + y;
            dz = pz + z;

            *(f32 *)(frame + 0x4C) = dx;
            *(f32 *)(frame + 0x50) = dy;
            *(f32 *)(frame + 0x54) = dz;
            *(f32 *)(frame + 0xB0) = dx;
            *(f32 *)(frame + 0xB4) = dy;
            *(f32 *)(frame + 0xB8) = dz;
            *(f32 *)(frame + 0x40) = px;
            *(f32 *)(frame + 0x44) = py;
            *(f32 *)(frame + 0x48) = pz;
            *(s8 *)(frame + 0xA2) = 0;
            *(s8 *)(frame + 0xA3) = 0;
            *(s8 *)(frame + 0xA0) = 0;
            *(s8 *)(frame + 0xA1) = 0;
            *(s32 *)(frame + 0x98) = 0;
            *(s32 *)(frame + 0x9C) = 0;
            *(s32 *)(frame + 0x8C) = 0;

            nx = *(f32 *)(D_006817B8__0018B0A4 + 0);
            ny = *(f32 *)(D_006817B8__0018B0A4 + 4);
            nz = *(f32 *)(D_006817B8__0018B0A4 + 8);
            *(f32 *)(frame + 0x64) = nx;
            *(f32 *)(frame + 0x68) = ny;

            x = *(f32 *)(D_006817C8__0018B0A4 + 0);
            y = *(f32 *)(D_006817C8__0018B0A4 + 4);
            z = *(f32 *)(D_006817C8__0018B0A4 + 8);
            *(f32 *)(frame + 0x74) = y;
            *(f32 *)(frame + 0x70) = x;
            *(f32 *)(frame + 0x78) = z;
            *(f32 *)(frame + 0x7C) = nx;
            *(f32 *)(frame + 0x80) = ny;
            *(f32 *)(frame + 0x84) = nz;
            *(f32 *)(frame + 0x6C) = nz;
            *(f32 *)(frame + 0x58) = x;
            *(f32 *)(frame + 0x5C) = y;
            *(f32 *)(frame + 0x60) = z;
            *(s32 *)(frame + 0x90) = 0;
            *(s32 *)(frame + 0x88) = 0;

            for (i = 0; i < 2; ++i) {
                if (i != 0) {
                    dx = *(f32 *)(pos + 0) + *(f32 *)(frame + 0x30);
                    dy = *(f32 *)(pos + 4) + *(f32 *)(frame + 0x34);
                    dz = *(f32 *)(pos + 8) + *(f32 *)(frame + 0x38);
                    *(f32 *)(frame + 0x4C) = dx;
                    *(f32 *)(frame + 0xB0) = dx;
                    *(f32 *)(frame + 0x50) = dy;
                    *(f32 *)(frame + 0xB4) = dy;
                    *(f32 *)(frame + 0x54) = dz;
                    *(f32 *)(frame + 0xB8) = dz;
                }

                if (func_003FC2C8__0018B0A4(frame + 0x40, 1, 0, 0)) {
                    nx = *(f32 *)(frame + 0x64);
                    ny = *(f32 *)(frame + 0x68);
                    nz = *(f32 *)(frame + 0x6C);
                    dot = *(f32 *)(D_006817A8__0018B0A4 + 0) * nx
                        + *(f32 *)(D_006817A8__0018B0A4 + 4) * ny
                        + *(f32 *)(D_006817A8__0018B0A4 + 8) * nz;
                    if (dot < D_0062B6A0__0018B0A4) {
                        hit = 1;
                        px = *(f32 *)(frame + 0x58);
                        py = *(f32 *)(frame + 0x5C);
                        pz = *(f32 *)(frame + 0x60);
                        length = D_0062B6A4__0018B0A4;
                        dz = nz * length;
                        dx = nx * length;
                        *(f32 *)(dir + 0) = nx;
                        *(f32 *)(dir + 4) = ny;
                        *(f32 *)(dir + 8) = nz;
                        dy = ny * length;
                        pz = pz + dz;
                        px = px + dx;
                        py = py + dy;
                        *(f32 *)(frame + 0xC0) = dx;
                        *(f32 *)(frame + 0xC4) = dy;
                        *(f32 *)(frame + 0xC8) = dz;
                        *(f32 *)(pos + 8) = pz;
                        *(f32 *)(pos + 0) = px;
                        *(f32 *)(pos + 4) = py;
                        *(f32 *)(frame + 0xB0) = px;
                        *(f32 *)(frame + 0xB4) = py;
                        *(f32 *)(frame + 0xB8) = pz;

                        vt = *(u8 **)(obj + 0x10);
                        controller = ((void *(*)(void *))*(u32 *)(vt + 0x64))(
                            obj + *(s16 *)(vt + 0x60));
                        name = frame + (i == 0 ? 0xD0 : 0xB0);
                        func_003B2608__0018B0A4(name, D_0062B660__0018B0A4, 1);
                        func_00106CC4__0018B0A4(controller, name, 0, 0x805, 0, 0, 0, 0, 1);
                        func_0018C938__0018B0A4(obj, 0x40, 1);
                        random = (f32)func_0058E6C8__0018B0A4();
                        *(f32 *)(obj + 0xBC) =
                            (random * D_0062B680__0018B0A4 - D_0062B684__0018B0A4) * D_0062B67C__0018B0A4
                            + D_0062B684__0018B0A4;
                        break;
                    }
                }
            }
        }

        if (!hit) {
            matrix = frame + (side ? 0xF0 : 0x10);
            result = frame + (side ? 0xB0 : 0x50);

            *(s32 *)(matrix + 0x04) = 0;
            *(s32 *)(matrix + 0x08) = 0;
            length = D_0062B684__0018B0A4;
            *(s32 *)(matrix + 0x0C) = 0;
            *(f32 *)(matrix + 0x3C) = length;
            *(f32 *)(matrix + 0x00) = length;
            *(f32 *)(matrix + 0x14) = length;
            *(f32 *)(matrix + 0x28) = length;
            *(s32 *)(matrix + 0x10) = 0;
            *(s32 *)(matrix + 0x18) = 0;
            *(s32 *)(matrix + 0x1C) = 0;
            *(s32 *)(matrix + 0x20) = 0;
            *(s32 *)(matrix + 0x24) = 0;
            *(s32 *)(matrix + 0x2C) = 0;
            *(s32 *)(matrix + 0x30) = 0;
            *(s32 *)(matrix + 0x34) = 0;
            *(s32 *)(matrix + 0x38) = 0;

            random = (f32)func_0058E6C8__0018B0A4();
            func_004494F0__0018B0A4(matrix, random * D_0062B6A8__0018B0A4);
            func_00449214__0018B0A4(result, matrix, dir);
            x = *(f32 *)(result + 0);
            y = *(f32 *)(result + 4);
            z = *(f32 *)(result + 8);
            *(f32 *)(dir + 0) = x;
            *(f32 *)(dir + 4) = y;
            *(f32 *)(dir + 8) = z;

            if (enabled && !side) {
                dot = *(f32 *)(D_006817A8__0018B0A4 + 0) * x
                    + *(f32 *)(D_006817A8__0018B0A4 + 4) * y
                    + *(f32 *)(D_006817A8__0018B0A4 + 8) * z;
                if (D_0062B6A0__0018B0A4 <= dot) {
                    *(f32 *)(dir + 0) = *(f32 *)(D_00681798__0018B0A4 + 0);
                    *(f32 *)(dir + 4) = *(f32 *)(D_00681798__0018B0A4 + 4);
                    *(f32 *)(dir + 8) = *(f32 *)(D_00681798__0018B0A4 + 8);
                }

                random = (f32)func_0058E6C8__0018B0A4();
                if (random * scale < D_0062B694__0018B0A4 && *(s32 *)(obj + 0xAC) == 0)
                    func_0018067C__0018B0A4(obj, 2);
            }
        }

        if (side)
            func_003FC198__0018B0A4(frame + 0x40);

        D_005DF9F0__0018B0A4 = (s32)((u32)D_005DF9F0__0018B0A4 + 1);
        *(s8 *)(obj + 0xE8) = 1;
    }

    *(s32 *)(obj + 0x8C) = 3;
    func_00448F88__0018B0A4(transform, dir, D_006817A8__0018B0A4, pos);

    vt = *(u8 **)(obj + 0x10);
    entity = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        obj + *(s16 *)(vt + 0x68));
    func_0030C9E8__0018B0A4(entity, transform);

    vt = *(u8 **)(obj + 0x10);
    entity = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        obj + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(entity + 0);
    ((void (*)(void *))*(u32 *)(vt + 0x524))(
        entity + *(s16 *)(vt + 0x520));

    vt = *(u8 **)(obj + 0x10);
    entity = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        obj + *(s16 *)(vt + 0x68));
    func_00319CA8__0018B0A4(entity, 1);

    vt = *(u8 **)(obj + 0x10);
    entity = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        obj + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(entity + 0);
    ((void (*)(void *, s32, s32, s32))*(u32 *)(vt + 0x2D4))(
        entity + *(s16 *)(vt + 0x2D0), *(s32 *)(D_005E2710__0018B0A4 + 0x1C4), 0, 0);

    vt = *(u8 **)(obj + 0x10);
    entity = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        obj + *(s16 *)(vt + 0x68));

    value = 0;
    if ((*(s32 *)(entity + 0x68) & 1) == 0 &&
        *(s32 *)(entity + 0x64) >= 0 &&
        func_003108AC__0018B0A4(entity) != 0) {
        vt = *(u8 **)(obj + 0x10);
        entity = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            obj + *(s16 *)(vt + 0x68));
        if (func_003108AC__0018B0A4(entity) != 0) {
            vt = *(u8 **)(obj + 0x10);
            entity = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                obj + *(s16 *)(vt + 0x68));
            value = *(s32 *)(func_003108AC__0018B0A4(entity) + 0x108);
        }
    }

    vt = *(u8 **)(obj + 0x10);
    *(s32 *)(obj + 0x60) = value;
    entity = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        obj + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(entity + 0);
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
            entity + *(s16 *)(vt + 0x228))) {
        vt = *(u8 **)(obj + 0x10);
        entity = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            obj + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(entity + 0);
        func_002FB0C8__0018B0A4(((void *(*)(void *))*(u32 *)(vt + 0x234))(
            entity + *(s16 *)(vt + 0x230)));
    }

    func_0018D23C__0018B0A4(obj, 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018B0A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 180/180 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_00159BD0__0018BD78(void *) __asm__("func_00159BD0");
extern "C" void func_0018C938__0018BD78(void *, s32, s32) __asm__("func_0018C938");
extern "C" void func_0018E864__0018BD78(void *, s32) __asm__("func_0018E864");
extern "C" s32 func_00456F30__0018BD78(void *, void *, void *, void *, s32, s32) __asm__("func_00456F30");
extern "C" void *func_003108AC__0018BD78(void **) __asm__("func_003108AC");
extern "C" M2C_UNK D_006817C8__0018BD78 __asm__("D_006817C8");

extern "C" void func_0018BD78(void *arg0) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 var_2;
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;

    if (M2C_FIELD(arg0, s8 *, 0xE2) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
        temp_3_2 = *temp_2;
        temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x25C);
        if ((temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x258), temp_5) == 0) || (temp_3_3 = M2C_FIELD(arg0, void **, 0x10), temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68)), temp_3_4 = *temp_2_2, temp_5_2 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x264), var_2 = 1, (M2C_FIELD(temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x260), temp_5_2), f32 *, 0x30) != 1.0f))) {
            var_2 = 0;
        }
        if ((var_2 == 0) && (M2C_FIELD(arg0, s32 *, 0xD0) != 0x800) && (temp_3_5 = M2C_FIELD(arg0, void **, 0x10), (func_003108AC__0018BD78(M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68))) != NULL)) && (func_0018E864__0018BD78(arg0, 0), temp_3_6 = M2C_FIELD(arg0, void **, 0x10), M2C_FIELD(arg0, s32 *, 0x5C) = 0, temp_3_7 = M2C_FIELD(func_003108AC__0018BD78(M2C_FIELD(temp_3_6, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68))), void **, 0x108), M2C_FIELD(arg0, void **, 0x60) = temp_3_7, (temp_3_7 != NULL))) {
            func_0018E864__0018BD78(arg0, func_00456F30__0018BD78(M2C_FIELD(arg0, void **, 0x60), func_00159BD0__0018BD78(arg0), &D_006817C8__0018BD78, arg0 + 0x68, M2C_FIELD(arg0, s32 *, 0x80), 1));
            if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
                func_0018C938__0018BD78(arg0, 0x1001, 0);
                M2C_FIELD(arg0, s32 *, 0x8C) = 3;
                return;
            }
            func_0018C938__0018BD78(arg0, 0x40001, 1);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018BD78);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.90; ARM 24/24 states, cover 0.08 */
/* m2c --context */
extern "C" void func_00104D80__0018BEFC(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00106CC4__0018BEFC(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00189160__0018BEFC(void *, s32) __asm__("func_00189160");
extern "C" void func_0018C938__0018BEFC(void *, s32, s32) __asm__("func_0018C938");
extern "C" void func_0018D23C__0018BEFC(void *, s32) __asm__("func_0018D23C");
extern "C" void func_002FB0C8__0018BEFC(void *) __asm__("func_002FB0C8");
extern "C" void func_0030AD58__0018BEFC(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__0018BEFC(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_003B2608__0018BEFC(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FD8C__0018BEFC(void *) __asm__("func_0040FD8C");
extern "C" void func_00448F88__0018BEFC(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_0058E6C8__0018BEFC() __asm__("func_0058E6C8");
extern "C" void *D_005E2710__0018BEFC __asm__("D_005E2710");
extern "C" M2C_UNK D_0062B6B0__0018BEFC __asm__("D_0062B6B0");
extern "C" M2C_UNK D_0062B6C0__0018BEFC __asm__("D_0062B6C0");
extern "C" M2C_UNK D_006817A8__0018BEFC __asm__("D_006817A8");

extern "C" void func_0018BEFC(void *arg0, void *arg1) {
    struct V3_0018BEFC { f32 x, y, z; };
    u8 _sm2f[0xa0] __attribute__((aligned(16)));
    f32 (&sp10v)[4] = *(f32 (*)[4])(_sm2f + 0x10);
    f32 &sp10 = sp10v[0];
    V3_0018BEFC &spv20 = *(V3_0018BEFC *)(_sm2f + 0x20);
    V3_0018BEFC &spv30 = *(V3_0018BEFC *)(_sm2f + 0x30);
    V3_0018BEFC &spv40 = *(V3_0018BEFC *)(_sm2f + 0x40);
    V3_0018BEFC &spv50 = *(V3_0018BEFC *)(_sm2f + 0x50);
    V3_0018BEFC &spv60 = *(V3_0018BEFC *)(_sm2f + 0x60);
    V3_0018BEFC &spv70 = *(V3_0018BEFC *)(_sm2f + 0x70);
    V3_0018BEFC &spv80 = *(V3_0018BEFC *)(_sm2f + 0x80);
    V3_0018BEFC &spv90 = *(V3_0018BEFC *)(_sm2f + 0x90);
    M2C_UNK (*temp_5)(void *);
    M2C_UNK (*temp_8)(void *, s32, M2C_UNK, M2C_UNK);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f9;
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 var_21;
    void *(*temp_5_3)(void *, M2C_UNK);
    void **temp_2_5;
    void **temp_2_6;
    void **temp_2_7;
    void **temp_2_8;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_5_4;

    if (M2C_FIELD(arg1, void **, 0x2C) == NULL) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        var_21 = 1;
        func_00104D80__0018BEFC(M2C_FIELD(temp_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), 1);
        temp_3_2 = arg1 + 0xC;
        sp10 = M2C_FIELD(arg1, f32 *, 0);
        M2C_FIELD(&sp10, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
        M2C_FIELD(&sp10, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
        spv20.x = M2C_FIELD(arg1, f32 *, 0xC);
        spv20.y = M2C_FIELD(temp_3_2, f32 *, 4);
        spv20.z = M2C_FIELD(temp_3_2, f32 *, 8);
        if (M2C_FIELD(arg1, s32 *, 0x28) != 0) {
            temp_2 = func_0040FD8C__0018BEFC(arg1 + 0x28);
            if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__0018BEFC(temp_2);
            }
            temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
            spv20.x = M2C_FIELD(temp_2_2, f32 *, 0x20);
            temp_2_3 = temp_2_2 + 0x20;
            spv20.y = M2C_FIELD(temp_2_3, f32 *, 4);
            spv20.z = M2C_FIELD(temp_2_3, f32 *, 8);
            if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__0018BEFC(temp_2);
            }
            temp_2_4 = M2C_FIELD(temp_2, void **, 0x30);
            temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
            spv30.x = M2C_FIELD(temp_2_4, f32 *, 0);
            spv30.y = M2C_FIELD(temp_2_4, f32 *, 4);
            spv30.z = M2C_FIELD(temp_2_4, f32 *, 8);
            temp_16 = M2C_FIELD(temp_3_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
            func_003B2608__0018BEFC(&spv40.x, (s32) &D_0062B6B0__0018BEFC, 1);
            func_00106CC4__0018BEFC(temp_16, (s32) &spv40.x, 0, 0x805, 0, 0, 0, 0, 1);
            temp_f0 = 2.0f * M2C_FIELD(&D_006817A8__0018BEFC, f32 *, 0);
            temp_f1 = 2.0f * M2C_FIELD(&D_006817A8__0018BEFC, f32 *, 4);
            temp_f3 = 2.0f * M2C_FIELD(&D_006817A8__0018BEFC, f32 *, 8);
            temp_f2 = M2C_FIELD(arg1, f32 *, 0) + temp_f0;
            temp_f7 = M2C_FIELD(arg1, f32 *, 4) + temp_f1;
            temp_f4 = M2C_FIELD(arg1, f32 *, 8) + temp_f3;
            temp_f5 = spv20.x * 0.8f;
            temp_f6 = spv20.y * 0.8f;
            temp_f9 = spv20.z * 0.8f;
            spv70.x = temp_f0;
            spv60.x = temp_f2;
            spv60.y = temp_f7;
            spv70.y = temp_f1;
            spv70.z = temp_f3;
            spv60.z = temp_f4;
            spv80.x = temp_f5;
            spv80.y = temp_f6;
            spv50.x = temp_f2 + temp_f5;
            spv50.z = temp_f4 + temp_f9;
            spv50.y = temp_f7 + temp_f6;
            spv80.z = temp_f9;
            temp_f0_2 = ((((f32) func_0058E6C8__0018BEFC() * 9.313226e-10f) - 1.0f) * 0.5f) + 0.5f;
            temp_f1_2 = temp_f0_2 * spv30.z;
            temp_f2_2 = temp_f0_2 * spv30.x;
            temp_f3_2 = spv50.z + temp_f1_2;
            temp_f0_3 = temp_f0_2 * spv30.y;
            temp_f4_2 = spv50.x + temp_f2_2;
            spv90.z = temp_f1_2;
            spv40.z = temp_f3_2;
            temp_f5_2 = spv50.y + temp_f0_3;
            spv90.y = temp_f0_3;
            spv90.x = temp_f2_2;
            sp10 = temp_f4_2;
            M2C_FIELD(&sp10, f32 *, 4) = temp_f5_2;
            M2C_FIELD(&sp10, f32 *, 8) = temp_f3_2;
            spv40.x = temp_f4_2;
            spv40.y = temp_f5_2;
        } else {
            temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
            temp_16_2 = M2C_FIELD(temp_3_4, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60));
            func_003B2608__0018BEFC(&spv30.x, (s32) &D_0062B6C0__0018BEFC, 1);
            var_21 = 0;
            func_00106CC4__0018BEFC(temp_16_2, (s32) &spv30.x, 0, 0x805, 0, 0, 0, 0, 1);
        }
        func_00448F88__0018BEFC(&spv30.x, &spv20.x, &D_006817A8__0018BEFC, &sp10);
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        func_0030C9E8__0018BEFC(M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68)), &spv30.x);
        temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_5 = M2C_FIELD(temp_3_6, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68));
        temp_3_7 = *temp_2_5;
        temp_5 = M2C_FIELD(temp_3_7, M2C_UNK (**)(void *), 0x524);
        temp_5((void *)temp_2_5 + M2C_FIELD(temp_3_7, s16 *, 0x520));
        temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_6 = M2C_FIELD(temp_3_8, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x68));
        temp_3_9 = *temp_2_6;
        temp_5_2 = M2C_FIELD(temp_3_9, s32 (**)(void *, M2C_UNK), 0x22C);
        if (temp_5_2((void *)temp_2_6 + M2C_FIELD(temp_3_9, s16 *, 0x228), temp_5_2) != 0) {
            temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_7 = M2C_FIELD(temp_3_10, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x68));
            temp_3_11 = *temp_2_7;
            temp_5_3 = M2C_FIELD(temp_3_11, void *(**)(void *, M2C_UNK), 0x234);
            func_002FB0C8__0018BEFC(temp_5_3((void *)temp_2_7 + M2C_FIELD(temp_3_11, s16 *, 0x230), temp_5_3));
        }
        temp_2_8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
        temp_3_12 = *temp_2_8;
        temp_8 = M2C_FIELD(temp_3_12, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK), 0x2D4);
        temp_8((void *)temp_2_8 + M2C_FIELD(temp_3_12, s16 *, 0x2D0), M2C_FIELD(D_005E2710__0018BEFC, s32 *, 0x1C4), 0, 0);
        if (var_21 != 0) {
            func_0018D23C__0018BEFC(arg0, 1);
        }
        M2C_FIELD(arg0, s8 *, 0xE2) = 0;
        M2C_FIELD(arg0, s8 *, 0xE9) = 1;
        func_0018C938__0018BEFC(arg0, 0x2000, 1);
        M2C_FIELD(arg1, void **, 0x2C) = arg0;
        M2C_FIELD(arg1, s32 *, 0x30) = 0;
        temp_3_13 = M2C_FIELD(arg0, void **, 0x10);
        temp_5_4 = M2C_FIELD(M2C_FIELD(temp_3_13, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_13, s16 *, 0x60)), void **, 0x44);
        temp_3_14 = M2C_FIELD(temp_5_4, void **, 0x150);
        temp_2_9 = M2C_FIELD(temp_3_14, void *(**)(void *, void *), 0x2CC)((void *)temp_5_4 + M2C_FIELD(temp_3_14, s16 *, 0x2C8), temp_5_4);
        if (temp_2_9 != NULL) {
            M2C_FIELD(temp_2_9, s8 *, 0x25) = 0;
            return;
        }
        return;
    }
    func_00189160__0018BEFC(arg0, 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018BEFC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" u8 * func_00183D3C__0018C38C(void *, void *, void *, s32) __asm__("func_00183D3C");
extern "C" void func_0018C938__0018C38C(void *, s32, s32) __asm__("func_0018C938");
extern "C" void func_0018E864__0018C38C(void *, void *) __asm__("func_0018E864");
extern "C" void func_0030AD58__0018C38C(void *) __asm__("func_0030AD58");
extern "C" s32 func_0044EE30__0018C38C(void *, s32) __asm__("func_0044EE30");
extern "C" u8 * func_0044F01C__0018C38C(void *, void *) __asm__("func_0044F01C");
extern "C" u8 * func_0044F0CC__0018C38C(void *, s32) __asm__("func_0044F0CC");
extern "C" u8 * func_00452C9C__0018C38C(void *, s32) __asm__("func_00452C9C");
extern "C" void func_00453A34__0018C38C(f32 *, void *) __asm__("func_00453A34");
extern "C" s32 func_0058E6C8__0018C38C(void) __asm__("func_0058E6C8");
extern "C" f32 D_0062B6DC__0018C38C __asm__("D_0062B6DC");
extern "C" f32 D_0062B6E0__0018C38C __asm__("D_0062B6E0");
extern "C" f32 D_0062B6E4__0018C38C __asm__("D_0062B6E4");
extern "C" f32 D_0062B6E8__0018C38C __asm__("D_0062B6E8");

static inline u8 *call_0018C38C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_0018C38C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
#define P_0018C38C(o, at) (*(u8 **)((o) + (at)))
#define W_0018C38C(o, at) (*(s32 *)((o) + (at)))
#define F_0018C38C(o, at) (*(f32 *)((o) + (at)))
/* the way the body faces */
static inline f32 *facing_0018C38C(u8 *self) {
    u8 *o = mine_0018C38C(self, 0x68);
    if (W_0018C38C(o, 8) & 0x10000000)
        func_0030AD58__0018C38C(o);
    return (f32 *)(P_0018C38C(o, 0x30) + 0x20);
}
/* at the end of a street: picks the next one, by chance to either side, and goes over to its nearer end
   when that is close and, for a turn across, ahead */
extern "C" void func_0018C38C(u8 *self, u8 *where) {
    f32 *at = (f32 *)(where + 8), *f, *near;
    f32 p[3], q[3], r[3], first[3], last[3], dir[3], x, y, z, a, b, len, one;
    u8 *way, *node, *next, *other, *e;
    s32 n, ok;

    f = facing_0018C38C(self);
    dir[0] = f[0]; dir[1] = f[1]; dir[2] = f[2];
    way = P_0018C38C(self, 0x58);
    if (way == 0 || !func_0044EE30__0018C38C(way, W_0018C38C(self, 0x60))) {
        func_0018C938__0018C38C(self, 0x40001, 1);
        return;
    }
    node = func_0044F0CC__0018C38C(way, 1);
    func_00453A34__0018C38C(p, node);
    x = p[0] - at[0]; y = p[1] - at[1]; z = p[2] - at[2];
    if (dir[0] * x + dir[1] * y + dir[2] * z <= 0.0f)
        node = func_0044F0CC__0018C38C(way, 0);
    n = func_0058E6C8__0018C38C() % 2 + 1;
    self[0xE4] = n == 2;
    next = func_00183D3C__0018C38C(self, way, node, n);
    P_0018C38C(self, 0x5C) = next;
    if (next == 0 || !func_0044EE30__0018C38C(next, W_0018C38C(self, 0x60))) {
        func_0018C938__0018C38C(self, 0x40001, 1);
        W_0018C38C(self, 0x5C) = 0;
        return;
    }
    node = func_0044F0CC__0018C38C(P_0018C38C(self, 0x5C), 1);
    other = func_0044F0CC__0018C38C(P_0018C38C(self, 0x5C), 0);
    if (node == 0) {
        node = other;
    } else if (other != 0) {
        func_00453A34__0018C38C(q, node);
        x = q[0] - at[0]; y = q[1] - at[1]; z = q[2] - at[2];
        a = x * x + y * y + z * z;
        func_00453A34__0018C38C(r, other);
        x = r[0] - at[0]; y = r[1] - at[1]; z = r[2] - at[2];
        b = x * x + y * y + z * z;
        if (!(a < b))
            node = other;
    }
    if (node == 0) {
        func_0018C938__0018C38C(self, 0x40001, 1);
        return;
    }
    e = func_00452C9C__0018C38C(node, func_0044F01C__0018C38C(*(s8 *)(self + 0xE4) != 0 ? P_0018C38C(self, 0x5C) : P_0018C38C(self, 0x58), node)[0x14]);
    if (e == 0)
        return;
    W_0018C38C(self, 0xC4) = W_0018C38C(e, 0x38);
    next = P_0018C38C(self, 0x5C);
    n = W_0018C38C(next, 4);
    f = (f32 *)(P_0018C38C(next, 0) + (n > 0 ? 0 : n - 1) * 12);
    first[0] = f[0]; first[1] = f[1]; first[2] = f[2];
    x = at[0] - first[0]; y = at[1] - first[1]; z = at[2] - first[2];
    a = x * x + y * y + z * z;
    f = (f32 *)(P_0018C38C(next, 0) + n * 12 - 12);
    last[0] = f[0]; last[1] = f[1]; last[2] = f[2];
    x = at[0] - last[0]; y = at[1] - last[1]; z = at[2] - last[2];
    b = x * x + y * y + z * z;
    near = a < b ? first : last;
    x = near[0] - at[0]; y = near[1] - at[1]; z = near[2] - at[2];
    len = x * x + y * y + z * z;
    ok = 1;
    if (*(s8 *)(self + 0xE4) != 0) {
        if (D_0062B6DC__0018C38C < len) {
            one = EE_DIV(D_0062B6E0__0018C38C, EE_SQRT(len));
            x = x * one; y = y * one; z = z * one;
        }
        f = facing_0018C38C(self);
        if (f[0] * x + f[1] * y + f[2] * z < D_0062B6E4__0018C38C)
            ok = 0;
    }
    if (ok) {
        next = P_0018C38C(self, 0x5C);
        if (len <= D_0062B6E8__0018C38C) {
            W_0018C38C(self, 0x98) = b <= a ? W_0018C38C(next, 4) - 2 : 1;
            func_0018E864__0018C38C(self, next);
            func_0018C938__0018C38C(self, 0x8000, 1);
            return;
        }
        if (W_0018C38C(next, 8) < 15) {
            func_0018C938__0018C38C(self, 0x4001, 1);
            return;
        }
    }
    W_0018C38C(self, 0x5C) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018C38C);
#endif

extern "C" M2C_UNK func_00189160__0018C938(void *, M2C_UNK) __asm__("func_00189160");

extern "C" void func_0018C938(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0xD0) != arg1) {
        if (arg2 != 0) {
            func_00189160__0018C938(arg0, 0);
        }
        M2C_FIELD(arg0, s32 *, 0xD0) = arg1;
    }
}

extern "C" M2C_UNK func_00189160__0018C984(void *, M2C_UNK) __asm__("func_00189160");
extern "C" M2C_UNK func_0018CBDC__0018C984(void *, M2C_UNK, M2C_UNK) __asm__("func_0018CBDC");

extern "C" void func_0018C984(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0xCC);
    if (temp_2 != NULL) {
        if (((u32) (M2C_FIELD(temp_2, s32 *, 0x18) - 6) < 2U) && (M2C_FIELD(arg0, s32 *, 0xD0) == 0x2000)) {
            func_00189160__0018C984(arg0, 0);
            func_0018CBDC__0018C984(arg0, 1, 1);
        }
        M2C_FIELD(arg0, void **, 0xCC) = NULL;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" void func_0018C9EC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_2;
    void *temp_3;
    void *temp_5;
    void *temp_5_2;

    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_5_2 = M2C_FIELD(M2C_FIELD(temp_5, void *(**)(void *, void *, s32, s32), 0x64)((u8 *)arg0 + M2C_FIELD(temp_5, s16 *, 0x60), temp_5, arg2, arg3), void **, 0x44);
    temp_3 = M2C_FIELD(temp_5_2, void **, 0x150);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *, void *, s32, s32), 0x2CC)((u8 *)temp_5_2 + M2C_FIELD(temp_3, s16 *, 0x2C8), temp_5_2, arg2, arg3);
    M2C_FIELD(temp_2, f32 *, 0x20) = 2.0f;
    if (arg1 != 0) {
        M2C_FIELD(temp_2, s8 *, 0x27) = 1;
        return;
    }
    M2C_FIELD(temp_2, s8 *, 0x27) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018C9EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.79 */
/* ghidra */
typedef void code_0018CA60(...);
extern "C" int * D_005DF9C8__0018CA60 __asm__("D_005DF9C8");
extern "C" void func_001395AC__0018CA60(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__0018CA60(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0018CA60(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0018CA60(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__0018CA60(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_0018CA60(s32 param_1) {
  u32 *puVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  u32 *puVar6;
  int iVar7;
  u32 uVar8;
  u32 *puVar9;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_3c = *(int *)(_frame + 0x4);
  int (&aiStack_38)[2] = *(int (*)[2])(_frame + 0x8);
  
  piVar3 = D_005DF9C8__0018CA60;
  puVar9 = (u32 *)D_005DF9C8__0018CA60[1];
  if (puVar9 == (u32 *)D_005DF9C8__0018CA60[3]) {
    aiStack_38[0] = 1;
    iStack_3c = (int)puVar9 - *D_005DF9C8__0018CA60 >> 2;
    piVar4 = aiStack_38;
    if (iStack_3c != 0) {
      piVar4 = &iStack_3c;
    }
    iVar5 = (iStack_3c + *piVar4) * 4;
    uVar8 = (u32)iVar5;
    if (iStack_3c + *piVar4 == 0) {
      puVar6 = (u32 *)0x0;
      iVar5 = 0;
    }
    else if (uVar8 < 0x81) {
      puVar6 = func_00139810__0018CA60(uVar8);
    }
    else {
      puVar6 = (u32 *)func_003C7EA0__0018CA60(uVar8);
    }
    puVar1 = (u32 *)*piVar3;
    if (puVar9 == puVar1) {
      puVar9 = puVar6;
    }
    else {
      iVar7 = func_0058BAD8__0018CA60(puVar6,puVar1,(int)puVar9 - (int)puVar1);
      puVar9 = (u32 *)(iVar7 + ((int)puVar9 - (int)puVar1));
    }
    iVar7 = aiStack_38[0];
    if (aiStack_38[0] == 0) {
      iVar7 = piVar3[3];
    }
    else {
      do {
        iVar7 = iVar7 + -1;
        *puVar9 = (int)param_1;
        puVar9 = puVar9 + 1;
      } while (iVar7 != 0);
      iVar7 = piVar3[3];
    }
    pvVar2 = (void *)*piVar3;
    if ((s32)(int)pvVar2 != 0) {
      uVar8 = (u32)((iVar7 - (int)pvVar2 >> 2) << 2);
      if (uVar8 < 0x81) {
        func_001395AC__0018CA60(pvVar2,uVar8);
      }
      else {
        func_003C7EF0__0018CA60((s32)(int)pvVar2);
      }
    }
    *piVar3 = (int)puVar6;
    piVar3[3] = iVar5 + (int)puVar6;
    piVar3[1] = (int)puVar9;
  }
  else {
    if (puVar9 != (u32 *)0x0) {
      *puVar9 = (int)param_1;
    }
    piVar3[1] = piVar3[1] + 4;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018CA60);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 26/26 seeds, cover 1.00 */
/* ghidra */
struct code_0018CBDC {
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
extern "C" void func_00104D80__0018CBDC(void *, s32) __asm__("func_00104D80");
extern "C" void func_001113F0__0018CBDC(s32) __asm__("func_001113F0");
extern "C" void func_0018C938__0018CBDC(void *, s32, s32) __asm__("func_0018C938");
extern "C" void func_0018CA60__0018CBDC(s32) __asm__("func_0018CA60");
extern "C" void func_002FB0C8__0018CBDC(void *) __asm__("func_002FB0C8");
extern "C" void func_0030CCD8__0018CBDC(void *, void *) __asm__("func_0030CCD8");

extern "C" void func_0018CBDC(void *param_1,s32 param_2,s32 param_3) {
  int *piVar1;
  void *pvVar2;
  s32 lVar3;
  int iVar4;
  f32 v[3];
  
  piVar1 = (int *)(**(code_0018CBDC **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  (**(code_0018CBDC **)(*piVar1 + 0x524))((int)piVar1 + (int)*(short *)(*piVar1 + 0x520));
  piVar1 = (int *)(**(code_0018CBDC **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  lVar3 = (**(code_0018CBDC **)(*piVar1 + 0x22c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x228));
  iVar4 = *(int *)((int)param_1 + 0x10);
  if (lVar3 != 0) {
    piVar1 = (int *)(**(code_0018CBDC **)(iVar4 + 0x6c))((int)param_1 + (int)*(short *)(iVar4 + 0x68));
    pvVar2 = (void *)(**(code_0018CBDC **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    func_002FB0C8__0018CBDC(pvVar2);
    iVar4 = *(int *)((int)param_1 + 0x10);
  }
  pvVar2 = (void *)(**(code_0018CBDC **)(iVar4 + 100))((int)param_1 + (int)*(short *)(iVar4 + 0x60));
  func_00104D80__0018CBDC(pvVar2,1);
  iVar4 = *(int *)((int)param_1 + 0x10);
  if (param_2 != 0) {
    pvVar2 = (void *)(**(code_0018CBDC **)(iVar4 + 0x6c))((int)param_1 + (int)*(short *)(iVar4 + 0x68));
    v[2] = -999.0f;
    v[0] = -999.0f;
    v[1] = -999.0f;
    func_0030CCD8__0018CBDC(pvVar2,v);
    iVar4 = *(int *)((int)param_1 + 0x10);
  }
  lVar3 = (**(code_0018CBDC **)(iVar4 + 100))((int)param_1 + (int)*(short *)(iVar4 + 0x60));
  func_001113F0__0018CBDC(lVar3);
  *(u8 *)((int)param_1 + 0xea) = 1;
  if (param_3 != 0) {
    func_0018C938__0018CBDC(param_1,0x800,0);
    func_0018CA60__0018CBDC((s32)(int)param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018CBDC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 112/112 seeds, cover 1.00 */
extern "C" void func_00105170__0018CD34(s32, s32, f32) __asm__("func_00105170");
extern "C" s32 func_00159BD0__0018CD34(void *) __asm__("func_00159BD0");
extern "C" void func_0018C938__0018CD34(void *, s32, s32, s32) __asm__("func_0018C938");
extern "C" s32 func_0058E6C8__0018CD34() __asm__("func_0058E6C8");
extern "C" u8 *D_005DF9B8__0018CD34 __asm__("D_005DF9B8");
extern "C" s8 D_005DFA20__0018CD34 __asm__("D_005DFA20");
extern "C" f32 D_0062B6F4__0018CD34 __asm__("D_0062B6F4");
extern "C" f32 D_0062B6F8__0018CD34 __asm__("D_0062B6F8");
extern "C" f32 D_0062B6FC__0018CD34 __asm__("D_0062B6FC");
extern "C" f32 D_0062B700__0018CD34 __asm__("D_0062B700");
extern "C" f32 D_0062B704__0018CD34 __asm__("D_0062B704");
extern "C" f32 D_0062B708__0018CD34 __asm__("D_0062B708");
extern "C" f32 D_0062B70C__0018CD34 __asm__("D_0062B70C");
extern "C" f32 D_0062B710__0018CD34 __asm__("D_0062B710");
typedef s32 (*vfn_0018CD34)(u8 *, s32, s32, s32);

extern "C" void func_0018CD34(u8 *a, u8 *b, s32 parg2, s32 parg3) {
    if (D_005DFA20__0018CD34 == 0) return;
    *(u8 **)(D_005DF9B8__0018CD34 + 0) = a;
    *(u8 **)(D_005DF9B8__0018CD34 + 4) = b;
    func_0018C938__0018CD34(a, 0x20001, 1, parg3);
    func_0018C938__0018CD34(b, 0x20001, 1, parg3);
    *(s32 *)(a + 0xC0) = 0;
    f32 t = (f32)func_0058E6C8__0018CD34();
    *(f32 *)(b + 0xC0) = (t * D_0062B6F4__0018CD34 - D_0062B6F8__0018CD34) * D_0062B6FC__0018CD34 + D_0062B700__0018CD34;
    *(s32 *)(a + 0xA0) = 0;
    *(s32 *)(b + 0xA0) = 1;
    f32 r = (f32)func_0058E6C8__0018CD34() * D_0062B704__0018CD34;
    s32 k;
    if (D_0062B708__0018CD34 < r) {
        k = 3;
        if (r <= D_0062B70C__0018CD34) k = 2;
    } else k = 1;
    *(s32 *)(a + 0xA4) = k;
    *(s32 *)(b + 0xA4) = k;
    u8 *vt = *(u8 **)(b + 0x10);
    s32 h = ((vfn_0018CD34)*(void **)(vt + 0x64))(b + *(s16 *)(vt + 0x60), 0x20001, 1, parg3);
    func_00105170__0018CD34(h, func_00159BD0__0018CD34(a), D_0062B710__0018CD34);
    D_005DFA20__0018CD34 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018CD34);
#endif

extern "C" s32 D_005DF9EC;
extern "C" s32 D_005DFA30;

extern "C" void func_0018CEB0(void) {
    s32 temp_3;

    temp_3 = D_005DF9EC + 1;
    D_005DF9EC = temp_3;
    if (temp_3 >= D_005DFA30) {
        D_005DF9EC = 0;
    }
}

extern "C" s32 D_005DF9F4__0018CEDC __asm__("D_005DF9F4");
extern "C" void func_0018CEDC(s32 x) { s32 m = 40; if (x <= m) { if (x < 0) D_005DF9F4__0018CEDC = 0; else D_005DF9F4__0018CEDC = x; } else D_005DF9F4__0018CEDC = m; }

#ifdef NON_MATCHING
/* equivalent: eq 404/404 seeds, cover 0.88; arm 24/24 states, cover 0.57 (drafted by LLM) */
extern "C" void func_0030AD58__0018CF0C(void *) __asm__("func_0030AD58");
extern "C" u8 *func_00159BD0__0018CF0C(void *) __asm__("func_00159BD0");
extern "C" void func_0018C9EC__0018CF0C(void *, s32) __asm__("func_0018C9EC");
extern "C" void func_001037B4__0018CF0C(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void func_0018C938__0018CF0C(void *, s32, s32) __asm__("func_0018C938");
extern "C" u8 *func_003108AC__0018CF0C(void *) __asm__("func_003108AC");
extern "C" void func_001915F8__0018CF0C(void *, f32) __asm__("func_001915F8");

extern "C" u8 *D_005E2710__0018CF0C __asm__("D_005E2710");
extern "C" s32 D_005DFA48__0018CF0C __asm__("D_005DFA48");
extern "C" f32 D_005DFA00__0018CF0C __asm__("D_005DFA00");
extern "C" f32 D_005DFA08__0018CF0C __asm__("D_005DFA08");
extern "C" f32 D_005DFA10__0018CF0C __asm__("D_005DFA10");
extern "C" s32 D_005DF9E4__0018CF0C __asm__("D_005DF9E4");
extern "C" f32 D_0062B714__0018CF0C[] __asm__("D_0062B714");
extern "C" f32 D_0062B718__0018CF0C[] __asm__("D_0062B718");

extern "C" void func_0018CF0C(u8 *self, f32 dt)
{
    f32 v;

    v = *(f32 *)(self + 0xB4) - dt;
    *(f32 *)(self + 0xB4) = v;
    if (v < 0.0f) *(f32 *)(self + 0xB4) = 0.0f;

    v = *(f32 *)(self + 0xB8) - dt;
    *(f32 *)(self + 0xB8) = v;
    if (v < 0.0f) *(f32 *)(self + 0xB8) = 0.0f;

    v = *(f32 *)(self + 0xBC) - dt;
    *(f32 *)(self + 0xBC) = v;
    if (v < 0.0f) *(f32 *)(self + 0xBC) = 0.0f;

    u8 *obj = *(u8 **)(D_005E2710__0018CF0C + 0x1C8);
    if (*(s32 *)(obj + 8) & 0x10000000) {
        func_0030AD58__0018CF0C(obj);
    }
    u8 *t = *(u8 **)(obj + 0x30);
    f32 pos[3];
    pos[0] = *(f32 *)(t + 0x30);
    pos[1] = *(f32 *)(t + 0x34);
    pos[2] = *(f32 *)(t + 0x38);

    s32 tick = 1;
    if (*(s32 *)(self + 0xD0) == 0x20001) {
        f32 *other = (f32 *)func_00159BD0__0018CF0C(self);
        f32 dx = pos[0] - other[0];
        f32 dy = pos[1] - other[1];
        f32 dz = pos[2] - other[2];
        if (!(dx * dx + dy * dy + dz * dz < D_0062B714__0018CF0C[0])) {
            tick = 0;
        }
    }
    if (tick) {
        v = *(f32 *)(self + 0xC0) - dt;
        *(f32 *)(self + 0xC0) = v;
        if (v < 0.0f) *(f32 *)(self + 0xC0) = 0.0f;
    }

    s32 cur = *(s32 *)(D_005E2710__0018CF0C + 0x1B8);
    if (D_005DFA48__0018CF0C != cur) {
        D_005DFA48__0018CF0C = cur;
        v = D_005DFA00__0018CF0C - dt;
        D_005DF9E4__0018CF0C = 1;
        D_005DFA00__0018CF0C = v;
        if (v < 0.0f) D_005DFA00__0018CF0C = 0.0f;

        v = D_005DFA08__0018CF0C - dt;
        D_005DFA08__0018CF0C = v;
        if (v < 0.0f) D_005DFA08__0018CF0C = 0.0f;

        v = D_005DFA10__0018CF0C - dt;
        D_005DFA10__0018CF0C = v;
        if (v < 0.0f) D_005DFA10__0018CF0C = 0.0f;
    }

    if (*(s8 *)(self + 0xE2) != 0) {
        if (*(s8 *)(self + 0xEE) != 0 && D_005DF9E4__0018CF0C != 0 && *(s32 *)(self + 0xD0) == 0x1001) {
            D_005DF9E4__0018CF0C = 0;
            func_0018C9EC__0018CF0C(self, 0);
            u8 *vt = *(u8 **)(self + 0x10);
            void *r = ((void *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            func_001037B4__0018CF0C(r, self + 0x68, 0, 1, 0, D_0062B718__0018CF0C[0]);
            func_0018C938__0018CF0C(self, 0x40001, 1);
        }
    }

    if (*(s32 *)(self + 0x60) == 0) {
        u8 *vt = *(u8 **)(self + 0x10);
        void *a = ((void *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        if (func_003108AC__0018CF0C(a) != 0) {
            s32 flag = 0;
            vt = *(u8 **)(self + 0x10);
            u8 *o = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            if (*(s32 *)(o + 0x68) & 1) {
                flag = 1;
            } else if (*(s32 *)(o + 0x64) < 0) {
                flag = 1;
            } else if (func_003108AC__0018CF0C(o) == 0) {
                flag = 1;
            }
            if (!flag) {
                vt = *(u8 **)(self + 0x10);
                void *b = ((void *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
                u8 *res = func_003108AC__0018CF0C(b);
                *(s32 *)(self + 0x60) = *(s32 *)(res + 0x108);
            }
        }
    }

    func_001915F8__0018CF0C(self, dt);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018CF0C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 81/81 seeds, cover 0.95 */
extern "C" s32 func_00111248__0018D23C(void **) __asm__("func_00111248");
extern "C" s32 func_00111380__0018D23C(void **) __asm__("func_00111380");
extern "C" void *func_00159BD0__0018D23C(void *) __asm__("func_00159BD0");
extern "C" M2C_UNK func_0030B168__0018D23C(void **, M2C_UNK) __asm__("func_0030B168");
extern "C" M2C_UNK func_0030B1E4__0018D23C(void **) __asm__("func_0030B1E4");
extern "C" M2C_UNK func_0030B3C0__0018D23C(void **) __asm__("func_0030B3C0");
extern "C" M2C_UNK func_0030CCD8__0018D23C(void **, f32 *) __asm__("func_0030CCD8");
extern "C" s32 func_003108AC__0018D23C(void **) __asm__("func_003108AC");
extern "C" M2C_UNK func_00310BC0__0018D23C(void **, M2C_UNK) __asm__("func_00310BC0");
extern "C" void **func_0040FD8C__0018D23C(s32 *) __asm__("func_0040FD8C");
extern "C" s32 func_00439C14__0018D23C(f32 *, f32 *, M2C_UNK, M2C_UNK, f32 *, f32 *, M2C_UNK, s32 *, s32) __asm__("func_00439C14");
extern "C" void *D_005E2710__0018D23C __asm__("D_005E2710");
extern "C" M2C_UNK D_006817A8__0018D23C __asm__("D_006817A8");

extern "C" void func_0018D23C(void *arg0, s32 arg1) {
    u8 _sm2f[0xA0] __attribute__((aligned(16)));
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    s32 &sp80 = *(s32 *)(_sm2f + 0x80);
    s32 &sp84 = *(s32 *)(_sm2f + 0x84);
    f32 temp_f6;
    f32 var_f20;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 var_16;
    s32 var_2;
    void **temp_16;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_4;
    void **temp_2_5;
    void **temp_4;
    void *temp_2_3;
    void *temp_2_6;
    void *temp_2_7;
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
    void *temp_5_3;
    void *temp_8;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0xA4);
    if ((temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0xA0), temp_5) == 0) || ((temp_3_3 = M2C_FIELD(arg0, void **, 0x10), temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68)), temp_3_4 = *temp_2_2, temp_5_2 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x22C), (temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x228), temp_5_2) == 0)) && (temp_3_5 = M2C_FIELD(arg0, void **, 0x10), (M2C_FIELD(M2C_FIELD(temp_3_5, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60)), s32 *, 0x44) != 0)) && (temp_3_6 = M2C_FIELD(arg0, void **, 0x10), temp_5_3 = M2C_FIELD(M2C_FIELD(temp_3_6, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x60)), void **, 0x44), temp_3_7 = M2C_FIELD(temp_5_3, void **, 0x150), (M2C_FIELD(temp_3_7, s32 (**)(void *, void *), 0x2D4)((void *)temp_5_3 + M2C_FIELD(temp_3_7, s16 *, 0x2D0), temp_5_3) == 1)))) {
        temp_2_3 = func_00159BD0__0018D23C(arg0);
        sp10 = M2C_FIELD(temp_2_3, f32 *, 0);
        M2C_FIELD(&sp10, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
        M2C_FIELD(&sp10, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
        var_f20 = sp14 - 1.11f;
        if (arg1 != 0) {
            temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
            var_16 = 0;
            temp_2_4 = M2C_FIELD(temp_3_8, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x68));
            if ((M2C_FIELD(temp_2_4, s32 *, 0x68) & 1) || (M2C_FIELD(temp_2_4, s32 *, 0x64) < 0) || (func_003108AC__0018D23C(temp_2_4) == 0)) {
                var_16 = 1;
            }
            if (var_16 == 0) {
                sp58 = 0.0f;
                sp50 = 0.0f;
                sp54 = 0.5f;
                sp74 = -3.0f;
                sp70 = sp58;
                temp_f6 = M2C_FIELD(&sp10, f32 *, 8);
                sp40 = sp10 + sp50;
                sp80 = 0;
                sp44 = M2C_FIELD(&sp10, f32 *, 4) + 0.5f;
                sp48 = temp_f6;
                sp78 = sp58;
                sp60 = sp10 + sp58;
                sp64 = M2C_FIELD(&sp10, f32 *, 4) + sp74;
                sp68 = temp_f6;
                if (func_00439C14__0018D23C(&sp40, &sp60, 0, 0x4023, &sp30, &sp20, 0, &sp80, 0) != 0) {
                    var_2 = 0;
                    if ((sp30 > -1e30f) && (sp30 < 1e30f) && (sp34 > -1e30f) && (sp34 < 1e30f) && (sp38 > -1e30f) && (sp38 < 1e30f)) {
                        var_2 = 1;
                    }
                    if (var_2 != 0) {
                        var_f20 = sp34;
                    } else {
                        sp38 = M2C_FIELD(&sp10, f32 *, 8);
                        sp30 = sp10;
                        sp34 = var_f20;
                        sp80 = 0;
                    }
                }
                if (sp80 != 0) {
                    M2C_FIELD(arg0, s8 *, 0xEC) = 1;
                } else {
                    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
                }
            }
        }
        temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
        sp14 = var_f20 + 1.11f;
        temp_2_5 = M2C_FIELD(temp_3_9, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x68));
        if (M2C_FIELD(temp_2_5, u8 *, 0x5A) & 1) {
            func_0030B3C0__0018D23C(temp_2_5);
        }
        temp_2_6 = M2C_FIELD(temp_2_5, void **, 0xC);
        M2C_FIELD(temp_2_6, f32 *, 0x30) = sp10;
        M2C_FIELD(temp_2_6, f32 *, 0x34) = (f32) M2C_FIELD(&sp10, f32 *, 4);
        M2C_FIELD(temp_2_6, f32 *, 0x38) = (f32) M2C_FIELD(&sp10, f32 *, 8);
        func_0030B168__0018D23C(temp_2_5, 0);
        func_0030B1E4__0018D23C(temp_2_5);
        temp_3_10 = M2C_FIELD(temp_2_5, void **, 0);
        M2C_FIELD(temp_3_10, M2C_UNK (**)(void *), 0x5C)((void *)temp_2_5 + M2C_FIELD(temp_3_10, s16 *, 0x58));
        temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
        if (func_00111248__0018D23C(M2C_FIELD(temp_3_11, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x60))) != 0) {
            temp_3_12 = M2C_FIELD(arg0, void **, 0x10);
            sp84 = func_00111380__0018D23C(M2C_FIELD(temp_3_12, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_12, s16 *, 0x60)));
            temp_16 = func_0040FD8C__0018D23C(&sp84);
            temp_4 = temp_16;
            sp28 = M2C_FIELD(&sp10, f32 *, 8) - M2C_FIELD(&D_006817A8__0018D23C, f32 *, 8);
            sp20 = sp10 - M2C_FIELD(&D_006817A8__0018D23C, f32 *, 0);
            sp24 = M2C_FIELD(&sp10, f32 *, 4) - M2C_FIELD(&D_006817A8__0018D23C, f32 *, 4);
            func_0030CCD8__0018D23C(temp_4, &sp20);
            temp_8 = *temp_16;
            M2C_FIELD(temp_8, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0x2D4)((void *)temp_16 + M2C_FIELD(temp_8, s16 *, 0x2D0), M2C_FIELD(D_005E2710__0018D23C, s32 *, 0x1C4), 0, 0, temp_8);
            func_00310BC0__0018D23C(temp_16, 0);
            temp_2_7 = *temp_16;
            M2C_FIELD(temp_2_7, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x3E4)((void *)temp_16 + M2C_FIELD(temp_2_7, s16 *, 0x3E0), 0, 1);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018D23C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 489/489 seeds, cover 0.88; arm 24/24 states, cover 0.15 (drafted by LLM) */
extern "C" s32 func_00103540__0018D680(void *, void *) __asm__("func_00103540");
extern "C" s32 func_001037B4__0018D680(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void func_00189160__0018D680(void *, s32) __asm__("func_00189160");
extern "C" void func_0018C938__0018D680(void *, s32, s32) __asm__("func_0018C938");
extern "C" void func_0018C9EC__0018D680(void *, s32) __asm__("func_0018C9EC");
extern "C" void func_0030AD58__0018D680(void *) __asm__("func_0030AD58");
extern "C" void *func_00449214__0018D680(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_004494F0__0018D680(void *, f32) __asm__("func_004494F0");
extern "C" s32 func_0058E6C8__0018D680() __asm__("func_0058E6C8");
extern "C" u8 *D_005DFA2C__0018D680 __asm__("D_005DFA2C");
extern "C" s32 D_005DFA30__0018D680 __asm__("D_005DFA30");
extern "C" f32 D_0062B730__0018D680 __asm__("D_0062B730");
extern "C" f32 D_0062B734__0018D680 __asm__("D_0062B734");
extern "C" f32 D_0062B738__0018D680 __asm__("D_0062B738");
extern "C" f32 D_0062B73C__0018D680 __asm__("D_0062B73C");
extern "C" f32 D_0062B740__0018D680 __asm__("D_0062B740");
extern "C" f32 D_0062B744__0018D680 __asm__("D_0062B744");
extern "C" f32 D_0062B748__0018D680 __asm__("D_0062B748");
extern "C" f32 D_0062B74C__0018D680 __asm__("D_0062B74C");

extern "C" void func_0018D680(u8 *self, u8 *arg)
{
    struct Frame {
        f32 vec[4];
        f32 mat[16];
        f32 out[4];
        s32 group;
        s32 valid;
    } frame;

    u8 *vt;
    u8 *other;
    u8 *entry;
    u8 *transform;
    u8 *dir;
    u8 *target;
    u8 *pos;
    void *obj;
    s32 i;
    s32 offset;
    s32 state;
    s32 otherGroup;
    f32 one;
    f32 base;
    f32 x;
    f32 y;
    f32 z;
    f32 lengthSq;
    f32 invLength;
    f32 angle;
    f32 scale;

    vt = *(u8 **)(self + 0x10);
    frame.group = *(s32 *)(self + 0x58);
    obj = ((void *(*)(void *))*(u32 *)(vt + 0x64))
        (self + *(s16 *)(vt + 0x60));
    frame.valid = func_00103540__0018D680(obj, 0);

    if (D_005DFA30__0018D680 <= 0)
        return;

    one = D_0062B730__0018D680;
    base = D_0062B734__0018D680;

    for (i = 0, offset = 0; i < D_005DFA30__0018D680; ++i, offset += 0x3C) {
        other = *(u8 **)(D_005DFA2C__0018D680 + offset);
        if (other == self)
            continue;

        if (*(s32 *)(self + 0xD0) == 0x20001)
            continue;

        state = *(s32 *)(other + 0xD0);
        if (state == 0x20001 || state == 0x800)
            continue;

        otherGroup = *(s32 *)(other + 0x58);
        if (otherGroup == 0 || otherGroup != frame.group)
            continue;

        vt = *(u8 **)(other + 0x10);
        obj = ((void *(*)(void *))*(u32 *)(vt + 0x64))
            (other + *(s16 *)(vt + 0x60));
        if (!func_00103540__0018D680(obj, 0) || !frame.valid)
            continue;

        entry = D_005DFA2C__0018D680 + offset + 0x08;
        z = *(f32 *)(arg + 0x10) - *(f32 *)(entry + 0x08);
        x = *(f32 *)(arg + 0x08) - *(f32 *)(entry + 0x00);
        y = *(f32 *)(arg + 0x0C) - *(f32 *)(entry + 0x04);
        frame.vec[2] = z;
        lengthSq = x * x + y * y + z * z;
        frame.vec[0] = x;
        frame.vec[1] = y;
        if (!(lengthSq <= D_0062B738__0018D680))
            continue;

        vt = *(u8 **)(other + 0x10);
        transform = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
            (other + *(s16 *)(vt + 0x68));

        if (*(s32 *)(transform + 0x08) & 0x10000000)
            func_0030AD58__0018D680(transform);

        dir = *(u8 **)(transform + 0x30) + 0x20;
        x = *(f32 *)(dir + 0x00);
        frame.vec[0] = x;
        y = *(f32 *)(dir + 0x04);
        frame.vec[1] = y;
        z = *(f32 *)(dir + 0x08);
        lengthSq = x * x + y * y + z * z;
        frame.vec[2] = z;

        if (D_0062B73C__0018D680 < lengthSq) {
            invLength = EE_DIV(one, EE_SQRT(lengthSq));
            frame.vec[2] = z * invLength;
            frame.vec[0] = x * invLength;
            frame.vec[1] = y * invLength;
        }

        angle = (f32)func_0058E6C8__0018D680() * D_0062B740__0018D680;
        if (D_0062B748__0018D680 <= (f32)func_0058E6C8__0018D680() * D_0062B744__0018D680)
            angle = -angle;

        frame.mat[0] = one;
        frame.mat[1] = 0.0f;
        frame.mat[2] = 0.0f;
        frame.mat[3] = 0.0f;
        frame.mat[4] = 0.0f;
        frame.mat[5] = one;
        frame.mat[6] = 0.0f;
        frame.mat[7] = 0.0f;
        frame.mat[8] = 0.0f;
        frame.mat[9] = 0.0f;
        frame.mat[10] = one;
        frame.mat[11] = 0.0f;
        frame.mat[12] = 0.0f;
        frame.mat[13] = 0.0f;
        frame.mat[14] = 0.0f;
        frame.mat[15] = one;

        func_004494F0__0018D680(frame.mat, angle);
        func_00449214__0018D680(frame.out, frame.mat, frame.vec);

        frame.vec[0] = frame.out[0];
        frame.vec[1] = frame.out[1];
        frame.vec[2] = frame.out[2];

        scale = (f32)func_0058E6C8__0018D680() * D_0062B74C__0018D680 + base;
        frame.vec[0] = frame.vec[0] * scale;
        frame.vec[2] = frame.vec[2] * scale;
        frame.vec[1] = frame.vec[1] * scale;

        state = *(s32 *)(other + 0xD0);
        if (*(s8 *)(self + 0xEE) == 0)
            continue;

        if (state == 0x2000) {
            target = self;
            func_00189160__0018D680(self, 0);
            func_0018C9EC__0018D680(self, 0);

            vt = *(u8 **)(self + 0x10);
            obj = ((void *(*)(void *))*(u32 *)(vt + 0x64))
                (self + *(s16 *)(vt + 0x60));

            pos = arg + 0x08;
            frame.out[0] = *(f32 *)(pos + 0x00) + frame.vec[0];
            frame.out[1] = *(f32 *)(pos + 0x04) + frame.vec[1];
            frame.out[2] = *(f32 *)(pos + 0x08) + frame.vec[2];
        } else {
            target = other;
            func_00189160__0018D680(other, 0);
            func_0018C9EC__0018D680(self, 0);

            vt = *(u8 **)(other + 0x10);
            obj = ((void *(*)(void *))*(u32 *)(vt + 0x64))
                (other + *(s16 *)(vt + 0x60));

            pos = D_005DFA2C__0018D680 + offset + 0x08;
            frame.out[2] = *(f32 *)(pos + 0x08) + frame.vec[2];
            frame.out[0] = *(f32 *)(pos + 0x00) + frame.vec[0];
            frame.out[1] = *(f32 *)(pos + 0x04) + frame.vec[1];
        }

        func_001037B4__0018D680(obj, frame.out, 0, 1, 0, D_0062B734__0018D680);
        func_0018C938__0018D680(target, 0x40001, 1);
        return;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018D680);
#endif

extern "C" void func_001917CC__0018DB4C(void *) __asm__("func_001917CC");

extern "C" void func_0018DB4C(void *arg0) {
    func_001917CC__0018DB4C(arg0);
    M2C_FIELD(arg0, f32 *, 0x4C) = 1000.0f;
}
