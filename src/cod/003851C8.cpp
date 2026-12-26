#include "common.h"
#include "m2c_macros.h"

/* ghidra */
typedef void code_003851C8(...);
extern "C" int D_005E20C0;
extern "C" s32 * func_003475AC__003851C8(void *, s32) __asm__("func_003475AC");
extern "C" s32 func_003C7F50__003851C8(s32, s32) __asm__("func_003C7F50");

extern "C" u8 D_00651D58;
extern "C" void func_003851C8(void *param_1,s32 param_2,s32 param_3,s32 param_4) {
  int iVar1;
  void *pvVar2;
  
  *(int *)((int)param_1 + 4) = (int)param_3;
  *(u8 *)((int)param_1 + 0x14) = 1;
  pvVar2 = (void *)func_003C7F50__003851C8(0x10,0x80);
  pvVar2 = func_003475AC__003851C8(pvVar2,((s32)&D_00651D58));
  *(void **)param_1 = pvVar2;
  int off = param_2 * 4;
  (**(code_003851C8 **)(*(int *)((int)pvVar2 + 0x4c) + 0x74))
            ((int)pvVar2 + (int)*(short *)(*(int *)((int)pvVar2 + 0x4c) + 0x70),
             *(u32 *)(*(int *)(D_005E20C0 + 0x4c) + off + 0x34));
  iVar1 = *(int *)(*(int *)param_1 + 0x4c);
  (**(code_003851C8 **)(iVar1 + 0x9c))(*(int *)param_1 + (int)*(short *)(iVar1 + 0x98),1);
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00385268(...);

extern "C" void func_00385268(int *param_1) {
  int iVar1;
  
  *(u8 *)(param_1 + 5) = 0;
  iVar1 = *param_1;
  if (iVar1 != 0) {
    (**(code__00385268 **)(*(int *)(iVar1 + 0x4c) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 8),3);
  }
  param_1[1] = 0;
  *param_1 = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_00385268);
#endif

/* m2c --context */
extern "C" s32 * func_0038500C__003852B4(void *) __asm__("func_0038500C");
extern "C" void func_00385FBC__003852B4(void *) __asm__("func_00385FBC");
extern "C" s32 *func_003852B4(void *arg0) {
    s32 var_18;
    void *var_16;

    var_18 = 4;
    var_16 = arg0 + 0x48;
    do {
        var_18 -= 1;
        func_0038500C__003852B4(var_16);
        var_16 += 0x18;
    } while (var_18 != -1);
    M2C_FIELD(arg0, s8 *, 0xC4) = 0;
    M2C_FIELD(arg0, s8 *, 0xC5) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    func_00385FBC__003852B4(arg0);
    M2C_FIELD(arg0, s8 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s8 *, 0xC5) = 0;
    return (s32 *) arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* ghidra */
typedef void code_00385330(...);
extern "C" void func_003C7EF0__00385330(s32) __asm__("func_003C7EF0");

extern "C" void func_00385330(s32 param_1,u32 param_2) {
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = (int)param_1;
  if ((iVar4 != -0x48) && ((int *)(iVar4 + 0x48) != (int *)(iVar4 + 0xc0))) {
    piVar3 = (int *)(iVar4 + 0xa8);
    do {
      iVar2 = *piVar3;
      if (iVar2 != 0) {
        (**(code_00385330 **)(*(int *)(iVar2 + 0x4c) + 0xc))
                  (iVar2 + *(short *)(*(int *)(iVar2 + 0x4c) + 8),3);
      }
      bVar1 = (int *)(iVar4 + 0x48) != piVar3;
      piVar3 = piVar3 + -6;
    } while (bVar1);
  }
  if ((param_2 & 1) != 0) {
    func_003C7EF0__00385330(param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_00385330);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 663/663 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" u8 D_005E20A8__003853C0[] __asm__("D_005E20A8");
extern "C" u8 D_00651DD8__003853C0[] __asm__("D_00651DD8");
extern "C" u8 D_00655DF0__003853C0[] __asm__("D_00655DF0");
extern "C" u8 D_00655E08__003853C0[] __asm__("D_00655E08");
extern "C" u8 D_00655E20__003853C0[] __asm__("D_00655E20");
extern "C" u8 D_00655E40__003853C0[] __asm__("D_00655E40");
extern "C" u8 D_00655E58__003853C0[] __asm__("D_00655E58");
extern "C" u8 D_00655E78__003853C0[] __asm__("D_00655E78");
extern "C" u8 D_00655E88__003853C0[] __asm__("D_00655E88");
extern "C" u8 D_00655EA0__003853C0[] __asm__("D_00655EA0");
extern "C" u8 D_00655EC0__003853C0[] __asm__("D_00655EC0");
extern "C" u8 D_00655ED8__003853C0[] __asm__("D_00655ED8");
extern "C" u8 D_00655EF8__003853C0[] __asm__("D_00655EF8");
extern "C" u8 D_00655F10__003853C0[] __asm__("D_00655F10");
extern "C" u8 D_00655F28__003853C0[] __asm__("D_00655F28");
extern "C" u8 D_00655F40__003853C0[] __asm__("D_00655F40");
extern "C" u8 D_00655F60__003853C0[] __asm__("D_00655F60");
extern "C" u8 D_00655F78__003853C0[] __asm__("D_00655F78");
extern "C" u8 D_00655F98__003853C0[] __asm__("D_00655F98");
extern "C" u8 D_00655FB0__003853C0[] __asm__("D_00655FB0");
extern "C" u8 D_00655FC8__003853C0[] __asm__("D_00655FC8");
extern "C" u8 D_00655FE0__003853C0[] __asm__("D_00655FE0");
extern "C" u8 D_00655FF8__003853C0[] __asm__("D_00655FF8");

extern "C" s32 func_0034A930__003853C0(void *, void *) __asm__("func_0034A930");
extern "C" s32 func_0034A9DC__003853C0(void *, void *) __asm__("func_0034A9DC");
extern "C" void func_003529E0__003853C0(void *, s32) __asm__("func_003529E0");
extern "C" void func_0038105C__003853C0(void *, void *) __asm__("func_0038105C");
extern "C" s32 func_0038E404__003853C0(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0038E404");
extern "C" void func_003B2608__003853C0(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_003B2A8C__003853C0(void *, void *, s32) __asm__("func_003B2A8C");

extern "C" void func_003853C0(void *arg0) {
    u8 *p = (u8 *)arg0;
    u64 sp_buf[6];
    u8 *sp = (u8 *)sp_buf;
    s32 res;
    u8 *obj;
    u8 *obj2;
    u8 *vt;
    u8 *vt2;
    u8 *this_set;
    f32 x;
    f32 y;
    s32 i;
    u8 *t0;
    u8 *t1;
    u8 *t2;

    func_003529E0__003853C0(D_005E20A8__003853C0, 5);
    func_003B2608__003853C0(sp, D_00655DF0__003853C0, 0xE);
    res = func_003B2A8C__003853C0(sp, sp + 0x20, 0);
    func_0038E404__003853C0(p, res, 0, 0, 0, 0, 0, 0);

    *(s32 *)(p + 0x4) = func_0034A9DC__003853C0(*(void **)(p + 0x0), D_00655E08__003853C0);
    *(s32 *)(p + 0x8) = func_0034A9DC__003853C0(*(void **)(p + 0x0), D_00655E20__003853C0);
    *(s32 *)(p + 0xC) = func_0034A9DC__003853C0(*(void **)(p + 0x0), D_00655E40__003853C0);
    *(s32 *)(p + 0x10) = func_0034A9DC__003853C0(*(void **)(p + 0x0), D_00655E58__003853C0);
    *(s32 *)(p + 0x14) = func_0034A930__003853C0(*(void **)(p + 0x0), D_00655E78__003853C0);
    *(s32 *)(p + 0x18) = func_0034A9DC__003853C0(*(void **)(p + 0x0), D_00655E88__003853C0);
    *(s32 *)(p + 0x1C) = func_0034A9DC__003853C0(*(void **)(p + 0x0), D_00655EA0__003853C0);
    *(s32 *)(p + 0x20) = func_0034A9DC__003853C0(*(void **)(p + 0x0), D_00655EC0__003853C0);
    *(s32 *)(p + 0x24) = func_0034A9DC__003853C0(*(void **)(p + 0x0), D_00655ED8__003853C0);

    obj = *(u8 **)(p + 0x20);
    vt = *(u8 **)(obj + 0x4C);
    this_set = obj + *(s16 *)(vt + 0xF8);
    x = ((f32 (*)(void *))*(u32 *)(vt + 0x18C))(obj + *(s16 *)(vt + 0x188)) - 43.0f;
    obj2 = *(u8 **)(p + 0x20);
    vt2 = *(u8 **)(obj2 + 0x4C);
    y = ((f32 (*)(void *))*(u32 *)(vt2 + 0x194))(obj2 + *(s16 *)(vt2 + 0x190));
    ((void (*)(void *, f32, f32))*(u32 *)(vt + 0xFC))(this_set, x, y);

    obj = *(u8 **)(p + 0x24);
    vt = *(u8 **)(obj + 0x4C);
    this_set = obj + *(s16 *)(vt + 0xF8);
    x = ((f32 (*)(void *))*(u32 *)(vt + 0x18C))(obj + *(s16 *)(vt + 0x188)) - 48.0f;
    obj2 = *(u8 **)(p + 0x24);
    vt2 = *(u8 **)(obj2 + 0x4C);
    y = ((f32 (*)(void *))*(u32 *)(vt2 + 0x194))(obj2 + *(s16 *)(vt2 + 0x190));
    ((void (*)(void *, f32, f32))*(u32 *)(vt + 0xFC))(this_set, x, y);

    obj = *(u8 **)(p + 0x24);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x9C))(obj + *(s16 *)(vt + 0x98), 0x10);

    *(s32 *)(p + 0x28) = func_0034A930__003853C0(*(void **)(p + 0x0), D_00655EF8__003853C0);
    *(s32 *)(p + 0x2C) = func_0034A930__003853C0(*(void **)(p + 0x0), D_00655F10__003853C0);
    *(s32 *)(p + 0x30) = func_0034A930__003853C0(*(void **)(p + 0x0), D_00655F28__003853C0);

    obj = (u8 *)func_0034A9DC__003853C0(*(void **)(p + 0x0), D_00655F40__003853C0);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(obj + *(s16 *)(vt + 0x1E0), 0);

    obj = (u8 *)func_0034A930__003853C0(*(void **)(p + 0x0), D_00651DD8__003853C0);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x9C))(obj + *(s16 *)(vt + 0x98), 0);

    obj = (u8 *)func_0034A9DC__003853C0(*(void **)(p + 0x0), D_00655F60__003853C0);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(obj + *(s16 *)(vt + 0x1E0), 0);

    obj = (u8 *)func_0034A9DC__003853C0(*(void **)(p + 0x0), D_00655F78__003853C0);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(obj + *(s16 *)(vt + 0x1E0), 0);

    *(s32 *)(p + 0x3C) = func_0034A930__003853C0(*(void **)(p + 0x0), D_00655F98__003853C0);
    *(s32 *)(p + 0x38) = func_0034A930__003853C0(*(void **)(p + 0x0), D_00655FB0__003853C0);
    *(s32 *)(p + 0x44) = func_0034A930__003853C0(*(void **)(p + 0x0), D_00655FC8__003853C0);
    *(s32 *)(p + 0x34) = func_0034A930__003853C0(*(void **)(p + 0x0), D_00655FE0__003853C0);
    *(s32 *)(p + 0x40) = func_0034A930__003853C0(*(void **)(p + 0x0), D_00655FF8__003853C0);

    for (i = 0; i < 5; i++) {
        obj = *(u8 **)(p + 0x34 + i * 4);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x9C))(obj + *(s16 *)(vt + 0x98), 0);
    }

    t0 = *(u8 **)(D_005E20A8__003853C0 + 0x1C);
    t1 = *(u8 **)(t0 + 0xC);
    func_0038105C__003853C0(*(void **)(t1 + 0x30), *(void **)(p + 0x0));

    t2 = *(u8 **)(D_005E20A8__003853C0 + 0x18);
    *(s32 *)(t2 + 0x10C) = func_0034A930__003853C0(*(void **)(p + 0x0), D_00651DD8__003853C0);

    obj = *(u8 **)(p + 0x4);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0xEC))(obj + *(s16 *)(vt + 0xE8), 0x5F);

    obj = *(u8 **)(p + 0xC);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0xEC))(obj + *(s16 *)(vt + 0xE8), 0x63);

    obj = *(u8 **)(p + 0x18);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0xEC))(obj + *(s16 *)(vt + 0xE8), 0x62);

    obj = *(u8 **)(p + 0x20);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0xEC))(obj + *(s16 *)(vt + 0xE8), 0x60);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_003853C0);
#endif

extern "C" M2C_UNK func_00328A90__00385820(s32) __asm__("func_00328A90");
extern "C" s32 func_00328AAC__00385820(s32) __asm__("func_00328AAC");
extern "C" M2C_UNK func_0034B09C__00385820(s32) __asm__("func_0034B09C");
extern "C" M2C_UNK func_00352C10__00385820(M2C_UNK *, M2C_UNK) __asm__("func_00352C10");
extern "C" M2C_UNK func_00385FBC__00385820(void *) __asm__("func_00385FBC");
extern "C" M2C_UNK func_003C7F78__00385820(s32) __asm__("func_003C7F78");
extern "C" M2C_UNK D_005E20A8__00385820 __asm__("D_005E20A8");

extern "C" void func_00385820(s32 *arg0) {
    func_00385FBC__00385820(arg0);
    func_00352C10__00385820(&D_005E20A8__00385820, 5);
    func_0034B09C__00385820(*arg0);
    if (func_00328AAC__00385820(*arg0) != 0) {
        func_003C7F78__00385820(*arg0);
    } else {
        func_00328A90__00385820(*arg0);
    }
    *arg0 = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00385888(...);
extern "C" void func_0034A764__00385888(void *) __asm__("func_0034A764");

extern "C" void func_00385888(void *param_1) {
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(char *)((int)param_1 + 0xc4) != '\0') && (*(void **)param_1 != (void *)0x0)) {
    func_0034A764__00385888(*(void **)param_1);
  }
  piVar2 = (int *)((int)param_1 + 0x48);
  iVar3 = 4;
  do {
    if ((char)piVar2[5] != '\0') {
      iVar1 = *(int *)(*piVar2 + 0x4c);
      (**(code_00385888 **)(iVar1 + 0x94))(*piVar2 + (int)*(short *)(iVar1 + 0x90));
    }
    iVar3 = iVar3 + -1;
    piVar2 = piVar2 + 6;
  } while (-1 < iVar3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_00385888);
#endif

extern "C" M2C_UNK func_00385D48__00385904(void *) __asm__("func_00385D48");

extern "C" void func_00385904(void *arg0, f32 fparg0) {
    if ((M2C_FIELD(arg0, s8 *, 0xC4) != 0) && (M2C_FIELD(arg0, s32 *, 0) != 0) && (M2C_FIELD(arg0, s8 *, 0xC5) != 0)) {
        M2C_FIELD(arg0, f32 *, 0xC0) = (f32) (M2C_FIELD(arg0, f32 *, 0xC0) + fparg0);
        func_00385D48__00385904(arg0);
    }
}

extern "C" void func_00385058__00385950(void *) __asm__("func_00385058");
extern "C" void func_00385950(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0xC4) != 0 && M2C_FIELD(arg0, s32 *, 0) != 0) { u8 *p = (u8 *)arg0 + 0x48; for (s32 i = 0; i < 5; i++) { func_00385058__00385950(p); p += 0x18; } }
}

extern "C" void *D_00608314;

extern "C" void func_003859A4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0xC4) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0xC4) = 0;
    }
    M2C_FIELD(D_00608314, s32 *, 0x200) = arg1;
}

#ifdef NON_MATCHING
/* equivalent: eq 391/391 seeds, cover 0.97; arm 24/24 states, cover 0.95 (drafted by LLM) */
extern "C" void func_00385D48__003859C8(void *, s32, void *, s32, s32, s32, void *) __asm__("func_00385D48");

extern "C" void func_003859C8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    typedef void (*VirtualFn)(void *, s32, void *, s32, s32, s32, void *);
    u8 *p = (u8 *)arg0;
    u8 *first = *(u8 **)(p + 0x04);
    u8 *obj;
    u8 *vt;
    u8 *prev;
    s32 enabled;

    if (first) {
        vt = *(u8 **)(first + 0x4C);
        ((VirtualFn)*(u32 *)(vt + 0x1E4))(
            first + *(s16 *)(vt + 0x1E0), arg1, (void *)arg2,
            arg3, arg4, arg5, first);
    }

    prev = *(u8 **)(p + 0x08);
    if (prev) {
        vt = *(u8 **)(prev + 0x4C);
        ((VirtualFn)*(u32 *)(vt + 0x1E4))(
            prev + *(s16 *)(vt + 0x1E0), arg1, prev,
            arg3, arg4, arg5, first);
    }

    enabled = (arg2 != 0 || arg3 != 0);

    obj = *(u8 **)(p + 0x0C);
    if (obj) {
        vt = *(u8 **)(obj + 0x4C);
        ((VirtualFn)*(u32 *)(vt + 0x1E4))(
            obj + *(s16 *)(vt + 0x1E0), enabled, prev,
            arg3, arg4, arg5, first);

        if (arg2) {
            prev = *(u8 **)(p + 0x0C);
            vt = *(u8 **)(prev + 0x4C);
            ((VirtualFn)*(u32 *)(vt + 0xEC))(
                prev + *(s16 *)(vt + 0xE8), 0x63, prev,
                arg3, arg4, arg5, first);
        }

        if (arg3) {
            prev = *(u8 **)(p + 0x0C);
            vt = *(u8 **)(prev + 0x4C);
            ((VirtualFn)*(u32 *)(vt + 0xEC))(
                prev + *(s16 *)(vt + 0xE8), 0x64, prev,
                arg3, arg4, arg5, first);
        }
    }

    obj = *(u8 **)(p + 0x10);
    if (obj) {
        vt = *(u8 **)(obj + 0x4C);
        ((VirtualFn)*(u32 *)(vt + 0x1E4))(
            obj + *(s16 *)(vt + 0x1E0), enabled, prev,
            arg3, arg4, arg5, first);
    }

    obj = *(u8 **)(p + 0x14);
    if (obj) {
        vt = *(u8 **)(obj + 0x4C);
        ((VirtualFn)*(u32 *)(vt + 0x9C))(
            obj + *(s16 *)(vt + 0x98), enabled, prev,
            arg3, arg4, arg5, first);
    }

    obj = *(u8 **)(p + 0x18);
    if (obj) {
        vt = *(u8 **)(obj + 0x4C);
        ((VirtualFn)*(u32 *)(vt + 0x1E4))(
            obj + *(s16 *)(vt + 0x1E0), arg4, obj,
            arg3, arg4, arg5, first);
    }

    obj = *(u8 **)(p + 0x1C);
    if (obj) {
        vt = *(u8 **)(obj + 0x4C);
        ((VirtualFn)*(u32 *)(vt + 0x1E4))(
            obj + *(s16 *)(vt + 0x1E0), arg4, obj,
            arg3, arg4, arg5, first);
    }

    obj = *(u8 **)(p + 0x20);
    if (obj) {
        vt = *(u8 **)(obj + 0x4C);
        ((VirtualFn)*(u32 *)(vt + 0x1E4))(
            obj + *(s16 *)(vt + 0x1E0), arg5, obj,
            arg3, arg4, arg5, first);
    }

    obj = *(u8 **)(p + 0x24);
    if (obj) {
        vt = *(u8 **)(obj + 0x4C);
        ((VirtualFn)*(u32 *)(vt + 0x1E4))(
            obj + *(s16 *)(vt + 0x1E0), arg5, obj,
            arg3, arg4, arg5, first);
    }

    *(s32 *)(p + 0xC0) = 0;
    func_00385D48__003859C8(p, arg5, obj, arg3, arg4, arg5, first);
    *(u8 *)(p + 0xC5) = (arg4 != 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_003859C8);
#endif

/* ghidra */
typedef void code(...);
extern "C" s32 func_00457AB0__00385BE8(s32, s32, s32) __asm__("func_00457AB0");
extern "C" s32 func_00457D84__00385BE8(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__00385BE8(s32, s32) __asm__("func_00457DD0");

extern "C" void func_00385BE8(int param_1, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
  int iVar1;
  u8 auStack_40 [16];
  u32 auStack_30 [4];
  
  if (*(int *)(param_1 + 8) != 0) {
    func_00457D84__00385BE8(auStack_30, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    func_00457AB0__00385BE8(auStack_40,auStack_30[0],0xffffffffffffffff);
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x4c);
    (**(code **)(iVar1 + 0xf4))(*(int *)(param_1 + 8) + (int)*(short *)(iVar1 + 0xf0),auStack_40);
    func_00457DD0__00385BE8(auStack_30,2);
  }
  return;
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_0038600C__00385C5C(void *, s32, f32) __asm__("func_0038600C");
extern "C" s32 func_00457AB0__00385C5C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00385C5C(s32, s32) __asm__("func_00457DD0");

extern "C" void func_00385C5C(s32 param_1, f32 fparg0) {
  int iVar1;
  int iVar2;
  u8 auStack_40 [16];
  u32 auStack_30 [4];
  
  if (*(int *)((int)param_1 + 0x10) != 0) {
    func_0038600C__00385C5C(auStack_30,param_1, fparg0);
    func_00457AB0__00385C5C(auStack_40,auStack_30[0],0xffffffffffffffff);
    iVar1 = *(int *)((int)param_1 + 0x10);
    iVar2 = *(int *)(iVar1 + 0x4c);
    (**(code **)(iVar2 + 0xf4))(iVar1 + *(short *)(iVar2 + 0xf0),auStack_40);
    func_00457DD0__00385C5C(auStack_30,2);
  }
  return;
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_00457AB0__00385CD4(s32, s32, s32) __asm__("func_00457AB0");
extern "C" s32 func_00457D84__00385CD4(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__00385CD4(s32, s32) __asm__("func_00457DD0");

extern "C" void func_00385CD4(int param_1, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
  int iVar1;
  u8 auStack_40 [16];
  u32 auStack_30 [4];
  
  if (*(int *)(param_1 + 0x10) != 0) {
    func_00457D84__00385CD4(auStack_30, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    func_00457AB0__00385CD4(auStack_40,auStack_30[0],0xffffffffffffffff);
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x4c);
    (**(code **)(iVar1 + 0xf4))(*(int *)(param_1 + 0x10) + (int)*(short *)(iVar1 + 0xf0),auStack_40)
    ;
    func_00457DD0__00385CD4(auStack_30,2);
  }
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
typedef void code_00385D48(...);
extern "C" void func_0038600C__00385D48(void *, void *, f32) __asm__("func_0038600C");
extern "C" s32 func_00457AB0__00385D48(void *, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00385D48(void *, s32) __asm__("func_00457DD0");

extern "C" void func_00385D48__def(void *param_1) __asm__("func_00385D48");
extern "C" void func_00385D48__def(void *param_1) {
  int iVar1;
  u8 auStack_40 [16];
  int aiStack_30 [4];

  if (*(int *)((int)param_1 + 0x1c) != 0) {
    func_0038600C__00385D48(aiStack_30, param_1, *(float *)((int)param_1 + 0xc0));
    func_00457AB0__00385D48(auStack_40,(s32)aiStack_30[0],-1);
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x1c) + 0x4c);
    (**(code_00385D48 **)(iVar1 + 0xf4))
              (*(int *)((int)param_1 + 0x1c) + (int)*(short *)(iVar1 + 0xf0),auStack_40);
    func_00457DD0__00385D48(aiStack_30,2);
  }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_00385D48);
#endif

/* ghidra */
typedef void code(...);
extern "C" s32 func_00457AB0__00385DC4(s32, s32, s32) __asm__("func_00457AB0");
extern "C" s32 func_00457D84__00385DC4(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__00385DC4(s32, s32) __asm__("func_00457DD0");

extern "C" void func_00385DC4(int param_1, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
  int iVar1;
  u8 auStack_40 [16];
  u32 auStack_30 [4];
  
  if (*(int *)(param_1 + 0x24) != 0) {
    func_00457D84__00385DC4(auStack_30, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    func_00457AB0__00385DC4(auStack_40,auStack_30[0],0xffffffffffffffff);
    iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x4c);
    (**(code **)(iVar1 + 0xf4))(*(int *)(param_1 + 0x24) + (int)*(short *)(iVar1 + 0xf0),auStack_40)
    ;
    func_00457DD0__00385DC4(auStack_30,2);
  }
  return;
}

extern "C" void func_00385E38(char *p, s32 n) {
  s32 i;
  for (i = 0; i < 3; i++) {
    char *o = ((char **)(p + 0x28))[i];
    if (o) {
      char *vt = *(char **)(o + 0x4c);
      ((void (*)(void *, s32))*(void **)(vt + 0x9c))(o + *(s16 *)(vt + 0x98), i < n);
    }
  }
}

extern "C" M2C_UNK func_00385D48();

extern "C" void func_00385EA4(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0xC0) = fparg0;
    func_00385D48();
}

/* ghidra */
typedef void code(...);
extern "C" void func_003851C8__00385EC0(void *, s32, s32) __asm__("func_003851C8");

extern "C" void func_00385EC0(int param_1,s32 param_2,s32 param_3) {
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(param_1 + 0x5c);
  iVar2 = 0;
  param_1 = param_1 + 0x48;
  do {
    iVar2 = iVar2 + 1;
    if (*pcVar1 == '\0') {
      func_003851C8__00385EC0(param_1,param_3,param_2);
      return;
    }
    param_1 = param_1 + 0x18;
    pcVar1 = pcVar1 + 0x18;
  } while (iVar2 < 5);
  return;
}

/* m2c --context */
extern "C" void func_00385268__00385F14(void *) __asm__("func_00385268");
extern "C" void func_00385F14(s32 arg0, s32 arg1) {
    s32 var_6;
    void *var_3;
    void *var_4;

    var_6 = 0;
    var_4 = arg0 + 0x48;
    var_3 = arg0 + 0x4C;
loop_1:
    var_6 += 1;
    if ((M2C_FIELD(var_3, s8 *, 0x10) != 0) && (M2C_FIELD(var_3, s32 *, 0) == arg1)) {
        func_00385268__00385F14(var_4);
        return;
    }
    var_4 += 0x18;
    var_3 += 0x18;
    if (var_6 >= 5) {
        return;
    }
    goto loop_1;
}

extern "C" void func_00385F6C(u32 arg0, u32 arg1, void *arg2)
{
  s32 var_3;
  u32 var_2;
  void *var_4;
  var_4 = arg0 + 0x50;
  var_3 = 0;
  loop_1:
  var_3 += 1;

  if (0 != (*((s8 *) (((u8 *) var_4) + 0xC))))
  {
    if ((*((s32 *) ((-4) + ((s8 *) var_4)))) == arg1)
    {
      *((f32 *) (0 + ((s32 *) var_4))) = (f32) (*((f32 *) (0 + ((u16 *) arg2))));
      *((f32 *) (((u8 *) var_4) + 4)) = (f32) (*((f32 *) (4 + ((u8 *) arg2))));
      *((f32 *) (8 + ((u8 *) var_4))) = (f32) (*((f32 *) (((s8 *) arg2) + 8)));
      return;
    }
    var_2 = 5 > var_3;
    goto block_5;
  }
  var_2 = 5 > var_3;
  block_5:
  var_4 += 0x18;

  if (0 == var_2)
  {
    return;
  }
  goto loop_1;
}

/* m2c --context */
extern "C" void func_00385FBC(void *arg0) {
    s32 *var_2;
    s32 var_3;

    var_3 = 2;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    var_2 = arg0 + 0x30;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 -= 1;
    } while (var_3 >= 0);
}
