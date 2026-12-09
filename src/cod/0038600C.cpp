#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99 */
extern "C" f32 D_00656014__0038600C __asm__("D_00656014");
extern "C" u8 D_00651D58__0038600C __asm__("D_00651D58");
extern "C" u8 D_00652060__0038600C __asm__("D_00652060");
extern "C" u8 D_00653A10__0038600C __asm__("D_00653A10");
extern "C" u8 D_00652048__0038600C __asm__("D_00652048");
extern "C" void func_00457AB0__0038600C(void *, void *, s32, s32, s32, s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457CF8__0038600C(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457D84__0038600C(void *, s32, void *, s32, s32, s32, s32, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__0038600C(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00457FF4__0038600C(void *, void *) __asm__("func_00457FF4");
extern "C" void func_0045801C__0038600C(void *, void *) __asm__("func_0045801C");
extern "C" void func_004583F4__0038600C(void *, void *, void *) __asm__("func_004583F4");

extern "C" void *func_0038600C(void *ret, f32 t, s32 parg1, s32 parg2, s32 parg3, s32 parg4, s32 parg5, s32 parg6, s32 parg7) {
  u8 f[0x40] __attribute__((aligned(16)));
  s32 sec = (s32)t;
  s32 frac = (s32)((t - (f32)sec) * D_00656014__0038600C);
  s32 m = sec / 60;
  s32 s = sec % 60;
  if (m >= 100) m = 99;
  func_00457AB0__0038600C(f, &D_00651D58__0038600C, -1, 0x63, parg4, parg5, parg6, parg7);
  if (m < 10) func_0045801C__0038600C(f, &D_00652060__0038600C);
  func_00457D84__0038600C(f + 0x20, m, (void *)-1, 0x63, parg4, parg5, parg6, parg7);
  func_004583F4__0038600C(f + 0x10, f + 0x20, &D_00653A10__0038600C);
  func_00457FF4__0038600C(f, f + 0x10);
  func_00457DD0__0038600C(f + 0x10, 2);
  func_00457DD0__0038600C(f + 0x20, 2);
  if (s < 10) func_0045801C__0038600C(f, &D_00652060__0038600C);
  func_00457D84__0038600C(f + 0x30, s, &D_00653A10__0038600C, 0x63, parg4, parg5, parg6, parg7);
  func_004583F4__0038600C(f + 0x10, f + 0x30, &D_00652048__0038600C);
  func_00457FF4__0038600C(f, f + 0x10);
  func_00457DD0__0038600C(f + 0x10, 2);
  func_00457DD0__0038600C(f + 0x30, 2);
  if (frac < 10) func_0045801C__0038600C(f, &D_00652060__0038600C);
  func_00457D84__0038600C(f + 0x10, frac, &D_00652048__0038600C, 0x63, parg4, parg5, parg6, parg7);
  func_00457FF4__0038600C(f, f + 0x10);
  func_00457DD0__0038600C(f + 0x10, 2);
  func_00457CF8__0038600C(ret, f);
  func_00457DD0__0038600C(f, 2);
  return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_0038600C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_003861E0(void *arg0) {
    M2C_UNK32 sp0;
    s32 sp4;
    M2C_UNK32 sp8;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    sp0 = 0;
    temp_3 = arg0 + 4;
    sp8 = 0;
    sp4 = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 4) = sp0;
    M2C_FIELD(temp_3, M2C_UNK32 *, 4) = sp0;
    M2C_FIELD(temp_3, M2C_UNK32 *, 8) = sp8;
    M2C_FIELD(arg0, s8 *, 0x24) = 1;
    M2C_FIELD(arg0, s32 *, 0x18) = 4;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0xB;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_003861E0);
#endif

extern "C" void func_0038625C__ext(s32 *, void *) __asm__("func_0038625C");
struct V3z { f32 x, y, z; };
extern "C" void func_00386230(s32 *arg0, s32 arg1) { V3z v; *arg0 = arg1; v.x = 0; v.y = 0; v.z = 0; func_0038625C__ext(arg0, &v); }

extern "C" void func_0038625C(void *arg0, void *arg1, s32 arg2, s32 arg3)
{
  void *temp_2;
  __typeof__((s8 *) arg1) xtmp_2 = (s8 *) arg1;
  *((f32 *) (((s8 *) arg0) + 4)) = (f32) (*((f32 *) (xtmp_2 + 0)));
  temp_2 = 4 + arg0;
  *((f32 *) (4 + ((s8 *) temp_2))) = (f32) (*((f32 *) (4 + ((s8 *) arg1))));
  __typeof__((s8 *) arg1) xtmp_0 = (s8 *) arg1;
  *((f32 *) (((s8 *) temp_2) + 8)) = (f32) (*((f32 *) (xtmp_0 + 8)));
  *((u32 *) (0x18 + ((s8 *) arg0))) = arg2;
  *((s32 *) (((s8 *) arg0) + 0x1C)) = arg3;
}

/* ghidra */
typedef void code(...);

extern "C" void func_00386284(int param_1,int param_2) {
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (2 < param_2) {
    param_2 = 2;
  }
  *(int *)(param_1 + 0x20) = param_2;
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__003862A4(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FD8C__003862A4(void *) __asm__("func_0040FD8C");
extern "C" M2C_UNK func_0051C0A4__003862A4(void *, f32 *) __asm__("func_0051C0A4");

extern "C" void func_003862A4(void *arg0) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        temp_2 = func_0040FD8C__003862A4(arg0);
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__003862A4(temp_2);
        }
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
        temp_3 = arg0 + 4;
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x30);
        temp_2_3 = temp_2_2 + 0x30;
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    }
    spv10.x = M2C_FIELD(arg0, f32 *, 4);
    spv10.y = M2C_FIELD(arg0, f32 *, 8);
    spv10.z = M2C_FIELD(arg0, f32 *, 0xC);
    M2C_FIELD(&spv10.x, f32 *, 0xC) = 1.0f;
    func_0051C0A4__003862A4(sp, &spv10.x);
    M2C_FIELD(arg0, f32 *, 0x10) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(arg0, f32 *, 0x14) = (*(f32 *)((u8 *)sp + 0x4));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_003862A4);
#endif

extern "C" void func_00388E88__0038636C(void *, void *, s32, s32, s32) __asm__("func_00388E88");
extern "C" void *D_005E20C0__0038636C __asm__("D_005E20C0");

struct V2_38 { f32 x, y; };
extern "C" void func_0038636C(void *arg0, s32 arg1) {
    V2_38 t;
    t.x = M2C_FIELD(arg0, f32 *, 0x10);
    t.y = M2C_FIELD(arg0, f32 *, 0x14);
    func_00388E88__0038636C(*M2C_FIELD(D_005E20C0__0038636C, void ***, 0x50), &t, M2C_FIELD(arg0, s32 *, 0x1C), arg1, M2C_FIELD(arg0, s32 *, 0x20));
}

INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_003863B4);

extern "C" M2C_UNK func_0038893C__00386A30(s32, M2C_UNK) __asm__("func_0038893C");
extern "C" M2C_UNK func_0039734C__00386A30(void *, M2C_UNK) __asm__("func_0039734C");
extern "C" M2C_UNK func_003C7EF0__00386A30(s32 *, s32) __asm__("func_003C7EF0");

extern "C" void func_00386A30(s32 *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_5;
    s32 var_18;
    void **temp_19;
    void **var_16;
    void **var_2;
    void *temp_2;
    void *temp_3;
    void *temp_6;

    var_18 = 0x1C;
    temp_19 = (void **) (arg0 + 5001);
    var_16 = temp_19;
    do {
        temp_6 = *var_16;
        if (temp_6 != NULL) {
            temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
            M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0xC)((char *)temp_6 + M2C_FIELD(temp_2, s16 *, 8), 3);
        }
        var_18 -= 1;
        var_16 += 1;
    } while (var_18 >= 0);
    temp_4 = *arg0;
    if (temp_4 != 0) {
        func_0038893C__00386A30(temp_4, 3);
    }
    func_0039734C__00386A30(arg0 + 5107, 2);
    func_0039734C__00386A30(arg0 + 5096, 2);
    func_0039734C__00386A30(arg0 + 5085, 2);
    func_0039734C__00386A30(arg0 + 5074, 2);
    func_0039734C__00386A30(arg0 + 5063, 2);
    func_0039734C__00386A30(arg0 + 5052, 2);
    temp_3 = arg0 + 1;
    temp_5 = arg1 & 1;
    if (temp_3 != NULL) {
        var_2 = temp_19;
        if (temp_3 != var_2) {
            do {
                var_2 -= 10;
            } while (temp_3 != var_2);
        }
    }
    if (temp_5 != 0) {
        func_003C7EF0__00386A30(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_0038899C(s32);

extern "C" void func_00386B50(s32 *arg0) {
    func_0038899C(*arg0);
}
