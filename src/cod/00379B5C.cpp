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

INCLUDE_ASM("asm/nonmatchings/cod/00379B5C", func_00379EF8);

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

INCLUDE_ASM("asm/nonmatchings/cod/00379B5C", func_0037A408);
