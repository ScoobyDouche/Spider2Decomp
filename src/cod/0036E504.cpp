#include "common.h"
#include "m2c_macros.h"

/* ghidra */
typedef void code(...);
extern "C" s32 func_0034A930__0036E504(int, s32) __asm__("func_0034A930");
extern "C" s32 func_0034AA94__0036E504(void *, s32) __asm__("func_0034AA94");

extern "C" u8 D_00654750;
extern "C" u8 D_00654768;
extern "C" u8 D_00654780;
extern "C" u8 D_00654790;
extern "C" void func_0036E504(int param_1,s32 param_2) {
  u32 uVar1;
  
  uVar1 = func_0034A930__0036E504(param_2,((s32)((void *)"car_health_meter_a")));
  *(u32 *)(param_1 + 0xc) = uVar1;
  uVar1 = func_0034A930__0036E504(param_2,((s32)((void *)"car_health_meter_b")));
  *(u32 *)(param_1 + 0x10) = uVar1;
  uVar1 = func_0034A930__0036E504(param_2,((s32)((void *)"car_icon_car")));
  *(u32 *)(param_1 + 0x14) = uVar1;
  uVar1 = func_0034A930__0036E504(param_2,((s32)((void *)"car_health_meter_c")));
  *(u32 *)(param_1 + 0x18) = uVar1;
  uVar1 = func_0034AA94__0036E504(param_2,0);
  *(u32 *)(param_1 + 0x1c) = uVar1;
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u8 D_006547A8__0036E590[] __asm__("D_006547A8");
extern "C" s32 func_0038E404__0036E590(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0038E404");
extern "C" void func_003B2608__0036E590(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_003B2A8C__0036E590(s32, s32, s32) __asm__("func_003B2A8C");

extern "C" void func_0036E590(int param_1) {
  s32 uVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  u8 (&auStack_20)[16] = *(u8 (*)[16])(_frame + 0x20);
  
  func_003B2608__0036E590(auStack_40,(int)D_006547A8__0036E590,0xe);
  uVar1 = func_003B2A8C__0036E590(auStack_40,auStack_20,0);
  func_0038E404__0036E590(param_1 + 8,uVar1,0,0,0,0,0,0);
  (**(code **)(*(int *)(param_1 + 4) + 0x14))
            (param_1 + *(short *)(*(int *)(param_1 + 4) + 0x10),*(u32 *)(param_1 + 8));
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036E504", func_0036E590);
#endif

extern "C" M2C_UNK func_00328A90(s32);
extern "C" s32 func_00328AAC(s32);
extern "C" M2C_UNK func_0034B09C(s32);
extern "C" M2C_UNK func_0036EAD0__ext(void *) __asm__("func_0036EAD0");
extern "C" M2C_UNK func_003C7F78(s32);

extern "C" void func_0036E610(void *arg0) {
    func_0034B09C(M2C_FIELD(arg0, s32 *, 8));
    if (func_00328AAC(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_003C7F78(M2C_FIELD(arg0, s32 *, 8));
    } else {
        func_00328A90(M2C_FIELD(arg0, s32 *, 8));
    }
    func_0036EAD0__ext(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 154/154 seeds, cover 1.00 */
extern "C" M2C_UNK func_0034BC58__0036E668(s32) __asm__("func_0034BC58");

extern "C" void func_0036E668(void *arg0) {
    void (*temp_5)(void *, f32);
    void (*temp_5_2)(void *, f32);
    void (*temp_5_3)(void *, f32);
    void (*temp_5_4)(void *, f32);
    s32 temp_2;
    s32 temp_2_2;
    void *temp_2_10;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_5_5;
    void *temp_5_6;
    void *temp_5_7;
    void *temp_5_8;

    if ((((M2C_FIELD(arg0, s8 *, 0) != 0) && (M2C_FIELD(arg0, s8 *, 0x30) != 0)) || (M2C_FIELD(arg0, s32 *, 0x2C) >= 0)) && (M2C_FIELD(arg0, s32 *, 8) != 0) && (func_0034BC58__0036E668(M2C_FIELD(arg0, s32 *, 0x1C)), temp_2 = M2C_FIELD(arg0, s32 *, 0x2C), temp_2_2 = temp_2 - 1, (temp_2 >= 0))) {
        M2C_FIELD(arg0, s32 *, 0x2C) = temp_2_2;
        if (temp_2_2 >= 0) {
            temp_3 = M2C_FIELD(arg0, void **, 0x18);
            temp_2_3 = M2C_FIELD(temp_3, void **, 0x4C);
            temp_5 = M2C_FIELD(temp_2_3, void (**)(void *, f32), 0x104);
            temp_5((void *)temp_3 + M2C_FIELD(temp_2_3, s16 *, 0x100), (f32) temp_2_2 * 0.1f);
            temp_3_2 = M2C_FIELD(arg0, void **, 0xC);
            temp_2_4 = M2C_FIELD(temp_3_2, void **, 0x4C);
            temp_5_2 = M2C_FIELD(temp_2_4, void (**)(void *, f32), 0x104);
            temp_5_2((void *)temp_3_2 + M2C_FIELD(temp_2_4, s16 *, 0x100), (f32) M2C_FIELD(arg0, s32 *, 0x2C) * 0.1f);
            temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_5 = M2C_FIELD(temp_3_3, void **, 0x4C);
            temp_5_3 = M2C_FIELD(temp_2_5, void (**)(void *, f32), 0x104);
            temp_5_3((void *)temp_3_3 + M2C_FIELD(temp_2_5, s16 *, 0x100), (f32) M2C_FIELD(arg0, s32 *, 0x2C) * 0.1f);
            temp_3_4 = M2C_FIELD(arg0, void **, 0x14);
            temp_2_6 = M2C_FIELD(temp_3_4, void **, 0x4C);
            temp_5_4 = M2C_FIELD(temp_2_6, void (**)(void *, f32), 0x104);
            temp_5_4((void *)temp_3_4 + M2C_FIELD(temp_2_6, s16 *, 0x100), (f32) M2C_FIELD(arg0, s32 *, 0x2C) * 0.1f);
            return;
        }
        temp_5_5 = M2C_FIELD(arg0, void **, 0x18);
        temp_2_7 = M2C_FIELD(temp_5_5, void **, 0x4C);
        M2C_FIELD(temp_2_7, void (**)(void *, void *, f32), 0x104)((void *)temp_5_5 + M2C_FIELD(temp_2_7, s16 *, 0x100), temp_5_5, 1.0f);
        temp_5_6 = M2C_FIELD(arg0, void **, 0xC);
        temp_2_8 = M2C_FIELD(temp_5_6, void **, 0x4C);
        M2C_FIELD(temp_2_8, void (**)(void *, void *, f32), 0x104)((void *)temp_5_6 + M2C_FIELD(temp_2_8, s16 *, 0x100), temp_5_6, 1.0f);
        temp_5_7 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_9 = M2C_FIELD(temp_5_7, void **, 0x4C);
        M2C_FIELD(temp_2_9, void (**)(void *, void *, f32), 0x104)((void *)temp_5_7 + M2C_FIELD(temp_2_9, s16 *, 0x100), temp_5_7, 1.0f);
        temp_5_8 = M2C_FIELD(arg0, void **, 0x14);
        temp_2_10 = M2C_FIELD(temp_5_8, void **, 0x4C);
        M2C_FIELD(temp_2_10, void (**)(void *, void *, f32), 0x104)((void *)temp_5_8 + M2C_FIELD(temp_2_10, s16 *, 0x100), temp_5_8, 1.0f);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036E504", func_0036E668);
#endif

/* m2c --context */
struct func_0036E7FC_V1B { char pad[76]; };
struct func_0036E7FC_V1 : func_0036E7FC_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_0036E7FC_V2B { char pad[76]; };
struct func_0036E7FC_V2 : func_0036E7FC_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_0036E7FC_V3B { char pad[76]; };
struct func_0036E7FC_V3 : func_0036E7FC_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_0036E7FC_V4B { char pad[76]; };
struct func_0036E7FC_V4 : func_0036E7FC_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
extern "C" void func_0036E7FC(void *arg0) {
    void (*temp_5)(void *);
    void (*temp_5_2)(void *);
    void (*temp_5_3)(void *);
    void (*temp_5_4)(void *);
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    if ((((M2C_FIELD(arg0, s8 *, 0) != 0) && (M2C_FIELD(arg0, s8 *, 0x30) != 0)) || (M2C_FIELD(arg0, s32 *, 0x2C) >= 0)) && (M2C_FIELD(arg0, s32 *, 8) != 0)) {
        temp_3 = M2C_FIELD(arg0, void **, 0x18);
        temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
        temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x94);
        ((func_0036E7FC_V1 *)temp_3)->f();
        temp_3_2 = M2C_FIELD(arg0, void **, 0xC);
        temp_2_2 = M2C_FIELD(temp_3_2, void **, 0x4C);
        temp_5_2 = M2C_FIELD(temp_2_2, void (**)(void *), 0x94);
        ((func_0036E7FC_V2 *)temp_3_2)->f();
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_3 = M2C_FIELD(temp_3_3, void **, 0x4C);
        temp_5_3 = M2C_FIELD(temp_2_3, void (**)(void *), 0x94);
        ((func_0036E7FC_V3 *)temp_3_3)->f();
        temp_3_4 = M2C_FIELD(arg0, void **, 0x14);
        temp_2_4 = M2C_FIELD(temp_3_4, void **, 0x4C);
        temp_5_4 = M2C_FIELD(temp_2_4, void (**)(void *), 0x94);
        ((func_0036E7FC_V4 *)temp_3_4)->f();
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00348F64__0036E8AC(void *, s32, f32, f32) __asm__("func_00348F64");
extern "C" void func_00348FB8__0036E8AC(void *, f32) __asm__("func_00348FB8");
extern "C" s32 func_0040FCB8__0036E8AC(void *) __asm__("func_0040FCB8");
extern "C" void func_0036E8AC(void *arg0) {
    f32 var_f20;
    s32 temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    if ((M2C_FIELD(arg0, s32 *, 8) != 0) && (M2C_FIELD(arg0, s8 *, 0x30) != 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s8 *, 0x21) == 0)) {
        temp_2 = func_0040FCB8__0036E8AC(arg0 + 0x20);
        if (temp_2 == 0) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
        } else {
            temp_3 = *(s32 *)temp_2;
            if (M2C_FIELD(temp_3, s32 (**)(s32), 0x21C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x218)) != 0) {
                temp_3_2 = *(s32 *)temp_2;
                var_f20 = (f32) M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(s32), 0x224)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x220)), s32 *, 0x178) - (f32) M2C_FIELD(arg0, s32 *, 0x28);
                if (var_f20 < 0.0f) {
                    var_f20 = 0.0f;
                }
                if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
                    temp_3_3 = *(s32 *)temp_2;
                    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(M2C_FIELD(temp_3_3, void *(**)(s32), 0x224)(temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x220)), s32 *, 0x180);
                }
                func_00348FB8__0036E8AC(M2C_FIELD(arg0, void **, 0x18), 2.0f * ((var_f20 / (f32) M2C_FIELD(arg0, s32 *, 0x24)) * 3.1415927f));
            } else {
                func_00348F64__0036E8AC(M2C_FIELD(arg0, void **, 0x18), 2, 6.2831855f, -1.0f);
            }
            M2C_FIELD(arg0, s8 *, 0) = 1;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036E504", func_0036E8AC);
#endif

/* ghidra */
typedef void code(...);
extern "C" void func_0034BE34__0036E9F8(void *, s32, s32) __asm__("func_0034BE34");

extern "C" void func_0036E9F8(u8 *param_1, s32 param_2)
{
  *((u32 *) (param_1 + 0x20)) = param_2;
  param_1[0x30] = 1;
  *param_1 = 1;
  if (0 != (*((int *) (param_1 + 8))))
  {
    func_0034BE34__0036E9F8(*((s32 *) (0x1c + param_1)), 0, 0);
  }
  return;
}

extern "C" void **func_0040FCB8__0036EA34(void *) __asm__("func_0040FCB8");

extern "C" void func_0036EA34(void *arg0, s32 arg1) {
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    if (M2C_FIELD(arg0, s8 *, 0x30) != 0) {
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            temp_2 = func_0040FCB8__0036EA34(arg0 + 0x20);
            if (temp_2 != NULL) {
                temp_3 = *temp_2;
                if (M2C_FIELD(temp_3, s32 (**)(void *), 0x21C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x218)) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
                    temp_3_2 = *temp_2;
                    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x224)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x220)), s32 *, 0x180) - arg1);
                }
            }
        }
    }
}

/* m2c --context */
extern "C" void func_0036EAD0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 D_006547D4__0036EAEC __asm__("D_006547D4");
extern "C" f32 D_006547D8__0036EAEC __asm__("D_006547D8");
extern "C" f32 D_006547DC__0036EAEC __asm__("D_006547DC");
extern "C" u8 D_00656FE8__0036EAEC[] __asm__("D_00656FE8");
extern "C" s32 func_0034C2A8__0036EAEC(s32, s32, s32, s32, s32, s32, u32, f32, f32, f32) __asm__("func_0034C2A8");
extern "C" void func_0036EDC0__0036EAEC(void *) __asm__("func_0036EDC0");
extern "C" s32 func_003C7F50__0036EAEC(s32, s32) __asm__("func_003C7F50");

extern "C" u8 *func_0036EAEC(u8 *p) {
  p[0] = 1;
  p[0x44] = 0;
  *(u8 **)(p + 4) = D_00656FE8__0036EAEC;
  s32 r = func_003C7F50__0036EAEC(0x10, 0xb0);
  s32 h = func_0034C2A8__0036EAEC(r, 0, 0, 100, 0x20, 0x200, 0xffe6d03f,
      D_006547D4__0036EAEC, D_006547D8__0036EAEC, D_006547DC__0036EAEC);
  p[0] = 0;
  *(s32 *)(p + 0x3c) = h;
  *(s32 *)(p + 0x40) = 0;
  p[0x44] = 0;
  func_0036EDC0__0036EAEC(p);
  return p;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036E504", func_0036EAEC);
#endif
