#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_002180D4__00218AA4(s32, s32) __asm__("func_002180D4");
extern "C" f32 func_00439630__00218AA4(void *, void *, void *, void *) __asm__("func_00439630");
extern "C" s32 *func_00218AA4(void *arg0, s32 arg1, s32 arg2) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 var_f20;
    s32 var_16;
    s32 var_17;

    var_17 = 0;
    var_f20 = 3.4028235e38f;
    var_16 = arg1;
    do {
        temp_f0 = func_00439630__00218AA4((void *) arg2, (void *) var_16, arg1 + (func_002180D4__00218AA4(var_17, 4) * 0xC), &spv10.x);
        if (temp_f0 < var_f20) {
            var_f20 = temp_f0;
            spv0.x = spv10.x;
            spv0.y = spv10.y;
            spv0.z = spv10.z;
        }
        var_17 += 1;
        var_16 += 0xC;
    } while (var_17 < 4);
    M2C_FIELD(arg0, f32 *, 0) = spv0.x;
    M2C_FIELD(arg0, f32 *, 4) = spv0.y;
    M2C_FIELD(arg0, f32 *, 8) = spv0.z;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00218AA4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00218B94);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00218E9C);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00218FBC);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219148);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219244);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219400);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219504);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219640);

struct Unk002197C8_0;
struct Unk002197C8_0 {
    char pad0[0x2C];
    int f2C;
};

extern "C" int func_002197C8(int, Unk002197C8_0* a5, int a6) {
    a5->f2C = a6;
    return 1;
}

struct Unk002197D4_0;
struct Unk002197D4_0 {
    char pad0[0x2C];
    int f2C;
};

extern "C" int func_002197D4(int, Unk002197D4_0* a5) {
    return a5->f2C;
}

extern "C" void *func_002197DC(s32, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x30) = 0;
    return arg1 + 0x30;
}

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_002197E8);

extern "C" M2C_UNK func_00219148(s32, s32);

extern "C" void func_00219928(s32, s32 arg1, s32 arg2) {
    func_00219148(arg1, arg2);
}

extern "C" void func_00219948(s32, s32 arg1, s32 arg2) {
    func_00219148(arg1, arg2);
}

extern "C" f32 func_00219968(void) {
    return 1.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_00219244__00219978(void *, void *, s32, void *, s32, s32) __asm__("func_00219244");
extern "C" f32 func_00219978(s32 arg0, s32 arg1, s32 arg2) {
    f32 var_f0;
    var_f0 = 0.0f;
    if (!(func_00219244__00219978((void *) arg1, (s32) arg2, -1, 0, 0, 0) == 0)) {
        return var_f0;
    }
    var_f0 = 1.0f;
    return var_f0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219978);
#endif

struct Unk002199BC_0;
struct Unk002199BC_0 {
    char pad0[0x44];
    int f44;
};

extern "C" int func_002199BC(int, Unk002199BC_0* a5, int a6) {
    a5->f44 = a6;
    return 1;
}

struct Unk002199C8_0;
struct Unk002199C8_0 {
    char pad0[0x44];
    int f44;
};

extern "C" int func_002199C8(int, Unk002199C8_0* a5) {
    return a5->f44;
}

struct Unk002199D0_0;
struct Unk002199D0_0 {
    char pad0[0x48];
    short f48;
    short f4A;
};

extern "C" int func_002199D0(int, Unk002199D0_0* a5) {
    a5->f48 = 0;
    a5->f4A = 0;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_002199E0);

extern "C" M2C_UNK func_00219BF8(s32, s32);

extern "C" void func_00219A50(s32, s32 arg1, s32 arg2) {
    func_00219BF8(arg1, arg2);
}

extern "C" void func_00219A70(s32, s32 arg1, s32 arg2) {
    func_00219BF8(arg1, arg2);
}

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219A90);

/* ghidra */
typedef void code(...);

extern "C" void func_00219B78(int param_1,u32 *param_2,u32 *param_3,u32 *param_4) {
  u32 uVar1;
  u32 uVar2;
  
  *param_3 = 0;
  *param_4 = 1;
  *param_2 = 2;
  switch(*(u8 *)(param_1 + 0x4c)) {
  case 1:
  case 2:
    *param_2 = 0;
    *param_3 = 1;
    *param_4 = 2;
    return;
  default:
    goto switchD_00219bb0_caseD_3;
  case 4:
  case 8:
    uVar1 = 1;
    uVar2 = 2;
    break;
  case 0x10:
  case 0x20:
    uVar1 = 2;
    uVar2 = 1;
  }
  *param_2 = uVar1;
  *param_3 = 0;
  *param_4 = uVar2;
switchD_00219bb0_caseD_3:
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219BF8);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219D0C);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219E1C);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219EE0);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219F9C);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021A054);

INCLUDE_RODATA("asm/nonmatchings/cod/00218AA4", D_006393E8);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021A224);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code(...);

extern "C" u32 func_0021A3D0(int *param_1) {
  int iVar1;
  u32 uVar2;
  
  if (param_1[5] - param_1[4] >> 2 == 0) {
    iVar1 = *param_1;
  }
  else {
    if ((*(u16 *)(*(int *)(param_1[5] + -4) + 0x60) >> 3 & 1) == 0) {
      return 0;
    }
    iVar1 = *param_1;
  }
  uVar2 = 1;
  if ((param_1[1] - iVar1 >> 2 != 0) &&
     (uVar2 = 0, (*(u16 *)(*(int *)(param_1[1] + -4) + 0x60) >> 3 & 1) != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021A3D0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021A440);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021A5A8);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021A7E8);

struct St21 { s32 *base; s32 *top; s32 pop() { s32 v = top[-1]; top--; return v; } };
struct P21 { char pad[0x30]; St21 st; };
extern "C" s32 func_0021B0A8__0021A900(P21 *) __asm__("func_0021B0A8");
extern "C" s32 func_0021A900(P21 *p) {
    if (func_0021B0A8__0021A900(p) != 0) return p->st.pop();
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021A944);

extern "C" s32 func_0021A3D0__0021ADB4(void *) __asm__("func_0021A3D0");
extern "C" M2C_UNK func_0021A440__0021ADB4(void *, M2C_UNK, M2C_UNK *) __asm__("func_0021A440");

extern "C" void func_0021ADB4(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x84) == 0) && (func_0021A3D0__0021ADB4(arg0) == 0)) {
        func_0021A440__0021ADB4(arg0, 1, (void *)"One or more of the necessary regions on our path is not loaded.");
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021AE04);

extern "C" s32 func_00219504__0021AF90(s32, s32, void *, M2C_UNK, M2C_UNK) __asm__("func_00219504");
extern "C" s32 func_0021AE04__0021AF90(s32) __asm__("func_0021AE04");
extern "C" s32 func_003FBF78__0021AF90(s32) __asm__("func_003FBF78");

extern "C" s32 func_0021AF90(s32 arg0, s32 *arg1) {
    s64 sp[2];
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;

    if (arg1 != NULL) {
        *arg1 = 0;
    }
    temp_2 = func_0021AE04__0021AF90(arg0);
    if (temp_2 == 0) {
        return 0;
    }
    temp_2_2 = func_003FBF78__0021AF90(temp_2);
    if (temp_2_2 == 0) {
        return 0;
    }
    temp_2_3 = func_00219504__0021AF90(temp_2_2, arg0, sp, 0, 0);
    if (arg1 != NULL) {
        *arg1 = temp_2_3;
    }
    return (*(s32 *)((u8 *)sp + 0x0));
}

/* m2c --context */
extern "C" void func_0021A440__0021B00C(void *, s32, s32, ...) __asm__("func_0021A440");

extern "C" void func_0021B00C(void *arg0) {
    func_0021A440__0021B00C(arg0, 2, (s32) "Aborted externally");
}

extern "C" int func_0021B030(int a4) {
    return (a4 + 100);
}

extern "C" int func_0021B038(int a4) {
    return (a4 + 88);
}

extern "C" s32 func_0021B040(void *arg0) {
    s32 var_5;

    var_5 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0) != M2C_FIELD(arg0, s32 *, 4)) || (M2C_FIELD(arg0, s32 *, 0x20) != M2C_FIELD(arg0, s32 *, 0x24)) || (M2C_FIELD(arg0, s32 *, 0x30) != M2C_FIELD(arg0, s32 *, 0x34))) {
        var_5 = M2C_FIELD(arg0, s32 *, 0x84) == 0;
    }
    return var_5;
}

extern "C" s32 func_0021B080(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x94) != 0;
}

extern "C" s32 func_0021B08C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x84) != 0;
}

extern "C" int func_0021B098(int a4) {
    return (a4 + 76);
}

extern "C" void func_0021B0A0(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021B0A8);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021B35C);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021B694);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021B948);

INCLUDE_RODATA("asm/nonmatchings/cod/00218AA4", D_00639700);
