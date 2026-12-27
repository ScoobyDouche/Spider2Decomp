#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" M2C_UNK D_0062E150__0015E520 __asm__("D_0062E150");

extern "C" s32 func_0015E520(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = ((void *)"SHOCK CONE");
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0062E150__0015E520;
    return (s32) arg0;
}

extern "C" void func_0015E540(void) {
}

extern "C" f32 func_0015E548(void *arg0) {
    f32 var_f0;
    void **temp_2;
    void *temp_3;

    temp_2 = M2C_FIELD(arg0, void ***, 0x40);
    temp_3 = *temp_2;
    var_f0 = 0.0f;
    if (temp_3 != temp_2) {
        var_f0 = M2C_FIELD(temp_3, f32 *, 8);
    }
    return var_f0;
}

#ifdef NON_MATCHING
/* equivalent: eq 84/84 seeds, cover 0.98 */
/* ghidra */
struct code_0015E564 {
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
extern "C" float D_0062A43C__0015E564 __asm__("D_0062A43C");
extern "C" void * func_00108C30__0015E564(void *, s32) __asm__("func_00108C30");
extern "C" void func_00159EC8__0015E564(void *, void *) __asm__("func_00159EC8");
extern "C" void func_0030AD58__0015E564(void *) __asm__("func_0030AD58");
extern "C" s32 func_0043A838__0015E564(void *, void *, void *, void *, f32, f32) __asm__("func_0043A838");

extern "C" void func_0015E564(void *param_1,void *param_2,void *param_3,s32 param_4,float param_5, float param_6) {
  bool bVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  u32 uVar5;
  s32 lVar6;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_60 = *(u32 *)(_frame + 0x0);
  u32 &uStack_5c = *(u32 *)(_frame + 0x4);
  u32 &uStack_58 = *(u32 *)(_frame + 0x8);
  float &fStack_50 = *(float *)(_frame + 0x10);
  float &fStack_4c = *(float *)(_frame + 0x14);
  float &fStack_48 = *(float *)(_frame + 0x18);
  
  piVar2 = (int *)(**(code_0015E564 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  lVar6 = (**(code_0015E564 **)(*piVar2 + 0x22c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x228));
  iVar4 = *(int *)((int)param_1 + 0x10);
  if (lVar6 != 0) {
    piVar2 = (int *)(**(code_0015E564 **)(iVar4 + 0x6c))((int)param_1 + (int)*(short *)(iVar4 + 0x68));
    pvVar3 = (void *)(**(code_0015E564 **)(*piVar2 + 0x234))((int)piVar2 + (int)*(short *)(*piVar2 + 0x230));
    if (param_2 == pvVar3) {
      return;
    }
    iVar4 = *(int *)((int)param_1 + 0x10);
  }
  iVar4 = (**(code_0015E564 **)(iVar4 + 100))((int)param_1 + (int)*(short *)(iVar4 + 0x60));
  if ((*(u32 *)((int)*(void **)(iVar4 + 4) + 8) & 0x10000000) == 0) {
    piVar2 = *(int **)((int)param_2 + 4);
  }
  else {
    func_0030AD58__0015E564(*(void **)(iVar4 + 4));
    piVar2 = *(int **)((int)param_2 + 4);
  }
  bVar1 = false;
  lVar6 = (**(code_0015E564 **)(*piVar2 + 0x20c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x208));
  if (lVar6 == 0) {
    uVar5 = piVar2[2];
  }
  else {
    pvVar3 = (void *)(**(code_0015E564 **)(*piVar2 + 0x214))((int)piVar2 + (int)*(short *)(*piVar2 + 0x210));
    pvVar3 = func_00108C30__0015E564(pvVar3,0x20);
    bVar1 = pvVar3 != (void *)0x0;
    uVar5 = piVar2[2];
  }
  if ((uVar5 & 0x10000000) == 0) {
    iVar4 = piVar2[0xc];
  }
  else {
    func_0030AD58__0015E564(piVar2);
    iVar4 = piVar2[0xc];
  }
  uStack_60 = *(u32 *)(iVar4 + 0x30);
  uStack_5c = *(u32 *)(iVar4 + 0x34);
  uStack_58 = *(u32 *)(iVar4 + 0x38);
  lVar6 = func_0043A838__0015E564(&uStack_60,(void *)param_4,(void *)0x0,(void *)0x0,D_0062A43C__0015E564,param_6);
  if ((lVar6 != 0) && (!bVar1)) {
    fStack_48 = param_5 * *(float *)((int)param_3 + 8);
    fStack_50 = param_5 * *(float *)param_3;
    fStack_4c = param_5 * *(float *)((int)param_3 + 4);
    func_00159EC8__0015E564(param_2,&fStack_50);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015E564);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 200/200 seeds, cover 1.00; arm 24/24 states, cover 0.92 (drafted by LLM) */
extern "C" void func_001395AC__0015E744(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__0015E744(s32) __asm__("func_00139810");
extern "C" void func_001596C4__0015E744(void *, f32) __asm__("func_001596C4");
extern "C" f32 func_0015D670__0015E744(void *) __asm__("func_0015D670");
extern "C" void func_0015E564__0015E744(void *, void *, void *, void *, f32, f32) __asm__("func_0015E564");
extern "C" void func_0030AD58__0015E744(void *) __asm__("func_0030AD58");
extern "C" void func_003F2A30__0015E744(void *) __asm__("func_003F2A30");
extern "C" void func_0043A7A4__0015E744(void *, void *, void *) __asm__("func_0043A7A4");
extern "C" s32 func_0058E6C8__0015E744(void) __asm__("func_0058E6C8");
extern "C" u8 *D_005E1148__0015E744 __asm__("D_005E1148");

extern "C" s32 func_0015E744(void *arg0, f32 arg1) {
    u8 *self = (u8 *)arg0;
    s32 is_done = 0;

    func_001596C4__0015E744(self, arg1);

    if (*(f32 *)(*(u8 **)(self + 0x2C) + 0x4C) == 0.0f) {
        is_done = 1;
    }

    f32 timer = *(f32 *)(self + 0x44) - arg1;
    *(f32 *)(self + 0x44) = timer;
    if (timer < 0.0f) {
        *(f32 *)(self + 0x44) = 0.0f;
    }

    if (*(f32 *)(self + 0x44) <= 0.0f && is_done == 0) {
        u8 *sentinel = *(u8 **)(self + 0x40);
        u8 *node = (u8 *)func_00139810__0015E744(0xC);
        if (node + 8 != 0) {
            *(f32 *)(node + 8) = 0.0f;
        }
        u8 *prev = *(u8 **)(sentinel + 4);
        *(u8 **)(node + 0) = sentinel;
        *(u8 **)(node + 4) = prev;
        *(u8 **)(prev + 0) = node;
        *(u8 **)(sentinel + 4) = node;

        u8 *data = *(u8 **)(self + 0x2C);
        s32 r = func_0058E6C8__0015E744();
        f32 rf = (f32)r * 9.313225746e-10f - 1.0f;
        *(f32 *)(self + 0x44) = *(f32 *)(data + 0x60) + *(f32 *)(data + 0x64) * rf;
    }

    u8 *sentinel = *(u8 **)(self + 0x40);
    if (*(u8 **)(sentinel + 0) != sentinel) {
        u8 *data = *(u8 **)(self + 0x2C);
        f32 f26 = *(f32 *)(data + 0x5C) * arg1;
        f32 f25 = func_0015D670__0015E744(data);
        f32 f24 = *(f32 *)(*(u8 **)(self + 0x2C) + 0x14);

        u8 *iter = *(u8 **)(*(u8 **)(self + 0x40) + 0);
        u8 *vt = *(u8 **)(self + 0x10);
        u8 *vret = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        u8 *obj = *(u8 **)(vret + 4);
        if ((*(u32 *)(obj + 8) & 0x10000000) != 0) {
            func_0030AD58__0015E744(obj);
        }

        u8 *pos = *(u8 **)(obj + 0x30) + 0x30;
        if (iter != *(u8 **)(self + 0x40)) {
            union {
                f32 f[32];
                s64 align;
            } frame;

            do {
                u8 *cur_data = *(u8 **)(self + 0x2C);
                f32 dist = *(f32 *)(iter + 8);
                f32 dx = *(f32 *)(cur_data + 0x80);
                f32 dy = *(f32 *)(cur_data + 0x84);
                f32 dz = *(f32 *)(cur_data + 0x88);
                f32 f22 = f25 * dist;

                frame.f[0] = dx;
                frame.f[1] = dy;
                frame.f[2] = dz;

                f32 len_sq = dx * dx + dy * dy + dz * dz;
                if (9.99999944e-11f < len_sq) {
                    f32 inv_len = EE_DIV(1.0f, EE_SQRT(len_sq));
                    frame.f[2] = dz * inv_len;
                    frame.f[0] = dx * inv_len;
                    frame.f[1] = dy * inv_len;
                }

                f32 f20 = f26;
                if (dist < 10.0f) {
                    f20 = f20 + (10.0f - dist) * 0.1000000015f;
                }

                f32 dir_x = frame.f[0];
                f32 dir_y = frame.f[1];
                f32 dir_z = frame.f[2];
                f32 dist1 = dist + 1.0f;

                f32 d0x = dist * dir_x;
                f32 d0y = dist * dir_y;
                f32 d0z = dist * dir_z;
                f32 d1x = dist1 * dir_x;
                f32 d1y = dist1 * dir_y;
                f32 d1z = dist1 * dir_z;

                frame.f[4] = *(f32 *)(pos + 0) + d0x;
                frame.f[5] = *(f32 *)(pos + 4) + d0y;
                frame.f[6] = *(f32 *)(pos + 8) + d0z;

                frame.f[12] = d1x;
                frame.f[13] = d1y;
                frame.f[14] = d1z;

                frame.f[8] = *(f32 *)(pos + 0) + d1x;
                frame.f[9] = *(f32 *)(pos + 4) + d1y;
                frame.f[10] = *(f32 *)(pos + 8) + d1z;

                frame.f[16] = 1.0f;
                frame.f[17] = 0.0f;
                frame.f[18] = 0.0f;
                frame.f[19] = 0.0f;
                frame.f[20] = 0.0f;
                frame.f[21] = 1.0f;
                frame.f[22] = 0.0f;
                frame.f[23] = 0.0f;
                frame.f[24] = 0.0f;
                frame.f[25] = 0.0f;
                frame.f[26] = 1.0f;
                frame.f[27] = 0.0f;
                frame.f[28] = 0.0f;
                frame.f[29] = 0.0f;
                frame.f[30] = 0.0f;
                frame.f[31] = 1.0f;

                func_0043A7A4__0015E744(&frame.f[0], &frame.f[4], &frame.f[16]);

                u8 *vec = D_005E1148__0015E744;
                u8 **cur = *(u8 ***)(vec + 0);
                u8 **end = *(u8 ***)(vec + 4);
                while (cur != end) {
                    func_0015E564__0015E744(self, *cur, &frame.f[0], &frame.f[16], f20, f22);
                    cur++;
                }

                *(f32 *)(iter + 8) = *(f32 *)(iter + 8) + arg1 * 5.0f;
                if (f24 < *(f32 *)(iter + 8)) {
                    u8 *next = *(u8 **)(iter + 0);
                    u8 *prev = *(u8 **)(iter + 4);
                    *(u8 **)(prev + 0) = next;
                    *(u8 **)(next + 4) = prev;
                    if (iter != 0) {
                        func_001395AC__0015E744(iter, 0xC);
                    }
                    iter = next;
                } else {
                    iter = *(u8 **)(iter + 0);
                }
            } while (iter != *(u8 **)(self + 0x40));
        }

        func_003F2A30__0015E744(self + 0x30);
        sentinel = *(u8 **)(self + 0x40);
    }

    if (*(u8 **)(sentinel + 0) != sentinel) {
        return 0;
    }
    return is_done != 0 ? 1 : 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015E744);
#endif

extern "C" M2C_UNK func_001C0A84();
extern "C" M2C_UNK func_003F2A38(s32);

extern "C" void func_0015EBD0(s32 arg0) {
    func_001C0A84();
    func_003F2A38(arg0 + 0x30);
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" u8 *func_00139810__0015EBFC(s32, s32, s32, s32) __asm__("func_00139810");
extern "C" void func_001C0AB0__0015EBFC(void *, s32, s32, s32) __asm__("func_001C0AB0");
extern "C" s32 func_0058E6C8__0015EBFC(void *, s32, s32, s32) __asm__("func_0058E6C8");
extern "C" f32 D_0062A458__0015EBFC __asm__("D_0062A458");
extern "C" f32 D_0062A45C__0015EBFC __asm__("D_0062A45C");

extern "C" void func_0015EBFC(u8 *arg0, s32 parg1, s32 parg2, s32 parg3) {
    func_001C0AB0__0015EBFC(arg0, parg1, parg2, parg3);
    u8 *head = *(u8 **)(arg0 + 0x40);
    u8 *n = func_00139810__0015EBFC(0xC, parg1, parg2, parg3);
    if (n + 8 != 0) *(s32 *)(n + 8) = 0;
    u8 *prev = *(u8 **)(head + 4);
    *(u8 **)(n + 0) = head;
    *(u8 **)(n + 4) = prev;
    *(u8 **)prev = n;
    *(u8 **)(head + 4) = n;
    u8 *t = *(u8 **)(arg0 + 0x2c);
    f32 r = (f32)func_0058E6C8__0015EBFC(n, parg1, parg2, parg3) * D_0062A458__0015EBFC - D_0062A45C__0015EBFC;
    *(f32 *)(arg0 + 0x44) = *(f32 *)(t + 0x60) + *(f32 *)(t + 0x64) * r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015EBFC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 49/49 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_0013650C__0015ECAC(void *) __asm__("func_0013650C");
extern "C" void func_0015EEA0__0015ECAC(void *) __asm__("func_0015EEA0");
extern "C" s32 D_005E1CB8__0015ECAC __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0062E050__0015ECAC __asm__("D_0062E050");
extern "C" M2C_UNK D_006817C8__0015ECAC __asm__("D_006817C8");

extern "C" s32 *func_0015ECAC(void *arg0, s32 arg1) {
    u8 _sm2f[0x30] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    s32 &sp10 = *(s32 *)(_sm2f + 0x10);
    s32 &sp18 = *(s32 *)(_sm2f + 0x18);
    s32 &sp1C = *(s32 *)(_sm2f + 0x1C);
    void *temp_10;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    func_0013650C__0015ECAC(arg0);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    temp_3 = arg0 + 0x3C;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_0062E050__0015ECAC;
    temp_8 = arg0 + 0xC;
    temp_9 = arg0 + 0x18;
    M2C_FIELD(temp_3, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_3, s32 *, 4) = 0;
    temp_10 = arg0 + 0x24;
    M2C_FIELD(temp_3, s32 *, 8) = 0;
    M2C_FIELD(temp_3, s32 *, 0x10) = 0;
    temp_5 = arg0 + 0x60;
    temp_6 = arg0 + 0x80;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(&D_006817C8__0015ECAC, f32 *, 0);
    temp_7 = arg0 + 0xC4;
    temp_3_2 = arg0 + 0xA0;
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__0015ECAC, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__0015ECAC, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(&D_006817C8__0015ECAC, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__0015ECAC, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__0015ECAC, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(&D_006817C8__0015ECAC, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__0015ECAC, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__0015ECAC, f32 *, 8);
    sp0 = 1.0f;
    sp4 = 1.0f;
    sp8 = 1.0f;
    sp10 = 0;
    sp1C = 0;
    M2C_UFIELD(arg0, 0x3C) = M2C_ULD(sp0);
    M2C_UFIELD(arg0, 0x44) = M2C_ULD(sp8);
    M2C_UFIELD(arg0, 0x4C) = M2C_ULD(sp10);
    M2C_UFIELD(arg0, 0x54) = M2C_ULD(sp18);
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(temp_5, s32 *, 4) = 0;
    M2C_FIELD(temp_5, s32 *, 8) = 0;
    M2C_FIELD(temp_5, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_5, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(temp_6, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_6, s32 *, 4) = 0;
    M2C_FIELD(temp_6, s32 *, 8) = 0;
    M2C_FIELD(temp_6, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(temp_3_2, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_3_2, s32 *, 4) = 0;
    M2C_FIELD(temp_3_2, s32 *, 8) = 0;
    M2C_FIELD(temp_3_2, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(temp_7, f32 *, 4) = 1.0f;
    M2C_FIELD(temp_7, f32 *, 8) = 6.2831855f;
    M2C_FIELD(temp_7, s32 *, 0x10) = 0;
    M2C_FIELD(temp_7, M2C_UNK32 *, 0xC) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0xC4);
    M2C_FIELD(arg0, s8 *, 0xE0) = 0;
    if (D_005E1CB8__0015ECAC == 0) {
        func_0015EEA0__0015ECAC(arg0);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015ECAC);
#endif

extern "C" M2C_UNK func_00136540__0015EE44(void *, s32) __asm__("func_00136540");
extern "C" M2C_UNK D_0062E050__0015EE44 __asm__("D_0062E050");

extern "C" void func_0015EE44(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_0062E050__0015EE44;
    func_00136540__0015EE44(arg0, arg1);
}

extern "C" M2C_UNK func_001366AC();
extern "C" M2C_UNK func_0015EEA0(s32);

extern "C" void func_0015EE6C(s32 arg0) {
    func_001366AC();
    func_0015EEA0(arg0);
}

extern "C" void func_0015EE98(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 129/129 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_006817A8__0015EEA0 __asm__("D_006817A8");

extern "C" void func_0015EEA0__def(void *arg0) __asm__("func_0015EEA0");
extern "C" void func_0015EEA0__def(void *arg0) {
    u8 _sm2f[0x90] __attribute__((aligned(16)));
    M2C_UNK32 &sp0 = *(M2C_UNK32 *)(_sm2f + 0x0);
    M2C_UNK32 &sp4 = *(M2C_UNK32 *)(_sm2f + 0x4);
    M2C_UNK32 &sp8 = *(M2C_UNK32 *)(_sm2f + 0x8);
    M2C_UNK32 &spC = *(M2C_UNK32 *)(_sm2f + 0xC);
    s32 &sp10 = *(s32 *)(_sm2f + 0x10);
    M2C_UNK32 &sp18 = *(M2C_UNK32 *)(_sm2f + 0x18);
    s32 &sp1C = *(s32 *)(_sm2f + 0x1C);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    s32 &sp30 = *(s32 *)(_sm2f + 0x30);
    s32 &sp38 = *(s32 *)(_sm2f + 0x38);
    s32 &sp40 = *(s32 *)(_sm2f + 0x40);
    s32 &sp48 = *(s32 *)(_sm2f + 0x48);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    s32 &sp68 = *(s32 *)(_sm2f + 0x68);
    s32 &sp70 = *(s32 *)(_sm2f + 0x70);
    s32 &sp78 = *(s32 *)(_sm2f + 0x78);
    s32 &sp7C = *(s32 *)(_sm2f + 0x7C);
    void *temp_10;
    void *temp_2;
    void *temp_3;
    void *temp_5;
    void *temp_9;

    sp30 = 0;
    M2C_FIELD(&sp30, s32 *, 0x1C) = 0;
    M2C_FIELD(&sp30, s32 *, 4) = 0;
    M2C_FIELD(&sp30, s32 *, 8) = 0;
    M2C_FIELD(&sp30, s32 *, 0x10) = 0;
    temp_3 = arg0 + 0xC;
    temp_9 = arg0 + 0x18;
    sp0 = M2C_FIELD(&D_006817A8__0015EEA0, M2C_UNK32 *, 0);
    temp_10 = arg0 + 0x24;
    sp4 = M2C_FIELD(&D_006817A8__0015EEA0, M2C_UNK32 *, 4);
    sp8 = M2C_FIELD(&D_006817A8__0015EEA0, M2C_UNK32 *, 8);
    temp_5 = arg0 + 0x30;
    spC = M2C_FIELD(&D_006817A8__0015EEA0, M2C_UNK32 *, 0);
    temp_2 = arg0 + 0xC4;
    M2C_FIELD(&spC, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&D_006817A8__0015EEA0, M2C_UNK32 *, 4);
    M2C_FIELD(&spC, M2C_UNK32 *, 8) = (M2C_UNK32) M2C_FIELD(&D_006817A8__0015EEA0, M2C_UNK32 *, 8);
    sp18 = M2C_FIELD(&D_006817A8__0015EEA0, M2C_UNK32 *, 0);
    M2C_FIELD(&sp18, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&D_006817A8__0015EEA0, M2C_UNK32 *, 4);
    M2C_FIELD(&sp18, M2C_UNK32 *, 8) = (M2C_UNK32) M2C_FIELD(&D_006817A8__0015EEA0, M2C_UNK32 *, 8);
    sp60 = 1.0f;
    M2C_FIELD(&sp60, f32 *, 8) = 1.0f;
    M2C_FIELD(&sp60, f32 *, 4) = 1.0f;
    sp70 = 0;
    sp7C = 0;
    M2C_ULD(sp30) = M2C_ULD(sp60);
    M2C_ULD(sp38) = M2C_ULD(sp68);
    M2C_ULD(sp40) = M2C_ULD(sp70);
    M2C_ULD(sp48) = M2C_ULD(sp78);
    M2C_FIELD(arg0, M2C_UNK32 *, 0xC) = sp0;
    M2C_FIELD(temp_3, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&D_006817A8__0015EEA0, M2C_UNK32 *, 4);
    M2C_FIELD(temp_3, M2C_UNK32 *, 8) = sp8;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x18) = spC;
    M2C_FIELD(temp_9, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&spC, M2C_UNK32 *, 4);
    M2C_FIELD(temp_9, M2C_UNK32 *, 8) = (M2C_UNK32) M2C_FIELD(&spC, M2C_UNK32 *, 8);
    M2C_FIELD(arg0, M2C_UNK32 *, 0x24) = sp18;
    M2C_FIELD(temp_10, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&sp18, M2C_UNK32 *, 4);
    M2C_FIELD(temp_10, M2C_UNK32 *, 8) = (M2C_UNK32) M2C_FIELD(&sp18, M2C_UNK32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x30) = sp24;
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(&sp24, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(&sp24, f32 *, 8);
    M2C_UFIELD(arg0, 0x3C) = M2C_ULD(sp30);
    M2C_UFIELD(arg0, 0x44) = M2C_ULD(sp38);
    M2C_UFIELD(arg0, 0x4C) = M2C_ULD(sp40);
    M2C_UFIELD(arg0, 0x54) = M2C_ULD(sp48);
    M2C_FIELD(temp_3, f32 *, 0x50) = sp50;
    sp0 = 0;
    sp4 = 0;
    sp8 = 0;
    sp10 = 0;
    sp1C = 0;
    M2C_UFIELD(arg0, 0x60) = M2C_ULD(sp0);
    M2C_UFIELD(arg0, 0x68) = M2C_ULD(sp8);
    M2C_UFIELD(arg0, 0x70) = M2C_ULD(sp10);
    M2C_UFIELD(arg0, 0x78) = M2C_ULD(sp18);
    sp0 = 0;
    sp4 = 0;
    sp8 = 0;
    sp10 = 0;
    sp1C = 0;
    M2C_UFIELD(arg0, 0x80) = M2C_ULD(sp0);
    M2C_UFIELD(arg0, 0x88) = M2C_ULD(sp8);
    M2C_UFIELD(arg0, 0x90) = M2C_ULD(sp10);
    M2C_UFIELD(arg0, 0x98) = M2C_ULD(sp18);
    sp0 = 0;
    sp4 = 0;
    sp8 = 0;
    sp10 = 0;
    sp1C = 0;
    M2C_UFIELD(arg0, 0xA0) = M2C_ULD(sp0);
    M2C_UFIELD(arg0, 0xA8) = M2C_ULD(sp8);
    M2C_UFIELD(arg0, 0xB0) = M2C_ULD(sp10);
    M2C_UFIELD(arg0, 0xB8) = M2C_ULD(sp18);
    M2C_FIELD(arg0, M2C_UNK32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(temp_2, f32 *, 4) = 0.5f;
    M2C_FIELD(temp_2, f32 *, 8) = 6.2831855f;
    M2C_FIELD(temp_2, s32 *, 0x10) = 0;
    M2C_FIELD(temp_2, M2C_UNK32 *, 0xC) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0xC4);
    M2C_FIELD(arg0, f32 *, 0xD8) = 0.707f;
    M2C_FIELD(arg0, s8 *, 0xE0) = 1;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015EEA0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A478);

#ifdef NON_MATCHING
/* equivalent: eq 223/223 seeds, cover 0.98 */
extern "C" M2C_UNK func_003B2608__0015F174(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_0043F7AC__0015F174(void *, s32, u32, f32, f32, f32) __asm__("func_0043F7AC");
extern "C" M2C_UNK func_0043FA00__0015F174(void *, void *, void *, s32, f32) __asm__("func_0043FA00");
extern "C" s32 func_0059FD28__0015F174(f32) __asm__("func_0059FD28");
extern "C" M2C_UNK D_0062A478__0015F174 __asm__("D_0062A478");
extern "C" M2C_UNK D_0062A488__0015F174 __asm__("D_0062A488");
extern "C" M2C_UNK D_0062A4A0__0015F174 __asm__("D_0062A4A0");
extern "C" M2C_UNK D_0062A4B0__0015F174 __asm__("D_0062A4B0");
extern "C" M2C_UNK D_0062A4C8__0015F174 __asm__("D_0062A4C8");
extern "C" M2C_UNK D_0062A4D8__0015F174 __asm__("D_0062A4D8");
extern "C" M2C_UNK D_0062A4F0__0015F174 __asm__("D_0062A4F0");
extern "C" M2C_UNK D_0062A508__0015F174 __asm__("D_0062A508");
extern "C" M2C_UNK D_0062A528__0015F174 __asm__("D_0062A528");
extern "C" M2C_UNK D_0062A548__0015F174 __asm__("D_0062A548");
extern "C" M2C_UNK D_0062A560__0015F174 __asm__("D_0062A560");
extern "C" M2C_UNK D_0062A578__0015F174 __asm__("D_0062A578");
extern "C" f32 D_0062A594__0015F174 __asm__("D_0062A594");
extern "C" f32 D_0062A598__0015F174 __asm__("D_0062A598");

extern "C" s32 func_0015F174(void *arg0, s64 *arg1, f32 fparg0) {
    s64 sp[4];
    f32 var_f12;
    s32 temp_2;
    s32 var_2;
    s32 var_2_10;
    s32 var_2_11;
    s32 var_2_12;
    s32 var_2_13;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s32 var_2_9;
    s64 *var_4;
    s64 *var_4_10;
    s64 *var_4_11;
    s64 *var_4_12;
    s64 *var_4_13;
    s64 *var_4_2;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_4_6;
    s64 *var_4_7;
    s64 *var_4_8;
    s64 *var_4_9;
    s64 *var_5;
    s64 *var_5_10;
    s64 *var_5_11;
    s64 *var_5_12;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s64 *var_5_8;
    s64 *var_5_9;
    u32 var_6;
    u32 var_6_10;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;
    u32 var_6_9;
    void *var_4_3;

    func_003B2608__0015F174(sp, &D_0062A478__0015F174, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_7;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_9;
    }
    M2C_FIELD(arg0, f32 *, 0x64) = fparg0;
block_6:
    return 1;
block_7:
    var_2 = 0;
    goto block_4;
block_8:
    var_2_2 = 0;
    goto block_13;
block_9:
    func_003B2608__0015F174(sp, &D_0062A488__0015F174, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_10:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_8;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_10;
    }
    var_2_2 = 1;
block_13:
    if (var_2_2 == 0) {
        goto block_16;
    }
    var_4_3 = arg0 + 0x60;
    goto block_43;
block_15:
    var_2_3 = 0;
    goto block_20;
block_16:
    func_003B2608__0015F174(sp, &D_0062A4A0__0015F174, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_4 = sp;
loop_17:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_4) {
        goto block_15;
    }
    var_4_4 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_17;
    }
    var_2_3 = 1;
block_20:
    if (var_2_3 == 0) {
        goto block_23;
    }
    M2C_FIELD(arg0, f32 *, 0x84) = fparg0;
    goto block_6;
block_22:
    var_2_4 = 0;
    goto block_27;
block_23:
    func_003B2608__0015F174(sp, &D_0062A4B0__0015F174, 0x33);
    var_6_2 = 0;
    var_5_4 = arg1;
    var_4_5 = sp;
loop_24:
    var_6_2 += 1;
    if (*var_5_4 != *var_4_5) {
        goto block_22;
    }
    var_4_5 += 1;
    var_5_4 += 1;
    if (var_6_2 < 4U) {
        goto loop_24;
    }
    var_2_4 = 1;
block_27:
    if (var_2_4 == 0) {
        goto block_30;
    }
    var_4_3 = arg0 + 0x80;
    goto block_43;
block_29:
    var_2_5 = 0;
    goto block_34;
block_30:
    func_003B2608__0015F174(sp, &D_0062A4C8__0015F174, 0x33);
    var_6_4 = 0;
    var_5_5 = arg1;
    var_4_6 = sp;
loop_31:
    var_6_4 += 1;
    if (*var_5_5 != *var_4_6) {
        goto block_29;
    }
    var_4_6 += 1;
    var_5_5 += 1;
    if (var_6_4 < 4U) {
        goto loop_31;
    }
    var_2_5 = 1;
block_34:
    if (var_2_5 == 0) {
        goto block_37;
    }
    M2C_FIELD(arg0, f32 *, 0xA4) = fparg0;
    goto block_6;
block_36:
    var_2_6 = 0;
    goto block_41;
block_37:
    func_003B2608__0015F174(sp, &D_0062A4D8__0015F174, 0x33);
    var_6_2 = 0;
    var_5_6 = arg1;
    var_4_7 = sp;
loop_38:
    var_6_2 += 1;
    if (*var_5_6 != *var_4_7) {
        goto block_36;
    }
    var_4_7 += 1;
    var_5_6 += 1;
    if (var_6_2 < 4U) {
        goto loop_38;
    }
    var_2_6 = 1;
block_41:
    if (var_2_6 == 0) {
        goto block_45;
    }
    var_4_3 = arg0 + 0xA0;
block_43:
    func_0043F7AC__0015F174(var_4_3, M2C_FIELD(var_4_3, s32 *, 0x1C), var_6_2, M2C_FIELD(var_4_3, f32 *, 8), M2C_FIELD(var_4_3, f32 *, 4), fparg0);
    return 1;
block_44:
    var_2_7 = 0;
    goto block_49;
block_45:
    func_003B2608__0015F174(sp, &D_0062A4F0__0015F174, 0x33);
    var_6_5 = 0;
    var_5_7 = arg1;
    var_4_8 = sp;
loop_46:
    var_6_5 += 1;
    if (*var_5_7 != *var_4_8) {
        goto block_44;
    }
    var_4_8 += 1;
    var_5_7 += 1;
    if (var_6_5 < 4U) {
        goto loop_46;
    }
    var_2_7 = 1;
block_49:
    if (var_2_7 == 0) {
        goto block_52;
    }
    M2C_FIELD(arg0, f32 *, 0xC0) = fparg0;
    goto block_6;
block_51:
    var_2_8 = 0;
    goto block_56;
block_52:
    func_003B2608__0015F174(sp, &D_0062A508__0015F174, 0x33);
    var_6_6 = 0;
    var_5_8 = arg1;
    var_4_9 = sp;
loop_53:
    var_6_6 += 1;
    if (*var_5_8 != *var_4_9) {
        goto block_51;
    }
    var_4_9 += 1;
    var_5_8 += 1;
    if (var_6_6 < 4U) {
        goto loop_53;
    }
    var_2_8 = 1;
block_56:
    if (var_2_8 == 0) {
        goto block_59;
    }
    M2C_FIELD(arg0, f32 *, 0xC8) = fparg0;
    goto block_6;
block_58:
    var_2_9 = 0;
    goto block_63;
block_59:
    func_003B2608__0015F174(sp, &D_0062A528__0015F174, 0x33);
    var_6_7 = 0;
    var_5_9 = arg1;
    var_4_10 = sp;
loop_60:
    var_6_7 += 1;
    if (*var_5_9 != *var_4_10) {
        goto block_58;
    }
    var_4_10 += 1;
    var_5_9 += 1;
    if (var_6_7 < 4U) {
        goto loop_60;
    }
    var_2_9 = 1;
block_63:
    if (var_2_9 == 0) {
        goto block_66;
    }
    M2C_FIELD(arg0, f32 *, 0xCC) = (f32) (fparg0 * D_0062A594__0015F174);
    return 1;
block_65:
    var_2_10 = 0;
    goto block_70;
block_66:
    func_003B2608__0015F174(sp, &D_0062A548__0015F174, 0x33);
    var_6_8 = 0;
    var_5_10 = arg1;
    var_4_11 = sp;
loop_67:
    var_6_8 += 1;
    if (*var_5_10 != *var_4_11) {
        goto block_65;
    }
    var_4_11 += 1;
    var_5_10 += 1;
    if (var_6_8 < 4U) {
        goto loop_67;
    }
    var_2_10 = 1;
block_70:
    if (var_2_10 == 0) {
        goto block_73;
    }
    M2C_FIELD(arg0, f32 *, 0xD8) = fparg0;
    goto block_6;
block_72:
    var_2_11 = 0;
    goto block_77;
block_73:
    func_003B2608__0015F174(sp, &D_0062A560__0015F174, 0x33);
    var_6_9 = 0;
    var_5_11 = arg1;
    var_4_12 = sp;
loop_74:
    var_6_9 += 1;
    if (*var_5_11 != *var_4_12) {
        goto block_72;
    }
    var_4_12 += 1;
    var_5_11 += 1;
    if (var_6_9 < 4U) {
        goto loop_74;
    }
    var_2_11 = 1;
block_77:
    if (var_2_11 == 0) {
        goto block_84;
    }
    var_2_12 = 1;
    if (fparg0 != 0.0f) {
        goto block_80;
    }
    var_2_12 = 0;
block_80:
    if (var_2_12 == 0) {
        goto block_82;
    }
    M2C_FIELD(arg0, s8 *, 0xE0) = 1;
    goto block_6;
block_82:
    M2C_FIELD(arg0, s8 *, 0xE0) = 0;
    goto block_6;
block_83:
    var_2_13 = 0;
    goto block_88;
block_84:
    func_003B2608__0015F174(sp, &D_0062A578__0015F174, 0x33);
    var_5_12 = arg1;
    var_6_10 = 0;
    var_4_13 = sp;
loop_85:
    var_6_10 += 1;
    if (*var_5_12 != *var_4_13) {
        goto block_83;
    }
    var_4_13 += 1;
    var_5_12 += 1;
    if (var_6_10 < 4U) {
        goto loop_85;
    }
    var_2_13 = 1;
block_88:
    if (var_2_13 == 0) {
        goto block_92;
    }
    temp_2 = M2C_FIELD(arg0, s32 *, 0x58);
    var_f12 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_91;
    }
    var_f12 += D_0062A598__0015F174;
block_91:
    func_0043FA00__0015F174(arg0 + 0xC, arg0 + 0x24, arg0 + 0x18, func_0059FD28__0015F174(var_f12), fparg0);
    return 1;
block_92:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015F174);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A4A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A4B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A4C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A4D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A4F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A508);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A528);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A548);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A560);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A578);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A594);

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A598);

#ifdef NON_MATCHING
/* equivalent: eq 216/216 seeds, cover 0.98 */
extern "C" M2C_UNK func_003B2608__0015F684(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_0062A478__0015F684 __asm__("D_0062A478");
extern "C" M2C_UNK D_0062A4A0__0015F684 __asm__("D_0062A4A0");
extern "C" M2C_UNK D_0062A4C8__0015F684 __asm__("D_0062A4C8");
extern "C" M2C_UNK D_0062A4F0__0015F684 __asm__("D_0062A4F0");
extern "C" M2C_UNK D_0062A508__0015F684 __asm__("D_0062A508");
extern "C" M2C_UNK D_0062A528__0015F684 __asm__("D_0062A528");
extern "C" M2C_UNK D_0062A548__0015F684 __asm__("D_0062A548");
extern "C" M2C_UNK D_0062A560__0015F684 __asm__("D_0062A560");

extern "C" s32 func_0015F684(void *arg0, s64 *arg1, f32 *arg2) {
    s64 sp[4];
    f32 var_f0;
    f32 var_f1;
    s32 temp_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s32 var_2_9;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_4_6;
    s64 *var_4_7;
    s64 *var_4_8;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s64 *var_5_8;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;

    func_003B2608__0015F684(sp, &D_0062A478__0015F684, 0x33);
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
    var_2_2 = 1;
block_4:
    if (var_2_2 == 0) {
        goto block_8;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x68);
    goto block_49;
block_6:
    var_2_2 = 0;
    goto block_4;
block_7:
    var_2_3 = 0;
    goto block_12;
block_8:
    func_003B2608__0015F684(sp, &D_0062A4A0__0015F684, 0x33);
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
    var_2_3 = 1;
block_12:
    if (var_2_3 == 0) {
        goto block_15;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x88);
    goto block_49;
block_14:
    var_2_4 = 0;
    goto block_19;
block_15:
    func_003B2608__0015F684(sp, &D_0062A4C8__0015F684, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_14;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_16;
    }
    var_2_4 = 1;
block_19:
    if (var_2_4 == 0) {
        goto block_22;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0xA8);
    goto block_49;
block_21:
    var_2_5 = 0;
    goto block_26;
block_22:
    func_003B2608__0015F684(sp, &D_0062A4F0__0015F684, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_23:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_21;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_23;
    }
    var_2_5 = 1;
block_26:
    if (var_2_5 == 0) {
        goto block_29;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0xC0);
    goto block_49;
block_28:
    var_2_6 = 0;
    goto block_33;
block_29:
    func_003B2608__0015F684(sp, &D_0062A508__0015F684, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_30:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_28;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_30;
    }
    var_2_6 = 1;
block_33:
    if (var_2_6 == 0) {
        goto block_36;
    }
    return 1;
block_35:
    var_2_7 = 0;
    goto block_40;
block_36:
    func_003B2608__0015F684(sp, &D_0062A528__0015F684, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_37:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_35;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_37;
    }
    var_2_7 = 1;
block_40:
    if (var_2_7 == 0) {
        goto block_43;
    }
    return 1;
block_42:
    var_2_8 = 0;
    goto block_47;
block_43:
    func_003B2608__0015F684(sp, &D_0062A548__0015F684, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_44:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_42;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_44;
    }
    var_2_8 = 1;
block_47:
    if (var_2_8 == 0) {
        goto block_51;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0xD8);
block_49:
    *arg2 = var_f0;
    return 1;
block_50:
    var_2_9 = 0;
    goto block_55;
block_51:
    func_003B2608__0015F684(sp, &D_0062A560__0015F684, 0x33);
    var_5_8 = arg1;
    var_6_8 = 0;
    var_4_8 = sp;
loop_52:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_50;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_52;
    }
    var_2_9 = 1;
block_55:
    var_2 = 0;
    if (var_2_9 == 0) {
        goto block_59;
    }
    temp_2 = M2C_FIELD(arg0, s8 *, 0xE0) != 0;
    var_f1 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_58;
    }
    var_f1 += 4294967296.0f;
block_58:
    *arg2 = var_f1;
    var_2 = 1;
block_59:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015F684);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A5A0);

#ifdef NON_MATCHING
/* equivalent: eq 209/209 seeds, cover 0.81 */
extern "C" M2C_UNK func_003B2608__0015F9B4(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_0062A5A0__0015F9B4 __asm__("D_0062A5A0");

extern "C" s32 func_0015F9B4(void *arg0, s64 *arg1, void *arg2) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    s64 (&sp)[4] = *(s64 (*)[4])(_sm2f + 0x0);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    s32 var_2;
    s64 *var_16;
    s64 *var_4;
    u32 var_5;
    void *temp_3;

    var_16 = arg1;
    func_003B2608__0015F9B4(sp, &D_0062A5A0__0015F9B4, 0x33);
    var_5 = 0;
    var_4 = sp;
loop_1:
    var_5 += 1;
    if (*var_16 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_16 += 1;
    if (var_5 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_9;
    }
    temp_f0 = M2C_FIELD(arg2, f32 *, 8);
    temp_f3 = M2C_FIELD(arg2, f32 *, 0);
    temp_f1 = M2C_FIELD(arg2, f32 *, 4);
    temp_f4 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
    sp20 = temp_f3;
    sp24 = temp_f1;
    sp28 = temp_f0;
    if (!(temp_f4 > 9.9999994e-11f)) {
        goto block_7;
    }
    temp_f2 = 1.0f / sqrtf(temp_f4);
    sp20 = temp_f3 * temp_f2;
    M2C_FIELD(&sp20, f32 *, 4) = (f32) (M2C_FIELD(&sp20, f32 *, 4) * temp_f2);
    M2C_FIELD(&sp20, f32 *, 8) = (f32) (M2C_FIELD(&sp20, f32 *, 8) * temp_f2);
block_7:
    temp_3 = arg0 + 0x18;
    M2C_FIELD(arg0, f32 *, 0x18) = sp20;
    M2C_FIELD(temp_3, f32 *, 4) = sp24;
    M2C_FIELD(temp_3, f32 *, 8) = sp28;
    return 1;
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015F9B4);
#endif

extern "C" M2C_UNK func_003B2608__0015FAD8(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_0062A5A0__0015FAD8 __asm__("D_0062A5A0");

extern "C" s32 func_0015FAD8(void *arg0, s64 *arg1, void *arg2) {
    s64 sp[4];
    s32 var_2;
    s64 *var_16;
    s64 *var_4;
    u32 var_5;
    void *temp_3;

    var_16 = arg1;
    func_003B2608__0015FAD8(sp, &D_0062A5A0__0015FAD8, 0x33);
    var_5 = 0;
    var_4 = sp;
loop_1:
    var_5 += 1;
    if (*var_16 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_16 += 1;
    if (var_5 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_6;
    }
    goto block_9;
block_6:
    return 0;
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    temp_3 = arg0 + 0x24;
    M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x24);
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    return 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0043F88C__0015FB84(void *, f32) __asm__("func_0043F88C");
extern "C" void func_0043FE44__0015FB84(void *, f32) __asm__("func_0043FE44");
extern "C" M2C_UNK func_004141F0__0015FB84(void *, M2C_UNK *, f32) __asm__("func_004141F0");
extern "C" f32 func_00584E48__0015FB84(f32, f32) __asm__("func_00584E48");

extern "C" void func_0015FB84(void *arg0, f32 fparg0) {
    s32 sp[1];
    M2C_UNK sp4[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 var_f0;
    void *var_17;

    if (M2C_FIELD(arg0, s32 *, 0xDC) == 0) {
        func_0043F88C__0015FB84(arg0 + 0x60, fparg0);
        func_0043F88C__0015FB84(arg0 + 0x80, fparg0);
        func_0043F88C__0015FB84(arg0 + 0xA0, fparg0);
        func_0043FE44__0015FB84(arg0 + 0xC, fparg0);
        temp_f0 = M2C_FIELD(arg0, f32 *, 0xC0);
        var_17 = arg0 + 0xC4;
        if (temp_f0 > 0.0f) {
            temp_f0_2 = temp_f0 - fparg0;
            M2C_FIELD(arg0, f32 *, 0xC0) = temp_f0_2;
            if (temp_f0_2 < 0.0f) {
                M2C_FIELD(arg0, f32 *, 0xC0) = 0.0f;
                goto block_4;
            }
        }
    } else {
block_4:
        var_17 = arg0 + 0xC4;
    }
    if (fabsf(M2C_FIELD(var_17, f32 *, 4)) > 0.0001f) {
        temp_f0_3 = M2C_FIELD(var_17, f32 *, 0x10) + (M2C_FIELD(var_17, f32 *, 8) * fparg0);
        if (temp_f0_3 >= 0.0f) {
            var_f0 = func_00584E48__0015FB84(temp_f0_3, 6.2831855f);
        } else {
            var_f0 = 6.2831855f - func_00584E48__0015FB84(-temp_f0_3, 6.2831855f);
        }
        M2C_FIELD(var_17, f32 *, 0x10) = var_f0;
        func_004141F0__0015FB84(sp, sp4, var_f0);
        M2C_FIELD(var_17, f32 *, 0xC) = (f32) (M2C_FIELD(var_17, f32 *, 0) + (M2C_FIELD(var_17, f32 *, 4) * (*(f32 *)((u8 *)sp + 0x0))));
        return;
    }
    M2C_FIELD(var_17, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0xC4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015FB84);
#endif

/* m2c --context */
extern "C" void * func_001C09C8__0015FCD8(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_00629EC8__0015FCD8 __asm__("D_00629EC8");
extern "C" M2C_UNK D_0062DF68__0015FCD8 __asm__("D_0062DF68");
extern "C" M2C_UNK D_0062E030__0015FCD8 __asm__("D_0062E030");
extern "C" M2C_UNK D_00663700__0015FCD8 __asm__("D_00663700");

extern "C" s32 *func_0015FCD8(void *arg0, s32 arg1) {
    void *temp_5;

    func_001C09C8__0015FCD8(arg0, arg1);
    temp_5 = arg0 + 0x30;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062DF68__0015FCD8;
    M2C_FIELD(temp_5, M2C_UNK **, 4) = &D_00663700__0015FCD8;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &D_00629EC8__0015FCD8;
    M2C_FIELD(temp_5, void **, 8) = arg0;
    M2C_FIELD(temp_5, M2C_UNK **, 4) = &D_0062E030__0015FCD8;
    M2C_FIELD(temp_5, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    return (s32 *) arg0;
}

struct Unk0015FD40_0;
struct Unk0015FD40_0 {
    char pad0[0x2C];
    int f2C;
    char pad30[0x10];
    short f40;
    char pad42[0x2];
    int f44;
};

extern "C" void func_0015FD40(Unk0015FD40_0* a4, int a5, int a6) {
    a4->f2C = a5;
    a4->f44 = a6;
    a4->f40 = 0;
}

extern "C" void func_0015FD50(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 681/681 seeds, cover 0.98; arm 24/24 states, cover 0.35 */
/* ghidra */
struct code_0015FD58 {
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
extern "C" float D_0062A5C4__0015FD58 __asm__("D_0062A5C4");
extern "C" float D_0062A5C8__0015FD58 __asm__("D_0062A5C8");
extern "C" float D_0062A5CC__0015FD58 __asm__("D_0062A5CC");
extern "C" float D_0062A5D0__0015FD58 __asm__("D_0062A5D0");
extern "C" float D_0062A5D4__0015FD58 __asm__("D_0062A5D4");
extern "C" void * func_00108C30__0015FD58(void *, s32) __asm__("func_00108C30");
extern "C" void func_00159EC8__0015FD58(void *, void *) __asm__("func_00159EC8");
extern "C" void func_0030AD58__0015FD58(void *) __asm__("func_0030AD58");
extern "C" void func_004141F0__0015FD58(s32, s32, f32) __asm__("func_004141F0");
extern "C" s32 func_0043A838__0015FD58(void *, void *, void *, void *, f32, f32) __asm__("func_0043A838");
extern "C" s32 func_0058E6C8__0015FD58() __asm__("func_0058E6C8");

extern "C" void func_0015FD58(void *param_1,void *param_2,void *param_3,void *param_4,float param_5) {
  bool bVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  s32 lVar5;
  int iVar6;
  float fVar7;
  u8 _sm2f[0xC0] __attribute__((aligned(16)));
  float &fStack_c0 = *(float *)(_sm2f + 0x0);
  float &fStack_bc = *(float *)(_sm2f + 0x4);
  float &fStack_b8 = *(float *)(_sm2f + 0x8);
  float &fStack_b0 = *(float *)(_sm2f + 0x10);
  float &fStack_ac = *(float *)(_sm2f + 0x14);
  float &fStack_a8 = *(float *)(_sm2f + 0x18);
  float &fStack_a0 = *(float *)(_sm2f + 0x20);
  float &fStack_9c = *(float *)(_sm2f + 0x24);
  float &fStack_98 = *(float *)(_sm2f + 0x28);
  float &fStack_90 = *(float *)(_sm2f + 0x30);
  float &fStack_8c = *(float *)(_sm2f + 0x34);
  float &fStack_88 = *(float *)(_sm2f + 0x38);
  float &fStack_80 = *(float *)(_sm2f + 0x40);
  float &fStack_7c = *(float *)(_sm2f + 0x44);
  float &fStack_78 = *(float *)(_sm2f + 0x48);
  float &fStack_70 = *(float *)(_sm2f + 0x50);
  float (&afStack_6c)[3] = *(float (*)[3])(_sm2f + 0x54);

  piVar2 = (int *)(**(code_0015FD58 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  lVar5 = (**(code_0015FD58 **)(*piVar2 + 0x22c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x228));
  iVar4 = *(int *)((int)param_1 + 0x10);
  if (lVar5 != 0) {
    piVar2 = (int *)(**(code_0015FD58 **)(iVar4 + 0x6c))((int)param_1 + (int)*(short *)(iVar4 + 0x68));
    pvVar3 = (void *)(**(code_0015FD58 **)(*piVar2 + 0x234))((int)piVar2 + (int)*(short *)(*piVar2 + 0x230));
    if (param_2 == pvVar3) {
      return;
    }
    iVar4 = *(int *)((int)param_1 + 0x10);
  }
  iVar4 = (**(code_0015FD58 **)(iVar4 + 100))((int)param_1 + (int)*(short *)(iVar4 + 0x60));
  pvVar3 = *(void **)(iVar4 + 4);
  if ((*(u32 *)((int)pvVar3 + 8) & 0x10000000) == 0) {
    iVar4 = *(int *)((int)pvVar3 + 0x30);
  }
  else {
    func_0030AD58__0015FD58(pvVar3);
    iVar4 = *(int *)((int)pvVar3 + 0x30);
  }
  piVar2 = *(int **)((int)param_2 + 4);
  fVar7 = D_0062A5C4__0015FD58;
  if (*(int *)((int)param_1 + 0x44) == 2) {
    fVar7 = 0.0f;
  }
  if ((piVar2[2] & 0x10000000U) == 0) {
    iVar6 = *(int *)((int)param_1 + 0x2c);
  }
  else {
    func_0030AD58__0015FD58(piVar2);
    iVar6 = *(int *)((int)param_1 + 0x2c);
  }
  lVar5 = func_0043A838__0015FD58((void *)(piVar2[0xc] + 0x30),param_4,(void *)0x0,(void *)0x0,
                        *(float *)(iVar6 + 0x68) + fVar7,*(float *)(iVar6 + 0x88));
  bVar1 = false;
  if (lVar5 != 0) {
    lVar5 = (**(code_0015FD58 **)(*piVar2 + 0x20c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x208));
    if (lVar5 == 0) {
      iVar6 = *(int *)((int)param_1 + 0x44);
    }
    else {
      pvVar3 = (void *)(**(code_0015FD58 **)(*piVar2 + 0x214))
                                 ((int)piVar2 + (int)*(short *)(*piVar2 + 0x210));
      pvVar3 = func_00108C30__0015FD58(pvVar3,0x20);
      bVar1 = pvVar3 != (void *)0x0;
      iVar6 = *(int *)((int)param_1 + 0x44);
    }
    if (iVar6 == 1) {
      if (!bVar1) {
        iVar4 = func_0058E6C8__0015FD58();
        fStack_b8 = *(float *)((int)param_3 + 8);
        fStack_bc = *(float *)((int)param_3 + 4);
        fStack_c0 = *(float *)param_3;
        fVar7 = (float)iVar4 * D_0062A5C8__0015FD58 - D_0062A5CC__0015FD58;
        if ((piVar2[2] & 0x200U) == 0) {
          fStack_b8 = fStack_b8 + fVar7;
          fStack_c0 = fStack_c0 + fVar7;
          fStack_bc = fStack_bc + fVar7;
        }
        fStack_b0 = param_5 * fStack_c0;
        fStack_ac = param_5 * fStack_bc;
        fStack_a8 = param_5 * fStack_b8;
        func_00159EC8__0015FD58(param_2,&fStack_b0);
      }
    }
    else if (iVar6 < 2) {
      if (iVar6 == 0) {
        fStack_b8 = param_5 * *(float *)((int)param_3 + 8);
        fStack_c0 = param_5 * *(float *)param_3;
        fStack_bc = param_5 * *(float *)((int)param_3 + 4);
        func_00159EC8__0015FD58(param_2,&fStack_c0);
      }
    }
    else if ((iVar6 == 2) && (!bVar1)) {
      if ((piVar2[2] & 0x10000000U) == 0) {
        iVar6 = piVar2[0xc];
      }
      else {
        func_0030AD58__0015FD58(piVar2);
        iVar6 = piVar2[0xc];
      }
      fStack_c0 = *(float *)(iVar6 + 0x30) - *(float *)(iVar4 + 0x30);
      fStack_bc = *(float *)(iVar6 + 0x34) - *(float *)(iVar4 + 0x34);
      fStack_b8 = *(float *)(iVar6 + 0x38) - *(float *)(iVar4 + 0x38);
      fVar7 = fStack_b8 * *(float *)((int)param_3 + 8) +
              fStack_bc * *(float *)((int)param_3 + 4) + fStack_c0 * *(float *)param_3;
      if ((piVar2[2] & 0x10000000U) != 0) {
        func_0030AD58__0015FD58(piVar2);
      }
      fStack_88 = fVar7 * *(float *)((int)param_3 + 8);
      iVar6 = piVar2[0xc];
      fStack_90 = fVar7 * *(float *)param_3;
      fStack_8c = fVar7 * *(float *)((int)param_3 + 4);
      fStack_a0 = *(float *)(iVar4 + 0x30) + fStack_90;
      fStack_9c = *(float *)(iVar4 + 0x34) + fStack_8c;
      fStack_98 = *(float *)(iVar4 + 0x38) + fStack_88;
      fStack_c0 = *(float *)(iVar6 + 0x30) - fStack_a0;
      fStack_b8 = *(float *)(iVar6 + 0x38) - fStack_98;
      fStack_bc = *(float *)(iVar6 + 0x34) - fStack_9c;
      fVar7 = fStack_c0 * fStack_c0 + fStack_bc * fStack_bc + fStack_b8 * fStack_b8;
      if (D_0062A5D0__0015FD58 < fVar7) {
        fVar7 = D_0062A5D4__0015FD58 / sqrtf(fVar7);
        fStack_b8 = fStack_b8 * fVar7;
        fStack_c0 = fStack_c0 * fVar7;
        fStack_bc = fStack_bc * fVar7;
      }
      func_004141F0__0015FD58((s32)(int)&fStack_70,(s32)(int)afStack_6c,
                    *(float *)(*(int *)((int)param_1 + 0x2c) + 0xd8));
      fStack_c0 = fStack_c0 * afStack_6c[0];
      fStack_b8 = fStack_b8 * afStack_6c[0];
      fStack_bc = fStack_70;
      iVar4 = func_0058E6C8__0015FD58();
      fStack_9c = fStack_bc;
      fStack_98 = fStack_b8;
      fStack_a0 = fStack_c0;
      fVar7 = (float)iVar4 * D_0062A5C8__0015FD58 - D_0062A5CC__0015FD58;
      if ((piVar2[2] & 0x200U) == 0) {
        fStack_98 = fStack_b8 + fVar7;
        fStack_a0 = fStack_c0 + fVar7;
        fStack_9c = fStack_bc + fVar7;
      }
      fStack_80 = param_5 * fStack_a0;
      fStack_7c = param_5 * fStack_9c;
      fStack_78 = param_5 * fStack_98;
      func_00159EC8__0015FD58(param_2,&fStack_80);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0015FD58);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_001596C4__00160268(void *, f32) __asm__("func_001596C4");
extern "C" void func_0015FD58__00160268(void *, void *, void *, void *, f32) __asm__("func_0015FD58");
extern "C" void func_0030AD58__00160268(void *) __asm__("func_0030AD58");
extern "C" void func_003F2A30__00160268(void *) __asm__("func_003F2A30");
extern "C" s32 func_0043A7A4__00160268(void *, void *, void *) __asm__("func_0043A7A4");
extern "C" f32 D_0062A5D8__00160268 __asm__("D_0062A5D8");
extern "C" f32 D_0062A5DC__00160268 __asm__("D_0062A5DC");
extern "C" f32 D_0062A5E0__00160268 __asm__("D_0062A5E0");
extern "C" f32 D_006817A8__00160268[] __asm__("D_006817A8");
extern "C" u8 *D_005E1148__00160268 __asm__("D_005E1148");

extern "C" s32 func_00160268(u8 *self, f32 arg)
{
    union {
        f32 f[48];
        s32 i[48];
        u8 b[192];
    } frame;
    f32 one = D_0062A5D8__00160268;
    u8 *p;
    u8 *vt;
    u8 *obj;
    u8 *vec;
    u8 *it;
    u8 *end;
    u8 *entry;
    f32 x, y, z;
    f32 len;
    f32 scale;
    f32 epsilon;
    s32 i;

    func_001596C4__00160268(self, arg);

    p = *(u8 **)(self + 0x2C);
    frame.f[0] = one;
    frame.i[1] = 0;
    frame.i[2] = 0;
    frame.i[3] = 0;
    frame.i[4] = 0;
    frame.f[5] = one;
    frame.i[6] = 0;
    frame.i[7] = 0;
    frame.i[8] = 0;
    frame.i[9] = 0;
    frame.f[10] = one;
    frame.i[11] = 0;
    frame.i[12] = 0;
    frame.i[13] = 0;
    frame.i[14] = 0;
    frame.f[15] = one;

    x = *(f32 *)(p + 0x24);
    y = *(f32 *)(p + 0x28);
    z = *(f32 *)(p + 0x2C);
    len = x * x + y * y + z * z;

    if (len < D_0062A5DC__00160268) {
        frame.i[28] = 0;
        x = D_006817A8__00160268[0];
        y = D_006817A8__00160268[1];
        z = D_006817A8__00160268[2];

        frame.f[16] = x;
        frame.f[17] = y;
        frame.f[19] = x;
        frame.f[20] = y;
        frame.f[22] = x;
        frame.f[23] = y;
        frame.f[18] = z;
        frame.f[24] = z;
        frame.i[29] = 0;
        frame.i[30] = 0;
        frame.i[32] = 0;
        frame.i[35] = 0;
        frame.f[21] = z;

        frame.f[40] = one;
        frame.f[42] = one;
        frame.f[41] = one;
        frame.i[44] = 0;
        frame.i[47] = 0;

        for (i = 0; i < 8; i++)
            frame.i[28 + i] = frame.i[40 + i];

        for (i = 0; i < 12; i++)
            *(f32 *)(p + 0x0C + i * 4) = frame.f[16 + i];

        for (i = 0; i < 8; i++)
            *(s32 *)(p + 0x3C + i * 4) = frame.i[28 + i];

        *(f32 *)(p + 0x5C) = frame.f[36];
    }

    vt = *(u8 **)(self + 0x10);
    vec = *(u8 **)(self + 0x2C) + 0x24;
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        self + *(s16 *)(vt + 0x60));
    obj = *(u8 **)(obj + 0x04);

    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__00160268(obj);

    func_0043A7A4__00160268(vec, *(u8 **)(obj + 0x30) + 0x30, frame.b);

    p = *(u8 **)(self + 0x2C);
    end = *(u8 **)(D_005E1148__00160268 + 0x04);
    it = *(u8 **)(D_005E1148__00160268 + 0x00);
    arg = *(f32 *)(p + 0xA8) * arg;

    if (it != end) {
        epsilon = D_0062A5E0__00160268;
        do {
            p = *(u8 **)(self + 0x2C);
            x = *(f32 *)(p + 0x24);
            frame.f[16] = x;
            y = *(f32 *)(p + 0x28);
            frame.f[17] = y;
            z = *(f32 *)(p + 0x2C);
            len = x * x + y * y + z * z;
            frame.f[18] = z;

            if (epsilon < len) {
                scale = EE_DIV(one, EE_SQRT(len));
                frame.f[18] = z * scale;
                frame.f[16] = x * scale;
                frame.f[17] = y * scale;
            }

            entry = *(u8 **)it;
            if ((*(s32 *)(entry + 0x0C) & 3) == 1)
                func_0015FD58__00160268(self, entry, frame.b + 0x40, frame.b, arg);

            it += 4;
        } while (it != end);
    }

    func_003F2A30__00160268(self + 0x30);

    p = *(u8 **)(self + 0x2C);
    x = *(f32 *)(p + 0xC0);
    return 0.0f <= x && x <= 0.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00160268);
#endif

extern "C" M2C_UNK func_001C0A84();
extern "C" M2C_UNK func_003F2A38(s32);

extern "C" void func_001605F0(s32 arg0) {
    func_001C0A84();
    func_003F2A38(arg0 + 0x30);
}

extern "C" M2C_UNK func_001C0AB0();

extern "C" void func_0016061C(void) {
    func_001C0AB0();
}

/* m2c --context */
extern "C" s32 * func_00139810__00160638(s32) __asm__("func_00139810");
extern "C" s32 * func_001C09C8__00160638(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_00629EE0__00160638 __asm__("D_00629EE0");
extern "C" M2C_UNK D_0062DE80__00160638 __asm__("D_0062DE80");
extern "C" M2C_UNK D_0062DF48__00160638 __asm__("D_0062DF48");
extern "C" M2C_UNK D_00663700__00160638 __asm__("D_00663700");

extern "C" s32 *func_00160638(void *arg0, s32 arg1) {
    char sm2_pad[24];
    s32 *temp_2;
    void *temp_17;
    void *temp_18;

    temp_17 = arg0 + 0x2C;
    temp_18 = arg0 + 0x38;
    func_001C09C8__00160638(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062DE80__00160638;
    M2C_FIELD(temp_17, M2C_UNK **, 4) = &D_00663700__00160638;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &D_00629EE0__00160638;
    M2C_FIELD(temp_17, M2C_UNK **, 4) = &D_0062DF48__00160638;
    M2C_FIELD(temp_18, s32 **, 4) = NULL;
    temp_2 = func_00139810__00160638(0xC);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    M2C_FIELD(temp_18, s32 **, 4) = temp_2;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(temp_17, void **, 8) = arg0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_0013A804(s32);

extern "C" void func_001606D0(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    M2C_FIELD(arg0, f32 *, 0x44) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x40) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x50) = fparg2;
    M2C_FIELD(arg0, f32 *, 0x54) = fparg3;
    M2C_FIELD(arg0, f32 *, 0x4C) = fparg4;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    func_0013A804(arg0 + 0x38);
}

extern "C" void func_00160708(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_001596C4__00160710(void *, f32) __asm__("func_001596C4");
extern "C" void func_003F2A30__00160710(void *) __asm__("func_003F2A30");
extern "C" void func_00457AB0__00160710(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00160710(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00466C58__00160710(void *, s32, s32) __asm__("func_00466C58");
extern "C" s32 func_00466C90__00160710(s32, void *) __asm__("func_00466C90");
extern "C" void func_00466E78__00160710(void *) __asm__("func_00466E78");
extern "C" void func_00466E1C__00160710(f32) __asm__("func_00466E1C");
extern "C" void func_00466ED0__00160710(s32) __asm__("func_00466ED0");
extern "C" void func_0030AD58__00160710(void *) __asm__("func_0030AD58");
extern "C" void func_002FFD34__00160710(void *, f32) __asm__("func_002FFD34");
extern "C" void func_001A6634__00160710(void *, void *, void *, void *) __asm__("func_001A6634");
extern "C" void func_003B2608__00160710(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_002F8A14__00160710(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void *func_00139810__00160710(s32) __asm__("func_00139810");
extern "C" u8 *D_006090E0__00160710 __asm__("D_006090E0");
extern "C" f32 D_006817A8__00160710[] __asm__("D_006817A8");
extern "C" u8 D_0062A5E8__00160710[] __asm__("D_0062A5E8");
extern "C" u8 D_0062A620__00160710[] __asm__("D_0062A620");
extern "C" f32 D_0062A65C__00160710 __asm__("D_0062A65C");
extern "C" f32 D_0062A660__00160710 __asm__("D_0062A660");
extern "C" u8 D_00628E68__00160710[] __asm__("D_00628E68");
extern "C" f32 D_00681AF8__00160710[] __asm__("D_00681AF8");

static inline s32 ask_00160710(u8 *o, u8 *vt, s32 slot) {
    return ((s32 (*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline u8 *hero_00160710(u8 *self) { return (u8 *)ask_00160710(self, *(u8 **)(self + 0x10), 0x68); }
static inline u8 *foe_00160710(u8 *self) {
    u8 *a = (u8 *)ask_00160710(self, *(u8 **)(self + 0x10), 0x60);
    return (u8 *)ask_00160710(a, *(u8 **)a, 0x218);
}
static inline f32 *matrix_00160710(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00160710(o);
    return *(f32 **)(o + 0x30);
}
/* the script function: the hero's own first, then the shared one */
static inline s32 script_00160710(u8 *who, s32 *key, u8 *name) {
    s32 at = -1;
    s32 r = 0;
    u8 *from;
    func_00457AB0__00160710(key, name, -1);
    if (who != 0) {
        u8 *p = *(u8 **)(who + 0xA4);
        from = p != 0 ? *(u8 **)(p + 0x10) : 0;
        if (from != 0) at = func_00466C58__00160710(key, *(s32 *)(from + 0x20), 1);
    }
    if (at < 0) {
        from = D_006090E0__00160710;
        if (from != 0) at = func_00466C58__00160710(key, *(s32 *)(from + 0x20), 0);
    }
    if (at >= 0) r = func_00466C90__00160710(at, from);
    func_00457DD0__00160710(key, 2);
    return r;
}
extern "C" s32 func_00160710(u8 *self, f32 dt) {
    struct {
        s32 key[4];
        f32 d[4];
        f32 p[4];
        f32 up[4];
        s32 it[4];
        s32 last[4];
        s32 name[4];
        s32 spot[4];
        f32 to[4];
        f32 push[4];
        f32 lift[4];
        s32 who[4];
    } f;
    f32 *a;
    f32 *b;
    u8 *q;
    f32 t, len;

    func_001596C4__00160710(self, dt);
    func_003F2A30__00160710(self + 0x2C);
    t = *(f32 *)(self + 0x44) - dt;
    *(f32 *)(self + 0x44) = t;
    if (t < 0.0f) *(f32 *)(self + 0x44) = 0.0f;
    if (!(*(f32 *)(self + 0x44) <= 0.0f)) {
        if (script_00160710(hero_00160710(self), f.key, D_0062A5E8__00160710) != 0) {
            func_00466E78__00160710(matrix_00160710(hero_00160710(self)) + 12);
            func_00466E1C__00160710(*(f32 *)(self + 0x44));
            func_00466ED0__00160710(1);
        }
        return 0;
    }
    t = *(f32 *)(self + 0x40) - dt;
    *(f32 *)(self + 0x40) = t;
    if (t < 0.0f) *(f32 *)(self + 0x40) = 0.0f;
    *(f32 *)(self + 0x48) = *(f32 *)(self + 0x48) + *(f32 *)(self + 0x4C) * dt;
    if (script_00160710(hero_00160710(self), f.key, D_0062A620__00160710) != 0) {
        func_00466E78__00160710(matrix_00160710(hero_00160710(self)) + 12);
        func_00466E1C__00160710(*(f32 *)(self + 0x48));
        func_00466E1C__00160710(*(f32 *)(self + 0x40));
        func_00466ED0__00160710(1);
    }
    q = (u8 *)ask_00160710(self, *(u8 **)(self + 0x10), 0x60);
    a = matrix_00160710(*(u8 **)(q + 4)) + 12;
    b = matrix_00160710(foe_00160710(self)) + 12;
    ((f32 *)f.key)[0] = b[0];
    ((f32 *)f.key)[1] = b[1];
    ((f32 *)f.key)[2] = b[2];
    f.up[0] = D_006817A8__00160710[0] + D_006817A8__00160710[0];
    f.up[1] = D_006817A8__00160710[1] + D_006817A8__00160710[1];
    f.up[2] = D_006817A8__00160710[2] + D_006817A8__00160710[2];
    f.p[0] = a[0] - f.up[0];
    f.p[1] = a[1] - f.up[1];
    f.p[2] = a[2] - f.up[2];
    f.d[0] = ((f32 *)f.key)[0] - f.p[0];
    f.d[1] = ((f32 *)f.key)[1] - f.p[1];
    f.d[2] = ((f32 *)f.key)[2] - f.p[2];
    len = EE_SQRT(f.d[0] * f.d[0] + f.d[1] * f.d[1] + f.d[2] * f.d[2]);
    if (0.0f < len) {
        f32 k = EE_DIV(D_0062A65C__00160710, len);
        f.d[0] *= k;
        f.d[1] *= k;
        f.d[2] *= k;
    }
    if (len <= *(f32 *)(self + 0x48)) {
        q = foe_00160710(self);
        if (ask_00160710(q, *(u8 **)q, 0x218) != 0) {
            q = hero_00160710(self);
            if (ask_00160710(q, *(u8 **)q, 0x228) != 0) {
                q = hero_00160710(self);
                func_002FFD34__00160710((void *)ask_00160710(q, *(u8 **)q, 0x230), D_0062A660__00160710);
            }
            f.it[0] = **(s32 **)(self + 0x3C);
            f.last[0] = *(s32 *)(self + 0x3C);
            f.who[0] = (s32)foe_00160710(self);
            func_001A6634__00160710(f.p, f.it, f.last, f.who);
            f.it[0] = *(s32 *)(self + 0x3C);
            if (*(s32 *)f.p == f.it[0]) {
                u8 *mind;
                u8 *me;
                s32 *node;
                s32 *prev;
                s32 *spot;
                f32 k;
                q = foe_00160710(self);
                mind = (u8 *)ask_00160710(q, *(u8 **)q, 0x220);
                me = hero_00160710(self);
                b = matrix_00160710(foe_00160710(self)) + 12;
                func_003B2608__00160710(f.name, D_00628E68__00160710, 1);
                k = *(f32 *)(self + 0x54);
                f.push[0] = k * f.d[0];
                f.push[1] = k * f.d[1];
                f.push[2] = k * f.d[2];
                f.lift[0] = D_006817A8__00160710[0] + D_006817A8__00160710[0];
                f.lift[1] = D_006817A8__00160710[1] + D_006817A8__00160710[1];
                f.lift[2] = D_006817A8__00160710[2] + D_006817A8__00160710[2];
                f.to[0] = f.push[0] + f.lift[0];
                f.to[1] = f.push[1] + f.lift[1];
                f.to[2] = f.push[2] + f.lift[2];
                func_002F8A14__00160710(mind, me, (s32)*(f32 *)(self + 0x50), 6, b, f.d, 0, f.name, f.to);
                q = foe_00160710(self);
                spot = *(s32 **)(self + 0x3C);
                f.spot[0] = (s32)spot;
                node = (s32 *)func_00139810__00160710(0xC);
                if (node + 2 != 0) node[2] = (s32)q;
                spot = (s32 *)f.spot[0];
                prev = (s32 *)spot[1];
                node[0] = (s32)spot;
                node[1] = (s32)prev;
                prev[0] = (s32)node;
                spot[1] = (s32)node;
                f.name[0] = (s32)node;
            }
        } else {
            u8 *vt;
            f32 k;
            q = foe_00160710(self);
            q = (u8 *)ask_00160710(q, *(u8 **)q, 0x230);
            k = *(f32 *)(self + 0x54);
            f.p[0] = k * f.d[0];
            f.p[1] = k * f.d[1];
            f.p[2] = k * f.d[2];
            vt = *(u8 **)q;
            ((void (*)(void *, void *, s32, void *, s32))*(u32 *)(vt + 0x64))(q + *(s16 *)(vt + 0x60), f.p, 1, D_00681AF8__00160710, 0);
        }
    }
    return *(f32 *)(self + 0x40) <= 0.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00160710);
#endif

extern "C" M2C_UNK func_001C0A84();
extern "C" M2C_UNK func_003F2A38(s32);

extern "C" void func_00160F14(s32 arg0) {
    func_001C0A84();
    func_003F2A38(arg0 + 0x2C);
}

extern "C" M2C_UNK func_001C0AB0();
extern "C" M2C_UNK func_003F2A30(s32);

extern "C" void func_00160F40(s32 arg0) {
    func_001C0AB0();
    func_003F2A30(arg0 + 0x2C);
}

extern "C" M2C_UNK func_001C0A84();

extern "C" void func_00160F6C(void) {
    func_001C0A84();
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
typedef s32 code__00160F88(...);
extern "C" s32 func_00106CC4__00160F88(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C0AB0__00160F88(void *) __asm__("func_001C0AB0");
extern "C" void func_003B2608__00160F88(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_0062A668__00160F88 __asm__("D_0062A668");
extern "C" void func_00160F88(void *param_1) {
  s32 uVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  func_001C0AB0__00160F88(param_1);
  uVar1 = (**(code__00160F88 **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  func_003B2608__00160F88(auStack_40,((s32)&D_0062A668__00160F88),1);
  func_00106CC4__00160F88(uVar1,auStack_40,9,9,0,0,0,0, 1);
  *(u32 *)((int)param_1 + 0x2c) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00160F88);
#endif

struct Unk00161018_0;
struct Unk00161018_0 {
    char pad0[0x30];
    float f30;
};

extern "C" void func_00161018(Unk00161018_0* a4, float f12) {
    a4->f30 = f12;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.23 */
/* ghidra */
struct code_00161020 {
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
extern "C" s32 func_00106CC4__00161020(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_003B2608__00161020(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_0062A678__00161020 __asm__("D_0062A678");
extern "C" u8 D_0062A680__00161020 __asm__("D_0062A680");
extern "C" u32 func_00161020(float param_1,int param_2) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  s32 uVar4;
  float fVar5;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  iVar2 = *(int *)(param_2 + 0x2c);
  if (iVar2 != 1) {
    if (iVar2 < 2) {
      if (iVar2 != 0) {
        return 0;
      }
      piVar1 = (int *)(**(code_00161020 **)(*(int *)(param_2 + 0x10) + 0x6c))
                                (param_2 + *(short *)(*(int *)(param_2 + 0x10) + 0x68));
      lVar3 = (**(code_00161020 **)(*piVar1 + 0x46c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x468),9);
      if (lVar3 == 0) {
        return 0;
      }
      uVar4 = (**(code_00161020 **)(*(int *)(param_2 + 0x10) + 100))
                        (param_2 + *(short *)(*(int *)(param_2 + 0x10) + 0x60));
      func_003B2608__00161020(auStack_50,((s32)&D_0062A678__00161020),1);
      func_00106CC4__00161020(uVar4,auStack_50,9,0xd,0,0,0,0, 1);
      *(u32 *)(param_2 + 0x2c) = 1;
      *(u32 *)(param_2 + 0x34) = *(u32 *)(param_2 + 0x30);
      return 0;
    }
    if (iVar2 != 2) {
      return 0;
    }
    piVar1 = (int *)(**(code_00161020 **)(*(int *)(param_2 + 0x10) + 0x6c))
                              (param_2 + *(short *)(*(int *)(param_2 + 0x10) + 0x68));
    lVar3 = (**(code_00161020 **)(*piVar1 + 0x46c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x468),9);
    if (lVar3 == 0) {
      return 0;
    }
    return 1;
  }
  iVar2 = *(int *)(param_2 + 0x10);
  if (0.0f < *(float *)(param_2 + 0x34)) {
    iVar2 = (**(code_00161020 **)(iVar2 + 100))(param_2 + *(short *)(iVar2 + 0x60));
    if ((*(u32 *)(iVar2 + 0x18) & 0x800) == 0) {
      fVar5 = *(float *)(param_2 + 0x34);
      goto LAB_001611b8;
    }
    iVar2 = *(int *)(param_2 + 0x10);
  }
  uVar4 = (**(code_00161020 **)(iVar2 + 100))(param_2 + *(short *)(iVar2 + 0x60));
  func_003B2608__00161020(auStack_50,((s32)&D_0062A680__00161020),1);
  func_00106CC4__00161020(uVar4,auStack_50,9,9,0,0,0,0, 1);
  *(u32 *)(param_2 + 0x2c) = 2;
  fVar5 = *(float *)(param_2 + 0x34);
LAB_001611b8:
  *(float *)(param_2 + 0x34) = fVar5 - param_1;
  if (fVar5 - param_1 < 0.0f) {
    *(u32 *)(param_2 + 0x34) = 0;
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00161020);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_00159BD0__00161230(void *) __asm__("func_00159BD0");
extern "C" void func_001C0A84__00161230(void *) __asm__("func_001C0A84");
extern "C" void func_002FFD34__00161230(void *, f32) __asm__("func_002FFD34");
extern "C" M2C_UNK func_0030AD58__00161230(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK D_00681AF8__00161230 __asm__("D_00681AF8");

extern "C" void func_00161230(void *arg0, s32 parg1, s32 parg2, s32 parg3) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    M2C_UNK (*temp_9)(void *, void *, M2C_UNK, M2C_UNK *, M2C_UNK);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f2;
    f32 temp_f4;
    s32 var_4;
    void **temp_2_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;

    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        temp_5 = M2C_FIELD(arg0, void **, 0x2C);
        temp_3 = M2C_FIELD(temp_5, void **, 0);
        if (M2C_FIELD(temp_3, s32 (**)(void *, void *, s32, s32), 0x22C)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x228), temp_5, parg2, parg3) != 0) {
            temp_16 = M2C_FIELD(arg0, void **, 0x2C);
            if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
                func_0030AD58__00161230(temp_16);
            }
            temp_16_2 = M2C_FIELD(temp_16, void **, 0x30);
            temp_2 = func_00159BD0__00161230(arg0);
            temp_3_2 = temp_16_2 + 0x30;
            var_4 = 1;
            temp_f2 = M2C_FIELD(temp_3_2, f32 *, 4) - M2C_FIELD(temp_2, f32 *, 4);
            sp4 = temp_f2;
            sp0 = M2C_FIELD(temp_16_2, f32 *, 0x30) - M2C_FIELD(temp_2, f32 *, 0);
            sp8 = M2C_FIELD(temp_3_2, f32 *, 8) - M2C_FIELD(temp_2, f32 *, 8);
            if (!(fabsf(temp_f2) < 0.1f)) {
                var_4 = 0;
            }
            if (var_4 != 0) {
                sp4 = 1.0f;
            }
            temp_f4 = (sp0 * sp0) + (sp4 * sp4) + (sp8 * sp8);
            if (temp_f4 > 9.9999994e-11f) {
                temp_f0 = 1.0f / sqrtf(temp_f4);
                sp8 *= temp_f0;
                sp0 *= temp_f0;
                sp4 *= temp_f0;
            }
            temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x48);
            temp_5_2 = M2C_FIELD(arg0, void **, 0x2C);
            sp0 *= temp_f0_2;
            sp8 *= temp_f0_2;
            sp4 *= temp_f0_2;
            temp_3_3 = M2C_FIELD(temp_5_2, void **, 0);
            func_002FFD34__00161230(M2C_FIELD(temp_3_3, void *(**)(void *, void *, s32, s32), 0x234)((void *)temp_5_2 + M2C_FIELD(temp_3_3, s16 *, 0x230), temp_5_2, parg2, parg3), 0.5f);
            temp_5_3 = M2C_FIELD(arg0, void **, 0x2C);
            temp_3_4 = M2C_FIELD(temp_5_3, void **, 0);
            temp_2_2 = M2C_FIELD(temp_3_4, void **(**)(void *, void *, s32, s32), 0x234)((void *)temp_5_3 + M2C_FIELD(temp_3_4, s16 *, 0x230), temp_5_3, parg2, parg3);
            temp_3_5 = *temp_2_2;
            temp_9 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, void *, M2C_UNK, M2C_UNK *, M2C_UNK), 0x64);
            temp_9((void *)temp_2_2 + M2C_FIELD(temp_3_5, s16 *, 0x60), sp, 1, &D_00681AF8__00161230, 0);
        }
    }
    func_001C0A84__00161230(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00161230);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* 2026-12-14: passes its own param_1 on to func_001C0AB0 explicitly (tools/passthrough_fix.py) */
/* ghidra */
typedef s32 code_00161414(...);
extern "C" s32 func_00106CC4__00161414(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C0AB0__00161414(int) __asm__("func_001C0AB0");
extern "C" void func_003B2608__00161414(s32, s32, u8) __asm__("func_003B2608");

extern "C" void func_00161414(int param_1) {
  s32 uVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  func_001C0AB0__00161414(param_1);
  *(u32 *)(param_1 + 0x4c) = 0;
  uVar1 = (**(code_00161414 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  func_003B2608__00161414(auStack_40,*(u32 *)(param_1 + 0x3c),1);
  func_00106CC4__00161414(uVar1,auStack_40,9,9,0,0,0,0, 1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00161414);
#endif

/* m2c --context */
extern "C" s32 func_00457E14__001614A0(s32, void *) __asm__("func_00457E14");
extern "C" void func_001614A0(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    func_00457E14__001614A0((s32) (arg0 + 0x30), (void *) arg2);
    func_00457E14__001614A0((s32) (arg0 + 0x3C), (void *) arg3);
    M2C_FIELD(arg0, f32 *, 0x48) = fparg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 18/18 seeds, cover 0.93 */
/* ghidra */
struct code_001614F8 {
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
extern "C" int D_006090E0__001614F8 __asm__("D_006090E0");
extern "C" s32 func_00466C58__001614F8(s32, s32, s32) __asm__("func_00466C58");
extern "C" int func_00466C90__001614F8(s32, int) __asm__("func_00466C90");
extern "C" bool func_00466D4C__001614F8(s32) __asm__("func_00466D4C");
extern "C" s32 func_00466ED0__001614F8(s32) __asm__("func_00466ED0");

extern "C" u32 func_001614F8(int param_1) {
  u32 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  s32 lVar5;
  s32 lVar6;
  
  iVar2 = (**(code_001614F8 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  if ((*(u32 *)(iVar2 + 0x68) & 0x4000000) == 0) {
    piVar4 = (int *)(**(code_001614F8 **)(*(int *)(param_1 + 0x10) + 0x6c))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    lVar5 = (**(code_001614F8 **)(*piVar4 + 0x46c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x468),9);
    if (lVar5 == 0) {
      return 0;
    }
    return 1;
  }
  *(u32 *)(param_1 + 0x4c) = 1;
  iVar2 = 0;
  iVar3 = (**(code_001614F8 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  *(u32 *)(iVar3 + 0x68) = *(u32 *)(iVar3 + 0x68) & 0xfbffffff;
  lVar5 = (**(code_001614F8 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  uVar1 = *(u32 *)(param_1 + 0x2c);
  lVar6 = -1;
  if (lVar5 != 0) {
    iVar3 = *(int *)((int)lVar5 + 0xa4);
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x10);
    }
    if (iVar2 != 0) {
      lVar6 = func_00466C58__001614F8(param_1 + 0x30,*(u32 *)(iVar2 + 0x20),1);
    }
  }
  iVar3 = D_006090E0__001614F8;
  if (lVar6 < 0) {
    if (D_006090E0__001614F8 != 0) {
      lVar6 = func_00466C58__001614F8(param_1 + 0x30,*(u32 *)(D_006090E0__001614F8 + 0x20),0);
    }
    lVar5 = 0;
    iVar2 = iVar3;
    if (lVar6 < 0) goto LAB_001615f4;
  }
  lVar5 = func_00466C90__001614F8(lVar6,iVar2);
LAB_001615f4:
  if (lVar5 != 0) {
    func_00466D4C__001614F8(uVar1);
    func_00466ED0__001614F8(1);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_001614F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 150/150 seeds, cover 0.92 */
extern "C" void func_001C0A84__00161668(void *, s32, s32, s32) __asm__("func_001C0A84");
extern "C" s32 func_00466C58__00161668(void *, s32, s32) __asm__("func_00466C58");
extern "C" s32 func_00466C90__00161668(s32, s32, s32, s32) __asm__("func_00466C90");
extern "C" void func_00466E1C__00161668(f32) __asm__("func_00466E1C");
extern "C" void func_00466ED0__00161668(s32) __asm__("func_00466ED0");
extern "C" s32 D_005DF900__00161668 __asm__("D_005DF900");
extern "C" u8 *D_006090E0__00161668 __asm__("D_006090E0");
typedef u8 *(*vfn_00161668)(u8 *, s32, s32, s32);

extern "C" void func_00161668(u8 *p, s32 parg1, s32 parg2, s32 parg3) {
    func_001C0A84__00161668(p, parg1, parg2, parg3);
    if (D_005DF900__00161668 == 0) return;
    D_005DF900__00161668 = 0;
    s32 r5 = parg1, r6 = parg2;
    if (*(s32 *)(p + 0x80) <= 0) return;
    do {
        u8 *vt = *(u8 **)(p + 0x10);
        *(s32 *)(p + 0x80) -= 1;
        u8 *v16 = 0;
        u8 *t = ((vfn_00161668)*(void **)(vt + 0x6C))(p + *(s16 *)(vt + 0x68), r5, r6, parg3);
        s32 idx = -1;
        f32 fv = *(f32 *)(p + 0x60 + *(s32 *)(p + 0x80) * 4);
        if (t != 0) {
            u8 *a = *(u8 **)(t + 0xA4);
            u8 *v5 = 0;
            if (a != 0) v5 = *(u8 **)(a + 0x10);
            r5 = (s32)v5;
            v16 = v5;
            if (v16 != 0) {
                r5 = *(s32 *)(v16 + 0x20);
                r6 = 1;
                idx = func_00466C58__00161668(p + 0x50, r5, 1);
            }
        }
        s32 ok;
        if (idx < 0) {
            v16 = D_006090E0__00161668;
            if (v16 != 0) {
                r5 = *(s32 *)(v16 + 0x20);
                r6 = 0;
                idx = func_00466C58__00161668(p + 0x50, r5, 0);
            }
            if (idx < 0) { ok = 0; goto skip; }
        }
        r5 = (s32)v16;
        ok = func_00466C90__00161668(idx, r5, r6, parg3);
    skip:
        if (ok != 0) {
            func_00466E1C__00161668(fv);
            func_00466ED0__00161668(1);
        }
    } while (*(s32 *)(p + 0x80) > 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00161668);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 81/81 seeds, cover 1.00 */
/* hand repair: live a1-a3 tracked into the virtual calls and func_00466C90; f32 table at +0x60 */
extern "C" void func_00106CC4__001617A0(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00161E68__001617A0(void *) __asm__("func_00161E68");
extern "C" void func_001C0AB0__001617A0(void *) __asm__("func_001C0AB0");
extern "C" void func_003B2608__001617A0(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_00466C58__001617A0(void *, s32, s32) __asm__("func_00466C58");
extern "C" s32 func_00466C90__001617A0(s32, void *, s32, s32) __asm__("func_00466C90");
extern "C" void func_00466E1C__001617A0(f32) __asm__("func_00466E1C");
extern "C" void func_00466ED0__001617A0(s32) __asm__("func_00466ED0");
extern "C" s32 D_005DF900__001617A0 __asm__("D_005DF900");
extern "C" u8 *D_006090E0__001617A0 __asm__("D_006090E0");
extern "C" u8 D_0062A6A0__001617A0[] __asm__("D_0062A6A0");
typedef u8 *(*fn_001617A0)(void *, s32, s32, s32);

static inline u8 *vc_001617A0(u8 *o, s32 slot, s32 a1, s32 a2, s32 a3) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((fn_001617A0)*(void **)(vt + slot + 4))(o + *(s16 *)(vt + slot), a1, a2, a3);
}

extern "C" void func_001617A0(u8 *p, s32 r5, s32 r6, s32 r7) {
    u8 f[0x20] __attribute__((aligned(16)));
    func_001C0AB0__001617A0(p);
    if (D_005DF900__001617A0 == 0) func_00161E68__001617A0(p);
    if (*(s32 *)(p + 0x80) <= 0) { *(s32 *)(p + 0x2C) = 2; return; }
    if (D_005DF900__001617A0 == 0) {
        D_005DF900__001617A0 = 1;
        u8 *o = vc_001617A0(p, 0x68, r5, r6, r7);
        *(u32 *)(o + 0x68) &= 0xFBFFFFFF;
        u8 *q = vc_001617A0(p, 0x60, r5, r6, r7);
        func_003B2608__001617A0(f, D_0062A6A0__001617A0, 1);
        func_00106CC4__001617A0(q, f, 9, 9, 0, 0, 0, 0, 1);
        *(s32 *)(p + 0x2C) = 0;
        return;
    }
    do {
        *(s32 *)(p + 0x80) -= 1;
        u8 *o = vc_001617A0(p, 0x68, r5, r6, r7);
        f32 v = *(f32 *)(p + 0x60 + *(s32 *)(p + 0x80) * 4);
        s32 idx = -1;
        u8 *s = 0;
        if (o != 0) {
            u8 *a = *(u8 **)(o + 0xA4);
            r5 = 0;
            if (a != 0) r5 = *(s32 *)(a + 0x10);
            s = (u8 *)r5;
            if (s != 0) {
                r5 = *(s32 *)(s + 0x20);
                idx = func_00466C58__001617A0(p + 0x50, r5, 1);
                r6 = 1;
            }
        }
        s32 ok = 0;
        if (idx < 0) {
            s = D_006090E0__001617A0;
            if (s != 0) {
                r5 = *(s32 *)(s + 0x20);
                idx = func_00466C58__001617A0(p + 0x50, r5, 0);
                r6 = 0;
            }
        }
        if (idx >= 0) {
            r5 = (s32)s;
            ok = func_00466C90__001617A0(idx, s, r6, r7);
        }
        if (ok != 0) {
            func_00466E1C__001617A0(v);
            func_00466ED0__001617A0(1);
        }
    } while (*(s32 *)(p + 0x80) > 0);
    *(s32 *)(p + 0x2C) = 2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_001617A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00457E14__0016197C(s32, void *) __asm__("func_00457E14");
extern "C" void func_0016197C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    func_00457E14__0016197C((s32) (arg0 + 0x38), (void *) arg3);
    func_00457E14__0016197C((s32) (arg0 + 0x44), (void *) arg4);
    func_00457E14__0016197C((s32) (arg0 + 0x50), (void *) arg5);
    M2C_FIELD(arg0, s8 *, 0x5C) = 0;
    M2C_FIELD(arg0, s8 *, 0x5D) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_0016197C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 672/672 seeds, cover 0.97; arm 24/24 states, cover 0.11 (drafted by LLM) */
extern "C" void func_00106CC4__001619EC(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00161F88__001619EC(void *, void *, s32) __asm__("func_00161F88");
extern "C" void func_0030AD58__001619EC(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__001619EC(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_00466C58__001619EC(void *, s32, s32) __asm__("func_00466C58");
extern "C" s32 func_00466C90__001619EC(s32, void *) __asm__("func_00466C90");
extern "C" void func_00466D4C__001619EC(s32) __asm__("func_00466D4C");
extern "C" void func_00466E1C__001619EC(f32) __asm__("func_00466E1C");
extern "C" void func_00466E78__001619EC(void *) __asm__("func_00466E78");
extern "C" void func_00466ED0__001619EC(s32) __asm__("func_00466ED0");
extern "C" s32 D_005DF900__001619EC __asm__("D_005DF900");
extern "C" u8 *D_006090E0__001619EC __asm__("D_006090E0");
extern "C" u8 D_0062A6B0__001619EC[] __asm__("D_0062A6B0");
extern "C" f32 D_0062A6BC__001619EC __asm__("D_0062A6BC");

extern "C" s32 func_001619EC(void *arg0) {
    u8 *self = (u8 *)arg0;
    s32 state = *(s32 *)(self + 0x2C);
    f32 vec1[4];
    f32 vec2[4];
    u8 sp30[0x20];
    s32 i;

    if (state == 0) {
        u8 *vt = *(u8 **)(self + 0x10);
        u8 *res = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        if ((*(u32 *)(res + 0x68) & 0x04000000) != 0) {
            vt = *(u8 **)(self + 0x10);
            res = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            *(u32 *)(res + 0x68) &= 0xFBFFFFFF;
            if (*(s8 *)(self + 0x5C) == 0) {
                *(s8 *)(self + 0x5C) = 1;
                for (i = 0; i < *(s32 *)(self + 0x80); i++) {
                    u8 *s0 = 0;
                    s32 idx = -1;
                    s32 ok = 0;
                    vt = *(u8 **)(self + 0x10);
                    res = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
                    if (res != 0) {
                        u8 *tmp = *(u8 **)(res + 0xA4);
                        s0 = (tmp != 0) ? *(u8 **)(tmp + 0x10) : (u8 *)0;
                        if (s0 != 0) {
                            idx = func_00466C58__001619EC(self + 0x38, *(s32 *)(s0 + 0x20), 1);
                        }
                    }
                    if (idx < 0) {
                        s0 = D_006090E0__001619EC;
                        if (s0 != 0) {
                            idx = func_00466C58__001619EC(self + 0x38, *(s32 *)(s0 + 0x20), 0);
                        }
                    }
                    if (idx >= 0) {
                        ok = func_00466C90__001619EC(idx, s0);
                    }
                    if (ok != 0) {
                        u8 *obj;
                        u8 *mat;
                        vt = *(u8 **)(self + 0x10);
                        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
                        if ((*(u32 *)(obj + 0x8) & 0x10000000) != 0) {
                            func_0030AD58__001619EC(obj);
                        }
                        mat = *(u8 **)(obj + 0x30);
                        vec1[0] = *(f32 *)(mat + 0x30);
                        vec1[1] = *(f32 *)(mat + 0x34);
                        vec1[2] = *(f32 *)(mat + 0x38);
                        vec1[1] = vec1[1] + D_0062A6BC__001619EC;
                        func_00161F88__001619EC(vec2, self, i);
                        vec1[0] = vec1[0] + vec2[0];
                        vec1[1] = vec1[1] + vec2[1];
                        vec1[2] = vec1[2] + vec2[2];
                        func_00466E78__001619EC(vec1);
                        func_00466E1C__001619EC(*(f32 *)(self + 0x60 + i * 4));
                        func_00466ED0__001619EC(1);
                    }
                }
            }
        }
        vt = *(u8 **)(self + 0x10);
        res = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        {
            u8 *vt2 = *(u8 **)(res + 0x0);
            if (((s32 (*)(void *, s32))*(u32 *)(vt2 + 0x46C))(res + *(s16 *)(vt2 + 0x468), 9) != 0) {
                u8 *obj2;
                vt = *(u8 **)(self + 0x10);
                obj2 = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
                func_003B2608__001619EC(sp30, D_0062A6B0__001619EC, 1);
                func_00106CC4__001619EC(obj2, sp30, 9, 9, 0, 0, 0, 0, 1);
                *(s32 *)(self + 0x2C) = 1;
            }
        }
        return 0;
    }

    if (state == 1) {
        u8 *vt = *(u8 **)(self + 0x10);
        u8 *res = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        if ((*(u32 *)(res + 0x68) & 0x04000000) != 0) {
            vt = *(u8 **)(self + 0x10);
            res = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            *(u32 *)(res + 0x68) &= 0xFBFFFFFF;
            if (*(s8 *)(self + 0x5D) == 0) {
                *(s8 *)(self + 0x5D) = 1;
                for (i = 0; i < *(s32 *)(self + 0x80); i++) {
                    u8 *s0 = 0;
                    s32 idx = -1;
                    s32 ok = 0;
                    vt = *(u8 **)(self + 0x10);
                    res = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
                    if (res != 0) {
                        u8 *tmp = *(u8 **)(res + 0xA4);
                        s0 = (tmp != 0) ? *(u8 **)(tmp + 0x10) : (u8 *)0;
                        if (s0 != 0) {
                            idx = func_00466C58__001619EC(self + 0x44, *(s32 *)(s0 + 0x20), 1);
                        }
                    }
                    if (idx < 0) {
                        s0 = D_006090E0__001619EC;
                        if (s0 != 0) {
                            idx = func_00466C58__001619EC(self + 0x44, *(s32 *)(s0 + 0x20), 0);
                        }
                    }
                    if (idx >= 0) {
                        ok = func_00466C90__001619EC(idx, s0);
                    }
                    if (ok != 0) {
                        func_00466D4C__001619EC(*(s32 *)(self + 0x30));
                        func_00466E1C__001619EC(*(f32 *)(self + 0x60 + i * 4));
                        func_00466ED0__001619EC(1);
                    }
                }
            }
        }
        vt = *(u8 **)(self + 0x10);
        res = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        {
            u8 *vt2 = *(u8 **)(res + 0x0);
            if (((s32 (*)(void *, s32))*(u32 *)(vt2 + 0x46C))(res + *(s16 *)(vt2 + 0x468), 9) != 0) {
                if (*(s8 *)(self + 0x5D) != 0) {
                    D_005DF900__001619EC = 0;
                    return 1;
                }
            }
        }
        return 0;
    }

    if (state == 2) {
        return 1;
    }

    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_001619EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.82 */
/* m2c --context */
extern "C" void func_00466C90__00161E68(s32, void *) __asm__("func_00466C90");
extern "C" s32 func_00466FA0__00161E68(s32) __asm__("func_00466FA0");
extern "C" s32 func_0058E6C8__00161E68() __asm__("func_0058E6C8");

extern "C" void func_00161E68(void *arg0) {
    s32 temp_2;
    s32 temp_3_2;
    s32 var_17;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    var_17 = 8;
    if (!(((f32) func_0058E6C8__00161E68() * 4.656613e-10f) < 0.65f)) {
        var_17 = 2;
        if (((f32) func_0058E6C8__00161E68() * 4.656613e-10f) < 0.8f) {
            var_17 = 4;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x80) < var_17) {
loop_5:
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        s32 item = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), s32 **, 0xA4), s32 *, 0x10);
        func_00466C90__00161E68(M2C_FIELD(arg0, s32 *, 0x34), (void *)item);   /* +0x34 is read after the call */
        func_00466FA0__00161E68((s32) (arg0 + ((M2C_FIELD(arg0, s32 *, 0x80) * 4) + 0x60)));
        temp_3_2 = M2C_FIELD(arg0, s32 *, 0x80);
        temp_2 = temp_3_2 + 1;
        if (*(s32 *)(arg0 + 0x60 + (temp_3_2 * 4)) >= 0.0f) {
            M2C_FIELD(arg0, s32 *, 0x80) = temp_2;
            if (temp_2 < var_17) {
                goto loop_5;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00161E68);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 215/215 seeds, cover 1.00 */
extern "C" M2C_UNK D_006817C8__00161F88 __asm__("D_006817C8");

extern "C" void *func_00161F88(void *arg0, s32, u32 arg2) {
    M2C_UNK32 var_f1;

    switch (arg2) {
    case 0:
        M2C_FIELD(arg0, M2C_UNK32 *, 8) = 0x3FC00000;
        M2C_FIELD(arg0, M2C_UNK32 *, 0) = 0x3FC00000;
        M2C_FIELD(arg0, f32 *, 4) = 1.5f;
        break;
    case 1:
        M2C_FIELD(arg0, M2C_UNK32 *, 8) = 0x3FC00000;
        M2C_FIELD(arg0, f32 *, 4) = 1.5f;
        M2C_FIELD(arg0, M2C_UNK32 *, 0) = 0xBFC00000;
        break;
    case 2:
        M2C_FIELD(arg0, f32 *, 4) = 1.5f;
        M2C_FIELD(arg0, M2C_UNK32 *, 0) = 0x3FC00000;
        M2C_FIELD(arg0, M2C_UNK32 *, 8) = 0xBFC00000;
        break;
    case 3:
        M2C_FIELD(arg0, M2C_UNK32 *, 8) = 0xBFC00000;
        M2C_FIELD(arg0, M2C_UNK32 *, 0) = 0xBFC00000;
        M2C_FIELD(arg0, f32 *, 4) = 1.5f;
        break;
    case 4:
        M2C_FIELD(arg0, M2C_UNK32 *, 8) = 0;
        M2C_FIELD(arg0, f32 *, 4) = 3.0f;
        M2C_FIELD(arg0, M2C_UNK32 *, 0) = 0x40400000;
        break;
    case 5:
        M2C_FIELD(arg0, M2C_UNK32 *, 8) = 0;
        M2C_FIELD(arg0, M2C_UNK32 *, 0) = 0xC0400000;
        M2C_FIELD(arg0, f32 *, 4) = 3.0f;
        break;
    case 6:
        M2C_FIELD(arg0, M2C_UNK32 *, 0) = 0;
        M2C_FIELD(arg0, M2C_UNK32 *, 8) = 0x40400000;
        M2C_FIELD(arg0, f32 *, 4) = 3.0f;
        break;
    case 7:
        M2C_FIELD(arg0, M2C_UNK32 *, 0) = 0;
        M2C_FIELD(arg0, f32 *, 4) = 3.0f;
        var_f1 = 0xC0400000;
block_11:
        M2C_FIELD(arg0, M2C_UNK32 *, 8) = var_f1;
        break;
    default:
        M2C_FIELD(arg0, M2C_UNK32 *, 0) = (M2C_UNK32) M2C_FIELD(&D_006817C8__00161F88, M2C_UNK32 *, 0);
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00161F88, f32 *, 4);
        var_f1 = M2C_FIELD(&D_006817C8__00161F88, M2C_UNK32 *, 8);
        goto block_11;
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_00161F88);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1 on to func_001C09C8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" int func_001C09C8__001620F0(void *, s32) __asm__("func_001C09C8");
extern "C" void func_00457A7C__001620F0(void *) __asm__("func_00457A7C");
extern "C" int D_0062DB60__001620F0 __asm__("D_0062DB60");
struct R_001620F0 { char pad[0x10]; int *vt; char p2[0x30-0x14]; int x30; char p3[0x4C-0x34]; char m[0x58-0x4C]; char b[8]; };
extern "C" R_001620F0 *func_001620F0(R_001620F0 *p, s32 arg1) {
  func_001C09C8__001620F0(p, arg1); p->vt = &D_0062DB60__001620F0; p->x30 = 0; func_00457A7C__001620F0(p->m);
  p->b[0]=0; p->b[1]=0; p->b[2]=0; p->b[3]=0; p->b[4]=0; p->b[5]=0; p->b[6]=0; p->b[7]=0; return p; }
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E520", func_001620F0);
#endif

extern "C" M2C_UNK func_00457E14(s32, s32);

extern "C" void func_00162150(void *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) *arg1;
    func_00457E14(arg0 + 0x4C, arg2);
    if (arg3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x5C) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x5C) = 0;
    }
    if (arg4 != 0) {
        M2C_FIELD(arg0, s8 *, 0x5D) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x5D) = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0015E520", D_0062A700);
