#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" s8 D_005DECD0__00100200 __asm__("D_005DECD0");
extern "C" s32 D_005DECC4__00100200 __asm__("D_005DECC4");
extern "C" s32 D_005DECC8__00100200 __asm__("D_005DECC8");
extern "C" s32 D_005DF0DC__00100200 __asm__("D_005DF0DC");
extern "C" s32 D_005DF0EC__00100200 __asm__("D_005DF0EC");
extern "C" s32 D_005DF0D0__00100200 __asm__("D_005DF0D0");
extern "C" void func_0010C1EC__00100200(void *) __asm__("func_0010C1EC");
extern "C" void func_0010D8AC__00100200(void *) __asm__("func_0010D8AC");
extern "C" void func_0010DAA0__00100200(void *) __asm__("func_0010DAA0");
extern "C" void func_0010DC28__00100200(void *) __asm__("func_0010DC28");
extern "C" s32 func_003128D0__00100200(void *, s32) __asm__("func_003128D0");
extern "C" void func_00312930__00100200(void *) __asm__("func_00312930");
typedef u8 *(*vf_00100200)(u8 *, void *);

static inline u8 *get_00100200(u8 *p) {
  u8 *vt = *(u8 **)p;
  return ((vf_00100200)*(void **)(vt + 0x214))(p + *(s16 *)(vt + 0x210), vt);
}
static inline u8 *vc_00100200(u8 *o, s32 slot) {
  u8 *vt = *(u8 **)o;
  void *fn = *(void **)(vt + slot + 4);
  return ((vf_00100200)fn)(o + *(s16 *)(vt + slot), fn);
}

extern "C" void func_00100200(u8 *p) {
  if (D_005DECD0__00100200 != 0) return;
  if (p == 0) return;
  func_003128D0__00100200(p, 0);
  D_005DECC4__00100200 = *(s32 *)get_00100200(p);
  func_00312930__00100200(p);
  func_003128D0__00100200(p, 1);
  D_005DECC8__00100200 = *(s32 *)get_00100200(p);
  D_005DF0DC__00100200 = *(s32 *)(vc_00100200(get_00100200(p), 0x370) + 0x7c);
  D_005DF0EC__00100200 = *(s32 *)(vc_00100200(get_00100200(p), 0x378) + 0x7c);
  vc_00100200(get_00100200(p), 0x80);
  D_005DF0D0__00100200 = *(s32 *)(vc_00100200(get_00100200(p), 0x98) + 0x10);
  func_0010DC28__00100200(p);
  func_0010D8AC__00100200(p);
  func_0010DAA0__00100200(p);
  func_0010C1EC__00100200(p);
  D_005DECD0__00100200 = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00100200", func_00100200);
#endif

extern "C" void func_001003AC(void) {
}

extern "C" void func_001003B4(void) {
}

/* ghidra */
typedef void code(...);
extern "C" void func_001004EC__001003BC(void *, s32) __asm__("func_001004EC");
extern "C" void func_003C7EF0__001003BC(s32) __asm__("func_003C7EF0");

extern "C" void func_001003BC(s32 param_1,u32 param_2) {
  int *piVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  piVar1 = *(int **)(iVar2 + 0x28);
  if (piVar1 != (int *)0x0) {
    *piVar1 = *piVar1 + -1;
    int *p2 = *(int **)(iVar2 + 0x28);
    if (*p2 == 0) {
      if (p2 != 0) func_001004EC__001003BC(p2,3);
      *(u32 *)(iVar2 + 0x28) = 0;
    }
  }
  if ((param_2 & 1) != 0) {
    func_003C7EF0__001003BC(param_1);
  }
  return;
}

extern "C" void func_00100558(s32 arg0);

extern "C" void func_00100434(void *arg0) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_4 != 0) {
        func_00100558(temp_4);
    }
}

/* m2c --context */
extern "C" void func_00100574__0010045C(s32, s32, s32, s32) __asm__("func_00100574");
extern "C" void func_0010045C(void *arg0, void *arg1, s32 arg2, void *arg3) {
    s32 temp_3;
    s32 temp_4;
    s32 temp_7;
    u32 temp_2;

    M2C_FIELD(arg0, s8 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    if (M2C_FIELD(arg1, s32 *, 4) & 0x1000) {
        temp_7 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 4 - (temp_7 & 3);
        if (temp_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_7 + temp_2);
        }
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg3, s32 *, 4);
        M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + 0xC);
        temp_4 = M2C_FIELD(arg0, s32 *, 0x28);
        func_00100574__0010045C(temp_4, (s32) arg1, temp_4, (s32) arg3);
        temp_3 = M2C_FIELD(arg0, s32 *, 0x28);
        *(s32 *)temp_3 = (s32) (*(s32 *)temp_3 + 1);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code(...);
extern "C" void func_003C7EF0__001004EC(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__001004EC(s32) __asm__("func_003C7F0C");

extern "C" void func_001004EC(s32 param_1,u32 param_2) {
  int iVar1;
  
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0xb) == '\0') {
    if ((s32)*(int *)(iVar1 + 4) == 0) {
      *(u16 *)(iVar1 + 8) = 0;
      goto LAB_0010052c;
    }
    func_003C7F0C__001004EC((s32)*(int *)(iVar1 + 4));
  }
  *(u16 *)(iVar1 + 8) = 0;
LAB_0010052c:
  *(u32 *)(iVar1 + 4) = 0;
  if ((param_2 & 1) != 0) {
    func_003C7EF0__001004EC(param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00100200", func_001004EC);
#endif

extern "C" M2C_UNK func_002F0348(s32);
extern "C" void func_00100558(s32 arg0)
{
  func_002F0348(arg0 + 4);
}

/* m2c --context */
extern "C" void func_002F0350__00100574(void *, s32, s32, void *, s32) __asm__("func_002F0350");
extern "C" void func_00100574(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_4;

    temp_4 = arg0 + 4;
    func_002F0350__00100574(temp_4, arg1, (s32) temp_4, (void *) arg3, 0);
}

/* ghidra */
typedef void code(...);
extern "C" void func_00100714__00100598(void *, s32) __asm__("func_00100714");
extern "C" void func_003C7EF0__00100598(s32) __asm__("func_003C7EF0");

extern "C" void func_00100598(s32 param_1,u32 param_2) {
  int *piVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  piVar1 = *(int **)(iVar2 + 0x28);
  if (piVar1 != (int *)0x0) {
    *piVar1 = *piVar1 + -1;
    int *p2 = *(int **)(iVar2 + 0x28);
    if (*p2 == 0) {
      if (p2 != 0) func_00100714__00100598(p2,3);
      *(u32 *)(iVar2 + 0x28) = 0;
    }
  }
  if ((param_2 & 1) != 0) {
    func_003C7EF0__00100598(param_1);
  }
  return;
}

extern "C" void func_00100780(s32 arg0);

extern "C" void func_00100610(void *arg0) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_4 != 0) {
        func_00100780(temp_4);
    }
}

/* m2c --context */
extern "C" void func_0010079C__00100638(s32, s32, s32, s32) __asm__("func_0010079C");
extern "C" void func_00100638(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_7;
    u32 temp_2_2;

    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    temp_2 = M2C_FIELD(arg3, s32 *, 4);
    M2C_UCOPY(arg0, 0, temp_2, 0, 32);
    temp_7 = M2C_FIELD(arg3, s32 *, 4) + 0x20;
    M2C_FIELD(arg3, s32 *, 4) = temp_7;
    if (M2C_FIELD(arg1, s32 *, 4) & 0x800) {
        temp_2_2 = 4 - (temp_7 & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_7 + temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg3, s32 *, 4);
        M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + 0xC);
        temp_4 = M2C_FIELD(arg0, s32 *, 0x28);
        func_0010079C__00100638(temp_4, (s32) arg1, temp_4, (s32) arg3);
        temp_3 = M2C_FIELD(arg0, s32 *, 0x28);
        *(s32 *)temp_3 = (s32) (*(s32 *)temp_3 + 1);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code(...);
extern "C" void func_003C7EF0__00100714(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__00100714(s32) __asm__("func_003C7F0C");

extern "C" void func_00100714(s32 param_1,u32 param_2) {
  int iVar1;
  
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0xb) == '\0') {
    if ((s32)*(int *)(iVar1 + 4) == 0) {
      *(u16 *)(iVar1 + 8) = 0;
      goto LAB_00100754;
    }
    func_003C7F0C__00100714((s32)*(int *)(iVar1 + 4));
  }
  *(u16 *)(iVar1 + 8) = 0;
LAB_00100754:
  *(u32 *)(iVar1 + 4) = 0;
  if ((param_2 & 1) != 0) {
    func_003C7EF0__00100714(param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00100200", func_00100714);
#endif

extern "C" M2C_UNK func_002F023C(s32);
extern "C" void func_00100780(s32 arg0)
{
  func_002F023C(arg0 + 4);
}

/* m2c --context */
extern "C" void func_002F0244__0010079C(void *, s32, s32, void *, s32) __asm__("func_002F0244");
extern "C" void func_0010079C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_4;

    temp_4 = arg0 + 4;
    func_002F0244__0010079C(temp_4, arg1, (s32) temp_4, (void *) arg3, 0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625980);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_006259A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_006259C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625A18);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625B60);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625E90);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625E98);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625EA0);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625EA8);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625EB0);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625EB8);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625EC0);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625EC8);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625ED0);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625ED8);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625EE0);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625EE8);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625EF0);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625EF8);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625F00);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625F08);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625F10);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625F18);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625F20);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625F28);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625F30);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625F38);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625F40);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625F48);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625F50);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625F58);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625F60);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625F68);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625F70);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625F78);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625F88);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625F90);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625FA0);

INCLUDE_RODATA("asm/nonmatchings/cod/00100200", D_00625FA8);

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1, param_2 on to func_003B23C4 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_001007C0(...);
extern "C" u32 D_00626088__001007C0 __asm__("D_00626088");
extern "C" u32 D_00680D28__001007C0 __asm__("D_00680D28");
extern "C" u32 D_00680D2C__001007C0 __asm__("D_00680D2C");
extern "C" u32 D_00680D30__001007C0 __asm__("D_00680D30");
extern "C" void func_003B239C__001007C0(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001007C0(s32, s32) __asm__("func_003B23C4");
extern "C" void func_003B2608__001007C0(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00626030__001007C0 __asm__("D_00626030");
extern "C" u8 D_00626040__001007C0 __asm__("D_00626040");
extern "C" u8 D_00626058__001007C0 __asm__("D_00626058");
extern "C" u8 D_00626068__001007C0 __asm__("D_00626068");
extern "C" u8 D_00626078__001007C0 __asm__("D_00626078");
extern "C" void func_001007C0(s32 param_1,s32 param_2) {
  u32 uVar1;
  int iVar2;
  
  if (param_2 != param_1) {
    func_003B23C4__001007C0(param_1, param_2);
  }
  uVar1 = D_00626088__001007C0;
  iVar2 = (int)param_1;
  *(u32 *)(iVar2 + 0x160) = 0;
  *(u32 *)(iVar2 + 0x164) = uVar1;
  *(u32 *)(iVar2 + 0x168) = 0;
  *(u32 *)(iVar2 + 0x16c) = D_00680D28__001007C0;
  *(u32 *)(iVar2 + 0x170) = D_00680D2C__001007C0;
  *(u32 *)(iVar2 + 0x174) = D_00680D30__001007C0;
  func_003B239C__001007C0(iVar2 + 0x20);
  *(u32 *)(iVar2 + 0x178) = uVar1;
  func_003B2608__001007C0(iVar2 + 0x40,((s32)&D_00626030__001007C0),1);
  func_003B2608__001007C0(iVar2 + 0x60,((s32)&D_00626040__001007C0),1);
  func_003B2608__001007C0(iVar2 + 0x80,((s32)&D_00626058__001007C0),1);
  func_003B2608__001007C0(iVar2 + 0xa0,((s32)&D_00626068__001007C0),1);
  func_003B2608__001007C0(iVar2 + 0xc0,((s32)&D_00626078__001007C0),1);
  func_003B2608__001007C0(iVar2 + 0xe0,((s32)&D_00626030__001007C0),1);
  func_003B2608__001007C0(iVar2 + 0x100,((s32)&D_00626058__001007C0),1);
  func_003B2608__001007C0(iVar2 + 0x120,((s32)&D_00626068__001007C0),1);
  func_003B2608__001007C0(iVar2 + 0x140,((s32)&D_00626078__001007C0),1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00100200", func_001007C0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00100200", func_00100928);

INCLUDE_ASM("asm/nonmatchings/cod/00100200", func_00100BC0);

INCLUDE_ASM("asm/nonmatchings/cod/00100200", func_00100DE0);
