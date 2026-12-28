#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_2, arg2, arg3, arg4, arg5, arg6, arg7 on to func_003EBCD0 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* ghidra */
typedef void code_0036B964(...);
extern "C" int D_00608314__0036B964 __asm__("D_00608314");
extern "C" int D_005E20C8__0036B964 __asm__("D_005E20C8");
extern "C" void func_003573A8__0036B964(int, s32, s32, u32, s32) __asm__("func_003573A8");
extern "C" void func_0036BB34__0036B964(s32, s32) __asm__("func_0036BB34");
extern "C" s32 func_0038D450__0036B964(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_003EACB0__0036B964(s32) __asm__("func_003EACB0");
extern "C" s32 func_003EBCD0__0036B964(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_003EBCD0");
extern "C" s32 func_00457AB0__0036B964(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0036B964(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_004583F4__0036B964(void *, s32, s32) __asm__("func_004583F4");

extern "C" u8 D_00651CE0__0036B964 __asm__("D_00651CE0");
extern "C" void func_0036B964(s32 param_1,s32 param_2, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
  s32 lVar1;
  s32 uVar2;
  int iVar3;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_50)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x20);
  
  if (param_2 == 0) {
    *(u8 *)(*(int *)(D_00608314__0036B964 + 0x138) + 0x814) = 0;
  }
  else {
    *(u8 *)(*(int *)(D_00608314__0036B964 + 0x138) + 0x814) = 1;
  }
  iVar3 = (int)param_1;
  if (*(char *)(iVar3 + 0x73) == '\0') {
    *(u8 *)(iVar3 + 0x74) = 0;
    *(u8 *)(iVar3 + 0x73) = 1;
    lVar1 = func_003EBCD0__0036B964(*(u32 *)(D_00608314__0036B964 + 0x138), param_2, arg2, arg3, arg4, arg5, arg6, arg7);
    if (lVar1 == 0) {
      func_0036BB34__0036B964(param_1,0);
    }
    else {
      lVar1 = func_003EACB0__0036B964(*(u32 *)(D_00608314__0036B964 + 0x138));
      if (lVar1 == 0) {
        uVar2 = func_0038D450__0036B964(*(u32 *)(D_00608314__0036B964 + 0x100),0x84);
        func_003573A8__0036B964(*(u32 *)(*(int *)(D_005E20C8__0036B964 + 0xc) + 8),uVar2,9,0,0);
        (**(code_0036B964 **)(*(int *)(D_005E20C8__0036B964 + 0x3c) + 0x24))
                  (D_005E20C8__0036B964 + *(short *)(*(int *)(D_005E20C8__0036B964 + 0x3c) + 0x20),2);
      }
      else {
        uVar2 = func_0038D450__0036B964(*(u32 *)(D_00608314__0036B964 + 0x100),0x18);
        func_00457AB0__0036B964(auStack_30,uVar2,0xffffffffffffffff);
        func_004583F4__0036B964(auStack_40,auStack_30,((s32)&D_00651CE0__0036B964));
        uVar2 = func_0038D450__0036B964(*(u32 *)(D_00608314__0036B964 + 0x100),0x91);
        func_004583F4__0036B964(auStack_50,auStack_40,uVar2);
        func_00457DD0__0036B964(auStack_40,2);
        func_00457DD0__0036B964(auStack_30,2);
        func_003573A8__0036B964(*(u32 *)(*(int *)(D_005E20C8__0036B964 + 0xc) + 8),auStack_50[0],7,0,0);
        (**(code_0036B964 **)(*(int *)(D_005E20C8__0036B964 + 0x3c) + 0x24))
                  (D_005E20C8__0036B964 + *(short *)(*(int *)(D_005E20C8__0036B964 + 0x3c) + 0x20),2);
        func_00457DD0__0036B964(auStack_50,2);
      }
    }
  }
  else {
    func_0036BB34__0036B964(param_1,*(char *)(iVar3 + 0x74) != '\0');
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036B964);
#endif

extern "C" M2C_UNK func_0035686C(s32, M2C_UNK);
extern "C" s32 D_005E20C8;

extern "C" void func_0036BB34(void) {
    func_0035686C(D_005E20C8, -1);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* ghidra */
typedef void code__0036BB58(...);
extern "C" int D_005E20C4__0036BB58 __asm__("D_005E20C4");
extern "C" int D_005E20C8__0036BB58 __asm__("D_005E20C8");
extern "C" s32 func_003676B0__0036BB58(s32, s32, s32) __asm__("func_003676B0");
extern "C" void func_0036BBF8__0036BB58(void *, s32) __asm__("func_0036BBF8");

extern "C" void func_0036BB58(s32 param_1,s32 param_2,s32 param_3) {
  char cVar1;
  int iVar2;
  
  if (param_3 == 0) {
    if ((D_005E20C4__0036BB58 == 0) || (*(int *)(D_005E20C4__0036BB58 + 0x14) < 0)) {
      iVar2 = (int)param_1;
      cVar1 = *(char *)(iVar2 + 0x71);
      *(u8 *)(iVar2 + 0x70) = 1;
      if (param_2 == 0) {
        *(u8 *)(iVar2 + 0x71) = 1;
      }
      else {
        *(u8 *)(iVar2 + 0x71) = 0;
      }
      if ((cVar1 != '\0') != (*(char *)(iVar2 + 0x71) != '\0')) {
        *(u32 *)(D_005E20C8__0036BB58 + 0x70) = 0;
      }
      if (*(char *)(iVar2 + 0x73) == '\0') {
        func_0036BBF8__0036BB58(param_1,0);
      }
    }
    else {
      func_003676B0__0036BB58(*(u32 *)(*(int *)(D_005E20C4__0036BB58 + 0xc) + 0x18),param_2,0);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036BB58);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.89; ARM 24/24 states, cover 0.19 */
extern "C" M2C_UNK func_003578B8__0036BBF8(M2C_UNK, M2C_UNK *) __asm__("func_003578B8");
extern "C" s32 func_00366390__0036BBF8() __asm__("func_00366390");
extern "C" s32 func_00366418__0036BBF8(void *) __asm__("func_00366418");
extern "C" M2C_UNK func_0036B85C__0036BBF8(void *, M2C_UNK *, M2C_UNK) __asm__("func_0036B85C");
extern "C" M2C_UNK func_0036B964__0036BBF8(void *, M2C_UNK) __asm__("func_0036B964");
extern "C" M2C_UNK *func_0038D450__0036BBF8(s32, M2C_UNK) __asm__("func_0038D450");
extern "C" M2C_UNK func_003EA9EC__0036BBF8(s32, M2C_UNK) __asm__("func_003EA9EC");
extern "C" s32 func_003EBB68__0036BBF8(s32) __asm__("func_003EBB68");
extern "C" s32 func_003EBC70__0036BBF8(s32) __asm__("func_003EBC70");
extern "C" M2C_UNK func_003EBC78__0036BBF8(s32, M2C_UNK *, M2C_UNK) __asm__("func_003EBC78");
extern "C" s32 func_0055B630__0036BBF8(void *) __asm__("func_0055B630");
extern "C" M2C_UNK func_0055C5A4__0036BBF8(s32) __asm__("func_0055C5A4");
extern "C" M2C_UNK func_0058C908__0036BBF8(M2C_UNK *, M2C_UNK *, s32) __asm__("func_0058C908");
extern "C" void *D_00608314__0036BBF8 __asm__("D_00608314");

extern "C" void func_0036BBF8(void *arg0, s32 arg1) {
    s64 sp[4];
    M2C_UNK sp20[128];
    M2C_UNK *temp_16;
    M2C_UNK var_6;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_4;
    s32 temp_2_5;

    if (arg1 == 0) {
        goto block_3;
    }
    temp_2 = M2C_FIELD(arg0, s32 *, 0x6C);
    if (temp_2 <= 0) {
        goto block_5;
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (temp_2 - 1);
    goto block_22;
block_3:
    if (M2C_FIELD(arg0, s32 *, 0x6C) >= 0) {
        goto block_23;
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = 0x3C;
    func_0036B85C__0036BBF8(arg0, func_0038D450__0036BBF8(M2C_FIELD(D_00608314__0036BBF8, s32 *, 0x100), 0x90), 9);
    goto block_22;
block_5:
    M2C_FIELD(arg0, s32 *, 0x6C) = -1;
    if (M2C_FIELD(arg0, s8 *, 0x72) != 0) {
        goto block_22;
    }
    func_003EA9EC__0036BBF8(M2C_FIELD(D_00608314__0036BBF8, s32 *, 0x138), 0);
    temp_2_2 = func_00366390__0036BBF8();
    if (temp_2_2 == 0) {
        goto block_9;
    }
    temp_2_4 = func_0055B630__0036BBF8(sp);
    if ((((temp_2_4 ^ -0xA) == 0) ? 0 : temp_2_2) != 0) {
        goto block_10;
    }
block_9:
    temp_16 = func_0038D450__0036BBF8(M2C_FIELD(D_00608314__0036BBF8, s32 *, 0x100), 0x97);
    temp_2_5 = func_003EBB68__0036BBF8(M2C_FIELD(D_00608314__0036BBF8, s32 *, 0x138));
    func_0058C908__0036BBF8(sp20, temp_16, (s32) ((temp_2_5 > -1) ? temp_2_5 : (temp_2_5 + 0x3FF)) >> 0xA);
    var_6 = 1;
    goto block_12;
block_10:
    if (temp_2_4 != -0xB) {
        goto block_13;
    }
    func_003578B8__0036BBF8(0x9B, sp20);
    var_6 = 2;
block_12:
    func_0036B85C__0036BBF8(arg0, sp20, var_6);
    M2C_FIELD(arg0, s8 *, 0x72) = 0;
    goto block_22;
block_13:
    if (temp_2_4 == 0) {
        goto block_16;
    }
    if (temp_2_4 == -0xD) {
        goto block_17;
    }
    func_0055C5A4__0036BBF8(temp_2_4);
block_16:
block_17:
    if ((*(s32 *)((u8 *)sp + 0x18)) == 0) {
        goto block_21;
    }
    if (func_00366418__0036BBF8(arg0) == 0) {
        goto block_20;
    }
    M2C_FIELD(arg0, s32 *, 0x64) = func_003EBC70__0036BBF8(M2C_FIELD(D_00608314__0036BBF8, s32 *, 0x138));
    func_003EBC78__0036BBF8(M2C_FIELD(D_00608314__0036BBF8, s32 *, 0x138), sp20, 1);
    func_0036B85C__0036BBF8(arg0, sp20, 1);
    goto block_22;
block_20:
block_21:
    func_0036B964__0036BBF8(arg0, 0);
block_22:
block_23:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036BBF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0036BDE0(...);
extern "C" int D_00608314__0036BDE0 __asm__("D_00608314");
extern "C" void func_0036B85C__0036BDE0(void *, s32, s32) __asm__("func_0036B85C");
extern "C" s32 func_0038D450__0036BDE0(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457AB0__0036BDE0(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0036BDE0(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458338__0036BDE0(void *, s32, s32) __asm__("func_00458338");
extern "C" s32 func_004583F4__0036BDE0(void *, s32, s32) __asm__("func_004583F4");

extern "C" u8 D_00651CE0__0036BDE0 __asm__("D_00651CE0");
extern "C" void func_0036BDE0(void *param_1,s32 param_2) {
  s32 lVar1;
  u8 *puVar2;
  s32 lVar3;
  s32 lVar4;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_80)[4] = *(int (*)[4])(_frame + 0x0);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x20);
  int (&aiStack_50)[4] = *(int (*)[4])(_frame + 0x30);
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x40);
  
  lVar4 = (s32)(int)aiStack_80;
  if (*(char *)((int)param_1 + 0x73) == '\0') {
    if (param_2 != -0xd) {
      lVar1 = 0x8b;
      if (param_2 != -0xb) {
        lVar1 = 0;
      }
      if (param_2 != -0xc) {
        lVar3 = func_0038D450__0036BDE0(*(void **)(D_00608314__0036BDE0 + 0x100),0x1a);
        func_00457AB0__0036BDE0(lVar4,lVar3,-1);
        lVar3 = (s32)(int)auStack_70;
        lVar1 = func_0038D450__0036BDE0(*(void **)(D_00608314__0036BDE0 + 0x100),lVar1);
        func_00457AB0__0036BDE0(lVar3,lVar1,-1);
        puVar2 = auStack_40;
        func_004583F4__0036BDE0(puVar2,lVar4,((s32)&D_00651CE0__0036BDE0));
        func_00458338__0036BDE0(aiStack_50,(s32)(int)puVar2,lVar3);
        func_0036B85C__0036BDE0(param_1,(s32)aiStack_50[0],2);
        func_00457DD0__0036BDE0((s32)(int)aiStack_50,2);
        func_00457DD0__0036BDE0((s32)(int)puVar2,2);
        func_00457DD0__0036BDE0(lVar3,2);
        func_00457DD0__0036BDE0(lVar4,2);
      }
    }
  }
  else {
    puVar2 = auStack_70;
    lVar3 = (s32)(int)auStack_60;
    lVar1 = func_0038D450__0036BDE0(*(void **)(D_00608314__0036BDE0 + 0x100),0x18);
    func_00457AB0__0036BDE0(lVar3,lVar1,-1);
    func_004583F4__0036BDE0(puVar2,lVar3,((s32)&D_00651CE0__0036BDE0));
    lVar1 = func_0038D450__0036BDE0(*(void **)(D_00608314__0036BDE0 + 0x100),0x91);
    func_004583F4__0036BDE0(aiStack_80,(s32)(int)puVar2,lVar1);
    func_00457DD0__0036BDE0((s32)(int)puVar2,2);
    func_00457DD0__0036BDE0(lVar3,2);
    func_0036B85C__0036BDE0(param_1,(s32)aiStack_80[0],2);
    func_00457DD0__0036BDE0(lVar4,2);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036BDE0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0036BF90(...);
extern "C" int D_00608314__0036BF90 __asm__("D_00608314");
extern "C" void func_0036B85C__0036BF90(void *, s32, s32) __asm__("func_0036B85C");
extern "C" s32 func_0038D450__0036BF90(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_003EAFB8__0036BF90(s32) __asm__("func_003EAFB8");
extern "C" s32 func_003EAFF4__0036BF90(s32) __asm__("func_003EAFF4");
extern "C" s32 func_00457A7C__0036BF90(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457AB0__0036BF90(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0036BF90(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__0036BF90(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_00457E60__0036BF90(s32, s32) __asm__("func_00457E60");
extern "C" s32 func_004583F4__0036BF90(void *, s32, s32) __asm__("func_004583F4");

extern "C" u8 D_00651CE0__0036BF90 __asm__("D_00651CE0");
extern "C" void func_0036BF90(s32 param_1) {
  s32 lVar1;
  s32 uVar2;
  int iVar3;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_70)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x20);
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x30);
  
  lVar1 = func_003EAFF4__0036BF90(*(u32 *)(D_00608314__0036BF90 + 0x138));
  iVar3 = (int)param_1;
  if (lVar1 == 0) {
    *(u8 *)(iVar3 + 0x74) = 0;
  }
  else {
    *(u8 *)(iVar3 + 0x74) = 1;
  }
  if (*(char *)(iVar3 + 0x74) != '\0') {
    lVar1 = func_003EAFB8__0036BF90(*(u32 *)(D_00608314__0036BF90 + 0x138));
    if (lVar1 == 0) {
      *(u8 *)(iVar3 + 0x74) = 1;
    }
    else {
      *(u8 *)(iVar3 + 0x74) = 0;
    }
  }
  func_00457A7C__0036BF90(auStack_70);
  if (*(char *)(iVar3 + 0x74) == '\0') {
    uVar2 = func_0038D450__0036BF90(*(u32 *)(D_00608314__0036BF90 + 0x100),0x18);
    func_00457AB0__0036BF90(auStack_40,uVar2,0xffffffffffffffff);
    func_004583F4__0036BF90(auStack_50,auStack_40,((s32)&D_00651CE0__0036BF90));
    uVar2 = func_0038D450__0036BF90(*(u32 *)(D_00608314__0036BF90 + 0x100),0x91);
    func_004583F4__0036BF90(auStack_60,auStack_50,uVar2);
    func_00457E14__0036BF90(auStack_70,auStack_60);
    func_00457DD0__0036BF90(auStack_60,2);
    func_00457DD0__0036BF90(auStack_50,2);
    func_00457DD0__0036BF90(auStack_40,2);
  }
  else {
    uVar2 = func_0038D450__0036BF90(*(u32 *)(D_00608314__0036BF90 + 0x100),0x14);
    func_00457E60__0036BF90(auStack_70,uVar2);
  }
  func_0036B85C__0036BF90(param_1,auStack_70[0],7);
  func_00457DD0__0036BF90(auStack_70,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036BF90);
#endif

extern "C" void func_0036C0F8(void) {
}

extern "C" M2C_UNK func_0036B85C__0036C100(s32, s32, M2C_UNK) __asm__("func_0036B85C");
extern "C" M2C_UNK func_0036BDE0__0036C100(s32, s32) __asm__("func_0036BDE0");
extern "C" s32 func_0038D450__0036C100(s32, M2C_UNK) __asm__("func_0038D450");
extern "C" s32 func_0055C568__0036C100(void *) __asm__("func_0055C568");
extern "C" void *D_00608314__0036C100 __asm__("D_00608314");

extern "C" void func_0036C100(s32 arg0) {
    s32 temp_2;

    temp_2 = func_0055C568__0036C100(arg0);
    if (temp_2 != 0) {
        func_0036BDE0__0036C100(arg0, temp_2);
        return;
    }
    func_0036B85C__0036C100(arg0, func_0038D450__0036C100(M2C_FIELD(D_00608314__0036C100, s32 *, 0x100), 0x15), 7);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0036B964", D_00654458);

#ifdef NON_MATCHING
/* equivalent: eq 175/175 seeds, cover 0.92; arm 24/24 states, cover 0.92 (drafted by LLM) */
extern "C" s32 D_00608304__0036C160 __asm__("D_00608304");
extern "C" u8 *D_005F2C68__0036C160 __asm__("D_005F2C68");
extern "C" s8 D_00654458__0036C160[] __asm__("D_00654458");
extern "C" f32 D_0065446C__0036C160 __asm__("D_0065446C");
extern "C" f32 D_00654470__0036C160 __asm__("D_00654470");
extern "C" f32 D_00654474__0036C160 __asm__("D_00654474");
extern "C" f32 D_00654478__0036C160 __asm__("D_00654478");
extern "C" f32 D_0065447C__0036C160 __asm__("D_0065447C");

extern "C" s32 func_003C7F50__0036C160(s32, s32) __asm__("func_003C7F50");
extern "C" u8 *func_0034DF14__0036C160(s32, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_0034DF14");
extern "C" void func_005136D4__0036C160(void *) __asm__("func_005136D4");
extern "C" void func_005137FC__0036C160(void *, f32, f32, f32, f32) __asm__("func_005137FC");
extern "C" void func_00513820__0036C160(void *, f32) __asm__("func_00513820");
extern "C" void func_00513794__0036C160(void *, s32) __asm__("func_00513794");
extern "C" s32 func_0058B900__0036C160(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__0036C160(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__0036C160(void *, const void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__0036C160(void *) __asm__("func_0058F980");
extern "C" s32 func_005146C8__0036C160(void *) __asm__("func_005146C8");
extern "C" void func_00513754__0036C160(void *, s32) __asm__("func_00513754");

extern "C" s32 *func_0036C160(void *arg0)
{
    u8 *self = (u8 *)arg0;
    u8 *timer;
    u8 *obj;
    u8 *vt;
    u8 *first = self + 0x04;
    u8 *second = self + 0x68;
    u32 ticks;
    s32 handle;
    s32 value;
    s32 i;
    s8 *str;
    u32 hash;
    u32 rotated;
    union {
        u64 q[5];
        s32 w[10];
        u8 b[0x28];
    } frame;

    if (D_00608304__0036C160 == 1) {
        timer = D_005F2C68__0036C160;
        ticks = M2C_MFC0(9);
        if (ticks < *(u32 *)(timer + 0x08)) {
            *(u32 *)(timer + 0x0C) = *(u32 *)(timer + 0x0C) + 1;
        }
        *(u32 *)(timer + 0x08) = ticks;
        *(u64 *)(self + 0x260) = *(u64 *)(timer + 0x08) >> 16;
    } else {
        *(u64 *)(self + 0x260) = 0;
    }

    *(s32 *)(self + 0x268) = 0;
    self[0x274] = 0;
    self[0x275] = 0;
    self[0x276] = 0;
    self[0x277] = 0;

    handle = func_003C7F50__0036C160(0x10, 0xF0);

    frame.b[0x20] = 0;
    frame.b[0x23] = 0;
    frame.b[0x21] = 0;
    frame.b[0x22] = 0;

    obj = func_0034DF14__0036C160(handle, 0, 0, 0x10, 0x100, frame.w[8],
                        D_0065446C__0036C160, 0.0f, D_00654470__0036C160);
    *(u8 **)(self + 0x00) = obj;

    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x1B4))(
        obj + *(s16 *)(vt + 0x1B0), 0x14);

    obj = *(u8 **)(self + 0x00);
    vt = *(u8 **)(obj + 0x4C);
    frame.b[0x24] = 0x3F;
    frame.b[0x25] = 0xD0;
    frame.b[0x26] = 0xE6;
    frame.b[0x27] = 0xFF;
    ((void (*)(void *, s32))*(u32 *)(vt + 0x124))(
        obj + *(s16 *)(vt + 0x120), frame.w[9]);

    self[0x274] = 0;
    *(s32 *)(self + 0x26C) = -1;
    self[0x275] = 0;
    self[0x276] = 0;
    self[0x277] = 0;
    *(f32 *)(self + 0x270) = 0.0f;

    func_005136D4__0036C160(first);
    func_005137FC__0036C160(first, 0.0f, 0.0f, D_00654474__0036C160, D_00654478__0036C160);
    func_00513820__0036C160(first, D_0065447C__0036C160);
    func_00513794__0036C160(first, (s32)0x80140D0A);
    func_005136D4__0036C160(second);
    func_00513820__0036C160(second, 0.0f);

    for (i = 3; i >= 0; --i) {
        frame.q[i] = 0;
    }

    frame.w[0] = 0;
    str = D_00654458__0036C160;
    while (*str != 0) {
        hash = (u32)frame.w[0];
        rotated = (hash << 5) | (hash >> 27);
        if (func_0058B900__0036C160(*str) != 0) {
            value = func_0058B948__0036C160(*str);
        } else {
            value = *str;
        }
        frame.w[0] = (s32)(rotated ^ (u32)value);
        ++str;
    }

    func_0058C688__0036C160(frame.b + 0x04, D_00654458__0036C160, 0x1B);
    func_0058F980__0036C160(frame.b + 0x04);
    handle = func_005146C8__0036C160(frame.b);
    func_00513754__0036C160(second, handle);

    return (s32 *)self;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C160);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0036C5B8__0036C418(void *) __asm__("func_0036C5B8");
extern "C" void func_0036C87C__0036C418(void *) __asm__("func_0036C87C");
extern "C" s32 func_003B2AD8__0036C418(s32) __asm__("func_003B2AD8");
extern "C" s32 func_003B2C6C__0036C418(void) __asm__("func_003B2C6C");
extern "C" s32 func_003B2D8C__0036C418(s32) __asm__("func_003B2D8C");
extern "C" void * func_003BABC0__0036C418(...) __asm__("func_003BABC0");
extern "C" void func_003BC34C__0036C418(void *) __asm__("func_003BC34C");
extern "C" void func_003BDBF0__0036C418(void) __asm__("func_003BDBF0");
extern "C" s32 func_003BE068__0036C418(void) __asm__("func_003BE068");
extern "C" void func_005137FC__0036C418(void *, f32, f32, f32, f32) __asm__("func_005137FC");
extern "C" f32 D_005E2360__0036C418 __asm__("D_005E2360");
extern "C" void *D_005F2C68__0036C418 __asm__("D_005F2C68");
extern "C" M2C_UNK D_00654480__0036C418 __asm__("D_00654480");

extern "C" void func_0036C418(void *arg0) {
    s64 sp[2];
    u32 temp_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_5;
    void *temp_7;
    void *temp_8;

    if (M2C_FIELD(arg0, s8 *, 0x277) == 0) {
        func_003B2AD8__0036C418(func_003B2D8C__0036C418(2));
        temp_8 = M2C_FIELD(arg0, void **, 0);
        temp_2 = M2C_FIELD(temp_8, void **, 0x4C);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK *, M2C_UNK, M2C_UNK, void *), 0x2C4)(temp_8 + M2C_FIELD(temp_2, s16 *, 0x2C0), &D_00654480__0036C418, 0x140, 0, temp_8);
        M2C_FIELD(arg0, s8 *, 0x277) = 1;
        func_003B2C6C__0036C418();
    }
    M2C_FIELD(arg0, f32 *, 0x270) = 440.0f;
    func_005137FC__0036C418(arg0 + 0x68, 50.0f, 424.0f, 562.0f, 456.0f);
    temp_5 = M2C_FIELD(arg0, void **, 0);
    temp_2_2 = M2C_FIELD(temp_5, void **, 0x4C);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, f32, f32), 0xFC)((u8 *)temp_5 + M2C_FIELD(temp_2_2, s16 *, 0xF8), temp_5, 50.0f, 0.0f);
    temp_7 = M2C_FIELD(arg0, void **, 0);
    temp_2_3 = M2C_FIELD(temp_7, void **, 0x4C);
    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, void *), 0x26C)(temp_7 + M2C_FIELD(temp_2_3, s16 *, 0x268), 0x1E0, 1, temp_7);
    M2C_FIELD(arg0, s8 *, 0x274) = 0;
    M2C_FIELD(arg0, s8 *, 0x276) = 1;
    M2C_FIELD(arg0, s8 *, 0x275) = 0;
    temp_4 = M2C_MFC0(9);
    if (temp_4 < (u32) M2C_FIELD(D_005F2C68__0036C418, u32 *, 8)) {
        M2C_FIELD(D_005F2C68__0036C418, s32 *, 0xC) = (s32) (M2C_FIELD(D_005F2C68__0036C418, s32 *, 0xC) + 1);
    }
    M2C_FIELD(D_005F2C68__0036C418, u32 *, 8) = temp_4;
    M2C_FIELD(arg0, u64 *, 0x260) = *(u64 *)((u8 *)D_005F2C68__0036C418 + 8) >> 0x10;
    *(s32 *)sp = func_003BE068__0036C418();
    if (func_003BABC0__0036C418(sp) != NULL) {
        func_003BC34C__0036C418(func_003BABC0__0036C418(sp));
    }
    func_003BDBF0__0036C418();
    D_005E2360__0036C418 = 0.5f;
    func_0036C87C__0036C418(arg0);
    func_0036C5B8__0036C418(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C418);
#endif

/* m2c --context */
extern "C" void func_0036D0B8__0036C5B8(void *) __asm__("func_0036D0B8");
extern "C" void *D_005E20C4__0036C5B8 __asm__("D_005E20C4");

extern "C" void func_0036C5B8(void *arg0) {
    M2C_SFIELD(arg0, s8 *, 0x276) = 0;
    M2C_SFIELD(arg0, s32 *, 0x26C) = -1;
    func_0036D0B8__0036C5B8(M2C_SFIELD(M2C_SFIELD(D_005E20C4__0036C5B8, void **, 0xC), void **, 0x34));
}

/* ghidra */
typedef void code(...);
extern "C" void func_00513464__0036C5EC(s32) __asm__("func_00513464");

extern "C" void func_0036C5EC(int *param_1) {
  int iVar1;
  
  func_00513464__0036C5EC(param_1 + 1);
  func_00513464__0036C5EC(param_1 + 0x1a);
  iVar1 = *(int *)(*param_1 + 0x4c);
  (**(code **)(iVar1 + 0x84))(*param_1 + (int)*(short *)(iVar1 + 0x80));
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 152/152 seeds, cover 1.00; arm 24/24 states, cover 0.86 (drafted by LLM) */
extern "C" u8 *D_005F2C68__0036C634 __asm__("D_005F2C68");
extern "C" f32 D_006544AC__0036C634 __asm__("D_006544AC");
extern "C" f32 D_006544B0__0036C634 __asm__("D_006544B0");
extern "C" f32 D_006544B4__0036C634 __asm__("D_006544B4");
extern "C" f32 func_0059DBD8__0036C634(s64) __asm__("func_0059DBD8");
extern "C" void func_0036C6FC__0036C634(void *, f32) __asm__("func_0036C6FC");

extern "C" void func_0036C634(void *arg0)
{
    u8 *obj = (u8 *)arg0;
    u8 *timer = D_005F2C68__0036C634;
    u32 count = M2C_MFC0(9);

    if (count < *(u32 *)(timer + 0x8)) {
        *(u32 *)(timer + 0xC) += 1;
    }
    *(u32 *)(timer + 0x8) = count;

    u64 now = *(u64 *)(timer + 0x8) >> 16;
    u64 elapsed = now - *(u64 *)(obj + 0x260);
    f32 delta = func_0059DBD8__0036C634((s64)elapsed);

    if ((s64)elapsed < 0) {
        delta += D_006544AC__0036C634;
    }

    delta *= D_006544B0__0036C634;
    *(u64 *)(obj + 0x260) = now;

    if (delta == 0.0f) {
        delta = D_006544B4__0036C634;
    }

    func_0036C6FC__0036C634(obj, delta);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C634);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 145/145 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" void func_00575B10__0036C6FC(void) __asm__("func_00575B10");
extern "C" void func_003BE138__0036C6FC(f32) __asm__("func_003BE138");
extern "C" void func_005137FC__0036C6FC(void *, f32, f32, f32, f32) __asm__("func_005137FC");

extern "C" void func_0036C6FC(u8 *a0, f32 f12) {
    func_00575B10__0036C6FC();
    func_003BE138__0036C6FC(0.0f);
    f32 rate = -50.0f;
    if (*(s8 *)(a0 + 0x275) != 0) {
        rate = -100.0f;
    } else if (*(s8 *)(a0 + 0x274) != 0) {
        rate = 100.0f;
    }
    f32 delta = rate * f12;
    f32 pos = *(f32 *)(a0 + 0x270) + delta;
    *(f32 *)(a0 + 0x270) = pos;
    func_005137FC__0036C6FC(a0 + 0x68, 50.0f, pos - 16.0f, 562.0f, pos + 16.0f);
    u8 *obj = *(u8 **)a0;
    u8 *vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, f32))(*(void **)(vt + 0x264)))(obj + *(s16 *)(vt + 0x260), delta);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C6FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_004484EC__0036C7D0(void *, s32, s32) __asm__("func_004484EC");
extern "C" void *D_00608D28__0036C7D0 __asm__("D_00608D28");

extern "C" void func_0036C7D0(void *arg0) {
    f32 temp_f20;
    f32 temp_f20_2;

    temp_f20 = func_004484EC__0036C7D0(D_00608D28__0036C7D0, 0xC4, -1);
    temp_f20_2 = temp_f20 + func_004484EC__0036C7D0(D_00608D28__0036C7D0, 0xC8, -1);
    if (temp_f20_2 < -0.1f) {
        M2C_FIELD(arg0, s8 *, 0x274) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x274) = 0;
    if (temp_f20_2 > 0.1f) {
        M2C_FIELD(arg0, s8 *, 0x275) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x275) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C7D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 24/24 seeds, cover 1.00 */
extern "C" M2C_UNK func_0036C5EC__0036C87C(void *) __asm__("func_0036C5EC");
extern "C" M2C_UNK func_0036C634__0036C87C(void *) __asm__("func_0036C634");
extern "C" M2C_UNK func_0036C7D0__0036C87C(void *) __asm__("func_0036C7D0");
extern "C" s32 func_0038E068__0036C87C() __asm__("func_0038E068");
extern "C" s32 func_003BABC0__0036C87C(s32) __asm__("func_003BABC0");
extern "C" M2C_UNK func_003BC164__0036C87C(s32) __asm__("func_003BC164");
extern "C" M2C_UNK func_003BC34C__0036C87C(s32) __asm__("func_003BC34C");
extern "C" s32 func_003BD4BC__0036C87C(M2C_UNK, M2C_UNK *, M2C_UNK) __asm__("func_003BD4BC");
extern "C" M2C_UNK func_003BDC50__0036C87C() __asm__("func_003BDC50");
extern "C" M2C_UNK func_003D310C__0036C87C() __asm__("func_003D310C");
extern "C" M2C_UNK func_00518BF0__0036C87C() __asm__("func_00518BF0");
extern "C" M2C_UNK func_00519208__0036C87C() __asm__("func_00519208");
extern "C" M2C_UNK func_0051A4D0__0036C87C(M2C_UNK) __asm__("func_0051A4D0");
extern "C" s32 D_00611F98__0036C87C __asm__("D_00611F98");
extern "C" M2C_UNK D_006544D8__0036C87C __asm__("D_006544D8");

extern "C" void func_0036C87C(void *arg0) {
    f32 (*temp_5)(void *, M2C_UNK);
    s32 temp_17;
    s32 var_17;
    void *temp_2;
    void *temp_3;

    D_00611F98__0036C87C = 0;
    temp_17 = arg0 + 0x268;
    M2C_FIELD(arg0, s32 *, 0x268) = func_003BD4BC__0036C87C(9, &D_006544D8__0036C87C, 0);
    if (func_003BABC0__0036C87C(temp_17) != 0) {
        func_003BC164__0036C87C(func_003BABC0__0036C87C(temp_17));
    }
    var_17 = 0;
    do {
        func_00518BF0__0036C87C();
        func_0051A4D0__0036C87C(2);
        func_0036C5EC__0036C87C(arg0);
        func_00519208__0036C87C();
        func_003D310C__0036C87C();
        func_0036C634__0036C87C(arg0);
        temp_3 = M2C_FIELD(arg0, void **, 0);
        temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
        temp_5 = M2C_FIELD(temp_2, f32 (**)(void *, M2C_UNK), 0x274);
        if ((temp_5(temp_3 + M2C_FIELD(temp_2, s16 *, 0x270), temp_5) >= 1.0f) || (func_0038E068__0036C87C() != 0)) {
            var_17 = 1;
        }
        func_0036C7D0__0036C87C(arg0);
    } while (var_17 == 0);
    if (func_003BABC0__0036C87C(temp_17) != 0) {
        func_003BC34C__0036C87C(func_003BABC0__0036C87C(temp_17));
    }
    func_003BDC50__0036C87C();
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C87C);
#endif

extern "C" void func_0036C9AC(void *arg0, s32 arg1) {
    if (arg1 == 2) {
        M2C_FIELD(arg0, s8 *, 0x274) = 0;
        return;
    }
    if (arg1 == 3) {
        M2C_FIELD(arg0, s8 *, 0x275) = 0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" void func_00350984__0036C9D0(void *, s32, s32, s32, s32, s32) __asm__("func_00350984");
extern "C" void *func_003502C0__0036C9D0(void *, s32, void *, s32, s32, s32) __asm__("func_003502C0");
extern "C" void func_00350C34__0036C9D0(void *, void *) __asm__("func_00350C34");
extern "C" void func_00351104__0036C9D0(void *) __asm__("func_00351104");
extern "C" void *func_0036C160__0036C9D0(void *) __asm__("func_0036C160");
extern "C" s32 func_0038D450__0036C9D0(s32, s32) __asm__("func_0038D450");
extern "C" void *func_003C7EA0__0036C9D0(s32) __asm__("func_003C7EA0");
extern "C" void func_00457AB0__0036C9D0(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_0058C908__0036C9D0(void *, s32, s32) __asm__("func_0058C908");
extern "C" u8 D_00657568__0036C9D0[] __asm__("D_00657568");
extern "C" u8 D_006544E4__0036C9D0[] __asm__("D_006544E4");
extern "C" u8 D_00608314__0036C9D0[] __asm__("D_00608314");

struct Frame_0036C9D0 {
    void *items[7];
    s32 pad1C;
    u8 text[0x40];
    u8 wide[0x10];
    u8 color1[4];
    u8 color2[4];
};

extern "C" void *func_0036C9D0(void *arg0, s32 arg1)
{
    Frame_0036C9D0 f;
    u8 *self = (u8 *)arg0;
    u8 *vt;
    u8 *obj;
    s32 i;
    s32 str;

    func_00350984__0036C9D0(self, arg1, 0x140, 0xF0, 8, 0);

    f.color1[0] = 0x3F;
    f.color1[2] = 0xE6;
    f.color1[3] = 0x80;
    f.color1[1] = 0xD0;
    *(u8 *)(self + 0x70) = 0;
    f.color2[0] = 0x3F;
    *(u8 **)(self + 0x5C) = D_00657568__0036C9D0;
    f.color2[2] = 0xE6;
    f.color2[3] = 0xFF;
    f.color2[1] = 0xD0;
    *(u8 *)(self + 0x71) = 0;
    ((void (*)(void *, s32, s32, s32))*(u32 *)(D_00657568__0036C9D0 + 0x124))(
        self + *(s16 *)(D_00657568__0036C9D0 + 0x120),
        *(s32 *)f.color1, *(s32 *)f.color2, *(s32 *)f.color2);

    vt = *(u8 **)(self + 0x5C);
    ((void (*)(void *, f32, f32))*(u32 *)(vt + 0x13C))(
        self + *(s16 *)(vt + 0x138),
        *(f32 *)D_006544E4__0036C9D0, *(f32 *)D_006544E4__0036C9D0);

    *(s32 *)(self + 0x48) |= 0x80;

    for (i = 0; i < 7; i++) {
        f.items[i] = func_003502C0__0036C9D0(func_003C7EA0__0036C9D0(0x44), 0, self, 0, 7, 1);
        func_00350C34__0036C9D0(self, f.items[i]);
    }

    obj = (u8 *)f.items[0];
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x74))(obj + *(s16 *)(vt + 0x70), 0x79);

    obj = (u8 *)f.items[1];
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x74))(obj + *(s16 *)(vt + 0x70), 0x7A);

    obj = (u8 *)f.items[2];
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x74))(obj + *(s16 *)(vt + 0x70), 0x7B);

    str = func_0038D450__0036C9D0(*(s32 *)(*(u8 **)D_00608314__0036C9D0 + 0x100), 0x7C);

    func_0058C908__0036C9D0(f.text, str, 0x43);
    func_00457AB0__0036C9D0(f.wide, f.text, -1);
    obj = (u8 *)f.items[5];
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x7C))(obj + *(s16 *)(vt + 0x78), f.wide);

    func_0058C908__0036C9D0(f.text, str, 0x41);
    func_00457AB0__0036C9D0(f.wide, f.text, -1);
    obj = (u8 *)f.items[3];
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x7C))(obj + *(s16 *)(vt + 0x78), f.wide);

    func_0058C908__0036C9D0(f.text, str, 0x42);
    func_00457AB0__0036C9D0(f.wide, f.text, -1);
    obj = (u8 *)f.items[4];
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x7C))(obj + *(s16 *)(vt + 0x78), f.wide);

    obj = (u8 *)f.items[6];
    *(void **)(self + 0x64) = f.items[5];
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x74))(obj + *(s16 *)(vt + 0x70), 0x7E);

    func_00351104__0036C9D0(self);
    *(void **)(self + 0x60) = func_0036C160__0036C9D0(func_003C7EA0__0036C9D0(0x278));
    *(u8 *)(self + 0x70) = 0;
    *(u8 *)(self + 0x71) = 0;
    *(s32 *)(self + 0x6C) = -1;
    return self;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C9D0);
#endif

/* m2c --context */
extern "C" void func_00351328__0036CC88(void *) __asm__("func_00351328");
extern "C" void func_0036C5EC__0036CC88(void *) __asm__("func_0036C5EC");
extern "C" M2C_UNK D_005E20A8__0036CC88 __asm__("D_005E20A8");

struct func_0036CC88_V1B { char pad[92]; };
struct func_0036CC88_V1 : func_0036CC88_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void f(); };
extern "C" void func_0036CC88(void *arg0) {
    void *temp_2;
    void *temp_4;
    void *temp_5;

    temp_4 = M2C_SFIELD(arg0, void **, 0x60);
    if (M2C_SFIELD(temp_4, s8 *, 0x276) != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    func_0036C5EC__0036CC88(temp_4);
    goto block_8;
block_4:
    if (M2C_SFIELD(arg0, s8 *, 0x70) != 0) {
        goto block_9;
    }
    if (M2C_SFIELD(M2C_SFIELD(M2C_SFIELD(M2C_SFIELD(M2C_SFIELD(&D_005E20A8__0036CC88, void **, 0x1C), void **, 0xC), void **, 0x30), void **, 0x9C), s8 *, 0x21) != 0) {
        goto block_7;
    }
    func_00351328__0036CC88(arg0);
block_7:
    temp_5 = M2C_SFIELD(M2C_SFIELD(M2C_SFIELD(&D_005E20A8__0036CC88, void **, 0x1C), void **, 0xC), void **, 0x30);
    temp_2 = M2C_SFIELD(temp_5, void **, 0x5C);
    ((func_0036CC88_V1 *)temp_5)->f();
block_8:
block_9:
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 83/83 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_0036D0F0__0036CD1C(void *, s32) __asm__("func_0036D0F0");
extern "C" M2C_UNK func_0036C6FC__0036CD1C(void *, f32) __asm__("func_0036C6FC");
extern "C" M2C_UNK D_005E20A8__0036CD1C __asm__("D_005E20A8");

extern "C" void func_0036CD1C(void *arg0, f32 fparg0) {
    M2C_UNK (*temp_5_3)(void *);
    s32 temp_5;
    s32 var_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;
    void *temp_5_2;

    temp_4 = M2C_FIELD(arg0, void **, 0x60);
    if (M2C_FIELD(temp_4, s8 *, 0x276) != 0) {
        func_0036C6FC__0036CD1C(temp_4, (f32)fparg0);
    }
    temp_5 = M2C_FIELD(arg0, s32 *, 0x6C);
    if (temp_5 > 0) {
        func_0036D0F0__0036CD1C(arg0, temp_5);
    }
    temp_5_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__0036CD1C; sm2_s; }), void **, 0x1C), void **, 0xC), void **, 0x30);
    if (M2C_FIELD(M2C_FIELD(temp_5_2, void **, 0x9C), s8 *, 0x21) != 0) {
        temp_2 = M2C_FIELD(temp_5_2, void **, 0x5C);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, f32), 0x17C)((void *)temp_5_2 + M2C_FIELD(temp_2, s16 *, 0x178), temp_5_2, fparg0);
    }
    if (M2C_FIELD(arg0, s8 *, 0x71) != 0) {
        temp_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__0036CD1C; sm2_s; }), void **, 0x1C), void **, 0xC), void **, 0x30), void **, 0x9C);
        var_5 = 0;
        if (M2C_FIELD(temp_3, s8 *, 0x21) != 0) {
            var_5 = M2C_FIELD(temp_3, s32 *, 0x18) == 1;
        }
        if (var_5 == 0) {
            M2C_FIELD(arg0, s8 *, 0x71) = 0;
            temp_2_2 = M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__0036CD1C; sm2_s; }), void **, 0x1C), void **, 0x3C);
            temp_5_3 = M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0xA4);
            temp_5_3(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__0036CD1C; sm2_s; }), void **, 0x1C) + M2C_FIELD(temp_2_2, s16 *, 0xA0));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036CD1C);
#endif

extern "C" M2C_UNK func_0036C5B8__ext(void *) __asm__("func_0036C5B8");
extern "C" M2C_UNK func_0036D0F0(void *);

extern "C" void func_0036CE08(void *arg0) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x60);
    if (M2C_FIELD(temp_4, s8 *, 0x276) != 0) {
        func_0036C5B8__ext(temp_4);
        return;
    }
    func_0036D0F0(arg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0036B964", D_006544E8);
