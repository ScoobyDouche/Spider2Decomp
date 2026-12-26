#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.94; arm 24/24 states, cover 0.94 (structured inputs) */
extern "C" void func_0022D958__00232A30(void *) __asm__("func_0022D958");
extern "C" void func_0022EBE8__00232A30(void *) __asm__("func_0022EBE8");
extern "C" void func_00232740__00232A30(void *, s32) __asm__("func_00232740");
extern "C" void func_002EF908__00232A30(void *, void *, void *, void *) __asm__("func_002EF908");
extern "C" void func_002F1914__00232A30(void *, void *, void *, void *) __asm__("func_002F1914");
extern "C" void func_002F1A18__00232A30(void *, void *, void *, void *) __asm__("func_002F1A18");
extern "C" void *func_0030A308__00232A30(void) __asm__("func_0030A308");
extern "C" void func_0030AD58__00232A30(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__00232A30(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00232A30(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__00232A30(void *) __asm__("func_0030B3C0");
extern "C" void func_003108F0__00232A30(void *) __asm__("func_003108F0");
extern "C" s32 *func_0031E504__00232A30(void *, s32, void *, f32) __asm__("func_0031E504");
extern "C" u8 *func_003244C0__00232A30(void *, void *, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__00232A30(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00232A30(void *, void *) __asm__("func_003B23C4");
extern "C" void *func_003C7EA0__00232A30(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_0042FB9C__00232A30(void *, void *, void *, void *, void *, s32, s32) __asm__("func_0042FB9C");
extern "C" void func_00457AB0__00232A30(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00232A30(void *, s32) __asm__("func_00457DD0");
extern "C" s32 D_005E06E4__00232A30 __asm__("D_005E06E4");
extern "C" s32 D_005E06E8__00232A30 __asm__("D_005E06E8");
extern "C" u8 *D_005E2710__00232A30 __asm__("D_005E2710");
extern "C" u8 D_006385A0__00232A30[] __asm__("D_006385A0");
extern "C" f32 D_0063A81C__00232A30 __asm__("D_0063A81C");
extern "C" f32 D_0063A820__00232A30 __asm__("D_0063A820");
extern "C" f32 D_0063A824__00232A30 __asm__("D_0063A824");
extern "C" u8 D_006826D0__k[] __asm__("D_006826D0");
extern "C" u8 D_006826F0__00232A30[] __asm__("D_006826F0");
extern "C" f32 D_006829A0__k[] __asm__("D_006829A0");
extern "C" u8 D_00682AA0__00232A30[] __asm__("D_00682AA0");
extern "C" u8 D_00682AE0__00232A30[] __asm__("D_00682AE0");

static inline u8 *call_00232A30(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* the stream may sit at any address */
static inline void bytes_00232A30(u8 *to, u8 *from, s32 n) {
    s32 i;
    for (i = 0; i < n; i++) to[i] = from[i];
}
static inline void name_00232A30(u8 *to, u8 **in) {
    bytes_00232A30(to, in[1], 32);
    in[1] += 32;
}
static inline void align_00232A30(u8 **in, u32 to) {
    u32 at = (u32)in[1];
    if (at & (to - 1)) in[1] += to - (at & (to - 1));
}
/* a bone by name, and where it is now */
static inline void bone_00232A30(u8 **in, u8 *who, u8 **bone, f32 *at) {
    f32 *p = D_006829A0__k;
    u8 *o = 0;
    name_00232A30(D_006826D0__k, in);
    if (*(s8 *)D_006826D0__k != 0) {
        o = func_003244C0__00232A30(who, D_006826D0__k, 1);
        *bone = o;
        if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00232A30(o);
        p = *(f32 **)(o + 0x30) + 12;
    }
    *bone = o;
    at[0] = p[0];
    at[1] = p[1];
    at[2] = p[2];
}
/* reads a tentacle from its data stream */
extern "C" void func_00232A30(u8 *self, void *bank, u8 *who, s32, u8 **in) {
    struct {
        s32 a[8];
        s32 key[8];
        s32 s1[4], s2[4];
    } f __attribute__((aligned(16)));
    f32 at[3];
    f32 *m;
    s32 *n, *list;
    u8 **it, **end, *o, *vt;
    void *key;
    s32 i;

    o = call_00232A30(who, 0x210);
    *(f32 *)(self + 0x30) = 0.0f;
    *(u8 **)(self + 0x20) = o;
    *(f32 *)(self + 0x3C) = D_0063A820__00232A30;
    *(f32 *)(self + 0x34) = D_0063A81C__00232A30;
    *(f32 *)(self + 0x40) = 0.0f;
    *(s32 *)(self + 0x24) = 0;
    *(f32 *)(self + 0x2C) = 0.0f;
    *(f32 *)(self + 0x38) = 0.0f;
    *(s32 *)(self + 0xD0) = 0;
    *(s32 *)(self + 0xD4) = 0;
    *(s32 *)(self + 0xC4) = 0;
    *(s32 *)(self + 0xCC) = 0;
    *(s32 *)(self + 0xC8) = 0;
    func_0022D958__00232A30(self);
    bytes_00232A30(self + 0xC0, in[1], 4);
    in[1] += 4;
    *(s32 *)(self + 0xC0) &= ~1;
    if (D_005E06E4__00232A30 == 0) {
        func_003B239C__00232A30(D_006826D0__k);
        func_003B23C4__00232A30(D_006826D0__k, D_00682AE0__00232A30);
        D_005E06E4__00232A30 = 1;
    }
    align_00232A30(in, 8);
    bone_00232A30(in, who, (u8 **)(self + 0x68), (f32 *)(self + 0x78));
    bone_00232A30(in, who, (u8 **)(self + 0x6C), (f32 *)(self + 0x84));
    align_00232A30(in, 8);
    align_00232A30(in, 4);
    *(u8 **)(self + 0x28) = in[1];
    in[1] += 0x40;
    func_002EF908__00232A30(self + 0x70, bank, self + 0x70, in);
    func_002F1A18__00232A30(self + 0xA0, bank, self + 0xA0, in);
    func_002F1A18__00232A30(self + 0x60, bank, self + 0x60, in);
    func_002F1914__00232A30(self + 0xA8, bank, self + 0xA8, in);
    it = *(u8 ***)(self + 0x70);
    end = 0;
    if (it != 0) end = it + *(u16 *)(self + 0x74);
    for (; it != end; it++) {
        name_00232A30(D_006826D0__k, in);
        *it = func_003244C0__00232A30(who, D_006826D0__k, 1);
    }
    if (D_005E06E8__00232A30 == 0) {
        func_003B239C__00232A30(D_006826F0__00232A30);
        D_005E06E8__00232A30 = 1;
    }
    name_00232A30(D_006826F0__00232A30, in);
    i = 0;
    if (*(s8 *)D_006826F0__00232A30 != 0) {
        key = func_0030A308__00232A30();
        func_003B239C__00232A30(f.key);
        if (key != f.key) func_003B23C4__00232A30(f.key, key);
        o = D_005E2710__00232A30 + 0xA8;
        func_00457AB0__00232A30(f.s1, D_006826F0__00232A30, -1);
        func_00457AB0__00232A30(f.s2, D_006385A0__00232A30, -1);
        o = func_0042FB9C__00232A30(o, f.s1, f.key, D_00682AA0__00232A30, f.s2, 1, 0);
        func_00457DD0__00232A30(f.s2, 2);
        func_00457DD0__00232A30(f.s1, 2);
        if (o != 0) {
            vt = *(u8 **)o;
            ((void (*)(void *, s32))*(u32 *)(vt + 0x74))(o + *(s16 *)(vt + 0x70), 0);
            vt = *(u8 **)o;
            ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(o + *(s16 *)(vt + 0x78), 1, 0);
            at[0] = at[1] = at[2] = D_0063A824__00232A30;
            if (o[0x5A] & 1) func_0030B3C0__00232A30(o);
            m = *(f32 **)(o + 0xC);
            m[12] = at[0];
            m[13] = at[1];
            m[14] = at[2];
            func_0030B168__00232A30(o, 0);
            func_0030B1E4__00232A30(o);
            call_00232A30(o, 0x58);
            func_003108F0__00232A30(o);
            i = *(s32 *)(o + 0x38);
        }
    }
    *(s32 *)(self + 0xD4) = i;
    if (i != 0) {
        list = (s32 *)(self + 0xD8);
        list[0] = 0;
        list[1] = 0;
        list[2] = 0;
        for (i = 0; i < *(s32 *)(self + 0xE8); i++) {
            n = func_0031E504__00232A30(func_003C7EA0__00232A30(0x1C), *(s32 *)(self + 0xD4), self + 0xEC, 0.0f);
            if (list[1] != 0) {
                *(s32 **)list[1] = n;
                n[0] = 0;
                n[1] = list[1];
                list[1] = (s32)n;
            } else {
                n[1] = 0;
                n[0] = list[0];
                if (list[0] != 0) ((s32 **)list[0])[1] = n;
                list[0] = (s32)n;
                if (n[0] == 0) list[1] = (s32)n;
            }
            n[2] = (s32)list;
            list[2] = list[2] + 1;
        }
    }
    func_00232740__00232A30(self, 0);
    func_0022EBE8__00232A30(self);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00232A30", func_00232A30);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" s64 * func_0023317C(s64 *param_1,s64 *param_2,int param_3) {
  bool bVar1;
  s64 *plVar2;
  s64 *plVar3;
  u32 uVar4;
  int iVar5;
  
  iVar5 = 0;
  if (0 < param_3) {
    do {
      uVar4 = 0;
      plVar3 = param_1;
      plVar2 = param_2;
      do {
        uVar4 = uVar4 + 1;
        if (*plVar2 != *plVar3) {
          bVar1 = false;
          goto LAB_002331cc;
        }
        plVar3 = plVar3 + 1;
        plVar2 = plVar2 + 1;
      } while (uVar4 < 4);
      bVar1 = true;
LAB_002331cc:
      iVar5 = iVar5 + 1;
      if (bVar1) {
        return param_2;
      }
      param_2 = param_2 + 0x1e;
    } while (iVar5 < param_3);
  }
  return (s64 *)0x0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00232A30", func_0023317C);
#endif

extern "C" s32 D_005E06EC__00233200 __asm__("D_005E06EC");
extern "C" M2C_UNK D_0063F928__00233200 __asm__("D_0063F928");
extern "C" void *func_00233200(void *arg0, s32 arg1)
{
  s32 htmp_0;
  s32 temp_3;
  htmp_0 = D_005E06EC__00233200;
  *((M2C_UNK **) (((s8 *) arg0) + 0x18)) = &D_0063F928__00233200;
  temp_3 = htmp_0 + 1;
  D_005E06EC__00233200 = temp_3;
  *((s32 *) (((s8 *) arg0) + 0xC)) = temp_3;
  if (temp_3 == 0)
  {
    D_005E06EC__00233200 = 1;
    *((s32 *) (((s8 *) arg0) + 0xC)) = 1;
  }
  *((s32 *) (((s8 *) arg0) + 0x10)) = arg1;
  *((s32 *) (((s8 *) arg0) + 0x14)) = 0;
  *((s32 *) (((s8 *) arg0) + 0)) = 0;
  *((s32 *) (((s8 *) arg0) + 4)) = 0;
  *((s32 *) (((s8 *) arg0) + 8)) = 0;
  return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u8 D_0063F928;
extern "C" void func_003C7EF0__0023324C(s32) __asm__("func_003C7EF0");

extern "C" void func_0023324C(s32 param_1,u32 param_2) {
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1;
  iVar1 = piVar2[5];
  piVar2[6] = (int)&D_0063F928;
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0x18) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0x18) + 8),3);
    piVar2[5] = 0;
  }
  if ((((int *)piVar2[2] != (int *)0x0) && (param_1 != 0)) && (param_1 != 0)) {
    if ((int *)piVar2[1] == (int *)0x0) {
      *(int *)piVar2[2] = *piVar2;
    }
    else {
      *(int *)piVar2[1] = *piVar2;
    }
    iVar1 = *piVar2;
    if (iVar1 == 0) {
      iVar1 = piVar2[2];
    }
    *(int *)(iVar1 + 4) = piVar2[1];
    *(int *)(piVar2[2] + 8) = *(int *)(piVar2[2] + 8) + -1;
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[2] = 0;
  }
  if ((param_2 & 1) != 0) {
    func_003C7EF0__0023324C(param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00232A30", func_0023324C);
#endif

/* m2c --context */
struct func_00233320_V1B { char pad[24]; };
struct func_00233320_V1 : func_00233320_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(s32); };
struct func_00233320_V2B { char pad[24]; };
struct func_00233320_V2 : func_00233320_V2B { virtual ~func_00233320_V2(); };
extern "C" void func_00233320(void *arg0) {
    void *temp_2;
    void *temp_3;
    void *temp_6;
    void *temp_6_2;

    temp_6 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_6 != NULL) {
        temp_3 = M2C_FIELD(temp_6, void **, 0x18);
        if (((func_00233320_V1 *)temp_6)->f(1) != 0) {
            temp_6_2 = M2C_FIELD(arg0, void **, 0x14);
            if (temp_6_2 != NULL) {
                temp_2 = M2C_FIELD(temp_6_2, void **, 0x18);
                delete (func_00233320_V2 *)temp_6_2;
            }
            M2C_FIELD(arg0, void **, 0x14) = NULL;
        }
    }
}
