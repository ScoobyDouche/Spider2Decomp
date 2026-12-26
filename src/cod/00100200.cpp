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

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_001273F4__00100928(s32) __asm__("func_001273F4");
extern "C" void func_0012B4E4__00100928(s32, s32) __asm__("func_0012B4E4");
extern "C" void func_002F82D4__00100928(void *) __asm__("func_002F82D4");
extern "C" void func_0031E30C__00100928(s32) __asm__("func_0031E30C");
extern "C" u8 D_005DECD8__00100928[] __asm__("D_005DECD8");
extern "C" u8 D_005DECE8__00100928[] __asm__("D_005DECE8");
extern "C" u8 D_005DECF8__00100928[] __asm__("D_005DECF8");

extern "C" void func_00100928(void *arg0)
{
    u8 *obj = (u8 *)arg0;

    if (obj != 0 && *(u8 **)(obj + 0x14) == D_005DECF8__00100928) {
        return;
    }

    *(s32 *)(obj + 0x4C) = 0;
    *(s32 *)(obj + 0x50) = 0;
    func_002F82D4__00100928(obj + 0x150);
    func_002F82D4__00100928(obj + 0x90);
    func_001273F4__00100928(*(s32 *)(obj + 0x34));

    u8 *a = *(u8 **)(obj + 0x38);
    if (*(s8 *)(a + 0x7D) != 0) {
        func_0012B4E4__00100928((s32)a, 1);
    }

    s32 flags18 = *(s32 *)(obj + 0x18);
    s32 flags1C = *(s32 *)(obj + 0x1C);
    s32 arg2 = -0x11;
    *(s32 *)(obj + 0x18) = flags18 & -0x801;
    flags1C &= -0x1001;
    u8 *p = *(u8 **)(obj + 0x44);
    flags1C &= arg2;
    flags1C &= -0x41;
    flags1C &= -0x201;
    *(s32 *)(obj + 0x1C) = flags1C;

    if (p != 0) {
        u8 *vt = *(u8 **)(p + 0x150);
        ((void (*)(void *, void *, s32))*(u32 *)(vt + 0xC))(
            p + *(s16 *)(vt + 0x8), p, arg2);
    }

    u8 *vec = *(u8 **)(obj + 0x48);
    u8 *end = *(u8 **)(vec + 0x4);
    u8 *it = *(u8 **)(vec + 0x0);
    while (it != end) {
        u8 *item = *(u8 **)it;
        arg2 = (s32)item;
        u8 *vt = *(u8 **)(item + 0x10);
        it += 4;
        ((void (*)(void *, s32, void *))*(u32 *)(vt + 0xF4))(
            item + *(s16 *)(vt + 0xF0), 1, item);
    }

    if (obj != 0 && *(u8 **)(obj + 0x14) == D_005DECD8__00100928) {
        u8 *prev = *(u8 **)(obj + 0x10);
        u8 *next = *(u8 **)(obj + 0xC);
        if (prev != 0) {
            *(u8 **)(prev + 0xC) = next;
        } else {
            u8 *list = *(u8 **)(obj + 0x14);
            *(u8 **)(list + 0x0) = next;
        }

        next = *(u8 **)(obj + 0xC);
        if (next != 0) {
            *(u8 **)(next + 0x10) = *(u8 **)(obj + 0x10);
        } else {
            u8 *list = *(u8 **)(obj + 0x14);
            *(u8 **)(list + 0x4) = *(u8 **)(obj + 0x10);
        }

        u8 *list = *(u8 **)(obj + 0x14);
        *(s32 *)(list + 0x8) = *(s32 *)(list + 0x8) - 1;
        *(s32 *)(obj + 0xC) = 0;
        *(s32 *)(obj + 0x10) = 0;
        *(s32 *)(obj + 0x14) = 0;
    }

    if (obj != 0 && *(u8 **)(obj + 0x14) == D_005DECE8__00100928) {
        u8 *prev = *(u8 **)(obj + 0x10);
        u8 *next = *(u8 **)(obj + 0xC);
        if (prev != 0) {
            *(u8 **)(prev + 0xC) = next;
        } else {
            u8 *list = *(u8 **)(obj + 0x14);
            *(u8 **)(list + 0x0) = next;
        }

        next = *(u8 **)(obj + 0xC);
        if (next != 0) {
            *(u8 **)(next + 0x10) = *(u8 **)(obj + 0x10);
        } else {
            u8 *list = *(u8 **)(obj + 0x14);
            *(u8 **)(list + 0x4) = *(u8 **)(obj + 0x10);
        }

        u8 *list = *(u8 **)(obj + 0x14);
        *(s32 *)(list + 0x8) = *(s32 *)(list + 0x8) - 1;
        *(s32 *)(obj + 0xC) = 0;
        *(s32 *)(obj + 0x10) = 0;
        *(s32 *)(obj + 0x14) = 0;
    }

    *(u8 **)(obj + 0xC) = *(u8 **)(D_005DECF8__00100928 + 0x0);
    *(s32 *)(obj + 0x10) = 0;

    u8 *head = *(u8 **)(D_005DECF8__00100928 + 0x0);
    if (head != 0) {
        *(u8 **)(head + 0x10) = obj;
    }

    *(u8 **)(D_005DECF8__00100928 + 0x0) = obj;
    if (*(u8 **)(obj + 0xC) == 0) {
        *(u8 **)(D_005DECF8__00100928 + 0x4) = obj;
    }

    *(u8 **)(obj + 0x14) = D_005DECF8__00100928;
    u8 *volatile tmp = obj;
    *(s32 *)(D_005DECF8__00100928 + 0x8) = *(s32 *)(D_005DECF8__00100928 + 0x8) + 1;

    u8 *owner = *(u8 **)(obj + 0x4);
    u8 *vt = *(u8 **)(owner + 0x0);
    if (((s32 (*)(void *, void *, s32))*(u32 *)(vt + 0xC4))(
            owner + *(s16 *)(vt + 0xC0), owner, arg2) != 0) {
        func_0031E30C__00100928(*(s32 *)(obj + 0x4));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00100200", func_00100928);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 214/214 seeds, cover 0.88 */
/* m2c --context */
extern "C" void func_0031E30C__00100BC0(void *) __asm__("func_0031E30C");
extern "C" M2C_UNK D_005DECD8__00100BC0 __asm__("D_005DECD8");
extern "C" M2C_UNK D_005DECE8__00100BC0 __asm__("D_005DECE8");
extern "C" M2C_UNK D_005DECF8__00100BC0 __asm__("D_005DECF8");

extern "C" void func_00100BC0(void *arg0) {
    M2C_UNK *var_3;
    s32 temp_18;
    s32 temp_3_3;
    s32 var_2;
    s32 var_2_2;
    void **temp_5_2;
    void **var_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_5;
    void *temp_6;

    var_2 = 0;
    if (arg0 != NULL) {
        var_2 = M2C_FIELD(arg0, s32 *, 0x14) == (s32) &D_005DECF8__00100BC0;
    }
    if (var_2 != 0) {
        var_2_2 = 0;
        if (arg0 != NULL) {
            var_2_2 = M2C_FIELD(arg0, s32 *, 0x14) == (s32) &D_005DECF8__00100BC0;
        }
        if ((var_2_2 != 0) && (arg0 != NULL)) {
            temp_2 = M2C_FIELD(arg0, void **, 0x10);
            temp_3 = M2C_FIELD(arg0, void **, 0xC);
            if (temp_2 != NULL) {
                M2C_FIELD(temp_2, void **, 0xC) = temp_3;
            } else {
                M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x14), void **, 0) = temp_3;
            }
            temp_3_2 = M2C_FIELD(arg0, void **, 0xC);
            if (temp_3_2 == NULL) {
                M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x14), void **, 4) = (void *) M2C_FIELD(arg0, void **, 0x10);
            } else {
                M2C_FIELD(temp_3_2, void **, 0x10) = (void *) M2C_FIELD(arg0, void **, 0x10);
            }
            temp_3_3 = M2C_FIELD(arg0, s32 *, 0x14);
            M2C_FIELD(temp_3_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3_3, s32 *, 8) - 1);
            M2C_FIELD(arg0, void **, 0xC) = NULL;
            M2C_FIELD(arg0, void **, 0x10) = NULL;
            M2C_FIELD(arg0, s32 *, 0x14) = 0;
        }
        temp_3_4 = M2C_FIELD(arg0, void **, 0);
        if (M2C_FIELD(temp_3_4, s32 (**)(void *), 0xA4)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0xA0)) != 0) {
            var_3 = &D_005DECE8__00100BC0;
            if (M2C_FIELD(&D_005DECE8__00100BC0, void **, 4) != NULL) {
                M2C_FIELD(M2C_FIELD(&D_005DECE8__00100BC0, void **, 4), void **, 0xC) = arg0;
                goto block_33;
            }
            M2C_FIELD(arg0, void **, 0x10) = NULL;
            M2C_FIELD(arg0, void **, 0xC) = (void *) M2C_FIELD(&D_005DECE8__00100BC0, void **, 0);
            if (M2C_FIELD(&D_005DECE8__00100BC0, void **, 0) != NULL) {
                M2C_FIELD(M2C_FIELD(&D_005DECE8__00100BC0, void **, 0), void **, 0x10) = arg0;
            }
            M2C_FIELD(&D_005DECE8__00100BC0, void **, 0) = arg0;
            if (M2C_FIELD(arg0, void **, 0xC) == NULL) {
                M2C_FIELD(&D_005DECE8__00100BC0, void **, 4) = arg0;
            }
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) &D_005DECE8__00100BC0;
        } else {
            var_3 = &D_005DECD8__00100BC0;
            if (M2C_FIELD(&D_005DECD8__00100BC0, void **, 4) != NULL) {
                M2C_FIELD(M2C_FIELD(&D_005DECD8__00100BC0, void **, 4), void **, 0xC) = arg0;
block_33:
                M2C_FIELD(arg0, void **, 0x10) = (void *) M2C_FIELD(var_3, void **, 4);
                M2C_FIELD(arg0, void **, 0xC) = NULL;
                M2C_FIELD(var_3, void **, 4) = arg0;
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) var_3;
            } else {
                M2C_FIELD(arg0, void **, 0x10) = NULL;
                M2C_FIELD(arg0, void **, 0xC) = (void *) M2C_FIELD(&D_005DECD8__00100BC0, void **, 0);
                if (M2C_FIELD(&D_005DECD8__00100BC0, void **, 0) != NULL) {
                    M2C_FIELD(M2C_FIELD(&D_005DECD8__00100BC0, void **, 0), void **, 0x10) = arg0;
                }
                M2C_FIELD(&D_005DECD8__00100BC0, void **, 0) = arg0;
                if (M2C_FIELD(arg0, void **, 0xC) == NULL) {
                    M2C_FIELD(&D_005DECD8__00100BC0, void **, 4) = arg0;
                }
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) &D_005DECD8__00100BC0;
            }
        }
        M2C_FIELD(var_3, s32 *, 8) = (s32) (M2C_FIELD(var_3, s32 *, 8) + 1);
        temp_5 = M2C_FIELD(arg0, void **, 0x44);
        if (temp_5 != NULL) {
            temp_2_2 = M2C_FIELD(temp_5, void **, 0x150);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *), 0x14)((void *)temp_5 + M2C_FIELD(temp_2_2, s16 *, 0x10), temp_5);
        }
        temp_2_3 = M2C_FIELD(arg0, void **, 0x48);
        temp_18 = M2C_FIELD(temp_2_3, s32 *, 4);
        var_16 = M2C_FIELD(temp_2_3, void ***, 0);
        if ((s32) (var_16) != (s32) (temp_18)) {
            do {
                temp_6 = *var_16;
                temp_2_4 = M2C_FIELD(temp_6, void **, 0x10);
                var_16 += 1;
                M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, M2C_UNK, void *), 0xFC)((void *)temp_6 + M2C_FIELD(temp_2_4, s16 *, 0xF8), 1, temp_6);
            } while ((s32) (var_16) != (s32) (temp_18));
        }
        temp_5_2 = M2C_FIELD(arg0, void ***, 4);
        temp_3_5 = *temp_5_2;
        if (M2C_FIELD(temp_3_5, s32 (**)(void *, void **), 0xC4)((void *)temp_5_2 + M2C_FIELD(temp_3_5, s16 *, 0xC0), temp_5_2) != 0) {
            func_0031E30C__00100BC0(M2C_FIELD(arg0, void ***, 4));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00100200", func_00100BC0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.71 */
/* ghidra */
struct code_00100DE0 {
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
extern "C" int D_005E1CB8__00100DE0 __asm__("D_005E1CB8");
extern "C" u8 D_00628028__00100DE0 __asm__("D_00628028");
extern "C" void func_0010116C__00100DE0(void *) __asm__("func_0010116C");
extern "C" void func_00101628__00100DE0(int, int) __asm__("func_00101628");
extern "C" s32 func_0010C1C8__00100DE0(s32, s32) __asm__("func_0010C1C8");
extern "C" s32 func_00126908__00100DE0(s32, u32) __asm__("func_00126908");
extern "C" void * func_001286F4__00100DE0(void *, s32) __asm__("func_001286F4");
extern "C" void func_0012CB9C__00100DE0(s32, u32) __asm__("func_0012CB9C");
extern "C" void func_001395AC__00100DE0(void *, s32) __asm__("func_001395AC");
extern "C" int func_00139810__00100DE0(int) __asm__("func_00139810");
extern "C" void func_002F82D4__00100DE0(void *) __asm__("func_002F82D4");
extern "C" void func_003B239C__00100DE0(void *) __asm__("func_003B239C");
extern "C" s32 func_003C7EA0__00100DE0(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00100DE0(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__00100DE0(s32) __asm__("func_003C7F0C");
extern "C" s32 * func_0058BAD8__00100DE0(s32 *, s32 *, u32) __asm__("func_0058BAD8");

extern "C" s32 func_00100DE0(s32 param_1,u32 param_2,s32 param_3) {
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  u32 *puVar4;
  int iVar5;
  s32 uVar6;
  int *piVar7;
  u32 *puVar8;
  int iVar9;
  u32 *puVar10;
  int *piVar11;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_60 = *(int *)(_frame + 0x0);
  int (&aiStack_5c)[3] = *(int (*)[3])(_frame + 0x4);
  
  puVar10 = (u32 *)param_1;
  *(u8 *)(puVar10 + 2) = 1;
  puVar10[1] = param_2;
  *puVar10 = &D_00628028__00100DE0;
  *(u8 *)((int)puVar10 + 0x42) = 0;
  *(u8 *)((int)puVar10 + 0x43) = 0;
  puVar10[6] = 0;
  puVar10[7] = 0;
  puVar10[8] = 0;
  puVar10[9] = 0;
  puVar10[10] = 0;
  puVar10[0xf] = 0;
  *(u16 *)(puVar10 + 0x10) = 0;
  puVar10[0x22] = 0xffffffff;
  *(u8 *)((int)puVar10 + 0x43) = 0;
  *(u8 *)((int)puVar10 + 0x42) = 0;
  puVar10[0x17] = 0;
  puVar10[0x19] = 0;
  *(u8 *)(puVar10 + 0x21) = 0;
  func_003B239C__00100DE0(puVar10 + 0x24);
  puVar10[0x38] = 0;
  puVar10[0x39] = 0;
  *(u8 *)(puVar10 + 0x3a) = 0;
  *(u8 *)((int)puVar10 + 0xe9) = 0;
  *(u8 *)((int)puVar10 + 0xea) = 0;
  *(u8 *)((int)puVar10 + 0xeb) = 0;
  func_002F82D4__00100DE0(puVar10 + 0x24);
  func_003B239C__00100DE0(puVar10 + 0x3c);
  puVar10[0x50] = 0;
  puVar10[0x51] = 0;
  *(u8 *)(puVar10 + 0x52) = 0;
  *(u8 *)((int)puVar10 + 0x149) = 0;
  *(u8 *)((int)puVar10 + 0x14a) = 0;
  *(u8 *)((int)puVar10 + 0x14b) = 0;
  func_002F82D4__00100DE0(puVar10 + 0x3c);
  func_003B239C__00100DE0(puVar10 + 0x54);
  puVar10[0x68] = 0;
  puVar10[0x69] = 0;
  *(u8 *)(puVar10 + 0x6a) = 0;
  *(u8 *)((int)puVar10 + 0x1a9) = 0;
  *(u8 *)((int)puVar10 + 0x1aa) = 0;
  *(u8 *)((int)puVar10 + 0x1ab) = 0;
  func_002F82D4__00100DE0(puVar10 + 0x54);
  puVar10[0x6c] = 0;
  *(u16 *)(puVar10 + 0x6d) = 0;
  *(u8 *)((int)puVar10 + 0x1b7) = 0;
  *(u8 *)((int)puVar10 + 0x1b6) = 0;
  puVar10[3] = 0;
  puVar10[4] = 0;
  puVar10[5] = 0;
  uVar6 = func_003C7EA0__00100DE0(0x2c0);
  uVar2 = func_00126908__00100DE0(uVar6,param_1);
  puVar10[0xd] = uVar2;
  uVar6 = func_003C7EA0__00100DE0(0x80);
  uVar2 = func_001286F4__00100DE0(uVar6,param_1);
  puVar10[0xe] = uVar2;
  func_0010116C__00100DE0(param_1);
  if (D_005E1CB8__00100DE0 == 0) {
    puVar10[0x1b] = 0;
    puVar10[6] = puVar10[6] | 0x2000200;
    uVar2 = func_0010C1C8__00100DE0(0,param_1);
    piVar11 = (int *)puVar10[0x12];
    puVar10[0x16] = uVar2;
    puVar8 = (u32 *)piVar11[1];
    if (puVar8 == (u32 *)piVar11[3]) {
      aiStack_5c[0] = 1;
      iStack_60 = (int)puVar8 - *piVar11 >> 2;
      piVar7 = aiStack_5c;
      if (iStack_60 != 0) {
        piVar7 = &iStack_60;
      }
      uVar3 = (iStack_60 + *piVar7) * 4;
      if (iStack_60 + *piVar7 == 0) {
        puVar4 = (u32 *)0x0;
        uVar3 = 0;
      }
      else if (uVar3 < 0x81) {
        puVar4 = (u32 *)func_00139810__00100DE0(uVar3);
      }
      else {
        puVar4 = (u32 *)func_003C7EA0__00100DE0(uVar3);
      }
      puVar1 = (u32 *)*piVar11;
      if (puVar8 == puVar1) {
        puVar8 = puVar4;
      }
      else {
        iVar5 = func_0058BAD8__00100DE0(puVar4,puVar1,(int)puVar8 - (int)puVar1);
        puVar8 = (u32 *)(iVar5 + ((int)puVar8 - (int)puVar1));
      }
      for (iVar5 = aiStack_5c[0]; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = puVar10[0x16];
        puVar8 = puVar8 + 1;
      }
      if (*piVar11 != 0) {
        iVar5 = (piVar11[3] - *piVar11 >> 2) << 2;
        if ((u32)iVar5 < 0x81) {
          func_001395AC__00100DE0((void *)*piVar11, iVar5);
        }
        else {
          func_003C7EF0__00100DE0(*piVar11);
        }
      }
      *piVar11 = (int)puVar4;
      piVar11[3] = uVar3 + (int)puVar4;
      piVar11[1] = (int)puVar8;
    }
    else {
      if (puVar8 != (u32 *)0x0) {
        *puVar8 = uVar2;
      }
      piVar11[1] = piVar11[1] + 4;
    }
    piVar11 = puVar10 + 0xf;
    if (*(char *)((int)puVar10 + 0x43) == '\0') {
      iVar5 = puVar10[0xf];
      if (iVar5 != 0) {
        iVar9 = iVar5 + *(int *)(iVar5 + -0x10) * 0x88;
        if (iVar5 == iVar9) {
          iVar5 = *piVar11;
        }
        else {
          do {
            iVar9 = iVar9 + -0x88;
            func_0012CB9C__00100DE0(iVar9,0);
          } while (*piVar11 != iVar9);
          iVar5 = *piVar11;
        }
        func_003C7F0C__00100DE0(iVar5 + -0x10);
      }
      *(u16 *)(puVar10 + 0x10) = 0;
    }
    else {
      *(u16 *)(puVar10 + 0x10) = 0;
    }
    *piVar11 = 0;
    puVar10[0x6e] = 0;
    puVar10[7] = puVar10[7] & 0xfffffffd;
    puVar10[6] = puVar10[6] | 0x4000000;
    func_00101628__00100DE0(param_1,param_3);
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00100200", func_00100DE0);
#endif
