#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_001DDC90(...);
extern "C" int D_005E1CB8__001DDC90 __asm__("D_005E1CB8");
extern "C" u32 D_006322B8__001DDC90 __asm__("D_006322B8");
extern "C" float D_006322BC__001DDC90 __asm__("D_006322BC");
extern "C" float D_006322C0__001DDC90 __asm__("D_006322C0");
extern "C" u8 D_00635C98__001DDC90 __asm__("D_00635C98");
extern "C" s32 D_006820A0__001DDC90 __asm__("D_006820A0");
extern "C" s32 func_001C87AC__001DDC90(void *, s32, s32) __asm__("func_001C87AC");
extern "C" void func_003B23C4__001DDC90(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__001DDC90(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0058E6C8__001DDC90() __asm__("func_0058E6C8");

extern "C" u8 D_00630770__001DDC90 __asm__("D_00630770");
extern "C" s32 * func_001DDC90(void *param_1,s32 param_2,s32 param_3) {
  bool bVar1;
  int iVar2;
  s32 *puVar3;
  
  puVar3 = (s32 *)((int)param_1 + 0x58);
  func_001C87AC__001DDC90(param_1,param_2,param_3);
  *(u8 **)((int)param_1 + 0x10) = &D_00635C98__001DDC90;
  func_003B2608__001DDC90(puVar3,((s32)&D_00630770__001DDC90),0x2c);
  *(u8 *)((int)param_1 + 0x7c) = 0;
  *(u32 *)((int)param_1 + 0x78) = 0;
  bVar1 = D_005E1CB8__001DDC90 == 0;
  *(u32 *)((int)param_1 + 0x84) = 0;
  if (bVar1) {
    *(u32 *)((int)param_1 + 0x78) = 0;
    *(u32 *)((int)param_1 + 0x80) = D_006322B8__001DDC90;
    if (puVar3 != &D_006820A0__001DDC90) {
      func_003B23C4__001DDC90(puVar3,&D_006820A0__001DDC90);
    }
    iVar2 = func_0058E6C8__001DDC90();
    *(u8 *)((int)param_1 + 0x7c) = 0;
    *(float *)((int)param_1 + 0x84) = (float)iVar2 * D_006322BC__001DDC90 + D_006322C0__001DDC90;
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DDC90);
#endif

extern "C" M2C_UNK func_001C8888__001DDD5C(void *, s32) __asm__("func_001C8888");
extern "C" M2C_UNK D_00635C98__001DDD5C __asm__("D_00635C98");

extern "C" void func_001DDD5C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635C98__001DDD5C;
    func_001C8888__001DDD5C(arg0, arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 643/643 seeds, cover 0.96; arm 24/24 states, cover 0.60 (drafted by LLM) */
extern "C" s32 func_001037B4__001DDD84(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void func_00109660__001DDD84(void *, void *, s32) __asm__("func_00109660");
extern "C" void func_001096AC__001DDD84(void *) __asm__("func_001096AC");
extern "C" u8 *func_00159BD0__001DDD84(void *) __asm__("func_00159BD0");
extern "C" f32 func_001C88E0__001DDD84(void *, f32) __asm__("func_001C88E0");
extern "C" s32 func_00302E54__001DDD84(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__001DDD84(void *) __asm__("func_0030AD58");
extern "C" s32 func_003108AC__001DDD84(void *) __asm__("func_003108AC");
extern "C" u8 *func_0040FD8C__001DDD84(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00439C14__001DDD84(void *, void *, s32, s32, void *, void *, void *, void *, s32) __asm__("func_00439C14");
extern "C" f32 D_006322C4__001DDD84 __asm__("D_006322C4");
extern "C" f32 D_006322C8__001DDD84 __asm__("D_006322C8");
extern "C" f32 D_006322CC__001DDD84 __asm__("D_006322CC");
extern "C" f32 D_006322D0__001DDD84 __asm__("D_006322D0");
extern "C" f32 D_006322D4__001DDD84 __asm__("D_006322D4");
extern "C" f32 D_006322D8__001DDD84 __asm__("D_006322D8");
extern "C" f32 D_00681F40__001DDD84[] __asm__("D_00681F40");

extern "C" f32 func_001DDD84(void *arg0, f32 arg1)
{
    f32 frame[24];
    u8 *self = (u8 *)arg0;
    u8 *obj = 0;
    u8 *vt;
    u8 *p;
    u8 *q;
    u8 *pos;
    s32 result;
    s32 mode;
    f32 x;
    f32 y;
    f32 z;
    f32 dist;
    f32 radius;
    f32 scale;

    if (*(s32 *)(self + 0x78) != 0) {
        obj = func_0040FD8C__001DDD84(self + 0x78);
    }

    if (obj != 0) {
        if (*(s32 *)(obj + 0x08) & 0x10000000) {
            func_0030AD58__001DDD84(obj);
        }

        pos = *(u8 **)(obj + 0x30) + 0x30;
        vt = *(u8 **)(self + 0x10);
        frame[4] = *(f32 *)(pos + 0x00);
        frame[5] = *(f32 *)(pos + 0x04);
        frame[6] = *(f32 *)(pos + 0x08);

        p = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
            (self + *(s16 *)(vt + 0x60));

        if (*(s32 *)(p + 0x44) != 0) {
            vt = *(u8 **)(self + 0x10);
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
                (self + *(s16 *)(vt + 0x60));
            q = *(u8 **)(p + 0x44);
            vt = *(u8 **)(q + 0x150);
            result = ((s32 (*)(void *))*(u32 *)(vt + 0x2D4))
                (q + *(s16 *)(vt + 0x2D0));

            if (result == 1) {
                vt = *(u8 **)(obj + 0x00);
                result = ((s32 (*)(void *))*(u32 *)(vt + 0x22C))
                    (obj + *(s16 *)(vt + 0x228));

                if (result != 0) {
                    vt = *(u8 **)(obj + 0x00);
                    p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
                        (obj + *(s16 *)(vt + 0x230));
                    result = func_00302E54__001DDD84(p);
                }

                if (result == 0) {
                    if (*(s32 *)(obj + 0x08) & 0x10000000) {
                        func_0030AD58__001DDD84(obj);
                    }

                    scale = D_006322C4__001DDD84;
                    x = D_00681F40__001DDD84[0] * scale;
                    z = D_00681F40__001DDD84[2] * scale;
                    y = D_00681F40__001DDD84[1] * scale;
                    pos = *(u8 **)(obj + 0x30) + 0x30;
                    frame[20] = x;
                    frame[22] = z;
                    frame[21] = y;
                    frame[16] = *(f32 *)(pos + 0x00) - x;
                    frame[18] = *(f32 *)(pos + 0x08) - z;
                    frame[17] = *(f32 *)(pos + 0x04) - y;

                    if (*(s32 *)(obj + 0x08) & 0x10000000) {
                        func_0030AD58__001DDD84(obj);
                    }

                    pos = *(u8 **)(obj + 0x30) + 0x30;
                    result = func_003108AC__001DDD84(obj);
                    func_00439C14__001DDD84(pos, frame + 16, result, 0x4003,
                                  frame + 8, frame + 12, 0, 0, 0);

                    frame[20] = frame[8] + frame[12];
                    frame[21] = frame[9] + frame[13];
                    frame[22] = frame[10] + frame[14];
                }
            }
        }

        pos = func_00159BD0__001DDD84(self);
        z = frame[6] - *(f32 *)(pos + 0x08);
        x = frame[4] - *(f32 *)(pos + 0x00);
        y = frame[5] - *(f32 *)(pos + 0x04);
        vt = *(u8 **)(self + 0x10);
        frame[10] = z;
        frame[8] = x;
        frame[9] = y;
        dist = x * x + z * z;

        p = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
            (self + *(s16 *)(vt + 0x60));
        vt = *(u8 **)(p + 0x00);
        q = ((u8 *(*)(void *))*(u32 *)(vt + 0x374))
            (p + *(s16 *)(vt + 0x370));
        vt = *(u8 **)(q + 0x7C);
        result = ((s32 (*)(void *, void *, s32, f32))*(u32 *)(vt + 0x5C))
            (q + *(s16 *)(vt + 0x58), frame + 4, 0, D_006322C8__001DDD84);

        radius = *(f32 *)(self + 0x80);
        if (radius * radius < dist || result == 0) {
            scale = radius + radius;
            mode = dist < scale * scale ? 0 : 1;

            vt = *(u8 **)(self + 0x10);
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
                (self + *(s16 *)(vt + 0x60));

            if (result != 0) {
                scale = *(f32 *)(self + 0x80) * D_006322CC__001DDD84;
            } else {
                scale = D_006322D0__001DDD84;
            }

            func_001037B4__001DDD84(p, frame + 4, mode, 1, 0, scale);
        } else if (dist <= radius * (radius * D_006322D4__001DDD84)) {
            vt = *(u8 **)(self + 0x10);
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
                (self + *(s16 *)(vt + 0x60));
            pos = func_00159BD0__001DDD84(self);
            func_001037B4__001DDD84(p, pos, 0, 1, 0, D_006322D8__001DDD84);
        }

        vt = *(u8 **)(self + 0x10);
        p = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
            (self + *(s16 *)(vt + 0x60));
        func_00109660__001DDD84(p, obj, 1);
    } else {
        vt = *(u8 **)(self + 0x10);
        p = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
            (self + *(s16 *)(vt + 0x60));
        func_001096AC__001DDD84(p);
    }

    return func_001C88E0__001DDD84(self, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DDD84);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 280/280 seeds, cover 0.97 */
extern "C" s32 func_00103228__001DE1E4(void **) __asm__("func_00103228");
extern "C" s32 func_00103540__001DE1E4(void **, M2C_UNK) __asm__("func_00103540");
extern "C" void *func_00159BD0__001DE1E4(void *) __asm__("func_00159BD0");
extern "C" s32 func_00302E54__001DE1E4(s32) __asm__("func_00302E54");
extern "C" M2C_UNK func_0030AD58__001DE1E4(void *) __asm__("func_0030AD58");
extern "C" s32 func_003108AC__001DE1E4(void *) __asm__("func_003108AC");
extern "C" void *func_0040FD8C__001DE1E4(void *) __asm__("func_0040FD8C");
extern "C" void *func_004311D0__001DE1E4(s32, s64 *, u32, s64 *) __asm__("func_004311D0");
extern "C" s32 func_00439C14__001DE1E4(void *, f32 *, s32, M2C_UNK, f32 *, f32 *, M2C_UNK, M2C_UNK, s32) __asm__("func_00439C14");
extern "C" s32 func_0058E6C8__001DE1E4() __asm__("func_0058E6C8");
extern "C" s32 D_005E2710__001DE1E4 __asm__("D_005E2710");
extern "C" M2C_UNK D_00681F40__001DE1E4 __asm__("D_00681F40");
extern "C" M2C_UNK D_00681F60__001DE1E4 __asm__("D_00681F60");
extern "C" s64 D_006820A0__001DE1E4 __asm__("D_006820A0");

extern "C" void func_001DE1E4(void *arg0, f32 fparg0) {
    f32 sp10v[4] __attribute__((aligned(16)));   /* x, y, z */
    f32 &sp10 = sp10v[0];
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f5;
    s32 (*temp_7)(void *, f32 *, M2C_UNK, M2C_UNK, f32);
    s32 var_16;
    s32 var_2;
    s64 *temp_5;
    s64 *var_4;
    s64 *var_7;
    u32 var_6;
    void *(*temp_5_4)(void *, M2C_UNK);
    void **temp_2_6;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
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
    void *temp_5_2;
    void *temp_5_3;
    void *var_18;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (func_00103228__001DE1E4(M2C_FIELD(temp_3, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60))) != 0) {
        goto block_41;
    }
    if (M2C_FIELD(arg0, s8 *, 0x7C) != 0) {
        goto block_9;
    }
    temp_5 = arg0 + 0x58;
    var_7 = &D_006820A0__001DE1E4;
    var_6 = 0;
    var_4 = temp_5;
loop_3:
    var_6 += 1;
    if (*var_4 != *var_7) {
        goto block_17;
    }
    var_7 += 1;
    var_4 += 1;
    if (var_6 < 4U) {
        goto loop_3;
    }
    var_2 = 1;
block_6:
    if ((var_2 ^ 1) == 0) {
        goto block_9;
    }
    temp_2 = func_004311D0__001DE1E4(D_005E2710__001DE1E4 + 0xA8, temp_5, var_6, var_7);
    if (temp_2 == NULL) {
        goto block_9;
    }
    M2C_FIELD(arg0, s32 *, 0x78) = (s32) M2C_FIELD(temp_2, s32 *, 0x38);
    M2C_FIELD(arg0, s8 *, 0x7C) = 1;
block_9:
    var_18 = NULL;
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0) {
        goto block_11;
    }
    var_18 = func_0040FD8C__001DE1E4(arg0 + 0x78);
block_11:
    if (var_18 == NULL) {
        goto block_41;
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    if (!(((s32) M2C_FIELD(arg0, s32 *, 0x18) >> 3) & 1)) {
        goto block_18;
    }
    if (func_00103540__001DE1E4(M2C_FIELD(temp_3_2, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60)), 0) == 0) {
        goto block_15;
    }
    goto block_18;
block_15:
    M2C_FIELD(arg0, M2C_UNK32 *, 0x4C) = 0x3E19999A;
    return;
block_17:
    var_2 = 0;
    goto block_6;
block_18:
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60)), s32 *, 0x4C) == 0) {
        goto block_20;
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_3_4 = M2C_FIELD(M2C_FIELD(temp_3_3, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60)), void **, 0x4C);
    if (!((M2C_FIELD(temp_3_4, f32 *, 0x4C) * M2C_FIELD(temp_3_4, f32 *, 0x50)) <= 0.15f)) {
        goto block_41;
    }
block_20:
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x84) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x84) = temp_f0;
    if (!(temp_f0 < 0.0f)) {
        goto block_22;
    }
    M2C_FIELD(arg0, f32 *, 0x84) = 0.0f;
block_22:
    if (!(M2C_FIELD(arg0, f32 *, 0x84) <= 0.0f)) {
        goto block_42;
    }
    if (!(M2C_FIELD(var_18, s32 *, 8) & 0x10000000)) {
        goto block_25;
    }
    func_0030AD58__001DE1E4(var_18);
block_25:
    temp_2_2 = M2C_FIELD(var_18, void **, 0x30);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x10);
    sp10 = M2C_FIELD(temp_2_2, f32 *, 0x30);
    temp_2_3 = temp_2_2 + 0x30;
    M2C_FIELD(&sp10, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
    M2C_FIELD(&sp10, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    if (M2C_FIELD(M2C_FIELD(temp_5_2, void **(**)(void *, void *), 0x64)((void *)arg0 + M2C_FIELD(temp_5_2, s16 *, 0x60), temp_5_2), s32 *, 0x44) == 0) {
        goto block_36;
    }
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_5_3 = M2C_FIELD(M2C_FIELD(temp_3_5, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60)), void **, 0x44);
    temp_3_6 = M2C_FIELD(temp_5_3, void **, 0x150);
    if (M2C_FIELD(temp_3_6, s32 (**)(void *, void *), 0x2D4)((void *)temp_5_3 + M2C_FIELD(temp_3_6, s16 *, 0x2D0), temp_5_3) != 1) {
        goto block_36;
    }
    temp_3_7 = M2C_FIELD(var_18, void **, 0);
    if (M2C_FIELD(temp_3_7, s32 (**)(void *), 0x22C)((void *)var_18 + M2C_FIELD(temp_3_7, s16 *, 0x228)) == 0) {
        goto block_30;
    }
    temp_3_8 = M2C_FIELD(var_18, void **, 0);
    if (func_00302E54__001DE1E4(M2C_FIELD(temp_3_8, s32 (**)(void *), 0x234)((void *)var_18 + M2C_FIELD(temp_3_8, s16 *, 0x230))) != 0) {
        goto block_36;
    }
block_30:
    spv20.x = M2C_FIELD(&D_00681F60__001DE1E4, f32 *, 0);
    spv20.y = M2C_FIELD(&D_00681F60__001DE1E4, f32 *, 4);
    spv20.z = M2C_FIELD(&D_00681F60__001DE1E4, f32 *, 8);
    spv30.x = M2C_FIELD(&D_00681F40__001DE1E4, f32 *, 0);
    spv30.y = M2C_FIELD(&D_00681F40__001DE1E4, f32 *, 4);
    spv30.z = M2C_FIELD(&D_00681F40__001DE1E4, f32 *, 8);
    if (!(M2C_FIELD(var_18, s32 *, 8) & 0x10000000)) {
        goto block_32;
    }
    func_0030AD58__001DE1E4(var_18);
block_32:
    temp_f5 = M2C_FIELD(&D_00681F40__001DE1E4, f32 *, 8) * 100.0f;
    temp_3_9 = M2C_FIELD(var_18, void **, 0x30);
    temp_f4 = M2C_FIELD(&D_00681F40__001DE1E4, f32 *, 0) * 100.0f;
    temp_f3 = M2C_FIELD(&D_00681F40__001DE1E4, f32 *, 4) * 100.0f;
    temp_2_4 = temp_3_9 + 0x30;
    spv50.z = temp_f5;
    spv50.x = temp_f4;
    spv50.y = temp_f3;
    spv40.z = M2C_FIELD(temp_2_4, f32 *, 8) - temp_f5;
    spv40.x = M2C_FIELD(temp_3_9, f32 *, 0x30) - temp_f4;
    spv40.y = M2C_FIELD(temp_2_4, f32 *, 4) - temp_f3;
    if (!(M2C_FIELD(var_18, s32 *, 8) & 0x10000000)) {
        goto block_34;
    }
    func_0030AD58__001DE1E4(var_18);
block_34:
    temp_16 = M2C_FIELD(var_18, void **, 0x30) + 0x30;
    if (func_00439C14__001DE1E4(temp_16, &spv40.x, func_003108AC__001DE1E4(var_18), 0x4003, &spv20.x, &spv30.x, 0, 0, 0) == 0) {
        goto block_36;
    }
    temp_f2 = spv20.z + spv30.z;
    spv50.z = temp_f2;
    temp_f0_2 = spv20.y + spv30.y;
    temp_f3_2 = spv20.x + spv30.x;
    sp10 = temp_f3_2;
    M2C_FIELD(&sp10, f32 *, 4) = temp_f0_2;
    M2C_FIELD(&sp10, f32 *, 8) = temp_f2;
    spv50.x = temp_f3_2;
    spv50.y = temp_f0_2;
block_36:
    var_16 = 0;
    temp_2_5 = func_00159BD0__001DE1E4(arg0);
    temp_f0_3 = M2C_FIELD(&sp10, f32 *, 8) - M2C_FIELD(temp_2_5, f32 *, 8);
    temp_f3_3 = M2C_FIELD(arg0, f32 *, 0x80);
    temp_f2_2 = sp10 - M2C_FIELD(temp_2_5, f32 *, 0);
    spv20.z = temp_f0_3;
    spv20.x = temp_f2_2;
    spv20.y = M2C_FIELD(&sp10, f32 *, 4) - M2C_FIELD(temp_2_5, f32 *, 4);
    if ((temp_f3_3 * temp_f3_3) < ((temp_f2_2 * temp_f2_2) + (temp_f0_3 * temp_f0_3))) {
        goto block_38;
    }
    temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_6 = M2C_FIELD(temp_3_10, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x60));
    temp_3_11 = *temp_2_6;
    temp_5_4 = M2C_FIELD(temp_3_11, void *(**)(void *, M2C_UNK), 0x374);
    temp_2_7 = temp_5_4((void *)temp_2_6 + M2C_FIELD(temp_3_11, s16 *, 0x370), temp_5_4);
    temp_3_12 = M2C_FIELD(temp_2_7, void **, 0x7C);
    temp_7 = M2C_FIELD(temp_3_12, s32 (**)(void *, f32 *, M2C_UNK, M2C_UNK, f32), 0x5C);
    if (temp_7((void *)temp_2_7 + M2C_FIELD(temp_3_12, s16 *, 0x58), &sp10, 0, temp_7, 9999.0f) != 0) {
        goto block_39;
    }
block_38:
    var_16 = 1;
block_39:
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) (((f32) func_0058E6C8__001DE1E4() * 4.656613e-10f) + 0.5f);
    if (var_16 == 0) {
        goto block_41;
    }
    M2C_FIELD(arg0, M2C_UNK32 *, 0x4C) = 0x3E19999A;
    return;
block_41:
    M2C_FIELD(arg0, M2C_UNK32 *, 0x4C) = 0;
block_42:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DE1E4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 786/786 seeds, cover 0.97; arm 24/24 states, cover 0.10 (drafted by LLM) */
extern "C" void func_001C8910__001DE6F4(void *, s32) __asm__("func_001C8910");
extern "C" u8 *func_0040FD8C__001DE6F4(void *) __asm__("func_0040FD8C");
extern "C" void func_0030AD58__001DE6F4(void *) __asm__("func_0030AD58");
extern "C" s32 func_00302E54__001DE6F4(void *) __asm__("func_00302E54");
extern "C" s32 func_003108AC__001DE6F4(void *) __asm__("func_003108AC");
extern "C" s32 func_00439C14__001DE6F4(void *, void *, s32, s32, void *, void *, void *, void *, s32) __asm__("func_00439C14");
extern "C" s32 func_001037B4__001DE6F4(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" f32 D_006322F0__001DE6F4 __asm__("D_006322F0");
extern "C" f32 D_006322F4__001DE6F4 __asm__("D_006322F4");
extern "C" f32 D_006322F8__001DE6F4 __asm__("D_006322F8");
extern "C" f32 D_006322FC__001DE6F4 __asm__("D_006322FC");
extern "C" f32 D_00681F40__001DE6F4[] __asm__("D_00681F40");

extern "C" void func_001DE6F4(void *arg0, s32 arg1)
{
    u8 *self = (u8 *)arg0;
    u8 *obj = 0;
    u8 *vt;
    u8 *p;
    u8 *q;
    u8 *other;
    u8 *owner;
    f32 frame[5][4];
    f32 radius;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 value;
    s32 mode;
    s32 result;
    s32 handle;

    func_001C8910__001DE6F4(self, arg1);
    if (*(s32 *)(self + 0x78))
        obj = func_0040FD8C__001DE6F4(self + 0x78);

    if (!obj)
        return;

    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__001DE6F4(obj);

    p = *(u8 **)(obj + 0x30);
    frame[0][0] = *(f32 *)(p + 0x30);
    frame[0][1] = *(f32 *)(p + 0x34);
    frame[0][2] = *(f32 *)(p + 0x38);

    vt = *(u8 **)(self + 0x10);
    p = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
        (self + *(s16 *)(vt + 0x60));

    if (*(s32 *)(p + 0x44)) {
        vt = *(u8 **)(self + 0x10);
        p = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
            (self + *(s16 *)(vt + 0x60));

        q = *(u8 **)(p + 0x44);
        vt = *(u8 **)(q + 0x150);
        result = ((s32 (*)(void *))*(u32 *)(vt + 0x2D4))
            (q + *(s16 *)(vt + 0x2D0));

        if (result == 1) {
            vt = *(u8 **)obj;
            result = ((s32 (*)(void *))*(u32 *)(vt + 0x22C))
                (obj + *(s16 *)(vt + 0x228));

            if (result) {
                vt = *(u8 **)obj;
                p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
                    (obj + *(s16 *)(vt + 0x230));
                result = func_00302E54__001DE6F4(p);
            }

            if (!result) {
                if (*(s32 *)(obj + 0x08) & 0x10000000)
                    func_0030AD58__001DE6F4(obj);

                frame[4][0] = D_00681F40__001DE6F4[0] * D_006322F0__001DE6F4;
                frame[4][2] = D_00681F40__001DE6F4[2] * D_006322F0__001DE6F4;
                frame[4][1] = D_00681F40__001DE6F4[1] * D_006322F0__001DE6F4;

                p = *(u8 **)(obj + 0x30);
                frame[3][0] = *(f32 *)(p + 0x30) - frame[4][0];
                frame[3][2] = *(f32 *)(p + 0x38) - frame[4][2];
                frame[3][1] = *(f32 *)(p + 0x34) - frame[4][1];

                if (*(s32 *)(obj + 0x08) & 0x10000000)
                    func_0030AD58__001DE6F4(obj);

                p = *(u8 **)(obj + 0x30) + 0x30;
                handle = func_003108AC__001DE6F4(obj);

                if (func_00439C14__001DE6F4(p, frame[3], handle, 0x4003,
                                  frame[1], frame[2], 0, 0, 0)) {
                    dx = frame[1][0] + frame[2][0];
                    dy = frame[1][1] + frame[2][1];
                    dz = frame[1][2] + frame[2][2];

                    frame[0][0] = dx;
                    frame[4][0] = dx;
                    frame[4][1] = dy;
                    frame[4][2] = dz;
                    frame[0][1] = dy;
                    frame[0][2] = frame[4][2];
                }
            }
        }
    }

    radius = *(f32 *)(self + 0x80);
    radius = radius + radius;

    vt = *(u8 **)(self + 0x10);
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (self + *(s16 *)(vt + 0x68));

    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__001DE6F4(obj);

    p = *(u8 **)(obj + 0x30);

    if (*(s32 *)(other + 0x08) & 0x10000000)
        func_0030AD58__001DE6F4(other);

    q = *(u8 **)(other + 0x30);

    dx = *(f32 *)(p + 0x30) - *(f32 *)(q + 0x30);
    dz = *(f32 *)(p + 0x38) - *(f32 *)(q + 0x38);
    dy = *(f32 *)(p + 0x34) - *(f32 *)(q + 0x34);

    frame[1][2] = dz;
    frame[1][0] = dx;
    frame[1][1] = dy;

    if (dx * dx + dy * dy + dz * dz < radius * radius)
        mode = 0;
    else
        mode = 1;

    vt = *(u8 **)(self + 0x10);
    owner = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
        (self + *(s16 *)(vt + 0x60));

    vt = *(u8 **)(self + 0x10);
    p = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
        (self + *(s16 *)(vt + 0x60));

    vt = *(u8 **)p;
    q = ((u8 *(*)(void *))*(u32 *)(vt + 0x374))
        (p + *(s16 *)(vt + 0x370));

    vt = *(u8 **)(q + 0x7C);
    result = ((s32 (*)(void *, void *, s32, f32))*(u32 *)(vt + 0x5C))
        (q + *(s16 *)(vt + 0x58), frame[0], 0, D_006322F4__001DE6F4);

    if (result)
        value = *(f32 *)(self + 0x80) * D_006322F8__001DE6F4;
    else
        value = D_006322FC__001DE6F4;

    func_001037B4__001DE6F4(owner, frame[0], mode, 1, 0, value);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DE6F4);
#endif

extern "C" M2C_UNK func_001096AC(s32);
extern "C" M2C_UNK func_001C895C(void *, s32);

extern "C" void func_001DEB48(void *arg0, s32 arg1) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_001096AC(M2C_FIELD(temp_3, s32 (**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)));
    func_001C895C(arg0, arg1);
}

extern "C" void func_001DEB9C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.83 */
extern "C" s32 func_001C89B8__001DEBA4(void *, s64 *, s32, f32) __asm__("func_001C89B8");
extern "C" M2C_UNK func_003B2608__001DEBA4(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632300__001DEBA4 __asm__("D_00632300");

extern "C" s32 func_001DEBA4(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__001DEBA4(sp, &D_00632300__001DEBA4, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_6;
    }
    M2C_FIELD(arg0, f32 *, 0x80) = fparg0;
    goto block_9;
block_6:
    return func_001C89B8__001DEBA4(arg0, arg1, arg2, fparg0);
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DEBA4);
#endif

extern "C" s32 func_001C8A4C__001DEC5C(void *, s64 *, f32 *, s32) __asm__("func_001C8A4C");
extern "C" M2C_UNK func_003B2608__001DEC5C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632300__001DEC5C __asm__("D_00632300");

extern "C" s32 func_001DEC5C(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__001DEC5C(sp, &D_00632300__001DEC5C, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_6;
    }
    goto block_9;
block_6:
    return func_001C8A4C__001DEC5C(arg0, arg1, arg2, arg3);
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    *arg2 = M2C_FIELD(arg0, f32 *, 0x80);
    return 1;
}

#ifdef NON_MATCHING
/* 2026-12-14: 64/128-bit pointers stepped by byte counts; fixed to one element (stride lint) */
/* equivalent: eq 64/64 seeds, cover 0.77 */
extern "C" void func_003B2608__001DED18(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 D_005E0564__001DED18 __asm__("D_005E0564");
extern "C" M2C_UNK D_00632310__001DED18 __asm__("D_00632310");
extern "C" s64 D_00681EC8__001DED18 __asm__("D_00681EC8");

extern "C" s32 func_001DED18(void *arg0, s64 *arg1, M2C_UNK **arg2) {
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    if (D_005E0564__001DED18 != 0) {
        goto block_2;
    }
    func_003B2608__001DED18(&D_00681EC8__001DED18, &D_00632310__001DED18, 0x33);
    D_005E0564__001DED18 = 1;
block_2:
    var_4 = &D_00681EC8__001DED18;
    var_5 = arg1;
    var_6 = 0;
loop_3:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_10;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_3;
    }
    var_2 = 1;
block_6:
    if (var_2 == 0) {
        goto block_8;
    }
    goto block_11;
block_8:
    return 0;
block_10:
    var_2 = 0;
    goto block_6;
block_11:
    func_003B2608__001DED18(arg0 + 0x58, *arg2, 0x2C);
    M2C_FIELD(arg0, s8 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DED18);
#endif

extern "C" M2C_UNK func_003B2608__001DEDEC(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_00457E60__001DEDEC(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_00632310__001DEDEC __asm__("D_00632310");

extern "C" s32 func_001DEDEC(s32 arg0, s64 *arg1, s32 arg2) {
    s64 sp[4];
    s32 var_2;
    s64 *var_16;
    s64 *var_4;
    u32 var_5;

    var_16 = arg1;
    func_003B2608__001DEDEC(sp, &D_00632310__001DEDEC, 0x33);
    var_5 = 0;
    var_4 = sp;
loop_1:
    var_5 += 1;
    if (*var_16 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_16 += 1;
    if (var_5 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 != 0) {
        goto block_7;
    }
    return 0;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    func_00457E60__001DEDEC(arg2, arg0 + 0x58);
    return 1;
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001DEE88(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001DEEA4(void) {
    func_001C8BCC();
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1, arg1, arg2 on to func_001C87AC explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" int D_005E1CB8;
extern "C" u8 D_00635AF8;
extern "C" s32 func_001C87AC__001DEEC0(s32, s32, s32) __asm__("func_001C87AC");

extern "C" s32 func_001DEEC0(s32 param_1, s32 arg1, s32 arg2) {
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  func_001C87AC__001DEEC0(param_1, arg1, arg2);
  piVar3 = (int *)param_1;
  *(u8 *)(piVar3 + 0x16) = 0;
  bVar1 = D_005E1CB8 == 0;
  piVar3[4] = (int)&D_00635AF8;
  if (bVar1) {
    iVar2 = *(int *)*piVar3;
    (**(code **)(iVar2 + 0x2c4))(*piVar3 + (int)*(short *)(iVar2 + 0x2c0));
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DEEC0);
#endif

extern "C" M2C_UNK func_001C8888__001DEF1C(void *, s32) __asm__("func_001C8888");
extern "C" M2C_UNK D_00635AF8__001DEF1C __asm__("D_00635AF8");

extern "C" void func_001DEF1C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635AF8__001DEF1C;
    func_001C8888__001DEF1C(arg0, arg1);
}

extern "C" M2C_UNK func_001C88E0();

extern "C" void func_001DEF44(void) {
    func_001C88E0();
}

INCLUDE_RODATA("asm/nonmatchings/cod/001DDC90", D_00632300);

INCLUDE_RODATA("asm/nonmatchings/cod/001DDC90", D_00632310);
