#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 611/611 seeds, cover 0.99; arm 24/24 states, cover 0.35 (drafted by LLM) */
extern "C" u8 D_006451D8__002E1E88[] __asm__("D_006451D8");
extern "C" u8 D_00644480__002E1E88[] __asm__("D_00644480");
extern "C" f32 D_006451E4__002E1E88 __asm__("D_006451E4");
extern "C" f32 D_006451E8__002E1E88 __asm__("D_006451E8");
extern "C" f32 D_006451EC__002E1E88 __asm__("D_006451EC");
extern "C" f32 D_006451F0__002E1E88 __asm__("D_006451F0");
extern "C" f32 D_006451F4__002E1E88 __asm__("D_006451F4");
extern "C" f32 D_006451F8__002E1E88 __asm__("D_006451F8");
extern "C" s32 func_00214818__002E1E88(void *) __asm__("func_00214818");
extern "C" s32 func_00214838__002E1E88(void *, void *) __asm__("func_00214838");
extern "C" s32 func_00214984__002E1E88(void *, void *) __asm__("func_00214984");
extern "C" s32 func_00286E78__002E1E88(void *) __asm__("func_00286E78");
extern "C" f32 func_002FE174__002E1E88(void *) __asm__("func_002FE174");
extern "C" void func_0030AD58__002E1E88(void *) __asm__("func_0030AD58");
extern "C" void func_0030B3C0__002E1E88(void *) __asm__("func_0030B3C0");
extern "C" u8 *func_00324558__002E1E88(void *, void *, s32) __asm__("func_00324558");
extern "C" void func_003B239C__002E1E88(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002E1E88(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_004397A8__002E1E88(void *, void *, void *, void *) __asm__("func_004397A8");

extern "C" s32 *func_002E1E88(void *arg0, void *arg1)
{
    u8 frame[0x60] __attribute__((aligned(16)));
    u8 *out = (u8 *)arg0;
    u8 *self = (u8 *)arg1;
    u8 *root = *(u8 **)(*(u8 **)(self + 0x00) + 0x16C);
    u8 *node;
    u8 *matrix;
    u8 *obj;
    u8 *vt;
    u8 *p;
    void *a1;
    s32 kind;
    f32 x, y, z;
    f32 dx, dy, dz;
    f32 length2, scale, threshold;

    func_003B239C__002E1E88(frame);
    func_003B2608__002E1E88(frame, D_006451D8__002E1E88, 0x2C);
    node = func_00324558__002E1E88(root, frame, 1);
    a1 = frame;

    if (node != 0) {
        if (*(u8 *)(node + 0x5A) & 1)
            func_0030B3C0__002E1E88(node);

        p = *(u8 **)(node + 0x0C) + 0x30;
        x = *(f32 *)(p + 0x00);
        if (x <= D_006451E4__002E1E88)
            goto copy_node;

        a1 = &D_006451E8__002E1E88;
        if (D_006451E8__002E1E88 <= x)
            goto copy_node;

        y = *(f32 *)(p + 0x04);
        if (y <= D_006451E4__002E1E88 || D_006451E8__002E1E88 <= y)
            goto copy_node;

        z = *(f32 *)(p + 0x08);
        if (z <= D_006451E4__002E1E88 || D_006451E8__002E1E88 <= z)
            goto copy_node;
    }

    vt = *(u8 **)(self + 0x08);
    kind = ((s32 (*)(void *, void *))*(u32 *)(vt + 0x84))(
        self + *(s16 *)(vt + 0x80), a1);

    if (kind == 1) {
        func_003B239C__002E1E88(frame);
        func_003B2608__002E1E88(frame, D_00644480__002E1E88, 0x2C);
        node = func_00324558__002E1E88(root, frame, 1);
        goto copy_node;
    }

    if (kind == 3) {
        if (*(s32 *)(root + 0x08) & 0x10000000)
            func_0030AD58__002E1E88(root);

        matrix = *(u8 **)(root + 0x30);
        obj = *(u8 **)(self + 0x00);
        x = *(f32 *)(matrix + 0x30);
        *(f32 *)(frame + 0x00) = x;
        y = *(f32 *)(matrix + 0x34);
        *(f32 *)(frame + 0x04) = y;
        z = *(f32 *)(matrix + 0x38);
        *(f32 *)(frame + 0x10) = x;
        *(f32 *)(frame + 0x14) = y;
        *(f32 *)(frame + 0x18) = z;
        *(f32 *)(frame + 0x08) = z;

        obj = *(u8 **)(obj + 0x16C);
        vt = *(u8 **)(obj + 0x00);
        p = ((u8 *(*)(void *, void *))*(u32 *)(vt + 0x214))(
            obj + *(s16 *)(vt + 0x210), obj);

        p = *(u8 **)(p + 0x44);
        *(s32 *)(frame + 0x20) = *(s32 *)(p + 0x1CA4);
        *(s32 *)(frame + 0x24) = *(s32 *)(p + 0x1CA8);

        if (func_00214818__002E1E88(frame + 0x20)) {
            func_00214838__002E1E88(frame + 0x30, frame + 0x20);
            func_00214984__002E1E88(frame + 0x40, frame + 0x20);
            func_004397A8__002E1E88(frame, frame + 0x30, frame + 0x40, frame + 0x10);
        }

        x = *(f32 *)(frame + 0x10);
        y = *(f32 *)(frame + 0x14);
        z = *(f32 *)(frame + 0x18);
        goto store_result;
    }

    if (kind != 0) {
        node = root;
        goto copy_node;
    }

    if (*(s32 *)(root + 0x08) & 0x10000000)
        func_0030AD58__002E1E88(root);

    matrix = *(u8 **)(root + 0x30);
    *(f32 *)(frame + 0x00) = *(f32 *)(matrix + 0x30);
    *(f32 *)(frame + 0x04) = *(f32 *)(matrix + 0x34);
    *(f32 *)(frame + 0x08) = *(f32 *)(matrix + 0x38);

    if (*(s32 *)(root + 0x08) & 0x10000000)
        func_0030AD58__002E1E88(root);

    matrix = *(u8 **)(root + 0x30);
    x = *(f32 *)(matrix + 0x10);
    threshold = D_006451EC__002E1E88;
    *(f32 *)(frame + 0x10) = x;
    y = *(f32 *)(matrix + 0x14);
    *(f32 *)(frame + 0x14) = y;
    z = *(f32 *)(matrix + 0x18);
    length2 = x * x + y * y + z * z;
    *(f32 *)(frame + 0x18) = z;

    if (threshold < length2) {
        scale = EE_DIV(D_006451F0__002E1E88, EE_SQRT(length2));
        *(f32 *)(frame + 0x18) = z * scale;
        *(f32 *)(frame + 0x10) = x * scale;
        *(f32 *)(frame + 0x14) = y * scale;

        vt = *(u8 **)(root + 0x00);
        p = ((u8 *(*)(void *, void *, void *, void *))*(u32 *)(vt + 0x234))(
            root + *(s16 *)(vt + 0x230), a1, &D_006451EC__002E1E88, &D_006451F0__002E1E88);
    } else {
        vt = *(u8 **)(root + 0x00);
        p = ((u8 *(*)(void *, void *, void *))*(u32 *)(vt + 0x234))(
            root + *(s16 *)(vt + 0x230), a1, &D_006451EC__002E1E88);
    }

    scale = func_002FE174__002E1E88(p);
    dx = scale * *(f32 *)(frame + 0x10);
    obj = *(u8 **)(self + 0x00);
    dz = scale * *(f32 *)(frame + 0x18);
    dy = scale * *(f32 *)(frame + 0x14);

    x = *(f32 *)(frame + 0x00) - dx;
    z = *(f32 *)(frame + 0x08) - dz;
    y = *(f32 *)(frame + 0x04) - dy;

    *(f32 *)(frame + 0x38) = dz;
    *(f32 *)(frame + 0x30) = dx;
    *(f32 *)(frame + 0x34) = dy;
    *(f32 *)(frame + 0x28) = z;
    *(f32 *)(frame + 0x20) = x;
    *(f32 *)(frame + 0x24) = y;

    obj = *(u8 **)(obj + 0x16C);
    vt = *(u8 **)(obj + 0x00);
    p = ((u8 *(*)(void *, void *))*(u32 *)(vt + 0x214))(
        obj + *(s16 *)(vt + 0x210), obj);

    if (func_00286E78__002E1E88(*(u8 **)(p + 0x44))) {
        scale = D_006451F4__002E1E88;
        dx = *(f32 *)(frame + 0x10) * scale;
        dy = *(f32 *)(frame + 0x14) * scale;
        dz = *(f32 *)(frame + 0x18) * scale;
        x = *(f32 *)(frame + 0x20) + dx;
        y = *(f32 *)(frame + 0x24) + dy;
        z = *(f32 *)(frame + 0x28) + dz;

        *(f32 *)(frame + 0x38) = dz;
        *(f32 *)(frame + 0x30) = dx;
        *(f32 *)(frame + 0x34) = dy;
        *(f32 *)(frame + 0x20) = x;
        *(f32 *)(frame + 0x24) = y;
        *(f32 *)(frame + 0x28) = z;

        x = *(f32 *)(matrix + 0x20);
        *(f32 *)(frame + 0x30) = x;
        y = *(f32 *)(matrix + 0x24);
        *(f32 *)(frame + 0x34) = y;
        z = *(f32 *)(matrix + 0x28);
        length2 = x * x + y * y + z * z;
        *(f32 *)(frame + 0x38) = z;

        if (threshold < length2) {
            scale = EE_DIV(D_006451F0__002E1E88, EE_SQRT(length2));
            *(f32 *)(frame + 0x38) = z * scale;
            *(f32 *)(frame + 0x30) = x * scale;
            *(f32 *)(frame + 0x34) = y * scale;
        }

        scale = D_006451F8__002E1E88;
        dx = *(f32 *)(frame + 0x30) * scale;
        dy = *(f32 *)(frame + 0x34) * scale;
        dz = *(f32 *)(frame + 0x38) * scale;
        x = *(f32 *)(frame + 0x20) + dx;
        y = *(f32 *)(frame + 0x24) + dy;
        z = *(f32 *)(frame + 0x28) + dz;

        *(f32 *)(frame + 0x50) = dx;
        *(f32 *)(frame + 0x54) = dy;
        *(f32 *)(frame + 0x58) = dz;
        *(f32 *)(frame + 0x20) = x;
        *(f32 *)(frame + 0x24) = y;
        *(f32 *)(frame + 0x28) = z;
    } else {
        x = *(f32 *)(frame + 0x20) + *(f32 *)(frame + 0x10);
        y = *(f32 *)(frame + 0x24) + *(f32 *)(frame + 0x14);
        z = *(f32 *)(frame + 0x28) + *(f32 *)(frame + 0x18);

        *(f32 *)(frame + 0x20) = x;
        *(f32 *)(frame + 0x24) = y;
        *(f32 *)(frame + 0x28) = z;
    }

    x = *(f32 *)(frame + 0x20);
    y = *(f32 *)(frame + 0x24);
    z = *(f32 *)(frame + 0x28);

store_result:
    *(f32 *)(out + 0x00) = x;
    *(f32 *)(out + 0x04) = y;
    *(f32 *)(out + 0x08) = z;
    return (s32 *)out;

copy_node:
    if (*(s32 *)(node + 0x08) & 0x10000000)
        func_0030AD58__002E1E88(node);

    matrix = *(u8 **)(node + 0x30);
    *(f32 *)(out + 0x00) = *(f32 *)(matrix + 0x30);
    *(f32 *)(out + 0x04) = *(f32 *)(matrix + 0x34);
    *(f32 *)(out + 0x08) = *(f32 *)(matrix + 0x38);
    return (s32 *)out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E1E88);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__002E2410(...);
extern "C" u32 D_006451FC__002E2410 __asm__("D_006451FC");
extern "C" u32 D_00645200__002E2410 __asm__("D_00645200");
extern "C" u32 D_00645204__002E2410 __asm__("D_00645204");
extern "C" u32 D_00645208__002E2410 __asm__("D_00645208");
extern "C" u32 D_005E0FBC__002E2410 __asm__("D_005E0FBC");
extern "C" u32 D_00683F10__002E2410 __asm__("D_00683F10");
extern "C" u32 D_00683F14__002E2410 __asm__("D_00683F14");
extern "C" u32 D_00683F18__002E2410 __asm__("D_00683F18");
extern "C" u8 D_00646290__002E2410 __asm__("D_00646290");

extern "C" s32 func_002E2410(s32 param_1,u32 param_2) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  
  puVar5 = (u32 *)param_1;
  *puVar5 = param_2;
  puVar5[1] = 0;
  uVar1 = D_006451FC__002E2410;
  puVar5[5] = 0;
  puVar5[4] = uVar1;
  puVar5[9] = uVar1;
  puVar5[0xe] = uVar1;
  puVar5[2] = &D_00646290__002E2410;
  puVar5[0x13] = uVar1;
  puVar5[0x14] = uVar1;
  puVar5[0x19] = uVar1;
  puVar5[0x1e] = uVar1;
  puVar5[6] = 0;
  puVar5[7] = 0;
  puVar5[8] = 0;
  puVar5[10] = 0;
  puVar5[0xb] = 0;
  puVar5[0xc] = 0;
  puVar5[0xd] = 0;
  puVar5[0xf] = 0;
  puVar5[0x10] = 0;
  puVar5[0x11] = 0;
  puVar5[0x12] = 0;
  puVar5[0x15] = 0;
  puVar5[0x16] = 0;
  puVar5[0x17] = 0;
  puVar5[0x18] = 0;
  puVar5[0x1a] = 0;
  puVar5[0x1b] = 0;
  puVar5[0x1c] = 0;
  puVar5[0x1d] = 0;
  puVar5[0x1f] = 0;
  puVar5[0x20] = 0;
  puVar5[0x21] = 0;
  uVar2 = D_00645200__002E2410;
  puVar5[0x22] = 0;
  *(u8 *)(puVar5 + 0x2b) = 1;
  uVar3 = D_00645204__002E2410;
  puVar5[0x2c] = uVar1;
  puVar5[0x23] = uVar1;
  puVar5[0x37] = 0;
  uVar4 = D_00645208__002E2410;
  *(u8 *)((int)puVar5 + 0xad) = 0;
  puVar5[0x26] = uVar1;
  puVar5[0x2a] = uVar4;
  puVar5[0x24] = uVar2;
  puVar5[0x25] = uVar3;
  puVar5[0x27] = uVar2;
  puVar5[0x28] = uVar3;
  puVar5[0x29] = uVar2;
  puVar5[0x2d] = 0;
  uVar1 = D_005E0FBC__002E2410;
  puVar5[0x2e] = D_00683F10__002E2410;
  puVar5[0x2f] = D_00683F14__002E2410;
  puVar5[0x30] = D_00683F18__002E2410;
  puVar5[0x39] = 100;
  puVar5[0x37] = uVar1;
  puVar5[0x38] = 100;
  puVar5[0x3a] = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E2410);
#endif

extern "C" void func_002E2550(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* ghidra */
typedef s32 code_002E2558(...);
extern "C" s32 func_00286B8C__002E2558(void *) __asm__("func_00286B8C");
extern "C" s32 func_00286BD8__002E2558(void *) __asm__("func_00286BD8");

extern "C" void func_002E2558(void *param_1) {
  void *pvVar1;
  int iVar2;
  s32 lVar3;
  u32 uVar4;
  u32 uVar5;
  
  iVar2 = **(int **)(*(int *)param_1 + 0x16c);
  iVar2 = (**(code_002E2558 **)(iVar2 + 0x214))
                    ((int)*(int **)(*(int *)param_1 + 0x16c) + (int)*(short *)(iVar2 + 0x210));
  pvVar1 = *(void **)(iVar2 + 0x44);
  lVar3 = func_00286BD8__002E2558(pvVar1);
  if (lVar3 == 0) {
    lVar3 = func_00286B8C__002E2558(pvVar1);
    if (lVar3 == 0) {
      uVar5 = *(u32 *)((int)param_1 + 0x9c);
      uVar4 = *(u32 *)((int)param_1 + 0xa0);
      goto LAB_002e25bc;
    }
    uVar5 = *(u32 *)((int)param_1 + 0xa4);
  }
  else {
    uVar5 = *(u32 *)((int)param_1 + 0xa4);
  }
  uVar4 = *(u32 *)((int)param_1 + 0xa8);
LAB_002e25bc:
  *(u32 *)((int)param_1 + 0x90) = uVar5;
  *(u32 *)((int)param_1 + 0x94) = uVar4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E2558);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 100/100 seeds, cover 1.00 */
extern "C" M2C_UNK D_00683EF0__002E25D8 __asm__("D_00683EF0");

extern "C" void *func_002E25D8(void *arg0, void **arg1, void *arg2, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    void **temp_5;
    void *temp_3;

    temp_5 = M2C_FIELD(*arg1, void ***, 0x16C);
    temp_3 = *temp_5;
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *, s32), 0x214)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x210), arg1), void **, 0x44), s32 *, 0x18C4) == 3) {
        temp_f2 = M2C_FIELD(arg2, f32 *, 0);
        temp_f3 = M2C_FIELD(arg2, f32 *, 4);
        temp_f1 = M2C_FIELD(arg2, f32 *, 8);
        temp_f4 = (temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
        if (temp_f4 > 9.9999994e-11f) {
            temp_f0 = 1.0f / sqrtf(temp_f4);
            M2C_FIELD(arg2, f32 *, 8) = (f32) (temp_f1 * temp_f0);
            M2C_FIELD(arg2, f32 *, 0) = (f32) (temp_f2 * temp_f0);
            M2C_FIELD(arg2, f32 *, 4) = (f32) (temp_f3 * temp_f0);
        }
        temp_f0_2 = 1.0f - fparg0;
        M2C_FIELD(arg0, f32 *, 8) = (f32) ((fparg0 * M2C_FIELD(arg2, f32 *, 8)) + (temp_f0_2 * M2C_FIELD(&D_00683EF0__002E25D8, f32 *, 8)));
        M2C_FIELD(arg0, f32 *, 0) = (f32) ((fparg0 * M2C_FIELD(arg2, f32 *, 0)) + (temp_f0_2 * M2C_FIELD(&D_00683EF0__002E25D8, f32 *, 0)));
        M2C_FIELD(arg0, f32 *, 4) = (f32) ((fparg0 * M2C_FIELD(arg2, f32 *, 4)) + (temp_f0_2 * M2C_FIELD(&D_00683EF0__002E25D8, f32 *, 4)));
    } else {
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg2, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E25D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 100/100 seeds, cover 0.98 */
extern "C" M2C_UNK func_002E1338__002E2734(M2C_UNK *) __asm__("func_002E1338");
extern "C" void *func_002FE2A8__002E2734(s32) __asm__("func_002FE2A8");
extern "C" M2C_UNK func_0030AD58__002E2734(void *) __asm__("func_0030AD58");
extern "C" void *func_0030B618__002E2734(void *) __asm__("func_0030B618");
extern "C" M2C_UNK D_00645218__002E2734 __asm__("D_00645218");
extern "C" M2C_UNK D_00683F10__002E2734 __asm__("D_00683F10");

extern "C" void *func_002E2734(void *arg0, void **arg1) {
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    s32 var_2;
    void **temp_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *var_16;

    temp_5 = M2C_FIELD(*arg1, void ***, 0x16C);
    temp_3 = *temp_5;
    temp_2 = func_002FE2A8__002E2734(M2C_FIELD(temp_3, s32 (**)(void *, void **), 0x234)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x230), temp_5));
    if (temp_2 != NULL) {
        var_16 = temp_2;
        if (M2C_FIELD(temp_2, s32 *, 4) & 0x8000) {
            var_16 = func_0030B618__002E2734(temp_2);
        }
        temp_3_2 = M2C_FIELD(var_16, void **, 0);
        if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x4FC)((void *)var_16 + M2C_FIELD(temp_3_2, s16 *, 0x4F8)) == 0) {
            var_16 = M2C_FIELD(var_16, void **, 0x3C);
        }
        if (var_16 != NULL) {
            if (M2C_FIELD(var_16, s32 *, 8) & 0x10000000) {
                func_0030AD58__002E2734(var_16);
            }
            temp_2_2 = M2C_FIELD(var_16, void **, 0x30);
            spv10.x = M2C_FIELD(temp_2_2, f32 *, 0x30);
            temp_2_3 = temp_2_2 + 0x30;
            spv10.y = M2C_FIELD(temp_2_3, f32 *, 4);
            spv10.z = M2C_FIELD(temp_2_3, f32 *, 8);
            temp_2_4 = M2C_FIELD(var_16, void **, 0);
            M2C_FIELD(temp_2_4, M2C_UNK (**)(f32 *, void *), 0x54)(&spv20.x, (void *)var_16 + M2C_FIELD(temp_2_4, s16 *, 0x50));
            temp_f5 = spv10.x - spv20.x;
            temp_f4 = spv10.y - spv20.y;
            temp_f3 = spv10.z - spv20.z;
            spv30.x = temp_f5;
            temp_f2 = (temp_f5 * temp_f5) + (temp_f4 * temp_f4) + (temp_f3 * temp_f3);
            spv30.y = temp_f4;
            spv30.z = temp_f3;
            if (temp_f2 > 64.0f) {
                func_002E1338__002E2734(&D_00645218__002E2734);
                goto block_14;
            }
            spv40.x = temp_f5;
            spv40.y = temp_f4;
            spv40.z = temp_f3;
            var_2 = 1;
            if (!(temp_f2 <= 9.999999e-9f)) {
                var_2 = 0;
            }
            if (var_2 == 0) {
                M2C_FIELD(arg0, f32 *, 0) = temp_f5;
                M2C_FIELD(arg0, f32 *, 4) = temp_f4;
                M2C_FIELD(arg0, f32 *, 8) = temp_f3;
            } else {
                goto block_15;
            }
        } else {
block_14:
            goto block_15;
        }
    } else {
block_15:
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_00683F10__002E2734, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002E2734, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002E2734, f32 *, 8);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E2734);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 86/86 seeds, cover 0.86 */
/* m2c --context */
extern "C" s32 func_00286D64__002E28F8(void *) __asm__("func_00286D64");
extern "C" s32 * func_002E2734__002E28F8(void *, void *) __asm__("func_002E2734");
extern "C" s32 func_00302E54__002E28F8(void *) __asm__("func_00302E54");
extern "C" void func_0030B168__002E28F8(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__002E28F8(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__002E28F8(void *) __asm__("func_0030B3C0");
extern "C" s32 func_004326F8__002E28F8(s32, s32) __asm__("func_004326F8");
extern "C" f32 D_005E0FBC__002E28F8 __asm__("D_005E0FBC");
extern "C" s32 D_00608940__002E28F8 __asm__("D_00608940");
extern "C" M2C_UNK D_00683F10__002E28F8 __asm__("D_00683F10");

extern "C" void func_002E28F8(void *arg0, f32 fparg0) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f3;
    f32 var_f0;
    f32 var_f1;
    f32 var_f1_2;
    s32 temp_16_2;
    s32 var_3;
    s32 var_condition_bit;
    void **temp_5;
    void **temp_6;
    void *temp_16;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_5_2;

    M2C_FIELD(arg0, s32 *, 0xE0) = func_004326F8__002E28F8(D_00608940__002E28F8, 0x1E);
    M2C_FIELD(arg0, s32 *, 0xE4) = func_004326F8__002E28F8(D_00608940__002E28F8, 0x1F);
    temp_2 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x11C)((void *)arg0 + M2C_FIELD(temp_2, s16 *, 0x118));
    M2C_FIELD(arg0, f32 *, 0xB4) = (f32) (M2C_FIELD(arg0, f32 *, 0xB4) + fparg0);
    temp_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void ***, 0x16C);
    temp_3 = *temp_5;
    func_00302E54__002E28F8(M2C_FIELD(temp_3, void *(**)(void *, void **), 0x234)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x230), temp_5));
    temp_6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void ***, 0x16C);
    temp_5_2 = *temp_6;
    temp_16 = M2C_FIELD(M2C_FIELD(temp_5_2, void *(**)(void *, void *, void **), 0x214)((void *)temp_6 + M2C_FIELD(temp_5_2, s16 *, 0x210), temp_5_2, temp_6), void **, 0x44);
    func_00286D64__002E28F8(temp_16);
    temp_16_2 = M2C_FIELD(temp_16, s32 *, 0x18C4);
    M2C_FIELD(arg0, s8 *, 0xAD) = 0;
    if (M2C_FIELD(arg0, s8 *, 0xAD) != 0) {
        M2C_FIELD(arg0, f32 *, 0xB4) = 0.0f;
        temp_2_2 = M2C_FIELD(arg0, void **, 8);
        M2C_FIELD(arg0, f32 *, 0xB0) = 1.0f;
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *), 0x7C)(sp, (void *)arg0 + M2C_FIELD(temp_2_2, s16 *, 0x78));
        temp_2_3 = arg0 + 0xB8;
        M2C_FIELD(arg0, f32 *, 0xB8) = (*(f32 *)((u8 *)sp + 0x0));
        M2C_FIELD(temp_2_3, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
        M2C_FIELD(temp_2_3, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0xDC);
    if ((temp_16_2 ^ 3) == 0) {
        var_f1 = 0.0f;
        var_f0 = temp_f0 - fparg0;
        var_condition_bit = var_f0 < 0.0f;
    } else {
        var_f1 = D_005E0FBC__002E28F8;
        var_f0 = temp_f0 + fparg0;
        var_condition_bit = var_f1 <= var_f0;
    }
    M2C_FIELD(arg0, f32 *, 0xDC) = var_f0;
    if (var_condition_bit) {
        M2C_FIELD(arg0, f32 *, 0xDC) = var_f1;
    }
    func_002E2734__002E28F8(sp, arg0);
    var_3 = 0;
    if (((*(f32 *)((u8 *)sp + 0x0)) != M2C_FIELD(&D_00683F10__002E28F8, f32 *, 0)) || ((*(f32 *)((u8 *)sp + 0x4)) != M2C_FIELD(&D_00683F10__002E28F8, f32 *, 4)) || ((*(f32 *)((u8 *)sp + 0x8)) != M2C_FIELD(&D_00683F10__002E28F8, f32 *, 8))) {
        var_3 = 1;
    }
    if (var_3 != 0) {
        temp_16_3 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(arg0, s32 *, 0xE8) = 1;
        if (M2C_FIELD(temp_16_3, u8 *, 0x5A) & 1) {
            func_0030B3C0__002E28F8(temp_16_3);
        }
        temp_2_4 = M2C_FIELD(temp_16_3, void **, 0xC);
        temp_f1 = M2C_FIELD(temp_2_4, f32 *, 0x30);
        spv10.x = temp_f1;
        temp_2_5 = temp_2_4 + 0x30;
        temp_f1_2 = temp_f1 + (*(f32 *)((u8 *)sp + 0x0));
        temp_16_4 = M2C_FIELD(arg0, void **, 0);
        temp_f0_2 = M2C_FIELD(temp_2_5, f32 *, 4);
        spv10.y = temp_f0_2;
        temp_f3 = M2C_FIELD(temp_2_5, f32 *, 8);
        spv20.x = temp_f1_2;
        spv10.z = temp_f3;
        spv20.y = temp_f0_2 + (*(f32 *)((u8 *)sp + 0x4));
        spv20.z = temp_f3 + (*(f32 *)((u8 *)sp + 0x8));
        var_f1_2 = temp_f1_2;
        if (M2C_FIELD(temp_16_4, u8 *, 0x5A) & 1) {
            func_0030B3C0__002E28F8(temp_16_4);
            var_f1_2 = spv20.x;
        }
        temp_2_6 = M2C_FIELD(temp_16_4, void **, 0xC);
        M2C_FIELD(temp_2_6, f32 *, 0x30) = var_f1_2;
        M2C_FIELD(temp_2_6, f32 *, 0x34) = spv20.y;
        M2C_FIELD(temp_2_6, f32 *, 0x38) = spv20.z;
        func_0030B168__002E28F8(temp_16_4, 0);
        func_0030B1E4__002E28F8(temp_16_4);
        temp_3_2 = M2C_FIELD(temp_16_4, void **, 0);
        M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x5C)((void *)temp_16_4 + M2C_FIELD(temp_3_2, s16 *, 0x58));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E28F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_002E2B80(...);
extern "C" float D_005E0FBC__002E2B80 __asm__("D_005E0FBC");

extern "C" float func_002E2B80(int param_1) {
  return (*(float *)(param_1 + 0x98) * *(float *)(param_1 + 0xdc)) / D_005E0FBC__002E2B80;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E2B80);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E2BA8);

#ifdef NON_MATCHING
/* equivalent: eq 155/155 seeds, cover 0.75 */
/* ghidra */
typedef s32 code_002E364C(...);
extern "C" int D_00608940__002E364C __asm__("D_00608940");
extern "C" float D_00645264__002E364C __asm__("D_00645264");
extern "C" u32 D_00683EF0__002E364C __asm__("D_00683EF0");
extern "C" u32 D_00683EF4__002E364C __asm__("D_00683EF4");
extern "C" u32 D_00683EF8__002E364C __asm__("D_00683EF8");
extern "C" s32 * func_002E25D8__002E364C(void *, void *, void *, f32) __asm__("func_002E25D8");
extern "C" s32 func_002E3A84__002E364C(void *) __asm__("func_002E3A84");
extern "C" s32 func_004326D8__002E364C(s32, s32) __asm__("func_004326D8");

extern "C" void * func_002E364C(void *param_1,void *param_2) {
  bool bVar1;
  char cVar2;
  int iVar3;
  s32 lVar4;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  lVar4 = func_002E3A84__002E364C(param_2);
  if (lVar4 == 0) {
    lVar4 = func_004326D8__002E364C((s32)D_00608940__002E364C,0x87);
    if (lVar4 == 0) {
      cVar2 = *(char *)((int)param_2 + 0xac);
    }
    else {
      iVar3 = **(int **)(*(int *)param_2 + 0x16c);
      iVar3 = (**(code_002E364C **)(iVar3 + 0x214))
                        ((int)*(int **)(*(int *)param_2 + 0x16c) + (int)*(short *)(iVar3 + 0x210));
      bVar1 = false;
      if (*(char *)(*(int *)(iVar3 + 0x44) + 0x61c) != '\0') {
        bVar1 = *(char *)(*(int *)(iVar3 + 0x44) + 0x674) != '\0';
      }
      if (bVar1) goto LAB_002e3738;
      cVar2 = *(char *)((int)param_2 + 0xac);
    }
    if ((cVar2 != '\0') &&
       (lVar4 = (**(code_002E364C **)(*(int *)((int)param_2 + 8) + 0xac))
                          ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 8) + 0xa8)),
       lVar4 == 0)) {
      (**(code_002E364C **)(*(int *)((int)param_2 + 8) + 0x9c))
                (auStack_30,(int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 8) + 0x98));
      func_002E25D8__002E364C(param_1,param_2,auStack_30,(float)*(int *)((int)param_2 + 0xe4) * D_00645264__002E364C);
      return param_1;
    }
  }
LAB_002e3738:
  *(u32 *)param_1 = D_00683EF0__002E364C;
  *(u32 *)((int)param_1 + 4) = D_00683EF4__002E364C;
  *(u32 *)((int)param_1 + 8) = D_00683EF8__002E364C;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E364C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.94 */
/* m2c --context */
extern "C" s32 func_002E17D4__002E376C(void *, void *, void *) __asm__("func_002E17D4");
extern "C" s32 func_002E1AB4__002E376C(void *, void *, void *) __asm__("func_002E1AB4");
extern "C" s32 * func_002E25D8__002E376C(void *, void *, void *, f32) __asm__("func_002E25D8");
extern "C" f32 func_002E2B80__002E376C(void *) __asm__("func_002E2B80");
extern "C" M2C_UNK D_00683EF0__002E376C __asm__("D_00683EF0");
extern "C" M2C_UNK D_00683F10__002E376C __asm__("D_00683F10");

extern "C" s32 *func_002E376C(void *arg0, void *arg1, s32 parg2, s32 parg3) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    M2C_UNK sp60[4];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f4;
    void **temp_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    spv0.x = M2C_FIELD(&D_00683F10__002E376C, f32 *, 0);
    spv0.y = M2C_FIELD(&D_00683F10__002E376C, f32 *, 4);
    spv0.z = M2C_FIELD(&D_00683F10__002E376C, f32 *, 8);
    temp_5 = M2C_FIELD(M2C_FIELD(arg1, void **, 0), void ***, 0x16C);
    temp_3 = *temp_5;
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, void **, s32, s32), 0x214)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x210), temp_5, parg2, parg3);
    temp_3_2 = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(temp_3_2, M2C_UNK (**)(f32 *, void *), 0x94)(&spv10.x, (void *)arg1 + M2C_FIELD(temp_3_2, s16 *, 0x90));
    temp_f4 = (spv10.x * spv10.x) + (spv10.y * spv10.y) + (spv10.z * spv10.z);
    spv0.x = spv10.x;
    spv0.y = spv10.y;
    spv0.z = spv10.z;
    if (temp_f4 > 9.9999994e-11f) {
        temp_f0 = 1.0f / sqrtf(temp_f4);
        spv0.x = spv10.x * temp_f0;
        spv0.y = spv10.y * temp_f0;
        spv0.z = spv10.z * temp_f0;
    }
    temp_3_3 = M2C_FIELD(arg1, void **, 8);
    temp_f0_2 = (M2C_FIELD(arg1, f32 *, 0x94) + M2C_FIELD(arg1, f32 *, 0x90)) * 0.5f;
    spv0.x *= temp_f0_2;
    spv0.z *= temp_f0_2;
    spv0.y *= temp_f0_2;
    M2C_FIELD(temp_3_3, M2C_UNK (**)(f32 *, void *), 0x8C)(&spv10.x, (void *)arg1 + M2C_FIELD(temp_3_3, s16 *, 0x88));
    temp_f1 = spv10.y - spv0.y;
    temp_3_4 = M2C_FIELD(arg1, void **, 8);
    temp_f2 = spv10.z - spv0.z;
    temp_f0_3 = spv10.x - spv0.x;
    spv20.x = temp_f0_3;
    spv20.y = temp_f1;
    spv20.z = temp_f2;
    spv30.x = temp_f0_3 - spv10.x;
    spv30.y = temp_f1 - spv10.y;
    spv30.z = temp_f2 - spv10.z;
    M2C_FIELD(temp_3_4, M2C_UNK (**)(M2C_UNK *, void *, s32, s32), 0x9C)(sp60, (void *)arg1 + M2C_FIELD(temp_3_4, s16 *, 0x98), parg2, parg3);
    func_002E25D8__002E376C(&spv50.x, arg1, sp60, (f32) M2C_FIELD(arg1, s32 *, 0xE0) * 0.01f);
    spv40.x = spv50.x;
    spv40.y = spv50.y;
    spv40.z = spv50.z;
    func_002E17D4__002E376C(&spv50.x, &spv40.x, &spv30.x);
    spv30.x = spv50.x;
    spv30.y = spv50.y;
    spv30.z = spv50.z;
    temp_3_5 = M2C_FIELD(arg1, void **, 8);
    if (M2C_FIELD(temp_3_5, s32 (**)(void *, s32, s32, s32), 0xAC)((void *)arg1 + M2C_FIELD(temp_3_5, s16 *, 0xA8), arg1, parg2, parg3) == 0) {
        spv30.y = func_002E2B80__002E376C(arg1);
        func_002E1AB4__002E376C(&spv50.x, &spv40.x, &spv30.x);
        spv30.x = spv50.x;
        spv30.y = spv50.y;
        spv30.z = spv50.z;
    } else {
        temp_f20 = (spv40.x * M2C_FIELD(&D_00683EF0__002E376C, f32 *, 0)) + (spv40.y * M2C_FIELD(&D_00683EF0__002E376C, f32 *, 4)) + (spv40.z * M2C_FIELD(&D_00683EF0__002E376C, f32 *, 8));
        spv30.y = temp_f20 * func_002E2B80__002E376C(arg1);
    }
    temp_f3 = spv10.x + spv30.x;
    temp_f2_2 = spv10.y + spv30.y;
    M2C_FIELD(arg0, f32 *, 0) = temp_f3;
    temp_f0_4 = spv10.z + spv30.z;
    spv50.x = temp_f3;
    M2C_FIELD(arg0, f32 *, 4) = temp_f2_2;
    spv50.y = temp_f2_2;
    M2C_FIELD(arg0, f32 *, 8) = temp_f0_4;
    spv50.z = temp_f0_4;
    spv20.x = temp_f3;
    spv20.y = temp_f2_2;
    spv20.z = temp_f0_4;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E376C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 309/309 seeds, cover 1.00; arm 24/24 states, cover 0.75 (2026-12-20) */
extern "C" void func_0030AD58__002E3A84(void *) __asm__("func_0030AD58");

extern "C" s32 func_002E3A84(u8 *arg0) {
    if ((s8)arg0[0xAD] == 0) {
        return 0;
    }
    if (!(M2C_FIELD(arg0, float *, 0xB4) < M2C_FIELD(arg0, float *, 0xB0))) {
        return 0;
    }
    u8 *ent = M2C_FIELD(arg0, u8 **, 0x0);
    if ((M2C_FIELD(ent, u32 *, 0x8) & 0x10000000U) != 0) {
        func_0030AD58__002E3A84(ent);
    }
    u8 *mat = M2C_FIELD(ent, u8 **, 0x30);
    float x = M2C_FIELD(mat, float *, 0x30);
    float y = M2C_FIELD(mat, float *, 0x34);
    float z = M2C_FIELD(mat, float *, 0x38);
    if (x == M2C_FIELD(arg0, float *, 0xB8) &&
        y == M2C_FIELD(arg0, float *, 0xBC) &&
        z == M2C_FIELD(arg0, float *, 0xC0)) {
        return 0;
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E3A84);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 97/97 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_0030AD58__002E3B54(void *) __asm__("func_0030AD58");
extern "C" s32 func_002E3B54(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    s32 var_2;
    void **temp_16_2;
    void **temp_5;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;

    temp_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void ***, 0x16C);
    temp_3 = *temp_5;
    temp_16 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_16, f32 *, 0xA78) < M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *, void **), 0x214)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x210), temp_5), void **, 0x44), f32 *, 0x18A4)) {
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__002E3B54(temp_16);
        }
        temp_2 = M2C_FIELD(temp_16, void **, 0x30);
        temp_f2 = M2C_FIELD(temp_2, f32 *, 0x20);
        spv0.x = temp_f2;
        temp_2_2 = temp_2 + 0x20;
        temp_f3 = M2C_FIELD(temp_2_2, f32 *, 4);
        spv0.y = temp_f3;
        temp_f1 = M2C_FIELD(temp_2_2, f32 *, 8);
        temp_f4 = (temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
        spv0.z = temp_f1;
        if (temp_f4 > 9.9999994e-11f) {
            temp_f0 = 1.0f / sqrtf(temp_f4);
            spv0.x = temp_f2 * temp_f0;
            spv0.y = temp_f3 * temp_f0;
            spv0.z = temp_f1 * temp_f0;
        }
        temp_16_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void ***, 0x16C);
        temp_2_3 = M2C_FIELD(temp_16_2, void **, 0);
        M2C_FIELD(temp_2_3, M2C_UNK (**)(f32 *, void *), 0x54)(&spv10.x, (void *)temp_16_2 + M2C_FIELD(temp_2_3, s16 *, 0x50));
        if (M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__002E3B54(temp_16_2);
        }
        temp_2_4 = M2C_FIELD(temp_16_2, void **, 0x30);
        temp_f1_2 = M2C_FIELD(temp_2_4, f32 *, 0x30);
        spv20.x = temp_f1_2;
        temp_2_5 = temp_2_4 + 0x30;
        temp_f1_3 = temp_f1_2 - spv10.x;
        temp_f0_2 = M2C_FIELD(temp_2_5, f32 *, 4);
        spv20.y = temp_f0_2;
        temp_f0_3 = temp_f0_2 - spv10.y;
        temp_f3_2 = M2C_FIELD(temp_2_5, f32 *, 8);
        temp_f2_2 = temp_f3_2 - spv10.z;
        spv30.x = temp_f1_3;
        spv20.z = temp_f3_2;
        spv30.y = temp_f0_3;
        spv30.z = temp_f2_2;
        if (((temp_f1_3 * temp_f1_3) + (temp_f0_3 * temp_f0_3) + (temp_f2_2 * temp_f2_2)) < 0.01f) {
            temp_2_6 = M2C_FIELD(arg0, void **, 8);
            M2C_FIELD(temp_2_6, M2C_UNK (**)(f32 *, void *), 0x94)(&spv40.x, (void *)arg0 + M2C_FIELD(temp_2_6, s16 *, 0x90));
            spv30.x = spv40.x;
            spv30.y = spv40.y;
            spv30.z = spv40.z;
        }
        temp_f4_2 = (spv30.x * spv30.x) + (spv30.y * spv30.y) + (spv30.z * spv30.z);
        if (temp_f4_2 > 9.9999994e-11f) {
            temp_f0_4 = 1.0f / sqrtf(temp_f4_2);
            spv30.z *= temp_f0_4;
            spv30.x *= temp_f0_4;
            spv30.y *= temp_f0_4;
        }
        var_2 = 1;
        if (!(((spv0.x * spv30.x) + (spv0.y * spv30.y) + (spv0.z * spv30.z)) < fparg0)) {
            goto block_12;
        }
    } else {
block_12:
        var_2 = 0;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E3B54);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: passes the argument the callee reads (was left over in a register) */
/* equivalent: eq 64/64 seeds, cover 0.78 */
extern "C" M2C_UNK func_002E17D4__002E3DBC(f32 *, void *, f32 *) __asm__("func_002E17D4");
extern "C" M2C_UNK func_002E25D8__002E3DBC(void *, void *, f32 *, f32) __asm__("func_002E25D8");
extern "C" s32 func_002E3A84__002E3DBC(void *) __asm__("func_002E3A84");
extern "C" s32 func_002E3B54__002E3DBC(void *, f32) __asm__("func_002E3B54");
extern "C" M2C_UNK func_0030AD58__002E3DBC(void *) __asm__("func_0030AD58");

extern "C" f32 func_002E3DBC(void *arg0, f32 fparg0) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f3;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;

    if (!(func_002E3A84__002E3DBC(arg0) == 0)) {
        return 2.0f * fparg0;
    }
    temp_2 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_2, M2C_UNK (**)(f32 *, void *), 0x9C)(&spv10.x, arg0 + M2C_FIELD(temp_2, s16 *, 0x98));
    func_002E25D8__002E3DBC(sp, arg0, &spv10.x, (f32) M2C_FIELD(arg0, s32 *, 0xE0) * 0.01f);
    temp_2_2 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(f32 *, void *), 0x8C)(&spv10.x, arg0 + M2C_FIELD(temp_2_2, s16 *, 0x88));
    temp_16 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__002E3DBC(temp_16);
    }
    temp_2_3 = M2C_FIELD(temp_16, void **, 0x30);
    temp_f1 = M2C_FIELD(temp_2_3, f32 *, 0x30);
    spv20.x = temp_f1;
    temp_2_4 = temp_2_3 + 0x30;
    temp_3 = M2C_FIELD(arg0, void **, 8);
    temp_f0 = M2C_FIELD(temp_2_4, f32 *, 4);
    spv20.y = temp_f0;
    temp_f3 = M2C_FIELD(temp_2_4, f32 *, 8);
    spv30.x = temp_f1 - spv10.x;
    spv20.z = temp_f3;
    spv30.y = temp_f0 - spv10.y;
    spv30.z = temp_f3 - spv10.z;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0xAC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xA8)) == 0) {
        func_002E17D4__002E3DBC(&spv40.x, sp, &spv30.x);
        spv30.x = spv40.x;
        spv30.y = spv40.y;
        spv30.z = spv40.z;
    }
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x90);
    spv40.x = spv30.x;
    spv40.y = spv30.z;
    if ((((spv30.x * spv30.x) + (spv30.z * spv30.z)) < (temp_f0_2 * temp_f0_2)) && (func_002E3B54__002E3DBC(arg0, 0.0f) != 0)) {
        return fparg0 * 0.5f;
    }
    return fparg0;
    return 2.0f * fparg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E3DBC);
#endif

extern "C" s32 func_002E3F58(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE8) == 0;
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1 on to func_002E2410 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_002E2410__002E3F64(void *, s32) __asm__("func_002E2410");
extern "C" M2C_UNK D_00646128__002E3F64 __asm__("D_00646128");

extern "C" void *func_002E3F64(void *arg0, s32 arg1) {
    func_002E2410__002E3F64(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s8 *, 0x104) = 0;
    M2C_FIELD(arg0, s8 *, 0x105) = 0;
    M2C_FIELD(arg0, f32 *, 0xFC) = 0.09817477f;
    M2C_FIELD(arg0, f32 *, 0xF0) = 4.0f;
    M2C_FIELD(arg0, f32 *, 0xF8) = 1.5707964f;
    M2C_FIELD(arg0, f32 *, 0x100) = 2.3561945f;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_00646128__002E3F64;
    M2C_FIELD(arg0, f32 *, 0x10C) = 10.0f;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E3F64);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_002E14F8__002E3FF4(void *, void *) __asm__("func_002E14F8");
extern "C" s32 func_002E17D4__002E3FF4(void *, void *, void *) __asm__("func_002E17D4");
extern "C" void func_0030AD58__002E3FF4(void *) __asm__("func_0030AD58");
extern "C" void func_002E3FF4(void *arg0) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    M2C_UNK sp30[4];   /* a vector slot: 0x30..0x40 in the frame */
    struct { f32 x, y, z; } spv40;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f3;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;

    temp_2 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x8C)(sp, arg0 + M2C_FIELD(temp_2, s16 *, 0x88));
    temp_16 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__002E3FF4(temp_16);
    }
    temp_2_2 = M2C_FIELD(temp_16, void **, 0x30);
    temp_f1 = M2C_FIELD(temp_2_2, f32 *, 0x30);
    spv10.x = temp_f1;
    temp_2_3 = temp_2_2 + 0x30;
    temp_3 = M2C_FIELD(arg0, void **, 8);
    temp_f0 = M2C_FIELD(temp_2_3, f32 *, 4);
    spv10.y = temp_f0;
    temp_f3 = M2C_FIELD(temp_2_3, f32 *, 8);
    spv20.x = temp_f1 - (*(f32 *)((u8 *)sp + 0x0));
    spv10.z = temp_f3;
    spv20.y = temp_f0 - (*(f32 *)((u8 *)sp + 0x4));
    spv20.z = temp_f3 - (*(f32 *)((u8 *)sp + 0x8));
    M2C_FIELD(temp_3, M2C_UNK (**)(M2C_UNK *, void *), 0x9C)(sp30, arg0 + M2C_FIELD(temp_3, s16 *, 0x98));
    temp_3_2 = M2C_FIELD(arg0, void **, 8);
    if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0xAC)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xA8)) == 0) {
        func_002E17D4__002E3FF4(&spv40.x, sp30, &spv20.x);
        spv20.x = spv40.x;
        spv20.y = spv40.y;
        spv20.z = spv40.z;
    }
    func_002E14F8__002E3FF4(&spv40.x, &spv20.x);
    temp_2_4 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg0, f32 *, 0xF0) = spv40.x;
    M2C_FIELD(arg0, f32 *, 0xF4) = spv40.y;
    M2C_FIELD(arg0, f32 *, 0xF8) = spv40.z;
    M2C_FIELD(temp_2_4, M2C_UNK (**)(void *), 0x15C)(arg0 + M2C_FIELD(temp_2_4, s16 *, 0x158));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E3FF4);
#endif
