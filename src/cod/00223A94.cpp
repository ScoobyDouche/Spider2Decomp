#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 468/468 seeds, cover 0.97; arm 24/24 states, cover 0.43 (drafted by LLM) */
extern "C" void *func_001599C8__00223A94(void *, s32) __asm__("func_001599C8");
extern "C" s32 func_00105170__00223A94(void *, f32, s32) __asm__("func_00105170");
extern "C" void func_0030AD58__00223A94(void *) __asm__("func_0030AD58");
extern "C" f32 func_003225EC__00223A94(void *, s32) __asm__("func_003225EC");
extern "C" s32 func_0039C494__00223A94(void *, void *) __asm__("func_0039C494");
extern "C" void *func_0040FFA8__00223A94(void *) __asm__("func_0040FFA8");
extern "C" u8 D_00639DC8__00223A94[] __asm__("D_00639DC8");
extern "C" u8 D_00639DCC__00223A94[] __asm__("D_00639DCC");
extern "C" u8 D_00639DD0__00223A94[] __asm__("D_00639DD0");

extern "C" void func_00223A94(void *arg0)
{
    u8 *self = (u8 *)arg0;
    s32 done = 0;

    if (*(s8 *)(self + 0x2D4) != 0) {
        s32 flag = 0;
        u8 *obj = (u8 *)func_001599C8__00223A94(self, *(s32 *)(self + 0x17C));
        if (obj != 0) {
            u8 *vt = (u8 *)*(u32 *)(obj + 0x10);
            if (((s32 (*)(void *))*(u32 *)(vt + 0xA4))(obj + *(s16 *)(vt + 0xA0)) == 0x38) {
                flag = *(s32 *)(obj + 0xB4) == 3;
            }
        }

        if (*(s32 *)(self + 0x1B8) == 3 || (*(s32 *)(self + 0x17C) != 0 && !flag)) {
            u8 *vt = (u8 *)*(u32 *)(self + 0x10);
            void *first = ((void *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            vt = (u8 *)*(u32 *)(self + 0x10);
            u8 *second = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            u8 *vt2 = (u8 *)*(u32 *)second;
            u8 *res = (u8 *)((void *(*)(void *))*(u32 *)(vt2 + 0x21C))(second + *(s16 *)(vt2 + 0x218));
            if (*(s32 *)(res + 8) & 0x10000000) {
                func_0030AD58__00223A94(res);
            }
            func_00105170__00223A94(first, *(f32 *)D_00639DC8__00223A94, *(s32 *)(res + 0x30) + 0x30);
        }

        if ((u32)(*(s32 *)(self + 0x1B8) - 1) < 2) {
            if (func_0039C494__00223A94(func_0040FFA8__00223A94(*(u8 **)(self + 0x2A8) + 0xC), 0) != 0) {
                if (*(f32 *)D_00639DCC__00223A94 <= func_003225EC__00223A94(*(u8 **)(self + 0x100) + 0x54, 0)) {
                    if (func_003225EC__00223A94(*(u8 **)(self + 0x100) + 0x54, 0) <= *(f32 *)D_00639DD0__00223A94) {
                        u8 *vt = (u8 *)*(u32 *)(self + 0x10);
                        done = 1;
                        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3B4))(self + *(s16 *)(vt + 0x3B0), 1, 1);
                        goto end;
                    }
                }
            }

            if (func_0039C494__00223A94(func_0040FFA8__00223A94(*(u8 **)(self + 0x2A0) + 0xC), 0) != 0) {
                if (*(f32 *)D_00639DCC__00223A94 <= func_003225EC__00223A94(*(u8 **)(self + 0x100) + 0x54, 0)) {
                    if (func_003225EC__00223A94(*(u8 **)(self + 0x100) + 0x54, 0) <= 0.0f) {
                        u8 *vt = (u8 *)*(u32 *)(self + 0x10);
                        done = 1;
                        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3B4))(self + *(s16 *)(vt + 0x3B0), 1, 0);
                    }
                }
            }

            if (func_0039C494__00223A94(func_0040FFA8__00223A94(*(u8 **)(self + 0x2A4) + 0xC), 0) != 0) {
                if (func_003225EC__00223A94(*(u8 **)(self + 0x100) + 0x54, 0) <= *(f32 *)D_00639DD0__00223A94) {
                    if (0.0f <= func_003225EC__00223A94(*(u8 **)(self + 0x100) + 0x54, 0)) {
                        u8 *vt = (u8 *)*(u32 *)(self + 0x10);
                        done = 1;
                        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3B4))(self + *(s16 *)(vt + 0x3B0), 0, 1);
                    }
                }
            }
        }
    }

end:
    if (!done) {
        u8 *vt = (u8 *)*(u32 *)(self + 0x10);
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3B4))(self + *(s16 *)(vt + 0x3B0), 0, 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00223A94", func_00223A94);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* m2c --context */
extern "C" s32 func_0011F638__00223D8C(void *) __asm__("func_0011F638");
extern "C" void func_00123528__00223D8C(s32, void *, void *) __asm__("func_00123528");
extern "C" s32 func_00123F10__00223D8C(s32, s32) __asm__("func_00123F10");
extern "C" void func_00223D8C(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_17;
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_3;
    void *temp_2_2;
    void *temp_4;

    temp_17 = func_00123F10__00223D8C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x32C), 1);
    temp_18 = func_00123F10__00223D8C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x32C), 0);
    if ((temp_17 == 0) || (temp_18 == 0)) {
        func_00123528__00223D8C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x32C), M2C_FIELD(arg0, void **, 0x2A0), M2C_FIELD(arg0, void **, 0x2A4));
    }
    if (temp_17 != 0) {
        temp_2 = func_0011F638__00223D8C((void *) temp_17);
        if (temp_2 == 1) {
            temp_2_2 = M2C_FIELD(arg0, void **, 0x100);
            if (arg1 != 0) {
                M2C_FIELD(temp_2_2, s8 *, 0x328) = (s8) temp_2;
            } else {
                M2C_FIELD(temp_2_2, s8 *, 0x328) = 0;
            }
        }
    }
    if ((temp_18 != 0) && (temp_2_3 = func_0011F638__00223D8C((void *) temp_18), (temp_2_3 == 1))) {
        temp_4 = M2C_FIELD(arg0, void **, 0x100);
        if (arg2 != 0) {
            M2C_FIELD(temp_4, s8 *, 0x2F0) = (s8) temp_2_3;
            return;
        }
        M2C_FIELD(temp_4, s8 *, 0x2F0) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00223A94", func_00223D8C);
#endif

/* m2c --context */
extern "C" s32 * func_001599C8__00223E84(void *, s32) __asm__("func_001599C8");
extern "C" void func_0021C8BC__00223E84(void *) __asm__("func_0021C8BC");
extern "C" void func_00223E84(void *arg0) {
    s32 *temp_2;
    void *temp_3;

    func_0021C8BC__00223E84(arg0);
    temp_2 = func_001599C8__00223E84(arg0, M2C_FIELD(arg0, s32 *, 0x17C));
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, void **, 0x10);
        if ((M2C_FIELD(temp_3, s32 (**)(void *), 0xA4)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0xA0)) == 0x38) && (M2C_FIELD(temp_2, s32 *, 0xB4) == 1) && (M2C_FIELD(temp_2, s32 *, 0x74) == 6)) {
            M2C_FIELD(arg0, s32 *, 0x17C) = 0;
        }
    }
}

/* m2c --context */
extern "C" s32 func_00105170__00223F08(void *, s32, f32) __asm__("func_00105170");
extern "C" s32 func_0040FD8C__00223F08(void *) __asm__("func_0040FD8C");
extern "C" M2C_UNK func_0030AD58__00223F08(void *) __asm__("func_0030AD58");

extern "C" void func_00223F08(void *arg0) {
    void *temp_17;
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_17 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_2 = func_0040FD8C__00223F08(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__00223F08(temp_2);
    }
    func_00105170__00223F08(temp_17, M2C_FIELD(temp_2, s32 *, 0x30) + 0x30, 3.0f);
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
struct code_00223F90 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_00166590__00223F90(s32, s32, s32) __asm__("func_00166590");
extern "C" void func_0030AD58__00223F90(void *) __asm__("func_0030AD58");
extern "C" void func_003B2514__00223F90(void *, s32) __asm__("func_003B2514");

extern "C" u8 D_00639DD8__00223F90 __asm__("D_00639DD8");
extern "C" u8 D_00639DE8__00223F90 __asm__("D_00639DE8");
extern "C" void func_00223F90(void *param_1,void *param_2) {
  void *pvVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  fVar3 = *(float *)((int)param_2 + 0x150);
  fVar5 = *(float *)((int)param_2 + 0x154);
  fVar4 = *(float *)((int)param_2 + 0x158);
  pvVar1 = (void *)(**(code_00223F90 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                             ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  if ((*(u32 *)((int)pvVar1 + 8) & 0x10000000) == 0) {
    iVar2 = *(int *)((int)pvVar1 + 0x30);
  }
  else {
    func_0030AD58__00223F90(pvVar1);
    iVar2 = *(int *)((int)pvVar1 + 0x30);
  }
  if (0.0f < fVar3 * *(float *)(iVar2 + 0x20) +
            fVar5 * *(float *)(iVar2 + 0x24) + fVar4 * *(float *)(iVar2 + 0x28)) {
    func_003B2514__00223F90(auStack_40,((s32)&D_00639DD8__00223F90));
    func_00166590__00223F90((s32)(int)param_2,0,(s32)(int)auStack_40);
  }
  else {
    func_003B2514__00223F90(auStack_40,((s32)&D_00639DE8__00223F90));
    func_00166590__00223F90((s32)(int)param_2,0,(s32)(int)auStack_40);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00223A94", func_00223F90);
#endif

extern "C" void func_0021D00C__00224088(void *, s32) __asm__("func_0021D00C");
extern "C" void func_002F6DF4__00224088(s32, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_003B2608__00224088(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");

struct func_00224088_V1B { char pad[16]; };
struct func_00224088_V1 : func_00224088_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_00224088_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
extern "C" void func_00224088(void *arg0, s32 arg1) {
    s64 sp[4];
    s32 (*temp_5)(void *);
    s32 temp_16;
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    func_0021D00C__00224088(arg0, arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = ((func_00224088_V1 *)arg0)->f();
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *), 0x24);
    temp_16 = ((func_00224088_V2 *)temp_2)->f();
    func_003B2608__00224088(sp, ((void *)"blast_jump"), 0x18);
    func_002F6DF4__00224088(temp_16, sp, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
}

/* m2c --context */
extern "C" s32 * func_001599C8__00224114(void *, s32) __asm__("func_001599C8");
extern "C" void func_00224114(void *arg0, f32 fparg0) {
    s64 sp[2];
    s32 *temp_2;
    void *temp_2_2;
    void *temp_3;

    temp_2 = func_001599C8__00224114(arg0, M2C_FIELD(arg0, s32 *, 0x17C));
    if (!(temp_2 != NULL)) {
        return;
    }
    temp_3 = M2C_FIELD(temp_2, void **, 0x10);
    if ((M2C_FIELD(temp_3, s32 (**)(void *), 0xA4)((char *)temp_2 + M2C_FIELD(temp_3, s16 *, 0xA0)) == 0x38) && (M2C_FIELD(temp_2, s32 *, 0xB4) != 3)) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, void *, s32), 0x24)(sp, (char *)arg0 + M2C_FIELD(temp_2_2, s16 *, 0x20), M2C_FIELD(arg0, s32 *, 0x17C));
    }
}

/* m2c --context */
extern "C" s32 * func_001F2578__00224198(void *, s32, s32, s32) __asm__("func_001F2578");
extern "C" void func_0022479C__00224198(void *) __asm__("func_0022479C");
extern "C" s32 D_005E1CB8__00224198 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063D818__00224198 __asm__("D_0063D818");

extern "C" s32 *func_00224198(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_001F2578__00224198(arg0, arg1, arg2, arg3);
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_0063D818__00224198;
    if (D_005E1CB8__00224198 == 0) {
        func_0022479C__00224198(arg0);
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001F27C0(void *, s32);
extern "C" M2C_UNK func_002247FC();
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_0063D818;

extern "C" void func_002241E0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063D818;
    if (D_005E1CB8 == 0) {
        func_002247FC();
    }
    func_001F27C0(arg0, arg1);
}

extern "C" M2C_UNK func_001F2D60();
extern "C" M2C_UNK func_003F2A30(s32);

extern "C" void func_00224238(void *arg0) {
    func_001F2D60();
    func_003F2A30(M2C_FIELD(arg0, s32 *, 0x128));
}

INCLUDE_RODATA("asm/nonmatchings/cod/00223A94", D_00639E08);
