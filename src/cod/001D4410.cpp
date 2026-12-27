#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 897/897 seeds, cover 0.98; arm 24/24 states, cover 0.94 (drafted by LLM) */
extern "C" u8 D_00631DD8__001D4410[] __asm__("D_00631DD8");
extern "C" u8 D_00631DE8__001D4410[] __asm__("D_00631DE8");
extern "C" f32 D_00631DF4__001D4410 __asm__("D_00631DF4");
extern "C" u8 D_006307B8__001D4410[] __asm__("D_006307B8");

extern "C" void *func_001C0B54__001D4410(void *, s32) __asm__("func_001C0B54");
extern "C" void func_001C12CC__001D4410(void *, void *, s32, void *, s32, s32, s32, f32, s32, s32) __asm__("func_001C12CC");
extern "C" void func_002FB0C8__001D4410(void *) __asm__("func_002FB0C8");
extern "C" void func_002FCA18__001D4410(void *, s32) __asm__("func_002FCA18");
extern "C" void func_0030245C__001D4410(void *, s32) __asm__("func_0030245C");
extern "C" void func_0030AD58__001D4410(void *) __asm__("func_0030AD58");
extern "C" void func_00314594__001D4410(void *, f32) __asm__("func_00314594");
extern "C" void *func_003C7EA0__001D4410(s32) __asm__("func_003C7EA0");
extern "C" s32 func_00457AB0__001D4410(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001D4410(void *, s32) __asm__("func_00457DD0");

typedef u8 *(*GetObjectFn)(void *);
typedef s32 (*CheckObjectFn)(void *);
typedef void (*ObjectIntFn)(void *, s32);
typedef s32 (*CheckIntFn)(void *, s32);
typedef void (*ObjectFn)(void *);
typedef void (*ObjectPtrFn)(void *, void *);
typedef void (*TransformFn)(void *, void *, void *);

extern "C" void func_001D4410(void *arg0, s32 arg1)
{
    u8 frame[0x60] __attribute__((aligned(16)));
    u8 *self = (u8 *)arg0;
    u8 *vt;
    u8 *obj;
    u8 *mat;
    u8 *state;
    u8 *action;
    u8 *name;
    u8 *component;
    f32 scale;
    f32 dx, dy, dz;

    vt = *(u8 **)(self + 0x10);
    obj = ((GetObjectFn)*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));

    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__001D4410(obj);

    mat = *(u8 **)(obj + 0x30);
    *(f32 *)(frame + 0x00) = *(f32 *)(mat + 0x30);
    *(f32 *)(frame + 0x04) = *(f32 *)(mat + 0x34);
    *(f32 *)(frame + 0x08) = *(f32 *)(mat + 0x38);

    vt = *(u8 **)(self + 0x10);
    obj = ((GetObjectFn)*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x00);

    if (((CheckObjectFn)*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228))) {
        vt = *(u8 **)(self + 0x10);
        obj = ((GetObjectFn)*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(obj + 0x00);
        state = ((GetObjectFn)*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));

        if (*(s32 *)(state + 0x0C) & 0x80000)
            func_0030245C__001D4410(state, 0);
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((GetObjectFn)*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));

    if (*(s32 *)(obj + 0x18) & 0x4000)
        name = D_00631DD8__001D4410;
    else
        name = D_00631DE8__001D4410;

    scale = D_00631DF4__001D4410;
    func_00457AB0__001D4410(frame + 0x10, name, -1);

    vt = *(u8 **)(self + 0x10);
    obj = ((GetObjectFn)*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x00);
    ((ObjectIntFn)*(u32 *)(vt + 0x474))(obj + *(s16 *)(vt + 0x470), 9);

    action = (u8 *)func_001C0B54__001D4410(func_003C7EA0__001D4410(0x74), arg1);

    vt = *(u8 **)(action + 0x10);
    ((ObjectIntFn)*(u32 *)(vt + 0x94))(action + *(s16 *)(vt + 0x90), arg1);

    vt = *(u8 **)(action + 0x10);
    ((ObjectFn)*(u32 *)(vt + 0xB4))(action + *(s16 *)(vt + 0xB0));

    vt = *(u8 **)(self + 0x10);
    obj = ((GetObjectFn)*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x00);
    ((ObjectIntFn)*(u32 *)(vt + 0x474))(obj + *(s16 *)(vt + 0x470), 9);

    func_00457AB0__001D4410(frame + 0x20, D_006307B8__001D4410, -1);
    func_001C12CC__001D4410(action, frame + 0x10, 9, frame + 0x20, 0, 0, 1, scale, 1, 0);
    func_00457DD0__001D4410(frame + 0x20, 2);

    vt = *(u8 **)(self + 0x10);
    ((ObjectPtrFn)*(u32 *)(vt + 0x3C))(self + *(s16 *)(vt + 0x38), action);

    vt = *(u8 **)(self + 0x10);
    obj = ((GetObjectFn)*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x00);

    if (!((CheckIntFn)*(u32 *)(vt + 0x46C))(obj + *(s16 *)(vt + 0x468), 9)) {
        vt = *(u8 **)(self + 0x10);
        obj = ((GetObjectFn)*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        func_00314594__001D4410(obj, 0.0f);
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((GetObjectFn)*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x00);

    if (((CheckObjectFn)*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228))) {
        vt = *(u8 **)(self + 0x10);
        obj = ((GetObjectFn)*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(obj + 0x00);
        state = ((GetObjectFn)*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));

        func_002FCA18__001D4410(state, 1);

        vt = *(u8 **)(self + 0x10);
        obj = ((GetObjectFn)*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));

        if (*(u8 **)(obj + 0xA0)) {
            vt = *(u8 **)(self + 0x10);
            obj = ((GetObjectFn)*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));

            if (*(s32 *)(obj + 0x08) & 0x10000000)
                func_0030AD58__001D4410(obj);

            mat = *(u8 **)(obj + 0x30);
            dz = *(f32 *)(frame + 0x08) - *(f32 *)(mat + 0x38);
            dy = *(f32 *)(frame + 0x04) - *(f32 *)(mat + 0x34);
            dx = *(f32 *)(frame + 0x00) - *(f32 *)(mat + 0x30);

            *(f32 *)(frame + 0x40) = scale;
            *(f32 *)(frame + 0x28) = dz;
            *(f32 *)(frame + 0x24) = dy;
            *(f32 *)(frame + 0x20) = dx;
            *(s32 *)(frame + 0x4C) = 0;
            *(s32 *)(frame + 0x48) = 0;
            *(s32 *)(frame + 0x44) = 0;

            vt = *(u8 **)(self + 0x10);
            obj = ((GetObjectFn)*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            component = *(u8 **)(obj + 0xA0);
            vt = *(u8 **)(component + 0x08);
            ((TransformFn)*(u32 *)(vt + 0x9C))(
                component + *(s16 *)(vt + 0x98), frame + 0x30, frame + 0x40);

            vt = *(u8 **)(self + 0x10);
            obj = ((GetObjectFn)*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            component = *(u8 **)(obj + 0xA0);

            dx = *(f32 *)(frame + 0x30) + *(f32 *)(frame + 0x20);
            dy = *(f32 *)(frame + 0x34) + *(f32 *)(frame + 0x24);
            dz = *(f32 *)(frame + 0x38) + *(f32 *)(frame + 0x28);

            vt = *(u8 **)(component + 0x08);
            *(f32 *)(frame + 0x50) = dx;
            *(f32 *)(frame + 0x54) = dy;
            *(f32 *)(frame + 0x58) = dz;

            ((TransformFn)*(u32 *)(vt + 0xA4))(
                component + *(s16 *)(vt + 0xA0), frame + 0x50, frame + 0x40);
        }

        func_002FB0C8__001D4410(state);

        vt = *(u8 **)(self + 0x10);
        obj = ((GetObjectFn)*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        func_00314594__001D4410(obj, 0.0f);
    }

    func_00457DD0__001D4410(frame + 0x10, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D4410", func_001D4410);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001D48B0(void *arg0) {
    f32 var_f0;
    s32 temp_3_3;
    s32 temp_3_9;
    s32 var_4;
    s32 var_4_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_2;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    var_f0 = 0.0f;
    if (M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), s32 *, 0x1C) & 0x200) {
        goto block_8;
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_3_3 = M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60)), s32 *, 0x18);
    var_4 = 0;
    if (temp_3_3 & 0x8000) {
        goto block_3;
    }
    if (!(temp_3_3 & 0x4000)) {
        goto block_4;
    }
block_3:
    var_4 = 1;
block_4:
    if (var_4 != 0) {
        goto block_6;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        goto block_7;
    }
block_6:
    var_f0 = 4.4f;
    goto block_8;
block_7:
    var_f0 = 0.0f;
block_8:
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, f32 *, 0x4C) = var_f0;
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(M2C_FIELD(temp_3_4, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60)), s32 *, 0x1C) & 0x200)) {
        goto block_10;
    }
    temp_2 = M2C_FIELD(temp_3_5, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
    M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) & 0xFFFF7FFF);
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_6, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_6, s16 *, 0x60));
    M2C_FIELD(temp_2_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x18) & ~0x4000);
block_10:
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60)), s32 *, 0x1C) & 0x20) {
        goto block_17;
    }
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    if (((u64) M2C_FIELD(M2C_FIELD(temp_3_7, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_7, s16 *, 0x60)), u8 *, 0x1C) >> 7) != 0) {
        goto block_17;
    }
    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
    temp_3_9 = M2C_FIELD(M2C_FIELD(temp_3_8, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_8, s16 *, 0x60)), s32 *, 0x18);
    var_4_2 = 0;
    if (temp_3_9 & 0x8000) {
        goto block_14;
    }
    if (!(temp_3_9 & 0x4000)) {
        goto block_15;
    }
block_14:
    var_4_2 = 1;
block_15:
    if (var_4_2 != 0) {
        goto block_17;
    }
    temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_10, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_10, s16 *, 0x60));
    M2C_FIELD(temp_2_3, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x18) & 0xDFFFFFFF);
    temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(M2C_FIELD(temp_3_11, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_11, s16 *, 0x60)), s32 *, 0x1B8) = 0;
block_17:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D4410", func_001D48B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 1148/1148 seeds, cover 0.99; arm 24/24 states, cover 0.97 (drafted by LLM) */
extern "C" void func_00104D80__001D4A80(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00106CC4__001D4A80(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C8910__001D4A80(void *, s32) __asm__("func_001C8910");
extern "C" void func_002FCA18__001D4A80(void *, s32) __asm__("func_002FCA18");
extern "C" void func_002FFD00__001D4A80(void *, s32) __asm__("func_002FFD00");
extern "C" void func_00314594__001D4A80(void *, f32) __asm__("func_00314594");
extern "C" void func_003B239C__001D4A80(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001D4A80(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__001D4A80(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__001D4A80(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001D4A80(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058E6C8__001D4A80() __asm__("func_0058E6C8");
extern "C" u8 D_00631E00__001D4A80[] __asm__("D_00631E00");
extern "C" u8 D_00631E10__001D4A80[] __asm__("D_00631E10");
extern "C" f32 D_00631E1C__001D4A80 __asm__("D_00631E1C");
extern "C" f32 D_00631E20__001D4A80 __asm__("D_00631E20");

extern "C" void func_001D4A80(void *arg0, s32 arg1)
{
    u8 frame[0x90];
    u8 *self = (u8 *)arg0;
    u8 *vt;
    u8 *obj;
    u8 *src;
    u8 *name;
    u8 *tmp = frame;
    u8 *str = frame + 0x60;
    u8 *anim = frame + 0x70;
    s32 skip;
    s32 randomValue;
    f32 value;

    func_001C8910__001D4A80(self, arg1);

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    func_00104D80__001D4A80(obj, 1);

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)(obj + 0x00);
    src = ((u8 *(*)(void *))*(u32 *)(vt + 0x3A4))(obj + *(s16 *)(vt + 0x3A0));

    func_003B239C__001D4A80(tmp);

    *(s32 *)(tmp + 0x50) = 0;
    *(s32 *)(tmp + 0x54) = 0;
    *(u8 *)(tmp + 0x58) = 0;
    *(u8 *)(tmp + 0x59) = 0;
    *(u8 *)(tmp + 0x5A) = 0;
    *(u8 *)(tmp + 0x5B) = 0;

    *(s32 *)(tmp + 0x4C) = *(s32 *)(src + 0x4C);
    *(f32 *)(tmp + 0x20) = *(f32 *)(src + 0x20);
    *(f32 *)(tmp + 0x24) = *(f32 *)(src + 0x24);
    *(f32 *)(tmp + 0x28) = *(f32 *)(src + 0x28);
    *(f32 *)(tmp + 0x2C) = *(f32 *)(src + 0x2C);
    *(f32 *)(tmp + 0x30) = *(f32 *)(src + 0x30);
    *(f32 *)(tmp + 0x34) = *(f32 *)(src + 0x34);
    *(f32 *)(tmp + 0x38) = *(f32 *)(src + 0x38);
    *(f32 *)(tmp + 0x3C) = *(f32 *)(src + 0x3C);
    *(f32 *)(tmp + 0x40) = *(f32 *)(src + 0x40);
    *(s32 *)(tmp + 0x44) = *(s32 *)(src + 0x44);
    *(s32 *)(tmp + 0x48) = *(s32 *)(src + 0x48);
    *(s32 *)(tmp + 0x50) = *(s32 *)(src + 0x50);
    *(s32 *)(tmp + 0x54) = *(s32 *)(src + 0x54);

    if (*(u8 *)(src + 0x58) != *(u8 *)(tmp + 0x58))
        *(u8 *)(tmp + 0x58) = *(u8 *)(src + 0x58);
    if (*(u8 *)(src + 0x59) != *(u8 *)(tmp + 0x59))
        *(u8 *)(tmp + 0x59) = *(u8 *)(src + 0x59);
    if (*(u8 *)(src + 0x5A) != *(u8 *)(tmp + 0x5A))
        *(u8 *)(tmp + 0x5A) = *(u8 *)(src + 0x5A);
    if (*(u8 *)(src + 0x5B) != *(u8 *)(tmp + 0x5B))
        *(u8 *)(tmp + 0x5B) = *(u8 *)(src + 0x5B);

    if (src != tmp)
        func_003B23C4__001D4A80(tmp, src);

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x00);
    skip = ((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228));

    if (skip) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(obj + 0x00);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
        skip = *(s32 *)(obj + 0x0C) & 0x80000;
    }

    if (!skip) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));

        if (*(s32 *)(obj + 0x18) & 0x4000)
            name = D_00631E00__001D4A80;
        else
            name = D_00631E10__001D4A80;

        func_00457AB0__001D4A80(str, name, -1);

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        func_003B2608__001D4A80(anim, *(s32 *)(str + 0x00), 1);

        if (func_00106CC4__001D4A80(obj, anim, 9, 0x805, 0, 0, 0, 0, 1)) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            func_00314594__001D4A80(obj, 0.0f);
        }

        func_00457DD0__001D4A80(str, 2);
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));

    value = 0.0f;
    if (!(*(s32 *)(obj + 0x18) & 0x1000)) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));

        if (*(s32 *)(obj + 0x18) & 0x20000000) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            value = *(f32 *)(obj + 0x1B8);
        } else {
            randomValue = func_0058E6C8__001D4A80();
            value = (f32)randomValue * D_00631E1C__001D4A80;
            value = value - D_00631E20__001D4A80;
            value = value * *(f32 *)(self + 0x60);
            value = *(f32 *)(self + 0x5C) + value;
        }
    }

    *(f32 *)(self + 0x58) = value;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    *(s32 *)(obj + 0x18) &= ~0x1000;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    *(s32 *)(obj + 0x18) &= ~0x20000000;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    *(s32 *)(obj + 0x1B8) = 0;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x00);

    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228))) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(obj + 0x00);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
        *(s32 *)(obj + 0x0C) &= ~0x200;

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(obj + 0x00);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
        *(s32 *)(obj + 0x0C) &= ~0x400;

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(obj + 0x00);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
        func_002FCA18__001D4A80(obj, 0);

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(obj + 0x00);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));

        if (*(s32 *)(obj + 0x0C) & 4)
            *(u8 *)(self + 0x64) = 1;
        else
            *(u8 *)(self + 0x64) = 0;

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(obj + 0x00);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
        func_002FFD00__001D4A80(obj, 1);

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(obj + 0x00);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
        *(s32 *)(obj + 0x0C) |= 0x100;
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    *(s32 *)(obj + 0x18) |= 0x40000;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)(obj + 0x00);
    ((void (*)(void *))*(u32 *)(vt + 0x94))(obj + *(s16 *)(vt + 0x90));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D4410", func_001D4A80);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 82/82 seeds, cover 0.79 */
/* m2c --context */
extern "C" void func_001C895C__001D5014(void *, s32) __asm__("func_001C895C");
extern "C" void func_002FCA18__001D5014(void *, s32) __asm__("func_002FCA18");
extern "C" void func_002FFD00__001D5014(void *, s32) __asm__("func_002FFD00");
extern "C" void func_0030245C__001D5014(void *, s32) __asm__("func_0030245C");
extern "C" void func_001D5014(void *arg0, void *arg1) {
    M2C_UNK (*temp_5_6)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    s32 temp_3_11;
    void *(*temp_5_2)(void *, M2C_UNK);
    void *(*temp_5_4)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_10;
    void **temp_2_11;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_5;
    void **temp_2_6;
    void **temp_2_8;
    void **temp_2_9;
    void *temp_2_4;
    void *temp_2_7;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_5_5;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 9);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
    temp_3_4 = *temp_2_2;
    temp_5 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x22C);
    if (temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x228), temp_5) != 0) {
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
        temp_3_6 = *temp_2_3;
        temp_5_2 = M2C_FIELD(temp_3_6, void *(**)(void *, M2C_UNK), 0x234);
        temp_2_4 = temp_5_2((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x230), temp_5_2);
        if (M2C_FIELD(temp_2_4, s32 *, 0xC) & 0x80000) {
            temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_5 = M2C_FIELD(temp_3_7, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x60));
            temp_3_8 = *temp_2_5;
            temp_5_3 = M2C_FIELD(temp_3_8, s32 (**)(void *, M2C_UNK), 0x28C);
            if (temp_5_3((void *)temp_2_5 + M2C_FIELD(temp_3_8, s16 *, 0x288), temp_5_3) == 0) {
                temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
                temp_2_6 = M2C_FIELD(temp_3_9, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x68));
                temp_3_10 = *temp_2_6;
                temp_5_4 = M2C_FIELD(temp_3_10, void *(**)(void *, M2C_UNK), 0x234);
                temp_2_7 = temp_5_4((void *)temp_2_6 + M2C_FIELD(temp_3_10, s16 *, 0x230), temp_5_4);
                if ((M2C_FIELD(temp_2_7, s32 *, 0xC) & 0x80000) && ((arg1 == NULL) || ((temp_3_11 = M2C_FIELD(arg1, s32 *, 0x14), (temp_3_11 != 0x2E)) && (temp_3_11 != 0x27) && (temp_3_11 != 0x28) && (temp_3_11 != 0x2F) && (temp_3_11 != 0x2A) && (temp_3_11 != 0x37)))) {
                    func_0030245C__001D5014(temp_2_7, 0);
                }
            }
        }
        M2C_FIELD(temp_2_4, s32 *, 0xC) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0xC) & ~0x200 & ~0x400);
        func_002FCA18__001D5014(temp_2_4, 0);
        M2C_FIELD(temp_2_4, s32 *, 0xC) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0xC) & ~0x100);
        func_002FFD00__001D5014(temp_2_4, M2C_FIELD(arg0, s8 *, 0x64) != 0);
    }
    temp_3_12 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_8 = M2C_FIELD(temp_3_12, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_12, s16 *, 0x60));
    M2C_FIELD(temp_2_8, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_8, s32 *, 0x18) & 0xFFFBFFFF);
    temp_3_13 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_9 = M2C_FIELD(temp_3_13, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_13, s16 *, 0x60));
    M2C_FIELD(temp_2_9, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_9, s32 *, 0x18) & 0xFFFEFFFF);
    temp_3_14 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_10 = M2C_FIELD(temp_3_14, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_14, s16 *, 0x60));
    M2C_FIELD(temp_2_10, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_10, s32 *, 0x1C) & ~0x100);
    temp_5_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_11 = M2C_FIELD(temp_5_5, void **(**)(void *, void *), 0x64)((void *)arg0 + M2C_FIELD(temp_5_5, s16 *, 0x60), temp_5_5);
    temp_3_15 = *temp_2_11;
    temp_5_6 = M2C_FIELD(temp_3_15, M2C_UNK (**)(void *), 0x8C);
    temp_5_6((void *)temp_2_11 + M2C_FIELD(temp_3_15, s16 *, 0x88));
    func_001C895C__001D5014(arg0, (s32) arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D4410", func_001D5014);
#endif

extern "C" void func_001D5284(void) {
}

extern "C" s32 func_001C89B8__001D528C(void *, s64 *, s32, f32) __asm__("func_001C89B8");
extern "C" M2C_UNK func_003B2608__001D528C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00631E28__001D528C __asm__("D_00631E28");
extern "C" M2C_UNK D_00631E38__001D528C __asm__("D_00631E38");

extern "C" s32 func_001D528C(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;

    func_003B2608__001D528C(sp, &D_00631E28__001D528C, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, f32 *, 0x5C) = fparg0;
    goto block_16;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001D528C(sp, &D_00631E38__001D528C, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_14;
    }
    M2C_FIELD(arg0, f32 *, 0x60) = fparg0;
    goto block_16;
block_14:
    return func_001C89B8__001D528C(arg0, arg1, arg2, fparg0);
block_16:
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001D4410", D_00631E28);

INCLUDE_RODATA("asm/nonmatchings/cod/001D4410", D_00631E38);
