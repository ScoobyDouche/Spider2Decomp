#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039B030);

/* m2c --context */
extern "C" s32 func_0039C494(void *arg0, void *arg1) {
    s32 temp_16;
    void *temp_2;
    void *temp_4;

    temp_2 = M2C_FIELD(arg0, void **, 0x41C);
    temp_16 = (s32) (M2C_FIELD(temp_2, s32 *, 4) - M2C_FIELD(temp_2, s32 *, 0)) >> 2;
    if (arg1 != NULL) {
        temp_4 = M2C_FIELD(arg0, void **, 0x400);
        if (temp_4 != NULL) {
            return temp_16 + func_0039C494(temp_4, arg1);
        }
    }
    return temp_16;
}

#ifdef NON_MATCHING
/* equivalent: eq 164/164 seeds, cover 1.00 */
/* hand repair: virtual call gets this in a1 and incoming a2/a3 */
extern "C" s32 func_00318010__0039C4EC(void *, void *) __asm__("func_00318010");
extern "C" s32 func_0041005C__0039C4EC(void *) __asm__("func_0041005C");

extern "C" s32 func_0039C4EC(u8 *p, s32 parg1, s32 parg2, s32 parg3) {
    u32 sp[4];
    if ((*(u32 *)(p + 0x11c) & 0x100000) == 0) return 0;
    if (*(s32 *)(p + 0x364) <= 0) return 0;
    u8 *vt = *(u8 **)p;
    void *o = ((void *(*)(void *, void *, s32, s32))*(void **)(vt + 0x5f4))(p + *(s16 *)(vt + 0x5f0), p, parg2, parg3);
    sp[0] = func_00318010__0039C4EC(o, p + 0x360);
    return func_0041005C__0039C4EC(sp);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039C4EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 579/579 seeds, cover 0.97; arm 24/24 states, cover 0.23 (drafted by LLM) */
extern "C" void func_0030AD58__0039C564(void *) __asm__("func_0030AD58");
extern "C" void *func_00339458__0039C564(void *) __asm__("func_00339458");
extern "C" void func_0033BA8C__0039C564(void *, void *) __asm__("func_0033BA8C");
extern "C" void *func_00449214__0039C564(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_004496C0__0039C564(void *, void *, f32) __asm__("func_004496C0");
extern "C" void func_0044A024__0039C564(void *, void *, void *, void *) __asm__("func_0044A024");
extern "C" s32 func_0058E6C8__0039C564() __asm__("func_0058E6C8");
extern "C" s32 D_005E26BC__0039C564 __asm__("D_005E26BC");
extern "C" f32 D_0065A33C__0039C564 __asm__("D_0065A33C");
extern "C" f32 D_0065A340__0039C564 __asm__("D_0065A340");
extern "C" f32 D_0065A344__0039C564 __asm__("D_0065A344");
extern "C" f32 D_0065A348__0039C564 __asm__("D_0065A348");
extern "C" f32 D_0065A34C__0039C564 __asm__("D_0065A34C");
extern "C" f32 D_0065A350__0039C564 __asm__("D_0065A350");
extern "C" u8 D_00685C30__0039C564[] __asm__("D_00685C30");
extern "C" u8 D_00685CC0__0039C564[] __asm__("D_00685CC0");

extern "C" void func_0039C564(void *arg0, void *arg1)
{
    u8 *obj = (u8 *)arg0;
    u8 *target = (u8 *)arg1;
    u8 *vt;
    u8 *source;
    u8 *overrideTarget;
    f32 frame[40] __attribute__((aligned(16)));
    f32 x, y, z;
    f32 lenSq, scale;
    f32 epsilon, one;
    f32 angle;
    s32 randomValue;
    s32 i;

    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x54C))
            (obj + *(s16 *)(vt + 0x548)) != 0) {
        overrideTarget = *(u8 **)(obj + 0x118);
        if (overrideTarget != 0)
            target = overrideTarget;

        if (target != 0) {
            vt = *(u8 **)obj;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x5E4))
                    (obj + *(s16 *)(vt + 0x5E0)) != 0) {
                vt = *(u8 **)obj;
                ((void (*)(void *, s32))*(u32 *)(vt + 0x2AC))
                    (obj + *(s16 *)(vt + 0x2A8), 3);
            } else {
                frame[0] = *(f32 *)(obj + 0x378);
                frame[1] = *(f32 *)(obj + 0x37C);
                frame[2] = *(f32 *)(obj + 0x380);

                source = (u8 *)func_00339458__0039C564(obj);
                if (source == 0)
                    source = target;

                if (*(s32 *)(source + 0x08) & 0x10000000)
                    func_0030AD58__0039C564(source);

                func_00449214__0039C564(frame + 4, *(void **)(source + 0x30), frame);

                x = frame[4];
                y = frame[5];
                z = frame[6];
                frame[0] = x;
                frame[1] = y;
                frame[2] = z;

                lenSq = x * x + y * y + z * z;
                epsilon = D_0065A33C__0039C564;
                if (epsilon < lenSq) {
                    scale = EE_DIV(D_0065A340__0039C564, EE_SQRT(lenSq));
                    frame[2] = z * scale;
                    frame[0] = x * scale;
                    frame[1] = y * scale;
                }

                if (0.0f < *(f32 *)(obj + 0x414)) {
                    one = D_0065A340__0039C564;

                    for (i = 0; i < 16; i++)
                        frame[8 + i] = *(f32 *)(D_00685CC0__0039C564 + i * 4);

                    func_0044A024__0039C564(frame + 8, frame,
                                  D_00685CC0__0039C564 + 0x20, D_00685CC0__0039C564 + 0x30);

                    frame[38] = 0.0f;
                    frame[24] = one;
                    frame[25] = 0.0f;
                    frame[26] = 0.0f;
                    frame[27] = 0.0f;
                    frame[28] = 0.0f;
                    frame[29] = one;
                    frame[30] = 0.0f;
                    frame[31] = 0.0f;
                    frame[32] = 0.0f;
                    frame[33] = 0.0f;
                    frame[34] = one;
                    frame[35] = 0.0f;
                    frame[36] = 0.0f;
                    frame[37] = 0.0f;
                    frame[39] = one;

                    randomValue = func_0058E6C8__0039C564();
                    angle = (f32)randomValue * D_0065A344__0039C564;
                    angle = angle - one;
                    angle = angle * *(f32 *)(obj + 0x414);
                    angle = angle * D_0065A348__0039C564;
                    func_004496C0__0039C564(frame + 24, frame + 12, angle);

                    func_00449214__0039C564(frame + 4, frame + 24, frame);
                    frame[0] = frame[4];
                    frame[1] = frame[5];
                    frame[2] = frame[6];

                    randomValue = func_0058E6C8__0039C564();
                    angle = (f32)randomValue * D_0065A34C__0039C564;
                    angle = angle * D_0065A350__0039C564;
                    func_004496C0__0039C564(frame + 24, frame + 16, angle);

                    func_00449214__0039C564(frame + 4, frame + 24, frame);

                    x = frame[4];
                    y = frame[5];
                    z = frame[6];
                    lenSq = x * x + y * y + z * z;
                    frame[0] = x;
                    frame[1] = y;
                    frame[2] = z;

                    if (epsilon < lenSq) {
                        scale = EE_DIV(one, EE_SQRT(lenSq));
                        frame[2] = z * scale;
                        frame[0] = x * scale;
                        frame[1] = y * scale;
                    }
                }

                frame[4] = frame[0];
                frame[5] = frame[1];
                frame[6] = frame[2];

                vt = *(u8 **)obj;
                ((void (*)(void *, void *, s32, void *, f32))
                    *(u32 *)(vt + 0x624))
                    (obj + *(s16 *)(vt + 0x620), frame + 4, 0,
                     D_00685C30__0039C564, *(f32 *)(obj + 0x384));
            }

            func_0033BA8C__0039C564(obj, target);

            vt = *(u8 **)obj;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x54C))
                    (obj + *(s16 *)(vt + 0x548)) > 0) {
                vt = *(u8 **)obj;
                ((void (*)(void *))*(u32 *)(vt + 0x55C))
                    (obj + *(s16 *)(vt + 0x558));
            }
        }
    }

    D_005E26BC__0039C564 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039C564);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 466/466 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" u8 D_00685CC0__0039C9A4[] __asm__("D_00685CC0");
extern "C" u8 D_00660D30__0039C9A4[] __asm__("D_00660D30");
extern "C" u8 D_00660D60__0039C9A4[] __asm__("D_00660D60");
extern "C" u8 *func_00339458__0039C9A4(void *) __asm__("func_00339458");
extern "C" void func_0030AD58__0039C9A4(void *) __asm__("func_0030AD58");
extern "C" void *func_00449FA8__0039C9A4(void *, void *, void *) __asm__("func_00449FA8");

extern "C" u8 *func_0039C9A4(u8 *out, u8 *obj, u8 *in)
{
    struct Frame {
        f32 input[4];
        f32 matrix[16];
        f32 translation[4];
        f32 result[4];
        f32 cross[4];
    } frame;

    f32 ix = *(f32 *)(in + 0x00);
    f32 iy = *(f32 *)(in + 0x04);
    f32 iz = *(f32 *)(in + 0x08);

    frame.input[0] = ix;
    frame.input[1] = iy;
    frame.input[2] = iz;

    u8 *node = func_00339458__0039C9A4(obj);
    s32 i;

    for (i = 0; i < 16; i++)
        frame.matrix[i] = *(f32 *)(D_00685CC0__0039C9A4 + i * 4);

    if (!node)
        node = *(u8 **)(obj + 0x118);

    if (node) {
        if (*(s32 *)(node + 0x08) & 0x10000000)
            func_0030AD58__0039C9A4(node);

        u8 *src = *(u8 **)(node + 0x30);
        for (i = 0; i < 16; i++)
            frame.matrix[i] = *(f32 *)(src + i * 4);
    }

    frame.translation[0] = frame.matrix[12];
    frame.translation[1] = frame.matrix[13];
    frame.translation[2] = frame.matrix[14];

    f32 ax = frame.matrix[0];
    f32 ay = frame.matrix[1];
    f32 az = frame.matrix[2];
    f32 aw = frame.matrix[3];
    f32 bx = frame.matrix[4];
    f32 by = frame.matrix[5];
    f32 bz = frame.matrix[6];

    f32 xx = ax * ax;
    f32 yy = ay * ay;
    f32 zz = az * az;
    f32 len = (xx + yy) + *(f32 *)(D_00660D30__0039C9A4 + 0x00) * zz;
    f32 scale;

    if (len == 0.0f)
        scale = *(f32 *)(D_00660D60__0039C9A4 + 0x00);
    else
        scale = 0.0f + EE_RSQRT(1.0f, len);

    f32 nx = ax * scale;
    f32 ny = ay * scale;
    f32 nz = az * scale;
    f32 nw = aw * scale;

    f32 cx = ny * bz - by * nz;
    f32 cy = nz * bx - bz * nx;
    f32 cz = nx * by - bx * ny;

    frame.cross[0] = cx;
    frame.cross[1] = cy;
    frame.cross[2] = cz;
    frame.cross[3] = 0.0f;

    xx = cx * cx;
    yy = cy * cy;
    zz = cz * cz;
    len = (xx + yy) + *(f32 *)(D_00660D30__0039C9A4 + 0x00) * zz;

    if (len == 0.0f)
        scale = *(f32 *)(D_00660D60__0039C9A4 + 0x00);
    else
        scale = 0.0f + EE_RSQRT(1.0f, len);

    f32 zx = frame.cross[0] * scale;
    f32 zy = frame.cross[1] * scale;
    f32 zZ = frame.cross[2] * scale;
    f32 zw = frame.cross[3] * scale;

    frame.matrix[12] = frame.translation[0];
    frame.matrix[13] = frame.translation[1];
    frame.matrix[8] = zx;
    frame.matrix[9] = zy;
    frame.matrix[10] = zZ;
    frame.matrix[11] = zw;
    frame.matrix[14] = frame.translation[2];

    f32 yx = zy * nz - ny * zZ;
    f32 yY = zZ * nx - nz * zx;
    f32 yz = zx * ny - nx * zy;

    frame.matrix[0] = nx;
    frame.matrix[1] = ny;
    frame.matrix[2] = nz;
    frame.matrix[3] = nw;
    frame.matrix[4] = yx;
    frame.matrix[5] = yY;
    frame.matrix[6] = yz;
    frame.matrix[7] = 0.0f;

    func_00449FA8__0039C9A4(frame.result, frame.matrix, frame.input);

    f32 rx = frame.result[0];
    f32 ry = frame.result[1];
    f32 rz = frame.result[2];

    *(f32 *)(out + 0x00) = rx;
    *(f32 *)(out + 0x04) = ry;
    *(f32 *)(out + 0x08) = rz;

    frame.input[0] = rx;
    frame.input[1] = ry;
    frame.input[2] = rz;

    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039C9A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 51/51 seeds, cover 1.00 */
/* ghidra */
struct code__0039CC9C {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_0030AD58__0039CC9C(s32) __asm__("func_0030AD58");
extern "C" s32 func_00339458__0039CC9C(s32) __asm__("func_00339458");
extern "C" s32 * func_00449214__0039CC9C(void *, void *, void *) __asm__("func_00449214");

extern "C" s64 func_0039CC9C(s64 param_1,s64 param_2,u32 *param_3) {
  int iVar1;
  u32 uVar2;
  u32 *puVar3;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  u32 &uStack_38 = *(u32 *)(_frame + 0x8);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 &uStack_2c = *(u32 *)(_frame + 0x14);
  u32 &uStack_28 = *(u32 *)(_frame + 0x18);
  
  uStack_38 = param_3[2];
  uStack_40 = *param_3;
  uStack_3c = param_3[1];
  iVar1 = func_00339458__0039CC9C(param_2);
  if (iVar1 == 0) {
    iVar1 = *(int *)((int)param_2 + 0x118);
    if (iVar1 == 0) goto LAB_0039cd38;
    uVar2 = *(u32 *)(iVar1 + 8);
  }
  else {
    uVar2 = *(u32 *)(iVar1 + 8);
  }
  if ((uVar2 & 0x10000000) != 0) {
    func_0030AD58__0039CC9C(iVar1);
  }
  func_00449214__0039CC9C(&uStack_30,*(u32 *)(iVar1 + 0x30),&uStack_40);
  uStack_3c = uStack_2c;
  uStack_38 = uStack_28;
  uStack_40 = uStack_30;
LAB_0039cd38:
  puVar3 = (u32 *)param_1;
  *puVar3 = uStack_40;
  puVar3[1] = uStack_3c;
  puVar3[2] = uStack_38;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039CC9C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* ghidra */
typedef s32 code_0039CD68(...);
extern "C" void func_00338EBC__0039CD68(void *, f32) __asm__("func_00338EBC");
extern "C" void func_0033A000__0039CD68(void *, f32) __asm__("func_0033A000");

extern "C" void func_0039CD68(void *param_1,float param_2) {
  int iVar1;
  s32 lVar2;
  
  lVar2 = (**(code_0039CD68 **)(*(int *)param_1 + 0x5e4))
                    ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x5e0));
  if ((((lVar2 != 0) &&
       (lVar2 = (**(code_0039CD68 **)(*(int *)param_1 + 0x54c))
                          ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x548)), lVar2 == 0)) &&
      (lVar2 = (**(code_0039CD68 **)(*(int *)param_1 + 0x5f4))
                         ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x5f0)), lVar2 != 0)) &&
     (iVar1 = (**(code_0039CD68 **)(*(int *)param_1 + 0x5f4))
                        ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x5f0)),
     (*(u32 *)(iVar1 + 8) & 0x200) != 0)) {
    (**(code_0039CD68 **)(*(int *)param_1 + 0x5b4))
              ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x5b0),1);
    (**(code_0039CD68 **)(*(int *)param_1 + 0x5c4))((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x5c0));
  }
  func_00338EBC__0039CD68((void *)((int)param_1 + 0x158),param_2);
  func_00338EBC__0039CD68((void *)((int)param_1 + 0x1c0),param_2);
  func_00338EBC__0039CD68((void *)((int)param_1 + 0x228),param_2);
  func_00338EBC__0039CD68((void *)((int)param_1 + 0x290),param_2);
  func_00338EBC__0039CD68((void *)((int)param_1 + 0x2f8),param_2);
  func_0033A000__0039CD68(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039CD68);
#endif
