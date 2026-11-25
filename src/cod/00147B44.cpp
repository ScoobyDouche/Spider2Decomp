#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00147B44);

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00147D08);

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00147E00);

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00147EF8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" void func_00147028__001480B8(void *, s32) __asm__("func_00147028");
extern "C" void func_001480B8(void *arg0, void *arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_4;
    void *temp_7;

    temp_2 = M2C_FIELD(arg0, void **, 0x164);
    if (temp_2 != arg1) {
        if (temp_2 != NULL) {
            func_00147028__001480B8(arg0, 0);
            temp_7 = M2C_FIELD(arg0, void **, 0x164);
            temp_2_2 = M2C_FIELD(temp_7, void **, 0x14);
            M2C_FIELD(temp_2_2, void (**)(void *, void *, void *, void *), 0x24)(temp_7 + M2C_FIELD(temp_2_2, s16 *, 0x20), arg0, arg1, temp_7);
        }
        if (arg1 == NULL) {
            M2C_FIELD(arg0, void **, 0x164) = NULL;
            return;
        }
        temp_4 = M2C_FIELD(arg1, void **, 0);
        if (temp_4 != NULL) {
            func_001480B8(temp_4, NULL);
        }
        temp_2_3 = M2C_FIELD(arg1, void **, 0x14);
        M2C_FIELD(temp_2_3, void (**)(void *, void *, void *), 0x1C)(arg1 + M2C_FIELD(temp_2_3, s16 *, 0x18), arg0, M2C_FIELD(arg0, void **, 0x164));
        M2C_FIELD(arg0, void **, 0x164) = arg1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_001480B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct VE_0014815C { s16 d; s16 i; void (*f)(void *, s32, s32, s32, s32, void *, f32); };
extern "C" M2C_UNK func_0013E454__0014815C(void *) __asm__("func_0013E454");

extern "C" void func_0014815C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0) {
    void *o;

    func_0013E454__0014815C(arg0);
    o = M2C_FIELD(arg0, void **, 0x164);
    if (o != NULL) {
        VE_0014815C *e = &M2C_FIELD(o, VE_0014815C **, 0x14)[11];
        e->f((u8 *)o + e->d, arg1, arg2 != 0, arg3, arg4, o, fparg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_0014815C);
#endif

extern "C" M2C_UNK func_00145A54(s32);
extern "C" M2C_UNK func_00145C90();
extern "C" M2C_UNK func_002F1B14(s32);

extern "C" void func_001481EC(s32 arg0) {
    func_00145C90();
    func_002F1B14(arg0 + 0x168);
    func_00145A54(arg0);
}

extern "C" void func_00145A88__00148220(void *) __asm__("func_00145A88");
extern "C" void func_00145C3C__00148220(void *) __asm__("func_00145C3C");
extern "C" void func_001480B8__00148220(void *, s32) __asm__("func_001480B8");
extern "C" void func_002F1B80__00148220(void *, s32, void *, s32, void *) __asm__("func_002F1B80");

extern "C" void func_00148220(void *arg0, s32 arg1, s32, s32, s32 arg4) {
    void *temp_16;

    temp_16 = arg0 + 0x168;
    func_00145A88__00148220(arg0);
    func_00145C3C__00148220(arg0);
    func_002F1B80__00148220(temp_16, arg1, temp_16, arg4, arg0);
    if (M2C_FIELD(temp_16, u16 *, 4) != 0) {
        func_001480B8__00148220(arg0, *M2C_FIELD(arg0, s32 **, 0x168));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef s32 code_001482A0(...);
extern "C" s32 func_00143A44__001482A0(void *, void *, f32, s32) __asm__("func_00143A44");

extern "C" void func_001482A0(void *param_1,s32 param_2,s32 param_3,float param_4) {
  int iVar1;
  int *piVar2;
  int *piVar3;
  s32 lVar4;
  
  iVar1 = *(int *)((int)param_1 + 0x164);
  if ((iVar1 == 0) ||
     (lVar4 = (**(code_001482A0 **)(*(int *)(iVar1 + 0x14) + 0xc4))
                        (iVar1 + *(short *)(*(int *)(iVar1 + 0x14) + 0xc0)), lVar4 == 0)) {
    piVar2 = *(int **)((int)param_1 + 0x168);
    if (piVar2 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = piVar2 + *(u16 *)((int)param_1 + 0x16c);
    }
    if (((piVar2 == piVar3) || (iVar1 = *piVar2, iVar1 == *(int *)((int)param_1 + 0x164))) ||
       (lVar4 = (**(code_001482A0 **)(*(int *)(iVar1 + 0x14) + 0xc4))
                          (iVar1 + *(short *)(*(int *)(iVar1 + 0x14) + 0xc0),param_2,param_3),
       lVar4 == 0)) {
      func_00143A44__001482A0(param_1,(void *)param_2,param_4,param_3);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_001482A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef s32 code__0014838C(...);
extern "C" s32 func_00143FC8__0014838C(void *, void *, void *, s32) __asm__("func_00143FC8");

extern "C" s32 func_0014838C(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  int iVar1;
  int *piVar2;
  int *piVar3;
  s32 lVar4;
  s32 uVar5;
  int iVar6;
  
  iVar6 = (int)param_1;
  iVar1 = *(int *)(iVar6 + 0x164);
  if ((iVar1 != 0) &&
     (lVar4 = (**(code__0014838C **)(*(int *)(iVar1 + 0x14) + 0xcc))
                        (iVar1 + *(short *)(*(int *)(iVar1 + 0x14) + 200)), lVar4 != 0)) {
    return 1;
  }
  piVar2 = *(int **)(iVar6 + 0x168);
  if (piVar2 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = piVar2 + *(u16 *)(iVar6 + 0x16c);
  }
  if (((piVar2 == piVar3) || (iVar1 = *piVar2, iVar1 == *(int *)(iVar6 + 0x164))) ||
     (lVar4 = (**(code__0014838C **)(*(int *)(iVar1 + 0x14) + 0xcc))
                        (iVar1 + *(short *)(*(int *)(iVar1 + 0x14) + 200),param_2,param_3,param_4),
     lVar4 == 0)) {
    uVar5 = func_00143FC8__0014838C(param_1,param_2,param_3,param_4);
    return uVar5;
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_0014838C);
#endif

extern "C" s32 func_0014847C(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x164);
    if (temp_2 == NULL) {
        return 5;
    }
    return M2C_FIELD(temp_2, s32 *, 0x10);
}

/* ghidra */
typedef void code(...);
extern "C" s32 * func_00140230__00148498(void *) __asm__("func_00140230");

extern "C" u32 func_00148498(s32 param_1, int param_2)
{
  int iVar1;
  iVar1 = *((int *) (param_2 + 0x164));
  if (!(iVar1 == 0))
  {
    (*(*((code **) ((*((int *) (iVar1 + 0x14))) + 0xa4))))(param_1, iVar1 + (*((short *) ((*((int *) (iVar1 + 0x14))) + 0xa0))));
  }
  else
  {
    func_00140230__00148498(param_1);
  }
  return param_1;
}

/* m2c --context */
struct func_001484E8_V1B { char pad[20]; };
struct func_001484E8_V1 : func_001484E8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void f(); };
extern "C" void func_001484E8(void *arg0) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x164);
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x14);
        ((func_001484E8_V1 *)temp_5)->f();
    }
}

/* m2c --context */
extern "C" void func_00145B28__0014851C(void) __asm__("func_00145B28");
struct func_0014851C_V1B { char pad[20]; };
struct func_0014851C_V1 : func_0014851C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void f(s32, s32); };
extern "C" void func_0014851C(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_7;

    func_00145B28__0014851C();
    temp_7 = M2C_FIELD(arg0, void **, 0x164);
    if (temp_7 != NULL) {
        temp_2 = M2C_FIELD(temp_7, void **, 0x14);
        ((func_0014851C_V1 *)temp_7)->f(arg1, arg2);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_0014857C);

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00148880);

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00148C44);

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00148EA4);

struct Unk0014910C_S { int a, b, c, d, e; };
extern "C" Unk0014910C_S* func_0014910C(Unk0014910C_S* s) { s->a = 0; s->b = 0; s->c = 0; s->d = 0; s->e = 0; return s; }

INCLUDE_RODATA("asm/nonmatchings/cod/00147B44", D_00629804);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00149128(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0x18) = 1;
    M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x10) = 1.0f;
    M2C_FIELD(arg0, f32 *, 4) = 10.0f;
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00149128);
#endif

extern "C" void func_0014910C__00149168(void *) __asm__("func_0014910C");
extern "C" void func_00149128__00149168(void *) __asm__("func_00149128");
extern "C" void func_001B0B50__00149168(void *) __asm__("func_001B0B50");
extern "C" void func_00328B3C__00149168(M2C_UNK *) __asm__("func_00328B3C");
extern "C" s32 D_005E1CB8__00149168 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0062F7B8__00149168 __asm__("D_0062F7B8");
extern "C" void *func_00149168(void *arg0)
{
  s32 htmp_0;
  func_001B0B50__00149168(arg0);
  *((s32 *) (((s8 *) arg0) + 0x18)) = 0;
  *((s16 *) (((s8 *) arg0) + 0x1C)) = 0;
  *((M2C_UNK **) (((s8 *) arg0) + 0x14)) = &D_0062F7B8__00149168;
  *((s8 *) (((s8 *) arg0) + 0x1F)) = 0;
  *((s8 *) (((s8 *) arg0) + 0x1E)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x20)) = 0;
  *((s16 *) (((s8 *) arg0) + 0x24)) = 0;
  *((s8 *) (((s8 *) arg0) + 0x27)) = 0;
  *((s8 *) (((s8 *) arg0) + 0x26)) = 0;
  func_0014910C__00149168(arg0 + 0x38);
  func_00149128__00149168(arg0 + 0x4C);
  *((s8 *) (((s8 *) arg0) + 0x8C)) = 0;
  *((s8 *) (((s8 *) arg0) + 0x8D)) = 0;
  *((s8 *) (((s8 *) arg0) + 0x8E)) = 0;
  *((s8 *) (((s8 *) arg0) + 0x8F)) = 0;
  *((s8 *) (((s8 *) arg0) + 0x90)) = 0;
  *((s8 *) (((s8 *) arg0) + 0x91)) = 0;
  *((s8 *) (((s8 *) arg0) + 0x92)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x68)) = 0;
  htmp_0 = D_005E1CB8__00149168;
  *((s32 *) (((s8 *) arg0) + 0x6C)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x70)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x74)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x84)) = 0;
  if (htmp_0 == 0)
  {
    func_00328B3C__00149168(((void *)"ai_locomotion_vehicle_commander::ai_locomotion_vehicle_commander(ai_locomotion_command_processor *, eLocomotionCommanderType)"));
  }
  return arg0;
}
