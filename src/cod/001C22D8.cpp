#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001C22D8", func_001C22D8);

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 0.87 */
/* hand repair: virtual calls get the live a1 (caller's, p's vtable, or the last call's function pointer) + caller a2/a3 */
extern "C" f32 D_00631690__001C2498 __asm__("D_00631690");
extern "C" void func_001C0DE8__001C2498(void *) __asm__("func_001C0DE8");
extern "C" void func_002FCA18__001C2498(void *, s32) __asm__("func_002FCA18");
extern "C" s32 func_00302E54__001C2498(void *) __asm__("func_00302E54");
extern "C" void func_00314594__001C2498(void *, f32) __asm__("func_00314594");
typedef u8 *(*fn_001C2498)(void *, s32, s32, s32);

static inline u8 *vc_001C2498(u8 *o, s32 vto, s32 slot, s32 a1, s32 a2, s32 a3) {
    u8 *vt = *(u8 **)(o + vto);
    return ((fn_001C2498)*(void **)(vt + slot + 4))(o + *(s16 *)(vt + slot), a1, a2, a3);
}
/* a call through $5: the function pointer stays in a1 afterwards */
static inline u8 *vc5_001C2498(u8 *o, s32 slot, s32 a2, s32 a3, s32 *r5) {
    u8 *vt = *(u8 **)o;
    s32 fp = *(s32 *)(vt + slot + 4);
    *r5 = fp;
    return ((fn_001C2498)fp)(o + *(s16 *)(vt + slot), fp, a2, a3);
}

extern "C" void func_001C2498(u8 *p, s32 r5, s32 r6, s32 r7) {
    if (*(u32 *)(vc_001C2498(p, 0x10, 0x68, r5, r6, r7) + 8) & 0x200) {
        u8 *o = vc_001C2498(p, 0x10, 0x60, r5, r6, r7);
        if (*(s8 *)(p + 0x79) != 0) *(u32 *)(o + 0x18) |= 0x2000000;
        else *(u32 *)(o + 0x18) &= 0xFDFFFFFF;
        o = vc_001C2498(p, 0x10, 0x60, r5, r6, r7);
        if (*(s8 *)(p + 0x7A) != 0) *(u32 *)(o + 0x18) |= 0x200;
        else *(u32 *)(o + 0x18) &= ~0x200u;
    }
    func_001C0DE8__001C2498(p);
    if (*(s32 *)(vc_001C2498(p, 0x10, 0x60, r5, r6, r7) + 0x44) != 0) {
        if (*(s32 *)(*(u8 **)(vc_001C2498(p, 0x10, 0x60, r5, r6, r7) + 0x44) + 0xC) == 3) {
            *(u8 *)(*(u8 **)(vc_001C2498(p, 0x10, 0x60, r5, r6, r7) + 0x44) + 0x1EE5) = 0;
            r5 = *(s32 *)(p + 0x10);
            *(u8 *)(*(u8 **)(vc_001C2498(p, 0x10, 0x60, r5, r6, r7) + 0x44) + 0x1EE7) = 0;
        }
    }
    u8 *q = vc_001C2498(p, 0x10, 0x68, r5, r6, r7);
    if (vc5_001C2498(q, 0x228, r6, r7, &r5) == 0) return;
    func_00314594__001C2498(vc_001C2498(p, 0x10, 0x68, r5, r6, r7), D_00631690__001C2498);
    q = vc_001C2498(p, 0x10, 0x68, r5, r6, r7);
    u8 *a = vc5_001C2498(q, 0x230, r6, r7, &r5);
    q = vc_001C2498(p, 0x10, 0x68, r5, r6, r7);
    u8 *b = vc5_001C2498(q, 0x230, r6, r7, &r5);
    func_002FCA18__001C2498(a, func_00302E54__001C2498(b));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C22D8", func_001C2498);
#endif

/* m2c --context */
extern "C" void func_001C0E4C__001C26A8(void *) __asm__("func_001C0E4C");
struct func_001C26A8_V1B { char pad[16]; };
struct func_001C26A8_V1 : func_001C26A8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001C26A8_V2B { char pad[16]; };
struct func_001C26A8_V2 : func_001C26A8_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001C26A8_V3B { char pad[16]; };
struct func_001C26A8_V3 : func_001C26A8_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001C26A8_V4B { char pad[16]; };
struct func_001C26A8_V4 : func_001C26A8_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001C26A8_V5B { char pad[16]; };
struct func_001C26A8_V5 : func_001C26A8_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001C26A8_V6B { char pad[16]; };
struct func_001C26A8_V6 : func_001C26A8_V6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001C26A8_V7B { char pad[16]; };
struct func_001C26A8_V7 : func_001C26A8_V7B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001C26A8_V8B { char pad[16]; };
struct func_001C26A8_V8 : func_001C26A8_V8B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
extern "C" void func_001C26A8(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_5;

    func_001C0E4C__001C26A8(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(((func_001C26A8_V1 *)arg0)->f(), s32 *, 0x44) != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(M2C_FIELD(((func_001C26A8_V2 *)arg0)->f(), void **, 0x44), s32 *, 0xC) == 3) {
            M2C_FIELD(M2C_FIELD(((func_001C26A8_V3 *)arg0)->f(), void **, 0x44), s8 *, 0x1EE5) = 1;
            temp_5 = M2C_FIELD(arg0, void **, 0x10);
            M2C_FIELD(M2C_FIELD(((func_001C26A8_V4 *)arg0)->f(), void **, 0x44), s8 *, 0x1EE7) = 1;
        }
    }
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68)), s32 *, 8) & 0x200) {
        temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(((func_001C26A8_V5 *)arg0)->f(), s32 *, 0x18) & 0x02000000) {
            M2C_FIELD(arg0, s8 *, 0x79) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0x79) = 0;
        }
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = ((func_001C26A8_V6 *)arg0)->f();
        M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) & 0xFDFFFFFF);
        temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(((func_001C26A8_V7 *)arg0)->f(), s32 *, 0x18) & 0x200) {
            M2C_FIELD(arg0, s8 *, 0x7A) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0x7A) = 0;
        }
        temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = ((func_001C26A8_V8 *)arg0)->f();
        M2C_FIELD(temp_2_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x18) & ~0x200);
    }
    M2C_FIELD(arg0, s8 *, 0x78) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001C22D8", func_001C2828);

INCLUDE_RODATA("asm/nonmatchings/cod/001C22D8", D_00631698);

INCLUDE_ASM("asm/nonmatchings/cod/001C22D8", func_001C2C44);

INCLUDE_ASM("asm/nonmatchings/cod/001C22D8", func_001C36E8);

/* ghidra */
typedef void code(...);
extern "C" u8 D_00634338;
extern "C" void * func_001C09C8__001C3DA0() __asm__("func_001C09C8");

extern "C" s32 func_001C3DA0(s32 param_1) {
  int iVar1;
  
  func_001C09C8__001C3DA0();
  iVar1 = (int)param_1;
  *(u8 *)(iVar1 + 0x2d) = 0;
  *(u8 *)(iVar1 + 0x2e) = 0;
  *(u8 *)(iVar1 + 0x2c) = 0;
  *(u8 **)(iVar1 + 0x10) = &D_00634338;
  return param_1;
}
