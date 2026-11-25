#include "common.h"
#include "m2c_macros.h"

extern "C" void func_00159650__001FBE44(void *, s32) __asm__("func_00159650");
extern "C" void func_003FC198__001FBE44(s32) __asm__("func_003FC198");
extern "C" M2C_UNK D_0062F6C8__001FBE44 __asm__("D_0062F6C8");

extern "C" void func_001FBE44(void *arg0, s32 arg1) {
    func_003FC198__001FBE44(arg0 + 0x48);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001FBE44;
    func_00159650__001FBE44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001FBE90(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001FBEE0(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FBEE8);

/* m2c --context */
extern "C" void func_001FC06C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001FC0BC(void) {
    return 0;
}

extern "C" void func_00159650__001FC0C4(void *, s32) __asm__("func_00159650");
extern "C" void func_001B36C0__001FC0C4(s32, M2C_UNK) __asm__("func_001B36C0");
extern "C" M2C_UNK D_0062F6C8__001FC0C4 __asm__("D_0062F6C8");

extern "C" void func_001FC0C4(void *arg0, s32 arg1) {
    func_001B36C0__001FC0C4(arg0 + 0x80, 2);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001FC0C4;
    func_00159650__001FC0C4(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001FC114(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_001FC164(void) {
    func_003D8F14();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code__001FC180(...);
extern "C" int D_005E4FF0__001FC180 __asm__("D_005E4FF0");
extern "C" s32 func_003DC470__001FC180(s32, s32, s32) __asm__("func_003DC470");

extern "C" u32 func_001FC180(int param_1,s32 param_2) {
  u32 uVar1;
  s32 lVar2;
  
  if ((*(int *)(param_1 + 8) == 0) || (uVar1 = 3, *(int *)(param_1 + 0xc) == 0)) {
    if (*(int *)((int)param_2 + 0x10) != D_005E4FF0__001FC180) {
      *(int *)((int)param_2 + 0x10) = D_005E4FF0__001FC180;
      lVar2 = func_003DC470__001FC180(param_2,param_1 + 0x10,param_1 + 0x1c);
      if (lVar2 != 0) {
        *(u32 *)(param_1 + 8) = 1;
      }
      lVar2 = func_003DC470__001FC180(param_2,param_1 + 0x28,param_1 + 0x34);
      if (lVar2 != 0) {
        *(u32 *)(param_1 + 0xc) = 1;
      }
      if (*(int *)(param_1 + 8) == 0) {
        return 0;
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        return 3;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC180);
#endif

extern "C" int func_001FC230(void) {
    return 1;
}

extern "C" M2C_UNK func_001FAD78(M2C_UNK, M2C_UNK);

extern "C" void func_001FC238(void) {
    func_001FAD78(1, 0xFFFF);
}

extern "C" M2C_UNK func_001FAD78(M2C_UNK, M2C_UNK);

extern "C" void func_001FC258(void) {
    func_001FAD78(0, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC278);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC51C);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC638);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC78C);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC8EC);

INCLUDE_RODATA("asm/nonmatchings/cod/001FBE44", D_00638A40);

INCLUDE_RODATA("asm/nonmatchings/cod/001FBE44", D_00638A50);

INCLUDE_RODATA("asm/nonmatchings/cod/001FBE44", D_00638A60);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FCDD0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__001FD8BC(s32) __asm__("func_00139810");
extern "C" s32 * func_001C0B54__001FD8BC(void *, s32) __asm__("func_001C0B54");
extern "C" void func_001FD9F8__001FD8BC(s32) __asm__("func_001FD9F8");
extern "C" M2C_UNK D_0063F5E8__001FD8BC __asm__("D_0063F5E8");

extern "C" s32 *func_001FD8BC(void *arg0, s32 arg1) {
    s32 *temp_2;
    void *temp_17;
    void *temp_3;
    void *temp_5;

    temp_17 = arg0 + 0xB0;
    func_001C0B54__001FD8BC(arg0, arg1);
    M2C_FIELD(arg0, f32 *, 0x78) = 1.0f;
    temp_3 = arg0 + 0x78;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063F5E8__001FD8BC;
    temp_5 = arg0 + 0x8C;
    M2C_FIELD(temp_3, f32 *, 4) = -1.0f;
    M2C_FIELD(temp_3, s32 *, 0x10) = 0;
    M2C_FIELD(temp_3, s32 *, 8) = 0;
    M2C_FIELD(temp_3, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, f32 *, 0x8C) = 1.0f;
    M2C_FIELD(temp_5, f32 *, 4) = -1.0f;
    M2C_FIELD(temp_5, s32 *, 0x10) = 0;
    M2C_FIELD(temp_5, s32 *, 8) = 0;
    M2C_FIELD(temp_5, s32 *, 0xC) = 0;
    M2C_FIELD(temp_17, s32 **, 4) = NULL;
    temp_2 = func_00139810__001FD8BC(0xC);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    M2C_FIELD(temp_17, s32 **, 4) = temp_2;
    M2C_FIELD(arg0, s32 *, 0xA0) = 3;
    M2C_FIELD(arg0, f32 *, 0xA8) = 1.0f;
    M2C_FIELD(arg0, s8 *, 0xC9) = 0;
    M2C_FIELD(arg0, s8 *, 0xCA) = 0;
    M2C_FIELD(arg0, s8 *, 0xCB) = 0;
    M2C_FIELD(arg0, s8 *, 0xCC) = 0;
    M2C_FIELD(arg0, s8 *, 0xCD) = 0;
    M2C_FIELD(arg0, s8 *, 0xD4) = 0;
    M2C_FIELD(arg0, s8 *, 0xD5) = 0;
    M2C_FIELD(arg0, s8 *, 0xD6) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s8 *, 0xC8) = 0;
    func_001FD9F8__001FD8BC((s32) arg0);
    M2C_FIELD(arg0, f32 *, 0xD0) = -1.0f;
    M2C_FIELD(arg0, s8 *, 0xCD) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 2;
    M2C_FIELD(arg0, s8 *, 0xCC) = 1;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FD8BC);
#endif

struct N1F { N1F *next; N1F *prev; s32 val; };
struct It1F { N1F *n; It1F(N1F *x) : n(x) {} bool operator!=(const It1F &o) const { return n != o.n; } void operator++() { n = n->next; } s32 &operator*() const { return n->val; } };
struct L1F { N1F *node; It1F begin() { return It1F(node->next); } It1F end() { return It1F(node); } };
struct O1F { char p[0xB4]; L1F list; };
extern "C" s32 func_001FD9C4(O1F *arg0, s32 arg1) {
    It1F e = arg0->list.end();
    for (It1F it = arg0->list.begin(); it != e; ++it) {
        if (*it == arg1) return 1;
    }
    return 0;
}

extern "C" M2C_UNK func_0013A6CC(s32);

extern "C" void func_001FD9F8(s32 arg0) {
    func_0013A6CC(arg0 + 0xB0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__001FDA14(s32) __asm__("func_00139810");
extern "C" s32 func_001FD9C4__001FDA14(void *, s32) __asm__("func_001FD9C4");
extern "C" void func_001FDA14(void *arg0, s32 arg1) {
    void *sp10;
    s32 *temp_2;
    s32 *temp_3;

    if ((func_001FD9C4__001FDA14(arg0, arg1) ^ 1) != 0) {
        sp10 = M2C_FIELD(arg0, void **, 0xB4);
        temp_2 = func_00139810__001FDA14(0xC);
        if ((temp_2 + 8) != 0) {
            M2C_FIELD(temp_2, s32 *, 8) = arg1;
        }
        temp_3 = M2C_FIELD(sp10, s32 **, 4);
        M2C_FIELD(temp_2, s32 *, 0) = (s32) sp10;
        M2C_FIELD(temp_2, s32 **, 4) = temp_3;
        *temp_3 = temp_2;
        M2C_FIELD(sp10, s32 **, 4) = temp_2;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FDA14);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__001FDA88(...);

extern "C" void func_001FDA88(int param_1) {
  int iVar1;
  
  *(u8 *)(param_1 + 0xca) = 1;
  iVar1 = (**(code__001FDA88 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  *(u32 *)(iVar1 + 0x68) = *(u32 *)(iVar1 + 0x68) & 0xfbffffff;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FDA88);
#endif

struct Unk001FDACC_0;
struct Unk001FDACC_0 {
    char pad0[0xC4];
    int fC4;
};

extern "C" void func_001FDACC(Unk001FDACC_0* a4, int a5) {
    a4->fC4 = a5;
}
