#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 267/267 seeds, cover 1.00; arm 24/24 states, cover 0.71 (drafted by LLM) */
struct Ctx_003D0B8C {
    s32 unk0;
    void *vtable;
    s32 *result;
    s32 arg1;
    void *arg2;
    s32 unk14;
    f32 x;
    f32 y;
    f32 z;
    f32 time;
    s32 unk28;
    s32 unk2C;
};

struct List_003D0B8C {
    u32 count;
    u8 *items[15];
};

struct Frame_003D0B8C {
    Ctx_003D0B8C a;
    Ctx_003D0B8C b;
    List_003D0B8C list;
    s32 result;
    f32 time;
    f32 limit1;
    f32 limit2;
};

extern "C" u8 D_00663660__003D0B8C[] __asm__("D_00663660");
extern "C" u8 D_00663640__003D0B8C[] __asm__("D_00663640");
extern "C" s32 D_005E1AD0__003D0B8C __asm__("D_005E1AD0");
extern "C" s32 D_005E4FF0__003D0B8C __asm__("D_005E4FF0");
extern "C" f32 D_00660F38__003D0B8C __asm__("D_00660F38");
extern "C" void func_003FB348__003D0B8C(void *, void *, f32) __asm__("func_003FB348");
extern "C" void func_003D8CE8__003D0B8C(void *, void *, void *, f32) __asm__("func_003D8CE8");
extern "C" void func_003D6F50__003D0B8C(void *, void *, void *, f32) __asm__("func_003D6F50");
extern "C" void func_003D8F14__003D0B8C(void *, s32) __asm__("func_003D8F14");

extern "C" s32 func_003D0B8C(void *obj, s32 arg1, void *arg2, f32 time) {
    Frame_003D0B8C fr;
    u8 *p = (u8 *)arg2;
    f32 x = *(f32 *)((u8 *)obj + 0x0);
    f32 y = *(f32 *)((u8 *)obj + 0x4);
    f32 z = *(f32 *)((u8 *)obj + 0x8);
    u32 i;
    s32 ret;

    fr.b.arg1 = arg1;
    fr.b.result = &fr.result;
    fr.b.x = x;
    fr.b.y = y;
    fr.a.vtable = D_00663660__003D0B8C;
    fr.b.z = z;
    fr.b.vtable = D_00663640__003D0B8C;
    fr.b.unk14 = 1;
    fr.time = time;
    fr.result = 0;
    fr.a.unk0 = 0;
    fr.a.result = &fr.result;
    fr.a.arg1 = arg1;
    fr.a.x = x;
    fr.a.y = y;
    fr.a.z = z;
    fr.a.time = time;
    fr.a.unk14 = 1;
    fr.b.unk0 = 0;
    fr.b.time = time;
    fr.b.arg2 = arg2;
    fr.a.arg2 = arg2;

    if (*(s32 *)(p + 0x10) != 0) {
        D_005E1AD0__003D0B8C++;
    }
    if (*(s32 *)(p + 0xC) != 0) {
        D_005E4FF0__003D0B8C++;
    }

    fr.list.count = 0;
    fr.limit1 = D_00660F38__003D0B8C;
    func_003FB348__003D0B8C(obj, &fr.list, *((time < fr.limit1) ? &fr.limit1 : &fr.time));

    if (*(s32 *)(p + 0x18) == 0) {
        for (i = 0; i < fr.list.count; i++) {
            void *target = *(void **)(fr.list.items[i] + 0xA4);
            if (target != 0) {
                func_003D8CE8__003D0B8C(target, obj, &fr.a, fr.time);
            }
        }
    }

    if (*(s32 *)(p + 0x14) == 0) {
        if (fr.list.count >= 2) {
            fr.list.count = 0;
            fr.limit2 = D_00660F38__003D0B8C;
            func_003FB348__003D0B8C(obj, &fr.list, *((fr.time < fr.limit2) ? &fr.limit2 : &fr.time));
        }
        for (i = 0; i < fr.list.count; i++) {
            func_003D6F50__003D0B8C(*(void **)fr.list.items[i], obj, &fr.b, fr.time);
        }
    }

    ret = fr.result;
    func_003D8F14__003D0B8C(&fr.b, 2);
    func_003D8F14__003D0B8C(&fr.a, 2);
    return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D0B8C);
#endif

extern "C" M2C_UNK D_005E3CA8__003D0DCC __asm__("D_005E3CA8");

extern "C" void func_003D0DCC(M2C_UNK *arg0) {
    *arg0 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E3CA8__003D0DCC; sm2_s; }), M2C_UNK **, 4);
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E3CA8__003D0DCC; sm2_s; }), M2C_UNK **, 4) = arg0;
}

extern "C" M2C_UNK func_003D0DCC__ext(M2C_UNK *) __asm__("func_003D0DCC");

extern "C" void func_003D0DE4(M2C_UNK **arg0) {
    M2C_UNK *temp_16;
    M2C_UNK *var_4;

    var_4 = *arg0;
    if (var_4 != NULL) {
        do {
            temp_16 = *var_4;
            func_003D0DCC__ext(var_4);
            var_4 = temp_16;
        } while (var_4 != NULL);
    }
    *arg0 = NULL;
}

#ifdef NON_MATCHING
/* equivalent: eq 596/596 seeds, cover 1.00; arm 24/24 states, cover 0.90 */
/* ghidra */
struct code_003D0E30 {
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
extern "C" u32 * D_005E3CD4__003D0E30 __asm__("D_005E3CD4");
extern "C" int D_005E3CE8__003D0E30 __asm__("D_005E3CE8");
extern "C" int D_005E3CE0__003D0E30 __asm__("D_005E3CE0");
extern "C" int D_005E3CE4__003D0E30 __asm__("D_005E3CE4");
extern "C" int D_005E3CD8__003D0E30 __asm__("D_005E3CD8");
extern "C" int D_005E3CEC__003D0E30 __asm__("D_005E3CEC");
extern "C" int D_005E3CDC__003D0E30 __asm__("D_005E3CDC");
extern "C" u32 * D_005E3CD0__003D0E30 __asm__("D_005E3CD0");
extern "C" void func_0030AD58__003D0E30(void *) __asm__("func_0030AD58");
extern "C" s32 * func_0031B94C__003D0E30(void *, void *) __asm__("func_0031B94C");
extern "C" s32 func_003DD070__003D0E30(s32, s32, s32, s32, s32, f32) __asm__("func_003DD070");
extern "C" s32 func_00438288__003D0E30(void *, void *, s32, s32, void *, s32, f32) __asm__("func_00438288");

extern "C" s32 func_003D0E30(void *param_1,void *param_2,float param_3) {
  void *pvVar1;
  int iVar2;
  s32 *plVar3;
  u32 *puVar4;
  int iVar5;
  u32 *puVar6;
  s32 lVar7;
  u32 *puVar8;
  s32 lVar9;
  s32 lVar10;
  u8 _sm2f[0xC0] __attribute__((aligned(16)));
  float &fStack_c0 = *(float *)(_sm2f + 0x0);
  float &fStack_bc = *(float *)(_sm2f + 0x4);
  float &fStack_b8 = *(float *)(_sm2f + 0x8);
  float &fStack_b0 = *(float *)(_sm2f + 0x10);
  float &fStack_ac = *(float *)(_sm2f + 0x14);
  float &fStack_a8 = *(float *)(_sm2f + 0x18);
  u32 &uStack_a0 = *(u32 *)(_sm2f + 0x20);
  u32 &uStack_9c = *(u32 *)(_sm2f + 0x24);
  u32 &uStack_98 = *(u32 *)(_sm2f + 0x28);
  u32 &uStack_94 = *(u32 *)(_sm2f + 0x2C);
  u32 &uStack_90 = *(u32 *)(_sm2f + 0x30);
  u32 &uStack_8c = *(u32 *)(_sm2f + 0x34);
  u32 &uStack_88 = *(u32 *)(_sm2f + 0x38);
  u32 &uStack_84 = *(u32 *)(_sm2f + 0x3C);
  u32 &uStack_80 = *(u32 *)(_sm2f + 0x40);
  u32 &uStack_7c = *(u32 *)(_sm2f + 0x44);
  u32 &uStack_78 = *(u32 *)(_sm2f + 0x48);
  u32 &uStack_74 = *(u32 *)(_sm2f + 0x4C);
  u32 &uStack_70 = *(u32 *)(_sm2f + 0x50);
  u32 &uStack_6c = *(u32 *)(_sm2f + 0x54);
  u32 &uStack_68 = *(u32 *)(_sm2f + 0x58);
  u32 &uStack_64 = *(u32 *)(_sm2f + 0x5C);
  float &fStack_60 = *(float *)(_sm2f + 0x60);
  float &fStack_5c = *(float *)(_sm2f + 0x64);
  float &fStack_58 = *(float *)(_sm2f + 0x68);
  float (&afStack_50)[4] = *(float (*)[4])(_sm2f + 0x70);
  
  if (param_1 == (void *)0x0) {
    return 0;
  }
  iVar2 = *(int *)((int)param_1 + 0x10);
  lVar10 = 0;
  do {
    if (iVar2 == 0) {
      lVar9 = func_003DD070__003D0E30((s32)*(int *)((int)param_1 + 4),(s32)(int)param_2,
                            (s32)(int)&fStack_c0,(s32)(int)&fStack_b0,(s32)(int)afStack_50,
                            param_3);
    }
    else {
      if (*(void **)((int)param_1 + 8) == (void *)0x0) {
        pvVar1 = *(void **)((int)param_1 + 4);
        if ((*(u32 *)((int)pvVar1 + 8) & 0x10000000) == 0) {
          lVar9 = (s32)*(int *)((int)pvVar1 + 0x30);
        }
        else {
          func_0030AD58__003D0E30(pvVar1);
          lVar9 = (s32)*(int *)((int)pvVar1 + 0x30);
        }
      }
      else {
        plVar3 = func_0031B94C__003D0E30(*(void **)((int)param_1 + 8),*(void **)((int)param_1 + 4));
        lVar9 = (s32)(int)plVar3;
      }
      puVar8 = (u32 *)lVar9;
      uStack_a0 = *puVar8;
      uStack_9c = puVar8[1];
      uStack_98 = puVar8[2];
      uStack_94 = puVar8[3];
      uStack_90 = puVar8[4];
      uStack_8c = puVar8[5];
      uStack_88 = puVar8[6];
      uStack_84 = puVar8[7];
      uStack_80 = puVar8[8];
      uStack_7c = puVar8[9];
      uStack_78 = puVar8[10];
      uStack_74 = puVar8[0xb];
      uStack_70 = puVar8[0xc];
      uStack_6c = puVar8[0xd];
      uStack_68 = puVar8[0xe];
      uStack_64 = puVar8[0xf];
      lVar9 = func_00438288__003D0E30(param_2,*(void **)((int)param_1 + 4),(s32)(int)&fStack_c0,
                            (s32)(int)&fStack_b0,&uStack_a0,lVar9,param_3);
      fStack_60 = *(float *)param_2 - fStack_c0;
      fStack_5c = *(float *)((int)param_2 + 4) - fStack_bc;
      fStack_58 = *(float *)((int)param_2 + 8) - fStack_b8;
      afStack_50[0] =
           (fStack_60 * fStack_b0 + fStack_5c * fStack_ac + fStack_58 * fStack_a8) - param_3;
    }
    lVar7 = lVar10;
    if (lVar9 != 0) {
      if (D_005E3CD4__003D0E30 == (u32 *)0x0) {
        if ((D_005E3CE8__003D0E30 != 0) || (lVar7 = 0, D_005E3CE4__003D0E30 < 1)) {
          puVar4 = (u32 *)
                   (**(code_003D0E30 **)(*(int *)(D_005E3CEC__003D0E30 + 4) + 0xc))
                             (D_005E3CEC__003D0E30 + *(short *)(*(int *)(D_005E3CEC__003D0E30 + 4) + 8),
                              D_005E3CD8__003D0E30 * D_005E3CE0__003D0E30 + D_005E3CDC__003D0E30 + 4);
          *puVar4 = D_005E3CD0__003D0E30;
          iVar2 = D_005E3CD8__003D0E30;
          iVar5 = D_005E3CE0__003D0E30 + -1;
          puVar8 = (u32 *)(((u32)(puVar4 + 1) & -D_005E3CDC__003D0E30) + D_005E3CDC__003D0E30);
          puVar6 = puVar8;
          D_005E3CD0__003D0E30 = puVar4;
          if (0 < iVar5) {
            puVar4 = puVar8;
            do {
              puVar6 = (u32 *)((int)puVar4 + iVar2);
              iVar5 = iVar5 + -1;
              *puVar4 = puVar6;
              puVar4 = puVar6;
            } while (iVar5 != 0);
          }
          *puVar6 = D_005E3CD4__003D0E30;
          D_005E3CE4__003D0E30 = D_005E3CE4__003D0E30 + 1;
          goto LAB_003d1090;
        }
      }
      else {
        puVar8 = D_005E3CD4__003D0E30;
LAB_003d1090:
        lVar7 = (s32)(int)puVar8;
        D_005E3CD4__003D0E30 = (u32 *)*puVar8;
      }
      puVar8 = (u32 *)lVar7;
      ((f32 *)puVar8)[4] = fStack_c0;
      ((f32 *)puVar8)[5] = fStack_bc;
      ((f32 *)puVar8)[6] = fStack_b8;
      ((f32 *)puVar8)[1] = fStack_b0;
      ((f32 *)puVar8)[2] = fStack_ac;
      ((f32 *)puVar8)[3] = fStack_a8;
      ((f32 *)puVar8)[7] = afStack_50[0];
      puVar8[8] = 0;
      *puVar8 = 0;
      iVar2 = *(int *)((int)param_1 + 0x10);
      puVar8[9] = (u32)(iVar2 != 0);
      if (iVar2 != 0) {
        puVar8[10] = *(int *)((int)param_1 + 4);
        puVar8[0xb] = *(int *)((int)param_1 + 8);
      }
      else {
        puVar8[10] = *(int *)((int)param_1 + 4);
      }
      *puVar8 = (int)lVar10;
    }
    param_1 = *(void **)param_1;
    if (param_1 == (void *)0x0) {
      return lVar7;
    }
    iVar2 = *(int *)((int)param_1 + 0x10);
    lVar10 = lVar7;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D0E30);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 35/35 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00438104__003D114C(s32, s32, void *, void *, s32, s32) __asm__("func_00438104");
extern "C" s32 func_00449A54__003D114C(void *) __asm__("func_00449A54");
extern "C" M2C_UNK D_006865E0__003D114C __asm__("D_006865E0");

extern "C" s32 func_003D114C(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, f32 fparg0, f32 fparg1) {
    u8 _sm2f[0x190] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &spC = *(f32 *)(_sm2f + 0xC);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp5C = *(f32 *)(_sm2f + 0x5C);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp6C = *(f32 *)(_sm2f + 0x6C);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp7C = *(f32 *)(_sm2f + 0x7C);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    M2C_UNK32 &sp84 = *(M2C_UNK32 *)(_sm2f + 0x84);
    M2C_UNK32 &sp88 = *(M2C_UNK32 *)(_sm2f + 0x88);
    M2C_UNK32 &sp8C = *(M2C_UNK32 *)(_sm2f + 0x8C);
    M2C_UNK32 &sp90 = *(M2C_UNK32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    f32 &sp98 = *(f32 *)(_sm2f + 0x98);
    f32 &sp9C = *(f32 *)(_sm2f + 0x9C);
    M2C_UNK32 &spA0 = *(M2C_UNK32 *)(_sm2f + 0xA0);
    f32 &spA4 = *(f32 *)(_sm2f + 0xA4);
    f32 &spA8 = *(f32 *)(_sm2f + 0xA8);
    f32 &spAC = *(f32 *)(_sm2f + 0xAC);
    M2C_UNK32 &spB0 = *(M2C_UNK32 *)(_sm2f + 0xB0);
    f32 &spB4 = *(f32 *)(_sm2f + 0xB4);
    f32 &spB8 = *(f32 *)(_sm2f + 0xB8);
    f32 &spBC = *(f32 *)(_sm2f + 0xBC);
    f32 &spC0 = *(f32 *)(_sm2f + 0xC0);
    M2C_UNK32 &spC4 = *(M2C_UNK32 *)(_sm2f + 0xC4);
    M2C_UNK32 &spC8 = *(M2C_UNK32 *)(_sm2f + 0xC8);
    M2C_UNK32 &spCC = *(M2C_UNK32 *)(_sm2f + 0xCC);
    M2C_UNK32 &spD0 = *(M2C_UNK32 *)(_sm2f + 0xD0);
    f32 &spD4 = *(f32 *)(_sm2f + 0xD4);
    M2C_UNK32 &spD8 = *(M2C_UNK32 *)(_sm2f + 0xD8);
    M2C_UNK32 &spDC = *(M2C_UNK32 *)(_sm2f + 0xDC);
    M2C_UNK32 &spE0 = *(M2C_UNK32 *)(_sm2f + 0xE0);
    M2C_UNK32 &spE4 = *(M2C_UNK32 *)(_sm2f + 0xE4);
    f32 &spE8 = *(f32 *)(_sm2f + 0xE8);
    M2C_UNK32 &spEC = *(M2C_UNK32 *)(_sm2f + 0xEC);
    M2C_UNK32 &spF0 = *(M2C_UNK32 *)(_sm2f + 0xF0);
    M2C_UNK32 &spF4 = *(M2C_UNK32 *)(_sm2f + 0xF4);
    M2C_UNK32 &spF8 = *(M2C_UNK32 *)(_sm2f + 0xF8);
    f32 &spFC = *(f32 *)(_sm2f + 0xFC);
    f32 &sp100 = *(f32 *)(_sm2f + 0x100);
    f32 &sp104 = *(f32 *)(_sm2f + 0x104);
    f32 &sp108 = *(f32 *)(_sm2f + 0x108);
    f32 &sp110 = *(f32 *)(_sm2f + 0x110);
    f32 &sp114 = *(f32 *)(_sm2f + 0x114);
    f32 &sp118 = *(f32 *)(_sm2f + 0x118);
    f32 &sp120 = *(f32 *)(_sm2f + 0x120);
    f32 &sp124 = *(f32 *)(_sm2f + 0x124);
    f32 &sp128 = *(f32 *)(_sm2f + 0x128);
    f32 &sp130 = *(f32 *)(_sm2f + 0x130);
    f32 &sp134 = *(f32 *)(_sm2f + 0x134);
    f32 &sp138 = *(f32 *)(_sm2f + 0x138);
    f32 &sp140 = *(f32 *)(_sm2f + 0x140);
    f32 &sp144 = *(f32 *)(_sm2f + 0x144);
    f32 &sp148 = *(f32 *)(_sm2f + 0x148);
    f32 &sp150 = *(f32 *)(_sm2f + 0x150);
    f32 &sp154 = *(f32 *)(_sm2f + 0x154);
    f32 &sp158 = *(f32 *)(_sm2f + 0x158);
    f32 &sp160 = *(f32 *)(_sm2f + 0x160);
    f32 &sp164 = *(f32 *)(_sm2f + 0x164);
    f32 &sp168 = *(f32 *)(_sm2f + 0x168);
    f32 &sp170 = *(f32 *)(_sm2f + 0x170);
    f32 &sp174 = *(f32 *)(_sm2f + 0x174);
    f32 &sp178 = *(f32 *)(_sm2f + 0x178);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f10_3;
    f32 temp_f11;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_3;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f7_3;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f9;
    f32 temp_f9_2;
    void *temp_10;
    void *temp_12;
    void *temp_16;
    void *temp_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_5_2;
    void *temp_6;
    void *temp_7;

    temp_2 = arg2 + 0x10;
    temp_10 = arg2 + 0x20;
    temp_12 = arg2 + 0x30;
    sp0 = M2C_FIELD(arg2, f32 *, 0);
    sp4 = M2C_FIELD(arg2, f32 *, 4);
    sp8 = M2C_FIELD(arg2, f32 *, 8);
    spC = M2C_FIELD(arg2, f32 *, 0xC);
    sp10 = M2C_FIELD(arg2, f32 *, 0x10);
    M2C_FIELD(&sp10, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(&sp10, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(&sp10, f32 *, 0xC) = (f32) M2C_FIELD(temp_2, f32 *, 0xC);
    sp20 = M2C_FIELD(arg2, f32 *, 0x20);
    M2C_FIELD(&sp20, f32 *, 4) = (f32) M2C_FIELD(temp_10, f32 *, 4);
    M2C_FIELD(&sp20, f32 *, 8) = (f32) M2C_FIELD(temp_10, f32 *, 8);
    M2C_FIELD(&sp20, f32 *, 0xC) = (f32) M2C_FIELD(temp_10, f32 *, 0xC);
    sp30 = M2C_FIELD(arg2, f32 *, 0x30);
    M2C_FIELD(&sp30, f32 *, 4) = (f32) M2C_FIELD(temp_12, f32 *, 4);
    M2C_FIELD(&sp30, f32 *, 8) = (f32) M2C_FIELD(temp_12, f32 *, 8);
    M2C_FIELD(&sp30, f32 *, 0xC) = (f32) M2C_FIELD(temp_12, f32 *, 0xC);
    temp_2_2 = func_00449A54__003D114C(sp);
    temp_4 = temp_2_2 + 0x20;
    sp40 = M2C_FIELD(temp_2_2, f32 *, 0);
    temp_5 = temp_2_2 + 0x30;
    temp_3 = temp_2_2 + 0x10;
    sp44 = M2C_FIELD(temp_2_2, f32 *, 4);
    sp48 = M2C_FIELD(temp_2_2, f32 *, 8);
    sp4C = M2C_FIELD(temp_2_2, f32 *, 0xC);
    sp50 = M2C_FIELD(temp_2_2, f32 *, 0x10);
    sp54 = M2C_FIELD(temp_3, f32 *, 4);
    sp58 = M2C_FIELD(temp_3, f32 *, 8);
    sp5C = M2C_FIELD(temp_3, f32 *, 0xC);
    sp60 = M2C_FIELD(temp_2_2, f32 *, 0x20);
    sp64 = M2C_FIELD(temp_4, f32 *, 4);
    sp68 = M2C_FIELD(temp_4, f32 *, 8);
    sp6C = M2C_FIELD(temp_4, f32 *, 0xC);
    sp70 = M2C_FIELD(temp_2_2, f32 *, 0x30);
    sp74 = M2C_FIELD(temp_5, f32 *, 4);
    sp78 = M2C_FIELD(temp_5, f32 *, 8);
    sp7C = M2C_FIELD(temp_5, f32 *, 0xC);
    spC0 = 1.0f;
    spC4 = 0;
    spFC = 1.0f;
    spD4 = 1.0f;
    spE8 = 1.0f;
    spC8 = 0;
    spCC = 0;
    spD0 = 0;
    spD8 = 0;
    spDC = 0;
    spE0 = 0;
    spE4 = 0;
    spEC = 0;
    spF0 = 0;
    spF4 = 0;
    spF8 = 0;
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(&sp40));
    sm2_port_vu0_lqc2(2, (char *)(long)(&sp40) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(&sp40) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(&sp40) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)((arg2 + 0x40)));
    sm2_port_vu0_lqc2(6, (char *)(long)((arg2 + 0x40)) + 0x10);
    sm2_port_vu0_lqc2(7, (char *)(long)((arg2 + 0x40)) + 0x20);
    sm2_port_vu0_lqc2(8, (char *)(long)((arg2 + 0x40)) + 0x30);
    sm2_port_vu0_op(0x4BE509BC); /* vmulax.xyzw $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BE510BD); /* vmadday.xyzw $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BE51A4A); /* vmaddz.xyzw $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BE609BC); /* vmulax.xyzw $ACC, $vf1, $vf6x */
    sm2_port_vu0_op(0x4BE610BD); /* vmadday.xyzw $ACC, $vf2, $vf6y */
    sm2_port_vu0_op(0x4BE61A8A); /* vmaddz.xyzw $vf10, $vf3, $vf6z */
    sm2_port_vu0_op(0x4BE709BC); /* vmulax.xyzw $ACC, $vf1, $vf7x */
    sm2_port_vu0_op(0x4BE710BD); /* vmadday.xyzw $ACC, $vf2, $vf7y */
    sm2_port_vu0_op(0x4BE71ACA); /* vmaddz.xyzw $vf11, $vf3, $vf7z */
    sm2_port_vu0_op(0x4BE809BC); /* vmulax.xyzw $ACC, $vf1, $vf8x */
    sm2_port_vu0_op(0x4BE810BD); /* vmadday.xyzw $ACC, $vf2, $vf8y */
    sm2_port_vu0_op(0x4BE818BE); /* vmaddaz.xyzw $ACC, $vf3, $vf8z */
    sm2_port_vu0_op(0x4BE8230B); /* vmaddw.xyzw $vf12, $vf4, $vf8w */
    sm2_port_vu0_sqc2(9, (char *)(long)(&spC0));
    sm2_port_vu0_sqc2(10, (char *)(long)(&spC0) + 0x10);
    sm2_port_vu0_sqc2(11, (char *)(long)(&spC0) + 0x20);
    sm2_port_vu0_sqc2(12, (char *)(long)(&spC0) + 0x30);
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tlqc2 $vf6, 0x10(%1)\n\tlqc2 $vf7, 0x20(%1)\n\tlqc2 $vf8, 0x30(%1)\n\tvmulax.xyzw $ACC, $vf1, $vf5x\n\tvmadday.xyzw $ACC, $vf2, $vf5y\n\tvmaddz.xyzw $vf9, $vf3, $vf5z\n\tvmulax.xyzw $ACC, $vf1, $vf6x\n\tvmadday.xyzw $ACC, $vf2, $vf6y\n\tvmaddz.xyzw $vf10, $vf3, $vf6z\n\tvmulax.xyzw $ACC, $vf1, $vf7x\n\tvmadday.xyzw $ACC, $vf2, $vf7y\n\tvmaddz.xyzw $vf11, $vf3, $vf7z\n\tvmulax.xyzw $ACC, $vf1, $vf8x\n\tvmadday.xyzw $ACC, $vf2, $vf8y\n\tvmaddaz.xyzw $ACC, $vf3, $vf8z\n\tvmaddw.xyzw $vf12, $vf4, $vf8w\n\tsqc2 $vf9, 0x0(%2)\n\tsqc2 $vf10, 0x10(%2)\n\tsqc2 $vf11, 0x20(%2)\n\tsqc2 $vf12, 0x30(%2)" :  : "r"(&sp40), "r"((arg2 + 0x40)), "r"(&spC0) : "memory");
#endif
    spCC = 0;
    spDC = 0;
    spEC = 0;
    M2C_FIELD(&spC0, f32 *, 0x3C) = 1.0f;
    sp88 = spC8;
    sp8C = spCC;
    sp90 = spD0;
    sp80 = spC0;
    sp84 = spC4;
    sp94 = M2C_FIELD(&spD0, f32 *, 4);
    sp98 = M2C_FIELD(&spD0, f32 *, 8);
    spA0 = spE0;
    sp9C = M2C_FIELD(&spD0, f32 *, 0xC);
    spA4 = M2C_FIELD(&spE0, f32 *, 4);
    spA8 = M2C_FIELD(&spE0, f32 *, 8);
    spB0 = spF0;
    spAC = M2C_FIELD(&spE0, f32 *, 0xC);
    spB4 = M2C_FIELD(&spF0, f32 *, 4);
    spB8 = M2C_FIELD(&spF0, f32 *, 8);
    spBC = M2C_FIELD(&spF0, f32 *, 0xC);
    temp_2_3 = func_00449A54__003D114C(&sp80);
    temp_f4 = M2C_FIELD(arg0, f32 *, 0);
    temp_4_2 = temp_2_3 + 0x10;
    temp_f11 = M2C_FIELD(temp_2_3, f32 *, 0);
    temp_5_2 = temp_2_3 + 0x20;
    temp_6 = temp_2_3 + 0x30;
    spC0 = temp_f11;
    temp_f3 = M2C_FIELD(arg0, f32 *, 4);
    temp_f2 = M2C_FIELD(arg0, f32 *, 8);
    temp_7 = arg0 + 0xC;
    spC4 = M2C_FIELD(temp_2_3, M2C_UNK32 *, 4);
    spC8 = M2C_FIELD(temp_2_3, M2C_UNK32 *, 8);
    spCC = M2C_FIELD(temp_2_3, M2C_UNK32 *, 0xC);
    spD0 = M2C_FIELD(temp_2_3, M2C_UNK32 *, 0x10);
    spD4 = M2C_FIELD(temp_4_2, f32 *, 4);
    spD8 = M2C_FIELD(temp_4_2, M2C_UNK32 *, 8);
    spDC = M2C_FIELD(temp_4_2, M2C_UNK32 *, 0xC);
    spE0 = M2C_FIELD(temp_2_3, M2C_UNK32 *, 0x20);
    spE4 = M2C_FIELD(temp_5_2, M2C_UNK32 *, 4);
    spE8 = M2C_FIELD(temp_5_2, f32 *, 8);
    spEC = M2C_FIELD(temp_5_2, M2C_UNK32 *, 0xC);
    spF0 = M2C_FIELD(temp_2_3, M2C_UNK32 *, 0x30);
    spF4 = M2C_FIELD(temp_6, M2C_UNK32 *, 4);
    spF8 = M2C_FIELD(temp_6, M2C_UNK32 *, 8);
    spFC = M2C_FIELD(temp_6, f32 *, 0xC);
    temp_f5 = (sp40 * temp_f4) + (M2C_FIELD(&sp40, f32 *, 0x10) * temp_f3) + (M2C_FIELD(&sp40, f32 *, 0x20) * temp_f2) + M2C_FIELD(&sp40, f32 *, 0x30);
    sp110 = temp_f5;
    temp_f10 = M2C_FIELD(arg0, f32 *, 0xC);
    temp_f6 = (M2C_FIELD(&sp40, f32 *, 4) * temp_f4) + (M2C_FIELD(&sp40, f32 *, 0x14) * temp_f3) + (M2C_FIELD(&sp40, f32 *, 0x24) * temp_f2) + M2C_FIELD(&sp40, f32 *, 0x34);
    sp114 = temp_f6;
    sp100 = temp_f5;
    temp_f8 = (M2C_FIELD(&sp40, f32 *, 8) * temp_f4) + (M2C_FIELD(&sp40, f32 *, 0x18) * temp_f3) + (M2C_FIELD(&sp40, f32 *, 0x28) * temp_f2) + M2C_FIELD(&sp40, f32 *, 0x38);
    sp104 = temp_f6;
    sp118 = temp_f8;
    sp108 = temp_f8;
    temp_f7 = (sp40 * temp_f10) + (M2C_FIELD(&sp40, f32 *, 0x10) * M2C_FIELD(temp_7, f32 *, 4)) + (M2C_FIELD(&sp40, f32 *, 0x20) * M2C_FIELD(temp_7, f32 *, 8)) + M2C_FIELD(&sp40, f32 *, 0x30);
    sp130 = temp_f7;
    temp_f4_2 = (M2C_FIELD(&sp40, f32 *, 4) * temp_f10) + (M2C_FIELD(&sp40, f32 *, 0x14) * M2C_FIELD(temp_7, f32 *, 4)) + (M2C_FIELD(&sp40, f32 *, 0x24) * M2C_FIELD(temp_7, f32 *, 8)) + M2C_FIELD(&sp40, f32 *, 0x34);
    sp134 = temp_f4_2;
    temp_f3_2 = (M2C_FIELD(&sp40, f32 *, 8) * temp_f10) + (M2C_FIELD(&sp40, f32 *, 0x18) * M2C_FIELD(temp_7, f32 *, 4)) + (M2C_FIELD(&sp40, f32 *, 0x28) * M2C_FIELD(temp_7, f32 *, 8)) + M2C_FIELD(&sp40, f32 *, 0x38);
    sp138 = temp_f3_2;
    sp120 = temp_f7;
    sp124 = temp_f4_2;
    sp128 = temp_f3_2;
    temp_f2_2 = (temp_f11 * temp_f7) + (M2C_FIELD(&spC0, f32 *, 0x10) * temp_f4_2) + (M2C_FIELD(&spC0, f32 *, 0x20) * temp_f3_2) + M2C_FIELD(&spC0, f32 *, 0x30);
    temp_f10_2 = temp_f2_2 - temp_f5;
    sp130 = temp_f2_2;
    temp_f1 = (M2C_FIELD(&spC0, f32 *, 4) * temp_f7) + (M2C_FIELD(&spC0, f32 *, 0x14) * temp_f4_2) + (M2C_FIELD(&spC0, f32 *, 0x24) * temp_f3_2) + M2C_FIELD(&spC0, f32 *, 0x34);
    temp_f9 = temp_f1 - temp_f6;
    sp134 = temp_f1;
    sp114 = temp_f1;
    temp_f0 = (M2C_FIELD(&spC0, f32 *, 8) * temp_f7) + (M2C_FIELD(&spC0, f32 *, 0x18) * temp_f4_2) + (M2C_FIELD(&spC0, f32 *, 0x28) * temp_f3_2) + M2C_FIELD(&spC0, f32 *, 0x38);
    sp110 = temp_f2_2;
    sp120 = temp_f10_2;
    temp_f1_2 = temp_f0 - temp_f8;
    sp138 = temp_f0;
    sp118 = temp_f0;
    sp124 = temp_f9;
    temp_f0_2 = (temp_f10_2 * temp_f10_2) + (temp_f9 * temp_f9) + (temp_f1_2 * temp_f1_2);
    sp128 = temp_f1_2;
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f0_3 = 1.0f / sqrtf(temp_f0_2);
        sp128 = temp_f1_2 * temp_f0_3;
        sp120 = temp_f10_2 * temp_f0_3;
        sp124 = temp_f9 * temp_f0_3;
    }
    temp_16 = arg0 + 0x18;
    temp_f0_4 = fparg1 * sp120;
    temp_19 = arg0 + 0x24;
    temp_f1_3 = fparg1 * sp124;
    temp_f2_3 = fparg1 * sp128;
    sp140 = temp_f0_4;
    sp144 = temp_f1_3;
    sp148 = temp_f2_3;
    sp110 += temp_f0_4;
    sp114 += temp_f1_3;
    sp118 += temp_f2_3;
    if (func_00438104__003D114C((s32) &sp100, (s32) &sp110, arg1, &D_006865E0__003D114C, (s32) temp_16, (s32) temp_19) == 0) {
        return 0;
    }
    M2C_FIELD(arg3, f32 *, 0) = sp100;
    M2C_FIELD(arg3, f32 *, 8) = sp108;
    M2C_FIELD(arg3, f32 *, 4) = sp104;
    M2C_FIELD(arg4, f32 *, 0) = sp110;
    M2C_FIELD(arg4, f32 *, 8) = sp118;
    M2C_FIELD(arg4, f32 *, 4) = sp114;
    M2C_FIELD(arg5, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x18);
    M2C_FIELD(arg5, f32 *, 4) = (f32) M2C_FIELD(temp_16, f32 *, 4);
    M2C_FIELD(arg5, f32 *, 8) = (f32) M2C_FIELD(temp_16, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x34) = 1;
    temp_f5_2 = M2C_FIELD(arg0, f32 *, 0x18);
    temp_f6_2 = M2C_FIELD(temp_16, f32 *, 4);
    temp_f7_2 = M2C_FIELD(temp_16, f32 *, 8);
    temp_f4_3 = (sp80 * temp_f5_2) + (M2C_FIELD(&sp80, f32 *, 0x10) * temp_f6_2) + (M2C_FIELD(&sp80, f32 *, 0x20) * temp_f7_2) + M2C_FIELD(&sp80, f32 *, 0x30);
    sp160 = temp_f4_3;
    temp_f2_4 = (M2C_FIELD(&sp80, f32 *, 4) * temp_f5_2) + (M2C_FIELD(&sp80, f32 *, 0x14) * temp_f6_2) + (M2C_FIELD(&sp80, f32 *, 0x24) * temp_f7_2) + M2C_FIELD(&sp80, f32 *, 0x34);
    sp164 = temp_f2_4;
    sp150 = temp_f4_3;
    temp_f0_5 = (M2C_FIELD(&sp80, f32 *, 8) * temp_f5_2) + (M2C_FIELD(&sp80, f32 *, 0x18) * temp_f6_2) + (M2C_FIELD(&sp80, f32 *, 0x28) * temp_f7_2) + M2C_FIELD(&sp80, f32 *, 0x38);
    temp_f5_3 = (sp0 * temp_f4_3) + (sp10 * temp_f2_4) + (sp20 * temp_f0_5) + sp30;
    sp154 = temp_f2_4;
    sp158 = temp_f0_5;
    temp_f3_3 = (sp4 * temp_f4_3) + (sp14 * temp_f2_4) + (sp24 * temp_f0_5) + sp34;
    M2C_FIELD(arg0, f32 *, 0x18) = temp_f5_3;
    temp_f1_4 = (sp8 * temp_f4_3) + (sp18 * temp_f2_4) + (sp28 * temp_f0_5) + sp38;
    sp160 = temp_f5_3;
    M2C_FIELD(temp_16, f32 *, 4) = temp_f3_3;
    M2C_FIELD(temp_16, f32 *, 8) = temp_f1_4;
    sp164 = temp_f3_3;
    sp168 = temp_f1_4;
    sp140 = temp_f5_3;
    sp144 = temp_f3_3;
    sp148 = temp_f1_4;
    temp_f7_3 = M2C_FIELD(arg0, f32 *, 0x24);
    temp_f6_3 = M2C_FIELD(temp_19, f32 *, 4);
    temp_f5_4 = M2C_FIELD(temp_19, f32 *, 8);
    temp_f3_4 = (sp80 * temp_f7_3) + (M2C_FIELD(&sp80, f32 *, 0x10) * temp_f6_3) + (M2C_FIELD(&sp80, f32 *, 0x20) * temp_f5_4);
    sp170 = temp_f3_4;
    temp_f0_6 = (M2C_FIELD(&sp80, f32 *, 4) * temp_f7_3) + (M2C_FIELD(&sp80, f32 *, 0x14) * temp_f6_3) + (M2C_FIELD(&sp80, f32 *, 0x24) * temp_f5_4);
    sp174 = temp_f0_6;
    temp_f4_4 = (M2C_FIELD(&sp80, f32 *, 8) * temp_f7_3) + (M2C_FIELD(&sp80, f32 *, 0x18) * temp_f6_3) + (M2C_FIELD(&sp80, f32 *, 0x28) * temp_f5_4);
    sp150 = temp_f3_4;
    temp_f9_2 = (sp0 * temp_f3_4) + (sp10 * temp_f0_6) + (sp20 * temp_f4_4);
    sp154 = temp_f0_6;
    sp158 = temp_f4_4;
    M2C_FIELD(arg0, f32 *, 0x24) = temp_f9_2;
    temp_f8_2 = (sp8 * temp_f3_4) + (sp18 * temp_f0_6) + (sp28 * temp_f4_4);
    sp170 = temp_f9_2;
    sp140 = temp_f9_2;
    M2C_FIELD(temp_19, f32 *, 8) = temp_f8_2;
    temp_f10_3 = (sp4 * temp_f3_4) + (sp14 * temp_f0_6) + (sp24 * temp_f4_4);
    sp178 = temp_f8_2;
    sp148 = temp_f8_2;
    M2C_FIELD(temp_19, f32 *, 4) = temp_f10_3;
    sp174 = temp_f10_3;
    sp144 = temp_f10_3;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D114C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.83 */
/* m2c --context */
extern "C" s32 func_003D114C__003D1960(void *, void *, void *, void *, void *, void *, f32, f32) __asm__("func_003D114C");
extern "C" f32 D_00660F44__003D1960 __asm__("D_00660F44");

extern "C" s32 func_003D1960(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4, f32 fparg0, f32 fparg1) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f23;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 var_f0;
    f32 var_f21;
    s32 var_17;
    void *temp_6;
    void *var_16;

    var_16 = arg0;
    var_f21 = fparg0;
    var_17 = 0;
    if (var_16 != NULL) {
        temp_f23 = D_00660F44__003D1960;
        do {
            if (M2C_FIELD(var_16, s32 *, 0x10) != 0) {
                temp_6 = M2C_FIELD(var_16, void **, 0x14);
                if ((temp_6 != NULL) && (func_003D114C__003D1960((void *) arg1, M2C_FIELD(var_16, void **, 4), temp_6, sp, &spv10.x, &spv20.x, fparg0, fparg1) != 0)) {
                    temp_f1 = (*(f32 *)((u8 *)sp + 0x0)) - spv10.x;
                    temp_f2 = (*(f32 *)((u8 *)sp + 0x4)) - spv10.y;
                    temp_f0 = (*(f32 *)((u8 *)sp + 0x8)) - spv10.z;
                    spv30.x = temp_f1;
                    spv30.y = temp_f2;
                    temp_f3 = sqrtf((temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0));
                    spv30.z = temp_f0;
                    if (temp_f23 <= temp_f3) {
                        temp_f0_2 = (*(f32 *)((u8 *)sp + 0x0)) - spv20.x;
                        temp_f1_2 = (*(f32 *)((u8 *)sp + 0x4)) - spv20.y;
                        temp_f2_2 = (*(f32 *)((u8 *)sp + 0x8)) - spv20.z;
                        spv30.x = temp_f0_2;
                        spv30.y = temp_f1_2;
                        spv30.z = temp_f2_2;
                        var_f0 = fparg0 * (sqrtf((temp_f0_2 * temp_f0_2) + (temp_f1_2 * temp_f1_2) + (temp_f2_2 * temp_f2_2)) / temp_f3);
                    } else {
                        var_f0 = 0.0f;
                    }
                    if (var_f0 < var_f21) {
                        var_f21 = var_f0;
                        M2C_FIELD(arg2, f32 *, 0) = (*(f32 *)((u8 *)sp + 0x0));
                        M2C_FIELD(arg2, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
                        M2C_FIELD(arg2, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
                        M2C_FIELD(arg3, f32 *, 0) = spv10.x;
                        M2C_FIELD(arg3, f32 *, 4) = spv10.y;
                        M2C_FIELD(arg3, f32 *, 8) = spv10.z;
                        M2C_FIELD(arg4, f32 *, 0) = spv20.x;
                        M2C_FIELD(arg4, f32 *, 4) = spv20.y;
                        M2C_FIELD(arg4, f32 *, 8) = spv20.z;
                    }
                    var_17 = 1;
                }
            }
            var_16 = M2C_FIELD(var_16, void **, 0);
        } while (var_16 != NULL);
    }
    return var_17;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D1960);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003D0B8C", D_00660F44);

#ifdef NON_MATCHING
/* equivalent: eq 475/475 seeds, cover 0.98; arm 24/24 states, cover 0.94 */
/* m2c --context */
extern "C" void * func_0031B94C__003D1B44(void *, void *) __asm__("func_0031B94C");
extern "C" s32 func_00438288__003D1B44(void *, void *, s32, s32, void *, f32, f32) __asm__("func_00438288");
extern "C" M2C_UNK func_0030AD58__003D1B44(void *, f32) __asm__("func_0030AD58");
extern "C" s32 func_003DD070__003D1B44(void *, void *, f32 *, f32 *, f32 *, f32) __asm__("func_003DD070");

extern "C" s32 func_003D1B44(void *arg0, void *arg1, void *arg2, void *arg3, f32 fparg0) {
    u8 _sm2f[0xB0] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp5C = *(f32 *)(_sm2f + 0x5C);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp6C = *(f32 *)(_sm2f + 0x6C);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp7C = *(f32 *)(_sm2f + 0x7C);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    f32 &sp88 = *(f32 *)(_sm2f + 0x88);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 var_f21;
    s32 var_2;
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;
    void *var_17;
    void *var_9;

    var_17 = arg0;
    var_f21 = 3.4028235e38f;
    if (var_17 == NULL) {
        goto block_16;
    }
loop_2:
    if (M2C_FIELD(var_17, s32 *, 0x10) == 0) {
        goto block_11;
    }
    temp_4 = M2C_FIELD(var_17, void **, 8);
    if (temp_4 != NULL) {
        goto block_5;
    }
    temp_16 = M2C_FIELD(var_17, void **, 4);
    goto block_7;
block_5:
    var_9 = func_0031B94C__003D1B44(temp_4, M2C_FIELD(var_17, void **, 4));
    goto block_10;
block_7:
    if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x10000000)) {
        goto block_9;
    }
    func_0030AD58__003D1B44(temp_16, fparg0);
block_9:
    var_9 = M2C_FIELD(temp_16, void **, 0x30);
block_10:
    temp_2 = var_9 + 0x10;
    temp_3 = var_9 + 0x20;
    sp40 = M2C_FIELD(var_9, f32 *, 0);
    temp_5 = var_9 + 0x30;
    sp44 = M2C_FIELD(var_9, f32 *, 4);
    sp48 = M2C_FIELD(var_9, f32 *, 8);
    sp4C = M2C_FIELD(var_9, f32 *, 0xC);
    sp50 = M2C_FIELD(var_9, f32 *, 0x10);
    sp54 = M2C_FIELD(temp_2, f32 *, 4);
    sp58 = M2C_FIELD(temp_2, f32 *, 8);
    sp5C = M2C_FIELD(temp_2, f32 *, 0xC);
    sp60 = M2C_FIELD(var_9, f32 *, 0x20);
    sp64 = M2C_FIELD(temp_3, f32 *, 4);
    sp68 = M2C_FIELD(temp_3, f32 *, 8);
    sp6C = M2C_FIELD(temp_3, f32 *, 0xC);
    sp70 = M2C_FIELD(var_9, f32 *, 0x30);
    sp74 = M2C_FIELD(temp_5, f32 *, 4);
    sp78 = M2C_FIELD(temp_5, f32 *, 8);
    sp7C = M2C_FIELD(temp_5, f32 *, 0xC);
    var_2 = func_00438288__003D1B44(arg1, M2C_FIELD(var_17, void **, 4), (s32) &sp20, (s32) &sp30, &sp40, fparg0, (f32)fparg0);
    temp_f4 = M2C_FIELD(arg1, f32 *, 0) - sp20;
    temp_f3 = M2C_FIELD(arg1, f32 *, 4) - sp24;
    temp_f2 = M2C_FIELD(arg1, f32 *, 8) - sp28;
    sp80 = temp_f4;
    sp84 = temp_f3;
    sp88 = temp_f2;
    sp90 = ((temp_f4 * sp30) + (temp_f3 * sp34) + (temp_f2 * sp38)) - fparg0;
    goto block_12;
block_11:
    var_2 = func_003DD070__003D1B44(M2C_FIELD(var_17, void **, 4), arg1, &sp20, &sp30, &sp90, fparg0);
block_12:
    if (var_2 == 0) {
        goto block_15;
    }
    if (!(sp90 < var_f21)) {
        goto block_15;
    }
    var_f21 = sp90;
    sp0 = sp20;
    sp4 = sp24;
    sp8 = sp28;
    sp10 = sp30;
    sp14 = sp34;
    sp18 = sp38;
block_15:
    var_17 = M2C_FIELD(var_17, void **, 0);
    if (var_17 != NULL) {
        goto loop_2;
    }
block_16:
    if (var_f21 < 3.4028235e38f) {
        goto block_18;
    }
    return 0;
block_18:
    M2C_FIELD(arg2, f32 *, 0) = sp0;
    M2C_FIELD(arg2, f32 *, 8) = sp8;
    M2C_FIELD(arg2, f32 *, 4) = sp4;
    M2C_FIELD(arg3, f32 *, 0) = sp10;
    M2C_FIELD(arg3, f32 *, 8) = sp18;
    M2C_FIELD(arg3, f32 *, 4) = sp14;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D1B44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 95/95 seeds, cover 0.95 */
/* ghidra */
struct code_003D1DC0 {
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
extern "C" u32 D_00686500__003D1DC0 __asm__("D_00686500");
extern "C" u32 D_00686508__003D1DC0 __asm__("D_00686508");
extern "C" u32 D_00686504__003D1DC0 __asm__("D_00686504");
extern "C" u32 D_00660F50__003D1DC0 __asm__("D_00660F50");
extern "C" void func_0030AD58__003D1DC0(void *) __asm__("func_0030AD58");
extern "C" s32 * func_0031B94C__003D1DC0(void *, void *) __asm__("func_0031B94C");
extern "C" s32 func_003DBA28__003D1DC0(s32, s32, s32, s32, s32, s32, s32) __asm__("func_003DBA28");
extern "C" void func_00405E2C__003D1DC0(void *, void *, f32) __asm__("func_00405E2C");
extern "C" s32 func_00438104__003D1DC0(s32, s32, void *, void *, s32, s32) __asm__("func_00438104");

extern "C" s32 func_003D1DC0(void *param_1,void *param_2,void *param_3,void *param_4,void *param_5) {
  u32 uVar1;
  int iVar2;
  s32 *plVar3;
  s32 lVar4;
  void *pvVar5;
  int *piVar6;
  s32 lVar7;
  float fVar8;
  u8 _frame[0x110] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_110 = *(float *)(_frame + 0x0);
  float &fStack_10c = *(float *)(_frame + 0x4);
  float &fStack_108 = *(float *)(_frame + 0x8);
  float &fStack_100 = *(float *)(_frame + 0x10);
  float &fStack_fc = *(float *)(_frame + 0x14);
  float &fStack_f8 = *(float *)(_frame + 0x18);
  u32 &uStack_f0 = *(u32 *)(_frame + 0x20);
  u32 &uStack_ec = *(u32 *)(_frame + 0x24);
  u32 &uStack_e8 = *(u32 *)(_frame + 0x28);
  float &fStack_e0 = *(float *)(_frame + 0x30);
  float &fStack_dc = *(float *)(_frame + 0x34);
  float &fStack_d8 = *(float *)(_frame + 0x38);
  u32 &uStack_d0 = *(u32 *)(_frame + 0x40);
  u32 &uStack_cc = *(u32 *)(_frame + 0x44);
  u32 &uStack_c8 = *(u32 *)(_frame + 0x48);
  u32 &uStack_c0 = *(u32 *)(_frame + 0x50);
  u32 &uStack_bc = *(u32 *)(_frame + 0x54);
  u32 &uStack_b8 = *(u32 *)(_frame + 0x58);
  u32 &uStack_b4 = *(u32 *)(_frame + 0x5C);
  u32 &uStack_b0 = *(u32 *)(_frame + 0x60);
  u32 &uStack_ac = *(u32 *)(_frame + 0x64);
  u32 &uStack_a8 = *(u32 *)(_frame + 0x68);
  u32 &uStack_a4 = *(u32 *)(_frame + 0x6C);
  u32 &uStack_a0 = *(u32 *)(_frame + 0x70);
  u32 &uStack_9c = *(u32 *)(_frame + 0x74);
  u32 &uStack_98 = *(u32 *)(_frame + 0x78);
  u32 &uStack_94 = *(u32 *)(_frame + 0x7C);
  u32 &uStack_90 = *(u32 *)(_frame + 0x80);
  u32 &uStack_8c = *(u32 *)(_frame + 0x84);
  u32 &uStack_88 = *(u32 *)(_frame + 0x88);
  u32 &uStack_84 = *(u32 *)(_frame + 0x8C);
  
  uVar1 = D_00660F50__003D1DC0;
  lVar7 = (s32)(int)&fStack_110;
  piVar6 = (int *)0x0;
  fStack_110 = *(float *)param_2;
  fStack_10c = *(float *)((int)param_2 + 4);
  fStack_108 = *(float *)((int)param_2 + 8);
  fStack_100 = *(float *)((int)param_2 + 0xc);
  fStack_fc = *(float *)((int)param_2 + 0x10);
  fStack_f8 = *(float *)((int)param_2 + 0x14);
  uStack_f0 = D_00686500__003D1DC0;
  uStack_ec = D_00686504__003D1DC0;
  uStack_e8 = D_00686508__003D1DC0;
  if (param_1 == (void *)0x0) {
LAB_003d1fd8:
    if (piVar6 == (int *)0x0) {
      *(u32 *)((int)param_2 + 0x34) = 0;
      lVar7 = 0;
    }
    else {
      *(u32 *)((int)param_2 + 0x30) = 0;
      *(u32 *)((int)param_2 + 0x24) = uStack_f0;
      *(u32 *)((int)param_2 + 0x34) = 1;
      *(u32 *)((int)param_2 + 0x28) = uStack_ec;
      *(u32 *)((int)param_2 + 0x2c) = uStack_e8;
      *(float *)((int)param_2 + 0x18) = fStack_100;
      *(float *)((int)param_2 + 0x1c) = fStack_fc;
      *(float *)((int)param_2 + 0x20) = fStack_f8;
      fVar8 = sqrtf((fStack_f8 - fStack_108) * (fStack_f8 - fStack_108) +
                   (fStack_fc - fStack_10c) * (fStack_fc - fStack_10c) +
                   (fStack_100 - fStack_110) * (fStack_100 - fStack_110));
      if (param_3 != (void *)0x0) {
        *(float *)param_3 = fVar8;
      }
      if (param_5 != (void *)0x0) {
        *(float *)((int)param_5 + 0x1c) = fVar8;
        *(u32 *)param_5 = 0;
        *(u32 *)((int)param_5 + 0x20) = 0;
        iVar2 = piVar6[4];
        *(float *)((int)param_5 + 0x10) = fStack_100;
        *(u32 *)((int)param_5 + 0x24) = (u32)(iVar2 != 0);
        *(float *)((int)param_5 + 0x14) = fStack_fc;
        *(float *)((int)param_5 + 0x18) = fStack_f8;
        *(u32 *)((int)param_5 + 4) = uStack_f0;
        *(u32 *)((int)param_5 + 8) = uStack_ec;
        *(u32 *)((int)param_5 + 0xc) = uStack_e8;
        if (piVar6[4] == 0) {
          *(u32 *)((int)param_5 + 0x24) = 0;
          *(int *)((int)param_5 + 0x28) = piVar6[1];
        }
        else {
          *(u32 *)((int)param_5 + 0x24) = 1;
          *(int *)((int)param_5 + 0x28) = piVar6[1];
          *(int *)((int)param_5 + 0x2c) = piVar6[2];
          iVar2 = piVar6[2];
          if (iVar2 == 0) {
            iVar2 = piVar6[1];
          }
          *(int *)((int)param_2 + 0x30) = iVar2;
        }
      }
      lVar7 = 1;
    }
    return lVar7;
  }
  iVar2 = *(int *)((int)param_1 + 0x10);
  do {
    if (iVar2 == 0) {
      if ((*(u32 *)((int)param_1 + 0xc) & 0x40000) == 0) {
        lVar4 = func_003DBA28__003D1DC0((s32)*(int *)((int)param_1 + 4),lVar7,(s32)(int)&fStack_100,
                              (s32)(int)&fStack_e0,(s32)(int)&uStack_d0,0,0);
      }
      else {
        lVar4 = func_003DBA28__003D1DC0((s32)*(int *)((int)param_1 + 4),lVar7,(s32)(int)&fStack_100,
                              (s32)(int)&fStack_e0,(s32)(int)&uStack_d0,0,1);
      }
LAB_003d1f94:
      if (lVar4 != 0) {
        uStack_f0 = uStack_d0;
        uStack_ec = uStack_cc;
        uStack_e8 = uStack_c8;
        fStack_100 = fStack_e0;
        fStack_fc = fStack_dc;
        fStack_f8 = fStack_d8;
        piVar6 = param_1;
      }
    }
    else {
      if (*(int *)((int)param_1 + 0x14) == 0) {
        if (*(void **)((int)param_1 + 8) == (void *)0x0) {
          pvVar5 = *(void **)((int)param_1 + 4);
          if ((*(u32 *)((int)pvVar5 + 8) & 0x10000000) == 0) {
            plVar3 = *(s32 **)((int)pvVar5 + 0x30);
          }
          else {
            func_0030AD58__003D1DC0(pvVar5);
            plVar3 = *(s32 **)((int)pvVar5 + 0x30);
          }
          pvVar5 = *(void **)((int)param_1 + 4);
        }
        else {
          plVar3 = func_0031B94C__003D1DC0(*(void **)((int)param_1 + 8),*(void **)((int)param_1 + 4));
          pvVar5 = *(void **)((int)param_1 + 4);
        }
LAB_003d1f28:
        lVar4 = func_00438104__003D1DC0(lVar7,(s32)(int)&fStack_100,pvVar5,plVar3,(s32)(int)&fStack_e0,
                              (s32)(int)&uStack_d0);
        goto LAB_003d1f94;
      }
      if (param_4 != (void *)0x0) {
        uStack_c0 = uVar1;
        uStack_bc = 0;
        uStack_b8 = 0;
        uStack_b4 = 0;
        uStack_b0 = 0;
        uStack_ac = uVar1;
        uStack_a8 = 0;
        uStack_a4 = 0;
        uStack_a0 = 0;
        uStack_9c = 0;
        uStack_98 = uVar1;
        uStack_94 = 0;
        uStack_90 = 0;
        uStack_8c = 0;
        uStack_88 = 0;
        uStack_84 = uVar1;
        func_00405E2C__003D1DC0(*(void **)((int)param_1 + 0x14),&uStack_c0,*(float *)param_4);
        pvVar5 = *(void **)((int)param_1 + 4);
        plVar3 = (s32 *)&uStack_c0;
        goto LAB_003d1f28;
      }
    }
    param_1 = *(void **)param_1;
    if (param_1 == (void *)0x0) goto LAB_003d1fd8;
    iVar2 = *(int *)((int)param_1 + 0x10);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D1DC0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.87 */
extern "C" M2C_UNK func_0030AD58__003D2144(void *) __asm__("func_0030AD58");
extern "C" s32 func_0031B94C__003D2144(s32, void *) __asm__("func_0031B94C");
extern "C" s32 func_003DC470__003D2144(void *, s32, s32) __asm__("func_003DC470");
extern "C" s32 func_00438104__003D2144(s32, s32, void *, s32, void *, M2C_UNK *) __asm__("func_00438104");

extern "C" s32 func_003D2144(M2C_UNK *arg0, s32 arg1, M2C_UNK **arg2) {
    s64 sp[2];
    M2C_UNK sp10[4];
    M2C_UNK *temp_4;
    M2C_UNK *var_17;
    s32 temp_2;
    s32 var_2;
    s32 var_7;
    void *temp_16;

    var_17 = arg0;
    *arg2 = NULL;
    if (*var_17 == NULL) {
        goto block_21;
    }
loop_2:
    temp_4 = *var_17;
    if (M2C_FIELD(temp_4, s32 *, 0x10) != 0) {
        goto block_4;
    }
    goto block_13;
block_4:
    temp_2 = M2C_FIELD(temp_4, s32 *, 8);
    if (temp_2 != 0) {
        goto block_7;
    }
    temp_16 = M2C_FIELD(temp_4, void **, 4);
    goto block_9;
block_7:
    var_7 = func_0031B94C__003D2144(temp_2, M2C_FIELD(temp_4, void **, 4));
    goto block_12;
block_9:
    if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x10000000)) {
        goto block_11;
    }
    func_0030AD58__003D2144(temp_16);
block_11:
    var_7 = M2C_FIELD(temp_16, s32 *, 0x30);
block_12:
    var_2 = func_00438104__003D2144(arg1, arg1 + 0xC, M2C_FIELD(*var_17, void **, 4), var_7, sp, sp10);
    goto block_14;
block_13:
    var_2 = func_003DC470__003D2144(M2C_FIELD(temp_4, void **, 4), arg1, arg1 + 0xC);
block_14:
    if (var_2 != 0) {
        goto block_16;
    }
    var_17 = *var_17;
    goto block_20;
block_16:
    if (arg2 == NULL) {
        goto block_19;
    }
    *arg2 = var_17;
block_19:
    return 1;
block_20:
    if (M2C_FIELD(var_17, M2C_UNK **, 0) != NULL) {
        goto loop_2;
    }
block_21:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D2144);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* m2c --context */
extern "C" s32 * func_0031B94C__003D2240(void *, void *) __asm__("func_0031B94C");
extern "C" s32 func_00438104__003D2240(s32, s32, void *, void *, s32, s32) __asm__("func_00438104");
extern "C" M2C_UNK func_0030AD58__003D2240(void *) __asm__("func_0030AD58");
extern "C" s32 func_003DC470__003D2240(void *, s32, s32) __asm__("func_003DC470");

extern "C" s32 func_003D2240(void *arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    M2C_UNK sp10[4];
    s32 *var_2_2;
    s32 var_2;
    s32 var_2_3;
    void *temp_16;
    void *temp_4;
    void *var_17;

    var_17 = arg0;
    if (var_17 == NULL) {
        goto block_16;
    }
loop_2:
    if (M2C_FIELD(var_17, s32 *, 0x10) != 0) {
        goto block_4;
    }
    goto block_13;
block_4:
    temp_4 = M2C_FIELD(var_17, void **, 8);
    if (temp_4 != NULL) {
        goto block_7;
    }
    temp_16 = M2C_FIELD(var_17, void **, 4);
    goto block_9;
block_7:
    var_2_2 = func_0031B94C__003D2240(temp_4, M2C_FIELD(var_17, void **, 4));
    goto block_12;
block_9:
    if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x10000000)) {
        goto block_11;
    }
    func_0030AD58__003D2240(temp_16);
block_11:
    var_2_2 = M2C_FIELD(temp_16, s32 **, 0x30);
block_12:
    var_2_3 = func_00438104__003D2240(arg1, arg1 + 0xC, M2C_FIELD(var_17, void **, 4), var_2_2, (s32) sp, (s32) sp10);
    goto block_14;
block_13:
    var_2_3 = func_003DC470__003D2240(M2C_FIELD(var_17, void **, 4), arg1, arg1 + 0xC);
block_14:
    var_2 = 1;
    if (var_2_3 != 0) {
        goto block_17;
    }
    var_17 = M2C_FIELD(var_17, void **, 0);
    if (var_17 != NULL) {
        goto loop_2;
    }
block_16:
    var_2 = 0;
block_17:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D2240);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 540/540 seeds, cover 0.95; arm 24/24 states, cover 0.10 (drafted by LLM) */
extern "C" void func_0030AD58__003D2310(void *) __asm__("func_0030AD58");
extern "C" u8 *func_0031B94C__003D2310(void *, void *) __asm__("func_0031B94C");
extern "C" s32 func_003DFC78__003D2310(void *, void *, void *) __asm__("func_003DFC78");
extern "C" void func_00405E2C__003D2310(void *, void *, f32) __asm__("func_00405E2C");
extern "C" u8 *func_00437E54__003D2310(void *, void *, void *) __asm__("func_00437E54");
extern "C" u8 D_005E3C80__003D2310[] __asm__("D_005E3C80");
extern "C" u8 D_00660F54__003D2310[] __asm__("D_00660F54");

extern "C" u8 *func_003D2310(u8 *node, u8 *arg1, f32 arg2) {
    u32 hit_buf[15];
    f32 mat_buf[16];
    u8 *hit = (u8 *)hit_buf;
    u8 *mat = (u8 *)mat_buf;
    u8 *result = 0;

    if (node == 0) {
        return result;
    }

    f32 one = *(f32 *)D_00660F54__003D2310;

    while (node != 0) {
        *(u32 *)(hit + 0x38) = 0;
        *(u32 *)(hit + 0x34) = 0;

        if (*(s32 *)(node + 0x10) != 0) {
            mat_buf[0] = one;
            mat_buf[1] = 0.0f;
            mat_buf[2] = 0.0f;
            mat_buf[3] = 0.0f;
            mat_buf[4] = 0.0f;
            mat_buf[5] = one;
            mat_buf[6] = 0.0f;
            mat_buf[7] = 0.0f;
            mat_buf[8] = 0.0f;
            mat_buf[9] = 0.0f;
            mat_buf[10] = one;
            mat_buf[11] = 0.0f;
            mat_buf[12] = 0.0f;
            mat_buf[13] = 0.0f;
            mat_buf[14] = 0.0f;
            mat_buf[15] = one;

            u8 *p14 = *(u8 **)(node + 0x14);
            if (p14 != 0) {
                func_00405E2C__003D2310(p14, mat, arg2);
            } else {
                u8 *p8 = *(u8 **)(node + 0x8);
                u8 *src_mat;
                if (p8 != 0) {
                    src_mat = func_0031B94C__003D2310(p8, *(u8 **)(node + 0x4));
                } else {
                    u8 *obj = *(u8 **)(node + 0x4);
                    if ((*(u32 *)(obj + 0x8) & 0x10000000U) != 0) {
                        func_0030AD58__003D2310(obj);
                    }
                    src_mat = *(u8 **)(obj + 0x30);
                }

                f32 *src_f = (f32 *)src_mat;
                s32 i;
                for (i = 0; i < 16; i++) {
                    mat_buf[i] = src_f[i];
                }
            }

            u8 *sublist = func_00437E54__003D2310(arg1, *(u8 **)(node + 0x4), mat);
            u8 *cur = sublist;
            while (cur != 0) {
                *(u8 **)(cur + 0x38) = node;
                cur = *(u8 **)(cur + 0x34);
            }

            u8 **tail = &result;
            while (*tail != 0) {
                tail = (u8 **)(*tail + 0x34);
            }
            *tail = sublist;
        } else {
            if (func_003DFC78__003D2310(*(u8 **)(node + 0x4), arg1, hit) != 0) {
                u8 *pool = D_005E3C80__003D2310;
                u8 *slot = *(u8 **)(pool + 0x4);
                if (slot != 0) {
                    *(u8 **)(pool + 0x4) = *(u8 **)slot;
                } else if (*(s32 *)(pool + 0x18) != 0 || *(s32 *)(pool + 0x14) <= 0) {
                    u8 *alloc_obj = *(u8 **)(pool + 0x1C);
                    u8 *vt = *(u8 **)(alloc_obj + 0x4);
                    u32 alloc_size = *(u32 *)(pool + 0x8) * *(u32 *)(pool + 0x10) + *(u32 *)(pool + 0xC) + 4;
                    u8 *chunk = ((u8 *(*)(void *, u32))*(u32 *)(vt + 0xC))(alloc_obj + *(s16 *)(vt + 0x8), alloc_size);

                    *(u8 **)chunk = *(u8 **)(pool + 0x0);
                    *(u8 **)(pool + 0x0) = chunk;

                    u32 align = *(u32 *)(pool + 0xC);
                    s32 count = *(s32 *)(pool + 0x10);
                    u32 stride = *(u32 *)(pool + 0x8);
                    u8 *old_free = *(u8 **)(pool + 0x4);
                    u8 *first = (u8 *)(((u32)(chunk + 4) & (0U - align)) + align);
                    u8 *p = first;
                    s32 rem = count - 1;
                    if (rem > 0) {
                        do {
                            u8 *next = p + stride;
                            *(u8 **)p = next;
                            p = next;
                            rem--;
                        } while (rem != 0);
                    }
                    *(u8 **)p = old_free;
                    *(u8 **)(pool + 0x4) = first;
                    *(s32 *)(pool + 0x14) = *(s32 *)(pool + 0x14) + 1;

                    slot = *(u8 **)(pool + 0x4);
                    *(u8 **)(pool + 0x4) = *(u8 **)slot;
                } else {
                    slot = 0;
                }

                f32 *dst_f = (f32 *)slot;
                f32 *src_f = (f32 *)hit;
                s32 j;
                for (j = 0; j < 13; j++) {
                    dst_f[j] = src_f[j];
                }
                *(u8 **)(slot + 0x34) = result;
                *(u8 **)(slot + 0x38) = node;
                result = slot;
            }
        }

        node = *(u8 **)(node + 0x0);
    }

    return result;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D2310);
#endif

struct N_003D26D0 { N_003D26D0 *next; };
struct V_003D26D0 { virtual s32 f(N_003D26D0 *); };
struct FL_003D26D0 { s32 a; N_003D26D0 *fr; };
extern "C" FL_003D26D0 D_005E3CA8__003D26D0 __asm__("D_005E3CA8");
extern "C" void func_003D26D0(N_003D26D0 **p, V_003D26D0 *pred) {
    while (*p != 0) { if (pred->f(*p) != 0) { p = &(*p)->next; } else { N_003D26D0 *t = *p; *p = t->next; t->next = D_005E3CA8__003D26D0.fr; D_005E3CA8__003D26D0.fr = t; } }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.78 */
/* ghidra */
struct code__003D275C {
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
extern "C" u8 D_00661078__003D275C[] __asm__("D_00661078");
extern "C" int D_005E2710__003D275C __asm__("D_005E2710");
extern "C" int D_005E20C0__003D275C __asm__("D_005E20C0");
extern "C" s32 func_00108BBC__003D275C(void *, void *) __asm__("func_00108BBC");
extern "C" void func_003B239C__003D275C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__003D275C(void *, s32, s32) __asm__("func_003B2608");

extern "C" void func_003D275C(int param_1) {
  bool bVar1;
  s32 lVar2;
  s32 uVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  iVar4 = **(int **)(D_005E2710__003D275C + 0x1c8);
  lVar2 = (**(code__003D275C **)(iVar4 + 0x20c))
                    ((int)*(int **)(D_005E2710__003D275C + 0x1c8) + (int)*(short *)(iVar4 + 0x208));
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  else {
    iVar4 = **(int **)(D_005E2710__003D275C + 0x1c8);
    uVar3 = (**(code__003D275C **)(iVar4 + 0x214))
                      ((int)*(int **)(D_005E2710__003D275C + 0x1c8) + (int)*(short *)(iVar4 + 0x210));
    func_003B239C__003D275C(auStack_40);
    func_003B2608__003D275C(auStack_40,(int)D_00661078__003D275C,0x2f);
    lVar2 = func_00108BBC__003D275C(uVar3,auStack_40);
  }
  if (lVar2 == 0) {
    uVar5 = *(u32 *)(param_1 + 0x13c);
  }
  else {
    if (*(char *)((int)lVar2 + 0x584) != '\0') {
      iVar4 = param_1 + 0x164;
      *(u32 *)(param_1 + 0x1b4) = *(u32 *)(param_1 + 0x164);
      *(u32 *)(param_1 + 0x1b8) = *(u32 *)(param_1 + 0x168);
      *(u32 *)(param_1 + 0x1bc) = *(u32 *)(param_1 + 0x16c);
      *(u32 *)(param_1 + 0x1c0) = *(u32 *)(param_1 + 0x170);
      *(u32 *)(param_1 + 0x1c4) = *(u32 *)(param_1 + 0x174);
      *(u32 *)(param_1 + 0x1c8) = *(u32 *)(param_1 + 0x178);
      *(u32 *)(param_1 + 0x1cc) = *(u32 *)(param_1 + 0x17c);
      uVar5 = *(u32 *)(param_1 + 0x180);
      uVar6 = *(u32 *)(param_1 + 0x184);
      goto LAB_003d28bc;
    }
    uVar5 = *(u32 *)(param_1 + 0x13c);
  }
  iVar4 = param_1 + 0x13c;
  *(u32 *)(param_1 + 0x1b4) = uVar5;
  *(u32 *)(param_1 + 0x1b8) = *(u32 *)(param_1 + 0x140);
  *(u32 *)(param_1 + 0x1bc) = *(u32 *)(param_1 + 0x144);
  *(u32 *)(param_1 + 0x1c0) = *(u32 *)(param_1 + 0x148);
  *(u32 *)(param_1 + 0x1c4) = *(u32 *)(param_1 + 0x14c);
  *(u32 *)(param_1 + 0x1c8) = *(u32 *)(param_1 + 0x150);
  *(u32 *)(param_1 + 0x1cc) = *(u32 *)(param_1 + 0x154);
  uVar5 = *(u32 *)(param_1 + 0x158);
  uVar6 = *(u32 *)(param_1 + 0x15c);
LAB_003d28bc:
  *(u32 *)(param_1 + 0x1d0) = uVar5;
  *(u32 *)(param_1 + 0x1d4) = uVar6;
  *(u32 *)(param_1 + 0x1d8) = *(u32 *)(iVar4 + 0x24);
  iVar4 = *(int *)(D_005E20C0__003D275C + 0x50);
  bVar1 = false;
  if ((*(char *)(iVar4 + 0x4ff9) != '\0') || (*(char *)(iVar4 + 0x4ff8) != '\0')) {
    bVar1 = true;
  }
  if (bVar1) {
    if (*(char *)(iVar4 + 0x4ff8) == '\0') {
      if (*(int *)(iVar4 + 0x4edc) == 1) {
        *(u32 *)(param_1 + 0x1c0) = 0;
        return;
      }
      uVar5 = *(u32 *)(param_1 + 0x18c);
    }
    else {
      uVar5 = *(u32 *)(param_1 + 0x18c);
    }
    *(u32 *)(param_1 + 0x1b4) = uVar5;
    *(u32 *)(param_1 + 0x1b8) = *(u32 *)(param_1 + 400);
    *(u32 *)(param_1 + 0x1bc) = *(u32 *)(param_1 + 0x194);
    *(u32 *)(param_1 + 0x1c0) = *(u32 *)(param_1 + 0x198);
    *(u32 *)(param_1 + 0x1c4) = *(u32 *)(param_1 + 0x19c);
    *(u32 *)(param_1 + 0x1c8) = *(u32 *)(param_1 + 0x1a0);
    *(u32 *)(param_1 + 0x1cc) = *(u32 *)(param_1 + 0x1a4);
    *(u32 *)(param_1 + 0x1d0) = *(u32 *)(param_1 + 0x1a8);
    *(u32 *)(param_1 + 0x1d4) = *(u32 *)(param_1 + 0x1ac);
    *(u32 *)(param_1 + 0x1d8) = *(u32 *)(param_1 + 0x1b0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D275C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003D0B8C", D_00660F54);

INCLUDE_RODATA("asm/nonmatchings/cod/003D0B8C", D_00661078);

#ifdef NON_MATCHING
/* equivalent: eq 369/369 seeds, cover 1.00; arm 24/24 states, cover 0.14 */
/* ghidra */
struct code_003D2988 {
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
extern "C" int D_00608940__003D2988 __asm__("D_00608940");
extern "C" int D_005E2710__003D2988 __asm__("D_005E2710");
extern "C" int D_005E20C0__003D2988 __asm__("D_005E20C0");
extern "C" float D_00661084__003D2988 __asm__("D_00661084");
extern "C" float D_0066108C__003D2988 __asm__("D_0066108C");
extern "C" float D_00661088__003D2988 __asm__("D_00661088");
extern "C" s32 func_003D275C__003D2988(s32) __asm__("func_003D275C");
extern "C" s32 func_004326D8__003D2988(s32, s32) __asm__("func_004326D8");
extern "C" s32 func_005044A4__003D2988() __asm__("func_005044A4");
extern "C" s32 func_0050CA58__003D2988() __asm__("func_0050CA58");
extern "C" s32 func_0050CA60__003D2988() __asm__("func_0050CA60");
extern "C" void func_00513464__003D2988(s32) __asm__("func_00513464");
extern "C" void func_005136D4__003D2988(void *) __asm__("func_005136D4");
extern "C" void func_00513754__003D2988(void *, s32) __asm__("func_00513754");
extern "C" void func_00513764__003D2988(void *, s32, s32) __asm__("func_00513764");
extern "C" void func_00513770__003D2988(void *, f32, f32, f32, f32) __asm__("func_00513770");
extern "C" void func_00513794__003D2988(void *, s32) __asm__("func_00513794");
extern "C" void func_005137FC__003D2988(void *, f32, f32, f32, f32) __asm__("func_005137FC");
extern "C" void func_00513874__003D2988(void *, f32, f32, f32) __asm__("func_00513874");
extern "C" void func_00513944__003D2988(void *, f32, f32, f32, f32) __asm__("func_00513944");
extern "C" void func_0051A4D0__003D2988(s32) __asm__("func_0051A4D0");
extern "C" void func_0051A570__003D2988(s32) __asm__("func_0051A570");
extern "C" void func_0051A580__003D2988(s32) __asm__("func_0051A580");
extern "C" s32 func_0051C73C__003D2988(s32) __asm__("func_0051C73C");
extern "C" void func_0051C7E0__003D2988() __asm__("func_0051C7E0");

extern "C" void func_003D2988(void *param_1) {
  bool bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  s32 lVar5;
  s32 lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  u8 auStack_a0 [112];
  
  lVar5 = func_004326D8__003D2988((s32)D_00608940__003D2988,0x56);
  if (((lVar5 == 0) && (*(int *)(D_005E2710__003D2988 + 0x1c8) != 0)) &&
     (func_003D275C__003D2988((s32)(int)param_1), fVar3 = D_0066108C__003D2988, fVar2 = D_00661084__003D2988,
     *(float *)((int)param_1 + 0x1c0) != 0.0f)) {
    if (*(int *)((int)param_1 + 0x230) != 0) {
      bVar1 = false;
      if ((*(char *)(*(int *)(D_005E20C0__003D2988 + 0x50) + 0x4ff9) != '\0') ||
         (*(char *)(*(int *)(D_005E20C0__003D2988 + 0x50) + 0x4ff8) != '\0')) {
        bVar1 = true;
      }
      if (!bVar1) {
        return;
      }
    }
    fVar14 = *(float *)((int)param_1 + 0x1d0);
    fVar8 = *(float *)((int)param_1 + 0x1b4);
    fVar12 = *(float *)((int)param_1 + 0x1d4);
    fVar13 = *(float *)((int)param_1 + 0x1c8);
    fVar9 = *(float *)((int)param_1 + 0x1b8);
    fVar7 = *(float *)((int)param_1 + 0x1cc);
    fVar10 = *(float *)((int)param_1 + 0x1bc);
    fVar17 = *(float *)((int)param_1 + 0x1c4);
    fVar11 = *(float *)((int)param_1 + 0x1c0);
    fVar16 = D_00661088__003D2988;
    lVar5 = func_0050CA58__003D2988();
    iVar4 = (int)lVar5;
    lVar5 = func_0050CA60__003D2988();
    fVar15 = (float)iVar4;
    func_0051C73C__003D2988(0);
    func_0051A4D0__003D2988(0);
    func_0051A580__003D2988(0);
    func_0051A570__003D2988(0);
    func_005136D4__003D2988(auStack_a0);
    func_005137FC__003D2988(auStack_a0,fVar14,fVar12,fVar15 + fVar14,(float)(int)lVar5 + fVar12);
    func_00513944__003D2988(auStack_a0,fVar15 * fVar2,(float)(int)lVar5 * fVar2,fVar13,fVar7);
    lVar5 = func_0050CA58__003D2988();
    lVar6 = func_0050CA60__003D2988();
    func_00513874__003D2988(auStack_a0,(float)(int)lVar5 * fVar2,(float)(int)lVar6 * fVar2,fVar17);
    lVar5 = func_005044A4__003D2988();
    func_00513754__003D2988(auStack_a0,lVar5);
    func_00513770__003D2988(auStack_a0,0.0f,0.0f,fVar16,fVar16);
    func_00513794__003D2988(auStack_a0,
                  (s32)((int)(fVar8 * fVar3 + fVar16) >> 1 |
                         ((int)(fVar9 * fVar3 + fVar16) >> 1) << 8 |
                         ((int)(fVar10 * fVar3 + fVar16) >> 1) << 0x10 |
                        ((int)(fVar11 * fVar3 + fVar16) >> 1) << 0x18));
    lVar5 = (s32)*(int *)((int)param_1 + 0x1d8);
    if ((s32)*(int *)((int)param_1 + 0x1d8) == 2) {
      lVar5 = 5;
    }
    if (lVar5 == 3) {
      lVar5 = 6;
    }
    if (lVar5 == 4) {
      lVar5 = 7;
    }
    lVar6 = (s32)(int)(fVar11 * fVar3);
    if (0x3f < lVar6) {
      lVar6 = 0x3f;
    }
    func_00513764__003D2988(auStack_a0,lVar5,lVar6);
    func_00513464__003D2988((s32)(int)auStack_a0);
    func_0051C7E0__003D2988();
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D2988);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 410/410 seeds, cover 0.76; arm 24/24 states, cover 0.19 (drafted by LLM) */
extern "C" void *D_005E20F0__003D2C88 __asm__("D_005E20F0");
extern "C" void *D_005E1C0C__003D2C88 __asm__("D_005E1C0C");
extern "C" void *D_005E20C8__003D2C88 __asm__("D_005E20C8");
extern "C" u8 *D_005E5440__003D2C88 __asm__("D_005E5440");
extern "C" void *D_00608314__003D2C88 __asm__("D_00608314");
extern "C" s32 D_005E3CF8__003D2C88 __asm__("D_005E3CF8");
extern "C" void *D_005E2710__003D2C88 __asm__("D_005E2710");
extern "C" u8 D_00686510__003D2C88[] __asm__("D_00686510");
extern "C" s32 D_005E3CF4__003D2C88 __asm__("D_005E3CF4");
extern "C" void *D_00608940__003D2C88 __asm__("D_00608940");
extern "C" u8 D_005E20A8__003D2C88[] __asm__("D_005E20A8");

extern "C" void func_00352CF0__003D2C88(void *) __asm__("func_00352CF0");
extern "C" void func_00356AD8__003D2C88(void *, s32) __asm__("func_00356AD8");
extern "C" s32 func_003AA328__003D2C88(void *) __asm__("func_003AA328");
extern "C" void func_003AD110__003D2C88(void *, void *, s32) __asm__("func_003AD110");
extern "C" void func_003AEF74__003D2C88(void *, s32) __asm__("func_003AEF74");
extern "C" void func_003C6708__003D2C88(void) __asm__("func_003C6708");
extern "C" void *func_003C7EA0__003D2C88(s32) __asm__("func_003C7EA0");
extern "C" void func_003D2988__003D2C88(void *) __asm__("func_003D2988");
extern "C" u8 *func_003E7534__003D2C88(void *, s32) __asm__("func_003E7534");
extern "C" void func_003F4F40__003D2C88(void *, s32) __asm__("func_003F4F40");
extern "C" void func_003F5E04__003D2C88(void *, s32, void *) __asm__("func_003F5E04");
extern "C" void func_003F6620__003D2C88(void *, f32, f32, f32, f32) __asm__("func_003F6620");
extern "C" void func_003FD448__003D2C88(void *) __asm__("func_003FD448");
extern "C" void func_003FD470__003D2C88(void *, s32) __asm__("func_003FD470");
extern "C" void *func_003FE5DC__003D2C88(void *) __asm__("func_003FE5DC");
extern "C" void func_003FE784__003D2C88(void *) __asm__("func_003FE784");
extern "C" void func_003FE878__003D2C88(void *, s32) __asm__("func_003FE878");
extern "C" s32 func_003FE880__003D2C88(void *) __asm__("func_003FE880");
extern "C" s32 func_004326D8__003D2C88(void *, s32) __asm__("func_004326D8");
extern "C" f32 func_00443938__003D2C88(void) __asm__("func_00443938");
extern "C" void func_00492E38__003D2C88(void *) __asm__("func_00492E38");
extern "C" void func_004A7E44__003D2C88(void) __asm__("func_004A7E44");
extern "C" s32 func_0050CA58__003D2C88(void) __asm__("func_0050CA58");
extern "C" s32 func_0050CA60__003D2C88(void) __asm__("func_0050CA60");
extern "C" void func_0051A47C__003D2C88(void *) __asm__("func_0051A47C");
extern "C" void func_0051A4D0__003D2C88(s32) __asm__("func_0051A4D0");
extern "C" void func_0051A4E0__003D2C88(f32, f32, f32, f32) __asm__("func_0051A4E0");
extern "C" void func_0051A560__003D2C88(s32) __asm__("func_0051A560");
extern "C" void func_0051A648__003D2C88(f32, f32, f32, f32) __asm__("func_0051A648");
extern "C" void func_0051A6CC__003D2C88(f32) __asm__("func_0051A6CC");
extern "C" void func_0051A6DC__003D2C88(f32 *, f32 *, f32 *) __asm__("func_0051A6DC");
extern "C" void func_0051BCE8__003D2C88(f32, f32, f32) __asm__("func_0051BCE8");
extern "C" void func_0051BD94__003D2C88(void *) __asm__("func_0051BD94");
extern "C" void func_0051C2AC__003D2C88(s32, void (*)(void *), s32) __asm__("func_0051C2AC");
extern "C" s32 func_0051C73C__003D2C88(s32) __asm__("func_0051C73C");
extern "C" void func_0051C7E0__003D2C88(void) __asm__("func_0051C7E0");

extern "C" void func_003D2C88(void *arg0)
{
    struct StackFrame {
        u8 local00[0x10];
        f32 local10[4];
        f32 local20;
        f32 local24;
        f32 local28;
        u8 local2C[4];
    } frame;

    u8 *p = (u8 *)arg0;
    u8 *base;
    u8 *sentinel;
    u8 *node;
    u8 *obj;
    u8 *vt;
    u8 *cam;
    u8 *dst;
    f32 w;
    f32 h;
    s32 i;

    func_0051A47C__003D2C88(D_005E20F0__003D2C88);
    func_0051A47C__003D2C88(D_005E1C0C__003D2C88);
    func_003FD448__003D2C88(&frame);

    if (*(void **)(p + 0x130) == 0) {
        *(void **)(p + 0x130) = func_003FE5DC__003D2C88(func_003C7EA0__003D2C88(0x108));
    }

    func_003FE784__003D2C88(*(void **)(p + 0x130));

    if (*(s32 *)(p + 0x220) == 0) {
        if (D_005E20C8__003D2C88 != 0) {
            func_00356AD8__003D2C88(D_005E20C8__003D2C88, 1);
        }
        func_003FD470__003D2C88(&frame, 2);
        return;
    }

    func_0051A4D0__003D2C88(0);
    func_0051A6CC__003D2C88(0.0f);
    func_004A7E44__003D2C88();
    func_0051C73C__003D2C88(0);
    func_0051A4D0__003D2C88(3);

    base = *(u8 **)(p + 0x60);
    frame.local10[0] = *(f32 *)(base + 0x140);
    frame.local10[1] = *(f32 *)(base + 0x144);
    frame.local10[2] = *(f32 *)(base + 0x148);
    frame.local10[3] = *(f32 *)(base + 0x14C);
    func_0051A4E0__003D2C88(frame.local10[0], frame.local10[1], frame.local10[2], 1.0f);
    func_0051C7E0__003D2C88();

    if (-100.0f < *(f32 *)(D_005E5440__003D2C88 + 0x0C)) {
        func_0051C73C__003D2C88(0);
        func_0051A4D0__003D2C88(0);
        func_0051A560__003D2C88(0xFFFFFF);
        func_0051C2AC__003D2C88(0, func_00492E38__003D2C88, 0);
        func_0051A6CC__003D2C88(func_00443938__003D2C88() * 0.03333333507f + 1.0f);
        func_003F4F40__003D2C88(D_005E5440__003D2C88, 0);
        func_0051A6DC__003D2C88(&frame.local20, &frame.local24, &frame.local28);
        func_0051BCE8__003D2C88(frame.local20, frame.local24, 12000.0f);
        func_0051A6CC__003D2C88(0.0f);
        func_0051BD94__003D2C88(*(u8 **)(D_005E5440__003D2C88 + 0x04) + 0x40);
        func_0051A648__003D2C88(9999.0f, 10000.0f, 0.0f, 0.0f);

        base = *(u8 **)(p + 0x60);
        sentinel = *(u8 **)(base + 0x1F0);
        node = *(u8 **)sentinel;

        while (node != sentinel) {
            obj = *(u8 **)(node + 0x08);
            vt = *(u8 **)obj;
            ((void (*)(void *, f32, f32))*(u32 *)(vt + 0x34C))(
                obj + *(s16 *)(vt + 0x348), 1.0f, 1.0f);
            node = *(u8 **)node;
        }

        func_0051C7E0__003D2C88();
    }

    i = 0;
    while (i < func_003FE880__003D2C88(*(void **)(p + 0x130))) {
        func_003FE878__003D2C88(*(void **)(p + 0x130), i);
        func_0051C73C__003D2C88(0);
        func_0051A4D0__003D2C88(0);
        func_0051A6CC__003D2C88(0.0f);
        func_0051A560__003D2C88(0xFFFFFF);

        cam = D_005E5440__003D2C88;
        w = (f32)func_0050CA58__003D2C88() * 0.5f;
        h = (f32)func_0050CA60__003D2C88() * 0.5f;
        func_003F6620__003D2C88(cam, w, h, 0.05000000075f, 1.0f);
        func_003F5E04__003D2C88(D_005E5440__003D2C88, 0, D_00686510__003D2C88);

        if ((D_005E3CF8__003D2C88 != 0 &&
             *(s32 *)(p + 0x238) == 0 &&
             *(s32 *)(p + 0x23C) == 0) ||
            func_003AA328__003D2C88(D_005E2710__003D2C88) != 0) {
            obj = func_003E7534__003D2C88(D_00608314__003D2C88, i);
            vt = *(u8 **)obj;
            ((void (*)(void *, s32))*(u32 *)(vt + 0x54C))(
                obj + *(s16 *)(vt + 0x548), 0);

            func_003F5E04__003D2C88(D_005E5440__003D2C88, 0, D_00686510__003D2C88);
            dst = *(u8 **)(p + 0x60) + 0xE0;
            obj = func_003E7534__003D2C88(D_00608314__003D2C88, i);
            func_003AD110__003D2C88(dst, obj, i);
        }

        ++i;
        func_0051C7E0__003D2C88();
    }

    func_003AEF74__003D2C88(*(u8 **)(p + 0x60) + 0xE0, *(s32 *)(p + 0x6C));
    func_003C6708__003D2C88();
    func_003D2988__003D2C88(p);

    if (D_005E3CF4__003D2C88 == 0 &&
        *(s32 *)(p + 0x220) != 0 &&
        func_004326D8__003D2C88(D_00608940__003D2C88, 0x32) == 0) {
        func_00352CF0__003D2C88(D_005E20A8__003D2C88);
    }

    func_003FD470__003D2C88(&frame, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D2C88);
#endif

extern "C" M2C_UNK func_005176C8();
extern "C" s32 D_00609160;
extern "C" s32 D_006110CC;

extern "C" void func_003D30D0(void) {
    if (D_00609160 == 0) {
        func_005176C8();
        D_006110CC += 2;
    }
}

extern "C" void func_003D310C(void) {
}

extern "C" void func_003D3114(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
struct code_003D311C {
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
extern "C" u32 D_005D59B0__003D311C __asm__("D_005D59B0");
extern "C" void func_003D3114__003D311C(s32) __asm__("func_003D3114");

extern "C" void func_003D311C(s32 param_1,s32 param_2,s32 param_3) {
  s128 *src = (s128 *)&D_005D59B0__003D311C;
  volatile s128 *dst = (volatile s128 *)0x11000800;             /* VU0 micro memory: whole quadwords */
  int i;
  for (i = 0x2f; i != -1; i--) {
    *dst = *src;
    src++;
    dst++;
  }
  func_003D3114__003D311C((s32)dst);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D311C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003D3114__003D3188(s32) __asm__("func_003D3114");
extern "C" M2C_UNK func_005795B8__003D3188(s128 *, M2C_UNK) __asm__("func_005795B8");

extern "C" void func_003D3188(s32 arg0) {
    u8 _sm2f[0x90] __attribute__((aligned(16)));
    s128 &sp0 = *(s128 *)(_sm2f + 0x0);
    s64 (&sp)[2] = *(s64 (*)[2])(_sm2f + 0x0);
    s128 &sp10 = *(s128 *)(_sm2f + 0x10);
    s128 &sp20 = *(s128 *)(_sm2f + 0x20);
    s128 &sp30 = *(s128 *)(_sm2f + 0x30);
    s128 (&sp40)[4] = *(s128 (*)[4])(_sm2f + 0x40);
    s32 var_3;
    void *var_2;
    void *var_4;

    var_4 = arg0 + 4;
    var_3 = 3;
    var_2 = (void *)0x11004800;
    do {
        var_3 -= 1;
        M2C_FIELD(var_2, f32 *, 0) = (f32) M2C_FIELD(var_4, f32 *, 0);
        M2C_FIELD(var_2, f32 *, 4) = (f32) M2C_FIELD(var_4, f32 *, 4);
        M2C_FIELD(var_2, f32 *, 8) = (f32) M2C_FIELD(var_4, f32 *, 8);
        M2C_FIELD(var_2, f32 *, 0xC) = (f32) M2C_FIELD(var_4, f32 *, 0xC);
        var_4 += 0x10;
        var_2 += 0x10;
    } while (var_3 >= 0);
    func_005795B8__003D3188(sp40, 0x11004800);
    sp0 = sp40[0];
    sp10 = sp40[1];
    sp20 = sp40[2];
    sp30 = sp40[3];
    M2C_FIELD((void *)0x11004800, s128 *, 0) = sp0;
    M2C_FIELD((void *)0x11004800, s128 *, 0x10) = (s128) M2C_FIELD(sp, s128 *, 0x10);
    M2C_FIELD((void *)0x11004800, s128 *, 0x20) = (s128) M2C_FIELD(sp, s128 *, 0x20);
    M2C_FIELD((void *)0x11004800, s128 *, 0x30) = (s128) M2C_FIELD(sp, s128 *, 0x30);
    func_003D3114__003D3188(0x11004800);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3188);
#endif

extern "C" void func_003D3250(s128 *arg0) {
    s128 sp0;

    sp0 = *arg0;
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, &sp0);
    sm2_port_vu0_callms(0x800);
#else
    __asm__ volatile("lqc2 $vf1, %0\n\tvcallms 0x800" :  : "m"(sp0) : "memory");
#endif
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct Pl { f32 x, y, z, d; };
struct Sp { f32 x, y, z, r; };
struct Ob { char pad[0x44]; Pl pl; };
extern "C" s32 func_003D326C(Ob *o, Sp *s) {
    Pl *p = &o->pl;
    if (p->x * s->x + p->y * s->y + p->z * s->z + p->d < -s->r) {
        return 0;
    }
    s32 _o;
#ifdef SM2_PORT
    _o = sm2_port_vu0_cfc2(1);
#else
    __asm__ volatile("vnop\n\tvnop\n\tvnop\n\tvnop\n\tcfc2.ni %0, $vi1" : "=r"(_o) :  : "memory");
#endif
    s32 w = (s16)_o;
    return w != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D326C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003D32DC(...);
extern "C" u32 D_005E3D0C__003D32DC __asm__("D_005E3D0C");
extern "C" u32 D_005E3D10__003D32DC __asm__("D_005E3D10");
extern "C" u32 D_005E3D04__003D32DC __asm__("D_005E3D04");
extern "C" u32 D_005E44FC__003D32DC __asm__("D_005E44FC");
extern "C" s32 func_003C7EC8__003D32DC(s32) __asm__("func_003C7EC8");

extern "C" void func_003D32DC() {
  bool bVar1;
  int iVar2;
  int iVar3;
  
  D_005E3D0C__003D32DC = func_003C7EC8__003D32DC(0x4b00);
  iVar3 = 0x18e;
  do {
    iVar2 = 2;
    do {
      bVar1 = iVar2 != -1;
      iVar2 = iVar2 + -1;
    } while (bVar1);
    bVar1 = iVar3 != -1;
    iVar3 = iVar3 + -1;
  } while (bVar1);
  D_005E3D10__003D32DC = 0;
  D_005E3D04__003D32DC = 1;
  D_005E44FC__003D32DC = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D32DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.81 */
/* m2c --context */
extern "C" void func_003C7F0C__003D3364(s32) __asm__("func_003C7F0C");
extern "C" s32 D_005E3D0C__003D3364 __asm__("D_005E3D0C");
extern "C" s32 D_005E3D10__003D3364 __asm__("D_005E3D10");

extern "C" void func_003D3364() {
    if (D_005E3D0C__003D3364 != 0) {
        func_003C7F0C__003D3364(D_005E3D0C__003D3364);
    }
    D_005E3D0C__003D3364 = 0;
    D_005E3D10__003D3364 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3364);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_003D3824__003D33A4(void *) __asm__("func_003D3824");
extern "C" M2C_UNK func_0058BA2C__003D33A4(s32, M2C_UNK *, M2C_UNK, M2C_UNK *, s32) __asm__("func_0058BA2C");
extern "C" M2C_UNK D_005E3D18__003D33A4 __asm__("D_005E3D18");
extern "C" s32 D_005E44F8__003D33A4 __asm__("D_005E44F8");
extern "C" M2C_UNK D_005F2A40__003D33A4 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003D33A4 __asm__("D_0060A4E4");
extern "C" s32 D_00686BEC__003D33A4 __asm__("D_00686BEC");

extern "C" void func_003D33A4(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_8;

    func_003D3824__003D33A4(arg0);
    D_00686BEC__003D33A4 = 0x7E0;
    temp_8 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D33A4; sm2_s; }), s32 *, 0xC);
    if (temp_8 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D33A4; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003D33A4 = 1;
    }
    temp_4 = (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D33A4; sm2_s; }), s32 *, 4) + 0x7DF) & -M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D33A4; sm2_s; }), s32 *, 4);
    temp_3 = temp_8 + temp_4;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D33A4; sm2_s; }), s32 *, 0xC) = temp_3;
    temp_4_2 = temp_3 - temp_4;
    D_005E44F8__003D33A4 = temp_4_2;
    func_0058BA2C__003D33A4(temp_4_2, &D_005E3D18__003D33A4, 0x7E0, &D_005F2A40__003D33A4, temp_8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D33A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__003D3424(M2C_UNK *, s32, s32) __asm__("func_0058BA2C");
extern "C" M2C_UNK D_005E3D18__003D3424 __asm__("D_005E3D18");
extern "C" s32 D_005E44F8__003D3424 __asm__("D_005E44F8");
extern "C" M2C_UNK D_005F2A40__003D3424 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003D3424 __asm__("D_0060A4E4");
extern "C" s32 D_00686BEC__003D3424 __asm__("D_00686BEC");

extern "C" void func_003D3424() {
    s32 temp_5;

    func_0058BA2C__003D3424(&D_005E3D18__003D3424, D_005E44F8__003D3424, D_00686BEC__003D3424);
    temp_5 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D3424; sm2_s; }), s32 *, 0xC) - (((D_00686BEC__003D3424 + M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D3424; sm2_s; }), s32 *, 4)) - 1) & -M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D3424; sm2_s; }), s32 *, 4));
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D3424; sm2_s; }), s32 *, 0xC) = temp_5;
    if (temp_5 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D3424; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003D3424 = 0;
    }
    D_005E44F8__003D3424 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3424);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005E3D0C__003D34A4 __asm__("D_005E3D0C");
extern "C" s32 D_005E3D10__003D34A4 __asm__("D_005E3D10");

extern "C" void func_003D34A4(void *arg0) {
    s32 var_2;
    void *var_3;
    void *var_4;

    var_4 = arg0;
    var_2 = 3;
    var_3 = (D_005E3D10__003D34A4 * 0x30) + D_005E3D0C__003D34A4;
    do {
        var_2 -= 1;
        M2C_FIELD(var_3, f32 *, 0) = (f32) M2C_FIELD(var_4, f32 *, 0);
        M2C_FIELD(var_3, f32 *, 4) = (f32) M2C_FIELD(var_4, f32 *, 4);
        M2C_FIELD(var_3, f32 *, 8) = (f32) M2C_FIELD(var_4, f32 *, 8);
        var_4 += 0xC;
        var_3 += 0xC;
    } while (var_2 != -1);
    D_005E3D10__003D34A4 += 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D34A4);
#endif

extern "C" s32 D_005E3D10;

extern "C" void func_003D3510(void) {
    D_005E3D10 = 0;
}

extern "C" s32 D_005E44FC;

extern "C" void func_003D351C(void) {
    D_005E44FC = 0;
}

/* m2c --context */
extern "C" s32 func_0040E2D0__003D3528(void *, void *) __asm__("func_0040E2D0");
extern "C" M2C_UNK func_0058DCD8__003D3528(M2C_UNK *, s32, M2C_UNK, s32 (*)(void *, void *)) __asm__("func_0058DCD8");
extern "C" M2C_UNK D_005E3D18__003D3528 __asm__("D_005E3D18");
extern "C" s32 D_005E44FC__003D3528 __asm__("D_005E44FC");

extern "C" void func_003D3528() {
    func_0058DCD8__003D3528(&D_005E3D18__003D3528, D_005E44FC__003D3528, 0x90, func_0040E2D0__003D3528);
}

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* hand repair: byte offsets into the 0x90-byte records (the draft scaled them by sizeof(s32)) */
extern "C" s32 D_005E3D08__003D355C __asm__("D_005E3D08");
extern "C" u8 D_005E3D18__003D355C[] __asm__("D_005E3D18");
extern "C" s32 D_005E44FC__003D355C __asm__("D_005E44FC");

extern "C" void func_003D355C(void) {
    s32 i;
    for (i = 0; i < D_005E44FC__003D355C - 1; i++) {
        s32 *p = (s32 *)(D_005E3D18__003D355C + 0x80 + i * 0x90);
        if (*p < D_005E3D08__003D355C) {
            D_005E44FC__003D355C = i;
            return;
        }
        *p = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D355C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 455/455 seeds, cover 1.00; arm 24/24 states, cover 0.17 */
/* ghidra */
struct code_003D35B8 {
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
extern "C" int D_005E44FC__003D35B8 __asm__("D_005E44FC");
extern "C" u8 D_11004840__003D35B8 __asm__("D_11004840");
extern "C" u8 D_11004844__003D35B8 __asm__("D_11004844");
extern "C" u8 D_11004848__003D35B8 __asm__("D_11004848");
extern "C" u8 D_1100484C__003D35B8 __asm__("D_1100484C");
extern "C" u8 D_11004850__003D35B8 __asm__("D_11004850");
extern "C" u8 D_11004854__003D35B8 __asm__("D_11004854");
extern "C" u8 D_11004858__003D35B8 __asm__("D_11004858");
extern "C" u8 D_1100485C__003D35B8 __asm__("D_1100485C");
extern "C" u8 D_11004880__003D35B8 __asm__("D_11004880");
extern "C" u8 D_11004884__003D35B8 __asm__("D_11004884");
extern "C" u8 D_11004888__003D35B8 __asm__("D_11004888");
extern "C" u8 D_1100488C__003D35B8 __asm__("D_1100488C");
extern "C" s32 func_004120E8__003D35B8(s32, int, s32, s32) __asm__("func_004120E8");

extern "C" u8 D_005E3D48__003D35B8 __asm__("D_005E3D48");
extern "C" void func_003D35B8() {
  int iVar1;
  u32 *puVar2;
  int iVar3;
  int iVar4;
  u32 *puVar5;
  int iVar6;
  u8 _sm2f[0xD0] __attribute__((aligned(16)));
  u32 &uStack_d0 = *(u32 *)(_sm2f + 0x0);
  u32 &uStack_cc = *(u32 *)(_sm2f + 0x4);
  u32 &uStack_c8 = *(u32 *)(_sm2f + 0x8);
  u32 &uStack_c4 = *(u32 *)(_sm2f + 0xC);
  u32 &uStack_c0 = *(u32 *)(_sm2f + 0x10);
  u32 &uStack_bc = *(u32 *)(_sm2f + 0x14);
  u32 &uStack_b8 = *(u32 *)(_sm2f + 0x18);
  u32 &uStack_b4 = *(u32 *)(_sm2f + 0x1C);
  u32 &uStack_b0 = *(u32 *)(_sm2f + 0x20);
  u32 &uStack_ac = *(u32 *)(_sm2f + 0x24);
  u32 &uStack_a8 = *(u32 *)(_sm2f + 0x28);
  u32 &uStack_a4 = *(u32 *)(_sm2f + 0x2C);
  u32 &uStack_a0 = *(u32 *)(_sm2f + 0x30);
  u32 &uStack_9c = *(u32 *)(_sm2f + 0x34);
  u32 &uStack_98 = *(u32 *)(_sm2f + 0x38);
  u32 &uStack_94 = *(u32 *)(_sm2f + 0x3C);
  u32 &uStack_90 = *(u32 *)(_sm2f + 0x40);
  u32 &uStack_8c = *(u32 *)(_sm2f + 0x44);
  u32 &uStack_88 = *(u32 *)(_sm2f + 0x48);
  u32 &uStack_84 = *(u32 *)(_sm2f + 0x4C);
  u32 &uStack_80 = *(u32 *)(_sm2f + 0x50);
  u32 &uStack_7c = *(u32 *)(_sm2f + 0x54);
  u32 &uStack_78 = *(u32 *)(_sm2f + 0x58);
  u32 &uStack_74 = *(u32 *)(_sm2f + 0x5C);
  u32 &uStack_70 = *(u32 *)(_sm2f + 0x60);
  u32 &uStack_6c = *(u32 *)(_sm2f + 0x64);
  u32 &uStack_68 = *(u32 *)(_sm2f + 0x68);
  u32 &uStack_64 = *(u32 *)(_sm2f + 0x6C);
  u32 &uStack_60 = *(u32 *)(_sm2f + 0x70);
  u32 &uStack_5c = *(u32 *)(_sm2f + 0x74);
  u32 &uStack_58 = *(u32 *)(_sm2f + 0x78);
  u32 &uStack_54 = *(u32 *)(_sm2f + 0x7C);
  
  if (0 < D_005E44FC__003D35B8) {
    iVar4 = 0;
    do {
      iVar1 = iVar4 * 0x90;
      iVar3 = 0;
      iVar6 = iVar4 + 1;
      puVar2 = (u32 *)(&D_11004840__003D35B8 + iVar4 * 0x50);
      puVar5 = (u32 *)(iVar1 + ((s32)&D_005E3D48__003D35B8));
      do {
        iVar3 = iVar3 + 1;
        *puVar2 = *puVar5;
        puVar2[1] = puVar5[1];
        puVar2[2] = puVar5[2];
        puVar2[3] = puVar5[3];
        puVar5 = puVar5 + 4;
        puVar2 = puVar2 + 4;
      } while (iVar3 < 4);
      iVar3 = iVar4 * 0x50;
      uStack_d0 = *(u32 *)(&D_11004840__003D35B8 + iVar3);
      uStack_cc = *(u32 *)(&D_11004844__003D35B8 + iVar3);
      uStack_c8 = *(u32 *)(&D_11004848__003D35B8 + iVar3);
      uStack_c4 = *(u32 *)(&D_1100484C__003D35B8 + iVar3);
      uStack_c0 = *(u32 *)(&D_11004850__003D35B8 + iVar3);
      uStack_bc = *(u32 *)(&D_11004854__003D35B8 + iVar3);
      uStack_b8 = *(u32 *)(&D_11004858__003D35B8 + iVar3);
      uStack_b4 = *(u32 *)(&D_1100485C__003D35B8 + iVar3);
      uStack_b0 = *(u32 *)(iVar3 + 0x11004860);
      uStack_ac = *(u32 *)(iVar3 + 0x11004864);
      uStack_a8 = *(u32 *)(iVar3 + 0x11004868);
      uStack_a4 = *(u32 *)(iVar3 + 0x1100486c);
      uStack_a0 = *(u32 *)(iVar3 + 0x11004870);
      uStack_9c = *(u32 *)(iVar3 + 0x11004874);
      uStack_98 = *(u32 *)(iVar3 + 0x11004878);
      uStack_94 = *(u32 *)(iVar3 + 0x1100487c);
      func_004120E8__003D35B8(&uStack_90,&uStack_d0, (s32)0, (s32)0);
      iVar4 = iVar4 * 0x50;
      *(u32 *)(&D_11004840__003D35B8 + iVar4) = uStack_90;
      *(u32 *)(&D_11004844__003D35B8 + iVar4) = uStack_8c;
      *(u32 *)(&D_11004848__003D35B8 + iVar4) = uStack_88;
      *(u32 *)(&D_1100484C__003D35B8 + iVar4) = uStack_84;
      *(u32 *)(&D_11004850__003D35B8 + iVar4) = uStack_80;
      *(u32 *)(&D_11004854__003D35B8 + iVar4) = uStack_7c;
      *(u32 *)(&D_11004858__003D35B8 + iVar4) = uStack_78;
      *(u32 *)(&D_1100485C__003D35B8 + iVar4) = uStack_74;
      *(u32 *)(iVar4 + 0x11004860) = uStack_70;
      *(u32 *)(iVar4 + 0x11004864) = uStack_6c;
      *(u32 *)(iVar4 + 0x11004868) = uStack_68;
      *(u32 *)(iVar4 + 0x1100486c) = uStack_64;
      *(u32 *)(iVar4 + 0x11004870) = uStack_60;
      *(u32 *)(iVar4 + 0x11004874) = uStack_5c;
      *(u32 *)(iVar4 + 0x11004878) = uStack_58;
      *(u32 *)(iVar4 + 0x1100487c) = uStack_54;
      *(u32 *)(&D_11004880__003D35B8 + iVar4) = *(u32 *)(iVar1 + 0x5e3d88);
      iVar3 = D_005E44FC__003D35B8;
      *(u32 *)(&D_11004884__003D35B8 + iVar4) = *(u32 *)(iVar1 + 0x5e3d8c);
      *(u32 *)(&D_11004888__003D35B8 + iVar4) = *(u32 *)(iVar1 + 0x5e3d90);
      *(u32 *)(&D_1100488C__003D35B8 + iVar4) = *(u32 *)(iVar1 + 0x5e3d94);
      iVar4 = iVar6;
    } while (iVar6 < iVar3);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D35B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_003D3528__003D3824(void) __asm__("func_003D3528");
extern "C" void func_003D355C__003D3824(void) __asm__("func_003D355C");
extern "C" void func_003D35B8__003D3824(void) __asm__("func_003D35B8");
extern "C" void func_00448C98__003D3824(f32 *, f32 *, f32 *, f32 *) __asm__("func_00448C98");
extern "C" s32 D_005E3D10__003D3824 __asm__("D_005E3D10");
extern "C" s32 D_005E44FC__003D3824 __asm__("D_005E44FC");
extern "C" s32 D_005E4500__003D3824 __asm__("D_005E4500");
extern "C" u8 *D_005E3D0C__003D3824 __asm__("D_005E3D0C");
extern "C" u8 D_005E3D18__003D3824[] __asm__("D_005E3D18");
extern "C" f32 D_006610B0__003D3824 __asm__("D_006610B0");
#define P_003D3824(o, at) (*(u8 **)((o) + (at)))
#define W_003D3824(o, at) (*(s32 *)((o) + (at)))
#define F_003D3824(o, at) (*(f32 *)((o) + (at)))
/* a window: its four corners, five planes (one through each side and the eye, one its own), and the eye */
struct Window_003D3824 { f32 corner[4][3], plane[5][4]; s32 mark; f32 eye[3]; };
static inline void flip_003D3824(f32 *p) { p[0] = -p[0]; p[1] = -p[1]; p[2] = -p[2]; p[3] = -p[3]; }
static inline void look_003D3824(Window_003D3824 *w, f32 *eye) {
    f32 *p, *at;
    s32 i;
    w->eye[0] = eye[0]; w->eye[1] = eye[1]; w->eye[2] = eye[2];
    for (i = 0; i < 4; i++) {
        p = &w->plane[0][0] + i * 4;
        func_00448C98__003D3824(p, eye, &w->corner[0][0] + i * 3, &w->corner[0][0] + ((i + 1) & 3) * 3);
        at = &w->corner[0][0] + ((i + 2) & 3) * 3;
        if (0.0f < p[0] * at[0] + p[1] * at[1] + p[2] * at[2] + p[3])
            flip_003D3824(p);
    }
    p = &w->plane[0][0] + 16;
    func_00448C98__003D3824(p, w->corner[0], w->corner[1], w->corner[2]);
    if (p[0] * eye[0] + p[1] * eye[1] + p[2] * eye[2] + p[3] < D_006610B0__003D3824)
        flip_003D3824(p);
}
/* takes in up to three more windows a frame, eleven at most, and turns those already there to the new eye */
extern "C" void func_003D3824(f32 *eye) {
    Window_003D3824 *all = (Window_003D3824 *)D_005E3D18__003D3824;
    s32 i, j, had, end;
    f32 *from;

    func_003D3528__003D3824();
    func_003D355C__003D3824();
    if (D_005E3D10__003D3824 == 0)
        return;
    had = D_005E44FC__003D3824 > 11 ? 11 : D_005E44FC__003D3824;
    end = had + D_005E3D10__003D3824;
    if (end >= had + 3)
        end = had + 3;
    for (i = had; i < end; i++) {
        from = (f32 *)(D_005E3D0C__003D3824 + D_005E4500__003D3824 % D_005E3D10__003D3824 * 0x30);
        for (j = 0; j < 12; j++)
            (&all[i].corner[0][0])[j] = from[j];
        all[i].mark = 0;
        look_003D3824(&all[i], eye);
        D_005E4500__003D3824++;
    }
    D_005E44FC__003D3824 = end;
    for (i = 0; i < had; i++)
        look_003D3824(&all[i], eye);
    func_003D35B8__003D3824();
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3824);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* VU0 microprogram 0x8B0 on (v.x, v.y, v.z, w) with vi5 = D_005E44FC */
extern "C" s32 D_005E44FC__003D3D04 __asm__("D_005E44FC");

extern "C" void func_003D3D04(f32 *v, f32 w) {
    f32 t[4] __attribute__((aligned(16)));
    s128 q;
    t[0] = v[0];
    t[1] = v[1];
    t[2] = v[2];
    t[3] = w;
    q = *(s128 *)t;
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, &q);
    sm2_port_vu0_ctc2(5, D_005E44FC__003D3D04);
    sm2_port_vu0_callms(0x8B0);
#else
    __asm__ volatile("lqc2 $vf1, %0\n\tctc2.ni %1, $vi5\n\tvcallms 0x8B0" : : "m"(q), "r"(D_005E44FC__003D3D04) : "memory");
#endif
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3D04);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *D_005E44F8__003D3D4C __asm__("D_005E44F8");
extern "C" u16 D_005E44FC__003D3D4C __asm__("D_005E44FC");
#ifdef SM2_PORT
#define VI_003D3D4C(n) sm2_port_vu0_cfc2(n)
#else
#define VI_003D3D4C(n) ({ s32 _v; __asm__ volatile("cfc2.ni %0, $vi" #n : "=r"(_v) : : "memory"); _v; })
#endif
/* what VU0's search left: vi1 a hit, vi5 how many were still to go; add `n` to the hit one's count */
extern "C" s32 func_003D3D4C(s32 n) {
    s32 left, hit;
#ifndef SM2_PORT
    __asm__ volatile("vnop\n\tvnop\n\tvnop\n\tvnop");
#endif
    left = (s16)VI_003D3D4C(5);
    hit = (s16)VI_003D3D4C(1);
    if (hit != 0) {
        u8 *one = D_005E44F8__003D3D4C + (s16)(D_005E44FC__003D3D4C - left - 1) * 0x90;
        *(s32 *)(one + 0x80) = *(s32 *)(one + 0x80) + n;
    }
    return hit;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3D4C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 19/19 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003D3DCC(void *arg0) {
    f32 sp0;
    f32 sp4;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp1C;
    f32 *var_2;
    f32 *var_2_2;
    f32 *var_3;
    f32 *var_4;
    f32 *var_6;
    f32 *var_7;
    f32 temp_f2;
    f32 temp_f3;
    u32 temp_2;
    u32 temp_3;
    u32 temp_3_2;
    u32 temp_4;
    u32 var_8;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3_3;

    sp14 = 3.4028235e38f;
    sp1C = -3.4028235e38f;
    sp10 = 3.4028235e38f;
    sp18 = -3.4028235e38f;
    temp_2 = M2C_FIELD(arg0, u32 *, 0);
    var_8 = 0;
    if (temp_2 == 0) {
        goto block_11;
    }
    var_3 = arg0 + 8;
    var_4 = arg0 + 4;
loop_2:
    temp_f2 = M2C_FIELD(var_3, f32 *, -4);
    var_2 = &sp10;
    if (!(temp_f2 < sp10)) {
        goto block_4;
    }
    var_2 = var_4;
block_4:
    temp_f3 = M2C_FIELD(var_3, f32 *, 0);
    var_7 = &sp14;
    sp10 = *var_2;
    if (!(temp_f3 < sp14)) {
        goto block_6;
    }
    var_7 = var_3;
block_6:
    var_6 = &sp18;
    sp14 = *var_7;
    if (!(sp18 < temp_f2)) {
        goto block_8;
    }
    var_6 = var_4;
block_8:
    var_2_2 = &sp1C;
    sp18 = *var_6;
    if (!(sp1C < temp_f3)) {
        goto block_10;
    }
    var_2_2 = var_3;
block_10:
    var_8 += 1;
    var_3 += 2;
    var_4 += 2;
    sp1C = *var_2_2;
    if (var_8 < temp_2) {
        goto loop_2;
    }
block_11:
    M2C_FIELD(arg0, u32 *, 0) = 0U;
    temp_3 = M2C_FIELD(arg0, u32 *, 0) + 1;
    sp0 = sp10;
    sp4 = sp14;
    temp_2_2 = (temp_3 * 8) + arg0;
    M2C_FIELD(arg0, u32 *, 0) = temp_3;
    M2C_FIELD(arg0, f32 *, 4) = sp10;
    M2C_FIELD(arg0, f32 *, 8) = sp14;
    sp4 = sp1C;
    sp0 = sp10;
    M2C_FIELD(temp_2_2, f32 *, 4) = sp10;
    M2C_FIELD((temp_2_2 + 4), f32 *, 4) = sp1C;
    temp_3_2 = M2C_FIELD(arg0, u32 *, 0) + 1;
    sp0 = sp18;
    temp_2_3 = (temp_3_2 * 8) + arg0;
    M2C_FIELD(arg0, u32 *, 0) = temp_3_2;
    sp4 = sp1C;
    M2C_FIELD(temp_2_3, f32 *, 4) = sp18;
    M2C_FIELD((temp_2_3 + 4), f32 *, 4) = sp1C;
    temp_4 = M2C_FIELD(arg0, u32 *, 0) + 1;
    sp0 = sp18;
    temp_3_3 = (temp_4 * 8) + arg0;
    M2C_FIELD(arg0, u32 *, 0) = temp_4;
    sp4 = sp14;
    M2C_FIELD(temp_3_3, f32 *, 4) = sp18;
    M2C_FIELD((temp_3_3 + 4), f32 *, 4) = sp14;
    M2C_FIELD(arg0, u32 *, 0) = (u32) (M2C_FIELD(arg0, u32 *, 0) + 1);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3DCC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 212/212 seeds, cover 0.99; arm 24/24 states, cover 0.96 (drafted by LLM) */
extern "C" void func_003D3DCC__003D3F78(void *) __asm__("func_003D3DCC");
extern "C" s32 func_0040E2F4__003D3F78(const void *, const void *) __asm__("func_0040E2F4");
extern "C" void func_0058DCD8__003D3F78(void *, u32, u32, s32 (*)(const void *, const void *), void *, u32) __asm__("func_0058DCD8");
extern "C" u8 *D_00605CB0__003D3F78 __asm__("D_00605CB0");
extern "C" f32 D_006610BC__003D3F78 __asm__("D_006610BC");
extern "C" f32 D_006610C0__003D3F78 __asm__("D_006610C0");
extern "C" f32 D_006610C4__003D3F78 __asm__("D_006610C4");
extern "C" f32 D_006610C8__003D3F78 __asm__("D_006610C8");
extern "C" f32 D_006610CC__003D3F78 __asm__("D_006610CC");
extern "C" f32 D_006610D0__003D3F78 __asm__("D_006610D0");
extern "C" f32 D_006610D4__003D3F78 __asm__("D_006610D4");
extern "C" f32 D_006610D8__003D3F78 __asm__("D_006610D8");

extern "C" s32 func_003D3F78(u8 *obj)
{
    s64 storage[0x240 / 8];
    u8 *sp = (u8 *)storage;
    u8 *list = sp + 0x10;
    u8 *first = sp + 0x14;
    u8 *p;
    u8 *q;
    u8 *prev;
    u8 *next;
    u8 *start;
    u8 *table;
    u32 i;
    u32 n;
    u32 best;
    s32 index;
    f32 x;
    f32 y;
    f32 dx;
    f32 dy;
    f32 nx;
    f32 ny;
    f32 length;
    f32 inv;
    f32 angle;
    f32 value;
    f32 count;
    f32 ax;
    f32 ay;
    f32 bx;
    f32 by;
    f32 cross;

    *(s32 *)(sp + 0x00) = 0;
    *(s32 *)(sp + 0x04) = 0;

    n = *(u32 *)(obj + 0x00);
    if (n != 0) {
        x = *(f32 *)(sp + 0x00);
        y = x;
        p = obj + 0x04;
        i = 0;
        do {
            x = x + *(f32 *)(p + 0x00);
            y = y + *(f32 *)(p + 0x04);
            i++;
            p += 0x08;
        } while (i < n);
        *(f32 *)(sp + 0x04) = y;
        *(f32 *)(sp + 0x00) = x;
        n = *(u32 *)(obj + 0x00);
    }

    count = (f32)(s32)n;
    if ((s32)n < 0) {
        count = count + D_006610BC__003D3F78;
    }

    inv = EE_DIV(D_006610C0__003D3F78, count);
    *(f32 *)(sp + 0x00) = *(f32 *)(sp + 0x00) * inv;
    *(f32 *)(sp + 0x04) = *(f32 *)(sp + 0x04) * inv;

    *(s32 *)(list + 0x00) = 0;
    i = 0;
    if (*(u32 *)(obj + 0x00) != 0) {
        table = D_00605CB0__003D3F78;
        p = obj + 0x04;
        do {
            dx = *(f32 *)(p + 0x00) - *(f32 *)(sp + 0x00);
            dy = *(f32 *)(p + 0x04) - *(f32 *)(sp + 0x04);
            *(f32 *)(sp + 0x204) = dy;
            length = EE_SQRT(dx * dx + dy * dy);
            *(f32 *)(sp + 0x200) = dx;

            if (!(length < D_006610C4__003D3F78)) {
                inv = EE_DIV(D_006610C0__003D3F78, length);
                *(f32 *)(sp + 0x210) = dx;
                *(f32 *)(sp + 0x214) = dy;
                nx = dx * inv;
                ny = dy * inv;
                *(f32 *)(sp + 0x200) = nx;
                *(f32 *)(sp + 0x204) = ny;

                if (D_006610C0__003D3F78 < nx) {
                    angle = 0.0f;
                } else if (nx < D_006610C8__003D3F78) {
                    angle = D_006610D8__003D3F78;
                } else {
                    index = (s32)(nx * D_006610CC__003D3F78);
                    if (nx < 0.0f) {
                        value = -*(f32 *)(table - index * 4);
                    } else {
                        value = *(f32 *)(table + index * 4);
                    }
                    angle = __builtin_fabsf(value - D_006610D0__003D3F78);
                }

                *(f32 *)(sp + 0x218) = angle;
                if (*(f32 *)(sp + 0x204) < 0.0f) {
                    *(f32 *)(sp + 0x218) = D_006610D4__003D3F78 - angle;
                }

                q = first + *(u32 *)(list + 0x00) * 0x18;
                *(f32 *)(sp + 0x21C) = length;
                *(f32 *)(q + 0x00) = *(f32 *)(sp + 0x210);
                *(f32 *)(q + 0x04) = *(f32 *)(sp + 0x214);
                *(f32 *)(q + 0x08) = *(f32 *)(sp + 0x218);
                *(f32 *)(q + 0x0C) = *(f32 *)(sp + 0x21C);
                *(s32 *)(q + 0x10) = *(s32 *)(sp + 0x220);
                *(s32 *)(q + 0x14) = *(s32 *)(sp + 0x224);
                *(u32 *)(list + 0x00) = *(u32 *)(list + 0x00) + 1;
            }

            i++;
            p += 0x08;
        } while (i < *(u32 *)(obj + 0x00));
    }

    n = *(u32 *)(list + 0x00);
    if (n < 3) {
        return 0;
    }

    func_0058DCD8__003D3F78(first, n, 0x18, func_0040E2F4__003D3F78, list, 0x18);

    q = first + (*(u32 *)(list + 0x00) - 1) * 0x18;
    *(u8 **)(q + 0x10) = first;
    q = first + *(u32 *)(list + 0x00) * 0x18 - 0x18;
    *(u8 **)(first + 0x14) = q;

    i = 0;
    if (*(u32 *)(list + 0x00) - 1 != 0) {
        p = first;
        q = sp + 0x2C;
        do {
            *(u8 **)(p + 0x10) = q;
            i++;
            *(u8 **)(p + 0x2C) = p;
            q += 0x18;
            p += 0x18;
        } while (i < *(u32 *)(list + 0x00) - 1);
    }

    *(f32 *)(sp + 0x204) = *(f32 *)(first + 0x04);
    *(f32 *)(sp + 0x200) = *(f32 *)(first + 0x00);
    best = 0;
    n = *(u32 *)(list + 0x00);
    p = first + 0x18;

    for (i = 1; i < n; i++) {
        y = *(f32 *)(p + 0x04);
        if (y < *(f32 *)(sp + 0x204) ||
            (y == *(f32 *)(sp + 0x204) &&
             *(f32 *)(p + 0x00) < *(f32 *)(sp + 0x200))) {
            best = i;
            *(f32 *)(sp + 0x200) = *(f32 *)(p + 0x00);
            *(f32 *)(sp + 0x204) = *(f32 *)(p + 0x04);
        }
        p += 0x18;
    }

    start = first + best * 0x18;
    p = *(u8 **)(start + 0x10);

    for (;;) {
        prev = *(u8 **)(p + 0x14);
        ax = *(f32 *)(prev + 0x00) - *(f32 *)(p + 0x00);
        ay = *(f32 *)(prev + 0x04) - *(f32 *)(p + 0x04);
        *(f32 *)(sp + 0x210) = ax;
        *(f32 *)(sp + 0x214) = ay;

        next = *(u8 **)(p + 0x10);
        bx = *(f32 *)(p + 0x00) - *(f32 *)(next + 0x00);
        by = *(f32 *)(p + 0x04) - *(f32 *)(next + 0x04);
        cross = bx * ay - by * ax;
        *(f32 *)(sp + 0x230) = bx;
        *(f32 *)(sp + 0x234) = by;

        if (cross < 0.0f) {
            if (p == start) {
                func_003D3DCC__003D3F78(obj);
                return 0;
            }
            next = *(u8 **)(p + 0x10);
            prev = *(u8 **)(p + 0x14);
            *(u8 **)(prev + 0x10) = next;
            next = *(u8 **)(p + 0x10);
            prev = *(u8 **)(p + 0x14);
            *(u8 **)(next + 0x14) = prev;
            p = *(u8 **)(p + 0x14);
        } else {
            p = *(u8 **)(p + 0x10);
            if (p == start) {
                break;
            }
        }
    }

    *(s32 *)(obj + 0x00) = 0;
    do {
        x = *(f32 *)(p + 0x00) + *(f32 *)(sp + 0x00);
        y = *(f32 *)(p + 0x04) + *(f32 *)(sp + 0x04);
        q = obj + 0x04 + *(u32 *)(obj + 0x00) * 0x08;
        *(f32 *)(sp + 0x210) = x;
        *(f32 *)(sp + 0x214) = y;
        *(f32 *)(q + 0x00) = x;
        *(f32 *)(q + 0x04) = y;
        *(u32 *)(obj + 0x00) = *(u32 *)(obj + 0x00) + 1;
        p = *(u8 **)(p + 0x10);
    } while (p != start);

    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3F78);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 19/19 seeds, cover 1.00 */
/* ghidra */
struct code_003D4470 {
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
extern "C" float D_006610DC__003D4470 __asm__("D_006610DC");
extern "C" float D_006610E0__003D4470 __asm__("D_006610E0");

extern "C" s32 func_003D4470(void *param_1,void *param_2,void *param_3) {
  u32 uVar1;
  s32 lVar2;
  float *pfVar3;
  float *pfVar4;
  u32 uVar5;
  int iVar6;
  u32 uVar7;
  int iVar8;
  u32 uVar9;
  float fVar10;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_60 = *(float *)(_frame + 0x0);
  float &fStack_5c = *(float *)(_frame + 0x4);
  float &fStack_50 = *(float *)(_frame + 0x10);
  float &fStack_4c = *(float *)(_frame + 0x14);
  float (&afStack_40)[5] = *(float (*)[5])(_frame + 0x20);
  float &fStack_2c = *(float *)(_frame + 0x34);
  float &fStack_28 = *(float *)(_frame + 0x38);
  float &fStack_24 = *(float *)(_frame + 0x3C);
  float &fStack_20 = *(float *)(_frame + 0x40);
  float &fStack_1c = *(float *)(_frame + 0x44);
  float &fStack_10 = *(float *)(_frame + 0x50);
  float &fStack_c = *(float *)(_frame + 0x54);
  
  fStack_5c = D_006610DC__003D4470;
  fStack_4c = D_006610E0__003D4470;
  fStack_60 = D_006610DC__003D4470;
  fStack_50 = D_006610E0__003D4470;
  uVar5 = 0;
  if (*(u32 *)param_1 != 0) {
    pfVar3 = (float *)((int)param_1 + 4);
    do {
      fVar10 = *pfVar3;
      if (fVar10 < fStack_60) {
        fStack_60 = fVar10;
      }
      if (fStack_50 < fVar10) {
        fStack_50 = fVar10;
      }
      fVar10 = pfVar3[1];
      if (fVar10 < fStack_5c) {
        fStack_5c = fVar10;
      }
      if (fStack_4c < fVar10) {
        fStack_4c = fVar10;
      }
      uVar5 = uVar5 + 1;
      pfVar3 = pfVar3 + 2;
    } while (uVar5 < *(u32 *)param_1);
  }
  afStack_40[2] = *(float *)param_2;
  lVar2 = 0;
  if (((afStack_40[2] <= fStack_50) &&
      (fStack_24 = *(float *)((int)param_2 + 4), fStack_24 <= fStack_4c)) &&
     (fStack_28 = *(float *)param_3, fStack_60 <= fStack_28)) {
    fStack_2c = *(float *)((int)param_3 + 4);
    if (fStack_2c < fStack_5c) {
LAB_003d4584:
      lVar2 = 0;
    }
    else {
      afStack_40[0] = afStack_40[2];
      afStack_40[1] = fStack_24;
      afStack_40[3] = fStack_2c;
      afStack_40[4] = fStack_28;
      uVar5 = *(u32 *)param_1;
      if (uVar5 != 0) {
        uVar1 = 1;
        uVar7 = 0;
        do {
          if (uVar5 <= uVar1) {
            uVar1 = 0;
          }
          pfVar4 = (float *)((int)param_1 + uVar7 * 8 + 4);
          pfVar3 = (float *)((int)param_1 + uVar1 * 8 + 4);
          uVar9 = uVar7 + 1;
          iVar6 = 3;
          iVar8 = 0;
          fStack_1c = pfVar3[1] - pfVar4[1];
          fStack_20 = *pfVar3 - *pfVar4;
          pfVar3 = afStack_40;
          do {
            fStack_10 = *pfVar3 - *pfVar4;
            fStack_c = pfVar3[1] - pfVar4[1];
            if (0.0f < fStack_20 * (pfVar3[1] - pfVar4[1]) - fStack_1c * fStack_10) {
              iVar8 = iVar8 + 1;
            }
            iVar6 = iVar6 + -1;
            pfVar3 = pfVar3 + 2;
          } while (-1 < iVar6);
          if (iVar8 == 4) goto LAB_003d4584;
          uVar1 = uVar7 + 2;
          uVar7 = uVar9;
        } while (uVar9 < uVar5);
      }
      lVar2 = 1;
    }
  }
  return lVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D4470);
#endif

extern "C" void func_003D4680(void) {
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_003D48E0__003D4688(s32, s32, s32, s32) __asm__("func_003D48E0");

extern "C" void func_003D4688(s32 param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5) {
  func_003D48E0__003D4688(param_1,param_2,param_5,0);
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 308/308 seeds, cover 0.95; arm 24/24 states, cover 0.95 (structured inputs) */
extern "C" u8 *D_005E4FB8__003D46A8[] __asm__("D_005E4FB8");

extern "C" void func_003D46A8(void *, const void *list, f32 *lower, f32 *upper) {
    struct Node {
        u8 *item;
        Node *next;
    };
    struct { u32 owner; Node *head; } cursor;
    M2C_UCOPY(&cursor, 0, list, 0, 8);

    const f32 limit = 3.402823466e+38f;
    f32 low[4] __attribute__((aligned(16)));
    f32 high[4] __attribute__((aligned(16)));
    low[0] = low[1] = low[2] = limit;
    high[0] = high[1] = high[2] = -limit;
    for (Node *node = cursor.head; node; node = node->next) {
        u8 *item = node->item;
        u8 *handler = D_005E4FB8__003D46A8[*item & 0x7F];
        u8 *table = *(u8 **)handler;
        typedef void (*Bounds)(void *, u8 *, f32 *, f32 *);
        Bounds bounds = *(Bounds *)(table + 0x2C);
        bounds(handler + *(s16 *)(table + 0x28), item, low, high);

        for (int i = 0; i < 3; ++i)
            if (low[i] < lower[i]) lower[i] = low[i];
        for (int j = 0; j < 3; ++j)
            if (upper[j] < high[j]) upper[j] = high[j];
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D46A8);
#endif

/* ghidra */
typedef void code(...);
extern "C" s32 func_003D48E0__003D48A0(s32, s32, s32, s32) __asm__("func_003D48E0");

extern "C" void func_003D48A0(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  func_003D48E0__003D48A0(param_1,param_2,param_4,0);
  return;
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_003D48E0__003D48C0(s32, s32, s32, s32) __asm__("func_003D48E0");

extern "C" void func_003D48C0(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  func_003D48E0__003D48C0(param_1,param_2,param_4,0);
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 172/172 seeds, cover 1.00; arm 24/24 states, cover 0.95 (structured inputs) */
extern "C" s32 func_003D48E0(void *, const void *list, u8 *visitor) {
    struct Node {
        void *value;
        Node *next;
    };
    struct { u32 owner; Node *head; } cursor;
    M2C_UCOPY(&cursor, 0, list, 0, 8);
    s32 result = 0;
    for (Node *node = cursor.head; node; node = node->next) {
        u8 *table = *(u8 **)(visitor + 4);
        typedef s32 (*Visit)(void *, void *);
        Visit visit = *(Visit *)(table + 12);
        s32 status = visit(visitor + *(s16 *)(table + 8), node->value);
        if (status == 3) return 3;
        if (status) result = 2;
    }
    return result;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D48E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 286/286 seeds, cover 0.96; arm 24/24 states, cover 0.96 (drafted by LLM) */
extern "C" f32 D_006610E8__003D4974 __asm__("D_006610E8");
extern "C" u8 D_005E4FB8__003D4974[] __asm__("D_005E4FB8");
extern "C" void func_003D4974(s32 unused, u8 *obj, f32 *mins, f32 *maxs);

extern "C" void func_003D4974(s32 unused, u8 *obj, f32 *mins, f32 *maxs)
{
    struct Frame {
        f32 lo[4];
        f32 hi[4];
        f32 tmp[4];
    } f;
    s32 i;
    s32 j;
    f32 k = D_006610E8__003D4974;

    f.tmp[0] = k;
    f.lo[0] = k;
    f.lo[1] = k;
    f.lo[2] = k;
    f.tmp[2] = k;
    f.tmp[1] = k;
    f.hi[0] = -f.tmp[0];
    f.hi[1] = -f.tmp[1];
    f.hi[2] = -f.tmp[2];

    for (i = 0; i < *(s32 *)(obj + 0x54); i++) {
        for (j = 0; j < *(s32 *)(obj + 0x54); j++) {
            *(s16 *)((u8 *)f.tmp + 0) = j;
            *(s16 *)((u8 *)f.tmp + 2) = i;

            s32 index = ((s32)(s16)i << *(s32 *)(obj + 0x58)) + (s16)j;
            s16 cell = *(s16 *)(obj + *(s16 *)(obj + 8) * 4 + index * 2);
            u8 *entry = obj + cell * 4;
            u8 *shape = (u8 *)*(u32 *)(D_005E4FB8__003D4974 + (*entry & ~0x80) * 4);
            u8 *vt = (u8 *)*(u32 *)shape;
            ((void (*)(void *, void *, f32 *, f32 *))*(u32 *)(vt + 0x2C))(shape + *(s16 *)(vt + 0x28), entry, f.lo, f.hi);

            {
                f32 *px = (f.lo[0] < mins[0]) ? &f.lo[0] : &mins[0];
                f32 *py = (f.lo[1] < mins[1]) ? &f.lo[1] : &mins[1];
                f32 *pz = (f.lo[2] < mins[2]) ? &f.lo[2] : &mins[2];
                f32 x = *px;
                f32 y = *py;
                f32 z = *pz;
                mins[0] = x;
                mins[1] = y;
                mins[2] = z;
                f.tmp[0] = x;
                f.tmp[1] = y;
                f.tmp[2] = z;
            }
            {
                f32 *px = (maxs[0] < f.hi[0]) ? &f.hi[0] : &maxs[0];
                f32 *py = (maxs[1] < f.hi[1]) ? &f.hi[1] : &maxs[1];
                f32 *pz = (maxs[2] < f.hi[2]) ? &f.hi[2] : &maxs[2];
                f32 z = *pz;
                f32 x = *px;
                f32 y = *py;
                maxs[0] = x;
                maxs[1] = y;
                maxs[2] = z;
                f.tmp[0] = x;
                f.tmp[1] = y;
                f.tmp[2] = z;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D4974);
#endif

extern "C" void func_003D4BE4(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003D5B8C__003D4BEC(void *, void *, void *, s32) __asm__("func_003D5B8C");
extern "C" void func_003D4BEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_003D5B8C__003D4BEC((void *) arg1, (void *) arg2, (void *) arg3, arg4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D4BEC);
#endif

extern "C" M2C_UNK func_003D6840(s32, s32, s32);

extern "C" void func_003D4C14(s32, s32 arg1, s32 arg2, s32 arg3) {
    func_003D6840(arg1, arg2, arg3);
}

extern "C" M2C_UNK func_003D6BF8(s32, s32, s32);

extern "C" void func_003D4C38(s32, s32 arg1, s32 arg2, s32 arg3) {
    func_003D6BF8(arg1, arg2, arg3);
}

extern "C" M2C_UNK func_003D582C__a548(s32, s32, s32) __asm__("func_003D582C");

extern "C" s32 func_003D4C5C(s32, s32 arg1, s32 arg2, s32 arg3) {
    func_003D582C__a548(arg1, arg2, arg3);
    return 0;
}

extern "C" M2C_UNK D_00686500;

extern "C" void *func_003D4C84(void *arg0) {
    void *temp_10;
    void *temp_11;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    temp_6 = arg0 + 0x30;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    temp_7 = arg0 + 0x3C;
    temp_8 = arg0 + 0x48;
    temp_9 = arg0 + 0xC;
    temp_10 = arg0 + 0x18;
    temp_11 = arg0 + 0x24;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(&D_00686500, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_00686500, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_00686500, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(&D_00686500, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_00686500, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_00686500, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(&D_00686500, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_00686500, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_00686500, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(&D_00686500, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_00686500, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_00686500, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(&D_00686500, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&D_00686500, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&D_00686500, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(&D_00686500, f32 *, 0);
    M2C_FIELD(temp_11, f32 *, 4) = (f32) M2C_FIELD(&D_00686500, f32 *, 4);
    M2C_FIELD(temp_11, f32 *, 8) = (f32) M2C_FIELD(&D_00686500, f32 *, 8);
    return arg0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003D0B8C", D_006610E8);

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" f32 D_006610F4__003D4D4C __asm__("D_006610F4");

extern "C" void func_003D4D4C(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    s32 var_4;
    s64 var_5;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;

    M2C_FIELD(arg0, s32 *, 0x54) = arg2;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x5C) = 1;
    var_4 = arg2;
    M2C_FIELD(arg0, s8 *, 0) = 1;
    var_5 = 0;
    if ((u32) var_4 >= 2U) {
        do {
            var_4 = (s32) ((u64) var_4 >> 1);
            var_5 += 1;
        } while ((u32) var_4 >= 2U);
    }
    temp_3 = arg0 + 0xC;
    temp_4 = arg0 + 0x18;
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) ((s64) (var_5 << 0x20) >> 0x20);
    temp_2 = arg0 + 0x24;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg3, f32 *, 0);
    temp_5 = arg0 + 0x30;
    temp_6 = arg0 + 0x48;
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg4, f32 *, 0);
    temp_f3 = M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 4) = temp_f3;
    temp_f1 = M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(temp_4, f32 *, 8) = temp_f1;
    temp_f3_2 = temp_f3 - M2C_FIELD(temp_3, f32 *, 4);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x18) - M2C_FIELD(arg0, f32 *, 0xC);
    spv0.y = temp_f3_2;
    spv0.z = temp_f1 - M2C_FIELD(temp_3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x24) = temp_f0;
    spv0.x = temp_f0;
    M2C_FIELD(temp_2, f32 *, 4) = temp_f3_2;
    M2C_FIELD(temp_2, f32 *, 8) = spv0.z;
    temp_f3_3 = M2C_FIELD(arg0, f32 *, 0x24);
    temp_f2 = EE_DIV(1.0f, (f32) M2C_FIELD(arg0, s32 *, 0x54));
    M2C_FIELD(arg0, f32 *, 0x40) = (f32) (EE_DIV(1.0f, M2C_FIELD(arg0, f32 *, 0x28)));
    temp_f4 = EE_CLAMP(temp_f3_3 * temp_f2);
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) (EE_DIV(1.0f, M2C_FIELD(arg0, f32 *, 0x2C)));
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) (EE_DIV(1.0f, temp_f3_3));
    temp_f0_2 = EE_CLAMP(M2C_FIELD(temp_2, f32 *, 4) * temp_f2);
    spv0.x = temp_f4;
    M2C_FIELD(arg0, f32 *, 0x30) = temp_f4;
    temp_f5 = EE_CLAMP(temp_f0_2 * D_006610F4__003D4D4C);
    spv0.y = temp_f0_2;
    spv0.z = EE_CLAMP(M2C_FIELD(temp_2, f32 *, 8) * temp_f2);
    M2C_FIELD(temp_5, f32 *, 4) = temp_f0_2;
    M2C_FIELD(temp_5, f32 *, 8) = spv0.z;
    temp_f4_2 = EE_CLAMP(spv0.z * D_006610F4__003D4D4C);
    spv10.y = temp_f5;
    spv10.z = temp_f4_2;
    temp_f0_3 = EE_CLAMP(M2C_FIELD(arg0, f32 *, 0x30) * D_006610F4__003D4D4C);
    spv10.x = temp_f0_3;
    temp_f3_4 = EE_CLAMP(M2C_FIELD(arg0, f32 *, 0x24) - temp_f0_3);
    temp_f1_2 = EE_CLAMP(M2C_FIELD(temp_2, f32 *, 4) - temp_f5);
    M2C_FIELD(arg0, f32 *, 0x48) = temp_f3_4;
    spv0.z = EE_CLAMP(M2C_FIELD(temp_2, f32 *, 8) - temp_f4_2);
    spv0.x = temp_f3_4;
    spv0.y = temp_f1_2;
    M2C_FIELD(temp_6, f32 *, 4) = temp_f1_2;
    M2C_FIELD(temp_6, f32 *, 8) = spv0.z;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D4D4C);
#endif

struct Unk003D4F0C_0;
struct Unk003D4F0C_0 {
    char pad0[0x5C];
    int f5C;
};

extern "C" void func_003D4F0C(Unk003D4F0C_0* a4) {
    a4->f5C = 0;
}

extern "C" M2C_UNK func_003D4C84__003D4F14(void *) __asm__("func_003D4C84");

extern "C" void *func_003D4F14(void *arg0) {
    func_003D4C84__003D4F14(arg0);
    M2C_FIELD(arg0, s32 *, 4) = 1;
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.96; arm 24/24 states, cover 0.96 (structured inputs) */
extern "C" void func_003D4D4C__003D4F44(void *, s32, s32, void *, void *) __asm__("func_003D4D4C");
extern "C" u8 * func_003D8DA4__003D4F44(void) __asm__("func_003D8DA4");
#define P_003D4F44(o, at) (*(u8 **)((o) + (at)))
#define W_003D4F44(o, at) (*(s32 *)((o) + (at)))
#define F_003D4F44(o, at) (*(f32 *)((o) + (at)))
/* memory from the pool the caller handed in */
static inline u8 *pool_003D4F44(u8 *pool, s32 size) {
    u8 *vt = P_003D4F44(pool, 4);
    return ((u8 *(*)(void *, s32))*(u32 *)(vt + 0xC))(pool + *(s16 *)(vt + 8), size);
}
/* sets up a grid of side * side cells; links are kept as distances from the grid itself */
extern "C" void func_003D4F44(u8 *self, u8 *pool, u8 *spare, s32 a3, void *a4, void *a5, s32 kind) {
    u8 *heads, *cells, *o;
    s32 i;
    u32 step, size, n;

    func_003D4D4C__003D4F44(self, 1, a3, a4, a5);
    heads = pool_003D4F44(pool, W_003D4F44(self, 0x54) * (W_003D4F44(self, 0x54) * 2));
    *(u16 *)(self + 8) = (s32)((u32)heads - (u32)self) >> 2;
    cells = pool_003D4F44(pool, W_003D4F44(self, 0x54) * (W_003D4F44(self, 0x54) * 8));
    for (i = 0; i < W_003D4F44(self, 0x54) * W_003D4F44(self, 0x54); i++) {
        *(u16 *)(heads + i * 2) = (s32)((u32)cells + i * 8 - (u32)self) >> 2;
        *(cells + i * 8) = kind;
        W_003D4F44(cells, i * 8 + 4) = 0;
    }
    if (spare != 0) {
        P_003D4F44(self, 0x60) = spare;
        return;
    }
    o = pool_003D4F44(pool, 0x24);
    P_003D4F44(self, 0x60) = o;
    W_003D4F44(o, 0xC) = 8;
    W_003D4F44(o, 0x10) = 0x80;
    W_003D4F44(o, 0x18) = 1;
    W_003D4F44(o, 8) = 8;
    P_003D4F44(o, 0x1C) = pool != 0 ? pool : func_003D8DA4__003D4F44();
    step = W_003D4F44(o, 0xC);
    size = W_003D4F44(o, 8);
    W_003D4F44(o, 0x20) = 1;
    W_003D4F44(o, 0x14) = 0;
    W_003D4F44(o, 4) = 0;
    n = size / step;
    if (size & (step - 1))
        n++;
    W_003D4F44(o, 8) = n * step;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D4F44);
#endif

extern "C" M2C_UNK func_003D4F0C__003D50DC(s32) __asm__("func_003D4F0C");
extern "C" void func_003D50DC(s32 arg0)
{
  func_003D4F0C__003D50DC(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003D50F8(...);

extern "C" s32 func_003D50F8(void *param_1,s32 param_2,void *param_3) {
  short sVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  u32 *puVar5;
  
  sVar1 = *(short *)((int)param_1 +
                    (((int)*(short *)((int)param_3 + 2) << (*(u32 *)((int)param_1 + 0x58) & 0x1f))
                    + (int)*(short *)param_3) * 2 + *(short *)((int)param_1 + 8) * 4);
  piVar2 = *(int **)((int)param_1 + sVar1 * 4 + 4);
  piVar4 = (int *)((int)param_1 + sVar1 * 4 + 4);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 == param_2) {
      puVar5 = (u32 *)*piVar4;
LAB_003d5168:
      if (puVar5 != (u32 *)0x0) {
        *piVar4 = puVar5[1];
        iVar3 = *(int *)((int)param_1 + 0x60);
        *puVar5 = *(u32 *)(iVar3 + 4);
        *(u32 **)(iVar3 + 4) = puVar5;
        return 1;
      }
    }
    else {
      iVar3 = *piVar4;
      while( true ) {
        piVar4 = (int *)(iVar3 + 4);
        if (*(int **)(iVar3 + 4) == (int *)0x0) break;
        if (**(int **)(iVar3 + 4) == param_2) {
          puVar5 = (u32 *)*piVar4;
          goto LAB_003d5168;
        }
        iVar3 = *piVar4;
      }
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D50F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.94; ARM 24/24 states, cover 0.45 */
/* ghidra */
struct code_003D5194 {
    s32 operator()(int a, int b, int c) { return ((s32 (*)(int, int, int))(void *)this)(a, b, c); }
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

extern "C" void func_003D5194(void *param_1,void *param_2,void *param_3) {
  u32 *puVar1;
  u32 uVar2;
  int iVar3;
  u32 *puVar4;
  int iVar5;
  u32 *puVar6;
  u32 *puVar7;
  u32 *puVar8;
  
  puVar1 = *(u32 **)((int)param_1 + 0x60);
  puVar8 = (u32 *)
           ((int)param_1 +
           *(short *)((int)param_1 +
                     (((int)*(short *)((int)param_3 + 2) << (*(u32 *)((int)param_1 + 0x58) & 0x1f))
                     + (int)*(short *)param_3) * 2 + *(short *)((int)param_1 + 8) * 4) * 4 + 4);
  if (puVar1[1] == 0) {
    if (puVar1[6] == 0) {
      if (0 < (int)puVar1[5]) {
        puVar4 = (u32 *)0x0;
        goto LAB_003d52b8;
      }
      iVar3 = puVar1[4];
    }
    else {
      iVar3 = puVar1[4];
    }
    iVar5 = *(int *)(puVar1[7] + 4);
    puVar4 = (u32 *)
             (**(code_003D5194 **)(iVar5 + 0xc))
                       (puVar1[7] + (int)*(short *)(iVar5 + 8),puVar1[2] * iVar3 + puVar1[3] + 4, puVar1[3])      /* (the third still in its register) */;
    *puVar4 = *puVar1;
    *puVar1 = puVar4;
    iVar3 = puVar1[2];
    uVar2 = puVar1[1];
    iVar5 = puVar1[4] + -1;
    puVar6 = (u32 *)(((u32)(puVar4 + 1) & -puVar1[3]) + puVar1[3]);
    puVar4 = puVar6;
    if (0 < iVar5) {
      puVar7 = puVar6;
      do {
        puVar4 = (u32 *)((int)puVar7 + iVar3);
        iVar5 = iVar5 + -1;
        *puVar7 = puVar4;
        puVar7 = puVar4;
      } while (iVar5 != 0);
    }
    *puVar4 = uVar2;
    puVar1[1] = puVar6;
    puVar1[5] = puVar1[5] + 1;
  }
  puVar4 = (u32 *)puVar1[1];
  puVar1[1] = *puVar4;
LAB_003d52b8:
  *puVar4 = param_2;
  puVar4[1] = *puVar8;
  *puVar8 = puVar4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D5194);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 103/103 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void *func_0058BBD4__003D52E0(void *, s32, s32) __asm__("func_0058BBD4");
extern "C" s32 func_003D5E08__003D52E0(s32, u8 *, u8 *, void *, s32) __asm__("func_003D5E08");
extern "C" u8 D_005E4508__003D52E0[] __asm__("D_005E4508");
extern "C" u8 D_006663D0__003D52E0[] __asm__("D_006663D0");
extern "C" u8 D_005E4FB8__003D52E0[] __asm__("D_005E4FB8");

struct Frame_003D52E0 {
    u32 bits[32];
    s32 obj;
    s32 pad[3];
    s16 x;
    s16 y;
};

extern "C" void func_003D52E0(s32 self, void *list, s32 arg2) {
    Frame_003D52E0 frame;
    u8 *p = (u8 *)list;
    u32 i;
    s32 j;
    s32 k;

    func_0058BBD4__003D52E0(&frame, 0, 0x80);
    frame.obj = self;

    i = 0;
    if (*(u32 *)p != 0) {
        u8 *cur = p + 4;
        do {
            u32 next = i + 1;
            u8 *a = cur;
            i = next;
            if (!(next < *(u32 *)p)) {
                next = 0;
            }
            cur += 8;
            func_003D5E08__003D52E0(self, a, p + (next * 8 + 4), &frame, 0);
        } while (i < *(u32 *)p);
    }

    {
        u32 *bp = frame.bits;
        for (j = 31; j >= 0; j--) {
            u32 v = *bp;
            u32 low = v & -v;
            v |= v >> 1;
            if (low != 0) {
                v |= v >> 2;
                v |= v >> 4;
                v |= v >> 8;
                v |= v >> 16;
                v &= -low;
                *bp = v;
            }
            bp++;
        }
    }

    for (k = 0; k < 32; k++) {
        u64 word = frame.bits[k];
        u64 bit = word & (0 - word);
        u64 mask = (u64)0xFF << 24;
        u32 val = (u32)bit;
        s32 x;
        s32 n = 0;
        s32 *shifts = (s32 *)D_005E4508__003D52E0;

        for (;;) {
            u64 hit = (u64)val & mask;
            n++;
            if (hit != 0) {
                s32 shift = *shifts;
                x = *(s8 *)(D_006663D0__003D52E0 + (val >> shift)) + shift;
                break;
            }
            mask >>= 8;
            if (!(n < 4)) {
                x = 0;
                break;
            }
            shifts++;
        }

        if ((bit & word) != 0) {
            s32 y = (s16)k;
            do {
                s32 sx;
                u8 *obj;
                s32 entry;

                frame.x = x;
                frame.y = y;
                sx = (s16)x;
                obj = (u8 *)frame.obj;
                bit <<= 1;
                x++;
                entry = *(s16 *)(obj + (((y << *(s32 *)(obj + 0x58)) + sx) * 2 + *(s16 *)(obj + 8) * 4));
                if (entry != 0) {
                    u8 *e = obj + entry * 4;
                    u8 *handler = (u8 *)*(u32 *)(D_005E4FB8__003D52E0 + (*e & ~0x80) * 4);
                    u8 *vt = (u8 *)*(u32 *)handler;
                    ((void (*)(void *, void *, s32, s32))*(u32 *)(vt + 0x24))(handler + *(s16 *)(vt + 0x20), e, arg2, 0);
                }
            } while ((bit & word) != 0);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D52E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 25/25 seeds, cover 0.93 */
/* ghidra */
struct code_003D5550 {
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
extern "C" u32 D_005E4508__003D5550 __asm__("D_005E4508");
extern "C" u32 D_005E4FB8__003D5550 __asm__("D_005E4FB8");
extern "C" u8 D_006663D0__003D5550 __asm__("D_006663D0");
extern "C" s32 func_003D5E08__003D5550(int, float *, float *, int, s32) __asm__("func_003D5E08");
extern "C" s32 func_003D6678__003D5550(s32, void *, s32, s32, f32) __asm__("func_003D6678");
extern "C" s32 func_0058BBD4__003D5550(s32, s32, s32) __asm__("func_0058BBD4");

extern "C" void func_003D5550(float param_1,s32 param_2,float *param_3,s32 param_4) {
  short sVar1;
  u32 uVar2;
  int iVar3;
  u8 *pbVar4;
  u32 uVar5;
  u32 *puVar6;
  int iVar7;
  int iVar8;
  u32 uVar9;
  s32 lVar10;
  u32 uVar11;
  u32 uVar12;
  int iVar13;
  u8 _frame[0x130] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_130 = *(float *)(_frame + 0x0);
  float &fStack_12c = *(float *)(_frame + 0x4);
  float &fStack_120 = *(float *)(_frame + 0x10);
  float &fStack_11c = *(float *)(_frame + 0x14);
  float &fStack_110 = *(float *)(_frame + 0x20);
  float &fStack_10c = *(float *)(_frame + 0x24);
  u32 (&auStack_100)[32] = *(u32 (*)[32])(_frame + 0x30);
  int &iStack_80 = *(int *)(_frame + 0xB0);
  short &sStack_70 = *(short *)(_frame + 0xC0);
  short &sStack_6e = *(short *)(_frame + 0xC2);
  
  fStack_110 = param_3[4];
  fStack_130 = fStack_110 + param_1 * *param_3;
  fStack_12c = param_3[5] + param_1 * param_3[1];
  fStack_120 = fStack_110 + param_1 * param_3[2];
  fStack_11c = param_3[5] + param_1 * param_3[3];
  fStack_10c = param_3[5];
  iStack_80 = (int)param_2;
  func_0058BBD4__003D5550(auStack_100,0,0x80);
  lVar10 = (s32)(int)auStack_100;
  func_003D6678__003D5550(param_2,param_3,lVar10,0,param_1);
  func_003D5E08__003D5550(param_2,&fStack_110,&fStack_130,lVar10,0);
  func_003D5E08__003D5550(param_2,&fStack_110,&fStack_120,lVar10,0);
  iVar8 = 0x1f;
  puVar6 = auStack_100;
  do {
    uVar2 = *puVar6;
    iVar8 = iVar8 + -1;
    uVar5 = uVar2 | uVar2 >> 1;
    if ((uVar2 & -uVar2) != 0) {
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      *puVar6 = (uVar5 | uVar5 >> 0x10) & -(uVar2 & -uVar2);
    }
    puVar6 = puVar6 + 1;
  } while (-1 < iVar8);
  iVar3 = 0;
  iVar8 = 0;
  do {
    iVar7 = 0;
    uVar9 = 0xff000000;
    uVar12 = (u32)*(u32 *)((int)auStack_100 + iVar3);
    iVar13 = iVar8 + 1;
    puVar6 = &D_005E4508__003D5550;
    uVar11 = uVar12 & -uVar12;
    do {
      iVar7 = iVar7 + 1;
      if ((uVar11 & uVar9) != 0) {
        iVar3 = (int)(char)(&D_006663D0__003D5550)[(u32)uVar11 >> (*puVar6 & 0x1f)] + *puVar6;
        goto LAB_003d573c;
      }
      uVar9 = uVar9 >> 8;
      puVar6 = puVar6 + 1;
    } while (iVar7 < 4);
    iVar3 = 0;
LAB_003d573c:
    if ((uVar11 & uVar12) != 0) {
      sStack_70 = (short)iVar3;
      while( true ) {
        uVar11 = uVar11 << 1;
        iVar3 = iVar3 + 1;
        sVar1 = *(short *)((((int)(short)iVar8 << (*(u32 *)(iStack_80 + 0x58) & 0x1f)) +
                           (int)sStack_70) * 2 + *(short *)(iStack_80 + 8) * 4 + iStack_80);
        if (sVar1 != 0) {
          pbVar4 = (u8 *)(iStack_80 + sVar1 * 4);
          iVar7 = *(int *)(&D_005E4FB8__003D5550)[*pbVar4 & 0xffffff7f];
          sStack_6e = (short)iVar8;
          (**(code_003D5550 **)(iVar7 + 0x24))
                    ((int)(&D_005E4FB8__003D5550)[*pbVar4 & 0xffffff7f] + (int)*(short *)(iVar7 + 0x20),
                     pbVar4,param_4,0);
        }
        if ((uVar11 & uVar12) == 0) break;
        sStack_70 = (short)iVar3;
      }
    }
    if (0x1f < iVar13) {
      return;
    }
    iVar3 = iVar13 * 4;
    iVar8 = iVar13;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D5550);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.83 */
/* m2c --context */
extern "C" M2C_UNK D_005E4FB8__003D582C __asm__("D_005E4FB8");

extern "C" s32 func_003D582C(u8 *arg0, s32 arg1, s32 arg2) {
    for (s32 y = 0; y < M2C_FIELD(arg0, s32 *, 0x54); y++) {
        for (s32 x = 0; x < M2C_FIELD(arg0, s32 *, 0x54); x++) {
            s32 r = 0;
            s16 off = ((s16 *)(arg0 + M2C_FIELD(arg0, s16 *, 8) * 4))[((s16)y << M2C_FIELD(arg0, s32 *, 0x58)) + (s16)x];
            if (off != 0) {
                u8 *p = arg0 + off * 4;
                u8 *o = ((u8 **)&D_005E4FB8__003D582C)[*p & ~0x80];
                u8 *vt = *(u8 **)o;
                r = M2C_FIELD(vt, s32 (**)(void *, u8 *, s32, s32), 0x24)(o + M2C_FIELD(vt, s16 *, 0x20), p, arg1, arg2);
            }
            if (r != 0) {
                return r;
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D582C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003D0B8C", D_006610F4);
