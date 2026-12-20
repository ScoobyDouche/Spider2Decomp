#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.78 */
extern "C" M2C_UNK func_003B2608__002F5918(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 D_005E10EC__002F5918 __asm__("D_005E10EC");
extern "C" M2C_UNK D_00647A90__002F5918 __asm__("D_00647A90");
extern "C" M2C_UNK D_00647AA0__002F5918 __asm__("D_00647AA0");
extern "C" s64 D_00684350__002F5918 __asm__("D_00684350");

extern "C" s32 func_002F5918(void *arg0, s64 *arg1, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;

    func_003B2608__002F5918(sp, &D_00647A90__002F5918, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, f32 *, 0xC) = fparg0;
    goto block_19;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_14;
block_8:
    if (D_005E10EC__002F5918 != 0) {
        goto block_10;
    }
    func_003B2608__002F5918(&D_00684350__002F5918, &D_00647AA0__002F5918, 0x33);
    D_005E10EC__002F5918 = 1;
block_10:
    var_4_2 = &D_00684350__002F5918;
    var_5_2 = arg1;
    var_6_2 = 0;
loop_11:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_11;
    }
    var_2_2 = 1;
block_14:
    if (var_2_2 == 0) {
        goto block_16;
    }
    goto block_18;
block_16:
    return 0;
block_18:
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) fparg0;
block_19:
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F5918", func_002F5918);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 60/60 seeds, cover 1.00 */
/* ghidra */
struct code_002F5A38 {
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
extern "C" void func_002F5B4C__002F5A38(void *) __asm__("func_002F5B4C");
extern "C" void func_0039974C__002F5A38(void *, s32) __asm__("func_0039974C");
extern "C" void func_003C7EF0__002F5A38(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__002F5A38(s32) __asm__("func_003C7F0C");

extern "C" void func_002F5A38(void *param_1,s32 param_2) {
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  
  func_002F5B4C__002F5A38(param_1);
  if (*(char *)((int)param_1 + 0x1b) == '\0') {
    if ((s32)*(int *)((int)param_1 + 0x14) == 0) {
      *(u16 *)((int)param_1 + 0x18) = 0;
    }
    else {
      func_003C7F0C__002F5A38((s32)*(int *)((int)param_1 + 0x14));
      *(u16 *)((int)param_1 + 0x18) = 0;
    }
  }
  else {
    *(u16 *)((int)param_1 + 0x18) = 0;
  }
  *(u32 *)((int)param_1 + 0x14) = 0;
  piVar4 = (int *)((int)param_1 + 8);
  if ((*(char *)((int)param_1 + 0xf) == '\0') &&
     (pvVar1 = *(void **)((int)param_1 + 8), pvVar1 != (void *)0x0)) {
    pvVar3 = (void *)((int)pvVar1 + *(int *)((int)pvVar1 + -0x10) * 0x38);
    if (pvVar1 == pvVar3) {
      iVar2 = *piVar4;
    }
    else {
      do {
        pvVar3 = (void *)((int)pvVar3 + -0x38);
        func_0039974C__002F5A38(pvVar3,0);
      } while ((void *)*piVar4 != pvVar3);
      iVar2 = *piVar4;
    }
    func_003C7F0C__002F5A38((s32)(iVar2 + -0x10));
  }
  *(u16 *)((int)param_1 + 0xc) = 0;
  *piVar4 = 0;
  if ((param_2 & 1U) != 0) {
    func_003C7EF0__002F5A38((s32)(int)param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F5918", func_002F5A38);
#endif

extern "C" void func_002EF9F8__002F5B10(s32) __asm__("func_002EF9F8");
extern "C" void func_002F5B4C__002F5B10(void *) __asm__("func_002F5B4C");

extern "C" void func_002F5B10(void *arg0) {
    func_002EF9F8__002F5B10(arg0 + 8);
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        func_002F5B4C__002F5B10(arg0);
    }
}

extern "C" void func_001395AC__002F5B4C(void *, M2C_UNK) __asm__("func_001395AC");
extern "C" void func_0033C3D8__002F5B4C(void *, s32) __asm__("func_0033C3D8");
extern "C" void func_003C7EF0__002F5B4C(void *) __asm__("func_003C7EF0");

extern "C" void func_002F5B4C(void *arg0) {
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;

    temp_16 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_16 != NULL) {
        if (M2C_FIELD(temp_16, s32 *, 8) != 0) {
            func_0033C3D8__002F5B4C(temp_16, M2C_FIELD(M2C_FIELD(temp_16, void **, 4), s32 *, 4));
            temp_2 = M2C_FIELD(temp_16, void **, 4);
            M2C_FIELD(temp_2, void **, 8) = temp_2;
            M2C_FIELD(M2C_FIELD(temp_16, void **, 4), s32 *, 4) = 0;
            temp_2_2 = M2C_FIELD(temp_16, void **, 4);
            M2C_FIELD(temp_2_2, void **, 0xC) = temp_2_2;
            M2C_FIELD(temp_16, s32 *, 8) = 0;
        }
        temp_4 = M2C_FIELD(temp_16, void **, 4);
        if (temp_4 != NULL) {
            func_001395AC__002F5B4C(temp_4, 0x38);
        }
        func_003C7EF0__002F5B4C(temp_16);
    }
    M2C_FIELD(arg0, void **, 0x10) = NULL;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__002F5BD4(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__002F5BD4(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_002F5BD4(void *arg0) {
    s32 *temp_2_2;
    s32 *temp_2_3;
    s32 *temp_3;
    void *temp_2;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        temp_2 = func_003C7EA0__002F5BD4(0x10);
        M2C_FIELD(temp_2, s32 **, 4) = NULL;
        temp_2_2 = func_00139810__002F5BD4(0x38);
        M2C_FIELD(temp_2, s32 *, 8) = 0;
        M2C_FIELD(temp_2, s32 **, 4) = temp_2_2;
        M2C_FIELD(temp_2, s8 *, 0xC) = 0;
        *temp_2_2 = 0;
        M2C_FIELD(M2C_FIELD(temp_2, s32 **, 4), s32 *, 4) = 0;
        temp_2_3 = M2C_FIELD(temp_2, s32 **, 4);
        M2C_FIELD(temp_2_3, s32 **, 8) = temp_2_3;
        temp_3 = M2C_FIELD(temp_2, s32 **, 4);
        M2C_FIELD(temp_3, s32 **, 0xC) = temp_3;
        M2C_FIELD(arg0, void **, 0x10) = temp_2;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F5918", func_002F5BD4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 167/167 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" void func_002EFA84__002F5C4C(void *, s32, s32, void *, s32) __asm__("func_002EFA84");
extern "C" void func_002EFCD4__002F5C4C(void *, s32, s32, void *, s32) __asm__("func_002EFCD4");
extern "C" void func_002F5BD4__002F5C4C(void *) __asm__("func_002F5BD4");
extern "C" void func_0033C3D8__002F5C4C(s32, void *) __asm__("func_0033C3D8");
extern "C" void func_0033C5B8__002F5C4C(void *, void *, void *) __asm__("func_0033C5B8");
extern "C" void func_003B23C4__002F5C4C(void *, void *) __asm__("func_003B23C4");
extern "C" void func_002F5C4C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s64 sp[2];
    // The insertion routine reads the record pointer immediately after the key.
    struct {
        u64 key[4];
        void *record;
    } entry;
    s32 var_2;
    u32 var_18;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_20;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;

    temp_20 = arg0 + 8;
    M2C_FIELD(arg0, s8 *, 0) = 0;
    func_002EFA84__002F5C4C(temp_20, arg1, (s32) temp_20, (void *) arg3, (s32)0);
    temp_4 = arg0 + 0x14;
    func_002EFCD4__002F5C4C(temp_4, arg1, (s32) temp_4, (void *) arg3, (s32)0);
    func_002F5BD4__002F5C4C(arg0);
    temp_16 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(temp_16, s32 *, 8) != 0) {
        func_0033C3D8__002F5C4C((s32) temp_16, M2C_FIELD(M2C_FIELD(temp_16, void **, 4), void **, 4));
        temp_2 = M2C_FIELD(temp_16, void **, 4);
        M2C_FIELD(temp_2, void **, 8) = temp_2;
        M2C_FIELD(M2C_FIELD(temp_16, void **, 4), void **, 4) = NULL;
        temp_2_2 = M2C_FIELD(temp_16, void **, 4);
        M2C_FIELD(temp_2_2, void **, 0xC) = temp_2_2;
        M2C_FIELD(temp_16, s32 *, 8) = 0;
    }
    var_18 = 0;
    if (M2C_FIELD(temp_20, u16 *, 4) != 0) {
        var_2 = 0 & 0xFFFF;
        do {
            temp_17 = M2C_FIELD(arg0, void **, 0x10);
            var_18 += 1;
            temp_16_2 = M2C_FIELD(arg0, s32 *, 8) + (var_2 * 0x38);
            func_003B23C4__002F5C4C(entry.key, temp_16_2);
            entry.record = temp_16_2;
            func_0033C5B8__002F5C4C(sp, temp_17, &entry);
            var_2 = var_18 & 0xFFFF;
        } while (var_18 < (u16) M2C_FIELD(temp_20, u16 *, 4));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F5918", func_002F5C4C);
#endif

/* m2c --context */
extern "C" void func_002F5E1C__002F5D64(void *) __asm__("func_002F5E1C");
extern "C" void func_003B239C__002F5D64(void *) __asm__("func_003B239C");
extern "C" s32 D_005E1CB8__002F5D64 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0064BFE8__002F5D64 __asm__("D_0064BFE8");

extern "C" s32 *func_002F5D64(void *arg0, s32 arg1) {
    s32 *var_2;
    s32 var_3;

    M2C_FIELD(arg0, s8 *, 8) = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064BFE8__002F5D64;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    func_003B239C__002F5D64(arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    var_3 = 6;
    M2C_FIELD(arg0, f32 *, 0x50) = 0.5f;
    var_2 = arg0 + 0x5C;
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 += 1;
    } while (var_3 != -1);
    if (D_005E1CB8__002F5D64 == 0) {
        M2C_FIELD(arg0, s32 *, 0x54) = -1;
        func_003B239C__002F5D64(arg0 + 0x18);
        M2C_FIELD(arg0, f32 *, 0x40) = 1.0f;
        func_002F5E1C__002F5D64(arg0);
    }
    return (s32 *) arg0;
}
