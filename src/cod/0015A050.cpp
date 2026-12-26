#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B2608__0015A050(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_00628E68__0015A050 __asm__("D_00628E68");

extern "C" void func_0015A050(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x70) = arg2;
    if (arg2 <= 0) {
        M2C_FIELD(arg0, s32 *, 0x70) = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, f32 *, 0x80) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x84) = 2.0f;
    func_003B2608__0015A050(arg0 + 0x30, (s32) &D_00628E68__0015A050, 0x18);
    func_003B2608__0015A050(arg0 + 0x50, (s32) &D_00628E68__0015A050, 0x18);
    M2C_FIELD(arg0, s32 *, 0x88) = arg1;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, f32 *, 0x8C) = 0.2f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015A050", func_0015A050);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 48/48 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0015A050__0015A0FC(void *, s32, s32) __asm__("func_0015A050");
extern "C" void func_0015A294__0015A0FC(s32, s32) __asm__("func_0015A294");
extern "C" s32 func_0058E6C8__0015A0FC() __asm__("func_0058E6C8");
extern "C" M2C_UNK D_00629FD0__0015A0FC __asm__("D_00629FD0");

extern "C" void func_0015A0FC(void *arg0, void *arg1) {
    u8 _sm2f[0x30] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    s32 &sp10 = *(s32 *)(_sm2f + 0x10);
    s32 &sp18 = *(s32 *)(_sm2f + 0x18);
    s32 &sp1C = *(s32 *)(_sm2f + 0x1C);
    void *temp_2;

    func_0015A050__0015A0FC(arg0, 0, 1);
    M2C_FIELD(arg0, void **, 0xA0) = arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), f32 *, 0x4C) = (f32) ((2.0f * (((f32) func_0058E6C8__0015A0FC() * 9.313226e-10f) - 1.0f)) + 8.0f);
    M2C_FIELD(arg0, f32 *, 0x8C) = 0.1f;
    sp8 = 50.0f;
    M2C_FIELD(arg0, f32 *, 0xB0) = 50.0f;
    temp_2 = M2C_FIELD(arg0, void **, 0xA0);
    sp0 = 50.0f;
    sp4 = 50.0f;
    sp10 = 0;
    sp1C = 0;
    M2C_UFIELD(temp_2, 0xC) = M2C_ULD(sp0);
    M2C_UFIELD(temp_2, 0x14) = M2C_ULD(sp8);
    M2C_UFIELD(temp_2, 0x1C) = M2C_ULD(sp10);
    M2C_UFIELD(temp_2, 0x24) = M2C_ULD(sp18);
    M2C_FIELD(arg0, s32 *, 0xB4) = 1;
    func_0015A294__0015A0FC((s32) arg0, (s32) &D_00629FD0__0015A0FC);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015A050", func_0015A0FC);
#endif

extern "C" void func_0015A050__0015A210(void *, s32, s32) __asm__("func_0015A050");
extern "C" void func_0015A294__0015A210(void *, void *) __asm__("func_0015A294");
struct S0015A210 { char pad[0xa4]; s32 a4; char p2[0xb4-0xa8]; s32 b4; };
extern "C" void func_0015A210(S0015A210 *p, s32 a, s32 b) {
  func_0015A050__0015A210(p, b, 1);
  p->a4 = a;
  p->b4 = 2;
  func_0015A294__0015A210(p, ((void *)"lighthouse_charge"));
}

/* m2c --context */
extern "C" void func_0015A050__0015A264(void *, s32, s32) __asm__("func_0015A050");
extern "C" void func_0015A264(void *arg0, s32 arg1) {
    func_0015A050__0015A264(arg0, arg1, 1);
    M2C_FIELD(arg0, s32 *, 0xB4) = 3;
}

/* m2c --context */
extern "C" void func_003B2608__0015A294(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_0015A294(s32 arg0, s32 arg1) {
    func_003B2608__0015A294(arg0 + 0x30, arg1, 0x18);
}

/* m2c --context */
extern "C" void func_003B2608__0015A2B4(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_0015A2B4(s32 arg0, s32 arg1) {
    func_003B2608__0015A2B4(arg0 + 0x50, arg1, 0x18);
}

#ifdef NON_MATCHING
/* equivalent: eq 749/749 seeds, cover 0.84; arm 24/24 states, cover 0.29 (drafted by LLM) */
extern "C" f32 D_0062A004__0015A2D4 __asm__("D_0062A004");
extern "C" s32 D_005DF8E0__0015A2D4 __asm__("D_005DF8E0");
extern "C" s32 D_005DF8E4__0015A2D4 __asm__("D_005DF8E4");
extern "C" s32 func_00106CC4__0015A2D4(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void *func_00202480__0015A2D4(void *, void *) __asm__("func_00202480");
extern "C" void func_0020260C__0015A2D4(void *, s32, void *, s32) __asm__("func_0020260C");
extern "C" s32 func_002F6DF4__0015A2D4(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_003B2608__0015A2D4(void *, s32, s32) __asm__("func_003B2608");
extern "C" void *func_003BABC0__0015A2D4(void *) __asm__("func_003BABC0");
extern "C" void *func_003C7EA0__0015A2D4(s32) __asm__("func_003C7EA0");
extern "C" s32 func_0040FFA8__0015A2D4(void *) __asm__("func_0040FFA8");

extern "C" s32 func_0015A2D4(void *self, f32 dt)
{
    u8 *p = (u8 *)self;
    u8 *vt;
    u8 *obj;
    u8 *child;
    s32 value;
    f32 f;
    u8 temp[0x20];

    f = *(f32 *)(p + 0x7C) - dt;
    *(f32 *)(p + 0x7C) = f;
    if (f < 0.0f)
        *(f32 *)(p + 0x7C) = 0.0f;

    switch (*(s32 *)(p + 0x74)) {
    case 0:
        vt = *(u8 **)(p + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            p + *(s16 *)(vt + 0x60));
        *(s32 *)(obj + 0x18) |= 0x40000;

        if (*(s8 *)(p + 0x30) != 0) {
            vt = *(u8 **)(p + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                p + *(s16 *)(vt + 0x68));
            vt = *(u8 **)obj;
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x24))(
                obj + *(s16 *)(vt + 0x20));
            f = D_0062A004__0015A2D4;
            *(s32 *)(p + 0x78) = func_002F6DF4__0015A2D4(
                obj, p + 0x30, f, f, f, f, f);
        }

        vt = *(u8 **)(p + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            p + *(s16 *)(vt + 0x60));
        func_003B2608__0015A2D4(temp, D_005DF8E0__0015A2D4, 1);
        func_00106CC4__0015A2D4(obj, temp, 9, 0x201, 0, 0, 0, 0, 1);
        *(s32 *)(p + 0x74) = 1;
        break;

    case 1:
        if (!func_003BABC0__0015A2D4(p + 0x78))
            *(s32 *)(p + 0x74) = 2;
        break;

    case 2:
        if (*(f32 *)(p + 0x7C) <= 0.0f) {
            child = (u8 *)func_00202480__0015A2D4(func_003C7EA0__0015A2D4(0x68), p);

            vt = *(u8 **)(child + 0x10);
            ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(
                child + *(s16 *)(vt + 0x90), p);

            vt = *(u8 **)(child + 0x10);
            ((void (*)(void *))*(u32 *)(vt + 0xB4))(
                child + *(s16 *)(vt + 0xB0));

            value = func_0040FFA8__0015A2D4(*(u8 **)(p + 0x88) + 0x0C);

            vt = *(u8 **)(p + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                p + *(s16 *)(vt + 0x60));
            vt = *(u8 **)obj;
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x21C))(
                obj + *(s16 *)(vt + 0x218));
            func_0020260C__0015A2D4(child, value, obj, 0);

            vt = *(u8 **)(p + 0x10);
            ((void (*)(void *, void *))*(u32 *)(vt + 0x3C))(
                p + *(s16 *)(vt + 0x38), child);

            if (*(s8 *)(p + 0x50) != 0) {
                vt = *(u8 **)(p + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                    p + *(s16 *)(vt + 0x68));
                vt = *(u8 **)obj;
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x24))(
                    obj + *(s16 *)(vt + 0x20));
                f = D_0062A004__0015A2D4;
                *(s32 *)(p + 0x78) = func_002F6DF4__0015A2D4(
                    obj, p + 0x50, f, f, f, f, f);
            }

            if (*(s32 *)(p + 0x70) > 0) {
                vt = *(u8 **)(p + 0x10);
                *(s32 *)(p + 0x74) = 4;
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                    p + *(s16 *)(vt + 0x68));
                *(s32 *)(obj + 0x68) &= 0xFBFFFFFF;
                *(s32 *)(p + 0x70) -= 1;
            } else {
                *(s32 *)(p + 0x74) = 5;
            }
        }
        break;

    case 4:
        vt = *(u8 **)(p + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            p + *(s16 *)(vt + 0x60));
        vt = *(u8 **)obj;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x21C))(
            obj + *(s16 *)(vt + 0x218));
        vt = *(u8 **)obj;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
            obj + *(s16 *)(vt + 0x210));

        *(s32 *)(p + 0x74) = (*(u8 *)(obj + 0x1C) >> 7) ? 5 : 2;
        *(f32 *)(p + 0x7C) = *(f32 *)(p + 0x80);
        break;

    case 5:
        f = *(f32 *)(p + 0x84);
        vt = *(u8 **)(p + 0x10);
        *(f32 *)(p + 0x7C) = f;
        *(s32 *)(p + 0x74) = 6;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            p + *(s16 *)(vt + 0x60));
        func_003B2608__0015A2D4(temp, D_005DF8E4__0015A2D4, 1);
        func_00106CC4__0015A2D4(obj, temp, 9, 0x201, 0, 0, 0, 0, 1);
        break;

    case 6:
        vt = *(u8 **)(p + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            p + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        if (((s32 (*)(void *, s32))*(u32 *)(vt + 0x46C))(
                obj + *(s16 *)(vt + 0x468), 9) &&
            *(f32 *)(p + 0x7C) <= 0.0f) {
            *(s32 *)(p + 0x74) = 7;
        }
        break;
    }

    return *(s32 *)(p + 0x74) == 7;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015A050", func_0015A2D4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0015A050", func_0015A6EC);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A0A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A0CC);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A0D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A0D4);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A0D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A0DC);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", jtbl_0062A0E0);

INCLUDE_ASM("asm/nonmatchings/cod/0015A050", func_0015B624);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A170);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A19C);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A1A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A1A4);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A1A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A1AC);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A1B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A1B4);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A1B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", jtbl_0062A1C0);

#ifdef NON_MATCHING
/* equivalent: eq 564/564 seeds, cover 0.91; arm 24/24 states, cover 0.13 (drafted by LLM) */
extern "C" s32 func_00106CC4__0015C548(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" u8 *func_001599C8__0015C548(void *, s32) __asm__("func_001599C8");
extern "C" s32 func_0015A2D4__0015C548(void *, f32) __asm__("func_0015A2D4");
extern "C" u8 *func_00160638__0015C548(void *, void *) __asm__("func_00160638");
extern "C" void func_001606D0__0015C548(void *, f32, f32, f32, f32, f32) __asm__("func_001606D0");
extern "C" s32 func_002F6DF4__0015C548(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_003B2608__0015C548(void *, void *, s32) __asm__("func_003B2608");
extern "C" void *func_003C7EA0__0015C548(s32) __asm__("func_003C7EA0");
extern "C" s32 func_00457AB0__0015C548(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0015C548(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00466C58__0015C548(void *, s32, s32) __asm__("func_00466C58");
extern "C" s32 func_00466C90__0015C548(s32, void *) __asm__("func_00466C90");
extern "C" s32 func_00466ED0__0015C548(s32) __asm__("func_00466ED0");
extern "C" u8 *D_005DF8DC__0015C548 __asm__("D_005DF8DC");
extern "C" s32 D_005DF8FC__0015C548 __asm__("D_005DF8FC");
extern "C" u8 *D_006090E0__0015C548 __asm__("D_006090E0");
extern "C" u8 D_0062A1E0__0015C548[] __asm__("D_0062A1E0");
extern "C" u8 D_0062A200__0015C548[] __asm__("D_0062A200");
extern "C" f32 D_0062A22C__0015C548 __asm__("D_0062A22C");
extern "C" f32 D_0062A230__0015C548 __asm__("D_0062A230");
extern "C" f32 D_0062A234__0015C548 __asm__("D_0062A234");
extern "C" f32 D_0062A238__0015C548 __asm__("D_0062A238");
extern "C" f32 D_0062A23C__0015C548 __asm__("D_0062A23C");
extern "C" f32 D_0062A240__0015C548 __asm__("D_0062A240");
extern "C" u32 D_0062A250__0015C548[] __asm__("D_0062A250");
extern "C" u8 D_00681420__0015C548[] __asm__("D_00681420");

extern "C" s32 func_0015C548(u8 *self, f32 dt)
{
    u8 temp[0x20];
    u8 *obj;
    u8 *vt;
    u8 *owner;
    u8 *entry;
    void *target;
    s32 index;
    u32 state;
    f32 value;

    state = *(u32 *)(self + 0x74);
    if (state >= 7)
        return state == 7;

    switch (D_0062A250__0015C548[state]) {
    case 0x0015C58C:
        func_0015A2D4__0015C548(self, dt);
        break;

    case 0x0015C59C:
        func_0015A2D4__0015C548(self, dt);
        obj = func_00160638__0015C548(func_003C7EA0__0015C548(0x58), self);

        vt = *(u8 **)(obj + 0x10);
        ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(
            obj + *(s16 *)(vt + 0x90), self);

        vt = *(u8 **)(obj + 0x10);
        ((void (*)(void *))*(u32 *)(vt + 0xB4))(
            obj + *(s16 *)(vt + 0xB0));

        func_001606D0__0015C548(obj, D_0062A22C__0015C548, D_0062A230__0015C548, D_0062A234__0015C548,
                      D_0062A238__0015C548, D_0062A23C__0015C548);

        vt = *(u8 **)(self + 0x10);
        *(s32 *)(self + 0x9C) =
            ((s32 (*)(void *, void *))*(u32 *)(vt + 0x3C))(
                self + *(s16 *)(vt + 0x38), obj);
        break;

    case 0x0015C64C:
        obj = func_001599C8__0015C548(self, *(s32 *)(self + 0x9C));
        if (!(*(f32 *)(obj + 0x44) <= 0.0f))
            break;

        if (D_005DF8FC__0015C548 == 0) {
            func_003B2608__0015C548(D_00681420__0015C548, D_0062A1E0__0015C548, 0x18);
            D_005DF8FC__0015C548 = 1;
        }

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));

        vt = *(u8 **)obj;
        target = ((void *(*)(void *))*(u32 *)(vt + 0x24))(
            obj + *(s16 *)(vt + 0x20));

        value = D_0062A240__0015C548;
        func_002F6DF4__0015C548(target, D_00681420__0015C548, value, value, value, value, value);
        *(s32 *)(self + 0x74) = 2;
        break;

    case 0x0015C708:
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));

        vt = *(u8 **)obj;
        if (((s32 (*)(void *, s32))*(u32 *)(vt + 0x46C))(
                obj + *(s16 *)(vt + 0x468), 9) == 0)
            break;

        if (*(s8 *)(self + 0x50) != 0) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                self + *(s16 *)(vt + 0x68));

            vt = *(u8 **)obj;
            target = ((void *(*)(void *))*(u32 *)(vt + 0x24))(
                obj + *(s16 *)(vt + 0x20));

            value = D_0062A240__0015C548;
            *(s32 *)(self + 0x78) =
                func_002F6DF4__0015C548(target, self + 0x50, value, value,
                              value, value, value);
        }

        vt = *(u8 **)(self + 0x10);
        target = ((void *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));

        func_003B2608__0015C548(temp, D_005DF8DC__0015C548, 1);
        func_00106CC4__0015C548(target, temp, 9, 0x201, 0, 0, 0, 0, 1);
        *(s32 *)(self + 0x74) = 3;
        break;

    case 0x0015C800:
        if (func_001599C8__0015C548(self, *(s32 *)(self + 0x9C)) != 0)
            break;

        vt = *(u8 **)(self + 0x10);
        *(s32 *)(self + 0x74) = 5;
        entry = 0;
        owner = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));

        func_00457AB0__0015C548(temp, D_0062A200__0015C548, -1);
        index = -1;

        if (owner != 0) {
            obj = *(u8 **)(owner + 0xA4);
            if (obj != 0)
                entry = *(u8 **)(obj + 0x10);

            if (entry != 0)
                index = func_00466C58__0015C548(temp, *(s32 *)(entry + 0x20), 1);
        }

        if (index < 0) {
            entry = D_006090E0__0015C548;
            if (entry != 0)
                index = func_00466C58__0015C548(temp, *(s32 *)(entry + 0x20), 0);
        }

        if (index >= 0 && func_00466C90__0015C548(index, entry) != 0)
            func_00466ED0__0015C548(1);

        func_00457DD0__0015C548(temp, 2);
        *(s32 *)(self + 0xB8) |= 0x20;
        break;
    }

    return *(s32 *)(self + 0x74) == 7;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015A050", func_0015C548);
#endif

/* m2c --context */
extern "C" void func_001596C4__0015C910(void *, f32) __asm__("func_001596C4");
extern "C" s32 func_0015A2D4__0015C910(void *, f32) __asm__("func_0015A2D4");
extern "C" s32 func_0015A6EC__0015C910(void *, f32) __asm__("func_0015A6EC");
extern "C" s32 func_0015B624__0015C910(void *, f32) __asm__("func_0015B624");
extern "C" s32 func_0015C548__0015C910(void *, f32) __asm__("func_0015C548");

extern "C" s32 func_0015C910(void *arg0, f32 fparg0) {
    s32 temp_3;

    func_001596C4__0015C910(arg0, fparg0);
    temp_3 = M2C_FIELD(arg0, s32 *, 0xB4);
    if (temp_3 == 1) {
        goto block_8;
    }
    if (temp_3 >= 2) {
        goto block_4;
    }
    if (temp_3 == 0) {
        goto block_7;
    }
    return 1;
block_4:
    if (temp_3 == 2) {
        goto block_9;
    }
    if (temp_3 == 3) {
        goto block_10;
    }
    return 1;
block_7:
    return func_0015A2D4__0015C910(arg0, fparg0);
block_8:
    return func_0015A6EC__0015C910(arg0, fparg0);
block_9:
    return func_0015B624__0015C910(arg0, fparg0);
block_10:
    return func_0015C548__0015C910(arg0, fparg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A200);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A22C);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A230);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A234);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A238);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A23C);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A240);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", jtbl_0062A250);
