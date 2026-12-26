#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_00191810__0018DB80(void *, s32) __asm__("func_00191810");
extern "C" void func_003B2608__0018DB80(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__0018DB80(s32, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_003B239C__0018DB80(void *) __asm__("func_003B239C");
extern "C" s32 func_001094C8__0018DB80(s32, void *) __asm__("func_001094C8");
extern "C" void func_0030AD58__0018DB80(void *) __asm__("func_0030AD58");
extern "C" void func_0012CC84__0018DB80(void *, s32) __asm__("func_0012CC84");
extern "C" void func_0018BD78__0018DB80(void *) __asm__("func_0018BD78");
extern "C" s32 func_0040FD8C__0018DB80(void *) __asm__("func_0040FD8C");
extern "C" void func_00457AB0__0018DB80(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457E14__0018DB80(void *, void *) __asm__("func_00457E14");
extern "C" void func_00457DD0__0018DB80(void *, s32) __asm__("func_00457DD0");
extern "C" u8 D_00629BA8__0018DB80[] __asm__("D_00629BA8");
extern "C" u8 D_0062B758__0018DB80[] __asm__("D_0062B758");
extern "C" u8 D_005E2710__0018DB80[] __asm__("D_005E2710");
extern "C" u8 D_0062B760__0018DB80[] __asm__("D_0062B760");
extern "C" u8 D_0062B764__0018DB80[] __asm__("D_0062B764");
extern "C" u8 D_006817A8__0018DB80[] __asm__("D_006817A8");
extern "C" u8 D_005DF9B0__0018DB80[] __asm__("D_005DF9B0");
extern "C" u8 D_0062B100__0018DB80[] __asm__("D_0062B100");
extern "C" u8 D_0062B108__0018DB80[] __asm__("D_0062B108");

extern "C" void func_0018DB80(void *arg0, s32 arg1)
{
    u8 *self = (u8 *)arg0;
    u8 *vt;
    union {
        u8 b[0x20];
        f32 f[8];
        s64 d[4];
    } buf;
    s32 id;
    s32 res;
    u8 *obj;
    u8 *ret;

    func_00191810__0018DB80(self, arg1);
    *(s32 *)(self + 0xB4) = 0;
    *(s32 *)(self + 0xB8) = 0;
    *(s32 *)(self + 0xD0) = 0x40001;
    *(s32 *)(self + 0xBC) = 0;
    *(s32 *)(self + 0xC0) = 0;

    vt = *(u8 **)(self + 0x10);
    id = ((s32 (*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    func_003B2608__0018DB80(buf.b, D_00629BA8__0018DB80, 1);
    func_00106CC4__0018DB80(id, buf.b, 0, 0x805, 0, 0, 0, 0, 1);

    vt = *(u8 **)(self + 0x10);
    id = ((s32 (*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    func_003B239C__0018DB80(buf.b);
    func_003B2608__0018DB80(buf.b, D_0062B758__0018DB80, 0x2F);
    res = func_001094C8__0018DB80(id, buf.b);
    *(s32 *)(self + 0xD4) = res;

    if (res != 0) {
        u8 *cam = *(u8 **)(*(u8 **)D_005E2710__0018DB80 + 0x1C8);
        u8 *p;
        u8 *dst;
        f32 half;
        f32 ten;
        f32 x;
        f32 y;
        f32 z;

        if (*(u32 *)(cam + 8) & 0x10000000) {
            func_0030AD58__0018DB80(cam);
        }
        p = *(u8 **)(cam + 0x30);
        half = *(f32 *)D_0062B760__0018DB80;
        obj = *(u8 **)(self + 0xD4);
        ten = *(f32 *)D_0062B764__0018DB80;
        x = *(f32 *)D_006817A8__0018DB80 * half;
        z = *(f32 *)(D_006817A8__0018DB80 + 8) * half;
        y = *(f32 *)(D_006817A8__0018DB80 + 4) * half;
        dst = obj + 0x38;
        buf.f[4] = x;
        buf.f[6] = z;
        buf.f[5] = y;
        {
            f32 pz = *(f32 *)(p + 0x38);
            f32 py = *(f32 *)(p + 0x34);
            f32 px = *(f32 *)(p + 0x30);
            pz = pz + z;
            px = px + x;
            py = py + y;
            buf.f[2] = pz;
            buf.f[0] = px;
            buf.f[1] = py;
            *(f32 *)(obj + 0x38) = px;
        }
        *(f32 *)(dst + 4) = buf.f[1];
        *(f32 *)(dst + 8) = buf.f[2];
        *(f32 *)(*(u8 **)(self + 0xD4) + 0x7C) = ten;
        func_0012CC84__0018DB80(*(u8 **)(self + 0xD4), 1);
    }

    vt = *(u8 **)(self + 0x10);
    ret = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    *(s32 *)(ret + 0x18) |= 0x20000;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    res = ((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228));

    if (res != 0) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        ret = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
        *(s32 *)(ret + 0xC) |= 0x100;
    } else {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(obj + *(s16 *)(vt + 0x3E0), 0, 1);
    }

    func_0018BD78__0018DB80(self);
    if (func_0040FD8C__0018DB80(self + 0xAC) == 0) {
        u8 *target;
        u8 *name;

        vt = *(u8 **)(self + 0x10);
        ret = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        target = *(u8 **)(ret + 0x44);
        if (*(s32 *)D_005DF9B0__0018DB80 != 0) {
            name = D_0062B100__0018DB80;
        } else {
            name = D_0062B108__0018DB80;
        }
        func_00457AB0__0018DB80(buf.b, name, -1);
        func_00457E14__0018DB80(target + 0x14, buf.b);
        func_00457DD0__0018DB80(buf.b, 2);
        *(s32 *)D_005DF9B0__0018DB80 ^= 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018DB80", func_0018DB80);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 52/52 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_0012CC84__0018DE8C(void *, s32) __asm__("func_0012CC84");
extern "C" void func_0018C938__0018DE8C(void *, s32, s32) __asm__("func_0018C938");
extern "C" void func_00191854__0018DE8C(void *, s32) __asm__("func_00191854");
extern "C" M2C_UNK func_0058BAD8__0018DE8C(s32 *, void *, s32) __asm__("func_0058BAD8");
extern "C" void *D_005DF9C8__0018DE8C __asm__("D_005DF9C8");

extern "C" void func_0018DE8C(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    M2C_UNK (*temp_6_3)(void *, M2C_UNK);
    M2C_UNK (*temp_6_4)(void *, M2C_UNK);
    s32 *var_4;
    s32 temp_6;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_4;
    void *temp_5;

    var_4 = M2C_FIELD(D_005DF9C8__0018DE8C, s32 **, 0);
    if ((s32) (var_4) != (s32) (M2C_FIELD(D_005DF9C8__0018DE8C, s32 *, 4))) {
loop_1:
        if ((s32) (*var_4) == (s32) (arg0)) {
            temp_16 = D_005DF9C8__0018DE8C;
            temp_6 = M2C_FIELD(temp_16, s32 *, 4);
            temp_5 = var_4 + 1;
            if ((s32) (temp_5) != (s32) (temp_6)) {
                if ((s32) (temp_6) != (s32) (temp_5)) {
                    func_0058BAD8__0018DE8C(var_4, temp_5,(s32) (temp_6) - (s32) (temp_5));
                }
            }
            M2C_FIELD(temp_16, s32 *, 4) = (s32) (M2C_FIELD(temp_16, s32 *, 4) - 4);
            func_0018C938__0018DE8C(arg0, 0x40001, 1);
        } else {
            var_4 += 1;
            if ((s32) (var_4) != (s32) (M2C_FIELD(D_005DF9C8__0018DE8C, s32 *, 4))) {
                goto loop_1;
            }
        }
    }
    temp_4 = M2C_FIELD(arg0, void **, 0xD4);
    if (temp_4 != NULL) {
        func_0012CC84__0018DE8C(temp_4, 0);
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) & 0xFFFDFFFF);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
    temp_3_3 = *temp_2_2;
    temp_6_2 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6_2((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x470), 9);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
    temp_3_5 = *temp_2_3;
    temp_6_3 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6_3((void *)temp_2_3 + M2C_FIELD(temp_3_5, s16 *, 0x470), 5);
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(M2C_FIELD(temp_3_6, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68)), s32 *, 8) & 0x40000)) {
        temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_4 = M2C_FIELD(temp_3_7, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x68));
        temp_3_8 = *temp_2_4;
        temp_6_4 = M2C_FIELD(temp_3_8, M2C_UNK (**)(void *, M2C_UNK), 0x474);
        temp_6_4((void *)temp_2_4 + M2C_FIELD(temp_3_8, s16 *, 0x470), 0);
    }
    func_00191854__0018DE8C(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018DB80", func_0018DE8C);
#endif

extern "C" void func_0018E034(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/0018DB80", D_0062B768);
