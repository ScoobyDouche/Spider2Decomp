#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.83 */
/* ghidra */
typedef void code__0015026C(...);
extern "C" int D_005DF894__0015026C __asm__("D_005DF894");
extern "C" s64 D_006812C8__0015026C __asm__("D_006812C8");
extern "C" void func_003B239C__0015026C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0015026C(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__0015026C(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00629588__0015026C __asm__("D_00629588");
extern "C" u32 func_0015026C(int param_1,s64 param_2) {
  bool bVar1;
  s64 *plVar2;
  s64 *plVar3;
  u32 uVar4;
  s64 *plVar5;
  u32 uVar6;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  s64 (&alStack_70)[4] = *(s64 (*)[4])(_frame + 0x0);
  s64 (&alStack_50)[4] = *(s64 (*)[4])(_frame + 0x20);
  
  plVar3 = alStack_70;
  if (D_005DF894__0015026C == 0) {
    func_003B239C__0015026C(((s32)&D_006812C8__0015026C));
    func_003B2608__0015026C(((s32)&D_006812C8__0015026C),((s32)&D_00629588__0015026C),0x2f);
    D_005DF894__0015026C = 1;
  }
  uVar6 = 0;
  if (param_2 != 0) {
    plVar5 = (s64 *)((int)param_2 + 0x18);
    func_003B239C__0015026C(alStack_70);
    if (plVar5 != alStack_70) {
      func_003B23C4__0015026C(alStack_70,plVar5);
    }
    plVar2 = (s64 *)(param_1 + 0x18);
    uVar4 = 0;
    do {
      bVar1 = false;
      if (*plVar3 != *plVar2) goto LAB_00150324;
      uVar4 = uVar4 + 1;
      plVar2 = plVar2 + 1;
      plVar3 = plVar3 + 1;
    } while (uVar4 < 4);
    bVar1 = true;
LAB_00150324:
    if (bVar1) {
      uVar6 = 1;
    }
    else {
      plVar3 = alStack_50;
      func_003B239C__0015026C(plVar3);
      if (plVar5 != plVar3) {
        func_003B23C4__0015026C(plVar3,plVar5);
      }
      plVar5 = &D_006812C8__0015026C;
      uVar4 = 0;
      do {
        bVar1 = false;
        if (*plVar3 != *plVar5) goto LAB_00150380;
        uVar4 = uVar4 + 1;
        plVar5 = plVar5 + 1;
        plVar3 = plVar3 + 1;
      } while (uVar4 < 4);
      bVar1 = true;
LAB_00150380:
      if (!bVar1) {
        return 0;
      }
      uVar6 = 1;
    }
  }
  return uVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_0015026C);
#endif

/* m2c --context */
extern "C" void func_0014BD7C__001503B0(void *, void *, s32, s32, f32) __asm__("func_0014BD7C");
extern "C" void func_001503B0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0) {
    func_0014BD7C__001503B0(arg0, (void *) arg1, arg4, arg5, fparg0);
    M2C_FIELD(arg0, s32 *, 0x84) = arg2;
    M2C_FIELD(arg0, s32 *, 0x88) = arg3;
}

/* m2c --context */
extern "C" void func_0014BCC8__001503FC(void *) __asm__("func_0014BCC8");
extern "C" void func_001503FC(void *arg0, s32 arg1, s32 arg2) {
    func_0014BCC8__001503FC(arg0);
    M2C_FIELD(arg0, s8 *, 0x80) = 0;
    M2C_FIELD(arg0, s8 *, 0x8C) = 0;
    M2C_FIELD(arg0, s8 *, 0x8D) = 0;
    M2C_FIELD(arg0, s8 *, 0x8E) = 0;
    M2C_FIELD(arg0, s8 *, 0x81) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
}

extern "C" M2C_UNK func_0014BD54();

extern "C" void func_00150438(void) {
    func_0014BD54();
}

INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_00150454);

extern "C" f32 func_00150E54(void *arg0) { f32 b = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), f32 *, 0x50); f32 a = M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), f32 *, 0xC); return a * b; }

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
extern "C" M2C_UNK func_00104808__00150E6C(s32, M2C_UNK, f32) __asm__("func_00104808");
extern "C" M2C_UNK func_0013EE44__00150E6C(void *) __asm__("func_0013EE44");
extern "C" f32 func_001402D0__00150E6C(void *, f32 *, s32) __asm__("func_001402D0");
extern "C" void *func_0014BB68__00150E6C(void *) __asm__("func_0014BB68");
extern "C" f32 func_00150E54__00150E6C(void *) __asm__("func_00150E54");
extern "C" M2C_UNK func_0045915C__00150E6C(s32, f32 *, M2C_UNK, M2C_UNK, f32) __asm__("func_0045915C");
extern "C" f32 func_00459D84__00150E6C(s32, f32) __asm__("func_00459D84");

extern "C" void *func_00150E6C(void *arg0, void *arg1, void *arg2, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    s32 sp[32];
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    struct { f32 x, y, z; } spv70;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_f22;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f4;
    f32 temp_f5;
    s32 var_2;
    s32 var_condition_bit;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    spv0.x = M2C_FIELD(arg2, f32 *, 0);
    spv0.y = M2C_FIELD(arg2, f32 *, 4);
    spv0.z = M2C_FIELD(arg2, f32 *, 8);
    temp_f21 = func_00150E54__00150E6C(arg1);
    temp_f1 = M2C_FIELD(arg1, f32 *, 0x9C) + ((fparg0 * temp_f21) / func_00459D84__00150E6C(M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), s32 *, 0x12C), -1.0f));
    M2C_FIELD(arg1, f32 *, 0x9C) = temp_f1;
    func_0045915C__00150E6C(M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), s32 *, 0x12C), &spv10.x, 0, 0, temp_f1);
    var_2 = 0;
    temp_f0 = spv10.x - M2C_FIELD(arg2, f32 *, 0);
    temp_f2 = spv10.z - M2C_FIELD(arg2, f32 *, 8);
    temp_f1_2 = spv10.y - M2C_FIELD(arg2, f32 *, 4);
    spv20.x = spv10.x;
    temp_f21_2 = (temp_f0 * temp_f0) + (temp_f1_2 * temp_f1_2) + (temp_f2 * temp_f2);
    spv20.y = spv10.y;
    temp_f22 = temp_f21_2 + 1.0f;
    spv20.z = spv10.z;
    spv30.x = temp_f0;
    spv30.y = temp_f1_2;
    spv30.z = temp_f2;
    spv40.x = spv10.x;
    spv40.y = spv10.y;
    spv40.z = spv10.z;
    if ((spv10.x > -1e30f) && (spv10.x < 1e30f) && (spv10.y > -1e30f) && (spv10.y < 1e30f) && (spv10.z > -1e30f) && (spv10.z < 1e30f)) {
        var_2 = 1;
    }
    if ((var_2 != 0) && (temp_f12 = M2C_FIELD(arg1, f32 *, 0x9C), spv0.x = spv40.x, spv0.y = spv40.y, spv0.z = spv40.z, (temp_f12 >= 0.01f))) {
        func_0045915C__00150E6C(M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), s32 *, 0x12C), &spv20.x, 0, 0, temp_f12 - 0.01f);
        temp_f5 = spv0.x - spv20.x;
        temp_f4 = spv0.y - spv20.y;
        temp_f2_2 = spv0.z - spv20.z;
        spv70.x = temp_f5;
        temp_f1_3 = (temp_f5 * temp_f5) + (temp_f4 * temp_f4) + (temp_f2_2 * temp_f2_2);
        spv70.y = temp_f4;
        spv70.z = temp_f2_2;
        if (temp_f1_3 > 9.9999994e-11f) {
            temp_f0_2 = 1.0f / sqrtf(temp_f1_3);
            spv60.x = temp_f0_2 * temp_f5;
            spv60.y = temp_f0_2 * temp_f4;
            spv60.z = temp_f0_2 * temp_f2_2;
        } else {
            spv60.x = temp_f5;
            spv60.y = temp_f4;
            spv60.z = temp_f2_2;
        }
        spv50.x = M2C_FIELD(sp, f32 *, 0) + spv60.x;
        spv50.y = M2C_FIELD(sp, f32 *, 4) + spv60.y;
        spv50.z = M2C_FIELD(sp, f32 *, 8) + spv60.z;
        temp_f0_3 = func_001402D0__00150E6C(M2C_FIELD(arg1, void **, 0x14), &spv50.x, M2C_FIELD(arg1, s8 *, 0x6A) != 0);
        var_condition_bit = temp_f21_2 < temp_f22;
        if (fabsf(temp_f0_3) > 0.004363323f) {
            temp_3 = M2C_FIELD(arg1, void **, 0x10);
            func_00104808__00150E6C(M2C_FIELD(temp_3, s32 (**)(void *), 0x64)(arg1 + M2C_FIELD(temp_3, s16 *, 0x60)), 0, temp_f0_3);
            goto block_14;
        }
    } else {
block_14:
        var_condition_bit = temp_f21_2 < temp_f22;
    }
    if (!var_condition_bit || !(M2C_FIELD(arg1, f32 *, 0x9C) < 1.0f)) {
        M2C_FIELD(arg1, s8 *, 0x81) = 1;
        temp_2 = func_0014BB68__00150E6C(arg1);
        temp_3_2 = arg1 + 0x48;
        M2C_FIELD(arg1, f32 *, 0x48) = (f32) M2C_FIELD(temp_2, f32 *, 0);
        M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
        func_0013EE44__00150E6C(M2C_FIELD(arg1, void **, 0x14));
    }
    M2C_FIELD(arg0, f32 *, 0) = spv0.x;
    M2C_FIELD(arg0, f32 *, 4) = spv0.y;
    M2C_FIELD(arg0, f32 *, 8) = spv0.z;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_00150E6C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_001511DC);

INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_001514D0);
