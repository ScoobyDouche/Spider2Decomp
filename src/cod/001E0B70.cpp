#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E0B70);

INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E0D48);

INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E0FAC);

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 0.93 */
extern "C" u8 *D_005E0570__001E1294[2] __asm__("D_005E0570");
extern "C" f32 D_0063235C__001E1294 __asm__("D_0063235C");
extern "C" void func_001037B4__001E1294(void *, void *, s32, s32, s32, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void func_00104D80__001E1294(void *, s32) __asm__("func_00104D80");
extern "C" void func_001095A0__001E1294(void *, void *, s32, s32, s32, s32, s32, s32) __asm__("func_001095A0");
extern "C" void func_001C8910__001E1294(void *, s32, s32, s32) __asm__("func_001C8910");
extern "C" s32 func_001E0FAC__001E1294(void *) __asm__("func_001E0FAC");
extern "C" void func_0030AD58__001E1294(void *) __asm__("func_0030AD58");
typedef void *(*fn_001E1294)(void *, void *, s32, s32);

extern "C" void func_001E1294(u8 *p, s32 parg1, s32 parg2, s32 parg3, s32 parg4, s32 parg5, s32 parg6, s32 parg7) {
  func_001C8910__001E1294(p, parg1, parg2, parg3);
  *(u8 *)(p + 0x5c) = 1;
  s32 c = *(s32 *)(p + 0x58) != 0;
  if (*(s8 *)(p + 0x5d) != 0) c = func_001E0FAC__001E1294(p);
  if (D_005E0570__001E1294[0] == 0) D_005E0570__001E1294[0] = p;
  else if (D_005E0570__001E1294[1] == 0) D_005E0570__001E1294[1] = p;
  u8 *vt;
  if (c != 0) {
    u8 *a = *(u8 **)(p + 0x58);
    if (a != 0 && *(s32 *)(a + 0xf8) == 0) {
      vt = *(u8 **)(p + 0x10);
      void *r = ((fn_001E1294)*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), D_005E0570__001E1294, parg2, parg3);
      u8 *m = *(u8 **)(p + 0x58);
      if (*(u32 *)(m + 8) & 0x10000000) func_0030AD58__001E1294(m);
      func_001037B4__001E1294(r, *(u8 **)(m + 0x30) + 0x30, 1, 1, 0, parg5, parg6, parg7, D_0063235C__001E1294);
      vt = *(u8 **)(p + 0x10);
      r = ((fn_001E1294)*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), D_005E0570__001E1294, parg2, parg3);
      m = *(u8 **)(p + 0x58);
      if (*(u32 *)(m + 8) & 0x10000000) func_0030AD58__001E1294(m);
      func_001095A0__001E1294(r, *(u8 **)(m + 0x30) + 0x30, 1, 1, 0, parg5, parg6, parg7);
      return;
    }
  }
  vt = *(u8 **)(p + 0x10);
  void *r = ((fn_001E1294)*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), D_005E0570__001E1294, parg2, parg3);
  func_00104D80__001E1294(r, 1);
  *(u8 *)(p + 0x5c) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E1294);
#endif

/* m2c --context */
extern "C" void func_00104D80__001E1404(void *, s32) __asm__("func_00104D80");
extern "C" void func_001096AC__001E1404(void *) __asm__("func_001096AC");
extern "C" void func_001C895C__001E1404(void *, s32) __asm__("func_001C895C");
extern "C" M2C_UNK D_005E0570__001E1404 __asm__("D_005E0570");

extern "C" void func_001E1404(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    func_001C895C__001E1404(arg0, arg1);
    if (M2C_FIELD(arg0, s8 *, 0x5D) != 0) {
        temp_2 = M2C_FIELD(arg0, void **, 0x58);
        if (temp_2 != NULL) {
            if (M2C_FIELD(temp_2, s32 *, 0xF8) != 0) {
                M2C_FIELD(arg0, void **, 0x58) = NULL;
            }
        }
    }
    s32 *g = (s32 *)&D_005E0570__001E1404;
    if (g[0] == (s32)arg0) {
        g[0] = g[1];
        g[1] = 0;
    } else if (g[1] == (s32)arg0) {
        g[1] = 0;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__001E1404(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), 1);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    func_001096AC__001E1404(M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60)));
}

extern "C" void func_001E14B4(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 85/85 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001395AC__001E14BC(void *, s32) __asm__("func_001395AC");
extern "C" void func_001C8BA0__001E14BC(s32) __asm__("func_001C8BA0");
extern "C" void func_003C7EF0__001E14BC(s32) __asm__("func_003C7EF0");
extern "C" s32 D_005E0568__001E14BC __asm__("D_005E0568");
extern "C" void *D_005E056C__001E14BC __asm__("D_005E056C");

extern "C" void func_001E14BC(s32 arg0) {
    s32 temp_2;
    s32 temp_4;
    u32 temp_5;
    void *temp_16;

    temp_2 = D_005E0568__001E14BC - 1;
    D_005E0568__001E14BC = temp_2;
    if (temp_2 <= 0) {
        temp_16 = D_005E056C__001E14BC;
        if (temp_16 != NULL) {
            temp_4 = M2C_FIELD(temp_16, s32 *, 0);
            if (temp_4 != 0) {
                temp_5 = ((s32) (M2C_FIELD(temp_16, s32 *, 0xC) - temp_4) >> 2) * 4;
                if (temp_5 >= 0x81U) {
                    func_003C7EF0__001E14BC(temp_4);
                } else {
                    func_001395AC__001E14BC((void *) temp_4, (s32) temp_5);
                }
            }
            func_003C7EF0__001E14BC((s32) temp_16);
            D_005E056C__001E14BC = NULL;
        }
    }
    func_001C8BA0__001E14BC(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E14BC);
#endif

extern "C" M2C_UNK func_001C8BCC();
extern "C" s32 D_005E0568;

extern "C" void func_001E1564(void) {
    func_001C8BCC();
    D_005E0568 += 1;
}

extern "C" M2C_UNK func_001D54E8__001E1590(void *, s32, s32) __asm__("func_001D54E8");
extern "C" M2C_UNK D_00635458__001E1590 __asm__("D_00635458");

extern "C" void *func_001E1590(void *arg0, s32 arg1, s32 arg2) {
    func_001D54E8__001E1590(arg0, arg1, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635458__001E1590;
    return arg0;
}

extern "C" M2C_UNK func_001D564C__001E15C4(void *, s32) __asm__("func_001D564C");
extern "C" M2C_UNK D_00635458__001E15C4 __asm__("D_00635458");

extern "C" void func_001E15C4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635458__001E15C4;
    func_001D564C__001E15C4(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E15EC);
