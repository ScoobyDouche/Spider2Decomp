#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0029C7BC", func_0029C7BC);

#ifdef NON_MATCHING
/* equivalent: eq 39/39 seeds, cover 0.97; arm 24/24 states, cover 0.97 */
/* m2c --context */
extern "C" s32 func_0013E0E4__0029CE2C(void *) __asm__("func_0013E0E4");
extern "C" void func_0029F80C__0029CE2C(void *) __asm__("func_0029F80C");
extern "C" void func_0030AD58__0029CE2C(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__0029CE2C(void *) __asm__("func_0040FCB8");
extern "C" void func_004194C0__0029CE2C(void *, s32, f32) __asm__("func_004194C0");
extern "C" s32 func_00449180__0029CE2C(void *, void *, void *) __asm__("func_00449180");
extern "C" M2C_UNK D_006830A0__0029CE2C __asm__("D_006830A0");

extern "C" void func_0029CE2C(void *arg0, f32 fparg0) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    s32 temp_16;
    s32 temp_2_4;
    s32 var_19;
    s32 var_20;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_17;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    var_20 = 0;
    var_19 = 0;
    func_0029F80C__0029CE2C(arg0);
    sp0 = M2C_FIELD(&D_006830A0__0029CE2C, f32 *, 0);
    sp4 = M2C_FIELD(&D_006830A0__0029CE2C, f32 *, 4);
    sp8 = M2C_FIELD(&D_006830A0__0029CE2C, f32 *, 8);
loop_1:
    temp_16 = var_19 * 4;
    temp_2 = func_0013E0E4__0029CE2C(arg0);
    temp_3 = *temp_2;
    temp_5 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x234);
    if (M2C_FIELD((temp_5((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x230), temp_5) + temp_16), s32 *, 0xEC) == 0) {
        goto block_8;
    }
    temp_2_2 = func_0013E0E4__0029CE2C(arg0);
    temp_3_2 = *temp_2_2;
    temp_5_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x234);
    if (M2C_FIELD(M2C_FIELD((temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0x230), temp_5_2) + temp_16), void **, 0xEC), s8 *, 0x30) == 0) {
        goto block_8;
    }
    var_20 = 1;
    temp_2_3 = func_0013E0E4__0029CE2C(arg0);
    temp_3_3 = *temp_2_3;
    temp_5_3 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x234);
    temp_17 = M2C_FIELD((temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_3, s16 *, 0x230), temp_5_3) + temp_16), void **, 0xEC);
    temp_2_4 = func_0040FCB8__0029CE2C(temp_17);
    if (temp_2_4 == 0) {
        goto block_7;
    }
    if (!(M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000)) {
        goto block_6;
    }
    func_0030AD58__0029CE2C((void *) temp_2_4);
block_6:
    func_00449180__0029CE2C(&sp20, M2C_FIELD(temp_2_4, void **, 0x30), temp_17 + 4);
    temp_2_5 = temp_17 + 0x10;
    M2C_FIELD(temp_17, f32 *, 0x10) = sp20;
    M2C_FIELD(temp_2_5, f32 *, 4) = sp24;
    M2C_FIELD(temp_2_5, f32 *, 8) = sp28;
block_7:
    temp_f1 = M2C_FIELD(temp_17, f32 *, 0x10);
    temp_2_6 = temp_17 + 0x10;
    sp10 = temp_f1;
    temp_f0 = M2C_FIELD(temp_2_6, f32 *, 4);
    sp14 = temp_f0;
    temp_f2 = M2C_FIELD(temp_2_6, f32 *, 8);
    sp0 += temp_f1;
    sp18 = temp_f2;
    sp4 += temp_f0;
    sp8 += temp_f2;
block_8:
    var_19 += 1;
    if (var_19 < 5) {
        goto loop_1;
    }
    if (var_20 == 0) {
        goto block_12;
    }
    if (M2C_FIELD(arg0, s8 *, 0x1F1C) == 0) {
        goto block_12;
    }
    func_004194C0__0029CE2C(arg0 + 0xF10, (s32) sp, fparg0);
block_12:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029C7BC", func_0029CE2C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013E0E4__0029CFFC(void *) __asm__("func_0013E0E4");
extern "C" void func_00302A60__0029CFFC(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_00302DFC__0029CFFC(void *, void *) __asm__("func_00302DFC");
extern "C" M2C_UNK D_006830A0__0029CFFC __asm__("D_006830A0");

extern "C" void func_0029CFFC(s32 arg0) {
    M2C_UNK (*temp_5_2)(void *);
    void *(*temp_5)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_4;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_2 = func_0013E0E4__0029CFFC((void *) arg0);
    temp_3 = *temp_2;
    temp_5 = M2C_FIELD(temp_3, void *(**)(void *, M2C_UNK), 0x234);
    temp_2_2 = temp_5((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x230), temp_5);
    func_00302A60__0029CFFC(temp_2_2, &D_006830A0__0029CFFC, 0);
    func_00302DFC__0029CFFC(temp_2_2, &D_006830A0__0029CFFC);
    temp_2_3 = temp_2_2 + 0x44;
    temp_3_2 = temp_2_2 + 0x50;
    M2C_FIELD(temp_2_2, f32 *, 0x44) = (f32) M2C_FIELD(&D_006830A0__0029CFFC, f32 *, 0);
    M2C_FIELD(temp_2_3, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0029CFFC, f32 *, 4);
    M2C_FIELD(temp_2_3, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0029CFFC, f32 *, 8);
    M2C_FIELD(temp_2_2, f32 *, 0x50) = (f32) M2C_FIELD(&D_006830A0__0029CFFC, f32 *, 0);
    M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0029CFFC, f32 *, 4);
    M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0029CFFC, f32 *, 8);
    temp_2_4 = func_0013E0E4__0029CFFC((void *) arg0);
    temp_3_3 = *temp_2_4;
    temp_5_2 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x524);
    temp_5_2((void *)temp_2_4 + M2C_FIELD(temp_3_3, s16 *, 0x520));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029C7BC", func_0029CFFC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_0029D0C8(...);
extern "C" s32 func_0013E0E4__0029D0C8(void *) __asm__("func_0013E0E4");

extern "C" u8 D_006833B8;
extern "C" void func_0029D0C8(void *param_1,float param_2) {
  int iVar1;
  int *piVar2;
  s32 lVar3;
  
  if ((*(char *)((int)param_1 + 0x1ec4) != '\0') && (*(char *)((int)param_1 + 0x1ed1) == '\0')) {
    *(u8 *)((int)param_1 + 0x1ec4) = 0;
    lVar3 = func_0013E0E4__0029D0C8(param_1);
    iVar1 = *(int *)lVar3;
    piVar2 = (int *)(**(code_0029D0C8 **)(iVar1 + 0x234))((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x230))
    ;
    (**(code_0029D0C8 **)(*piVar2 + 100))
              ((int)piVar2 + (int)*(short *)(*piVar2 + 0x60),(int)param_1 + 0x1d1c,1,((s32)&D_006833B8),0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029C7BC", func_0029D0C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 333/333 seeds, cover 1.00; arm 24/24 states, cover 0.89 (drafted by LLM) */
extern "C" s32 func_0013E0E4__0029D144(void *) __asm__("func_0013E0E4");
extern "C" void func_0026033C__0029D144(void *, s32) __asm__("func_0026033C");
extern "C" s32 func_00260378__0029D144(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00260378");
extern "C" void func_002921D4__0029D144(void *, void *, s32) __asm__("func_002921D4");
extern "C" void func_002E0894__0029D144(void *) __asm__("func_002E0894");
extern "C" void func_0030AD58__0029D144(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__0029D144(void *, void *) __asm__("func_0030C9E8");
extern "C" s32 func_0040FCB8__0029D144(void *) __asm__("func_0040FCB8");
extern "C" void func_00448F88__0029D144(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_0044A548__0029D144(void *, void *, f32) __asm__("func_0044A548");
extern "C" s32 func_00457AB0__0029D144(void *, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0029D144(void *, s32) __asm__("func_00457DD0");
extern "C" u8 D_00642ED4__0029D144[] __asm__("D_00642ED4");
extern "C" u8 D_00642ED8__0029D144[] __asm__("D_00642ED8");
extern "C" u8 D_00642EDC__0029D144[] __asm__("D_00642EDC");
extern "C" u8 D_00683080__0029D144[] __asm__("D_00683080");

struct Frame_0029D144 {
    f32 v[4];
    f32 a[4];
    f32 b[4];
    f32 m[16];
};

extern "C" void func_0029D144(void *arg0, s32 arg1, s32 arg2) {
    u8 *self = (u8 *)arg0;
    Frame_0029D144 sp;
    u8 *obj;
    u8 *vt;
    u8 *o;
    u8 *p;
    s32 r;
    f32 x, y, z, len, inv;

    if (*(s8 *)(self + 0x61C) != 0) {
        r = func_0040FCB8__0029D144(self + 0x5EC);
        func_002921D4__0029D144(self, self + 0x5EC, *(s32 *)(r + 0x3C));
    }
    if (*(s8 *)(self + 0x674) != 0) {
        r = func_0040FCB8__0029D144(self + 0x644);
        func_002921D4__0029D144(self, self + 0x644, *(s32 *)(r + 0x3C));
    }

    obj = (u8 *)*(u32 *)(self + 0x638);
    vt = (u8 *)*(u32 *)obj;
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(obj + *(s16 *)(vt + 0x78), 0, 0);
    obj = (u8 *)*(u32 *)(self + 0x690);
    vt = (u8 *)*(u32 *)obj;
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(obj + *(s16 *)(vt + 0x78), 0, 0);

    *(s32 *)(self + 0x18C0) = *(s32 *)(self + 0x18C4);
    *(s32 *)(self + 0x18C4) = 1;
    func_0026033C__0029D144(self, 2);
    func_0026033C__0029D144(self, 7);
    func_0026033C__0029D144(self, 0xA);
    func_0026033C__0029D144(self, 4);

    o = (u8 *)func_0013E0E4__0029D144(self);
    if (*(s32 *)(o + 8) & 0x10000000) {
        func_0030AD58__0029D144(o);
    }
    p = (u8 *)*(u32 *)(o + 0x30);
    sp.v[0] = *(f32 *)(p + 0x20);
    sp.v[1] = *(f32 *)(p + 0x24);
    sp.v[2] = *(f32 *)(p + 0x28);

    x = sp.v[0];
    y = sp.v[1];
    z = sp.v[2];
    len = x * x + y * y + z * z;
    if (*(f32 *)D_00642ED4__0029D144 < len) {
        y = sp.v[1];
        inv = EE_DIV(*(f32 *)D_00642ED8__0029D144, EE_SQRT(len));
        z = sp.v[2];
        x = x * inv;
        z = z * inv;
        y = y * inv;
        sp.v[2] = z;
        sp.v[0] = x;
        sp.v[1] = y;
    }

    sp.a[0] = sp.v[0];
    sp.a[1] = sp.v[1];
    sp.a[2] = sp.v[2];
    sp.b[0] = *(f32 *)(D_00683080__0029D144 + 0);
    sp.b[1] = *(f32 *)(D_00683080__0029D144 + 4);
    sp.b[2] = *(f32 *)(D_00683080__0029D144 + 8);
    if (func_0044A548__0029D144(sp.a, sp.b, *(f32 *)D_00642EDC__0029D144) != 0) {
        o = (u8 *)func_0013E0E4__0029D144(self);
        if (*(s32 *)(o + 8) & 0x10000000) {
            func_0030AD58__0029D144(o);
        }
        p = (u8 *)*(u32 *)(o + 0x30);
        sp.v[0] = *(f32 *)(p + 0x10);
        sp.v[1] = *(f32 *)(p + 0x14);
        sp.v[2] = *(f32 *)(p + 0x18);
    }

    o = (u8 *)func_0013E0E4__0029D144(self);
    if (*(s32 *)(o + 8) & 0x10000000) {
        func_0030AD58__0029D144(o);
    }
    p = (u8 *)*(u32 *)(o + 0x30);
    func_00448F88__0029D144(sp.m, sp.v, D_00683080__0029D144, p + 0x30);
    func_0030C9E8__0029D144((void *)func_0013E0E4__0029D144(self), sp.m);

    func_00457AB0__0029D144(sp.a, *(s8 *)(self + 0x61C) != 0 ? arg2 : arg1, -1);
    func_00260378__0029D144(self, sp.a, 0xA, 0xA09, 0, 0, 0, 0, 1);
    func_00457DD0__0029D144(sp.a, 2);
    func_002E0894__0029D144((void *)*(u32 *)(self + 0x1CDC));
    *(u8 *)(self + 0x1F10) = 1;
    *(u8 *)(self + 0x1ED1) = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029C7BC", func_0029D144);
#endif
