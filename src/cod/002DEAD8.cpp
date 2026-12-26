#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002DEAD8", func_002DEAD8);

#ifdef NON_MATCHING
/* equivalent: eq 698/698 seeds, cover 0.97; arm 24/24 states, cover 0.18 */
extern "C" void *func_00159BD0__002DF964(s32) __asm__("func_00159BD0");
extern "C" void func_00302924__002DF964(void *, s32) __asm__("func_00302924");
extern "C" void func_0030AD58__002DF964(void *) __asm__("func_0030AD58");
extern "C" void *func_0040FE04__002DF964(s32) __asm__("func_0040FE04");
extern "C" void *func_004101C4__002DF964(void *) __asm__("func_004101C4");
extern "C" void func_004141F0__002DF964(M2C_UNK *, f32 *, f32) __asm__("func_004141F0");
extern "C" s32 D_005E0FAC__002DF964 __asm__("D_005E0FAC");
extern "C" s32 D_005E0FB0__002DF964 __asm__("D_005E0FB0");
extern "C" f32 D_00683EB4__002DF964 __asm__("D_00683EB4");
extern "C" f32 D_00683EB8__002DF964 __asm__("D_00683EB8");

extern "C" s32 func_002DF964(s32 arg0, void *arg1, f32 fparg0) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    M2C_UNK &sp20 = *(M2C_UNK *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    M2C_UNK &sp28 = *(M2C_UNK *)(_sm2f + 0x28);
    f32 &sp2C = *(f32 *)(_sm2f + 0x2C);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 var_acc;
    f32 var_f0;
    f32 var_f1;
    f32 var_f2;
    f32 var_f3;
    f32 var_f4;
    s32 var_2;
    u16 temp_3;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_4;

    if (arg1 == NULL) {
        goto block_38;
    }
    temp_3 = M2C_FIELD(arg1, u16 *, 0x5E);
    var_2 = 0;
    if (temp_3 & 1) {
        goto block_39;
    }
    if ((temp_3 >> 3) & 1) {
        goto block_4;
    }
    goto block_6;
block_4:
block_5:
    var_2 = 1;
    goto block_39;
block_6:
    var_2 = 0;
    if (!(M2C_FIELD(arg1, f32 *, 0x4C) <= (M2C_FIELD(arg1, f32 *, 0x58) + fparg0))) {
        goto block_39;
    }
    temp_4 = M2C_FIELD(arg1, void **, 0x3C);
    if (temp_4 != NULL) {
        goto block_9;
    }
    goto block_22;
block_9:
    temp_2 = func_0040FE04__002DF964(temp_4 + 4);
    if (temp_2 == NULL) {
        goto block_38;
    }
    var_2 = 0;
    if (!(M2C_FIELD(M2C_FIELD(arg1, void **, 0x3C), f32 *, 0x18) > 1.0f)) {
        goto block_39;
    }
    temp_16 = func_00159BD0__002DF964(arg0);
    if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
        goto block_14;
    }
    func_0030AD58__002DF964(temp_2);
block_14:
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    temp_2_3 = temp_2_2 + 0x30;
    temp_f6 = M2C_FIELD(temp_16, f32 *, 8) - M2C_FIELD(temp_2_3, f32 *, 8);
    temp_f2 = M2C_FIELD(temp_16, f32 *, 0) - M2C_FIELD(temp_2_2, f32 *, 0x30);
    temp_f3 = M2C_FIELD(temp_16, f32 *, 4) - M2C_FIELD(temp_2_3, f32 *, 4);
    sp8 = temp_f6;
    sp0 = temp_f2;
    temp_f0 = sqrtf((temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f6 * temp_f6));
    sp4 = temp_f3;
    if (!(temp_f0 > 0.0001f)) {
        goto block_16;
    }
    temp_f0_2 = 1.0f / temp_f0;
    sp8 = temp_f6 * temp_f0_2;
    sp0 = temp_f2 * temp_f0_2;
    sp4 = temp_f3 * temp_f0_2;
    goto block_17;
block_16:
    temp_2_4 = M2C_FIELD(arg1, void **, 0x3C);
    sp0 = M2C_FIELD(temp_2_4, f32 *, 0x1C);
    temp_2_5 = temp_2_4 + 0x1C;
    sp4 = M2C_FIELD(temp_2_5, f32 *, 4);
    sp8 = M2C_FIELD(temp_2_5, f32 *, 8);
block_17:
    if (D_005E0FAC__002DF964 != 0) {
        goto block_19;
    }
    func_004141F0__002DF964(&sp20, &sp24, 1.0471976f);
    D_005E0FAC__002DF964 = 1;
    D_00683EB4__002DF964 = sp24;
block_19:
    temp_3_2 = M2C_FIELD(arg1, void **, 0x3C);
    var_2 = 1;
    var_f3 = sp4;
    var_acc = sp0 * M2C_FIELD(temp_3_2, f32 *, 0x1C);
    temp_3_3 = temp_3_2 + 0x1C;
    var_f0 = sp8;
    var_f4 = M2C_FIELD(temp_3_3, f32 *, 8);
    var_f1 = M2C_FIELD(temp_3_3, f32 *, 4);
    var_f2 = D_00683EB4__002DF964;
block_20:
    if (var_f2 <= (var_acc + (var_f3 * var_f1) + (var_f0 * var_f4))) {
        goto block_40;
    }
    return 0;
block_22:
    if (M2C_FIELD(arg1, s32 *, 0x40) == 0) {
        goto block_5;
    }
    temp_2_6 = func_004101C4__002DF964(arg1 + 0x40);
    var_2 = 0;
    if (temp_2_6 == NULL) {
        goto block_39;
    }
    temp_3_4 = M2C_FIELD(temp_2_6, void **, 0);
    if (M2C_FIELD(temp_3_4, s32 (**)(void *), 0x22C)((void *)temp_2_6 + M2C_FIELD(temp_3_4, s16 *, 0x228)) == 0) {
        goto block_38;
    }
    temp_3_5 = M2C_FIELD(temp_2_6, void **, 0);
    func_00302924__002DF964(sp, M2C_FIELD(temp_3_5, s32 (**)(void *), 0x234)((void *)temp_2_6 + M2C_FIELD(temp_3_5, s16 *, 0x230)));
    if (!(((sp0 * sp0) + (sp4 * sp4) + (sp8 * sp8)) > 1.0f)) {
        goto block_38;
    }
    temp_16_2 = func_00159BD0__002DF964(arg0);
    if (!(M2C_FIELD(temp_2_6, s32 *, 8) & 0x10000000)) {
        goto block_28;
    }
    func_0030AD58__002DF964(temp_2_6);
block_28:
    temp_2_7 = M2C_FIELD(temp_2_6, void **, 0x30);
    temp_2_8 = temp_2_7 + 0x30;
    temp_f6_2 = M2C_FIELD(temp_16_2, f32 *, 8) - M2C_FIELD(temp_2_8, f32 *, 8);
    temp_f2_2 = M2C_FIELD(temp_16_2, f32 *, 0) - M2C_FIELD(temp_2_7, f32 *, 0x30);
    temp_f3_2 = M2C_FIELD(temp_16_2, f32 *, 4) - M2C_FIELD(temp_2_8, f32 *, 4);
    sp18 = temp_f6_2;
    sp10 = temp_f2_2;
    temp_f0_3 = sqrtf((temp_f2_2 * temp_f2_2) + (temp_f3_2 * temp_f3_2) + (temp_f6_2 * temp_f6_2));
    sp14 = temp_f3_2;
    if (!(temp_f0_3 > 0.0001f)) {
        goto block_30;
    }
    temp_f0_4 = 1.0f / temp_f0_3;
    sp18 = temp_f6_2 * temp_f0_4;
    sp10 = temp_f2_2 * temp_f0_4;
    sp14 = temp_f3_2 * temp_f0_4;
    goto block_33;
block_30:
    if (!(M2C_FIELD(temp_2_6, s32 *, 8) & 0x10000000)) {
        goto block_32;
    }
    func_0030AD58__002DF964(temp_2_6);
block_32:
    temp_2_9 = M2C_FIELD(temp_2_6, void **, 0x30);
    sp10 = M2C_FIELD(temp_2_9, f32 *, 0x20);
    temp_2_10 = temp_2_9 + 0x20;
    sp14 = M2C_FIELD(temp_2_10, f32 *, 4);
    sp18 = M2C_FIELD(temp_2_10, f32 *, 8);
block_33:
    if (D_005E0FB0__002DF964 != 0) {
        goto block_35;
    }
    func_004141F0__002DF964(&sp28, &sp2C, 1.0471976f);
    D_005E0FB0__002DF964 = 1;
    D_00683EB8__002DF964 = sp2C;
block_35:
    if (!(M2C_FIELD(temp_2_6, s32 *, 8) & 0x10000000)) {
        goto block_37;
    }
    func_0030AD58__002DF964(temp_2_6);
block_37:
    temp_3_6 = M2C_FIELD(temp_2_6, void **, 0x30);
    var_2 = 1;
    var_f3 = sp14;
    var_acc = sp10 * M2C_FIELD(temp_3_6, f32 *, 0x20);
    temp_3_7 = temp_3_6 + 0x20;
    var_f0 = sp18;
    var_f4 = M2C_FIELD(temp_3_7, f32 *, 8);
    var_f1 = M2C_FIELD(temp_3_7, f32 *, 4);
    var_f2 = D_00683EB8__002DF964;
    goto block_20;
block_38:
    var_2 = 0;
block_39:
block_40:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002DEAD8", func_002DF964);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 337/337 seeds, cover 0.99; arm 24/24 states, cover 0.38 (drafted by LLM) */
extern "C" void func_004141F0__002DFD78(f32 *, f32 *, f32) __asm__("func_004141F0");
extern "C" void *func_0040FCB8__002DFD78(void *) __asm__("func_0040FCB8");
extern "C" void func_0030AD58__002DFD78(void *) __asm__("func_0030AD58");
extern "C" f32 *func_00159BD0__002DFD78(void *) __asm__("func_00159BD0");
extern "C" f32 *func_00159CD4__002DFD78(void *) __asm__("func_00159CD4");
extern "C" s32 func_002DF964__002DFD78(void *, void *, f32) __asm__("func_002DF964");
extern "C" f32 D_0064508C__002DFD78 __asm__("D_0064508C");
extern "C" f32 D_00645090__002DFD78 __asm__("D_00645090");
extern "C" f32 D_00645094__002DFD78 __asm__("D_00645094");
extern "C" u8 D_005E20C0__002DFD78[] __asm__("D_005E20C0");

extern "C" s32 func_002DFD78(void *arg0, s32 arg1)
{
    u8 *obj = (u8 *)arg0;
    u8 *best = 0;
    f32 bestDist = D_0064508C__002DFD78;
    f32 out[2];
    f32 limit;
    u8 *cur;
    u8 *end;

    func_004141F0__002DFD78(&out[0], &out[1], *(f32 *)(obj + 0x6EC));
    limit = out[1];

    cur = *(u8 **)(*(u8 **)(*(u8 **)D_005E20C0__002DFD78 + 0x14) + 0x8);
    end = 0;

    if (cur != 0) {
        do {
            s32 match = 0;
            if (*(s32 *)(cur + 0x38) != 0 && *(s32 *)(cur + 0x3C) == 0) {
                match = *(s32 *)(cur + 0x40) == 0;
            }
            if (match) {
                u8 *ent = (u8 *)func_0040FCB8__002DFD78(cur + 0x38);
                if (ent != 0 &&
                    (arg1 == 0 ||
                     ((s32 (*)(void *))*(u32 *)(*(u8 **)ent + 0x20C))(ent + *(s16 *)(*(u8 **)ent + 0x208)) != 0)) {
                    u8 *target;
                    f32 *pos;
                    f32 *tpos;
                    f32 dx;
                    f32 dy;
                    f32 dz;
                    f32 dist;
                    f32 dir[3];

                    if (*(u32 *)(ent + 0x8) & 0x10000000) {
                        func_0030AD58__002DFD78(ent);
                    }
                    target = *(u8 **)(ent + 0x30);
                    pos = func_00159BD0__002DFD78(obj);
                    tpos = (f32 *)(target + 0x30);
                    dx = tpos[0] - pos[0];
                    dz = tpos[2] - pos[2];
                    dy = tpos[1] - pos[1];
                    dist = EE_SQRT(dx * dx + dy * dy + dz * dz);
                    dir[2] = dz;
                    dir[0] = dx;
                    dir[1] = dy;
                    if (D_00645090__002DFD78 < dist) {
                        f32 inv = EE_DIV(D_00645094__002DFD78, dist);
                        dir[2] = dz * inv;
                        dir[0] = dx * inv;
                        dir[1] = dy * inv;
                    } else {
                        f32 *d = func_00159CD4__002DFD78(obj);
                        dir[0] = d[0];
                        dir[1] = d[1];
                        dir[2] = d[2];
                    }
                    if (dist < bestDist || (((*(u16 *)(cur + 0x5E) >> 2) & 1) && best == 0)) {
                        f32 *fwd = func_00159CD4__002DFD78(obj);
                        f32 dot = dir[0] * fwd[0] + dir[1] * fwd[1] + dir[2] * fwd[2];
                        if (limit <= dot || ((*(u16 *)(cur + 0x5E) >> 2) & 1)) {
                            if (func_002DF964__002DFD78(obj, cur, 0.0f) != 0) {
                                bestDist = dist;
                                best = cur;
                            }
                        }
                    }
                }
            }
            if (cur != 0) {
                cur = *(u8 **)(cur + 0x20);
            }
        } while (cur != end);
    }
    return (s32)best;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002DEAD8", func_002DFD78);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002DEAD8", func_002E002C);

/* m2c --context */
extern "C" void func_002E0894(void *arg0) {
    s64 sp[2];
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *, void *, s32), 0x24)(sp, arg0 + M2C_FIELD(temp_2, s16 *, 0x20), M2C_FIELD(arg0, s32 *, 0x5BC));
    M2C_FIELD(arg0, s32 *, 0x5BC) = 0;
    M2C_FIELD((M2C_FIELD(arg0, void **, 0x10)), void (**)(void *, void *, s32), 0x24)(sp, arg0 + M2C_FIELD((M2C_FIELD(arg0, void **, 0x10)), s16 *, 0x20), M2C_FIELD(arg0, s32 *, 0x5C0));
    M2C_FIELD(arg0, s32 *, 0x5C0) = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/002DEAD8", D_006450D8);
