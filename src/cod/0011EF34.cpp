#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0030AD58__0011EF34(void *) __asm__("func_0030AD58");
extern "C" void *func_003244C0__0011EF34(void *, void *, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__0011EF34(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0011EF34(void *, void *, s32) __asm__("func_003B2608");
extern "C" void *func_0040FFA8__0011EF34(void *) __asm__("func_0040FFA8");
extern "C" void func_00457AB0__0011EF34(void *, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0011EF34(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458088__0011EF34(void *, void *, s32) __asm__("func_00458088");
extern "C" u8 D_006269D0__0011EF34[] __asm__("D_006269D0");
extern "C" u8 D_006269C0__0011EF34[] __asm__("D_006269C0");
extern "C" u8 D_006262A8__0011EF34[] __asm__("D_006262A8");
extern "C" u8 D_006262B8__0011EF34[] __asm__("D_006262B8");

extern "C" void *func_0011EF34(void *arg0, void *arg1) {
    u32 sp0[4];
    u32 sp10[8];
    u8 *self = (u8 *)arg0;
    u8 *p1 = (u8 *)arg1;

    *(s32 *)(self + 0xC) = 0;
    *(s8 *)(self + 0x2C) = 0;
    *(s8 *)(self + 0x2D) = 0;
    *(s32 *)(self + 0xC) = *(s32 *)(p1 + 0x38);
    u8 *obj = (u8 *)func_0040FFA8__0011EF34(self + 0xC);

    u8 *vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x1A4))(obj + *(s16 *)(vt + 0x1A0)) != 0) {
        *(s32 *)(self + 0x18) = 0;
    } else {
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x1AC))(obj + *(s16 *)(vt + 0x1A8)) != 0) {
            if ((*(u32 *)(obj + 0x11C) & 0x4000) != 0) {
                *(s32 *)(self + 0x18) = 3;
            } else {
                *(s32 *)(self + 0x18) = 2;
            }
        } else {
            vt = *(u8 **)obj;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x1B4))(obj + *(s16 *)(vt + 0x1B0)) != 0) {
                *(s32 *)(self + 0x18) = 1;
            }
        }
    }

    *(s32 *)(self + 0x14) = 0;
    func_00457AB0__0011EF34(sp0, *(s32 *)(obj + 0x110), -1);
    s32 res = func_00458088__0011EF34(sp0, D_006269D0__0011EF34, 0);
    if (res != -1) {
        *(s32 *)(self + 0x14) = 1;
    } else if (func_00458088__0011EF34(sp0, D_006269C0__0011EF34, 0) != -1) {
        *(s32 *)(self + 0x14) = 0;
    } else {
        vt = *(u8 **)obj;
        u8 *r0 = ((u8 *(*)(void *))*(u32 *)(vt + 0x5F4))(obj + *(s16 *)(vt + 0x5F0));
        if (r0 != 0) {
            vt = *(u8 **)obj;
            u8 *r1 = ((u8 *(*)(void *))*(u32 *)(vt + 0x5F4))(obj + *(s16 *)(vt + 0x5F0));
            if ((*(u32 *)(r1 + 0x4) & 0x4) != 0) {
                vt = *(u8 **)obj;
                u8 *s4 = ((u8 *(*)(void *))*(u32 *)(vt + 0x5F4))(obj + *(s16 *)(vt + 0x5F0));
                void *name = *(void **)sp0;
                func_003B239C__0011EF34(sp10);
                func_003B2608__0011EF34(sp10, name, 0x2C);
                u8 *node1 = (u8 *)func_003244C0__0011EF34(s4, sp10, 1);
                if (node1 != 0) {
                    func_003B239C__0011EF34(sp10);
                    func_003B2608__0011EF34(sp10, D_006262A8__0011EF34, 0x2C);
                    u8 *node2 = (u8 *)func_003244C0__0011EF34(s4, sp10, 1);
                    func_003B239C__0011EF34(sp10);
                    func_003B2608__0011EF34(sp10, D_006262B8__0011EF34, 0x2C);
                    u8 *node3 = (u8 *)func_003244C0__0011EF34(s4, sp10, 1);
                    if (node2 != 0 && node3 != 0) {
                        if ((*(u32 *)(node3 + 0x8) & 0x10000000) != 0) {
                            func_0030AD58__0011EF34(node3);
                        }
                        u8 *m3 = *(u8 **)(node3 + 0x30);
                        if ((*(u32 *)(node1 + 0x8) & 0x10000000) != 0) {
                            func_0030AD58__0011EF34(node1);
                        }
                        u8 *m1 = *(u8 **)(node1 + 0x30);
                        f32 dx = *(f32 *)(m3 + 0x30) - *(f32 *)(m1 + 0x30);
                        f32 dy = *(f32 *)(m3 + 0x34) - *(f32 *)(m1 + 0x34);
                        f32 dz = *(f32 *)(m3 + 0x38) - *(f32 *)(m1 + 0x38);
                        f32 dist3 = dx * dx + dy * dy + dz * dz;

                        if ((*(u32 *)(node2 + 0x8) & 0x10000000) != 0) {
                            func_0030AD58__0011EF34(node2);
                        }
                        u8 *m2 = *(u8 **)(node2 + 0x30);
                        if ((*(u32 *)(node1 + 0x8) & 0x10000000) != 0) {
                            func_0030AD58__0011EF34(node1);
                        }
                        m1 = *(u8 **)(node1 + 0x30);
                        dx = *(f32 *)(m2 + 0x30) - *(f32 *)(m1 + 0x30);
                        dy = *(f32 *)(m2 + 0x34) - *(f32 *)(m1 + 0x34);
                        dz = *(f32 *)(m2 + 0x38) - *(f32 *)(m1 + 0x38);
                        f32 dist2 = dx * dx + dy * dy + dz * dz;

                        if (dist3 < dist2) {
                            *(s32 *)(self + 0x14) = 0;
                        } else {
                            *(s32 *)(self + 0x14) = 1;
                        }
                    } else {
                        if ((*(u32 *)(node1 + 0x8) & 0x10000000) != 0) {
                            func_0030AD58__0011EF34(node1);
                        }
                        u8 *m1 = *(u8 **)(node1 + 0x30);
                        if ((*(u32 *)(s4 + 0x8) & 0x10000000) != 0) {
                            func_0030AD58__0011EF34(s4);
                        }
                        u8 *m4 = *(u8 **)(s4 + 0x30);
                        f32 dx = *(f32 *)(m1 + 0x30) - *(f32 *)(m4 + 0x30);
                        f32 dy = *(f32 *)(m1 + 0x34) - *(f32 *)(m4 + 0x34);
                        f32 dz = *(f32 *)(m1 + 0x38) - *(f32 *)(m4 + 0x38);

                        if ((*(u32 *)(s4 + 0x8) & 0x10000000) != 0) {
                            func_0030AD58__0011EF34(s4);
                        }
                        m4 = *(u8 **)(s4 + 0x30);
                        f32 dot = dx * *(f32 *)(m4 + 0x0) + dy * *(f32 *)(m4 + 0x4) + dz * *(f32 *)(m4 + 0x8);
                        if (0.0f < dot) {
                            *(s32 *)(self + 0x14) = 0;
                        } else {
                            *(s32 *)(self + 0x14) = 1;
                        }
                    }
                }
            }
        }
    }

    *(s32 *)(self + 0x10) = 0;
    *(f32 *)(self + 0x24) = 1.0f;
    *(s8 *)(self + 0x2D) = 1;
    *(s32 *)(self + 0x1C) = *(u32 *)(obj + 0x11C) & 1;
    *(s8 *)(self + 0x2C) = 0;
    *(s32 *)(self + 0x0) = 0;
    *(s32 *)(self + 0x4) = 0;
    *(s32 *)(self + 0x8) = 0;
    func_00457DD0__0011EF34(sp0, 2);
    return self;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_0011EF34);
#endif

/* ghidra */
typedef s32 code(...);
extern "C" int D_005E2710;
extern "C" void func_003C7EF0__0011F390(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0040FFA8__0011F390(void *) __asm__("func_0040FFA8");
extern "C" void func_00430ACC__0011F390(s32, void *) __asm__("func_00430ACC");

extern "C" void func_0011F390(s32 param_1,u32 param_2) {
  bool bVar1;
  int *piVar2;
  s32 lVar3;
  s32 uVar4;
  int iVar5;
  int *piVar6;
  
  bVar1 = false;
  iVar5 = (int)param_1 + 0xc;
  if (*(int *)((int)param_1 + 0xc) != 0) {
    lVar3 = func_0040FFA8__0011F390(iVar5);
    bVar1 = lVar3 != 0;
  }
  if (bVar1) {
    uVar4 = func_0040FFA8__0011F390(iVar5);
    piVar6 = (int *)uVar4;
    lVar3 = (**(code **)(*piVar6 + 0x5f4))((int)piVar6 + (int)*(short *)(*piVar6 + 0x5f0));
    if (lVar3 != 0) {
      piVar2 = (int *)(**(code **)(*piVar6 + 0x5f4))((int)piVar6 + (int)*(short *)(*piVar6 + 0x5f0))
      ;
      (**(code **)(*piVar2 + 0x534))((int)piVar2 + (int)*(short *)(*piVar2 + 0x530),piVar6[0xe],0);
    }
    func_00430ACC__0011F390(D_005E2710 + 0xa8,uVar4);
  }
  if ((param_2 & 1) != 0) {
    func_003C7EF0__0011F390(param_1);
  }
  return;
}

#ifdef NON_MATCHING
/* 2026-12-15: returns the value it stores (func_001F28CC uses it) */
/* 2026-12-15: a float was read through an int type (value converted); bits kept now (cvt_lint.py) */
/* equivalent: eq 130/130 seeds, cover 0.97 */
/* equivalent: eq 173/173 seeds, cover 0.90 */
/* ghidra */
struct code_0011F468 {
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
extern "C" u32 D_00626D60__0011F468 __asm__("D_00626D60");
extern "C" u32 D_00626D5C__0011F468 __asm__("D_00626D5C");
extern "C" u32 D_00626D64__0011F468 __asm__("D_00626D64");
extern "C" u32 D_00626D68__0011F468 __asm__("D_00626D68");
extern "C" u32 D_00626D6C__0011F468 __asm__("D_00626D6C");
extern "C" s32 func_0040FFA8__0011F468(void *) __asm__("func_0040FFA8");

extern "C" float func_0011F468(s32 param_1, float param_2) {
  bool bVar1;
  u32 *puVar2;
  float *pfVar3;
  s64 lVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  
  iVar7 = (int)param_1;
  if (*(int *)(iVar7 + 0xc) == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = func_0040FFA8__0011F468((void *)(iVar7 + 0xc));
  }
  if (lVar4 == 0) {
LAB_0011f4f0:
    puVar2 = &D_00626D5C__0011F468;
  }
  else {
    piVar6 = (int *)lVar4;
    if (0.0f <= param_2) {
      bVar1 = false;
      if ((param_2 <= *(float *)(piVar6[0x44] + 0x84)) &&
         (*(float *)(piVar6[0x44] + 0x80) <= param_2)) {
        bVar1 = true;
      }
      if (!bVar1) goto LAB_0011f4f0;
      iVar5 = *piVar6;
    }
    else {
      iVar5 = *piVar6;
    }
    lVar4 = (**(code_0011F468 **)(iVar5 + 0x1ac))((int)piVar6 + (int)*(short *)(iVar5 + 0x1a8));
    if ((lVar4 == 0) ||
       (lVar4 = (**(code_0011F468 **)(*piVar6 + 0x54c))((int)piVar6 + (int)*(short *)(*piVar6 + 0x548)),
       lVar4 != 0)) {
      if (0.0f <= param_2) {
        iVar5 = piVar6[0x44];
        if ((*(u32 *)(iVar5 + 0x88) & 0x40) == 0) {
          if ((*(u32 *)(iVar5 + 0x88) & 0x100) == 0) {
            fVar9 = *(float *)(iVar5 + 0x80);
            fVar8 = *(float *)(iVar5 + 0x84);
            pfVar3 = (float *)&D_00626D6C__0011F468;
          }
          else {
            fVar9 = *(float *)(iVar5 + 0x80);
            fVar8 = *(float *)(iVar5 + 0x84);
            pfVar3 = (float *)&D_00626D68__0011F468;
          }
        }
        else {
          fVar9 = *(float *)(iVar5 + 0x80);
          fVar8 = *(float *)(iVar5 + 0x84);
          pfVar3 = (float *)&D_00626D64__0011F468;
        }
        fVar9 = fVar9 + (fVar8 - fVar9) * *pfVar3;
        if (fVar9 <= param_2) {
          fVar8 = param_2 - fVar9;
          fVar9 = *(float *)(iVar5 + 0x84) - fVar9;
        }
        else {
          fVar8 = fVar9 - param_2;
          fVar9 = fVar9 - *(float *)(iVar5 + 0x80);
        }
        *(float *)(iVar7 + 0x20) = *(float *)&D_00626D60__0011F468 - fVar8 / fVar9;
        goto LAB_0011f610;
      }
      puVar2 = &D_00626D60__0011F468;
    }
    else {
      puVar2 = &D_00626D5C__0011F468;
    }
  }
  *(u32 *)(iVar7 + 0x20) = *puVar2;
LAB_0011f610:
  fVar8 = *(float *)(iVar7 + 0x20) * *(float *)(iVar7 + 0x24);
  *(float *)(iVar7 + 0x20) = fVar8;
  return fVar8;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_0011F468);
#endif

struct V_0011F638 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44();virtual void _v1_45();virtual void _v1_46();virtual void _v1_47();virtual void _v1_48();virtual void _v1_49();virtual void _v1_50();virtual void _v1_51();virtual void _v1_52();virtual void _v1_53();virtual void _v1_54();virtual void _v1_55();virtual void _v1_56();virtual void _v1_57();virtual void _v1_58();virtual void _v1_59();virtual void _v1_60();virtual void _v1_61();virtual void _v1_62();virtual void _v1_63();virtual void _v1_64();virtual void _v1_65();virtual void _v1_66();virtual void _v1_67();virtual void _v1_68();virtual void _v1_69();virtual void _v1_70();virtual void _v1_71();virtual void _v1_72();virtual void _v1_73();virtual void _v1_74();virtual void _v1_75();virtual void _v1_76();virtual void _v1_77();virtual void _v1_78();virtual void _v1_79();virtual void _v1_80();virtual void _v1_81();virtual void _v1_82();virtual void _v1_83();virtual void _v1_84();virtual void _v1_85();virtual void _v1_86();virtual void _v1_87();virtual void _v1_88();virtual void _v1_89();virtual void _v1_90();virtual void _v1_91();virtual void _v1_92();virtual void _v1_93();virtual void _v1_94();virtual void _v1_95();virtual void _v1_96();virtual void _v1_97();virtual void _v1_98();virtual void _v1_99();virtual void _v1_100();virtual void _v1_101();virtual void _v1_102();virtual void _v1_103();virtual void _v1_104();virtual void _v1_105();virtual void _v1_106();virtual void _v1_107();virtual void _v1_108();virtual void _v1_109();virtual void _v1_110();virtual void _v1_111();virtual void _v1_112();virtual void _v1_113();virtual void _v1_114();virtual void _v1_115();virtual void _v1_116();virtual void _v1_117();virtual void _v1_118();virtual void _v1_119();virtual void _v1_120();virtual void _v1_121();virtual void _v1_122();virtual void _v1_123();virtual void _v1_124();virtual void _v1_125();virtual void _v1_126();virtual void _v1_127();virtual void _v1_128();virtual void _v1_129();virtual void _v1_130();virtual void _v1_131();virtual void _v1_132();virtual void _v1_133();virtual void _v1_134();virtual void _v1_135();virtual void _v1_136();virtual void _v1_137();virtual void _v1_138();virtual void _v1_139();virtual void _v1_140();virtual void _v1_141();virtual void _v1_142();virtual void _v1_143();virtual void _v1_144();virtual void _v1_145();virtual void _v1_146();virtual void _v1_147();virtual void _v1_148();virtual void _v1_149();virtual void _v1_150();virtual void _v1_151();virtual void _v1_152();virtual void _v1_153();virtual void _v1_154();virtual void _v1_155();virtual void _v1_156();virtual void _v1_157();virtual void _v1_158();virtual void _v1_159();virtual void _v1_160();virtual void _v1_161();virtual void _v1_162();virtual void _v1_163();virtual void _v1_164();virtual void _v1_165();virtual void _v1_166();virtual void _v1_167();virtual void _v1_168();virtual void _v1_169();virtual void _v1_170();virtual void _v1_171();virtual void _v1_172();virtual void _v1_173();virtual void _v1_174();virtual void _v1_175();virtual void _v1_176();virtual void _v1_177();virtual void _v1_178();virtual void _v1_179();virtual void _v1_180();virtual void _v1_181();virtual void _v1_182();virtual void _v1_183();virtual void _v1_184();virtual void _v1_185();virtual void _v1_186();virtual void _v1_187();virtual void _v1_188(); virtual s32 f(); };
struct H_0011F638;
extern "C" V_0011F638 *func_0040FFA8__0011F638(H_0011F638 *) __asm__("func_0040FFA8");
struct H_0011F638 { s32 h; V_0011F638 *get() { if (h) return func_0040FFA8__0011F638(this); return 0; } };
struct O_0011F638 { char pad[0xC]; H_0011F638 h; char pad2[0xC]; s32 x1c; };
extern "C" s32 func_0011F638(O_0011F638 *o) {
    V_0011F638 *v = o->h.get();
    if (v == 0) return 6;
    if (v->f()) return o->x1c; return 7;
}

extern "C" void *func_0040FFA8__0011F6A4(void *) __asm__("func_0040FFA8");
extern "C" M2C_UNK func_00430ACC__0011F6A4(s32, void *) __asm__("func_00430ACC");
extern "C" s32 D_005E2710__0011F6A4 __asm__("D_005E2710");

extern "C" void func_0011F6A4(void *arg0) {
    M2C_UNK (*temp_7)(void *, s32, M2C_UNK);
    s32 var_3;
    void **temp_2_2;
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    var_3 = 0;
    temp_16 = arg0 + 0xC;
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        var_3 = func_0040FFA8__0011F6A4(temp_16) != NULL;
    }
    if (var_3 != 0) {
        temp_2 = func_0040FFA8__0011F6A4(temp_16);
        temp_3 = M2C_FIELD(temp_2, void **, 0);
        if (M2C_FIELD(temp_3, void **(**)(void *), 0x5F4)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x5F0)) != NULL) {
            temp_3_2 = M2C_FIELD(temp_2, void **, 0);
            temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x5F4)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x5F0));
            temp_3_3 = *temp_2_2;
            temp_7 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, s32, M2C_UNK), 0x534);
            temp_7((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x530), M2C_FIELD(temp_2, s32 *, 0x38), 0);
        }
        func_00430ACC__0011F6A4(D_005E2710__0011F6A4 + 0xA8, temp_2);
    }
}

/* m2c --context */
extern "C" void func_0033A820__0011F750(void *, s32, s32, s32) __asm__("func_0033A820");
extern "C" void func_0011F750(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_7;
    u32 temp_2;
    u32 temp_2_2;

    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x2D) = 0;
    temp_7 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 8 - (temp_7 & 7);
    if (temp_2 < 8U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_7 + temp_2);
    }
    temp_2_2 = 4 - (M2C_FIELD(arg3, s32 *, 4) & 3);
    if (temp_2_2 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + temp_2_2);
    }
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + 0xC8);
    func_0033A820__0011F750((void *) (M2C_FIELD(arg0, s32 *, 0x28)), arg1, (M2C_FIELD(arg0, s32 *, 0x28)), (s32) arg3);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1, param_2 on to func_00159608 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0011F7FC(...);
extern "C" u32 D_00626D70__0011F7FC __asm__("D_00626D70");
extern "C" u32 D_00626D74__0011F7FC __asm__("D_00626D74");
extern "C" u32 D_00626D78__0011F7FC __asm__("D_00626D78");
extern "C" u32 D_00626D7C__0011F7FC __asm__("D_00626D7C");
extern "C" u8 D_00628630__0011F7FC __asm__("D_00628630");
extern "C" void func_0011FCC4__0011F7FC(void *) __asm__("func_0011FCC4");
extern "C" s32 func_00159608__0011F7FC(void *, s32) __asm__("func_00159608");

extern "C" void * func_0011F7FC(void *param_1,s32 param_2) {
  bool bVar1;
  u32 uVar2;
  u32 uVar3;
  u32 *puVar4;
  int iVar5;
  u32 *puVar6;
  int iVar7;
  u32 *puVar8;
  u8 *puVar9;
  u8 *puVar10;
  u8 *puVar11;
  u8 *puVar12;
  
  func_00159608__0011F7FC(param_1, param_2);
  *(u8 **)((int)param_1 + 0x10) = &D_00628630__0011F7FC;
  puVar8 = (u32 *)((int)param_1 + 0x88);
  puVar9 = (u8 *)((int)param_1 + 0x138);
  puVar10 = (u8 *)((int)param_1 + 0x13c);
  puVar11 = (u8 *)((int)param_1 + 0x13e);
  puVar12 = (u8 *)((int)param_1 + 0x140);
  iVar7 = 0;
  puVar4 = (u32 *)((int)param_1 + 0x14);
  do {
    iVar5 = 3;
    puVar6 = puVar4 + 0xc;
    do {
      *puVar4 = 0;
      iVar5 = iVar5 + -1;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4 = puVar4 + 3;
    } while (iVar5 != -1);
    bVar1 = iVar7 != -1;
    iVar7 = iVar7 + -1;
    puVar4 = puVar6;
  } while (bVar1);
  *(u32 *)((int)param_1 + 0x74) = 0;
  uVar2 = D_00626D70__0011F7FC;
  *(u32 *)((int)param_1 + 0x7c) = 0;
  *(u32 *)((int)param_1 + 0x78) = 0;
  iVar7 = 1;
  do {
    puVar8[3] = 0;
    iVar7 = iVar7 + -1;
    puVar8[4] = 0;
    puVar8[5] = 0;
    puVar8[6] = 1;
    puVar8[9] = uVar2;
    puVar8[7] = 0;
    puVar8[10] = 0;
    *(u8 *)(puVar8 + 0xb) = 0;
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *(u8 *)((int)puVar8 + 0x2d) = 1;
    puVar8 = puVar8 + 0xc;
  } while (iVar7 != -1);
  iVar7 = 3;
  do {
    *puVar9 = 0;
    iVar7 = iVar7 + -1;
    puVar9 = puVar9 + 1;
  } while (iVar7 != -1);
  iVar7 = 1;
  do {
    *puVar10 = 0;
    iVar7 = iVar7 + -1;
    puVar10 = puVar10 + 1;
  } while (iVar7 != -1);
  iVar7 = 1;
  do {
    *puVar11 = 0;
    iVar7 = iVar7 + -1;
    puVar11 = puVar11 + 1;
  } while (iVar7 != -1);
  iVar7 = 1;
  do {
    *puVar12 = 0;
    iVar7 = iVar7 + -1;
    puVar12 = puVar12 + 1;
  } while (iVar7 != -1);
  *(u8 *)((int)param_1 + 0x142) = 0;
  *(u8 *)((int)param_1 + 0x143) = 0;
  uVar2 = D_00626D70__0011F7FC;
  *(u8 *)((int)param_1 + 0x144) = 0;
  uVar3 = D_00626D74__0011F7FC;
  *(u32 *)((int)param_1 + 0xe8) = uVar2;
  uVar2 = D_00626D78__0011F7FC;
  *(u32 *)((int)param_1 + 0xec) = uVar3;
  *(u32 *)((int)param_1 + 0xf0) = uVar2;
  *(u32 *)((int)param_1 + 0x11c) = 3;
  uVar2 = D_00626D7C__0011F7FC;
  *(u8 *)((int)param_1 + 0x145) = 1;
  *(u32 *)((int)param_1 + 0xf4) = uVar2;
  *(u32 *)((int)param_1 + 0xfc) = 4;
  *(u32 *)((int)param_1 + 0xf8) = 3;
  *(u32 *)((int)param_1 + 0x100) = 1;
  *(u32 *)((int)param_1 + 0x104) = 3;
  *(u32 *)((int)param_1 + 0x108) = 3;
  *(u32 *)((int)param_1 + 0x110) = 1;
  *(u32 *)((int)param_1 + 0x114) = 3;
  *(u32 *)((int)param_1 + 0x118) = 1;
  *(u32 *)((int)param_1 + 0x120) = 1;
  *(u32 *)((int)param_1 + 0x10c) = 0;
  *(u32 *)((int)param_1 + 0x124) = 0;
  func_0011FCC4__0011F7FC(param_1);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_0011F7FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" void func_0011F390__0011FA24(void *, s32) __asm__("func_0011F390");
extern "C" void func_0011FAEC__0011FA24(void *) __asm__("func_0011FAEC");
extern "C" void func_00159650__0011FA24(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_00628630__0011FA24 __asm__("D_00628630");

extern "C" void func_0011FA24(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_3;
    void *var_16;
    void *var_2;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00628630__0011FA24;
    func_0011FAEC__0011FA24(arg0);
    temp_2 = arg0 + 0x88;
    if (temp_2 != NULL) {
        var_16 = arg0 + 0xE8;
        if (temp_2 != var_16) {
            do {
                var_16 -= 0x30;
                func_0011F390__0011FA24(var_16, 0);
            } while (temp_2 != var_16);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    var_2 = arg0 + 0x74;
    temp_3 = arg0 + 0x14;
    M2C_FIELD(var_2, s32 *, 4) = 0;
    M2C_FIELD(var_2, s32 *, 8) = 0;
    if ((temp_3 != NULL) && (temp_3 != var_2)) {
        do {
            var_2 -= 0xC;
            M2C_FIELD(var_2, s32 *, 0) = 0;
            M2C_FIELD(var_2, s32 *, 4) = 0;
            M2C_FIELD(var_2, s32 *, 8) = 0;
        } while (temp_3 != var_2);
    }
    func_00159650__0011FA24(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_0011FA24);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: passes the argument the callee reads (was left over in a register) */
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code__0011FAEC(...);
extern "C" void func_0011F390__0011FAEC(void *, s32) __asm__("func_0011F390");
extern "C" void func_0011F6A4__0011FAEC(int *) __asm__("func_0011F6A4");

extern "C" void func_0011FAEC(int param_1) {
  int *piVar1;
  int iVar2;
  int iVar3;
  u32 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
  iVar2 = 0;
  do {
    iVar6 = 0;
    iVar7 = iVar7 + 1;
    iVar3 = 0;
    do {
      iVar6 = iVar6 + 1;
      piVar1 = *(int **)(iVar3 + iVar2 + param_1 + 0x14);
      if (piVar1 != (int *)0x0) {
        do {
          piVar5 = (int *)0x0;
          if (piVar1 != (int *)0x0) {
            puVar4 = (u32 *)piVar1[1];
            piVar5 = (int *)*piVar1;
            if (puVar4 == (u32 *)0x0) {
              puVar4 = (u32 *)piVar1[2];
            }
            *puVar4 = piVar5;
            iVar3 = *piVar1;
            if (iVar3 == 0) {
              iVar3 = piVar1[2];
            }
            *(int *)(iVar3 + 4) = piVar1[1];
            *(int *)(piVar1[2] + 8) = *(int *)(piVar1[2] + 8) + -1;
            *piVar1 = 0;
            piVar1[1] = 0;
            piVar1[2] = 0;
          }
          if (*(char *)((int)piVar1 + 0x2d) == '\0') {
            func_0011F6A4__0011FAEC(piVar1);
          }
          else if (piVar1 != (int *)0x0) {
            func_0011F390__0011FAEC(piVar1,3);
          }
          piVar1 = piVar5;
        } while (piVar5 != (int *)0x0);
      }
      iVar3 = iVar6 * 0xc;
    } while (iVar6 < 4);
    iVar2 = iVar7 * 0x30;
  } while (iVar7 < 2);
  if (*(int **)(param_1 + 0x74) != (int *)0x0) {
    piVar1 = *(int **)(param_1 + 0x74);
    do {
      piVar5 = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        puVar4 = (u32 *)piVar1[1];
        piVar5 = (int *)*piVar1;
        if (puVar4 == (u32 *)0x0) {
          puVar4 = (u32 *)piVar1[2];
        }
        *puVar4 = piVar5;
        iVar2 = *piVar1;
        if (iVar2 == 0) {
          iVar2 = piVar1[2];
        }
        *(int *)(iVar2 + 4) = piVar1[1];
        *(int *)(piVar1[2] + 8) = *(int *)(piVar1[2] + 8) + -1;
        *piVar1 = 0;
        piVar1[1] = 0;
        piVar1[2] = 0;
      }
      if (*(char *)((int)piVar1 + 0x2d) == '\0') {
        func_0011F6A4__0011FAEC(piVar1);
      }
      else if (piVar1 != (int *)0x0) {
        func_0011F390__0011FAEC(piVar1,3);
      }
      piVar1 = piVar5;
    } while (piVar5 != (int *)0x0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_0011FAEC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 19/19 seeds, cover 1.00 */
/* hand repair: s32* += 4 stride bug; vcall a1..a3 = loop leftovers */
typedef u8 *(*vf_0011FCC4)(void *, void *, s32, void *);

extern "C" void func_0011FCC4(u8 *p) {
    s32 i, k;
    *(s8 *)(p + 0x142) = 0;
    *(s32 *)(p + 0x128) = 0;
    *(s32 *)(p + 0x12c) = 0;
    *(s8 *)(p + 0x143) = 0;
    for (i = 0; i < 2; i++) {
        *(s32 *)(p + 0x88 + i * 0x30 + 0xc) = 0;
        *(s32 *)(p + 0x80 + i * 4) = 0;
        *(s8 *)(p + 0x13c + i + 2) = 0;
        *(s8 *)(p + 0x13c + i + 4) = 0;
        *(s8 *)(p + 0x13c + i) = 0;
        s32 *q = (s32 *)(p + 0x14 + i * 0x30);
        for (k = 0; k < 4; k++) {
            q[0] = 0; q[1] = 0; q[2] = 0;
            q += 3;
        }
    }
    for (k = 0; k < 4; k++) p[0x138 + k] = 0;
    *(s32 *)(p + 0x74) = 0;
    *(s32 *)(p + 0x7c) = 0;
    *(s32 *)(p + 0x78) = 0;
    u8 *vt = *(u8 **)(p + 0x10);
    u8 *o = ((vf_0011FCC4)*(void **)(vt + 0x6c))(p + *(s16 *)(vt + 0x68), p + 0xe8, -1, p + 0x88);
    u8 *vo = *(u8 **)o;
    s32 r = ((s32 (*)(void *, s32, s32, void *))*(void **)(vo + 0x84))(o + *(s16 *)(vo + 0x80), 0, -1, p + 0x88);
    *(s8 *)(p + 0x144) = (r ^ 1) != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_0011FCC4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 293/293 seeds, cover 0.84 */
/* ghidra */
struct code_0011FDD4 {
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
extern "C" s32 func_0011EF34__0011FDD4(s32, int) __asm__("func_0011EF34");
extern "C" s32 func_00317EE8__0011FDD4(int, u32) __asm__("func_00317EE8");
extern "C" s32 func_003C7EA0__0011FDD4(s32) __asm__("func_003C7EA0");
extern "C" s32 func_0040FF30__0011FDD4(void *) __asm__("func_0040FF30");
extern "C" s32 func_0040FFA8__0011FDD4(void *) __asm__("func_0040FFA8");

extern "C" void func_0011FDD4(int param_1,s32 param_2) {
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  s32 uVar5;
  s32 lVar6;
  s32 uVar7;
  int *piVar8;
  u32 *puVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  u32* &puStack_80 = *(u32* *)(_frame + 0x0);
  u32 &uStack_60 = *(u32 *)(_frame + 0x20);
  int &iStack_5c = *(int *)(_frame + 0x24);
  
  iStack_5c = param_1 + 0x80;
  if ((*(char *)(param_1 + 0x142) == '\0') || (param_2 != 0)) {
    iVar13 = 0;
    iVar2 = 0;
    do {
      iVar3 = iVar13 * 0x30;
      iVar1 = iVar13 * 4;
      iVar13 = iVar13 + 1;
      iVar11 = 3;
      puVar9 = (u32 *)(iVar3 + param_1 + 0x14);
      *(u32 *)(iVar2 + param_1 + 0x94) = 0;
      *(u32 *)(iStack_5c + iVar1) = 0;
      do {
        *puVar9 = 0;
        iVar11 = iVar11 + -1;
        puVar9[1] = 0;
        puVar9[2] = 0;
        puVar9 = puVar9 + 3;
      } while (-1 < iVar11);
      iVar2 = iVar13 * 0x30;
    } while (iVar13 < 2);
    *(u32 *)(param_1 + 0x74) = 0;
    *(u32 *)(param_1 + 0x7c) = 0;
    *(u32 *)(param_1 + 0x78) = 0;
    iVar2 = (**(code_0011FDD4 **)(*(int *)(param_1 + 0x10) + 0x6c))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    iVar13 = 0;
    if ((*(int **)(iVar2 + 0xa4) != (int *)0x0) &&
       (piVar4 = (int *)**(int **)(iVar2 + 0xa4), piVar4 != (int *)0x0)) {
      iVar13 = piVar4[1] - *piVar4 >> 2;
    }
    iVar2 = 0;
    if (0 < iVar13) {
      iVar3 = *(int *)(param_1 + 0x10);
      do {
        uVar5 = (**(code_0011FDD4 **)(iVar3 + 0x6c))(param_1 + *(short *)(iVar3 + 0x68));
        uStack_60 = func_00317EE8__0011FDD4(uVar5,iVar2);
        uVar5 = func_0040FF30__0011FDD4(&uStack_60);
        piVar4 = (int *)uVar5;
        lVar6 = (**(code_0011FDD4 **)(*piVar4 + 0x19c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x198));
        if ((lVar6 != 0) && ((piVar4[0x47] & 0x20U) != 0)) {
          uVar7 = func_003C7EA0__0011FDD4(0x30);
          piVar4 = (int *)func_0011EF34__0011FDD4(uVar7,uVar5);
          iVar3 = piVar4[6] * 0xc + piVar4[5] * 0x30 + param_1;
          piVar8 = (int *)(iVar3 + 0x14);
          if (*(u32 **)(iVar3 + 0x18) == (u32 *)0x0) {
            iVar1 = *piVar8;
            piVar4[1] = 0;
            *piVar4 = iVar1;
            if (*piVar8 != 0) {
              *(int **)(*piVar8 + 4) = piVar4;
            }
            *piVar8 = (int)piVar4;
            if (*piVar4 == 0) {
              *(int **)(iVar3 + 0x18) = piVar4;
              goto LAB_0011ffbc;
            }
            piVar4[2] = (int)piVar8;
          }
          else {
            **(u32 **)(iVar3 + 0x18) = piVar4;
            iVar1 = *(int *)(iVar3 + 0x18);
            *piVar4 = 0;
            piVar4[1] = iVar1;
            *(int **)(iVar3 + 0x18) = piVar4;
LAB_0011ffbc:
            piVar4[2] = (int)piVar8;
          }
          *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
        }
        iVar2 = iVar2 + 1;
        if (iVar13 <= iVar2) break;
        iVar3 = *(int *)(param_1 + 0x10);
      } while( true );
    }
    iVar2 = 0;
    do {
      iVar13 = iVar2 * 0x30;
      iVar2 = iVar2 + 1;
      iVar3 = 0;
      do {
        iVar1 = iStack_5c;
        iVar11 = iVar3 + 1;
        puStack_80 = *(u32 **)(iVar3 * 0xc + iVar13 + param_1 + 0x14);
        if (puStack_80 != (u32 *)0x0) {
          do {
            iVar3 = func_0040FFA8__0011FDD4(puStack_80 + 3);
            if ((*(u32 *)(iVar3 + 0x11c) & 1) != 0) {
              iVar3 = puStack_80[5] * 0x30 + param_1;
              bVar10 = false;
              if (*(int *)(iVar3 + 0x94) != 0) {
                lVar6 = func_0040FFA8__0011FDD4(iVar3 + 0x94);
                bVar10 = false;
                if (lVar6 != 0) {
                  bVar10 = true;
                }
              }
              if (bVar10) {
                piVar4 = (int *)func_0040FFA8__0011FDD4(puStack_80 + 3);
                (**(code_0011FDD4 **)(*piVar4 + 0x5b4))
                          ((int)piVar4 + (int)*(short *)(*piVar4 + 0x5b0),
                           *(char *)(puStack_80 + 0xb) != '\0');
              }
              else {
                *(u32 **)(iVar1 + puStack_80[5] * 4) = puStack_80;
                iVar12 = puStack_80[5] * 0x30 + param_1;
                iVar3 = *(int *)(iVar1 + puStack_80[5] * 4);
                *(u32 *)(iVar12 + 0x94) = *(u32 *)(iVar3 + 0xc);
                *(u32 *)(iVar12 + 0x9c) = *(u32 *)(iVar3 + 0x14);
                *(u32 *)(iVar12 + 0xa0) = *(u32 *)(iVar3 + 0x18);
                *(u32 *)(iVar12 + 0xac) = *(u32 *)(iVar3 + 0x24);
                if (*(char *)(iVar3 + 0x2c) != *(char *)(iVar12 + 0xb4)) {
                  *(char *)(iVar12 + 0xb4) = *(char *)(iVar3 + 0x2c);
                }
                *(u32 *)(iVar12 + 0xa4) = *(u32 *)(iVar3 + 0x1c);
                *(u32 *)(param_1 + 0xa4 + puStack_80[5] * 0x30) = 1;
              }
            }
            if (puStack_80 != (u32 *)0x0) {
              puStack_80 = (u32 *)*puStack_80;
            }
          } while (puStack_80 != (u32 *)0x0);
        }
        iVar3 = iVar11;
      } while (iVar11 < 4);
    } while (iVar2 < 2);
    *(u8 *)(param_1 + 0x142) = 1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_0011FDD4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.81 */
/* ghidra */
typedef void code__001201A4(...);
extern "C" void func_0011F390__001201A4(void *, s32) __asm__("func_0011F390");
extern "C" s32 func_0040FF6C__001201A4(void *) __asm__("func_0040FF6C");

extern "C" u32 func_001201A4(int param_1,s32 param_2) {
  int *piVar1;
  s32 lVar2;
  int *piVar3;
  u32 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_2 != 0) {
    iVar7 = 0;
    iVar6 = 0;
    do {
      iVar5 = 0;
      puVar4 = (u32 *)(iVar6 + param_1 + 0x14);
      do {
        piVar3 = (int *)*puVar4;
        while (piVar3 != (int *)0x0) {
          lVar2 = func_0040FF6C__001201A4(piVar3 + 3);
          if (lVar2 == param_2) {
            if (piVar3 != (int *)0x0) {
              piVar1 = (int *)piVar3[1];
              if (piVar1 == (int *)0x0) {
                piVar1 = (int *)piVar3[2];
              }
              *piVar1 = *piVar3;
              iVar6 = *piVar3;
              if (iVar6 == 0) {
                iVar6 = piVar3[2];
              }
              *(int *)(iVar6 + 4) = piVar3[1];
              *(int *)(piVar3[2] + 8) = *(int *)(piVar3[2] + 8) + -1;
              *piVar3 = 0;
              piVar3[1] = 0;
              piVar3[2] = 0;
            }
            goto LAB_00120324;
          }
          if (piVar3 != (int *)0x0) {
            piVar3 = (int *)*piVar3;
          }
        }
        iVar5 = iVar5 + 1;
        puVar4 = puVar4 + 3;
      } while (iVar5 < 4);
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x30;
    } while (iVar7 < 2);
    piVar3 = *(int **)(param_1 + 0x74);
    while (piVar3 != (int *)0x0) {
      lVar2 = func_0040FF6C__001201A4(piVar3 + 3);
      if (lVar2 == param_2) {
        if (piVar3 != (int *)0x0) {
          piVar1 = (int *)piVar3[1];
          if (piVar1 == (int *)0x0) {
            piVar1 = (int *)piVar3[2];
          }
          *piVar1 = *piVar3;
          iVar6 = *piVar3;
          if (iVar6 == 0) {
            iVar6 = piVar3[2];
          }
          *(int *)(iVar6 + 4) = piVar3[1];
          *(int *)(piVar3[2] + 8) = *(int *)(piVar3[2] + 8) + -1;
          *piVar3 = 0;
          piVar3[1] = 0;
          piVar3[2] = 0;
        }
LAB_00120324:
        if (*(char *)((int)piVar3 + 0x2d) == '\0') {
          return 1;
        }
        if (piVar3 == (int *)0x0) {
          return 1;
        }
        func_0011F390__001201A4(piVar3,3);
        return 1;
      }
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)*piVar3;
      }
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_001201A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code_00120394(...);
extern "C" s32 func_0011EF34__00120394(void *, void *) __asm__("func_0011EF34");
extern "C" s32 func_003C7EA0__00120394(s32) __asm__("func_003C7EA0");
extern "C" s32 func_0040FF6C__00120394(void *) __asm__("func_0040FF6C");

extern "C" s32 func_00120394(void *param_1,s32 param_2) {
  u32 *puVar1;
  void *pvVar2;
  s32 lVar3;
  int *piVar4;
  int *piVar5;
  u32 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar9 = 0;
  iVar8 = 0;
  do {
    iVar7 = 0;
    puVar6 = (u32 *)((int)param_1 + iVar8 + 0x14);
    do {
      puVar1 = (u32 *)*puVar6;
      while (puVar1 != (u32 *)0x0) {
        lVar3 = func_0040FF6C__00120394(puVar1 + 3);
        if (lVar3 == param_2) {
          return 1;
        }
        if (puVar1 != (u32 *)0x0) {
          puVar1 = (u32 *)*puVar1;
        }
      }
      iVar7 = iVar7 + 1;
      puVar6 = puVar6 + 3;
    } while (iVar7 < 4);
    iVar9 = iVar9 + 1;
    iVar8 = iVar8 + 0x30;
  } while (iVar9 < 2);
  puVar6 = *(u32 **)((int)param_1 + 0x74);
  while (puVar6 != (u32 *)0x0) {
    lVar3 = func_0040FF6C__00120394(puVar6 + 3);
    if (lVar3 == param_2) {
      return 1;
    }
    if (puVar6 != (u32 *)0x0) {
      puVar6 = (u32 *)*puVar6;
    }
  }
  pvVar2 = (void *)func_003C7EA0__00120394(0x30);
  lVar3 = func_0011EF34__00120394(pvVar2,(void *)param_2);
  piVar5 = (int *)lVar3;
  iVar8 = piVar5[6] * 0xc + piVar5[5] * 0x30;
  piVar4 = (int *)((int)param_1 + iVar8 + 0x14);
  puVar6 = *(u32 **)((int)param_1 + iVar8 + 0x18);
  if (puVar6 == (u32 *)0x0) {
    iVar9 = *piVar4;
    piVar5[1] = 0;
    *piVar5 = iVar9;
    if (*piVar4 != 0) {
      *(int **)(*piVar4 + 4) = piVar5;
    }
    *piVar4 = (int)piVar5;
    if (*piVar5 != 0) {
      piVar5[2] = (int)piVar4;
      goto LAB_00120514;
    }
    *(int **)((int)param_1 + iVar8 + 0x18) = piVar5;
  }
  else {
    *puVar6 = piVar5;
    iVar9 = *(int *)((int)param_1 + iVar8 + 0x18);
    *piVar5 = 0;
    piVar5[1] = iVar9;
    *(int **)((int)param_1 + iVar8 + 0x18) = piVar5;
  }
  piVar5[2] = (int)piVar4;
LAB_00120514:
  *(int *)((int)param_1 + iVar8 + 0x1c) = *(int *)((int)param_1 + iVar8 + 0x1c) + 1;
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_00120394);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 310/310 seeds, cover 0.93; arm 24/24 states, cover 0.84 (drafted by LLM) */
extern "C" void func_00124158__00120550(void *, void *) __asm__("func_00124158");
extern "C" void func_00337AD4__00120550(void *) __asm__("func_00337AD4");
extern "C" s32 func_0040FFA8__00120550(void *) __asm__("func_0040FFA8");

extern "C" s32 func_00120550(void *a0, void *a1)
{
    u8 *obj = (u8 *)a0;
    u8 *target = (u8 *)a1;
    s32 i;
    s32 j;

    if (target != 0) {
        s32 key = *(s32 *)(target + 0x38);
        for (i = 0; i < 2; i++) {
            u8 *base = obj + i * 0x30;
            for (j = 0; j < 4; j++) {
                u8 *node = *(u8 **)(base + j * 12 + 0x14);
                while (node != 0) {
                    if (*(s32 *)(node + 0xC) == key) {
                        u8 **slot = (u8 **)(obj + 0x80 + i * 4);
                        u8 *cur = *slot;
                        u8 *entry;
                        s32 active;
                        s32 arg1;
                        u8 *vt;
                        u8 *next;
                        u8 *list;

                        if (cur != 0) {
                            if (*(s32 *)(cur + 0xC) == key) {
                                *slot = 0;
                            }
                        }

                        active = 0;
                        entry = obj + i * 0x30 + 0x88;
                        if (*(s32 *)(entry + 0xC) != 0) {
                            active = func_0040FFA8__00120550(entry + 0xC) != 0;
                        }
                        arg1 = active;
                        if (active) {
                            if (*(s32 *)(obj + i * 0x30 + 0x94) == key) {
                                func_00124158__00120550(obj, entry);
                                arg1 = (s32)entry;
                                *(s32 *)(obj + i * 0x30 + 0xA4) = 0;
                                *(s32 *)(obj + i * 0x30 + 0x94) = 0;
                            }
                        }

                        if (*(u8 **)(obj + 0x128) == target) {
                            *(u8 **)(obj + 0x128) = 0;
                        }
                        if (*(u8 **)(obj + 0x12C) == target) {
                            *(u8 **)(obj + 0x12C) = 0;
                        }

                        vt = *(u8 **)target;
                        if (((s32 (*)(void *, s32, void *, void *))*(u32 *)(vt + 0x1A4))(target + *(s16 *)(vt + 0x1A0), arg1, base, base) != 0) {
                            func_00337AD4__00120550(target);
                            vt = *(u8 **)target;
                            ((void (*)(void *, s32, void *, void *))*(u32 *)(vt + 0x62C))(target + *(s16 *)(vt + 0x628), arg1, base, base);
                        }

                        next = 0;
                        if (node != 0) {
                            u8 *prev = *(u8 **)(node + 4);
                            u8 *after;
                            u8 *owner;
                            next = *(u8 **)node;
                            if (prev == 0) {
                                prev = *(u8 **)(node + 8);
                            }
                            *(u8 **)prev = next;
                            after = *(u8 **)node;
                            if (after == 0) {
                                after = *(u8 **)(node + 8);
                            }
                            *(u8 **)(after + 4) = *(u8 **)(node + 4);
                            owner = *(u8 **)(node + 8);
                            *(s32 *)(owner + 8) = *(s32 *)(owner + 8) - 1;
                            *(u8 **)node = 0;
                            *(u8 **)(node + 4) = 0;
                            *(u8 **)(node + 8) = 0;
                        }

                        list = obj + 0x74;
                        if (*(u8 **)(list + 4) == 0) {
                            u8 *head = *(u8 **)(obj + 0x74);
                            *(u8 **)(node + 4) = 0;
                            *(u8 **)node = head;
                            head = *(u8 **)(obj + 0x74);
                            if (head != 0) {
                                *(u8 **)(head + 4) = node;
                            }
                            *(u8 **)(obj + 0x74) = node;
                            if (*(u8 **)node == 0) {
                                *(u8 **)(list + 4) = node;
                            }
                        } else {
                            u8 *tail = *(u8 **)(list + 4);
                            *(u8 **)tail = node;
                            tail = *(u8 **)(list + 4);
                            *(u8 **)node = 0;
                            *(u8 **)(node + 4) = tail;
                            *(u8 **)(list + 4) = node;
                        }
                        *(u8 **)(node + 8) = list;
                        *(s32 *)(list + 8) = *(s32 *)(list + 8) + 1;
                        return 1;
                    }
                    if (node != 0) {
                        node = *(u8 **)node;
                    }
                }
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_00120550);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 93/93 seeds, cover 0.97 */
/* ghidra */
struct code_001207C0 {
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
extern "C" void func_002FB0C8__001207C0(s32) __asm__("func_002FB0C8");
extern "C" void func_002FFD00__001207C0(void *, s32) __asm__("func_002FFD00");
extern "C" void func_00303644__001207C0(void *, s32) __asm__("func_00303644");
extern "C" void func_003108F0__001207C0(void *) __asm__("func_003108F0");
extern "C" s32 func_00318180__001207C0(s32, s32) __asm__("func_00318180");
extern "C" void func_0033A830__001207C0(void *) __asm__("func_0033A830");
extern "C" s32 func_0040FFA8__001207C0(void *) __asm__("func_0040FFA8");

struct func_001207C0_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void f(s32); };
struct func_001207C0_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_001207C0_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_001207C0_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_001207C0_GV5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_001207C0_GV6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void f(s32); };
extern "C" void func_001207C0(int param_1) {
  short sVar1;
  int iVar2;
  bool bVar3;
  u32 *puVar4;
  s32 lVar5;
  s32 uVar6;
  s32 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_60 = *(int* *)(_frame + 0x0);
  
  piStack_60 = *(int **)(param_1 + 0x74);
  if (piStack_60 != (int *)0x0) {
    do {
      bVar3 = false;
      if (piStack_60[3] != 0) {
        lVar5 = func_0040FFA8__001207C0(piStack_60 + 3);
        bVar3 = false;
        if (lVar5 != 0) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        piVar10 = (int *)0x0;
        if (piStack_60 != (int *)0x0) {
          puVar4 = (u32 *)piStack_60[1];
          piVar10 = (int *)*piStack_60;
          if (puVar4 == (u32 *)0x0) {
            puVar4 = (u32 *)piStack_60[2];
          }
          *puVar4 = piVar10;
          iVar8 = *piStack_60;
          if (iVar8 == 0) {
            iVar8 = piStack_60[2];
          }
          *(int *)(iVar8 + 4) = piStack_60[1];
          *(int *)(piStack_60[2] + 8) = *(int *)(piStack_60[2] + 8) + -1;
          *piStack_60 = 0;
          piStack_60[1] = 0;
          piStack_60[2] = 0;
        }
        uVar6 = func_0040FFA8__001207C0(piStack_60 + 3);
        uVar7 = (**(code_001207C0 **)(*(int *)(param_1 + 0x10) + 0x6c))
                          (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
        lVar5 = func_00318180__001207C0(uVar7,piStack_60[3]);
        if (-1 < lVar5) {
          iVar8 = piStack_60[6] * 0xc + piStack_60[5] * 0x30 + param_1;
          piVar9 = (int *)(iVar8 + 0x14);
          if (*(u32 **)(iVar8 + 0x18) == (u32 *)0x0) {
            iVar2 = *piVar9;
            piStack_60[1] = 0;
            *piStack_60 = iVar2;
            if (*piVar9 != 0) {
              *(int **)(*piVar9 + 4) = piStack_60;
            }
            *piVar9 = (int)piStack_60;
            if (*piStack_60 == 0) {
              *(int **)(iVar8 + 0x18) = piStack_60;
              goto LAB_00120920;
            }
            piStack_60[2] = (int)piVar9;
          }
          else {
            **(u32 **)(iVar8 + 0x18) = piStack_60;
            iVar2 = *(int *)(iVar8 + 0x18);
            *piStack_60 = 0;
            piStack_60[1] = iVar2;
            *(int **)(iVar8 + 0x18) = piStack_60;
LAB_00120920:
            piStack_60[2] = (int)piVar9;
          }
          *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + 1;
          func_003108F0__001207C0(uVar6);
          piVar9 = (int *)uVar6;
          iVar8 = *piVar9;
          sVar1 = *(short *)(iVar8 + 0x5f8);
          uVar7 = (**(code_001207C0 **)(*(int *)(param_1 + 0x10) + 0x6c))
                            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
          (**(code_001207C0 **)(iVar8 + 0x5fc))((int)piVar9 + (int)sVar1,uVar7);
          *(u8 *)((int)piVar9 + 0xdb) = 1;
          ((func_001207C0_GV1 *)(piVar9))->f(0);
          func_0033A830__001207C0(uVar6);
          lVar5 = ((func_001207C0_GV2 *)(piVar9))->f();
          if (lVar5 == 0) {
            iVar8 = *piVar9;
          }
          else {
            uVar6 = ((func_001207C0_GV3 *)(piVar9))->f();
            func_002FB0C8__001207C0(uVar6);
            uVar6 = ((func_001207C0_GV4 *)(piVar9))->f();
            func_002FFD00__001207C0(uVar6,0);
            uVar6 = ((func_001207C0_GV5 *)(piVar9))->f();
            func_00303644__001207C0(uVar6,0);
            iVar8 = *piVar9;
          }
          ((func_001207C0_GV6 *)(piVar9))->f((char)piStack_60[0xb] != '\0');
        }
      }
      else {
        piVar10 = piStack_60;
        if (piStack_60 != (int *)0x0) {
          piVar10 = (int *)*piStack_60;
        }
      }
      piStack_60 = piVar10;
    } while (piStack_60 != (int *)0x0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_001207C0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0011EF34", D_00626D7C);
