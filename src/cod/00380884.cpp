#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 322/322 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" u8 D_006576E0__00380884[] __asm__("D_006576E0");
extern "C" u8 D_00651D58__00380884[] __asm__("D_00651D58");
extern "C" f32 D_00655AE4__00380884 __asm__("D_00655AE4");
extern "C" f32 D_00655AE8__00380884 __asm__("D_00655AE8");
extern "C" f32 D_00655AEC__00380884 __asm__("D_00655AEC");

extern "C" u8 *func_0034C2A8__00380884(void *, s32, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_0034C2A8");
extern "C" u8 *func_0034DF14__00380884(void *, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_0034DF14");
extern "C" void *func_003502C0__00380884(void *, s32, void *, s32, s32, s32) __asm__("func_003502C0");
extern "C" s32 *func_00350984__00380884(void *, s32, s32, s32, s32, s32) __asm__("func_00350984");
extern "C" void func_00350C34__00380884(void *, void *) __asm__("func_00350C34");
extern "C" void *func_003C7EA0__00380884(s32) __asm__("func_003C7EA0");
extern "C" void *func_003C7F50__00380884(s32, s32) __asm__("func_003C7F50");
extern "C" s32 func_00457A7C__00380884(void *) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__00380884(void *, void *) __asm__("func_00457E60");

struct Stack_00380884 {
    s32 colors[11];
    u8 *p24;
    u8 *p28;
    u8 pad[12];
};

extern "C" s32 *func_00380884(void *arg0, s32 arg1)
{
    u8 *p = (u8 *)arg0;
    Stack_00380884 frame;
    u8 *sp = (u8 *)&frame;
    u8 *obj;
    u8 *vt;
    void *mem;
    void *child;
    s32 i;
    s32 flags;
    f32 initialScale;
    f32 scale;
    f32 offset;
    f32 factor;

    func_00350984__00380884(p, arg1, 0, 0, 8, 0);
    *(s32 *)(p + 0xCC) = 0;
    *(s32 *)(p + 0xD0) = 0;
    *(u8 **)(p + 0x5C) = D_006576E0__00380884;

    func_00457A7C__00380884(p + 0xD4);
    func_00457A7C__00380884(p + 0xE0);

    p[0x10A] = 0;
    p[0x10B] = 0;
    frame.p24 = sp + 0x24;
    frame.p28 = sp + 0x28;

    for (i = 10; i >= 0; --i) {
        *(s32 *)(p + 0x60 + i * 4) = 0;
    }

    sp[0x02] = 0xE6;
    sp[0x01] = 0xD0;
    sp[0x00] = 0x3F;
    sp[0x04] = 0x3F;
    sp[0x03] = 0x7F;

    initialScale = D_00655AE4__00380884;
    vt = *(u8 **)(p + 0x5C);

    sp[0x07] = 0xFF;
    sp[0x05] = 0xD0;
    sp[0x06] = 0xE6;
    sp[0x08] = 0x3F;
    sp[0x0B] = 0x7F;
    sp[0x09] = 0xD0;

    scale = D_00655AE4__00380884;
    sp[0x0A] = 0xE6;
    offset = D_00655AE8__00380884;

    *(s32 *)(p + 0x14) = frame.colors[0];
    *(s32 *)(p + 0x18) = frame.colors[1];
    *(s32 *)(p + 0x1C) = frame.colors[2];

    factor = D_00655AEC__00380884;

    ((void (*)(void *, s32, void *, void *, void *, f32, f32))*(u32 *)(vt + 0x13C))(
        p + *(s16 *)(vt + 0x138), 0x7F, vt, sp + 0x04, sp + 0x08,
        initialScale, initialScale);

    mem = func_003C7F50__00380884(0x10, 0xF0);
    sp[0x0C] = 0;
    sp[0x0F] = 0;
    sp[0x0D] = 0;
    sp[0x0E] = 0;
    obj = func_0034DF14__00380884(mem, 0, 0, 0x20, 0x200, frame.colors[3],
                        0.0f, 0.0f, scale);
    *(u8 **)(p + 0xB4) = obj;

    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32, u32))*(u32 *)(vt + 0xA4))(
        obj + *(s16 *)(vt + 0xA0), 0x100, *(u32 *)(vt + 0xA4));

    obj = *(u8 **)(p + 0xB4);
    vt = *(u8 **)(obj + 0x4C);
    sp[0x10] = 0xFF;
    sp[0x13] = 0xFF;
    sp[0x11] = 0xFF;
    sp[0x12] = 0xFF;
    ((void (*)(void *, s32))*(u32 *)(vt + 0x124))(
        obj + *(s16 *)(vt + 0x120), frame.colors[4]);

    obj = *(u8 **)(p + 0xB4);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32, void *))*(u32 *)(vt + 0x1B4))(
        obj + *(s16 *)(vt + 0x1B0), 0x14, obj);

    obj = *(u8 **)(p + 0xB4);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32, void *))*(u32 *)(vt + 0x284))(
        obj + *(s16 *)(vt + 0x280), 3, obj);

    mem = func_003C7F50__00380884(0x10, 0xF0);
    sp[0x14] = 0;
    sp[0x17] = 0;
    sp[0x15] = 0;
    sp[0x16] = 0;
    obj = func_0034DF14__00380884(mem, 1, 0, 0x20, 0x200, frame.colors[5],
                        offset, offset, factor);
    *(u8 **)(p + 0xC0) = obj;

    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32, u32))*(u32 *)(vt + 0xA4))(
        obj + *(s16 *)(vt + 0xA0), 0x100, *(u32 *)(vt + 0xA4));

    obj = *(u8 **)(p + 0xC0);
    vt = *(u8 **)(obj + 0x4C);
    sp[0x18] = 0xB4;
    sp[0x1B] = 0xFF;
    sp[0x19] = 0xB4;
    sp[0x1A] = 0xB4;
    ((void (*)(void *, s32))*(u32 *)(vt + 0x124))(
        obj + *(s16 *)(vt + 0x120), frame.colors[6]);

    obj = *(u8 **)(p + 0xC0);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32, void *))*(u32 *)(vt + 0x1B4))(
        obj + *(s16 *)(vt + 0x1B0), 0x14, obj);

    obj = *(u8 **)(p + 0xC0);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, void *, f32))*(u32 *)(vt + 0x234))(
        obj + *(s16 *)(vt + 0x230), obj, scale);

    mem = func_003C7F50__00380884(0x10, 0xB0);
    sp[0x1C] = 0;
    sp[0x1F] = 0;
    sp[0x1D] = 0;
    sp[0x1E] = 0;
    obj = func_0034C2A8__00380884(mem, 1, 0x69, 0, 0x20, 0x200, frame.colors[7],
                        offset, offset, factor);
    *(u8 **)(p + 0xB8) = obj;

    vt = *(u8 **)(obj + 0x4C);
    sp[0x20] = 0xB4;
    sp[0x23] = 0xFF;
    sp[0x21] = 0xB4;
    sp[0x22] = 0xB4;
    ((void (*)(void *, s32))*(u32 *)(vt + 0x124))(
        obj + *(s16 *)(vt + 0x120), frame.colors[8]);

    mem = func_003C7F50__00380884(0x10, 0xB0);
    sp[0x24] = 0;
    frame.p24[3] = 0;
    frame.p24[1] = 0;
    frame.p24[2] = 0;
    obj = func_0034C2A8__00380884(mem, 1, 0x68, 0, 0x20, 0x200, frame.colors[9],
                        offset, offset, factor);
    *(u8 **)(p + 0xBC) = obj;

    vt = *(u8 **)(obj + 0x4C);
    sp[0x28] = 0xB4;
    frame.p28[3] = 0xFF;
    frame.p28[2] = 0xB4;
    frame.p28[1] = 0xB4;
    ((void (*)(void *, s32, void *))*(u32 *)(vt + 0x124))(
        obj + *(s16 *)(vt + 0x120), frame.colors[10], frame.p28);

    mem = func_003C7EA0__00380884(0x44);
    child = func_003502C0__00380884(mem, 0x24, p, 0, 7, 1);
    func_00350C34__00380884(p, child);

    mem = func_003C7EA0__00380884(0x44);
    child = func_003502C0__00380884(mem, 0x25, p, 0, 7, 1);
    func_00350C34__00380884(p, child);

    mem = func_003C7EA0__00380884(0x44);
    child = func_003502C0__00380884(mem, 0x27, p, 0, 7, 1);
    func_00350C34__00380884(p, child);

    flags = *(s32 *)(p + 0x48);
    *(s32 *)(p + 0xC8) = 3;
    *(f32 *)(p + 0x100) = 0.0f;
    *(s32 *)(p + 0x48) = flags | 0x80;
    *(f32 *)(p + 0x104) = 0.0f;
    *(s16 *)(p + 0x108) = 0;
    *(s32 *)(p + 0xC4) = 2;
    *(s32 *)(p + 0x8C) = 0;
    *(s32 *)(p + 0x90) = 0;
    *(s32 *)(p + 0x94) = 0;
    *(s32 *)(p + 0x98) = 0;
    *(s32 *)(p + 0xA0) = 0;
    *(s32 *)(p + 0xA4) = 0;
    *(s32 *)(p + 0xA8) = 0;
    *(s32 *)(p + 0xAC) = 0;
    *(s32 *)(p + 0xB0) = 0;
    *(s32 *)(p + 0xCC) = 0;
    *(s32 *)(p + 0x9C) = 0;

    func_00457E60__00380884(p + 0xD4, D_00651D58__00380884);
    func_00457E60__00380884(p + 0xE0, D_00651D58__00380884);

    *(f32 *)(p + 0xF4) = 0.0f;
    *(f32 *)(p + 0xF0) = 0.0f;
    *(s32 *)(p + 0xEC) = 2;
    p[0x10B] = 0;
    p[0x10A] = 0;

    return (s32 *)p;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380884", func_00380884);
#endif

/* m2c --context */
extern "C" void func_00350B24__00380DE0(void *, s32) __asm__("func_00350B24");
extern "C" void func_00457DD0__00380DE0(s32, s32) __asm__("func_00457DD0");
extern "C" M2C_UNK D_006576E0__00380DE0 __asm__("D_006576E0");

struct func_00380DE0_V1B { char pad[76]; };
struct func_00380DE0_V1 : func_00380DE0_V1B { virtual ~func_00380DE0_V1(); };
struct func_00380DE0_V2B { char pad[76]; };
struct func_00380DE0_V2 : func_00380DE0_V2B { virtual ~func_00380DE0_V2(); };
struct func_00380DE0_V3B { char pad[76]; };
struct func_00380DE0_V3 : func_00380DE0_V3B { virtual ~func_00380DE0_V3(); };
struct func_00380DE0_V4B { char pad[76]; };
struct func_00380DE0_V4 : func_00380DE0_V4B { virtual ~func_00380DE0_V4(); };
extern "C" void func_00380DE0(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;

    temp_6 = M2C_FIELD(arg0, void **, 0xB4);
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &D_006576E0__00380DE0;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        delete (func_00380DE0_V1 *)temp_6;
    }
    temp_6_2 = M2C_FIELD(arg0, void **, 0xC0);
    if (temp_6_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
        delete (func_00380DE0_V2 *)temp_6_2;
    }
    temp_6_3 = M2C_FIELD(arg0, void **, 0xB8);
    if (temp_6_3 != NULL) {
        temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
        delete (func_00380DE0_V3 *)temp_6_3;
    }
    temp_6_4 = M2C_FIELD(arg0, void **, 0xBC);
    if (temp_6_4 != NULL) {
        temp_2_4 = M2C_FIELD(temp_6_4, void **, 0x4C);
        delete (func_00380DE0_V4 *)temp_6_4;
    }
    func_00457DD0__00380DE0((s32) (arg0 + 0xE0), 2);
    func_00457DD0__00380DE0((s32) (arg0 + 0xD4), 2);
    func_00350B24__00380DE0(arg0, arg1);
}
