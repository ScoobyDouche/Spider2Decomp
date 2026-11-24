#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00323B54);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00323E28);

extern "C" M2C_UNK func_00315DE4__00323FCC(void *) __asm__("func_00315DE4");

extern "C" void func_00323FCC(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x11C) = (s32) (M2C_FIELD(arg0, s32 *, 0x11C) | 1);
        func_00315DE4__00323FCC(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00323FF8);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_0032413C);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_003241F4);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00324260);

extern "C" M2C_UNK func_003105E8();
extern "C" M2C_UNK func_00324260(s32, s32);

extern "C" void func_003242CC(s32 arg0, s32 arg1) {
    func_003105E8();
    func_00324260(arg0, arg1);
}

extern "C" M2C_UNK func_00310938();

extern "C" void func_00324308(void) {
    func_00310938();
}

extern "C" M2C_UNK func_00310A04();

extern "C" void func_00324324(void) {
    func_00310A04();
}

extern "C" void func_00324340(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x10000000);
}

extern "C" M2C_UNK func_003109B4();

extern "C" void func_00324354(void) {
    func_003109B4();
}

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00324370);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_003244C0);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00324558);

struct AIB_003245F0 {
    s32 *p;
    AIB_003245F0(s32 *x) : p(x) {}
    bool operator!=(const AIB_003245F0 &x) const { return p != x.p; }
};
struct AI_003245F0 : AIB_003245F0 {
    AI_003245F0(s32 *x) : AIB_003245F0(x) {}
    AI_003245F0(const AI_003245F0 &x) : AIB_003245F0(x.p) {}
    s32 &operator*() const { return *p; }
    AI_003245F0 &operator++() { p++; return *this; }
};
struct AR_003245F0 {
    s32 *data; u16 n;
    AI_003245F0 begin() { return data; }
    AI_003245F0 end() { return data ? data + n : 0; }
};
extern "C" s32 func_00324674__003245F0(void *, s32, s32) __asm__("func_00324674");
extern "C" s32 func_003245F0(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) { AR_003245F0 *a = (AR_003245F0 *)((char *)arg0 + 0xD0); AI_003245F0 it = a->begin(); AI_003245F0 e = a->end(); for (; it != e; ++it) if (*it == arg1) return 1; } if (arg2 != 0) return func_00324674__003245F0(arg0, arg1, 0); return 0;
}

struct AIB_00324674 {
    s32 *p;
    AIB_00324674(s32 *x) : p(x) {}
    bool operator!=(const AIB_00324674 &x) const { return p != x.p; }
};
struct AI_00324674 : AIB_00324674 {
    AI_00324674(s32 *x) : AIB_00324674(x) {}
    AI_00324674(const AI_00324674 &x) : AIB_00324674(x.p) {}
    s32 &operator*() const { return *p; }
    AI_00324674 &operator++() { p++; return *this; }
};
struct AR_00324674 {
    s32 *data; u16 n;
    AI_00324674 begin() { return data; }
    AI_00324674 end() { return data ? data + n : 0; }
};
extern "C" s32 func_003245F0__00324674(void *, s32, s32) __asm__("func_003245F0");
extern "C" s32 func_00324674(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) { AR_00324674 *a = (AR_00324674 *)((char *)arg0 + 0xD8); AI_00324674 it = a->begin(); AI_00324674 e = a->end(); for (; it != e; ++it) if (*it == arg1) return 1; } if (arg2 != 0) return func_003245F0__00324674(arg0, arg1, 0); return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_003246F8);

struct AIB_00324790 {
    s32 *p;
    AIB_00324790(s32 *x) : p(x) {}
    bool operator!=(const AIB_00324790 &x) const { return p != x.p; }
};
struct AI_00324790 : AIB_00324790 {
    AI_00324790(s32 *x) : AIB_00324790(x) {}
    AI_00324790(const AI_00324790 &x) : AIB_00324790(x.p) {}
    s32 &operator*() const { return *p; }
    AI_00324790 &operator++() { p++; return *this; }
};
struct AR_00324790 {
    s32 *data; u16 n;
    AI_00324790 begin() { return data; }
    AI_00324790 end() { return data ? data + n : 0; }
};
extern "C" void func_0030C500__00324790(s32) __asm__("func_0030C500");
extern "C" void func_00324790(void *arg0) {
    AR_00324790 *a = (AR_00324790 *)((char *)arg0 + 0xD0); AI_00324790 it = a->begin(); AI_00324790 e = a->end(); for (; it != e; ++it) func_0030C500__00324790(*it);
}

/* m2c --context */
extern "C" void func_0031087C__003247F8(void *, s32, s32, s32) __asm__("func_0031087C");
extern "C" void func_003247F8(void *arg0, s32 arg1, s32 arg2) {
    func_0031087C__003247F8(arg0, arg1, arg2, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00324814);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_003248F0);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_003249BC);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00324A88);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00324BF8);

extern "C" int func_00324D68(void) {
    return 0;
}

struct Unk00324D70_0;
struct Unk00324D70_0 {
    char pad0[0x108];
    int f108;
};

extern "C" int func_00324D70(Unk00324D70_0* a4) {
    return a4->f108;
}

extern "C" M2C_UNK func_005084D8(s32);
extern "C" s32 D_005E1C0C;
extern "C" s32 D_005E1C14;

extern "C" void func_00324D78(void) {
    if (D_005E1C14 != 0) {
        if (D_005E1C0C != 0) {
            func_005084D8(D_005E1C0C);
        }
    }
}

/* m2c --context */
extern "C" void func_00324D78__00324DB0(void) __asm__("func_00324D78");
extern "C" void * func_0050869C__00324DB0(s32, s32, s32, s32) __asm__("func_0050869C");
extern "C" void *D_005E1C0C__00324DB0 __asm__("D_005E1C0C");
extern "C" s32 D_005E1C14__00324DB0 __asm__("D_005E1C14");

extern "C" void func_00324DB0() {
    if (D_005E1C14__00324DB0 != 0) {
        if (D_005E1C0C__00324DB0 != NULL) {
            func_00324D78__00324DB0();
        }
        D_005E1C0C__00324DB0 = func_0050869C__00324DB0(0x1101, 0x80, 0x80, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00324E08);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00325530);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_0032576C);

extern "C" void func_00325938(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_0064933C);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00325940);

extern "C" void func_0032624C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00326254);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00326390);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_003264CC);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_0032658C);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00326688);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00326708);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_003267D8);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_003268A8);

extern "C" M2C_UNK func_00310E90();

extern "C" void func_00326A68(void) {
    func_00310E90();
}

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00326A84);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00326B44);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00326E48);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00327638);

extern "C" M2C_UNK func_00318840();

extern "C" void func_003277D8(void) {
    func_00318840();
}

extern "C" M2C_UNK func_003189EC();

extern "C" void func_003277F4(void) {
    func_003189EC();
}

extern "C" M2C_UNK func_00318B98();

extern "C" void func_00327810(void) {
    func_00318B98();
}

extern "C" M2C_UNK func_00318D44();

extern "C" void func_0032782C(void) {
    func_00318D44();
}

extern "C" M2C_UNK func_00318EF0();

extern "C" void func_00327848(void) {
    func_00318EF0();
}

extern "C" M2C_UNK func_0031909C();

extern "C" void func_00327864(void) {
    func_0031909C();
}

extern "C" int func_00327880(void) {
    return 0;
}

extern "C" int func_00327888(void) {
    return 0;
}

extern "C" M2C_UNK func_0030D9E4();

extern "C" void func_00327890(void) {
    func_0030D9E4();
}

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_003278AC);

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00327A20);

struct B4_003286AC { char c[4]; };
extern "C" B4_003286AC D_005E1FD8__003286AC[] __asm__("D_005E1FD8");
extern "C" void func_003286AC(B4_003286AC *arg0, s32 arg1) {
    *arg0 = D_005E1FD8__003286AC[arg1];
}

struct B4_003286D0 { char c[4]; };
extern "C" B4_003286D0 D_005E1F60__003286D0[] __asm__("D_005E1F60");
extern "C" void func_003286D0(B4_003286D0 *arg0, s32 arg1) {
    *arg0 = D_005E1F60__003286D0[arg1];
}

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_003286F4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct S_003288F8 { s32 a; u32 b; s32 c; u16 d; u16 e; };
static inline u32 hash_003288F8(u32 b, s32 c, u32 d, u32 e) {
    u32 h = ~(b & 0x0FFFFFFF) + 0x7BADBA5E;
    h += c;
    h += d;
    h += e;
    return (h & 0x0FFFFFFF) | 0x70000000;
}
extern "C" u32 func_003288F8(S_003288F8 *p) {
    return hash_003288F8(p->b, p->c, p->d, p->e);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_003288F8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00328940);

extern "C" void func_00328A90(s32 arg0) {
    void *temp_4;

    temp_4 = arg0 - 0x10;
    M2C_FIELD(temp_4, s32 *, 4) = (s32) (M2C_FIELD(temp_4, s32 *, 4) & 0x7FFFFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00328AAC);

extern "C" void func_00328B3C(void) {
}

/* ghidra */
typedef void code(...);
extern "C" u32 D_0068060C;
__asm__(".set D_0068060C, D_00680600 + 0xc");
extern "C" void func_00328BBC__00328B44() __asm__("func_00328BBC");
extern "C" s32 func_0033EED8__00328B44(s32) __asm__("func_0033EED8");
extern "C" s32 func_003C7EC8__00328B44(s32) __asm__("func_003C7EC8");

extern "C" u8 D_005E1CD8;
extern "C" void func_00328B44() {
  D_0068060C = func_003C7EC8__00328B44(0x14000);
  func_00328BBC__00328B44();
  func_0033EED8__00328B44(((s32)&D_005E1CD8));
  return;
}

extern "C" M2C_UNK func_003C7F0C(s32);
extern "C" M2C_UNK D_00680600;

extern "C" void func_00328B84(void) {
    if (M2C_FIELD(&D_00680600, s32 *, 0xC) != 0) {
        func_003C7F0C(M2C_FIELD(&D_00680600, s32 *, 0xC));
    }
    M2C_FIELD(&D_00680600, s32 *, 0xC) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00328BBC(...);
extern "C" int D_0068060C__00328BBC __asm__("D_0068060C");
extern "C" short func_0033EEEC__00328BBC(int, u32 *) __asm__("func_0033EEEC");

extern "C" u8 D_005E1CD8__00328BBC __asm__("D_005E1CD8");
extern "C" void func_00328BBC() {
  int iVar1;
  u32 *puVar2;
  int iVar3;
  int aiStack_20 [4];
  
  iVar1 = D_0068060C__00328BBC;
  iVar3 = 0;
  do {
    puVar2 = (u32 *)(iVar3 * 8 + iVar1);
    puVar2[1] = iVar3;
    *puVar2 = 0;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x2800);
  aiStack_20[0] = 0;
  do {
    func_0033EEEC__00328BBC(((s32)&D_005E1CD8__00328BBC),aiStack_20);
    aiStack_20[0] = aiStack_20[0] + 1;
  } while (aiStack_20[0] < 0x20);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00328BBC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef void code__00328C38(...);
extern "C" int D_0068060C__00328C38 __asm__("D_0068060C");
extern "C" short D_005E1D5C__00328C38 __asm__("D_005E1D5C");
extern "C" short func_0033EEEC__00328C38(int, u32 *) __asm__("func_0033EEEC");

extern "C" u8 D_005E1CD8__00328C38 __asm__("D_005E1CD8");
extern "C" void func_00328C38() {
  int aiStack_40 [4];
  
  aiStack_40[0] = 0;
  while( true ) {
    if (0x27ff < aiStack_40[0]) {
      return;
    }
    if (*(int *)(aiStack_40[0] * 8 + D_0068060C__00328C38) == 0) {
      func_0033EEEC__00328C38(((s32)&D_005E1CD8__00328C38),aiStack_40);
    }
    if (D_005E1D5C__00328C38 == 0x20) break;
    aiStack_40[0] = aiStack_40[0] + 1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00328C38);
#endif

/* m2c --context */
extern "C" void func_00328C38__00328CC8(void) __asm__("func_00328C38");
extern "C" s32 func_0033EF50__00328CC8(void *) __asm__("func_0033EF50");
extern "C" M2C_UNK D_005E1CD8__00328CC8 __asm__("D_005E1CD8");

extern "C" void func_00328CC8(void *arg0) {
    if (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E1CD8__00328CC8; sm2_s; }), s16 *, 0x84) == 0) {
        func_00328C38__00328CC8();
    }
    func_0033EF50__00328CC8(&D_005E1CD8__00328CC8);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct E8 { s32 a, b; };
extern "C" E8 *D_0068060C__00328D08 __asm__("D_0068060C");
extern "C" s32 func_00328CC8__00328D08() __asm__("func_00328CC8");
extern "C" s32 func_00328DA0__00328D08(E8 *, s32) __asm__("func_00328DA0");

extern "C" void func_00328D08(s32 param_1) {
  u32 i = func_00328CC8__00328D08();
  E8 *e = &D_0068060C__00328D08[i];
  func_00328DA0__00328D08(e, param_1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00328D08);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00328D44(...);
extern "C" int D_0068060C__00328D44 __asm__("D_0068060C");
extern "C" short D_005E1D5C__00328D44 __asm__("D_005E1D5C");
extern "C" void func_00328DB8__00328D44(void *, s32) __asm__("func_00328DB8");
extern "C" s32 func_0033EEEC__00328D44(void *, void *) __asm__("func_0033EEEC");

extern "C" void func_00328D44(s32 param_1) {
  u32 auStack_20 [4];
  
  auStack_20[0] = *(u32 *)param_1 & 0x3fff;
  func_00328DB8__00328D44(D_0068060C__00328D44 + auStack_20[0] * 8,param_1);
  if (0 < 0x20 - D_005E1D5C__00328D44) {
    func_0033EEEC__00328D44(0x5e1cd8,auStack_20);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323B54", func_00328D44);
#endif

extern "C" s32 func_00328DA0(void *arg0, s32 arg1) {
    s32 temp_3;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    temp_3 = M2C_FIELD(arg0, s32 *, 4) + 0x4000;
    M2C_FIELD(arg0, s32 *, 4) = temp_3;
    return temp_3;
}

struct Unk00328DB8_0;
struct Unk00328DB8_0 {
    int f0;
};

extern "C" void func_00328DB8(Unk00328DB8_0* a4) {
    a4->f0 = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_0064935C);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649388);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_006493A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_006493E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_006493F0);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649400);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649408);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649410);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649418);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649428);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649440);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649460);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649478);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649480);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649488);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649498);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_006494A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_006494B0);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_006494C0);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_006494D0);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_006494E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_006494F0);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_006494F8);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649510);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649520);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649530);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649540);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649550);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649560);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649568);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649578);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649588);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649590);

INCLUDE_RODATA("asm/nonmatchings/cod/00323B54", D_00649598);
