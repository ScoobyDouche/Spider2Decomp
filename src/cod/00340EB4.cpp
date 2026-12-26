#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.98 */
extern "C" void *func_003404C4__00340EB4(s32) __asm__("func_003404C4");
extern "C" M2C_UNK func_003404E0__00340EB4(void *, void *, f32, f32) __asm__("func_003404E0");
extern "C" M2C_UNK func_003406FC__00340EB4(void *, void *, M2C_UNK, M2C_UNK, f32) __asm__("func_003406FC");
extern "C" s32 func_004D34D4__00340EB4(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK func_004F95B0__00340EB4(void *, s32) __asm__("func_004F95B0");
extern "C" M2C_UNK func_004F98AC__00340EB4(void *, M2C_UNK) __asm__("func_004F98AC");
extern "C" M2C_UNK func_004F99C4__00340EB4(void *, void *) __asm__("func_004F99C4");
extern "C" void *func_004FE100__00340EB4(s32, void *, s32) __asm__("func_004FE100");

extern "C" void func_00340EB4(void *arg0, s32 arg1, f32 fparg0) {
    s64 sp[2];
    s32 var_16;
    void *temp_16;
    void *temp_17;
    void *temp_2;

    temp_17 = func_003404C4__00340EB4(arg1);
    var_16 = M2C_FIELD(arg0, s32 *, 4);
    if (var_16 == 0) {
        var_16 = M2C_FIELD(temp_17, s32 *, 0x30);
    }
    temp_16 = func_004FE100__00340EB4(func_004D34D4__00340EB4(0x2C, 4, 0), temp_17, var_16);
    func_004F95B0__00340EB4(sp, M2C_FIELD(arg0, s32 *, 4));
    func_003404E0__00340EB4(temp_16, sp, fparg0, fparg0);
    func_003406FC__00340EB4(arg0, sp, 0, 0, -1.0f);
    func_004F99C4__00340EB4(arg0 + 0x174, sp);
    if (temp_16 != NULL) {
        temp_2 = M2C_FIELD(temp_16, void **, 0x10);
        M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0xC)(temp_16 + M2C_FIELD(temp_2, s16 *, 8), 3);
    }
    func_004F98AC__00340EB4(sp, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00340EB4", func_00340EB4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 0.84 */
/* ghidra */
struct code_00340FA0 {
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
extern "C" void func_002FCA18__00340FA0(void *, s32, f32) __asm__("func_002FCA18");
extern "C" s32 func_00302E54__00340FA0(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__00340FA0(void *) __asm__("func_0030AD58");
extern "C" void func_0030CCD8__00340FA0(void *, void *) __asm__("func_0030CCD8");

extern "C" void func_00340FA0(void *param_1,float param_2) {
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  s32 lVar4;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_50 = *(float *)(_frame + 0x0);
  float &fStack_4c = *(float *)(_frame + 0x4);
  float &fStack_48 = *(float *)(_frame + 0x8);
  float &fStack_40 = *(float *)(_frame + 0x10);
  float &fStack_3c = *(float *)(_frame + 0x14);
  float &fStack_38 = *(float *)(_frame + 0x18);
  
  if (*(int *)((int)param_1 + 0x19c) == 0) {
    if (0.0f < *(float *)((int)param_1 + 0x1a8)) {
      pvVar2 = *(void **)param_1;
      if ((*(u32 *)((int)pvVar2 + 8) & 0x10000000) == 0) {
        iVar1 = *(int *)((int)pvVar2 + 0x30);
      }
      else {
        func_0030AD58__00340FA0(pvVar2);
        iVar1 = *(int *)((int)pvVar2 + 0x30);
      }
      fStack_4c = *(float *)((int)param_1 + 0x1a8) * param_2;
      pvVar2 = *(void **)param_1;
      fStack_48 = fStack_4c * *(float *)(iVar1 + 0x28);
      fStack_50 = fStack_4c * *(float *)(iVar1 + 0x20);
      fStack_4c = fStack_4c * *(float *)(iVar1 + 0x24);
      if ((*(u32 *)((int)pvVar2 + 8) & 0x10000000) == 0) {
        iVar1 = *(int *)((int)pvVar2 + 0x30);
      }
      else {
        func_0030AD58__00340FA0(pvVar2);
        iVar1 = *(int *)((int)pvVar2 + 0x30);
      }
      fStack_40 = *(float *)(iVar1 + 0x30) + fStack_50;
      fStack_3c = *(float *)(iVar1 + 0x34) + fStack_4c;
      fStack_38 = *(float *)(iVar1 + 0x38) + fStack_48;
      func_0030CCD8__00340FA0(*(void **)param_1,&fStack_40);
      iVar1 = **(int **)param_1;
      (**(code_00340FA0 **)(iVar1 + 0x51c))
                (param_2,(int)*(int **)param_1 + (int)*(short *)(iVar1 + 0x518),&fStack_50);
    }
    if (((*(int *)((int)param_1 + 0x1a4) == 0) &&
        (iVar1 = **(int **)param_1,
        lVar4 = (**(code_00340FA0 **)(iVar1 + 0x22c))((int)*(int **)param_1 + (int)*(short *)(iVar1 + 0x228))
        , lVar4 != 0)) &&
       (iVar1 = **(int **)param_1,
       iVar1 = (**(code_00340FA0 **)(iVar1 + 0x234))((int)*(int **)param_1 + (int)*(short *)(iVar1 + 0x230)),
       (*(u32 *)(iVar1 + 0xc) & 0x1000) != 0)) {
      iVar1 = **(int **)param_1;
      pvVar2 = (void *)(**(code_00340FA0 **)(iVar1 + 0x234))
                                 ((int)*(int **)param_1 + (int)*(short *)(iVar1 + 0x230));
      iVar1 = **(int **)param_1;
      pvVar3 = (void *)(**(code_00340FA0 **)(iVar1 + 0x234))
                                 ((int)*(int **)param_1 + (int)*(short *)(iVar1 + 0x230));
      lVar4 = func_00302E54__00340FA0(pvVar3);
      func_002FCA18__00340FA0(pvVar2, lVar4, (f32)param_2);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00340EB4", func_00340FA0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.87; arm 24/24 states, cover 0.87 (structured inputs) */
extern "C" u8 *func_00419D04__00341168(void *) __asm__("func_00419D04");
extern "C" s32 func_00419D28__00341168(void *) __asm__("func_00419D28");
extern "C" void func_004F99C4__00341168(void *, void *) __asm__("func_004F99C4");
extern "C" f32 D_0064B344__00341168 __asm__("D_0064B344");

extern "C" void func_00341168(u8 *self, s32 handle)
{
    s32 temp[12];
    u8 *slots;
    u8 *pending;
    u8 *entry;
    u8 *obj;
    u8 *vt;
    u8 *p;
    s32 index;
    s32 i;

    temp[11] = handle;
    slots = self + 0xEC;
    pending = self + 0x12C;

    for (index = 0; index < 16; index++) {
        if (*(s32 *)(slots + index * 4) == handle)
            break;
    }
    if (index == 16)
        index = -1;

    if (index != -1) {
        for (i = 15; i >= 0; i--) {
            temp[0] = *(s32 *)(slots + i * 4);
            if (func_00419D28__00341168(&temp[0]))
                break;
        }

        if (i == index) {
            for (i = index - 1; i >= 0; i--) {
                temp[1] = *(s32 *)(slots + i * 4);
                if (func_00419D28__00341168(&temp[1]))
                    break;
            }

            if (i != -1) {
                entry = slots + i * 4;
                temp[2] = *(s32 *)entry;
                obj = func_00419D04__00341168(&temp[2]);
                if (*(s32 *)(obj + 0x10) & 0x800) {
                    func_004F99C4__00341168(self + 0x180, self + 0x174);
                }

                temp[3] = *(s32 *)entry;
                obj = func_00419D04__00341168(&temp[3]);
                if (*(s32 *)(obj + 0x10) & 0x800) {
                    temp[4] = *(s32 *)entry;
                    obj = func_00419D04__00341168(&temp[4]);
                    vt = *(u8 **)(obj + 0x70);
                    ((void (*)(void *, f32))*(u32 *)(vt + 0xA4))(
                        obj + *(s16 *)(vt + 0xA0), D_0064B344__00341168);

                    temp[5] = *(s32 *)entry;
                    obj = func_00419D04__00341168(&temp[5]);
                    *(s32 *)(obj + 0x90) = 0;
                }

                temp[6] = *(s32 *)entry;
                obj = func_00419D04__00341168(&temp[6]);
                if (*(s32 *)(obj + 0x10) & 0x10000) {
                    temp[7] = *(s32 *)entry;
                    obj = func_00419D04__00341168(&temp[7]);
                    vt = *(u8 **)(obj + 0x70);
                    ((void (*)(void *, f32))*(u32 *)(vt + 0x1C))(
                        obj + *(s16 *)(vt + 0x18), 0.0f);
                }
            }
        }

        *(s32 *)(slots + index * 4) = 0;

        if (index == *(s32 *)(slots + 0x80)) {
            *(s32 *)(slots + 0x80) = -1;

            for (i = index - 1; i >= 0; i--) {
                temp[8] = *(s32 *)(slots + i * 4);
                if (func_00419D28__00341168(&temp[8])) {
                    obj = func_00419D04__00341168(&temp[8]);
                    p = *(u8 **)(obj + 0x7C);
                    p = *(u8 **)(p + 0xC);
                    if (!(*(s32 *)(p + 0x34) & 0x1000000)) {
                        *(s32 *)(slots + 0x80) = i;
                        goto finish;
                    }
                }
            }

            if (*(s32 *)(slots + 0x84) >= 0 &&
                *(s32 *)(slots + 0x84) < *(s32 *)(slots + 0x80)) {
                i = *(s32 *)(slots + 0x80) + 1;
                *(s32 *)(slots + 0x84) = -1;

                for (; i < 16; i++) {
                    temp[9] = *(s32 *)(slots + i * 4);
                    if (func_00419D28__00341168(&temp[9])) {
                        obj = func_00419D04__00341168(&temp[9]);
                        p = *(u8 **)(obj + 0x7C);
                        p = *(u8 **)(p + 0xC);
                        if (*(s32 *)(p + 0x34) & 0x1000000) {
                            *(s32 *)(slots + 0x84) = i;
                            goto finish;
                        }
                    }
                }
            }
        } else if (index == *(s32 *)(slots + 0x84)) {
            *(s32 *)(slots + 0x84) = -1;

            for (i = index + 1; i < 16; i++) {
                temp[10] = *(s32 *)(slots + i * 4);
                if (func_00419D28__00341168(&temp[10])) {
                    obj = func_00419D04__00341168(&temp[10]);
                    p = *(u8 **)(obj + 0x7C);
                    p = *(u8 **)(p + 0xC);
                    if (*(s32 *)(p + 0x34) & 0x1000000) {
                        *(s32 *)(slots + 0x84) = i;
                        goto finish;
                    }
                }
            }
        }
    }

finish:
    obj = func_00419D04__00341168(&temp[11]);

    for (i = 0; i < 16; i++) {
        if (*(s32 *)(pending + i * 4) == 0)
            break;
    }
    if (i == 16)
        i = -1;

    *(u8 **)(pending + i * 4) = obj;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00340EB4", func_00341168);
#endif

/* m2c --context */
extern "C" void func_00419DE0__00341528(void *, s32) __asm__("func_00419DE0");
extern "C" M2C_UNK D_00651BC8__00341528 __asm__("D_00651BC8");

struct func_00341528_V1B { char pad[16]; };
struct func_00341528_V1 : func_00341528_V1B { virtual ~func_00341528_V1(); };
struct func_00341528_V2B { char pad[16]; };
struct func_00341528_V2 : func_00341528_V2B { virtual ~func_00341528_V2(); };
struct func_00341528_V3B { char pad[8]; };
struct func_00341528_V3 : func_00341528_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void f(s32); };
extern "C" void func_00341528(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;

    temp_6 = M2C_FIELD(arg0, void **, 0x7C);
    M2C_FIELD(arg0, M2C_UNK **, 0x70) = &D_00651BC8__00341528;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x10);
        delete (func_00341528_V1 *)temp_6;
    }
    temp_6_2 = M2C_FIELD(arg0, void **, 0x80);
    if (temp_6_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x10);
        delete (func_00341528_V2 *)temp_6_2;
    }
    temp_6_3 = M2C_FIELD(arg0, void **, 0x78);
    temp_2_3 = M2C_FIELD(temp_6_3, void **, 8);
    ((func_00341528_V3 *)temp_6_3)->f(M2C_FIELD(arg0, s32 *, 0xC));
    func_00419DE0__00341528(arg0, arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 85/85 seeds, cover 0.82 */
/* m2c --context */
extern "C" void func_002F7784__003415CC(s32, s32) __asm__("func_002F7784");
extern "C" void func_0031E30C__003415CC(void *) __asm__("func_0031E30C");
extern "C" s32 func_003BABC0__003415CC(void *) __asm__("func_003BABC0");
extern "C" void func_003415CC(void *arg0) {
    void **temp_5;
    void **temp_5_2;
    void **temp_5_3;
    void **var_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;

    temp_2 = M2C_FIELD(arg0, void **, 0x14);
    if ((temp_2 != NULL) && (M2C_FIELD(temp_2, void **, 0x2C) != NULL) && (func_003BABC0__003415CC(arg0 + 0x9C) != 0) && (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x2C), s8 *, 0x24) != 0)) {
        temp_3 = M2C_FIELD(arg0, void **, 0x70);
        temp_5 = *M2C_FIELD(temp_3, void ***(**)(void *), 0x9C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x98));
        temp_3_2 = *temp_5;
        func_002F7784__003415CC(M2C_FIELD(temp_3_2, s32 (**)(void *, void **), 0x24)((void *)temp_5 + M2C_FIELD(temp_3_2, s16 *, 0x20), temp_5), M2C_FIELD(arg0, s32 *, 0x9C));
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0x18);
    if ((temp_2_2 != NULL) && (M2C_FIELD(temp_2_2, void **, 0x2C) != NULL) && (func_003BABC0__003415CC(arg0 + 0xA0) != 0)) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x70);
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0x2C), s8 *, 0x24) != 0) {
            temp_5_2 = *M2C_FIELD(temp_3_3, void ***(**)(void *), 0x9C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x98));
            temp_3_4 = *temp_5_2;
            func_002F7784__003415CC(M2C_FIELD(temp_3_4, s32 (**)(void *, void **), 0x24)((void *)temp_5_2 + M2C_FIELD(temp_3_4, s16 *, 0x20), temp_5_2), M2C_FIELD(arg0, s32 *, 0xA0));
        }
    }
    temp_5_3 = *M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void ***(**)(void *), 0x9C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), s16 *, 0x98));
    temp_3_5 = *temp_5_3;
    var_17 = NULL;
    if (M2C_FIELD(temp_3_5, s32 (**)(void *, void **), 0xC4)((void *)temp_5_3 + M2C_FIELD(temp_3_5, s16 *, 0xC0), temp_5_3) != 0) {
        temp_3_6 = M2C_FIELD(arg0, void **, 0x70);
        var_17 = *M2C_FIELD(temp_3_6, void ***(**)(void *), 0x9C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x98));
    }
    temp_2_3 = M2C_FIELD(arg0, void **, 0x70);
    M2C_FIELD(temp_2_3, void (**)(void *, M2C_UNK), 0xC)((void *)arg0 + M2C_FIELD(temp_2_3, s16 *, 8), 2);
    if (var_17 != NULL) {
        func_0031E30C__003415CC(var_17);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00340EB4", func_003415CC);
#endif
