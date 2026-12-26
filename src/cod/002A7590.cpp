#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 601/601 seeds, cover 0.98; arm 24/24 states, cover 0.59 (drafted by LLM) */
extern "C" s32 D_005E0DA4__002A7590 __asm__("D_005E0DA4");
extern "C" u8 D_00643D30__002A7590[] __asm__("D_00643D30");
extern "C" u8 D_00643E48__002A7590[] __asm__("D_00643E48");
extern "C" u8 D_006835B0__002A7590[] __asm__("D_006835B0");

extern "C" void *func_00108BBC__002A7590(void *, void *) __asm__("func_00108BBC");
extern "C" s32 *func_0010B3AC__002A7590(void *, void *, s32) __asm__("func_0010B3AC");
extern "C" void *func_00159BD0__002A7590(void *) __asm__("func_00159BD0");
extern "C" s32 func_001E3EB4__002A7590(void *) __asm__("func_001E3EB4");
extern "C" void func_001FC78C__002A7590(void *, s32, s32, s32) __asm__("func_001FC78C");
extern "C" void func_0025ADC0__002A7590(void *, f32) __asm__("func_0025ADC0");
extern "C" void *func_0025BDC8__002A7590(void *, void *, void *, void *, s32, s32, s32, f32) __asm__("func_0025BDC8");
extern "C" void func_002B57E0__002A7590(void *, void *, s32, s32, void *, s32, s32, s32, f32) __asm__("func_002B57E0");
extern "C" void func_002C64BC__002A7590(void *, void *) __asm__("func_002C64BC");
extern "C" void func_0030AD58__002A7590(void *) __asm__("func_0030AD58");
extern "C" void func_003B239C__002A7590(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002A7590(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_0043D51C__002A7590(s32, void *, s32, s32) __asm__("func_0043D51C");

extern "C" void func_002A7590(void *a0, void *a1) {
    u8 *self = (u8 *)a0;
    u8 *other = (u8 *)a1;
    f32 dir[4];
    f32 pos[4];
    u8 *slot = self + 0xAC;
    s32 i;

    for (i = 3; i >= 0; i--) {
        void *obj = *(void **)slot;
        if (obj != 0) {
            func_0025ADC0__002A7590(obj, 0.0f);
        }
        *(u32 *)slot = 0;
        slot += 4;
    }

    if (D_005E0DA4__002A7590 == 0) {
        func_003B239C__002A7590(D_006835B0__002A7590);
        func_003B2608__002A7590(D_006835B0__002A7590, D_00643D30__002A7590, 0x2F);
        D_005E0DA4__002A7590 = 1;
    }

    u8 *p16 = (u8 *)func_00159BD0__002A7590(self);
    if ((*(u32 *)(other + 0x8) & 0x10000000) != 0) {
        func_0030AD58__002A7590(other);
    }
    u8 *mat = *(u8 **)(other + 0x30);
    f32 dx = *(f32 *)(p16 + 0x0) - *(f32 *)(mat + 0x30);
    f32 dy = *(f32 *)(p16 + 0x4) - *(f32 *)(mat + 0x34);
    f32 dz = *(f32 *)(p16 + 0x8) - *(f32 *)(mat + 0x38);
    dir[0] = dx;
    dir[1] = dy;
    dir[2] = dz;
    f32 lenSq = dx * dx + dy * dy + dz * dz;
    if (9.99999944e-11f < lenSq) {
        f32 invLen = EE_DIV(1.0f, EE_SQRT(lenSq));
        dir[0] = dx * invLen;
        dir[1] = dy * invLen;
        dir[2] = dz * invLen;
    }

    u8 *vt = *(u8 **)other;
    u8 *target = 0;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(other + *(s16 *)(vt + 0x208)) != 0) {
        vt = *(u8 **)other;
        void *res = ((void *(*)(void *))*(u32 *)(vt + 0x214))(other + *(s16 *)(vt + 0x210));
        target = (u8 *)func_00108BBC__002A7590(res, D_006835B0__002A7590);
    }

    s32 useTarget = 0;
    if (target != 0 && 0.0f < *(f32 *)(target + 0x50)) {
        vt = *(u8 **)(target + 0x10);
        void *sub = ((void *(*)(void *))*(u32 *)(vt + 0x64))(target + *(s16 *)(vt + 0x60));
        if (func_001E3EB4__002A7590(sub) == 0) {
            useTarget = 1;
        }
    }

    if (useTarget != 0) {
        if (*(s32 *)(self + 0x68) > 0) {
            u8 *p44 = *(u8 **)(self + 0x44);
            if (p44 != 0) {
                func_0043D51C__002A7590(*(s32 *)(p44 + 0x6E8), D_00643E48__002A7590, 1, 0);
            }
        }

        vt = *(u8 **)(self + 0x10);
        void *arg4 = ((void *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        func_002B57E0__002A7590(target, dir, 0, 0, arg4, 1, 0, 0, 15.0f);

        vt = *(u8 **)(target + 0x10);
        u8 *obj17 = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x1BC))(target + *(s16 *)(vt + 0x1B8));

        s32 used10B3AC = 0;
        vt = *(u8 **)obj17;
        if (((s32 (*)(void *))*(u32 *)(vt + 0xAC))(obj17 + *(s16 *)(vt + 0xA8)) != 0) {
            vt = *(u8 **)obj17;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(obj17 + *(s16 *)(vt + 0x208)) != 0) {
                func_0010B3AC__002A7590(pos, obj17, 1);
                used10B3AC = 1;
            }
        }
        if (used10B3AC == 0) {
            if ((*(u32 *)(obj17 + 0x8) & 0x10000000) != 0) {
                func_0030AD58__002A7590(obj17);
            }
            u8 *m17 = *(u8 **)(obj17 + 0x30);
            pos[0] = *(f32 *)(m17 + 0x30);
            pos[1] = *(f32 *)(m17 + 0x34);
            pos[2] = *(f32 *)(m17 + 0x38);
        }

        func_0025BDC8__002A7590(*(void **)(self + 0x40), obj17, pos, dir, 4, 1, 1, 1.0f);

        vt = *(u8 **)(self + 0x10);
        void *sub = ((void *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        func_001FC78C__002A7590(sub, *(s32 *)(other + 0x38), 1, 0);
    } else {
        vt = *(u8 **)other;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(other + *(s16 *)(vt + 0x208)) != 0) {
            func_0010B3AC__002A7590(pos, other, 1);
        } else {
            if ((*(u32 *)(other + 0x8) & 0x10000000) != 0) {
                func_0030AD58__002A7590(other);
            }
            u8 *m18 = *(u8 **)(other + 0x30);
            pos[0] = *(f32 *)(m18 + 0x30);
            pos[1] = *(f32 *)(m18 + 0x34);
            pos[2] = *(f32 *)(m18 + 0x38);
        }

        if ((*(u32 *)(other + 0x8) & 0x10000000) != 0) {
            func_0030AD58__002A7590(other);
        }
        func_0025BDC8__002A7590(*(void **)(self + 0x40), other, *(u8 **)(other + 0x30) + 0x30, dir, 4, 1, 1, 1.0f);
    }

    func_002C64BC__002A7590(*(void **)(self + 0x44), other);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002A7590", func_002A7590);
#endif
