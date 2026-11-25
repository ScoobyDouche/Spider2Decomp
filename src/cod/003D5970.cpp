#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_003D5970(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f4;
    f32 temp_f5;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f0_4;
    s16 temp_3;
    s16 temp_3_2;
    s32 temp_f0_2;
    u16 temp_4_2;
    void *temp_2;
    void *temp_4;

    temp_2 = arg0 + 0xC;
    temp_f5 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(arg0, f32 *, 0xC);
    sp0 = temp_f5;
    sp8 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(temp_2, f32 *, 8);
    sp4 = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(temp_2, f32 *, 4);
    if (temp_f5 < 0.0f) {
        var_f0 = 0.0001f;
        goto block_3;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x48);
    if (var_f0 <= temp_f5) {
block_3:
        sp0 = var_f0;
    }
    if (sp8 < 0.0f) {
        var_f0_2 = 0.0001f;
        goto block_7;
    }
    var_f0_2 = M2C_FIELD(arg0, f32 *, 0x50);
    if (var_f0_2 <= sp8) {
block_7:
        sp8 = var_f0_2;
    }
    temp_4 = arg0 + 0xC;
    temp_f0 = (f32) M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(arg3, s16 *, 0) = (s16) (s32) (temp_f0 * sp0 * M2C_FIELD(arg0, f32 *, 0x3C));
    M2C_FIELD(arg3, s16 *, 2) = (s16) (s32) (temp_f0 * sp8 * M2C_FIELD(arg0, f32 *, 0x44));
    temp_f4 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(arg0, f32 *, 0xC);
    sp0 = temp_f4;
    sp8 = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(temp_4, f32 *, 8);
    sp4 = M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(temp_4, f32 *, 4);
    if (temp_f4 < 0.0f) {
        var_f0_3 = 0.0001f;
        goto block_11;
    }
    var_f0_3 = M2C_FIELD(arg0, f32 *, 0x48);
    if (var_f0_3 <= temp_f4) {
block_11:
        sp0 = var_f0_3;
    }
    if (sp8 < 0.0f) {
        var_f0_4 = 0.0001f;
        goto block_15;
    }
    var_f0_4 = M2C_FIELD(arg0, f32 *, 0x50);
    if (var_f0_4 <= sp8) {
block_15:
        sp8 = var_f0_4;
    }
    temp_f1 = (f32) M2C_FIELD(arg0, s32 *, 0x54);
    temp_f0_2 = (s32) (temp_f1 * sp0 * M2C_FIELD(arg0, f32 *, 0x3C));
    M2C_FIELD(arg4, s16 *, 0) = (s16) temp_f0_2;
    M2C_FIELD(arg4, u16 *, 2) = (u16) (s32) (temp_f1 * sp8 * M2C_FIELD(arg0, f32 *, 0x44));
    temp_3 = M2C_FIELD(arg3, s16 *, 0);
    if ((s16) temp_f0_2 < temp_3) {
        M2C_FIELD(arg3, s16 *, 0) = (s16) temp_f0_2;
        M2C_FIELD(arg4, s16 *, 0) = temp_3;
    }
    temp_4_2 = M2C_FIELD(arg4, u16 *, 2);
    temp_3_2 = M2C_FIELD(arg3, s16 *, 2);
    if ((s16) temp_4_2 < temp_3_2) {
        M2C_FIELD(arg3, s16 *, 2) = (s16) temp_4_2;
        M2C_FIELD(arg4, u16 *, 2) = (u16) temp_3_2;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D5970);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D5B8C);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D5E08);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6678);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6840);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_005E4FB8__003D6BF8 __asm__("D_005E4FB8");
extern "C" f32 D_0066113C__003D6BF8 __asm__("D_0066113C");

extern "C" s32 func_003D6BF8(void *arg0, void *arg1, s32 arg2) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f5;
    f32 var_f0;
    s16 temp_5_2;
    u8 *temp_5;
    void **temp_8;
    void *temp_2;
    void *temp_3;

    temp_2 = arg0 + 0xC;
    temp_f5 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(arg0, f32 *, 0xC);
    spv10.x = temp_f5;
    spv10.y = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(temp_2, f32 *, 4);
    spv10.z = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(temp_2, f32 *, 8);
    if (temp_f5 < 0.0f) {
        var_f0 = D_0066113C__003D6BF8;
        goto block_3;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x48);
    if (var_f0 <= temp_f5) {
block_3:
        spv10.x = var_f0;
    }
    if (spv10.z < 0.0f) {
        M2C_FIELD(&spv10.x, f32 *, 8) = (f32) D_0066113C__003D6BF8;
    } else {
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x50);
        if (temp_f0 <= spv10.z) {
            spv10.z = temp_f0;
        }
    }
    temp_f0_2 = (f32) M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(sp, s16 *, 0) = (s16) (s32) (temp_f0_2 * spv10.x * M2C_FIELD(arg0, f32 *, 0x3C));
    M2C_FIELD(sp, s16 *, 2) = (s16) (s32) (temp_f0_2 * spv10.z * M2C_FIELD(arg0, f32 *, 0x44));
    temp_5_2 = *(s32 *)(((((*(s16 *)((u8 *)sp + 0x2)) << M2C_FIELD(arg0, s32 *, 0x58)) + (*(s16 *)((u8 *)sp + 0x0))) * 2) + ((M2C_FIELD(arg0, s16 *, 8) * 4) + arg0));
    if (temp_5_2 == 0) {
        return 0;
    }
    temp_5 = arg0 + (temp_5_2 * 4);
    temp_8 = *((M2C_UNK *)((u8 *)&D_005E4FB8__003D6BF8 + ((*temp_5 & 0x7F) * 4)));
    temp_3 = *temp_8;
    return M2C_FIELD(temp_3, s32 (**)(void *, u8 *, void *, s32, void **, void *), 0x1C)(temp_8 + M2C_FIELD(temp_3, s16 *, 0x18), temp_5, arg1, arg2, temp_8, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6BF8);
#endif

extern "C" M2C_UNK func_003D50DC();

extern "C" void func_003D6D78(void) {
    func_003D50DC();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_003D4F44__003D6D94() __asm__("func_003D4F44");

extern "C" void func_003D6D94(int param_1,s32 param_2,s32 param_3,u32 param_4,
                  u32 param_5) {
  *(u32 *)(param_1 + 0x54) = param_4;
  func_003D4F44__003D6D94();
  *(u32 *)(param_1 + 100) = param_5;
  *(u32 *)(param_1 + 0x70) = 0;
  *(u32 *)(param_1 + 0x68) = 0;
  *(u32 *)(param_1 + 0x6c) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6D94);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6DE4);

struct L_3D6 { char pad[0x400]; s32 arr[5]; s32 n; };
extern "C" s32 func_003D5B8C__003D6EB8(s32, s32, s32, s32) __asm__("func_003D5B8C");
extern "C" s32 func_003D6EB8(L_3D6 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i; s32 *p;
    i = 0;
    if (i < arg0->n) {
        p = arg0->arr;
        do {
            s32 r = func_003D5B8C__003D6EB8(*p, arg1, arg2, arg3);
            if (r != 0) return r;
            p++;
        } while (++i < arg0->n);
    }
    return 0;
}

struct L_3D6F { char pad[0x400]; s32 arr[5]; s32 n; };
extern "C" s32 func_003D6840__003D6F50(s32, void *, s32, f32) __asm__("func_003D6840");
extern "C" s32 func_003D6F50(L_3D6F *arg0, void *arg1, s32 arg2, f32 f) {
    s32 i; s32 *p;
    i = 0;
    if (i < arg0->n) {
        p = arg0->arr;
        do {
            s32 r = func_003D6840__003D6F50(*p, arg1, arg2, f);
            if (r != 0) return r;
            p++;
        } while (++i < arg0->n);
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_003D6FE8(...);
extern "C" void * func_003D4F14__003D6FE8(void *) __asm__("func_003D4F14");
extern "C" void func_003D6D94__003D6FE8(int, s32, s32, u32, u32, s32, s32) __asm__("func_003D6D94");

extern "C" u8 D_006867F8__003D6FE8 __asm__("D_006867F8");
extern "C" void func_003D6FE8(int param_1,s64 param_2,u32 param_3,s64 param_4,
                  s64 param_5,int *param_6) {
  int iVar1;
  s64 lVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  iVar1 = param_6[1] - *param_6 >> 2;
  *(int *)(param_1 + 0x414) = iVar1;
  if (0 < iVar1) {
    piVar4 = (int *)(param_1 + 0x400);
    do {
      iVar1 = *(int *)((int)param_2 + 4);
      lVar2 = (**(code_003D6FE8 **)(iVar1 + 0xc))((int)param_2 + (int)*(short *)(iVar1 + 8),0x74);
      if (lVar2 == 0) {
        *piVar4 = 0;
      }
      else {
        func_003D4F14__003D6FE8(lVar2);
        *piVar4 = (int)lVar2;
      }
      func_003D6D94__003D6FE8(lVar2,param_2,((s32)&D_006867F8__003D6FE8),*(u32 *)(*param_6 + iVar3 * 4),param_3,param_4,
                    param_5);
      *(int *)(*piVar4 + 0x70) = iVar3;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x414));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6FE8);
#endif

struct L_3D70 { char pad[0x400]; s32 arr[5]; s32 n; };
extern "C" void func_003D6D78__003D70F8(s32) __asm__("func_003D6D78");
extern "C" void func_003D70F8(L_3D70 *arg0) {
    s32 i; s32 *p;
    i = 0;
    if (i < arg0->n) {
        p = arg0->arr;
        do {
            func_003D6D78__003D70F8(*p);
            *p = 0;
            p++;
        } while (++i < arg0->n);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7158);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7254);

struct L_3D7 { char pad[0x400]; s32 arr[5]; s32 n; };
extern "C" void func_003D52E0__003D733C(s32, void *, s32) __asm__("func_003D52E0");
extern "C" void func_003D733C(L_3D7 *arg0, void *arg1, s32 arg2) {
    s32 i; s32 *p;
    i = 0;
    if (i < arg0->n) {
        p = arg0->arr;
        do {
            func_003D52E0__003D733C(*p, arg1, arg2);
            p++;
        } while (++i < arg0->n);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/003D5970", D_0066113C);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D73B8);

extern "C" M2C_UNK func_003D7930();

extern "C" s32 func_003D7908(s32 arg0) {
    func_003D7930();
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7930);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7C80);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.75 */
/* m2c --context */
extern "C" void func_003D7C80__003D7D48(void) __asm__("func_003D7C80");
extern "C" u32 D_005E4ED8__003D7D48 __asm__("D_005E4ED8");

extern "C" void func_003D7D48(void *arg0) {
    u32 *var_4;
    u32 var_3;

    func_003D7C80__003D7D48();
    var_3 = 0;
    if (D_005E4ED8__003D7D48 != 0) {
        var_4 = &D_005E4ED8__003D7D48 + 4;
loop_2:
        var_3 += 1;
        if (*var_4 != M2C_FIELD(arg0, s32 *, 0x38)) {
            var_4 += 1;
            if (var_3 >= (u32) D_005E4ED8__003D7D48) {
                goto block_4;
            }
            goto loop_2;
        }
    } else {
block_4:
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x02000000);
        M2C_FIELD(&(&D_005E4ED8__003D7D48)[D_005E4ED8__003D7D48], s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
        D_005E4ED8__003D7D48 += 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7D48);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7DD8);

struct G_3D7E { u32 n; u32 a[1]; };
extern "C" G_3D7E D_005E4ED8__003D7E80 __asm__("D_005E4ED8");
extern "C" void func_003D7C80__003D7E80(void *) __asm__("func_003D7C80");
extern "C" void func_003D89B8__003D7E80(u32) __asm__("func_003D89B8");
extern "C" void func_003D7E80(void *arg0) {
    u32 i;
    func_003D7C80__003D7E80(arg0);
    for (i = 0; i < D_005E4ED8__003D7E80.n; i++) func_003D89B8__003D7E80(D_005E4ED8__003D7E80.a[i]);
}

INCLUDE_RODATA("asm/nonmatchings/cod/003D5970", D_006611A4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00319AE0__003D7EE8(void *, void *, void *) __asm__("func_00319AE0");
extern "C" void func_0031AD48__003D7EE8(void *, void *, void *, void *) __asm__("func_0031AD48");
extern "C" s32 D_005E4F84__003D7EE8 __asm__("D_005E4F84");
extern "C" M2C_UNK D_00686390__003D7EE8 __asm__("D_00686390");
extern "C" M2C_UNK D_006864E0__003D7EE8 __asm__("D_006864E0");
extern "C" M2C_UNK D_00686500__003D7EE8 __asm__("D_00686500");

extern "C" void func_003D7EE8(void *arg0, s32 arg1, s32 arg2) {
    void *temp_5;

    if (M2C_FIELD(arg0, s32 *, 0xBC) != 0) {
        if (D_005E4F84__003D7EE8 == 0) {
            temp_5 = &D_00686390__003D7EE8 + 0xC;
            M2C_FIELD(&D_00686390__003D7EE8, f32 *, 0) = (f32) M2C_FIELD(&D_00686500__003D7EE8, f32 *, 0);
            M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(&D_006864E0__003D7EE8, f32 *, 8);
            M2C_FIELD(&D_00686390__003D7EE8, f32 *, 0x18) = 1.0f;
            D_005E4F84__003D7EE8 = 1;
            M2C_FIELD(&D_00686390__003D7EE8, f32 *, 4) = (f32) M2C_FIELD(&D_00686500__003D7EE8, f32 *, 4);
            M2C_FIELD(&D_00686390__003D7EE8, f32 *, 8) = (f32) M2C_FIELD(&D_00686500__003D7EE8, f32 *, 8);
            M2C_FIELD(&D_00686390__003D7EE8, f32 *, 0xC) = (f32) M2C_FIELD(&D_006864E0__003D7EE8, f32 *, 0);
            M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(&D_006864E0__003D7EE8, f32 *, 4);
        }
        if (arg1 != 0) {
            func_0031AD48__003D7EE8((void *) arg1, arg0, (void *) arg2, &D_00686390__003D7EE8);
            return;
        }
        func_00319AE0__003D7EE8(arg0, (void *) arg2, &D_00686390__003D7EE8);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7EE8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7FB0);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D89B8);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8AD0);

struct Unk003D8BB0_0;
struct Unk003D8BB0_0 {
    int f0;
};

extern "C" Unk003D8BB0_0* func_003D8BB0(Unk003D8BB0_0* a4) {
    a4->f0 = 0;
    return a4;
}

extern "C" s32 D_005E4574__003D8BBC[] __asm__("D_005E4574");
extern "C" s32 *D_005E4F7C__003D8BBC __asm__("D_005E4F7C");
extern "C" s32 D_005E4F80__003D8BBC __asm__("D_005E4F80");
extern "C" s32 func_003D8BBC(s32 *arg0) {
    if (D_005E4F80__003D8BBC < 600) {
        s32 *p = D_005E4F7C__003D8BBC;
        s32 i = ++*arg0;
        if (p != 0) {
            return p[i - 1];
        }
        return D_005E4574__003D8BBC[i];
    }
    return 0;
}

extern "C" s32 D_005E4F80;

extern "C" s32 func_003D8C14(s32 *arg0) {
    return *arg0 >= D_005E4F80;
}

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8C2C);

extern "C" M2C_UNK func_003D5B8C__003D8CC4(M2C_UNK) __asm__("func_003D5B8C");

extern "C" void func_003D8CC4(void *arg0) {
    func_003D5B8C__003D8CC4(M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0x2C)));
}

extern "C" M2C_UNK func_003D6840__003D8CE8(M2C_UNK) __asm__("func_003D6840");

extern "C" void func_003D8CE8(void *arg0) {
    func_003D6840__003D8CE8(M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0x2C)));
}

extern "C" M2C_UNK func_003D6BF8__003D8D0C(M2C_UNK) __asm__("func_003D6BF8");

extern "C" void func_003D8D0C(void *arg0) {
    func_003D6BF8__003D8D0C(M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0x2C)));
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003D8D30(s32 arg0) {
    return (arg0 + 0x43) & 0xFFFFFFFC;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8D30);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" void func_003D8D44(int param_1,int param_2,u32 *param_3) {
  u32 uVar1;
  
  uVar1 = param_2 + 3U & 0xfffffffc;
  *(u32 *)(param_1 + 0x2c) = uVar1 + *(int *)(param_1 + 0x2c);
  *(u32 *)(param_1 + 0x3c) = uVar1 + *(int *)(param_1 + 0x3c);
  *param_3 = *(u32 *)(param_1 + 0x30);
  *(u32 *)(param_1 + 0x30) = 0;
  *(u32 *)(param_1 + 0x34) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8D44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005E4F88__003D8DA4 __asm__("D_005E4F88");
extern "C" M2C_UNK D_006660C8__003D8DA4 __asm__("D_006660C8");
extern "C" s32 D_006863B0__003D8DA4 __asm__("D_006863B0");

extern "C" s32 *func_003D8DA4() {
    if (D_005E4F88__003D8DA4 == 0) {
        M2C_FIELD(&D_006863B0__003D8DA4, s32 *, 0) = 4;
        M2C_FIELD(&D_006863B0__003D8DA4, M2C_UNK **, 4) = &D_006660C8__003D8DA4;
        D_005E4F88__003D8DA4 = 1;
    }
    return &D_006863B0__003D8DA4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8DA4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_005F2A40__003D8DDC __asm__("D_005F2A40");

extern "C" void func_003D8DDC() {
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8DDC; sm2_s; }), s32 *, 0xC) = 0x70000000;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8DDC; sm2_s; }), s32 *, 0) = 0x4000;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8DDC; sm2_s; }), s32 *, 4) = 0x10;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8DDC; sm2_s; }), s32 *, 8) = 0x70000000;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8DDC);
#endif

extern "C" s32 D_005F2A48;

extern "C" void func_003D8E04(void) {
    D_005F2A48 = 0;
}

/* m2c --context */
extern "C" M2C_UNK D_005F2A40__003D8E10 __asm__("D_005F2A40");

extern "C" void func_003D8E10() {
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8E10; sm2_s; }), s32 *, 0xC) = (s32) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8E10; sm2_s; }), s32 *, 8);
}

/* m2c --context */
extern "C" M2C_UNK D_005F2A40__003D8E24 __asm__("D_005F2A40");

extern "C" s32 func_003D8E24(s32 arg0) {
    s32 var_5;

    var_5 = 0;
    if ((u32) arg0 >= (u32) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8E24; sm2_s; }), u32 *, 8)) {
        var_5 = (u32) arg0 < (u32) (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8E24; sm2_s; }), u32 *, 8) + M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8E24; sm2_s; }), s32 *, 0));
    }
    return var_5;
}

extern "C" M2C_UNK D_005F2A40__003D8E50 __asm__("D_005F2A40");

extern "C" void func_003D8E50(s32 arg0) {
    M2C_UCOPY(arg0, 0, &D_005F2A40__003D8E50, 0, 16);
}

extern "C" M2C_UNK D_005F2A40__003D8E80 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003D8E80 __asm__("D_0060A4E4");

extern "C" void func_003D8E80(s32 arg0) {
    M2C_UCOPY(&D_005F2A40__003D8E80, 0, arg0, 0, 16);
    if ((M2C_FIELD(&D_005F2A40__003D8E80, s32 *, 0xC) == M2C_FIELD(&D_005F2A40__003D8E80, s32 *, 8)) && (D_0060A4E4__003D8E80 != 0)) {
        D_0060A4E4__003D8E80 = 0;
    }
}

struct N_3D8ED0 { u8 *obj; N_3D8ED0 *next; };
struct P_3D8ED0 { s32 a; N_3D8ED0 *free; };
extern "C" P_3D8ED0 D_005E4F90__003D8ED0 __asm__("D_005E4F90");
extern "C" void func_003D8ED0(N_3D8ED0 **arg0) {
    N_3D8ED0 *n = *arg0;
    if (n != 0) {
        P_3D8ED0 *pool = &D_005E4F90__003D8ED0;
        do {
            *n->obj &= 0x7F;
            N_3D8ED0 *f = pool->free;
            N_3D8ED0 *next = n->next;
            n->obj = (u8 *)f;
            pool->free = n;
            n = next;
        } while (n != 0);
    }
}

/* m2c --context */
extern "C" void func_003C7EF0__003D8F14(s32) __asm__("func_003C7EF0");
extern "C" void func_003D8ED0__003D8F14(void *) __asm__("func_003D8ED0");
extern "C" M2C_UNK D_006660A8__003D8F14 __asm__("D_006660A8");

extern "C" void func_003D8F14(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006660A8__003D8F14;
    func_003D8ED0__003D8F14(arg0);
    if (arg1 & 1) {
        func_003C7EF0__003D8F14((s32) arg0);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/003D5970", D_006611C8);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8F64);

/* m2c --context */
extern "C" s32 func_003D91BC__003D915C(s32, void *, void *, s32) __asm__("func_003D91BC");
extern "C" void func_003D915C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_003D91BC__003D915C((s32) arg0, (void *) arg1, (void *) arg4, 0);
}

/* m2c --context */
extern "C" s32 func_003D91BC__003D917C(s32, void *, void *, s32) __asm__("func_003D91BC");
extern "C" void func_003D917C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003D91BC__003D917C((s32) arg0, (void *) arg1, (void *) arg3, 0);
}

/* m2c --context */
extern "C" s32 func_003D91BC__003D919C(s32, void *, void *, s32) __asm__("func_003D91BC");
extern "C" void func_003D919C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003D91BC__003D919C((s32) arg0, (void *) arg1, (void *) arg3, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003D91BC(s32 arg0, void *arg1, void *arg2, s32 arg3) {
    s16 *var_16;
    s32 temp_2;
    s32 var_17;
    s32 var_20;
    s32 var_2;
    void *temp_3;

    var_17 = 0;
    var_20 = 0;
    var_16 = arg1 + 2;
loop_4:
    var_2 = var_17;
    if (var_20 < (s32) M2C_FIELD(arg1, u8 *, 1)) {
        temp_3 = M2C_FIELD(arg2, void **, 4);
        temp_2 = M2C_FIELD(temp_3, s32 (**)(void *, void *), 0xC)(arg2 + M2C_FIELD(temp_3, s16 *, 8), arg1 + (*var_16 * 4));
        if (temp_2 != 0) {
            if (temp_2 == 1) {
                var_2 = 0;
            } else {
                var_2 = 3;
                if (temp_2 != 3) {
                    var_17 = 2;
                    goto block_3;
                }
            }
        } else {
block_3:
            var_16 += 1;
            var_20 += 1;
            goto loop_4;
        }
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D91BC);
#endif

extern "C" void func_003D9278(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" u32 func_003D9280(int param_1) {
  return (u32)*(u16 *)(param_1 + 4) * 0x20 + param_1 + 0x13 & 0xfffffffc;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D9280);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D92B0);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D9864);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D9F68);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003DA044);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003DA318);

INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003DB064);

extern "C" int func_003DB154(void) {
    return 0;
}
