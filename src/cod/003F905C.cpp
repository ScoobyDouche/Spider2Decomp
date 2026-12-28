#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 284/284 seeds, cover 0.99; arm 24/24 states, cover 0.09 (drafted by LLM) */
extern "C" void *D_00608D28__003F905C __asm__("D_00608D28");
extern "C" u8 D_005E2718__003F905C[] __asm__("D_005E2718");
extern "C" f32 D_00661FDC__003F905C __asm__("D_00661FDC");
extern "C" f32 D_00661FE0__003F905C __asm__("D_00661FE0");
extern "C" f32 D_00661FE4__003F905C __asm__("D_00661FE4");
extern "C" f32 D_00661FE8__003F905C __asm__("D_00661FE8");
extern "C" f32 func_004484EC__003F905C(void *, s32, s32) __asm__("func_004484EC");
extern "C" void func_004496C0__003F905C(void *, void *, f32) __asm__("func_004496C0");
extern "C" u8 *func_0040FD8C__003F905C(void *) __asm__("func_0040FD8C");
extern "C" void func_0030B3C0__003F905C(void *) __asm__("func_0030B3C0");
extern "C" void func_0030B168__003F905C(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__003F905C(void *) __asm__("func_0030B1E4");

extern "C" void func_003F905C(u8 *p)
{
    struct Frame {
        f32 a[16];
        f32 b[16];
        f32 axis[4];
        f32 mat[16];
        f32 product[16];
    } frame;
    f32 angle;
    f32 other;
    f32 one;
    f32 acc;
    f32 x, y, z, w;
    u8 *obj;
    u8 *dst;
    u8 *vt;
    s32 i, j;

    if (!(func_004484EC__003F905C(D_00608D28__003F905C, 0x1B, -1) < D_00661FDC__003F905C))
        return;

    angle = *(f32 *)(p + 0x10) + *(f32 *)(p + 0x18);
    other = *(f32 *)(p + 0x0C) + *(f32 *)(p + 0x14);
    *(f32 *)(p + 0x10) = angle;
    *(f32 *)(p + 0x0C) = other;

    if (angle < D_00661FE0__003F905C)
        *(f32 *)(p + 0x10) = D_00661FE0__003F905C;
    else if (D_00661FE4__003F905C < angle)
        *(f32 *)(p + 0x10) = D_00661FE4__003F905C;

    one = D_00661FE8__003F905C;

    for (i = 0; i < 16; ++i)
        frame.a[i] = (i % 5 == 0) ? one : 0.0f;

    func_004496C0__003F905C(frame.a, D_005E2718__003F905C, *(f32 *)(p + 0x0C));

    angle = *(f32 *)(p + 0x10);
    for (i = 0; i < 16; ++i)
        frame.b[i] = (i % 5 == 0) ? one : 0.0f;

    frame.axis[0] = one;
    frame.axis[1] = 0.0f;
    frame.axis[2] = 0.0f;
    func_004496C0__003F905C(frame.b, frame.axis, angle);

    for (i = 0; i < 16; ++i)
        frame.product[i] = (i % 5 == 0) ? one : 0.0f;

    for (i = 0; i < 16; i += 4) {
        x = frame.b[i];
        y = frame.b[i + 1];
        z = frame.b[i + 2];
        w = frame.b[i + 3];

        for (j = 0; j < 4; ++j) {
            acc = frame.a[j] * x;
            acc = acc + frame.a[4 + j] * y;
            acc = acc + frame.a[8 + j] * z;
            if (i == 12)
                acc = acc + frame.a[12 + j] * w;
            frame.product[i + j] = acc;
        }
    }

    frame.product[3] = 0.0f;
    frame.product[7] = 0.0f;
    frame.product[11] = 0.0f;
    frame.product[15] = D_00661FE8__003F905C;

    for (i = 0; i < 16; ++i)
        frame.mat[i] = frame.product[i];

    obj = func_0040FD8C__003F905C(p + 0x08);
    if (obj == 0)
        return;

    if (*(u8 *)(obj + 0x5A) & 1)
        func_0030B3C0__003F905C(obj);

    dst = *(u8 **)(obj + 0x0C);
    frame.mat[12] = *(f32 *)(dst + 0x30);
    frame.mat[13] = *(f32 *)(dst + 0x34);
    frame.mat[14] = *(f32 *)(dst + 0x38);

    dst = *(u8 **)(obj + 0x0C);
    for (i = 0; i < 16; ++i)
        *(f32 *)(dst + i * 4) = frame.mat[i];

    func_0030B168__003F905C(obj, 0);
    func_0030B1E4__003F905C(obj);

    vt = *(u8 **)(obj + 0x00);
    ((void (*)(void *))*(u32 *)(vt + 0x5C))(obj + *(s16 *)(vt + 0x58));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F905C);
#endif

/* m2c --context */
extern "C" void func_003F9478__003F942C(s32, f32) __asm__("func_003F9478");
extern "C" void func_003F95B4__003F942C(s32, f32) __asm__("func_003F95B4");
extern "C" void func_003F9708__003F942C(s32, f32) __asm__("func_003F9708");
extern "C" void func_003F942C(void *arg0) {
    func_003F9478__003F942C((s32) arg0, M2C_FIELD(arg0, f32 *, 0xC));
    func_003F95B4__003F942C((s32) arg0, M2C_FIELD(arg0, f32 *, 0x10));
    func_003F9708__003F942C((s32) arg0, M2C_FIELD(arg0, f32 *, 0x14));
    M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x10) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x14) = 0.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__003F9478(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__003F9478(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__003F9478(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__003F9478(void *) __asm__("func_0030B3C0");
extern "C" s32 func_0040FD8C__003F9478(void *) __asm__("func_0040FD8C");
extern "C" void func_003F9478(s32 arg0, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f1;
    f32 temp_f2;
    s32 temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;

    temp_2 = func_0040FD8C__003F9478(arg0 + 8);
    if (temp_2 != 0) {
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__003F9478((void *) temp_2);
        }
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
        temp_f2 = M2C_FIELD(temp_2_2, f32 *, 0x20);
        spv0.x = temp_f2;
        temp_2_3 = temp_2_2 + 0x20;
        temp_f1 = M2C_FIELD(temp_2_3, f32 *, 4);
        spv0.y = temp_f1;
        spv0.x = temp_f2 * fparg0;
        spv0.y = temp_f1 * fparg0;
        spv0.z = M2C_FIELD(temp_2_3, f32 *, 8) * fparg0;
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__003F9478((void *) temp_2);
        }
        temp_2_4 = M2C_FIELD(temp_2, void **, 0x30);
        temp_2_5 = temp_2_4 + 0x30;
        spv10.x = M2C_FIELD(temp_2_4, f32 *, 0x30) + spv0.x;
        spv10.y = M2C_FIELD(temp_2_5, f32 *, 4) + spv0.y;
        spv10.z = M2C_FIELD(temp_2_5, f32 *, 8) + spv0.z;
        if (M2C_FIELD(temp_2, u8 *, 0x5A) & 1) {
            func_0030B3C0__003F9478((void *) temp_2);
        }
        temp_2_6 = M2C_FIELD(temp_2, void **, 0xC);
        M2C_FIELD(temp_2_6, f32 *, 0x30) = spv10.x;
        M2C_FIELD(temp_2_6, f32 *, 0x34) = spv10.y;
        M2C_FIELD(temp_2_6, f32 *, 0x38) = spv10.z;
        func_0030B168__003F9478((void *) temp_2, 0);
        func_0030B1E4__003F9478((void *) temp_2);
        temp_3 = M2C_FIELD(temp_2, void **, 0);
        M2C_FIELD(temp_3, M2C_UNK (**)(s32), 0x5C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x58));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9478);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_003F95B4 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u32 D_00661FEC__003F95B4 __asm__("D_00661FEC");
extern "C" void func_0030AD58__003F95B4(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__003F95B4(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__003F95B4(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__003F95B4(void *) __asm__("func_0030B3C0");
extern "C" s32 func_0040FD8C__003F95B4(void *) __asm__("func_0040FD8C");
extern "C" s32 * func_00449214__003F95B4(void *, void *, void *) __asm__("func_00449214");

extern "C" void func_003F95B4(s32 param_1,float param_2) {
  int iVar1;
  s32 lVar2;
  void *pvVar3;
  int *piVar4;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_50 = *(u32 *)(_frame + 0x0);
  u32 &uStack_4c = *(u32 *)(_frame + 0x4);
  u32 &uStack_48 = *(u32 *)(_frame + 0x8);
  float &fStack_40 = *(float *)(_frame + 0x10);
  float &fStack_3c = *(float *)(_frame + 0x14);
  float &fStack_38 = *(float *)(_frame + 0x18);
  float &fStack_30 = *(float *)(_frame + 0x20);
  float &fStack_2c = *(float *)(_frame + 0x24);
  float &fStack_28 = *(float *)(_frame + 0x28);
  
  lVar2 = func_0040FD8C__003F95B4((void *)((int)param_1 + 8));
  if (lVar2 != 0) {
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_50 = D_00661FEC__003F95B4;
    piVar4 = (int *)lVar2;
    if ((piVar4[2] & 0x10000000U) == 0) {
      pvVar3 = (void *)piVar4[0xc];
    }
    else {
      func_0030AD58__003F95B4(piVar4);
      pvVar3 = (void *)piVar4[0xc];
    }
    func_00449214__003F95B4(&fStack_40,pvVar3,&uStack_50);
    fStack_40 = fStack_40 * param_2;
    fStack_3c = fStack_3c * param_2;
    fStack_38 = fStack_38 * param_2;
    if ((piVar4[2] & 0x10000000U) == 0) {
      iVar1 = piVar4[0xc];
    }
    else {
      func_0030AD58__003F95B4(piVar4);
      iVar1 = piVar4[0xc];
    }
    fStack_30 = *(float *)(iVar1 + 0x30) + fStack_40;
    fStack_2c = *(float *)(iVar1 + 0x34) + fStack_3c;
    fStack_28 = *(float *)(iVar1 + 0x38) + fStack_38;
    if ((*(u8 *)((int)piVar4 + 0x5a) & 1) != 0) {
      func_0030B3C0__003F95B4(piVar4);
    }
    iVar1 = piVar4[3];
    *(float *)(iVar1 + 0x30) = fStack_30;
    *(float *)(iVar1 + 0x34) = fStack_2c;
    *(float *)(iVar1 + 0x38) = fStack_28;
    func_0030B168__003F95B4(piVar4,0);
    func_0030B1E4__003F95B4(piVar4);
    (**(code_003F95B4 **)(*piVar4 + 0x5c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x58));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F95B4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__003F9708(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__003F9708(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__003F9708(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__003F9708(void *) __asm__("func_0030B3C0");
extern "C" s32 func_0040FD8C__003F9708(void *) __asm__("func_0040FD8C");
extern "C" void func_003F9708(s32 arg0, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    s32 temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;

    temp_2 = func_0040FD8C__003F9708(arg0 + 8);
    if (temp_2 != 0) {
        spv0.x = 0.0f;
        spv0.y = fparg0;
        spv0.z = spv0.x;
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__003F9708((void *) temp_2);
        }
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
        temp_2_3 = temp_2_2 + 0x30;
        spv10.x = M2C_FIELD(temp_2_2, f32 *, 0x30) + spv0.x;
        spv10.y = M2C_FIELD(temp_2_3, f32 *, 4) + spv0.y;
        spv10.z = M2C_FIELD(temp_2_3, f32 *, 8) + spv0.z;
        if (M2C_FIELD(temp_2, u8 *, 0x5A) & 1) {
            func_0030B3C0__003F9708((void *) temp_2);
        }
        temp_2_4 = M2C_FIELD(temp_2, void **, 0xC);
        M2C_FIELD(temp_2_4, f32 *, 0x30) = spv10.x;
        M2C_FIELD(temp_2_4, f32 *, 0x34) = spv10.y;
        M2C_FIELD(temp_2_4, f32 *, 0x38) = spv10.z;
        func_0030B168__003F9708((void *) temp_2, 0);
        func_0030B1E4__003F9708((void *) temp_2);
        temp_3 = M2C_FIELD(temp_2, void **, 0);
        M2C_FIELD(temp_3, M2C_UNK (**)(s32), 0x5C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x58));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9708);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 127/127 seeds, cover 1.00 */
extern "C" M2C_UNK func_003BE5CC__003F9800(s32) __asm__("func_003BE5CC");
extern "C" s32 func_003C7EA0__003F9800(M2C_UNK, s32 *, s32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003F9920__003F9800(void *, s32) __asm__("func_003F9920");
extern "C" s64 *func_004402D0__003F9800(s32) __asm__("func_004402D0");
extern "C" M2C_UNK func_0058BA2C__003F9800(s64 *, s32, s32) __asm__("func_0058BA2C");
extern "C" s32 func_0058C1C0__003F9800(s32) __asm__("func_0058C1C0");
extern "C" s32 D_005E54A8__003F9800 __asm__("D_005E54A8");
extern "C" s32 D_005E54AC__003F9800 __asm__("D_005E54AC");

extern "C" void *func_003F9800(void *arg0, s32 *arg1) {
    u8 _sm2f[0x80] __attribute__((aligned(16)));
    s64 &sp50 = *(s64 *)(_sm2f + 0x50);
    s64 &sp68 = *(s64 *)(_sm2f + 0x68);
    s32 temp_16;
    s32 temp_2;
    s32 var_4;
    s32 var_5;
    s64 *var_3;
    s64 *var_3_2;
    s64 *var_4_2;

    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    func_003BE5CC__003F9800(arg0 + 0xE8);
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) D_005E54A8__003F9800;
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) D_005E54AC__003F9800;
    M2C_FIELD(arg0, s64 **, 0x2C) = func_004402D0__003F9800(func_003C7EA0__003F9800(0x40, &D_005E54AC__003F9800, D_005E54A8__003F9800));
    temp_16 = *arg1;
    temp_2 = func_0058C1C0__003F9800(temp_16);
    var_4 = 3;
    var_3 = &sp68;
    do {
        *var_3 = 0;
        var_4 -= 1;
        var_3 -= 1;
    } while (var_4 >= 0);
    func_0058BA2C__003F9800(&sp50, temp_16, temp_2);
    var_4_2 = M2C_FIELD(arg0, s64 **, 0x2C);
    var_3_2 = &sp50;
    var_5 = 3;
    do {
        var_5 -= 1;
        *var_4_2 = *var_3_2;
        var_3_2 += 1;
        var_4_2 += 1;
    } while (var_5 >= 0);
    func_003F9920__003F9800(arg0, var_5);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9800);
#endif

/* m2c --context */
extern "C" void func_003F9920(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 1;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s16 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = -1;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = -1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_001395AC__003F9970(void *, s32) __asm__("func_001395AC");
extern "C" void func_003BE5F4__003F9970(s32, s32) __asm__("func_003BE5F4");
extern "C" void func_003C7EF0__003F9970(s32) __asm__("func_003C7EF0");
extern "C" void func_003FA484__003F9970(void *, s32, s32, s32) __asm__("func_003FA484");
extern "C" void func_00440330__003F9970(void *, s32) __asm__("func_00440330");
extern "C" void func_003F9970(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_4_7;
    u32 temp_5;
    u32 temp_5_2;
    u32 temp_5_3;
    u32 temp_5_4;
    u32 temp_5_5;
    void *temp_4;

    func_003FA484__003F9970(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    if (!(M2C_FIELD(arg0, u16 *, 0x60) & 4)) {
        temp_4 = M2C_FIELD(arg0, void **, 0x2C);
        if (temp_4 != NULL) {
            func_00440330__003F9970(temp_4, 3);
        }
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_4_2 != 0) {
        func_003C7EF0__003F9970(temp_4_2);
    }
    func_003BE5F4__003F9970((s32) (arg0 + 0xE8), 2);
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0x74);
    if (temp_4_3 != 0) {
        temp_5 = ((s32) (M2C_FIELD((arg0 + 0x74), s32 *, 0xC) - temp_4_3) >> 1) * 2;
        if (temp_5 >= 0x81U) {
            func_003C7EF0__003F9970(temp_4_3);
        } else {
            func_001395AC__003F9970((void *) temp_4_3, (s32) temp_5);
        }
    }
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_4_4 != 0) {
        temp_5_2 = ((s32) (M2C_FIELD((arg0 + 0x50), s32 *, 0xC) - temp_4_4) >> 2) * 4;
        if (temp_5_2 >= 0x81U) {
            func_003C7EF0__003F9970(temp_4_4);
        } else {
            func_001395AC__003F9970((void *) temp_4_4, (s32) temp_5_2);
        }
    }
    temp_4_5 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_4_5 != 0) {
        temp_5_3 = ((s32) (M2C_FIELD((arg0 + 0x40), s32 *, 0xC) - temp_4_5) >> 2) * 4;
        if (temp_5_3 >= 0x81U) {
            func_003C7EF0__003F9970(temp_4_5);
        } else {
            func_001395AC__003F9970((void *) temp_4_5, (s32) temp_5_3);
        }
    }
    temp_4_6 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_4_6 != 0) {
        temp_5_4 = ((s32) (M2C_FIELD((arg0 + 0x30), s32 *, 0xC) - temp_4_6) >> 2) * 4;
        if (temp_5_4 >= 0x81U) {
            func_003C7EF0__003F9970(temp_4_6);
        } else {
            func_001395AC__003F9970((void *) temp_4_6, (s32) temp_5_4);
        }
    }
    temp_4_7 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_4_7 != 0) {
        temp_5_5 = ((s32) (M2C_FIELD((arg0 + 0x1C), s32 *, 0xC) - temp_4_7) >> 2) * 4;
        if (temp_5_5 >= 0x81U) {
            func_003C7EF0__003F9970(temp_4_7);
        } else {
            func_001395AC__003F9970((void *) temp_4_7, (s32) temp_5_5);
        }
    }
    if (arg1 & 1) {
        func_003C7EF0__003F9970((s32) arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9970);
#endif

/* m2c --context */
extern "C" void func_003C7EF0__003F9B38(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F78__003F9B38(s32) __asm__("func_003C7F78");
extern "C" s32 D_005E54B8__003F9B38 __asm__("D_005E54B8");
extern "C" s32 D_005E54D8__003F9B38 __asm__("D_005E54D8");

extern "C" void func_003F9B38() {
    s32 *var_17;
    s32 temp_16;
    s32 var_18;
    void *temp_16_2;

    var_18 = 0;
    if (D_005E54D8__003F9B38 > 0) {
        var_17 = &D_005E54B8__003F9B38;
        do {
            temp_16_2 = (void *)*var_17;
            if (temp_16_2 != 0) {
                temp_16_2 = (char *)temp_16_2 + 8;
                func_003C7F78__003F9B38(M2C_FIELD(temp_16_2, s32 *, 8));
                M2C_FIELD(temp_16_2, s32 *, 8) = 0;
                M2C_FIELD(temp_16_2, s32 *, 0xC) = 0;
                func_003C7EF0__003F9B38(*var_17);
                *var_17 = 0;
            }
            var_18 += 1;
            var_17 += 1;
        } while (var_18 < D_005E54D8__003F9B38);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 103/103 seeds, cover 1.00 */
/* ghidra */
struct code__003F9BC4 {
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
extern "C" u32 D_005E54B8__003F9BC4 __asm__("D_005E54B8");
extern "C" int D_005E54D8__003F9BC4 __asm__("D_005E54D8");
extern "C" u8 D_006637A0__003F9BC4 __asm__("D_006637A0");
extern "C" s32 func_003C7EA0__003F9BC4(s32) __asm__("func_003C7EA0");
extern "C" s32 func_003C7F50__003F9BC4(s32, s32) __asm__("func_003C7F50");

extern "C" void func_003F9BC4__def() __asm__("func_003F9BC4");
extern "C" void func_003F9BC4__def() {
  int iVar1;
  u32 *puVar2;
  u32 uVar3;
  int iVar4;
  u32 *puVar5;
  
  if ((D_005E54B8__003F9BC4 == 0) && (iVar4 = 0, 0 < D_005E54D8__003F9BC4)) {
    puVar5 = &D_005E54B8__003F9BC4;
    do {
      iVar4 = iVar4 + 1;
      puVar2 = (u32 *)func_003C7EA0__003F9BC4(0x18);
      *puVar2 = 4;
      puVar2[1] = &D_006637A0__003F9BC4;
      *puVar5 = puVar2;
      puVar2[3] = 4;
      puVar5 = puVar5 + 1;
      uVar3 = func_003C7F50__003F9BC4(0x10,0x3e00);
      iVar1 = D_005E54D8__003F9BC4;
      puVar2[5] = uVar3;
      puVar2[4] = uVar3;
      puVar2[2] = 0x3e00;
    } while (iVar4 < iVar1);
  }
  iVar4 = D_005E54D8__003F9BC4;
  if (0 < D_005E54D8__003F9BC4) {
    do {
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9BC4);
#endif

extern "C" M2C_UNK func_003F9BC4();

extern "C" void func_003F9CC0(void) {
    func_003F9BC4();
}

extern "C" M2C_UNK func_003F9B38__ext() __asm__("func_003F9B38");

extern "C" void func_003F9CDC(void) {
    func_003F9B38__ext();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.75 */
/* ghidra */
typedef void code_003F9CF8(...);
extern "C" int D_005E54D8__003F9CF8 __asm__("D_005E54D8");
extern "C" u32 D_005E54DC__003F9CF8 __asm__("D_005E54DC");
extern "C" u32 D_005E54B8__003F9CF8 __asm__("D_005E54B8");

extern "C" s32 func_003F9CF8() {
  u32 uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (0 < D_005E54D8__003F9CF8) {
    piVar2 = &D_005E54B8__003F9CF8;
    do {
      if (((int)D_005E54DC__003F9CF8 >> (uVar1 & 0x1f) & 1U) == 0) {
        D_005E54DC__003F9CF8 = D_005E54DC__003F9CF8 | 1 << (uVar1 & 0x1f);
        return (s32)*piVar2;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar1 < D_005E54D8__003F9CF8);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9CF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003F9D58(...);
extern "C" int D_005E54D8__003F9D58 __asm__("D_005E54D8");
extern "C" u32 D_005E54DC__003F9D58 __asm__("D_005E54DC");
extern "C" u32 D_005E54B8__003F9D58 __asm__("D_005E54B8");

extern "C" void func_003F9D58(s32 param_1) {
  u32 uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (0 < D_005E54D8__003F9D58) {
    piVar2 = &D_005E54B8__003F9D58;
    do {
      if (*piVar2 == param_1) {
        D_005E54DC__003F9D58 = D_005E54DC__003F9D58 & ~(1 << (uVar1 & 0x1f));
        break;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar1 < D_005E54D8__003F9D58);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9D58);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.78; arm 24/24 states, cover 0.78 (structured inputs) */
extern "C" void func_001395AC__003F9DB4(void *, u32) __asm__("func_001395AC");
extern "C" void *func_00139810__003F9DB4(u32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__003F9DB4(u32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003F9DB4(void *) __asm__("func_003C7EF0");
extern "C" void func_003D6FE8__003F9DB4(void *, void *, s32, void *, void *, void *) __asm__("func_003D6FE8");
extern "C" void func_003DE03C__003F9DB4(void *, void *, void *) __asm__("func_003DE03C");
extern "C" u8 *func_003F9CF8__003F9DB4(void) __asm__("func_003F9CF8");
extern "C" u8 *func_0058BAD8__003F9DB4(void *, void *, u32) __asm__("func_0058BAD8");

struct Sizes_003F9DB4 {
    s32 *first, *last;
    s32 unset;
    s32 *room;
};
static inline void drop_003F9DB4(Sizes_003F9DB4 *v) {
    s32 size;
    if (v->first == 0) return;
    size = (v->room - v->first) * 4;
    if ((u32)size > 0x80) func_003C7EF0__003F9DB4(v->first);
    else func_001395AC__003F9DB4(v->first, size);
}
/* one more at the end: the list doubles when it is full */
static inline void push_003F9DB4(Sizes_003F9DB4 *v, s32 x) {
    s32 *fresh = 0, *to;
    s32 n, size = 0, used;
    if (v->last != v->room) {
        if (v->last != 0) *v->last = x;
        v->last++;
        return;
    }
    n = v->last - v->first;
    n += n != 0 ? n : 1;
    if (n != 0) {
        size = n * 4;
        fresh = (s32 *)((u32)size > 0x80 ? func_003C7EA0__003F9DB4(size) : func_00139810__003F9DB4(size));
    }
    to = fresh;
    if (v->last != v->first) {
        used = (u8 *)v->last - (u8 *)v->first;
        to = (s32 *)(func_0058BAD8__003F9DB4(fresh, v->first, used) + used);
    }
    *to++ = x;
    drop_003F9DB4(v);
    v->first = fresh;
    v->last = to;
    v->room = (s32 *)((u8 *)fresh + size);
}
/* a table of 256 empty places */
static inline s32 *table_003F9DB4(u8 *pool) {
    u8 *vt = *(u8 **)(pool + 4);
    s32 *t = ((s32 *(*)(void *, s32))*(u32 *)(vt + 0xC))(pool + *(s16 *)(vt + 8), 0x41C), i;
    if (t != 0) for (i = 255; i >= 0; i--) t[i] = 0;
    return t;
}
struct Work_003F9DB4 {
    s32 low[4], high[4];
    Sizes_003F9DB4 wide, fine;
};
/* builds its two look-up tables over its bounds: one in steps of 4 and 32, one in steps of 4 and 16 */
extern "C" void func_003F9DB4(void **self) {
    Work_003F9DB4 f __attribute__((aligned(16)));

    func_003DE03C__003F9DB4(self[0x70 / 4], f.low, f.high);
    self[4] = func_003F9CF8__003F9DB4();
    self[0] = table_003F9DB4((u8 *)self[4]);
    self[1] = table_003F9DB4((u8 *)self[4]);
    f.wide.last = 0;
    f.wide.first = 0;
    f.wide.room = 0;
    push_003F9DB4(&f.wide, 4);
    push_003F9DB4(&f.wide, 0x20);
    func_003D6FE8__003F9DB4(self[0], self[4], 1, f.low, f.high, &f.wide);
    f.fine.last = 0;
    f.fine.first = 0;
    f.fine.room = 0;
    push_003F9DB4(&f.fine, 4);
    push_003F9DB4(&f.fine, 0x10);
    func_003D6FE8__003F9DB4(self[1], self[4], 0, f.low, f.high, &f.fine);
    self[0xA8 / 4] = 0;
    drop_003F9DB4(&f.fine);
    drop_003F9DB4(&f.wide);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003F9DB4);
#endif

/* m2c --context */
extern "C" void func_003D70F8__003FA484(void *) __asm__("func_003D70F8");
extern "C" void func_003F9D58__003FA484(s32) __asm__("func_003F9D58");
extern "C" void func_003FA484(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;

    temp_4 = M2C_FIELD(arg0, void **, 0);
    if (temp_4 != NULL) {
        func_003D70F8__003FA484(temp_4);
        M2C_FIELD(arg0, void **, 0) = NULL;
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 4);
    if (temp_4_2 != NULL) {
        func_003D70F8__003FA484(temp_4_2);
        M2C_FIELD(arg0, void **, 4) = NULL;
    }
    temp_3_2 = (void *)(M2C_FIELD(arg0, s32 *, 0x10));
    if (temp_3_2 != 0) {
        temp_3_2 = (char *)temp_3_2 + 8;
        M2C_FIELD(temp_3_2, s32 *, 0xC) = (s32) M2C_FIELD(temp_3_2, s32 *, 8);
        func_003F9D58__003FA484(M2C_FIELD(arg0, s32 *, 0x10));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
}

extern "C" M2C_UNK func_003DCB2C(s32);

extern "C" void func_003FA4F4(void *arg0) {
    func_003DCB2C(M2C_FIELD(arg0, s32 *, 0x70));
}

extern "C" M2C_UNK func_003DE03C(s32);

extern "C" void func_003FA510(void *arg0) {
    func_003DE03C(M2C_FIELD(arg0, s32 *, 0x70));
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.81 */
/* ghidra */
typedef s32 code_003FA52C(...);
extern "C" u32 * D_00686BCC__003FA52C __asm__("D_00686BCC");
extern "C" int D_00686BE0__003FA52C __asm__("D_00686BE0");
extern "C" int D_00686BD8__003FA52C __asm__("D_00686BD8");
extern "C" int D_00686BDC__003FA52C __asm__("D_00686BDC");
extern "C" int D_00686BD0__003FA52C __asm__("D_00686BD0");
extern "C" int D_00686BE4__003FA52C __asm__("D_00686BE4");
extern "C" int D_00686BD4__003FA52C __asm__("D_00686BD4");
extern "C" u32 * D_00686BC8__003FA52C __asm__("D_00686BC8");
extern "C" s32 func_003D92B0__003FA52C(int *, int, int *, int, int *) __asm__("func_003D92B0");

extern "C" s32 func_003FA52C(void *param_1,void *param_2,s32 param_3,void *param_4) {
  u32 uVar1;
  u32 *puVar2;
  int iVar3;
  u32 *puVar4;
  int iVar5;
  s32 lVar6;
  u32 *puVar7;
  
  if (*(int *)param_4 == 2) {
    return 0;
  }
  if (*(int *)param_4 == 0) {
    *(u32 *)param_4 = 1;
    *(void **)((int)param_1 + 0xa8) = param_2;
    uVar1 = *(u32 *)((int)param_1 + 0xa8);
  }
  else {
    uVar1 = *(u32 *)((int)param_1 + 0xa8);
  }
  lVar6 = func_003D92B0__003FA52C(uVar1,param_2,param_3,param_1,(int)param_4 + 8);
  if (lVar6 != 0) {
    return 1;
  }
  if (*(short *)(*(int *)((int)param_1 + 0xa8) + 4) == 0) {
    *(u32 *)((int)param_1 + 0xa8) = 0;
  }
  if (D_00686BCC__003FA52C == (u32 *)0x0) {
    if ((D_00686BE0__003FA52C == 0) && (0 < D_00686BDC__003FA52C)) {
      puVar7 = (u32 *)0x0;
      goto LAB_003fa684;
    }
    puVar2 = (u32 *)
             (**(code_003FA52C **)(*(int *)(D_00686BE4__003FA52C + 4) + 0xc))
                       (D_00686BE4__003FA52C + *(short *)(*(int *)(D_00686BE4__003FA52C + 4) + 8),
                        D_00686BD0__003FA52C * D_00686BD8__003FA52C + D_00686BD4__003FA52C + 4);
    *puVar2 = D_00686BC8__003FA52C;
    iVar5 = D_00686BD0__003FA52C;
    iVar3 = D_00686BD8__003FA52C + -1;
    puVar7 = (u32 *)(((u32)(puVar2 + 1) & -D_00686BD4__003FA52C) + D_00686BD4__003FA52C);
    puVar4 = puVar7;
    D_00686BC8__003FA52C = puVar2;
    if (0 < iVar3) {
      puVar2 = puVar7;
      do {
        puVar4 = (u32 *)((int)puVar2 + iVar5);
        iVar3 = iVar3 + -1;
        *puVar2 = puVar4;
        puVar2 = puVar4;
      } while (iVar3 != 0);
    }
    *puVar4 = D_00686BCC__003FA52C;
    D_00686BDC__003FA52C = D_00686BDC__003FA52C + 1;
  }
  else {
    puVar7 = D_00686BCC__003FA52C;
  }
  D_00686BCC__003FA52C = (u32 *)*puVar7;
LAB_003fa684:
  puVar4 = puVar7 + 0x41;
  if (puVar7 != (u32 *)0x0) {
    *puVar7 = 0x820;
    iVar5 = 0x40;
    do {
      *puVar4 = 0;
      iVar5 = iVar5 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar5);
  }
  *(u32 **)((int)param_1 + 0xac) = puVar7;
  puVar7 = puVar7 + 0x41;
  iVar5 = 0x40;
  do {
    *puVar7 = 0xffffffff;
    iVar5 = iVar5 + -1;
    puVar7 = puVar7 + -1;
  } while (-1 < iVar5);
  *(u32 *)param_4 = 2;
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FA52C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_00686BC8__003FA710[] __asm__("D_00686BC8");
extern "C" void func_003FA484__003FA710(void *) __asm__("func_003FA484");

extern "C" void func_003FA710(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 *node = *(u8 **)(p + 0xAC);
    u8 *it;
    u8 *end;

    if (node != 0) {
        *(u8 **)(node + 0x0) = *(u8 **)(D_00686BC8__003FA710 + 0x4);
        *(u8 **)(D_00686BC8__003FA710 + 0x4) = node;
        *(u8 **)(p + 0xAC) = 0;
    }

    it = *(u8 **)(p + 0x30);
    end = *(u8 **)(p + 0x34);
    for (; it != end; it += 4) {
        u8 *obj = *(u8 **)(it + 0x0);
        if (obj != 0) {
            u8 *vt = *(u8 **)(obj + 0x0);
            ((void (*)(void *, void *, u32))*(u32 *)(vt + 0x2CC))(obj + *(s16 *)(vt + 0x2C8), p, 0xDEADBEEFU);
        }
    }
    *(u8 **)(p + 0x34) = *(u8 **)(p + 0x30);

    it = *(u8 **)(p + 0x40);
    end = *(u8 **)(p + 0x44);
    for (; it != end; it += 4) {
        u8 *obj = *(u8 **)(it + 0x0);
        if (obj != 0) {
            u8 *vt = *(u8 **)(obj + 0x0);
            ((void (*)(void *, void *, u32))*(u32 *)(vt + 0x2CC))(obj + *(s16 *)(vt + 0x2C8), p, 0xDEADBEEFU);
        }
    }
    *(u8 **)(p + 0x44) = *(u8 **)(p + 0x40);

    func_003FA484__003FA710(p);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FA710);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 193/193 seeds, cover 0.97 */
/* ghidra */
struct code_003FA818 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_001395AC__003FA818(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__003FA818(s32) __asm__("func_00139810");
extern "C" void func_00217410__003FA818(void *) __asm__("func_00217410");
extern "C" void func_003241F4__003FA818(void *, s32) __asm__("func_003241F4");
extern "C" s32 func_003C7EA0__003FA818(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003FA818(s32) __asm__("func_003C7EF0");
extern "C" void func_003D73B8__003FA818(void *, s32) __asm__("func_003D73B8");
extern "C" void func_003FABAC__003FA818(void *, s32) __asm__("func_003FABAC");
extern "C" s32 * func_0040B218__003FA818(void *, void *, void *) __asm__("func_0040B218");
extern "C" s32 func_0058BAD8__003FA818(s32, s32, s32) __asm__("func_0058BAD8");

struct func_003FA818_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual s32 f(); };
struct func_003FA818_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual s32 f(); };
extern "C" void func_003FA818(void *param_1,void *param_2) {
  void *pvVar1;
  u32 *puVar2;
  u32 *puVar3;
  s32 *plVar4;
  int *piVar5;
  int iVar6;
  s32 *plVar7;
  int iVar8;
  s32 lVar9;
  u32 uVar10;
  int *piVar11;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_50 = *(int* *)(_frame + 0x0);
  u32 &uStack_4c = *(u32 *)(_frame + 0x4);
  int &iStack_48 = *(int *)(_frame + 0x8);
  int &iStack_44 = *(int *)(_frame + 0xC);
  
  piStack_50 = param_2;
  lVar9 = (**(code_003FA818 **)(*(int *)param_2 + 0x114))
                    ((int)param_2 + (int)*(short *)(*(int *)param_2 + 0x110));
  if (lVar9 != 0) {
    func_003FABAC__003FA818(param_1,(s32)(int)piStack_50);
    return;
  }
  pvVar1 = *(void **)((int)param_1 + 0x30);
  piVar11 = (int *)((int)param_1 + 0x30);
  plVar7 = *(s32 **)((int)param_1 + 0x34);
  plVar4 = func_0040B218__003FA818(pvVar1,plVar7,&piStack_50);
  if (plVar4 == plVar7) {
    uStack_4c = 0;
    plVar4 = func_0040B218__003FA818(pvVar1,plVar4,(void *)((u32)&piStack_50 | 4));
    if (plVar4 == plVar7) {
      puVar2 = *(u32 **)((int)param_1 + 0x34);
      if (puVar2 == *(u32 **)((int)param_1 + 0x3c)) {
        iStack_44 = 1;
        iStack_48 = (int)puVar2 - *(int *)((int)param_1 + 0x30) >> 2;
        piVar5 = &iStack_44;
        if (iStack_48 != 0) {
          piVar5 = &iStack_48;
        }
        iVar6 = (iStack_48 + *piVar5) * 4;
        uVar10 = (u32)iVar6;
        if (iStack_48 + *piVar5 == 0) {
          plVar7 = (s32 *)0x0;
          iVar6 = 0;
        }
        else if (uVar10 < 0x81) {
          plVar7 = func_00139810__003FA818(uVar10);
        }
        else {
          plVar7 = (s32 *)func_003C7EA0__003FA818(uVar10);
        }
        puVar3 = (u32 *)*piVar11;
        if (puVar2 == puVar3) {
          plVar4 = plVar7;
        }
        else {
          iVar8 = func_0058BAD8__003FA818(plVar7,puVar3,(int)puVar2 - (int)puVar3);
          plVar4 = (s32 *)(iVar8 + ((int)puVar2 - (int)puVar3));
        }
        iVar8 = iStack_44;
        if (iStack_44 == 0) {
          iVar8 = *(int *)((int)param_1 + 0x3c);
        }
        else {
          do {
            iVar8 = iVar8 + -1;
            *(int **)plVar4 = piStack_50;
            plVar4 = (s32 *)((int)plVar4 + 4);
          } while (iVar8 != 0);
          iVar8 = *(int *)((int)param_1 + 0x3c);
        }
        pvVar1 = (void *)*piVar11;
        if ((s32)(int)pvVar1 != 0) {
          uVar10 = (u32)((iVar8 - (int)pvVar1 >> 2) << 2);
          if (uVar10 < 0x81) {
            func_001395AC__003FA818(pvVar1,uVar10);
          }
          else {
            func_003C7EF0__003FA818((s32)(int)pvVar1);
          }
        }
        *piVar11 = (int)plVar7;
        *(int *)((int)param_1 + 0x3c) = iVar6 + (int)plVar7;
        *(s32 **)((int)param_1 + 0x34) = plVar4;
      }
      else {
        if (puVar2 != (u32 *)0x0) {
          *puVar2 = piStack_50;
        }
        *(int *)((int)param_1 + 0x34) = *(int *)((int)param_1 + 0x34) + 4;
      }
    }
    else {
      *(int **)plVar4 = piStack_50;
    }
  }
  lVar9 = ((func_003FA818_GV1 *)(piStack_50))->f()
  ;
  if (lVar9 != 0) {
    if ((piStack_50[1] & 0x2000000U) != 0) {
      iVar6 = *piStack_50;
      goto LAB_003faa38;
    }
    func_003D73B8__003FA818(*(void **)((int)param_1 + 4),(s32)(int)piStack_50);
  }
  iVar6 = *piStack_50;
LAB_003faa38:
  lVar9 = ((func_003FA818_GV2 *)(piStack_50))->f();
  if (lVar9 != 0) {
    func_003D73B8__003FA818(*(void **)param_1,(s32)(int)piStack_50);
  }
  if ((piStack_50[1] & 4U) != 0) {
    func_003241F4__003FA818(piStack_50,(s32)(int)param_1);
  }
  func_00217410__003FA818((void *)piStack_50[0xe]);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FA818);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 61/61 seeds, cover 1.00 */
/* hand repair: virtual call a1/a2 = param_2, a3 passed through */
extern "C" void func_00324260__003FAAA8(void *, void *) __asm__("func_00324260");
extern "C" s32 func_003D7158__003FAAA8(s32, void *) __asm__("func_003D7158");
extern "C" void func_003FAD74__003FAAA8(void *, void *) __asm__("func_003FAD74");
extern "C" s32 *func_0040B218__003FAAA8(void *, void *, void *) __asm__("func_0040B218");

extern "C" void func_003FAAA8(u8 *p1, u8 *p2, s32 parg2, s32 parg3) {
    u8 *sp[4];
    sp[0] = p2;
    u8 *vt = *(u8 **)p2;
    s32 r = ((s32 (*)(void *, void *, void *, s32))*(void **)(vt + 0x114))(p2 + *(s16 *)(vt + 0x110), p2, p2, parg3);
    if (r != 0) {
        func_003FAD74__003FAAA8(p1, sp[0]);
        return;
    }
    func_003D7158__003FAAA8(*(s32 *)p1, sp[0]);
    func_003D7158__003FAAA8(*(s32 *)(p1 + 4), sp[0]);
    if (*(u32 *)(sp[0] + 4) & 4)
        func_00324260__003FAAA8(sp[0], p1);
    s32 *end = *(s32 **)(p1 + 0x34);
    s32 *q = func_0040B218__003FAAA8(*(void **)(p1 + 0x30), end, sp);
    if (q != end) *q = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FAAA8);
#endif

extern "C" M2C_UNK func_003D7158__003FAB48(s32, void **) __asm__("func_003D7158");
extern "C" M2C_UNK func_003D73B8__003FAB48(s32, void **) __asm__("func_003D73B8");

extern "C" void func_003FAB48(s32 *arg0, void **arg1) {
    void *temp_3;

    if (arg1 != NULL) {
        temp_3 = *arg1;
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x314)((void *)arg1 + M2C_FIELD(temp_3, s16 *, 0x310)) != 0) {
            func_003D73B8__003FAB48((*arg0), arg1);
            return;
        }
        func_003D7158__003FAB48((*arg0), arg1);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 204/204 seeds, cover 0.97 */
/* ghidra */
struct code__003FABAC {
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
extern "C" void func_001395AC__003FABAC(void *, s32) __asm__("func_001395AC");
extern "C" int func_00139810__003FABAC(int) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__003FABAC(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003FABAC(s32) __asm__("func_003C7EF0");
extern "C" int * func_0040B2E4__003FABAC(int *, int *, int *) __asm__("func_0040B2E4");
extern "C" s32 * func_0058BAD8__003FABAC(s32 *, s32 *, u32) __asm__("func_0058BAD8");

extern "C" void func_003FABAC(int param_1,u32 param_2) {
  u32 uVar1;
  u32 *puVar2;
  void *pvVar3;
  u32 *puVar4;
  int *piVar5;
  u32 uVar6;
  int iVar7;
  u32 uVar8;
  u32 *puVar9;
  int *piVar10;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  int &iStack_38 = *(int *)(_frame + 0x8);
  int &iStack_34 = *(int *)(_frame + 0xC);
  
  piVar10 = (int *)(param_1 + 0x40);
  uVar1 = *(u32 *)(param_1 + 0x40);
  puVar9 = *(u32 **)(param_1 + 0x44);
  uStack_40 = param_2;
  puVar4 = (u32 *)func_0040B2E4__003FABAC(uVar1,puVar9,&uStack_40);
  if (puVar4 == puVar9) {
    uStack_3c = 0;
    puVar4 = (u32 *)func_0040B2E4__003FABAC(uVar1,puVar4,(u32)&uStack_40 | 4);
    if (puVar4 == puVar9) {
      puVar9 = *(u32 **)(param_1 + 0x44);
      if (puVar9 == *(u32 **)(param_1 + 0x4c)) {
        iStack_34 = 1;
        iStack_38 = (int)puVar9 - *(int *)(param_1 + 0x40) >> 2;
        piVar5 = &iStack_34;
        if (iStack_38 != 0) {
          piVar5 = &iStack_38;
        }
        uVar6 = (iStack_38 + *piVar5) * 4;
        if (iStack_38 + *piVar5 == 0) {
          puVar4 = (u32 *)0x0;
          uVar6 = 0;
        }
        else if (uVar6 < 0x81) {
          puVar4 = (u32 *)func_00139810__003FABAC(uVar6);
        }
        else {
          puVar4 = (u32 *)func_003C7EA0__003FABAC(uVar6);
        }
        puVar2 = (u32 *)*piVar10;
        if (puVar9 == puVar2) {
          puVar9 = puVar4;
        }
        else {
          iVar7 = func_0058BAD8__003FABAC(puVar4,puVar2,(int)puVar9 - (int)puVar2);
          puVar9 = (u32 *)(iVar7 + ((int)puVar9 - (int)puVar2));
        }
        iVar7 = iStack_34;
        if (iStack_34 == 0) {
          iVar7 = *(int *)(param_1 + 0x4c);
        }
        else {
          do {
            iVar7 = iVar7 + -1;
            *puVar9 = uStack_40;
            puVar9 = puVar9 + 1;
          } while (iVar7 != 0);
          iVar7 = *(int *)(param_1 + 0x4c);
        }
        pvVar3 = (void *)*piVar10;
        if ((s32)(int)pvVar3 != 0) {
          uVar8 = (u32)((iVar7 - (int)pvVar3 >> 2) << 2);
          if (uVar8 < 0x81) {
            func_001395AC__003FABAC(pvVar3,uVar8);
          }
          else {
            func_003C7EF0__003FABAC((s32)(int)pvVar3);
          }
        }
        *piVar10 = (int)puVar4;
        *(u32 *)(param_1 + 0x4c) = uVar6 + (int)puVar4;
        *(u32 **)(param_1 + 0x44) = puVar9;
      }
      else {
        if (puVar9 != (u32 *)0x0) {
          *puVar9 = uStack_40;
        }
        *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 4;
      }
    }
    else {
      *puVar4 = uStack_40;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FABAC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct K_3FAD74 { s32 v; };
extern "C" s32 * func_0040B2E4__003FAD74(void *, void *, K_3FAD74 *) __asm__("func_0040B2E4");
struct C_3FAD74 { char pad[0x40]; void *a; void *b; };
extern "C" void func_003FAD74(C_3FAD74 *arg0, K_3FAD74 arg1) {
    s32 *temp_2;
    void *e = arg0->b;
    temp_2 = func_0040B2E4__003FAD74(arg0->a, e, &arg1);
    if (temp_2 != e) {
        *temp_2 = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FAD74);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 84/84 seeds, cover 0.82 */
/* ghidra */
struct code__003FADB4 {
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
extern "C" int D_00611D58__003FADB4 __asm__("D_00611D58");
extern "C" int D_00611D64__003FADB4 __asm__("D_00611D64");
extern "C" s32 func_003BAAEC__003FADB4(s32, s32) __asm__("func_003BAAEC");
extern "C" void func_003C693C__003FADB4(s32, s32, s32) __asm__("func_003C693C");
extern "C" void func_00457DD0__003FADB4(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_005146C8__003FADB4(s32) __asm__("func_005146C8");
extern "C" s32 func_0058B900__003FADB4(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__003FADB4(s32) __asm__("func_0058B948");
extern "C" s32 func_0058C688__003FADB4(s32, s32, s32) __asm__("func_0058C688");
extern "C" s32 func_0058F980__003FADB4(s32) __asm__("func_0058F980");

extern "C" void func_003FADB4(int param_1) {
  char cVar1;
  u32 uVar2;
  char *pcVar3;
  int iVar4;
  s64 *puVar5;
  s64 lVar6;
  int iVar7;
  u32 uVar8;
  u32 uVar9;
  char *pcVar10;
  int iVar11;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_80 = *(u32 *)(_frame + 0x0);
  u8 (&auStack_7c)[20] = *(u8 (*)[20])(_frame + 0x4);
  s64 &uStack_68 = *(s64 *)(_frame + 0x18);
  char* (&apcStack_60)[4] = *(char* (*)[4])(_frame + 0x20);
  
  iVar11 = 0;
  if (0 < *(int *)(param_1 + 0xe4)) {
    iVar7 = *(int *)(param_1 + 0xe0);
    while( true ) {
      iVar4 = iVar11 * 4;
      iVar11 = iVar11 + 1;
      uVar2 = *(u32 *)(iVar4 + iVar7);
      func_003BAAEC__003FADB4(apcStack_60,uVar2);
      pcVar3 = apcStack_60[0];
      iVar7 = 3;
      puVar5 = &uStack_68;
      do {
        *puVar5 = 0;
        iVar7 = iVar7 + -1;
        puVar5 = puVar5 + -1;
      } while (-1 < iVar7);
      uStack_80 = 0;
      cVar1 = *pcVar3;
      pcVar10 = pcVar3;
      while (cVar1 != '\0') {
        uVar8 = uStack_80 << 5;
        uVar9 = uStack_80 >> 0x1b;
        lVar6 = func_0058B900__003FADB4(*pcVar10);
        if (lVar6 == 0) {
          uStack_80 = (u32)*pcVar10;
        }
        else {
          uStack_80 = func_0058B948__003FADB4(*pcVar10);
        }
        uStack_80 = (uVar9 | uVar8) ^ uStack_80;
        pcVar10 = pcVar10 + 1;
        cVar1 = *pcVar10;
      }
      func_0058C688__003FADB4(auStack_7c,pcVar3,0x1b);
      func_0058F980__003FADB4(auStack_7c);
      iVar7 = func_005146C8__003FADB4(&uStack_80);
      func_00457DD0__003FADB4(apcStack_60,2);
      if (((iVar7 != 0) && (iVar7 != D_00611D58__003FADB4)) && (iVar7 != D_00611D64__003FADB4)) {
        func_003C693C__003FADB4(uVar2,iVar7,param_1 + 0x84);
      }
      if (*(int *)(param_1 + 0xe4) <= iVar11) break;
      iVar7 = *(int *)(param_1 + 0xe0);
    }
  }
  *(u16 *)(param_1 + 0x60) = *(u16 *)(param_1 + 0x60) | 0x20;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FADB4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 116/116 seeds, cover 0.83 */
/* ghidra */
struct code__003FAF48 {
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
extern "C" int D_00611D58__003FAF48 __asm__("D_00611D58");
extern "C" int D_00611D64__003FAF48 __asm__("D_00611D64");
extern "C" s32 func_003BAAEC__003FAF48(s32, s32) __asm__("func_003BAAEC");
extern "C" void func_003C6980__003FAF48(void *, void *) __asm__("func_003C6980");
extern "C" void func_00457DD0__003FAF48(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_005146C8__003FAF48(s32) __asm__("func_005146C8");
extern "C" s32 func_0058B900__003FAF48(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__003FAF48(s32) __asm__("func_0058B948");
extern "C" s32 func_0058C688__003FAF48(s32, s32, s32) __asm__("func_0058C688");
extern "C" s32 func_0058F980__003FAF48(s32) __asm__("func_0058F980");

extern "C" void func_003FAF48(int param_1) {
  char cVar1;
  u32 uVar2;
  char *pcVar3;
  int iVar4;
  s64 *puVar5;
  s64 lVar6;
  int iVar7;
  u32 uVar8;
  u32 uVar9;
  char *pcVar10;
  int iVar11;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_80 = *(u32 *)(_frame + 0x0);
  u8 (&auStack_7c)[20] = *(u8 (*)[20])(_frame + 0x4);
  s64 &uStack_68 = *(s64 *)(_frame + 0x18);
  char* (&apcStack_60)[4] = *(char* (*)[4])(_frame + 0x20);
  
  if ((*(u16 *)(param_1 + 0x60) & 0x20) != 0) {
    iVar11 = 0;
    if (0 < *(int *)(param_1 + 0xe4)) {
      iVar7 = *(int *)(param_1 + 0xe0);
      while( true ) {
        iVar4 = iVar11 * 4;
        iVar11 = iVar11 + 1;
        uVar2 = *(u32 *)(iVar4 + iVar7);
        func_003BAAEC__003FAF48(apcStack_60,uVar2);
        pcVar3 = apcStack_60[0];
        iVar7 = 3;
        puVar5 = &uStack_68;
        do {
          *puVar5 = 0;
          iVar7 = iVar7 + -1;
          puVar5 = puVar5 + -1;
        } while (-1 < iVar7);
        uStack_80 = 0;
        cVar1 = *pcVar3;
        pcVar10 = pcVar3;
        while (cVar1 != '\0') {
          uVar8 = uStack_80 << 5;
          uVar9 = uStack_80 >> 0x1b;
          lVar6 = func_0058B900__003FAF48(*pcVar10);
          if (lVar6 == 0) {
            uStack_80 = (u32)*pcVar10;
          }
          else {
            uStack_80 = func_0058B948__003FAF48(*pcVar10);
          }
          uStack_80 = (uVar9 | uVar8) ^ uStack_80;
          pcVar10 = pcVar10 + 1;
          cVar1 = *pcVar10;
        }
        func_0058C688__003FAF48(auStack_7c,pcVar3,0x1b);
        func_0058F980__003FAF48(auStack_7c);
        iVar7 = func_005146C8__003FAF48(&uStack_80);
        func_00457DD0__003FAF48(apcStack_60,2);
        if (((iVar7 != 0) && (iVar7 != D_00611D58__003FAF48)) && (iVar7 != D_00611D64__003FAF48)) {
          func_003C6980__003FAF48(uVar2,iVar7);
        }
        if (*(int *)(param_1 + 0xe4) <= iVar11) break;
        iVar7 = *(int *)(param_1 + 0xe0);
      }
    }
    *(u16 *)(param_1 + 0x60) = *(u16 *)(param_1 + 0x60) & 0xffdf;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F905C", func_003FAF48);
#endif
