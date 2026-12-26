#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 443/443 seeds, cover 0.98; arm 24/24 states, cover 0.12 (drafted by LLM) */
extern "C" void func_0030AD58__0037FBE4(void *) __asm__("func_0030AD58");
extern "C" u8 *func_003108AC__0037FBE4(void *) __asm__("func_003108AC");
extern "C" void func_0037FE30__0037FBE4(void *) __asm__("func_0037FE30");
extern "C" s32 func_0037FF0C__0037FBE4(void *) __asm__("func_0037FF0C");
extern "C" u8 *D_005E2710__0037FBE4 __asm__("D_005E2710");
extern "C" f32 D_00655A50__0037FBE4 __asm__("D_00655A50");
extern "C" f32 D_00655A54__0037FBE4 __asm__("D_00655A54");
extern "C" f32 D_00655A58__0037FBE4 __asm__("D_00655A58");

extern "C" void func_0037FBE4(void *arg0, f32 dt)
{
    u8 *p = (u8 *)arg0;
    u8 *obj;
    u8 *vt;
    u8 *entity;
    u8 *transform;
    f32 pos[3];
    s32 result;

    if (*(s8 *)(p + 0x0) == 0)
        return;

    if (*(f32 *)(p + 0x14) < D_00655A50__0037FBE4)
        *(f32 *)(p + 0x14) = *(f32 *)(p + 0x14) + dt;

    if (D_00655A54__0037FBE4 <= *(f32 *)(p + 0x14) && *(s8 *)(p + 0x18) == 0) {
        obj = *(u8 **)(p + 0x8);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32, f32, s32))*(u32 *)(vt + 0xE4))(
            obj + *(s16 *)(vt + 0xE0), 1, D_00655A58__0037FBE4, 0);
        *(s8 *)(p + 0x18) = 1;
    }

    if (D_00655A50__0037FBE4 <= *(f32 *)(p + 0x14) &&
        *(s32 *)(p + 0xC) != *(s32 *)(p + 0x10)) {
        func_0037FE30__0037FBE4(p);
    }

    obj = *(u8 **)(p + 0x8);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, f32))*(u32 *)(vt + 0x7C))(
        obj + *(s16 *)(vt + 0x78), dt);

    entity = *(u8 **)(D_005E2710__0037FBE4 + 0x1C8);
    if (entity != 0 && func_003108AC__0037FBE4(entity) != 0 &&
        (*(u16 *)(func_003108AC__0037FBE4(*(u8 **)(D_005E2710__0037FBE4 + 0x1C8)) + 0x60) & 0x80) == 0) {
        entity = *(u8 **)(D_005E2710__0037FBE4 + 0x1C8);

        if (*(s32 *)(entity + 0x8) & 0x10000000)
            func_0030AD58__0037FBE4(entity);

        transform = *(u8 **)(entity + 0x30);
        pos[0] = *(f32 *)(transform + 0x30);
        pos[1] = *(f32 *)(transform + 0x34);
        pos[2] = *(f32 *)(transform + 0x38);

        result = func_0037FF0C__0037FBE4(pos);
        *(s32 *)(p + 0xC) = result;

        if (D_00655A50__0037FBE4 <= *(f32 *)(p + 0x14) &&
            result != 0x1D && result != *(s32 *)(p + 0x10)) {
            func_0037FE30__0037FBE4(p);
        }
    } else {
        obj = *(u8 **)(p + 0x8);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(
            obj + *(s16 *)(vt + 0x1E0), 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037FBE4", func_0037FBE4);
#endif

extern "C" void func_0037FDEC(void *arg0)
{
  void (*temp_5)(void *);
  void *temp_2;
  void *temp_3;
  if ((*((s8 *) (((s8 *) arg0) + 0))) != 0)
  {
    if (0x1D != (*((s32 *) (((s8 *) arg0) + 0xC))))
    {
      temp_3 = *((void **) (((s8 *) arg0) + 8));
      temp_2 = *((void **) (((s8 *) temp_3) + 0x4C));
      (*((void (**)(void *)) (0x84 + ((s8 *) temp_2))))(temp_3 + (*((s16 *) (((s8 *) temp_2) + 0x80))));
    }
  }
}

#ifdef NON_MATCHING
/* equivalent: eq 25/25 seeds, cover 0.87 */
/* m2c --context */
extern "C" s32 func_00457AB0__0037FE30(s32, s32, s32) __asm__("func_00457AB0");
extern "C" M2C_UNK D_005E2128__0037FE30 __asm__("D_005E2128");

extern "C" void func_0037FE30(void *arg0, s32 arg1) {
    s64 sp[2];
    s32 temp_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_7;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_3;
    if (temp_3 != 0x1D) {
        func_00457AB0__0037FE30((s32) sp, *((M2C_UNK *)((u8 *)&D_005E2128__0037FE30 + (temp_3 * 4))), -1);
        temp_6 = M2C_FIELD(arg0, void **, 8);
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        M2C_FIELD(temp_2, void (**)(void *, void *, void *), 0xF4)((void *)temp_6 + M2C_FIELD(temp_2, s16 *, 0xF0), sp, temp_6);
        temp_6_2 = M2C_FIELD(arg0, void **, 8);
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6_2 + M2C_FIELD(temp_2_2, s16 *, 0x1E0), 1, temp_6_2);
        temp_7 = M2C_FIELD(arg0, void **, 8);
        temp_2_3 = M2C_FIELD(temp_7, void **, 0x4C);
        M2C_FIELD(temp_2_3, void (**)(void *, M2C_UNK, M2C_UNK, void *, f32), 0xE4)((void *)temp_7 + M2C_FIELD(temp_2_3, s16 *, 0xE0), 1, 1, temp_7, 0.5f);
        M2C_FIELD(arg0, s8 *, 0x18) = 0;
        return;
    }
    temp_6_3 = M2C_FIELD(arg0, void **, 8);
    temp_2_4 = M2C_FIELD(temp_6_3, void **, 0x4C);
    M2C_FIELD(temp_2_4, void (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6_3 + M2C_FIELD(temp_2_4, s16 *, 0x1E0), 0, temp_6_3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037FBE4", func_0037FE30);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 262/262 seeds, cover 0.92 */
/* ghidra */
struct code_0037FF0C {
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
extern "C" float D_00655A60__0037FF0C __asm__("D_00655A60");
extern "C" float D_00655A64__0037FF0C __asm__("D_00655A64");
extern "C" float D_00655A68__0037FF0C __asm__("D_00655A68");
extern "C" float D_00655A6C__0037FF0C __asm__("D_00655A6C");
extern "C" float D_00655A70__0037FF0C __asm__("D_00655A70");
extern "C" float D_00655A74__0037FF0C __asm__("D_00655A74");
extern "C" float D_00655A78__0037FF0C __asm__("D_00655A78");
extern "C" float D_00655A7C__0037FF0C __asm__("D_00655A7C");
extern "C" float D_00655A80__0037FF0C __asm__("D_00655A80");
extern "C" float D_00655A84__0037FF0C __asm__("D_00655A84");
extern "C" float D_00655A88__0037FF0C __asm__("D_00655A88");
extern "C" float D_00655A8C__0037FF0C __asm__("D_00655A8C");
extern "C" float D_00655A90__0037FF0C __asm__("D_00655A90");
extern "C" float D_00655A94__0037FF0C __asm__("D_00655A94");
extern "C" float D_00655A98__0037FF0C __asm__("D_00655A98");
extern "C" float D_00655A9C__0037FF0C __asm__("D_00655A9C");
extern "C" float D_00655AA0__0037FF0C __asm__("D_00655AA0");
extern "C" float D_00655AA4__0037FF0C __asm__("D_00655AA4");
extern "C" float D_00655AA8__0037FF0C __asm__("D_00655AA8");
extern "C" float D_00655AAC__0037FF0C __asm__("D_00655AAC");
extern "C" float D_00655AB0__0037FF0C __asm__("D_00655AB0");
extern "C" float D_00655AB4__0037FF0C __asm__("D_00655AB4");
extern "C" float D_00655AB8__0037FF0C __asm__("D_00655AB8");
extern "C" float D_00655ABC__0037FF0C __asm__("D_00655ABC");
extern "C" float D_00655AC0__0037FF0C __asm__("D_00655AC0");
extern "C" float D_00655AC4__0037FF0C __asm__("D_00655AC4");
extern "C" float D_00655AC8__0037FF0C __asm__("D_00655AC8");
extern "C" float D_00655ACC__0037FF0C __asm__("D_00655ACC");

extern "C" s32 func_0037FF0C(void *param_1) {
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *(float *)param_1;
  if (D_00655A60__0037FF0C <= fVar3) {
    if ((fVar3 <= D_00655A64__0037FF0C) && (D_00655A68__0037FF0C <= *(float *)((int)param_1 + 8))) {
      if (D_00655A6C__0037FF0C < *(float *)((int)param_1 + 8)) {
        return 0x1d;
      }
      return 0;
    }
  }
  else if (D_00655A70__0037FF0C <= fVar3) {
    fVar3 = *(float *)((int)param_1 + 8);
    if ((D_00655A74__0037FF0C <= fVar3) && (fVar3 <= D_00655A78__0037FF0C)) {
      return 1;
    }
    if (D_00655A7C__0037FF0C <= fVar3) {
      if (D_00655A80__0037FF0C < fVar3) {
        return 0x1d;
      }
      return 2;
    }
  }
  else if (D_00655A84__0037FF0C <= fVar3) {
    fVar2 = *(float *)((int)param_1 + 8);
    if ((((fVar3 <= D_00655A88__0037FF0C) && (D_00655A6C__0037FF0C <= fVar2)) && (fVar2 <= D_00655A8C__0037FF0C)) &&
       (fVar2 <= fVar3 * D_00655A90__0037FF0C - D_00655A94__0037FF0C)) {
      return 3;
    }
    if (((D_00655A8C__0037FF0C <= fVar2) && (*(float *)param_1 <= D_00655A98__0037FF0C)) &&
       ((fVar2 <= D_00655A9C__0037FF0C && (fVar2 <= D_00655AA0__0037FF0C - *(float *)param_1)))) {
      return 6;
    }
    if (fVar2 <= D_00655AA4__0037FF0C) {
      if (fVar2 < 0.0f) {
        return 0x1d;
      }
      return 4;
    }
  }
  else if (fVar3 < D_00655AA8__0037FF0C) {
    if (D_00655AB0__0037FF0C <= fVar3) {
      fVar3 = *(float *)((int)param_1 + 8);
      if ((D_00655A68__0037FF0C <= fVar3) && (fVar3 <= 0.0f)) {
        return 10;
      }
      if ((0.0f <= fVar3) && (fVar3 <= D_00655A7C__0037FF0C)) {
        return 0xb;
      }
      if (D_00655A7C__0037FF0C <= fVar3) {
        if (D_00655AB0__0037FF0C < fVar3) {
          return 0x1d;
        }
        return 0xc;
      }
    }
    else if (D_00655A7C__0037FF0C <= fVar3) {
      fVar3 = *(float *)((int)param_1 + 8);
      if ((D_00655AB4__0037FF0C <= fVar3) && (fVar3 <= 0.0f)) {
        return 0xd;
      }
      if ((0.0f <= fVar3) && (fVar3 <= D_00655AB8__0037FF0C)) {
        return 0xe;
      }
      if (D_00655AB8__0037FF0C <= fVar3) {
        if (D_00655A94__0037FF0C < fVar3) {
          return 0x1d;
        }
        return 0xf;
      }
    }
    else if (D_00655A74__0037FF0C <= fVar3) {
      fVar2 = *(float *)((int)param_1 + 8);
      if ((D_00655AB4__0037FF0C <= fVar2) && (fVar2 <= 0.0f)) {
        if (D_00655A78__0037FF0C <= fVar2) {
          if (fVar3 <= D_00655AB8__0037FF0C) {
            if (D_00655A78__0037FF0C <= fVar3) {
              return 0x14;
            }
            fVar3 = *(float *)param_1;
          }
          else {
            fVar3 = *(float *)param_1;
          }
          if (fVar3 <= D_00655A78__0037FF0C) {
            return 0x16;
          }
        }
        else if (fVar3 <= 0.0f) {
          return 0x13;
        }
        return 0x10;
      }
      if ((0.0f <= fVar2) && (fVar2 <= D_00655A9C__0037FF0C)) {
        if ((*(float *)param_1 <= D_00655A78__0037FF0C) && (fVar2 <= D_00655A8C__0037FF0C)) {
          return 0x16;
        }
        return 0x11;
      }
      if ((D_00655A9C__0037FF0C <= fVar2) && (fVar2 <= D_00655AA4__0037FF0C)) {
        return 0x12;
      }
      if (D_00655A94__0037FF0C <= fVar2) {
LAB_00380638:
        if (D_00655AB0__0037FF0C < fVar2) {
          return 0x1d;
        }
        return 0x18;
      }
    }
    else if (D_00655ABC__0037FF0C <= fVar3) {
      fVar2 = *(float *)((int)param_1 + 8);
      if ((D_00655AB4__0037FF0C <= fVar2) && (fVar2 <= D_00655A78__0037FF0C)) {
        return 0x15;
      }
      if ((D_00655A78__0037FF0C <= fVar2) && (fVar2 <= D_00655A8C__0037FF0C)) {
        return 0x16;
      }
      if ((D_00655A8C__0037FF0C <= fVar2) && (fVar2 <= D_00655AA4__0037FF0C)) {
        return 0x17;
      }
      if (D_00655AC0__0037FF0C <= fVar2) goto LAB_00380638;
    }
    else if (D_00655AC4__0037FF0C <= fVar3) {
      fVar3 = *(float *)((int)param_1 + 8);
      if ((D_00655AB4__0037FF0C <= fVar3) && (fVar3 <= D_00655A78__0037FF0C)) {
        return 0x19;
      }
      if ((D_00655A78__0037FF0C <= fVar3) && (fVar3 <= D_00655A8C__0037FF0C)) {
        if (D_00655AC8__0037FF0C <= *(float *)param_1) {
          return 0x16;
        }
        return 0x1a;
      }
      if (D_00655A8C__0037FF0C <= fVar3) {
        if (D_00655AA4__0037FF0C < fVar3) {
          return 0x1d;
        }
        return 0x1b;
      }
    }
    else if (((D_00655ACC__0037FF0C <= fVar3) && (D_00655AB4__0037FF0C <= *(float *)((int)param_1 + 8))) &&
            (*(float *)((int)param_1 + 8) <= D_00655AB8__0037FF0C)) {
      return 0x1c;
    }
  }
  else {
    fVar2 = *(float *)((int)param_1 + 8);
    if ((fVar2 < D_00655A78__0037FF0C) || (D_00655A8C__0037FF0C < fVar2)) {
      fVar3 = *(float *)param_1;
    }
    else {
      if (fVar2 <= fVar3 * D_00655A90__0037FF0C - D_00655AA4__0037FF0C) {
        return 5;
      }
      fVar3 = *(float *)param_1;
    }
    if (D_00655AAC__0037FF0C <= fVar3) {
      if ((D_00655A8C__0037FF0C <= fVar2) && (fVar2 <= D_00655A9C__0037FF0C)) {
        return 6;
      }
      fVar1 = D_00655A80__0037FF0C;
      if ((D_00655A9C__0037FF0C <= fVar2) && (fVar2 <= D_00655A80__0037FF0C)) {
        return 7;
      }
    }
    else {
      fVar1 = D_00655A7C__0037FF0C;
      if ((fVar2 <= D_00655A7C__0037FF0C) && (fVar3 * D_00655A90__0037FF0C - D_00655AA4__0037FF0C <= fVar2)) {
        return 8;
      }
    }
    if (fVar1 <= fVar2) {
      if (D_00655AB0__0037FF0C < fVar2) {
        return 0x1d;
      }
      return 9;
    }
  }
  return 0x1d;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037FBE4", func_0037FF0C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0037FBE4", D_00655ACC);
