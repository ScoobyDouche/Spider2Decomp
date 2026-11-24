#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void func_001E89D8__002397DC(void *, f32) __asm__("func_001E89D8");
extern "C" void func_002397DC(void *arg0, f32 fparg0) {
    void (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    func_001E89D8__002397DC(arg0, fparg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, void (**)(void *, M2C_UNK), 0xEC);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0xE8), 1);
    M2C_FIELD(arg0, f32 *, 0x4C) = 1000000.0f;
}

extern "C" void func_0023983C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_001E9C44__00239844(void *, s32, s32, f32) __asm__("func_001E9C44");
extern "C" s32 func_00239738__00239844(s32) __asm__("func_00239738");

extern "C" s32 func_00239844(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 var_2;

    var_2 = 1;
    if (!(func_00239738__00239844(M2C_FIELD(arg0, s32 *, 0x11C)) == 0)) {
        return var_2;
    }
    var_2 = func_001E9C44__00239844(arg0, arg1, arg2, fparg0);
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_00239844);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__002398B4(...);
extern "C" s32 func_001E9C68__002398B4(s32, s32, s32, s32) __asm__("func_001E9C68");
extern "C" s32 func_00239740__002398B4(s32) __asm__("func_00239740");

extern "C" s32 func_002398B4(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  s32 lVar1;
  s32 uVar2;
  
  lVar1 = func_00239740__002398B4(*(u32 *)((int)param_1 + 0x11c));
  uVar2 = 1;
  if (lVar1 == 0) {
    uVar2 = func_001E9C68__002398B4(param_1,param_2,param_3,param_4);
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_002398B4);
#endif

/* m2c --context */
extern "C" s32 func_00159BD0__00239924(void *) __asm__("func_00159BD0");
extern "C" void func_001E9DEC__00239924(void *, s32, s32, s32, void *) __asm__("func_001E9DEC");
extern "C" void func_00239924(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    s32 (*temp_6)(void *, M2C_UNK);
    s32 temp_2_2;
    void **temp_2;
    void **temp_2_4;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;

    func_001E9DEC__00239924(arg0, arg1, arg2, arg3, (void *) arg4);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x7C);
    temp_2_2 = temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x78), 2);
    M2C_FIELD(arg0, s8 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = temp_2_2;
    M2C_FIELD(arg0, s8 *, 0x121) = 0;
    temp_2_3 = func_00159BD0__00239924(arg0);
    temp_4 = arg0 + 0x110;
    M2C_FIELD(arg0, f32 *, 0x110) = (f32) M2C_FIELD(temp_2_3, f32 *, 0);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    temp_3_4 = *temp_2_4;
    temp_6_2 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0xEC);
    temp_6_2((void *)temp_2_4 + M2C_FIELD(temp_3_4, s16 *, 0xE8), 1);
}

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_002399D0);

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023A744);

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023B6BC);

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023B820);

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023BA10);

extern "C" M2C_UNK func_001EBC44__0023BD90(void *) __asm__("func_001EBC44");
extern "C" M2C_UNK D_0063C348__0023BD90 __asm__("D_0063C348");

extern "C" void func_0023BD90(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063C348__0023BD90;
    func_001EBC44__0023BD90(arg0);
}

extern "C" s32 func_0023BDB8(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x213) != 0;
}

extern "C" M2C_UNK func_0012676C(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00682720;

extern "C" void func_0023BDC4(void) {
    func_0012676C(&D_00682720, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023BDE8);

extern "C" M2C_UNK func_001ECF58();

extern "C" void func_0023CA18(void) {
    func_001ECF58();
}

extern "C" void func_0023CA34(void) {
}

extern "C" M2C_UNK func_0012676C(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00682770;

extern "C" void func_0023CA3C(void) {
    func_0012676C(&D_00682770, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023CA60);

extern "C" M2C_UNK func_0012676C(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_006827C0;

extern "C" void func_0023D914(void) {
    func_0012676C(&D_006827C0, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023D938);

struct C_23DD54 { char pad[0xD0]; s32 d0; };
extern "C" s32 func_0023EF04__0023DD54(C_23DD54 *) __asm__("func_0023EF04");
extern "C" s32 func_0023DDB4__0023DD54(C_23DD54 *) __asm__("func_0023DDB4");

extern "C" s32 func_0023DD54(C_23DD54 *arg0) {
    s32 r = 0;
    if ((func_0023EF04__0023DD54(arg0) == 0 && func_0023DDB4__0023DD54(arg0) == 0) || arg0->d0 != -1) {
        r = 1;
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023DDB4);

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023DE4C);

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023DF00);

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023E01C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0023E684(s32, void **arg1) {
    s32 var_17;
    s32 var_2;
    void *temp_3;
    void *temp_3_2;

    var_17 = 0;
    if (arg1 != NULL) {
        temp_3 = *arg1;
        var_2 = 0;
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)((void *)arg1 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_3_2 = *arg1;
            var_17 = (M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x214)((void *)arg1 + M2C_FIELD(temp_3_2, s16 *, 0x210)), s32 *, 0x20) & 1) ^ 1;
            goto block_3;
        }
    } else {
block_3:
        var_2 = var_17;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023E684);
#endif

extern "C" M2C_UNK func_001EAC80();

extern "C" void func_0023E6F4(void) {
    func_001EAC80();
}

extern "C" M2C_UNK func_0012676C(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00682810;

extern "C" void func_0023E710(void) {
    func_0012676C(&D_00682810, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023E734);

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023E854);

/* ghidra */
typedef s32 code(...);
extern "C" u32 D_005E2710;
extern "C" void func_0023E854__0023ED58() __asm__("func_0023E854");
extern "C" s32 func_003AA328__0023ED58(s32) __asm__("func_003AA328");
extern "C" s32 func_0040FDC8__0023ED58(void *) __asm__("func_0040FDC8");

extern "C" void func_0023ED58(int param_1) {
  int *piVar1;
  s32 lVar2;
  
  func_0023E854__0023ED58();
  lVar2 = func_0040FDC8__0023ED58(param_1 + 0x168);
  if (lVar2 == 0) {
    *(u32 *)(param_1 + 0x4c) = 0;
  }
  else if (*(int *)(param_1 + 0x16c) == 0) {
    *(u32 *)(param_1 + 0x4c) = 0;
  }
  else if (*(int *)(param_1 + 0x170) == 0) {
    *(u32 *)(param_1 + 0x4c) = 0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)(param_1 + 0x10) + 0x6c))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    lVar2 = (**(code **)(*piVar1 + 0x84))((int)piVar1 + (int)*(short *)(*piVar1 + 0x80));
    if (lVar2 == 0) {
      *(u32 *)(param_1 + 0x4c) = 0;
    }
    else {
      lVar2 = func_003AA328__0023ED58(D_005E2710);
      if (lVar2 == 0) {
        *(float *)&*(u32 *)(param_1 + 0x4c) = 1.0f;
      }
      else {
        *(u32 *)(param_1 + 0x4c) = 0;
      }
    }
  }
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023EDFC);

extern "C" M2C_UNK func_001ECDF4();

extern "C" void func_0023EEE8(void) {
    func_001ECDF4();
}

extern "C" s32 func_0023DDB4__0023EF04(void *, s32, f32) __asm__("func_0023DDB4");
extern "C" s32 func_0023EF04(void *arg0, s32 arg1, f32 fparg0) {
    s32 r = 0;
    if (func_0023DDB4__0023EF04(arg0, arg1, fparg0) == 0) {
        if (M2C_FIELD(arg0, f32 *, 0x174) > 0.0f) r = 1;
    }
    return r;
}

struct Unk0023EF58_0;
struct Unk0023EF58_0 {
    char pad0[0x174];
    int f174;
};

extern "C" void func_0023EF58(Unk0023EF58_0* a4) {
    a4->f174 = 0;
}

extern "C" void func_0023EF60(void) {
}

extern "C" void func_0023EF68(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023EF70);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ABB0);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ABC0);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ABD0);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ABE8);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC00);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC10);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC20);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC30);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC48);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC60);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC78);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC98);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ACB8);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ACD0);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ACE8);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AD08);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AD28);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AD48);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AD68);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AD80);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AD98);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ADB0);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ADD0);
