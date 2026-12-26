#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 573/573 seeds, cover 0.99; arm 24/24 states, cover 0.59 (drafted by LLM) */
extern "C" s32 func_00106CC4__001DA5FC(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_00159BD0__001DA5FC(void *) __asm__("func_00159BD0");
extern "C" f32 func_001C88E0__001DA5FC(void *, f32) __asm__("func_001C88E0");
extern "C" s32 func_00302E54__001DA5FC(void *) __asm__("func_00302E54");
extern "C" void func_003B2608__001DA5FC(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 D_00631928__001DA5FC[] __asm__("D_00631928");
extern "C" u8 D_00631CC0__001DA5FC[] __asm__("D_00631CC0");
extern "C" u8 D_00632148__001DA5FC[] __asm__("D_00632148");

extern "C" f32 func_001DA5FC(u8 *self, f32 arg1)
{
    u8 buf[0x20];
    u8 *vt;
    u8 *obj;
    u8 *ovt;
    void *res;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
    ovt = *(u8 **)obj;
    res = ((void *(*)(void *))*(u32 *)(ovt + 0x234))(obj + *(s16 *)(ovt + 0x230));

    if (func_00302E54__001DA5FC(res) != 0) {
        *(s8 *)(self + 0x65) = 1;
        if (*(s8 *)(self + 0x66) == 0) {
            u8 *target;
            u8 *name;

            vt = *(u8 **)(self + 0x10);
            target = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            ovt = *(u8 **)obj;
            if (((s32 (*)(void *))*(u32 *)(ovt + 0x84))(obj + *(s16 *)(ovt + 0x80)) != 0) {
                name = D_00632148__001DA5FC;
            } else {
                name = D_00631928__001DA5FC;
            }
            func_003B2608__001DA5FC(buf, name, 1);
            if (func_00106CC4__001DA5FC(target, buf, 9, 0x801, 0, 0, 0, 0, 1) != 0) {
                *(s8 *)(self + 0x66) = 1;
            } else {
                *(s8 *)(self + 0x66) = 0;
            }

            if (*(s8 *)(self + 0x66) == 0) {
                vt = *(u8 **)(self + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
                ovt = *(u8 **)obj;
                if (((s32 (*)(void *))*(u32 *)(ovt + 0x84))(obj + *(s16 *)(ovt + 0x80)) == 0) {
                    vt = *(u8 **)(self + 0x10);
                    target = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
                    func_003B2608__001DA5FC(buf, D_00631CC0__001DA5FC, 1);
                    if (func_00106CC4__001DA5FC(target, buf, 9, 0x801, 0, 0, 0, 0, 1) != 0) {
                        *(s8 *)(self + 0x66) = 1;
                    } else {
                        *(s8 *)(self + 0x66) = 0;
                    }
                }
            }
        }

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        ovt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(ovt + 0x84))(obj + *(s16 *)(ovt + 0x80)) == 0) {
            u8 *p;

            vt = *(u8 **)(self + 0x10);
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            *(u32 *)(p + 0x18) &= 0xFFFF7FFF;
            vt = *(u8 **)(self + 0x10);
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            *(u32 *)(p + 0x18) |= 0x4000;
            vt = *(u8 **)(self + 0x10);
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            *(u32 *)(p + 0x18) &= 0xFFFEFFFF;
            vt = *(u8 **)(self + 0x10);
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            *(u32 *)(p + 0x1C) &= ~0x100;
        }
        *(s32 *)(self + 0x58) = 0;
        *(f32 *)(self + 0x5C) = *(f32 *)((u8 *)func_00159BD0__001DA5FC(self) + 4);
    } else {
        *(s8 *)(self + 0x66) = 0;
    }

    if (*(s8 *)(self + 0x65) != 0) {
        if (*(s8 *)(self + 0x66) == 0) {
            *(s8 *)(self + 0x64) = 0;
        } else {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            ovt = *(u8 **)obj;
            if (((s32 (*)(void *, s32))*(u32 *)(ovt + 0x46C))(obj + *(s16 *)(ovt + 0x468), 9) != 0) {
                *(s8 *)(self + 0x64) = 0;
            }
        }
    }

    return func_001C88E0__001DA5FC(self, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DA5FC", func_001DA5FC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001DA5FC", func_001DA8E8);

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 0.79 */
extern "C" void func_001DAB80(void *arg0) {
    M2C_UNK (*temp_5)(void *);
    M2C_UNK32 var_f0;
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_4)(void *, M2C_UNK);
    void *(*temp_5_3)(void *, M2C_UNK);
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_5 = M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0xBC);
    temp_5((void *)arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), s32 *, 0x1C) & 0x02000000)) {
        goto block_2;
    }
    M2C_FIELD(arg0, M2C_UNK32 *, 0x4C) = 0;
    return;
block_2:
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
    temp_3_3 = *temp_2_2;
    temp_5_2 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x22C);
    if (temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x228), temp_5_2) != 0) {
        goto block_5;
    }
    goto block_10;
block_5:
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
    temp_3_5 = *temp_2_3;
    temp_5_3 = M2C_FIELD(temp_3_5, void *(**)(void *, M2C_UNK), 0x234);
    if (M2C_FIELD(temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_5, s16 *, 0x230), temp_5_3), s32 *, 0xC) & 0x80000) {
        goto block_8;
    }
    goto block_10;
block_8:
    M2C_FIELD(arg0, M2C_UNK32 *, 0x4C) = 0;
    return;
block_10:
    if (M2C_FIELD(arg0, f32 *, 0x60) < M2C_FIELD(arg0, f32 *, 0x58)) {
        goto block_12;
    }
    var_f0 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x64) == 0) {
        goto block_16;
    }
block_12:
    if (M2C_FIELD(arg0, s8 *, 0x65) == 0) {
        goto block_15;
    }
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_6, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68));
    temp_3_7 = *temp_2_4;
    temp_5_4 = M2C_FIELD(temp_3_7, s32 (**)(void *, M2C_UNK), 0x84);
    var_f0 = 0x447A2000;
    if (temp_5_4((void *)temp_2_4 + M2C_FIELD(temp_3_7, s16 *, 0x80), temp_5_4) == 0) {
        goto block_16;
    }
block_15:
    var_f0 = 0x4479C666;
block_16:
    M2C_FIELD(arg0, M2C_UNK32 *, 0x4C) = var_f0;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DA5FC", func_001DAB80);
#endif
