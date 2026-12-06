#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FA2C4);

INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FA4F4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.81 */
/* m2c --context */
extern "C" void func_002F874C__002FAA10(s32) __asm__("func_002F874C");
extern "C" void func_00339178__002FAA10(void *, s32, s32, void *) __asm__("func_00339178");
extern "C" s32 func_003BDA7C__002FAA10(s32) __asm__("func_003BDA7C");
extern "C" void func_00446A60__002FAA10(s32, void *) __asm__("func_00446A60");
extern "C" s32 func_00457A7C__002FAA10(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457AB0__002FAA10(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002FAA10(s32, s32) __asm__("func_00457DD0");
extern "C" f32 D_00647CE8__002FAA10 __asm__("D_00647CE8");

extern "C" void func_002FAA10(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 sp[3];
    s32 spC[3];
    M2C_UNK sp18[6];
    M2C_UNK sp30[4];
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 temp_2_10;
    s32 temp_2_11;
    s32 temp_2_12;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_2_7;
    s32 temp_2_8;
    s32 temp_2_9;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_3_4;
    s32 temp_3_5;
    s32 temp_3_6;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_5_4;
    u32 temp_2;
    u32 temp_2_4;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;

    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s8 *, 8) = 0;
    func_002F874C__002FAA10((s32) arg0);
    M2C_FIELD(arg0, s8 *, 0x1AD) = 0;
    M2C_FIELD(arg0, s8 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    if (M2C_FIELD(arg0, s16 *, 0x1AE) & 8) {
        func_00457AB0__002FAA10((s32) sp30, (s32) (arg0 + 0x10), -1);
        func_00457A7C__002FAA10((s32) sp);
        func_00457A7C__002FAA10((s32) spC);
        func_00457A7C__002FAA10((s32) sp18);
        func_00446A60__002FAA10((s32) sp, sp30);
        func_00457DD0__002FAA10((s32) sp30, 2);
        M2C_FIELD(arg0, s32 *, 0x194) = func_003BDA7C__002FAA10(spC[0]);
        func_00457DD0__002FAA10((s32) sp18, 2);
        func_00457DD0__002FAA10((s32) spC, 2);
        func_00457DD0__002FAA10((s32) sp, 2);
    }
    if (M2C_FIELD(arg0, s16 *, 0x1AE) & 4) {
        temp_5 = M2C_FIELD(arg4, s32 *, 4);
        temp_2 = 4 - (temp_5 & 3);
        if (temp_2 < 4U) {
            M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_5 + temp_2);
        }
        temp_2_2 = M2C_FIELD(arg4, s32 *, 4);
        sp40 = M2C_UNALIGNED32(M2C_FIELD(temp_2_2, M2C_UNK *, 0));
        temp_2_3 = temp_2_2 + 4;
        M2C_FIELD(arg4, s32 *, 4) = temp_2_3;
        M2C_FIELD(arg0, s32 *, 0x19C) = temp_2_3;
        M2C_FIELD(arg4, s32 *, 4) = (s32) (M2C_FIELD(arg4, s32 *, 4) + sp40);
    } else {
        M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    }
    if (M2C_FIELD(arg0, s16 *, 0x1AE) & 0x10) {
        temp_5_2 = M2C_FIELD(arg4, s32 *, 4);
        temp_2_4 = 4 - (temp_5_2 & 3);
        if (temp_2_4 < 4U) {
            M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_5_2 + temp_2_4);
        }
        temp_2_5 = M2C_FIELD(arg4, s32 *, 4);
        sp44 = M2C_UNALIGNED32(M2C_FIELD(temp_2_5, M2C_UNK *, 0));
        temp_2_6 = temp_2_5 + 4;
        M2C_FIELD(arg4, s32 *, 4) = temp_2_6;
        M2C_FIELD(arg0, s32 *, 0x1A0) = temp_2_6;
        M2C_FIELD(arg4, s32 *, 4) = (s32) (M2C_FIELD(arg4, s32 *, 4) + sp44);
    } else {
        M2C_FIELD(arg0, s32 *, 0x1A0) = 0;
    }
    temp_4 = arg0 + 0x110;
    func_00339178__002FAA10(temp_4, arg1, (s32) temp_4, arg4);
    temp_2_7 = M2C_FIELD(arg4, s32 *, 4);
    temp_4_2 = arg0 + 0x178;
    sp48 = M2C_UNALIGNED32(M2C_FIELD(temp_2_7, M2C_UNK *, 0));
    M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_2_7 + 4);
    temp_5_3 = M2C_FIELD(temp_4_2, s32 *, 4);
    M2C_FIELD(temp_4_2, s32 *, 8) = sp48;
    if (sp48 < temp_5_3) {
        M2C_FIELD(temp_4_2, s32 *, 8) = temp_5_3;
        M2C_FIELD(temp_4_2, s32 *, 4) = sp48;
    }
    temp_3 = M2C_FIELD(temp_4_2, s32 *, 8);
    if (temp_3 < M2C_FIELD(arg0, s32 *, 0x178)) {
        M2C_FIELD(arg0, s32 *, 0x178) = temp_3;
    }
    temp_3_2 = M2C_FIELD(temp_4_2, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0x178) < temp_3_2) {
        M2C_FIELD(arg0, s32 *, 0x178) = temp_3_2;
    }
    temp_2_8 = M2C_FIELD(arg4, s32 *, 4);
    sp48 = M2C_UNALIGNED32(M2C_FIELD(temp_2_8, M2C_UNK *, 0));
    M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_2_8 + 4);
    M2C_FIELD(arg0, s32 *, 0x178) = sp48;
    temp_2_9 = M2C_FIELD(temp_4_2, s32 *, 8);
    if (temp_2_9 < sp48) {
        M2C_FIELD(arg0, s32 *, 0x178) = temp_2_9;
    }
    temp_3_3 = M2C_FIELD(temp_4_2, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0x178) < temp_3_3) {
        M2C_FIELD(arg0, s32 *, 0x178) = temp_3_3;
    }
    temp_2_10 = M2C_FIELD(arg4, s32 *, 4);
    temp_4_3 = arg0 + 0x184;
    sp48 = M2C_UNALIGNED32(M2C_FIELD(temp_2_10, M2C_UNK *, 0));
    M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_2_10 + 4);
    temp_5_4 = M2C_FIELD(temp_4_3, s32 *, 4);
    M2C_FIELD(temp_4_3, s32 *, 8) = sp48;
    if (sp48 < temp_5_4) {
        M2C_FIELD(temp_4_3, s32 *, 8) = temp_5_4;
        M2C_FIELD(temp_4_3, s32 *, 4) = sp48;
    }
    temp_3_4 = M2C_FIELD(temp_4_3, s32 *, 8);
    if (temp_3_4 < M2C_FIELD(arg0, s32 *, 0x184)) {
        M2C_FIELD(arg0, s32 *, 0x184) = temp_3_4;
    }
    temp_3_5 = M2C_FIELD(temp_4_3, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0x184) < temp_3_5) {
        M2C_FIELD(arg0, s32 *, 0x184) = temp_3_5;
    }
    temp_2_11 = M2C_FIELD(arg4, s32 *, 4);
    sp48 = M2C_UNALIGNED32(M2C_FIELD(temp_2_11, M2C_UNK *, 0));
    M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_2_11 + 4);
    M2C_FIELD(arg0, s32 *, 0x184) = sp48;
    temp_2_12 = M2C_FIELD(temp_4_3, s32 *, 8);
    if (temp_2_12 < sp48) {
        M2C_FIELD(arg0, s32 *, 0x184) = temp_2_12;
    }
    temp_3_6 = M2C_FIELD(temp_4_3, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0x184) < temp_3_6) {
        M2C_FIELD(arg0, s32 *, 0x184) = temp_3_6;
    }
    M2C_FIELD(arg0, s16 *, 0x1AE) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x1AE) & 0x3FFF);
    M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) D_00647CE8__002FAA10;
    M2C_FIELD(arg0, f32 *, 0x1A4) = (f32) D_00647CE8__002FAA10;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FAA10);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002FA2C4", D_00647CE8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_002FAD54(...);
extern "C" int D_005E1CB8__002FAD54 __asm__("D_005E1CB8");
extern "C" u32 D_006852C8__002FAD54 __asm__("D_006852C8");
extern "C" u32 D_00647D14__002FAD54 __asm__("D_00647D14");
extern "C" u32 D_006852CC__002FAD54 __asm__("D_006852CC");
extern "C" u32 D_00647D18__002FAD54 __asm__("D_00647D18");
extern "C" u32 D_00647D0C__002FAD54 __asm__("D_00647D0C");
extern "C" u32 D_006852D0__002FAD54 __asm__("D_006852D0");
extern "C" u32 D_00647D10__002FAD54 __asm__("D_00647D10");
extern "C" u32 D_00647D1C__002FAD54 __asm__("D_00647D1C");
extern "C" float D_006852A8__002FAD54 __asm__("D_006852A8");
extern "C" float D_006852AC__002FAD54 __asm__("D_006852AC");
extern "C" float D_006852B0__002FAD54 __asm__("D_006852B0");
extern "C" u8 D_0064BF78__002FAD54 __asm__("D_0064BF78");
extern "C" void * func_00301784__002FAD54(void *) __asm__("func_00301784");
extern "C" void func_00302F3C__002FAD54(s32) __asm__("func_00302F3C");

extern "C" s32 func_002FAD54(void *param_1,s32 param_2) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  u32 *puVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  
  *(int *)((int)param_1 + 4) = (int)param_2;
  *(u8 *)((int)param_1 + 8) = 1;
  *(u8 **)param_1 = &D_0064BF78__002FAD54;
  *(u32 *)((int)param_1 + 0xc) = 0;
  *(u32 *)((int)param_1 + 0x78) = 0;
  *(u32 *)((int)param_1 + 0x98) = 0;
  *(u32 *)((int)param_1 + 0xb4) = 0;
  *(u32 *)((int)param_1 + 0xb8) = 0;
  *(u32 *)((int)param_1 + 0xcc) = 0;
  func_00301784__002FAD54((void *)((int)param_1 + 0x100));
  *(u8 *)((int)param_1 + 0x154) = 0;
  *(u8 *)((int)param_1 + 0x155) = 0;
  *(u8 *)((int)param_1 + 0x156) = 0;
  *(u8 *)((int)param_1 + 0x157) = 0;
  *(u8 *)((int)param_1 + 0x158) = 0;
  if (D_005E1CB8__002FAD54 == 0) {
    func_00302F3C__002FAD54((s32)(int)param_1);
    *(u32 *)((int)param_1 + 0x14c) = 0;
    *(u32 *)((int)param_1 + 0x150) = 0;
    *(u32 *)((int)param_1 + 0x10) = 0;
    *(u32 *)((int)param_1 + 0x14) = 0;
    *(u32 *)((int)param_1 + 0x18) = 0;
    *(u32 *)((int)param_1 + 0x1c) = 0;
    uVar3 = D_00647D14__002FAD54;
    *(u32 *)((int)param_1 + 0x20) = D_006852C8__002FAD54;
    uVar4 = D_00647D18__002FAD54;
    *(u32 *)((int)param_1 + 0x24) = D_006852CC__002FAD54;
    uVar2 = D_00647D10__002FAD54;
    uVar1 = D_00647D0C__002FAD54;
    *(u32 *)((int)param_1 + 0x28) = D_006852D0__002FAD54;
    uVar5 = D_00647D1C__002FAD54;
    iVar7 = 4;
    puVar6 = (u32 *)((int)param_1 + 0xfc);
    *(u32 *)((int)param_1 + 0x2c) = D_006852C8__002FAD54;
    *(u32 *)((int)param_1 + 0x30) = D_006852CC__002FAD54;
    *(u32 *)((int)param_1 + 0x34) = D_006852D0__002FAD54;
    *(u32 *)((int)param_1 + 0x38) = D_006852C8__002FAD54;
    *(u32 *)((int)param_1 + 0x3c) = D_006852CC__002FAD54;
    *(u32 *)((int)param_1 + 0x40) = D_006852D0__002FAD54;
    fVar9 = -D_006852AC__002FAD54;
    fVar8 = -D_006852B0__002FAD54;
    *(float *)((int)param_1 + 0x68) = -D_006852A8__002FAD54;
    *(float *)((int)param_1 + 0x6c) = fVar9;
    *(float *)((int)param_1 + 0x70) = fVar8;
    *(u32 *)((int)param_1 + 0x44) = D_006852C8__002FAD54;
    *(u32 *)((int)param_1 + 0x48) = D_006852CC__002FAD54;
    *(u32 *)((int)param_1 + 0x4c) = D_006852D0__002FAD54;
    *(u32 *)((int)param_1 + 0x84) = uVar2;
    *(u32 *)((int)param_1 + 0x80) = uVar3;
    *(u32 *)((int)param_1 + 0x88) = uVar4;
    *(u8 *)((int)param_1 + 0x154) = 1;
    *(u32 *)((int)param_1 + 0x74) = 0;
    *(u32 *)((int)param_1 + 0x134) = 0;
    *(u32 *)((int)param_1 + 0x138) = 0;
    *(u32 *)((int)param_1 + 0x13c) = uVar1;
    *(u32 *)((int)param_1 + 0x140) = uVar1;
    *(u32 *)((int)param_1 + 0x144) = uVar1;
    *(u32 *)((int)param_1 + 0xc4) = uVar1;
    *(u32 *)((int)param_1 + 0xd0) = 0;
    *(u32 *)((int)param_1 + 0xd4) = 0;
    *(u32 *)((int)param_1 + 0xd8) = 0;
    *(u8 *)((int)param_1 + 0x156) = 0;
    *(float *)((int)param_1 + 0xdc) = D_006852A8__002FAD54;
    *(float *)((int)param_1 + 0xe0) = D_006852AC__002FAD54;
    *(float *)((int)param_1 + 0xe4) = D_006852B0__002FAD54;
    *(u32 *)((int)param_1 + 0xbc) = uVar1;
    *(u32 *)((int)param_1 + 0xc0) = uVar5;
    *(u32 *)((int)param_1 + 0xe8) = 0;
    *(u8 *)((int)param_1 + 0x155) = 0;
    do {
      *puVar6 = 0;
      iVar7 = iVar7 + -1;
      puVar6 = puVar6 + -1;
    } while (-1 < iVar7);
    *(u32 *)((int)param_1 + 0x98) = 0;
    *(u32 *)((int)param_1 + 0x148) = 0;
    uVar2 = D_00647D10__002FAD54;
    uVar1 = D_00647D0C__002FAD54;
    *(u32 *)((int)param_1 + 200) = D_00647D0C__002FAD54;
    *(u32 *)((int)param_1 + 0xc) = *(u32 *)((int)param_1 + 0xc) | 0x1000;
    *(u32 *)((int)param_1 + 0x90) = uVar2;
    *(u32 *)((int)param_1 + 0x94) = uVar1;
    *(u32 *)((int)param_1 + 0xcc) = 0;
    *(u32 *)((int)param_1 + 0x8c) = 0;
  }
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FAD54);
#endif

extern "C" M2C_UNK func_002FFD80();
extern "C" M2C_UNK func_0030201C(void *, M2C_UNK);
extern "C" s32 func_00302130(void *);
extern "C" M2C_UNK func_0030245C(void *, M2C_UNK);
extern "C" M2C_UNK func_00303118(void *);
extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_006289A8;
extern "C" M2C_UNK D_0064BF78;

extern "C" void func_002FAFBC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064BF78;
    if (D_005E1CB8 == 0) {
        if (M2C_FIELD(arg0, s32 *, 0xD0) != 0) {
            func_002FFD80();
        }
        if (M2C_FIELD(arg0, s32 *, 0xC) & 0x80000) {
            func_0030245C(arg0, 1);
        }
        if (func_00302130(arg0) != 0) {
            func_0030201C(arg0, 1);
        }
        func_00303118(arg0);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006289A8;
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

extern "C" M2C_UNK func_002FFD80();
extern "C" M2C_UNK func_0030245C(void *, M2C_UNK);
extern "C" M2C_UNK func_00303118(void *);

extern "C" void func_002FB070(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xD0) != 0) {
        func_002FFD80();
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) & 0x80000) {
        func_0030245C(arg0, 1);
    }
    func_00303118(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00302A60__002FB0C8(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_00302DFC__002FB0C8(void *, void *) __asm__("func_00302DFC");
extern "C" M2C_UNK D_006852C8__002FB0C8 __asm__("D_006852C8");

extern "C" void func_002FB0C8(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    func_00302A60__002FB0C8(arg0, &D_006852C8__002FB0C8, 0);
    temp_2 = arg0 + 0x2C;
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(&D_006852C8__002FB0C8, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8__002FB0C8, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8__002FB0C8, f32 *, 8);
    func_00302DFC__002FB0C8(arg0, &D_006852C8__002FB0C8);
    temp_2_2 = arg0 + 0x44;
    temp_3 = arg0 + 0x50;
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) M2C_FIELD(&D_006852C8__002FB0C8, f32 *, 0);
    M2C_FIELD(temp_2_2, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8__002FB0C8, f32 *, 4);
    M2C_FIELD(temp_2_2, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8__002FB0C8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) M2C_FIELD(&D_006852C8__002FB0C8, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8__002FB0C8, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8__002FB0C8, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FB0C8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FB16C);

extern "C" u32 func_0040FD8C(u32);
extern "C" s32 func_002FB338(void *arg0)
{
  s32 temp_2;
  s32 var_17;
  var_17 = 0;
  temp_2 = func_0040FD8C(arg0 + 0xB4);
  if (!(temp_2 == 0))
  {
    var_17 = temp_2;
  }
  else
  {
    *((u32 *) (((s8 *) arg0) + 0xB4)) = 0;
  }
  return var_17;
}

extern "C" s32 func_0040FD8C__002FB37C(s32) __asm__("func_0040FD8C");
extern "C" s32 func_002FB37C(void *arg0)
{
  s32 var_17;
  s32 temp_2;
  var_17 = 0;
  temp_2 = func_0040FD8C__002FB37C(arg0 + 0xB8);
  if (!(temp_2 == 0))
  {
    var_17 = temp_2;
  }
  else
  {
    *((s32 *) (((u8 *) arg0) + 0xB8)) = 0;
  }
  return var_17;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* m2c --context */
extern "C" void func_002FB3C0(void *arg0, void *arg1) {
    s32 var_5;

    if (arg1 == NULL) {
        var_5 = 0;
    } else {
        var_5 = M2C_FIELD(arg1, s32 *, 0x38);
    }
    M2C_FIELD(arg0, s32 *, 0xB8) = var_5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FB3C0);
#endif

/* m2c --context */
extern "C" s32 func_00302E54__002FB3D4(void *) __asm__("func_00302E54");
extern "C" void *func_002FE2A8__002FB3D4(void *) __asm__("func_002FE2A8");

extern "C" s32 func_002FB3D4(void *arg0) {
    void *temp_2;
    s32 var_2 = -1;
    if (func_00302E54__002FB3D4(arg0) != 0) {
        temp_2 = func_002FE2A8__002FB3D4(arg0);
        if (temp_2 != NULL) {
            return M2C_FIELD(temp_2, u8 *, 0x5D);
        }
        return M2C_FIELD(arg0, s32 *, 0x7C);
    }
    return var_2;
}

INCLUDE_RODATA("asm/nonmatchings/cod/002FA2C4", D_00647D1C);

INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FB414);

INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FBDC0);

INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FC4B0);

INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FC6D4);

extern "C" M2C_UNK func_002FCA38__002FCA18(void *, s32, f32, s32) __asm__("func_002FCA38");
extern "C" void func_002FCA18(void *arg0, s32 arg1) {
    func_002FCA38__002FCA18(arg0, arg1, 0.0f, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FCA38);
