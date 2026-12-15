#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 63/63 seeds, cover 0.99 */
/* hand repair: original frame (pos sp+0, target sp+0x10, ray sp+0x20, query sp+0x30..0x93, hit sp+0xA0); rodata constants */
extern "C" void func_001037B4__001D9BE4(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" f32 *func_00159BD0__001D9BE4(void *) __asm__("func_00159BD0");
extern "C" void func_003FC198__001D9BE4(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__001D9BE4(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" s32 func_0058E6C8__001D9BE4() __asm__("func_0058E6C8");
extern "C" f32 D_00681F50__001D9BE4[3] __asm__("D_00681F50");
extern "C" f32 D_00681F60__001D9BE4[3] __asm__("D_00681F60");
extern "C" f32 D_006320FC__001D9BE4 __asm__("D_006320FC");
extern "C" f32 D_00632100__001D9BE4 __asm__("D_00632100");
extern "C" f32 D_00632104__001D9BE4 __asm__("D_00632104");
extern "C" f32 D_00632108__001D9BE4 __asm__("D_00632108");
extern "C" f32 D_0063210C__001D9BE4 __asm__("D_0063210C");
typedef u8 *(*fn_001D9BE4)(void *, s32, s32, s32);
#define F_001D9BE4(o) (*(f32 *)(f + (o)))
#define W_001D9BE4(o) (*(s32 *)(f + (o)))
#define B_001D9BE4(o) (*(u8 *)(f + (o)))

extern "C" void func_001D9BE4(u8 *p) {
    u8 f[0xB0] __attribute__((aligned(16)));
    f32 sc = D_006320FC__001D9BE4, one = D_00632100__001D9BE4;
    f32 *s = func_00159BD0__001D9BE4(p);
    F_001D9BE4(0) = s[0]; F_001D9BE4(4) = s[1]; F_001D9BE4(8) = s[2];
    f32 thirty = D_00632104__001D9BE4;
    f32 dx = ((f32)func_0058E6C8__001D9BE4() * sc - one) * thirty;
    f32 r = (f32)func_0058E6C8__001D9BE4();
    f32 x0 = F_001D9BE4(0), y0 = F_001D9BE4(4), z0 = F_001D9BE4(8);
    f32 x1 = x0 + dx;
    W_001D9BE4(0x24) = 0;
    F_001D9BE4(0x30) = x0;
    f32 z1 = z0 + (r * sc - one) * thirty;
    F_001D9BE4(0x38) = z0;
    F_001D9BE4(0x20) = x1 - x0;
    F_001D9BE4(0x3C) = x1; F_001D9BE4(0x40) = y0;
    F_001D9BE4(0x10) = x1; F_001D9BE4(0x44) = z1;
    F_001D9BE4(0x14) = y0; F_001D9BE4(0x18) = z1;
    F_001D9BE4(0x34) = y0; F_001D9BE4(0x28) = z1 - z0;
    B_001D9BE4(0x92) = 0; B_001D9BE4(0x93) = 0; B_001D9BE4(0x90) = 0; B_001D9BE4(0x91) = 0;
    W_001D9BE4(0x88) = 0; W_001D9BE4(0x8C) = 0; W_001D9BE4(0x7C) = 0;
    F_001D9BE4(0x54) = D_00681F50__001D9BE4[0]; F_001D9BE4(0x58) = D_00681F50__001D9BE4[1]; F_001D9BE4(0x5C) = D_00681F50__001D9BE4[2];
    F_001D9BE4(0x48) = D_00681F60__001D9BE4[0]; F_001D9BE4(0x4C) = D_00681F60__001D9BE4[1];
    F_001D9BE4(0x60) = D_00681F60__001D9BE4[0]; F_001D9BE4(0x64) = D_00681F60__001D9BE4[1]; F_001D9BE4(0x68) = D_00681F60__001D9BE4[2];
    F_001D9BE4(0x6C) = D_00681F50__001D9BE4[0]; F_001D9BE4(0x70) = D_00681F50__001D9BE4[1]; F_001D9BE4(0x74) = D_00681F50__001D9BE4[2];
    F_001D9BE4(0x50) = D_00681F60__001D9BE4[2];
    W_001D9BE4(0x80) = 0; W_001D9BE4(0x78) = 0;
    if (func_003FC2C8__001D9BE4(f + 0x30, 0x4003, 0, 0) != 0) {
        f32 a = F_001D9BE4(0x20), b = F_001D9BE4(0x24), c = F_001D9BE4(0x28);
        f32 l = a * a + b * b + c * c;
        if (D_00632108__001D9BE4 < l) {
            f32 k = one / __builtin_sqrtf(l);
            F_001D9BE4(0x28) = c * k; F_001D9BE4(0x20) = a * k; F_001D9BE4(0x24) = b * k;
        }
        f32 hx = F_001D9BE4(0x48) - F_001D9BE4(0x20);
        f32 hy = F_001D9BE4(0x4C) - F_001D9BE4(0x24);
        f32 hz = F_001D9BE4(0x50) - F_001D9BE4(0x28);
        F_001D9BE4(0x10) = hx; F_001D9BE4(0xA0) = hx;
        F_001D9BE4(0x14) = hy; F_001D9BE4(0xA4) = hy;
        F_001D9BE4(0x18) = hz; F_001D9BE4(0xA8) = hz;
    }
    u8 *vt = *(u8 **)(p + 0x10);
    u8 *o = ((fn_001D9BE4)*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), 0x4003, 0, 0);
    func_001037B4__001D9BE4(o, f + 0x10, 1, 1, 0, D_0063210C__001D9BE4);
    func_003FC198__001D9BE4(f + 0x30);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D9BE4", func_001D9BE4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00103540__001D9E48(void *, void *) __asm__("func_00103540");
extern "C" void func_001D9BE4__001D9E48(void *, f32) __asm__("func_001D9BE4");
extern "C" M2C_UNK func_001D6E20__001D9E48(void *, f32) __asm__("func_001D6E20");
extern "C" s32 func_0058E6C8__001D9E48() __asm__("func_0058E6C8");

extern "C" void func_001D9E48(void *arg0, f32 fparg0) {
    f32 temp_f0;
    void *temp_3;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0xBC) - fparg0;
    M2C_FIELD(arg0, f32 *, 0xBC) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0xBC) = 0.0f;
    }
    if ((M2C_FIELD(arg0, f32 *, 0xBC) <= 0.0f) || (temp_3 = M2C_FIELD(arg0, void **, 0x10), (func_00103540__001D9E48(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), NULL) != 0))) {
        func_001D9BE4__001D9E48(arg0, fparg0);
        M2C_FIELD(arg0, f32 *, 0xBC) = (f32) ((((f32) func_0058E6C8__001D9E48() * 9.313226e-10f) - 1.0f) + 2.0f);
    }
    func_001D6E20__001D9E48(arg0, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D9BE4", func_001D9E48);
#endif

extern "C" void func_001D9F24(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x4C) = 2.1f;
}

/* ghidra */
typedef s32 code(...);
extern "C" void func_00104D80__001D9F38(void *, s32) __asm__("func_00104D80");
extern "C" void func_001D78F0__001D9F38(int, s32) __asm__("func_001D78F0");

extern "C" void func_001D9F38(int param_1, s32 arg1) {
  int iVar1;
  int *piVar2;
  s32 uVar3;
  
  func_001D78F0__001D9F38(param_1, arg1);
  iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  *(u32 *)(iVar1 + 0x18) = *(u32 *)(iVar1 + 0x18) | 0x40000;
  piVar2 = (int *)(**(code **)(*(int *)(param_1 + 0x10) + 100))
                            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  (**(code **)(*piVar2 + 0x94))((int)piVar2 + (int)*(short *)(*piVar2 + 0x90));
  uVar3 = (**(code **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  func_00104D80__001D9F38(uVar3,1);
  *(u32 *)(param_1 + 0xbc) = 0;
  return;
}

/* m2c --context */
extern "C" void func_00104D80__001D9FCC(void *, s32) __asm__("func_00104D80");
extern "C" void func_001D7B8C__001D9FCC(void *, s32) __asm__("func_001D7B8C");
extern "C" void func_001D9FCC(void *arg0, s32 arg1) {
    M2C_UNK (*temp_5)(void *);
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) & 0xFFFBFFFF);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    temp_3_3 = *temp_2_2;
    temp_5 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x8C);
    temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x88));
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__001D9FCC(M2C_FIELD(temp_3_4, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60)), 1);
    func_001D7B8C__001D9FCC(arg0, arg1);
}

extern "C" void func_001DA074(void) {
}

extern "C" M2C_UNK func_001D7C90();

extern "C" void func_001DA07C(void) {
    func_001D7C90();
}

extern "C" M2C_UNK func_001D8098();

extern "C" void func_001DA098(void) {
    func_001D8098();
}

extern "C" M2C_UNK func_001D8494();

extern "C" void func_001DA0B4(void) {
    func_001D8494();
}

extern "C" M2C_UNK func_001D84B0();

extern "C" void func_001DA0D0(void) {
    func_001D84B0();
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2 on to func_001D54E8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001D54E8__001DA0EC(void *, s32, s32) __asm__("func_001D54E8");
extern "C" s32 D_005E1CB8__001DA0EC __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00636838__001DA0EC __asm__("D_00636838");

extern "C" void *func_001DA0EC(void *arg0, s32 arg1, s32 arg2) {
    func_001D54E8__001DA0EC(arg0, arg1, arg2);
    M2C_FIELD(arg0, s8 *, 0xB8) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636838__001DA0EC;
    if (D_005E1CB8__001DA0EC == 0) {
        M2C_FIELD(arg0, s8 *, 0xB8) = 0;
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D9BE4", func_001DA0EC);
#endif

extern "C" M2C_UNK func_001D564C__001DA134(void *, s32) __asm__("func_001D564C");
extern "C" M2C_UNK D_00636838__001DA134 __asm__("D_00636838");

extern "C" void func_001DA134(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636838__001DA134;
    func_001D564C__001DA134(arg0, arg1);
}

extern "C" M2C_UNK func_001D6E20();

extern "C" void func_001DA15C(void) {
    func_001D6E20();
}
