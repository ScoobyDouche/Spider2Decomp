#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/003C4DE8", D_0065C480);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C4DE8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.84 */
extern "C" void func_003F4F40__003C6708(void *, M2C_UNK) __asm__("func_003F4F40");
extern "C" void func_0051A4D0__003C6708(M2C_UNK) __asm__("func_0051A4D0");
extern "C" void func_0051A570__003C6708(M2C_UNK) __asm__("func_0051A570");
extern "C" void func_0051A580__003C6708(M2C_UNK) __asm__("func_0051A580");
extern "C" void func_0051BD94__003C6708(s32) __asm__("func_0051BD94");
extern "C" void func_0051C2AC__003C6708(M2C_UNK, M2C_UNK *, M2C_UNK) __asm__("func_0051C2AC");
extern "C" void func_0051C73C__003C6708(M2C_UNK) __asm__("func_0051C73C");
extern "C" void func_0051C7E0__003C6708() __asm__("func_0051C7E0");
extern "C" s32 D_005E3A40__003C6708 __asm__("D_005E3A40");
extern "C" s32 D_005E3A50__003C6708 __asm__("D_005E3A50");
extern "C" void *D_005E5440__003C6708 __asm__("D_005E5440");
extern "C" f32 D_00680654__003C6708 __asm__("D_00680654");
extern "C" M2C_UNK func_003C3228__003C6708 __asm__("func_003C3228");
extern "C" M2C_UNK func_003C4DE8__003C6708 __asm__("func_003C4DE8");

extern "C" void func_003C6708(void) {
    func_003F4F40__003C6708(D_005E5440__003C6708, 0);
    if (!(M2C_FIELD(D_005E5440__003C6708, f32 *, 0xC) < -100.0f)) {
        func_0051C73C__003C6708(0);
        func_0051BD94__003C6708(M2C_FIELD(D_005E5440__003C6708, s32 *, 4) + 0x140);
        func_0051A4D0__003C6708(0);
        func_0051A570__003C6708(0);
        func_0051A580__003C6708(0);
        if (D_005E3A40__003C6708 == 0) {
            if (D_00680654__003C6708 > 0.0f) {
                func_0051C2AC__003C6708(0, &func_003C3228__003C6708, 0);
            }
        }
        if (D_005E3A50__003C6708 != 0) {
            func_0051C2AC__003C6708(2, &func_003C4DE8__003C6708, 0);
        }
        func_0051C7E0__003C6708();
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C6708);
#endif

extern "C" void * func_003C69CC__003C67EC(void *, s32) __asm__("func_003C69CC");
extern "C" void *func_003C7EA0__003C67EC(s32) __asm__("func_003C7EA0");
struct N3C { s32 key; s32 a, b; u8 ref; u8 p[3]; N3C *next; };
extern "C" N3C *D_005E3AA0__003C67EC __asm__("D_005E3AA0");

extern "C" N3C *func_003C67EC(s32 arg0) {
    N3C *n;
    for (n = D_005E3AA0__003C67EC; n != 0; n = n->next) {
        if (n->key == arg0) goto found;
    }
    n = (N3C *)func_003C69CC__003C67EC(func_003C7EA0__003C67EC(0x14), arg0);
    if (D_005E3AA0__003C67EC != 0) {
        n->next = D_005E3AA0__003C67EC;
    }
    goto store;
found:
    n->ref++;
    return n;
store:
    D_005E3AA0__003C67EC = n;
    return n;
}

#ifdef NON_MATCHING
/* equivalent: eq 214/214 seeds, cover 0.97 */
/* ghidra */
struct code_003C687C {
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
extern "C" int * D_005E3AA0__003C687C __asm__("D_005E3AA0");
extern "C" void func_003C6A78__003C687C(void *, s32) __asm__("func_003C6A78");

extern "C" int * func_003C687C__def(int param_1) __asm__("func_003C687C");
extern "C" int * func_003C687C__def(int param_1) {
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if (D_005E3AA0__003C687C == (int *)0x0) {
LAB_003c68f8:
    piVar3 = (int *)0x0;
  }
  else {
    iVar2 = *D_005E3AA0__003C687C;
    piVar3 = D_005E3AA0__003C687C;
    piVar4 = (int *)0x0;
    while (piVar5 = piVar3, iVar2 != param_1) {
      piVar3 = (int *)piVar5[4];
      if (piVar3 == (int *)0x0) goto LAB_003c68f8;
      iVar2 = *piVar3;
      piVar4 = piVar5;
    }
    cVar1 = (char)piVar5[3] + -1;
    *(char *)(piVar5 + 3) = cVar1;
    piVar3 = piVar5;
    if (cVar1 == '\0') {
      if (piVar4 == (int *)0x0) {
        D_005E3AA0__003C687C = (int *)piVar5[4];
      }
      else {
        piVar4[4] = piVar5[4];
      }
      piVar3 = (int *)0x0;
      if (piVar5 != (int *)0x0) {
        func_003C6A78__003C687C(piVar5,3);
        piVar3 = (int *)0x0;
      }
    }
  }
  return piVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C687C);
#endif

extern "C" void *D_005E3AA0;
extern "C" void *func_003C6908(s32 arg0)
{
  void *var_3;
  var_3 = D_005E3AA0;
  if (var_3 == NULL)
  {
    goto block_6;
  }
  loop_1:
  if ((*((s32 *) (((s8 *) var_3) + 0))) == arg0)
  {
    goto block_3;
  }

  var_3 = *((void **) (((s8 *) var_3) + 0x10));
  goto block_5;
  block_3:
  return var_3;

  block_5:
  if (var_3 != NULL)
  {
    goto loop_1;
  }

  block_6:
  return NULL;

}

extern "C" s32 func_003C67EC__ext(s32) __asm__("func_003C67EC");
extern "C" M2C_UNK func_003C6AD8(s32, s32, s32);

extern "C" void func_003C693C(s32 arg0, s32 arg1, s32 arg2) {
    func_003C6AD8(func_003C67EC__ext(arg1), arg0, arg2);
}

struct Unk003C6980_A;
struct Unk003C6980_B;
struct Unk003C6980_C;
extern "C" void *func_003C6908(s32 arg0);
extern "C" void func_003C6C54(Unk003C6980_C*, Unk003C6980_A*);
extern "C" void func_003C687C(Unk003C6980_B*);

extern "C" void func_003C6980(Unk003C6980_A* a, Unk003C6980_B* b) {
    Unk003C6980_C* c = func_003C6908(b);
    if (c) {
        func_003C6C54(c, a);
    }
    func_003C687C(b);
}

extern "C" s32 func_003C7F28__003C69CC(...) __asm__("func_003C7F28");
extern "C" M2C_UNK func_0058BBD4__003C69CC(s32, M2C_UNK, u32) __asm__("func_0058BBD4");
extern "C" s32 D_00611D64__003C69CC __asm__("D_00611D64");

extern "C" void *func_003C69CC(void *arg0, void *arg1) {
    s32 temp_2;
    s32 temp_3;
    u32 var_5;

    M2C_FIELD(arg0, void **, 0) = arg1;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0x6C);
    M2C_FIELD(arg1, s32 *, 0x6C) = func_003C7F28__003C69CC(M2C_FIELD(arg1, u32 *, 0x68) * 4);
    var_5 = 0;
    if (M2C_FIELD(arg1, u32 *, 0x68) != 0) {
        do {
            temp_3 = var_5 * 4;
            var_5 += 1;
            *(s32 *)(temp_3 + M2C_FIELD(arg1, s32 *, 0x6C)) = D_00611D64__003C69CC;
        } while (var_5 < (u32) M2C_FIELD(arg1, u32 *, 0x68));
    }
    temp_2 = func_003C7F28__003C69CC(M2C_FIELD(arg1, u32 *, 0x68), var_5);
    M2C_FIELD(arg0, s32 *, 8) = temp_2;
    func_0058BBD4__003C69CC(temp_2, 0, M2C_FIELD(arg1, u32 *, 0x68));
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}

/* m2c --context */
extern "C" void func_003C7EF0__003C6A78(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F94__003C6A78(s32) __asm__("func_003C7F94");
extern "C" void func_003C6A78(void *arg0, s32 arg1) {
    func_003C7F94__003C6A78(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x6C));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x6C) = (s32) M2C_FIELD(arg0, s32 *, 4);
    func_003C7F94__003C6A78(M2C_FIELD(arg0, s32 *, 8));
    if (arg1 & 1) {
        func_003C7EF0__003C6A78((s32) arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 159/159 seeds, cover 1.00; arm 24/24 states, cover 0.97 (drafted by LLM) */
extern "C" {
s32 func_003BAB1C(void *);
u8 *func_003BAB24(void *, s32);
void func_005146B8(void *);
void *func_0051473C(void *);
s32 func_0058B900(s32);
s32 func_0058B948(s32);
void func_0058C688(void *, void *, s32);
void func_0058F980(void *);
}

union StackBuf_003C6AD8 {
    struct {
        u32 hash;
        u8 name[0x1C];
    } f;
    u64 raw[4];
};

extern "C" void func_003C6AD8__def(void *a0, void *a1) __asm__("func_003C6AD8");
extern "C" void func_003C6AD8__def(void *a0, void *a1) {
    u8 *base = (u8 *)a0;
    s32 i;

    func_005146B8(*(void **)(base + 0x0));

    for (i = 0; i < func_003BAB1C(a1); i++) {
        u8 *entry = func_003BAB24(a1, i);
        u32 idx = *(u16 *)(entry + 0x22);
        StackBuf_003C6AD8 buf;
        s8 *p;
        void *res;
        u8 *obj;
        u8 *table;
        u8 *counts;

        if (*(s8 *)(entry + 0x21) != 0) {
            idx += 0x100;
        }

        buf.raw[3] = 0;
        buf.raw[2] = 0;
        buf.raw[1] = 0;
        buf.raw[0] = 0;
        buf.f.hash = 0;

        p = (s8 *)entry;
        if (*p != 0) {
            do {
                u32 h = buf.f.hash;
                u32 rot = (h << 5) | (h >> 27);
                s32 ch;

                if (func_0058B900((s32)*p) != 0) {
                    ch = func_0058B948((s32)*p);
                } else {
                    ch = (s32)*p;
                }
                buf.f.hash = rot ^ (u32)ch;
                p++;
            } while (*p != 0);
        }

        func_0058C688(buf.f.name, entry, 0x1B);
        func_0058F980(buf.f.name);
        res = func_0051473C(&buf);

        obj = *(u8 **)(base + 0x0);
        table = *(u8 **)(obj + 0x6C);
        *(void **)(table + (idx << 2)) = res;

        counts = *(u8 **)(base + 0x8);
        counts[idx] = (u8)(counts[idx] + 1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C6AD8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003C6C54(...);
extern "C" u32 D_00611D64__003C6C54 __asm__("D_00611D64");
extern "C" s32 func_003BAB1C__003C6C54(void *) __asm__("func_003BAB1C");
extern "C" s32 func_003BAB24__003C6C54(void *, s32) __asm__("func_003BAB24");
extern "C" void func_005148CC__003C6C54(s32) __asm__("func_005148CC");

extern "C" void func_003C6C54__def(int *param_1,void *param_2) __asm__("func_003C6C54");
extern "C" void func_003C6C54__def(int *param_1,void *param_2) {
  s32 lVar1;
  u32 uVar2;
  s32 lVar3;
  
  lVar3 = 0;
  while (lVar1 = func_003BAB1C__003C6C54(param_2), lVar3 < lVar1) {
    lVar1 = func_003BAB24__003C6C54(param_2,lVar3);
    uVar2 = (u32)*(u16 *)((int)lVar1 + 0x22);
    lVar1 = func_003BAB24__003C6C54(param_2,lVar3);
    if (*(char *)((int)lVar1 + 0x21) != '\0') {
      uVar2 = uVar2 + 0x100;
    }
    *(char *)(param_1[2] + uVar2) = *(char *)(param_1[2] + uVar2) + -1;
    func_005148CC__003C6C54((s32)*(int *)(uVar2 * 4 + *(int *)(*param_1 + 0x6c)));
    lVar3 = (s32)((int)lVar3 + 1);
    if (*(char *)(param_1[2] + uVar2) == '\0') {
      *(u32 *)(uVar2 * 4 + *(int *)(*param_1 + 0x6c)) = D_00611D64__003C6C54;
    }
  }
  func_005148CC__003C6C54((s32)*param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C6C54);
#endif

extern "C" M2C_UNK func_003C6D94();
extern "C" f32 D_005E3AA8;

extern "C" void func_003C6D40(f32 fparg0) {
    f32 temp_f0;

    temp_f0 = D_005E3AA8 - fparg0;
    D_005E3AA8 = temp_f0;
    if (temp_f0 < 0.0f) {
        D_005E3AA8 = 0.0f;
    }
    if (D_005E3AA8 <= 0.0f) {
        func_003C6D94();
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.94 (structured inputs) */
struct Pair_003C6D94 {
    u8 *obj;
    s32 type;
};

struct Frame_003C6D94 {
    f32 x;
    f32 y;
    f32 z;
    s32 pad0C;
    Pair_003C6D94 *begin;
    Pair_003C6D94 *end;
    s32 alloc;
    Pair_003C6D94 *cap;
    s32 pad20[4];
    s32 count;
    u8 *allocPtr;
    s32 i;
    s32 pad3C;
    s64 saved;
    s64 pad48;
};

extern "C" u8 *func_003C7EA0__003C6D94(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_003E7534__003C6D94(s32, s32) __asm__("func_003E7534");
extern "C" void func_0030AD58__003C6D94(void *) __asm__("func_0030AD58");
extern "C" u8 *func_003E6000__003C6D94(void *, void *, void *) __asm__("func_003E6000");
extern "C" void func_003A7654__003C6D94(void *, void *, void *, s32, f32) __asm__("func_003A7654");
extern "C" s32 func_004543A0__003C6D94(void *, void *) __asm__("func_004543A0");
extern "C" void func_003C70AC__003C6D94(void *, s32) __asm__("func_003C70AC");
extern "C" void func_003C7EF0__003C6D94(void *) __asm__("func_003C7EF0");
extern "C" void func_001395AC__003C6D94(void *, s32) __asm__("func_001395AC");

extern "C" s32 D_00608314__003C6D94 __asm__("D_00608314");
extern "C" u8 *D_005E2710__003C6D94 __asm__("D_005E2710");
extern "C" s32 D_005E3AA4__003C6D94 __asm__("D_005E3AA4");
extern "C" f32 D_005E3AA8__003C6D94 __asm__("D_005E3AA8");
extern "C" s32 D_005E3AAC__003C6D94 __asm__("D_005E3AAC");
extern "C" f32 D_0065C4A8__003C6D94 __asm__("D_0065C4A8");
extern "C" f32 D_0065C4AC__003C6D94 __asm__("D_0065C4AC");
extern "C" f32 D_0065C4B0__003C6D94 __asm__("D_0065C4B0");

extern "C" void func_003C6D94__def(void) __asm__("func_003C6D94");
extern "C" void func_003C6D94__def(void)
{
    Frame_003C6D94 f;
    u8 *arr;
    u8 *player;
    u8 *target;
    u8 *src;

    arr = func_003C7EA0__003C6D94(0x7C);
    *(s32 *)(arr + 0x78) = 0;
    player = func_003E7534__003C6D94(D_00608314__003C6D94, 0);
    if (*(s32 *)(player + 8) & 0x10000000) {
        func_0030AD58__003C6D94(player);
    }
    src = *(u8 **)(player + 0x30);
    f.x = *(f32 *)(src + 0x30);
    f.y = *(f32 *)(src + 0x34);
    f.z = *(f32 *)(src + 0x38);

    target = func_003E6000__003C6D94(*(void **)(D_005E2710__003C6D94 + 0x1C4), &f, 0);
    if (target != 0 && ((*(u16 *)(target + 0x60) >> 3) & 1)) {
        s32 changed;
        s32 mode;
        s32 side;

        func_003A7654__003C6D94(arr, target, &f, 1, D_0065C4A8__003C6D94);
        changed = 0;
        mode = D_005E3AAC__003C6D94;
        side = D_005E3AA4__003C6D94;
        f.count = *(s32 *)(arr + 0x78);

        if (f.count > 0) {
            s32 i = 0;

            f.allocPtr = (u8 *)&f.alloc;
            do {
                u8 *obj = *(u8 **)(arr + i * 4);
                u8 *data = 0;

                if (obj != 0 && ((*(u16 *)(obj + 0x60) >> 3) & 1)) {
                    data = *(u8 **)(obj + 0x108);
                }
                f.i = i + 1;
                if (data != 0) {
                    f.begin = 0;
                    f.end = 0;
                    f.cap = 0;
                    if (func_004543A0__003C6D94(*(void **)(data + 0x18), &f.begin) != 0) {
                        Pair_003C6D94 *it = f.begin;
                        Pair_003C6D94 *end = f.end;

                        if (it != end) {
                            f32 timeA = D_0065C4AC__003C6D94;
                            f32 timeB = D_0065C4B0__003C6D94;

                            do {
                                u8 *item = it->obj;
                                s32 cur = D_005E3AAC__003C6D94;
                                s32 type = it->type;
                                s32 arg = cur;

                                if (cur == 1) {
                                    s32 flag = (type != 0 && type != 2) ? 1 : 0;
                                    s32 prev = D_005E3AA4__003C6D94;

                                    arg = 0;
                                    if (flag != prev) {
                                        arg = 2;
                                        mode = 2;
                                    }
                                    side = (u32)prev < 1;
                                    if (!changed) {
                                        D_005E3AA8__003C6D94 = timeB;
                                        changed = 1;
                                    }
                                } else if (cur == 2) {
                                    s32 flag = (type != 0 && type != 2) ? 1 : 0;

                                    arg = 0;
                                    if (flag == D_005E3AA4__003C6D94) {
                                        arg = 1;
                                        mode = 1;
                                        if (!changed) {
                                            D_005E3AA8__003C6D94 = timeA;
                                            changed = 1;
                                        }
                                    }
                                }
                                f.saved = 1; f.pad48 = 0;
                                func_003C70AC__003C6D94(item, arg);
                                it++;
                            } while (it != end);
                        }
                    }
                    if (f.begin != 0) {
                        s32 bytes = (((s32)((u8 *)f.cap - (u8 *)f.begin)) >> 3) << 3;

                        if ((u32)bytes < 0x81) {
                            func_001395AC__003C6D94(f.begin, bytes);
                        } else {
                            func_003C7EF0__003C6D94(f.begin);
                        }
                    }
                }
                i = f.i;
            } while (i < f.count);
        }
        D_005E3AA4__003C6D94 = side;
        D_005E3AAC__003C6D94 = mode;
    }

    if (arr != 0) {
        *(s32 *)(arr + 0x78) = 0;
        func_003C7EF0__003C6D94(arr);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C6D94);
#endif

/* m2c --context */
extern "C" void func_003C70AC(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_3;

    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0x70) != 0)) {
        temp_3 = M2C_FIELD(arg0, void **, 0);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0xAC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xA8)) != 0) {
            temp_2 = M2C_FIELD(arg0, void **, 0);
            M2C_FIELD(temp_2, void (**)(void *, s32), 0x4EC)(arg0 + M2C_FIELD(temp_2, s16 *, 0x4E8), arg1);
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003C7118(...);
extern "C" u32 * D_005E3AB0__003C7118 __asm__("D_005E3AB0");
extern "C" u32 D_005E3AB4__003C7118 __asm__("D_005E3AB4");
extern "C" s32 func_003C7EA0__003C7118(s32) __asm__("func_003C7EA0");

extern "C" void func_003C7118() {
  u32 *puVar1;
  
  puVar1 = (u32 *)func_003C7EA0__003C7118(0x10);
  D_005E3AB4__003C7118 = 0xffffffff;
  D_005E3AB0__003C7118 = puVar1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[3] = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C7118);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 67/67 seeds, cover 0.86; audit 0.83 (m2c empty-loop off-by-one fixed) */
/* m2c --context */
extern "C" void func_001395AC__003C715C(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__003C715C(s32) __asm__("func_003C7EF0");
extern "C" void *D_005E3AB0__003C715C __asm__("D_005E3AB0");
extern "C" s32 D_005E3AB4__003C715C __asm__("D_005E3AB4");

extern "C" void func_003C715C() {
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4;
    s32 temp_6;
    s32 var_2;
    s32 var_2_2;
    u32 temp_5;
    void *temp_16;

    temp_4 = M2C_FIELD(D_005E3AB0__003C715C, s32 *, 0);
    temp_3 = M2C_FIELD(D_005E3AB0__003C715C, s32 *, 4);
    var_2 = temp_4;
    if (temp_4 != temp_3) {
        do {
            var_2 += 0x48;
        } while (var_2 != temp_3);
    }
    M2C_FIELD(D_005E3AB0__003C715C, s32 *, 4) = temp_4;
    temp_16 = D_005E3AB0__003C715C;
    if (temp_16 != NULL) {
        temp_6 = M2C_FIELD(temp_16, s32 *, 0);
        temp_3_2 = M2C_FIELD(temp_16, s32 *, 4);
        if (temp_6 != temp_3_2) {
            var_2_2 = temp_6;
            do {
                var_2_2 += 0x48;
            } while (var_2_2 != temp_3_2);
        }
        if (temp_6 != 0) {
            temp_5 = ((s32) ((M2C_FIELD(temp_16, s32 *, 0xC) - temp_6) * 0x38E38E39) >> 3) * 0x48;
            if (temp_5 >= 0x81U) {
                func_003C7EF0__003C715C(temp_6);
            } else {
                func_001395AC__003C715C((void *) temp_6, (s32) temp_5);
            }
        }
        func_003C7EF0__003C715C((s32) temp_16);
    }
    D_005E3AB0__003C715C = NULL;
    D_005E3AB4__003C715C = -1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C715C);
#endif

extern "C" s32 func_004326D8__003C725C(s32, M2C_UNK) __asm__("func_004326D8");
extern "C" s32 D_005E3AB4__003C725C __asm__("D_005E3AB4");
extern "C" s32 D_00608940__003C725C __asm__("D_00608940");
extern "C" s32 func_003C725C(void)
{
  s32 var_5;
  var_5 = 0;
  if (D_005E3AB4__003C725C != (-1))
  {
    var_5 = func_004326D8__003C725C(D_00608940__003C725C, 0x80) != 0;
  }
  return var_5;
}

extern "C" s32 D_005E3AB4__003C729C __asm__("D_005E3AB4");
extern "C" void func_003C729C(s32 arg0)
{
  D_005E3AB4__003C729C = arg0;
}

struct Unk003C72A8_0;
struct Unk003C72A8_0 {
    int f0;
};
extern "C" Unk003C72A8_0 D_005E3AB4;

extern "C" int func_003C72A8(void) {
    return (&D_005E3AB4)->f0;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.90; arm 24/24 states, cover 0.90 (structured inputs) */
extern "C" u8 *D_005E3AB0__003C72B4 __asm__("D_005E3AB0");
extern "C" void func_001395AC__003C72B4(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__003C72B4(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__003C72B4(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003C72B4(void *, s32) __asm__("func_003C7EF0");
extern "C" void *func_003CC74C__003C72B4(void *, void *) __asm__("func_003CC74C");

extern "C" void func_003C72B4(u8 *value)
{
    u8 *v = D_005E3AB0__003C72B4;
    u8 *end = *(u8 **)(v + 0x4);
    u8 *src;
    u8 *dst;
    u8 *base;
    u8 *oldBase;
    u8 *oldEnd;
    u8 *oldLimit;
    s32 counts[2];
    s32 capacity;
    s32 bytes;
    s32 n;

    if (end != *(u8 **)(v + 0xC)) {
        if (end != 0)
            func_003CC74C__003C72B4(end, value);
        *(u8 **)(v + 0x4) = *(u8 **)(v + 0x4) + 0x48;
        return;
    }

    counts[1] = 1;
    counts[0] = (s32)(((u32)end - *(u32 *)(v + 0x0)) * 0x38E38E39U) >> 3;
    capacity = counts[0] + (counts[0] != 0 ? counts[0] : counts[1]);

    if (capacity != 0) {
        bytes = (s32)((u32)capacity * 0x48);
        if ((u32)bytes > 0x80)
            base = (u8 *)func_003C7EA0__003C72B4(bytes);
        else
            base = (u8 *)func_00139810__003C72B4(bytes);
    } else {
        base = 0;
    }

    src = *(u8 **)(v + 0x0);
    dst = base;
    while (src != end) {
        if (dst != 0)
            func_003CC74C__003C72B4(dst, src);
        src += 0x48;
        dst += 0x48;
    }

    n = counts[1];
    if (n == 1) {
        if (dst != 0)
            func_003CC74C__003C72B4(dst, value);
        dst += 0x48;
    } else {
        while (n != 0) {
            if (dst != 0)
                func_003CC74C__003C72B4(dst, value);
            --n;
            dst += 0x48;
        }
    }

    oldBase = *(u8 **)(v + 0x0);
    oldEnd = *(u8 **)(v + 0x4);
    oldLimit = *(u8 **)(v + 0xC);

    for (src = oldBase; src != oldEnd; src += 0x48) {
    }

    n = (s32)(((u32)oldLimit - (u32)oldBase) * 0x38E38E39U) >> 3;
    if (oldBase != 0) {
        bytes = (s32)((u32)n * 0x48);
        if ((u32)bytes > 0x80)
            func_003C7EF0__003C72B4(oldBase, bytes);
        else
            func_001395AC__003C72B4(oldBase, bytes);
    }

    *(u8 **)(v + 0x0) = base;
    *(u8 **)(v + 0x4) = dst;
    *(u8 **)(v + 0xC) = base + (u32)capacity * 0x48;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C72B4);
#endif

/* m2c --context */
extern "C" s32 func_003C74EC__003C74B4(s32) __asm__("func_003C74EC");
extern "C" s32 func_003C725C__003C74B4() __asm__("func_003C725C");

extern "C" s32 func_003C74B4(s32 arg0) {
    if (!(func_003C725C__003C74B4() == 0)) {
        return func_003C74EC__003C74B4(arg0) != 0;
    }
    return 1;
    return func_003C74EC__003C74B4(arg0) != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 168/168 seeds, cover 1.00; arm 24/24 states, cover 0.43 */
extern "C" s32 func_003C725C__003C74EC(void *) __asm__("func_003C725C");
extern "C" s32 func_003DCB2C__003C74EC(void *, void *) __asm__("func_003DCB2C");
extern "C" u8 *D_005E3AB0__003C74EC __asm__("D_005E3AB0");
extern "C" s32 D_005E3AB4__003C74EC __asm__("D_005E3AB4");

extern "C" void *func_003C74EC(void *a0) {
    if (func_003C725C__003C74EC(a0) == 0) {
        return 0;
    }
    u8 *vec = D_005E3AB0__003C74EC;
    u8 *cur = *(u8 **)vec;
    u8 *end = *(u8 **)(vec + 4);
    while (cur != end) {
        if (func_003DCB2C__003C74EC(cur, a0) != 0) {
            s32 val = (s32)(((u32)cur[2] << 8) | (u32)cur[1]);
            if (D_005E3AB4__003C74EC >= val) {
                return cur;
            }
        }
        cur += 0x48;
        end = *(u8 **)(D_005E3AB0__003C74EC + 4);
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C74EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 62/62 seeds, cover 1.00 */
extern "C" s32 func_003C725C__003C759C(void *) __asm__("func_003C725C");
extern "C" M2C_UNK func_003DF308__003C759C(f32 *, void *, void *) __asm__("func_003DF308");
extern "C" void *D_005E3AB0__003C759C __asm__("D_005E3AB0");
extern "C" s32 D_005E3AB4__003C759C __asm__("D_005E3AB4");
extern "C" f32 D_0065C4C4__003C759C __asm__("D_0065C4C4");

extern "C" void *func_003C759C(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f20;
    void *temp_3;
    void *var_16;
    void *var_19;

    if (func_003C725C__003C759C(arg0) != 0) {
        goto block_2;
    }
    return NULL;
block_2:
    var_f20 = D_0065C4C4__003C759C;
    var_16 = M2C_FIELD(D_005E3AB0__003C759C, void **, 0);
    var_19 = NULL;
    if ((s32) (var_16) == (s32) (M2C_FIELD(D_005E3AB0__003C759C, s32 *, 4))) {
        goto block_9;
    }
loop_4:
    temp_3 = D_005E3AB0__003C759C;
    if (D_005E3AB4__003C759C < ((((s64) M2C_FIELD(var_16, u8 *, 2) << 8) | M2C_FIELD(var_16, u8 *, 1)) & 0xFFFF)) {
        goto block_8;
    }
    func_003DF308__003C759C(&spv10.x, var_16, arg0);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0) - spv10.x;
    temp_f2 = M2C_FIELD(arg0, f32 *, 4) - spv10.y;
    temp_f1 = M2C_FIELD(arg0, f32 *, 8) - spv10.z;
    spv20.x = temp_f0;
    temp_f0_2 = (temp_f0 * temp_f0) + (temp_f2 * temp_f2) + (temp_f1 * temp_f1);
    spv20.y = temp_f2;
    spv20.z = temp_f1;
    if (!(temp_f0_2 < var_f20)) {
        goto block_7;
    }
    var_f20 = temp_f0_2;
    var_19 = var_16;
    spv0.x = spv10.x;
    spv0.y = spv10.y;
    spv0.z = spv10.z;
block_7:
block_8:
    var_16 += 0x48;
    if ((s32) (var_16) != (s32) (M2C_FIELD(temp_3, s32 *, 4))) {
        goto loop_4;
    }
block_9:
    if (arg1 == NULL) {
        goto block_11;
    }
    M2C_FIELD(arg1, f32 *, 0) = spv0.x;
    M2C_FIELD(arg1, f32 *, 8) = spv0.z;
    M2C_FIELD(arg1, f32 *, 4) = spv0.y;
block_11:
    return var_19;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C759C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 31/31 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003C76EC(...);

extern "C" void func_003C76EC(u32 *param_1,s32 param_2,s32 param_3,u32 *param_4) {
  int iVar1;
  u32 uVar2;
  int *piVar3;
  
  uVar2 = 4 - (*param_4 & 3);
  if (uVar2 < 4) {
    *param_4 = *param_4 + uVar2;
  }
  iVar1 = *(int *)*param_4;
  piVar3 = (int *)*param_4 + 1;
  *param_4 = (u32)piVar3;
  *param_1 = (u32)piVar3;
  *param_4 = *param_4 + iVar1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C76EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 33/33 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003C774C(...);
extern "C" void func_002F3624__003C774C(void *, s32, s32, void *, s32) __asm__("func_002F3624");

extern "C" void func_003C774C(u32 *param_1,s32 param_2,s32 param_3,s32 param_4) {
  int iVar1;
  u32 uVar2;
  int *piVar3;
  u32 *puVar4;
  
  puVar4 = (u32 *)param_4;
  uVar2 = 4 - (*puVar4 & 3);
  if (uVar2 < 4) {
    *puVar4 = *puVar4 + uVar2;
  }
  iVar1 = *(int *)*puVar4;
  piVar3 = (int *)*puVar4 + 1;
  *puVar4 = (u32)piVar3;
  *param_1 = (u32)piVar3;
  *puVar4 = *puVar4 + iVar1;
  func_002F3624__003C774C(param_1 + 1,param_2,param_1 + 1,param_4,0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C774C);
#endif

extern "C" M2C_UNK func_003C77E8();

extern "C" void func_003C77CC(void) {
    func_003C77E8();
}

#ifdef NON_MATCHING
/* equivalent: eq 31/31 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003C77E8(...);
extern "C" void func_002F3720__003C77E8(void *, s32, s32, void *, s32) __asm__("func_002F3720");

extern "C" void func_003C77E8__def(u32 *param_1,s32 param_2,s32 param_3,s32 param_4) __asm__("func_003C77E8");
extern "C" void func_003C77E8__def(u32 *param_1,s32 param_2,s32 param_3,s32 param_4) {
  int iVar1;
  u32 uVar2;
  int *piVar3;
  u32 uVar4;
  u32 *puVar5;
  
  puVar5 = (u32 *)param_4;
  uVar2 = 4 - (*puVar5 & 3);
  if (uVar2 < 4) {
    *puVar5 = *puVar5 + uVar2;
  }
  iVar1 = *(int *)*puVar5;
  piVar3 = (int *)*puVar5 + 1;
  *puVar5 = (u32)piVar3;
  *param_1 = (u32)piVar3;
  uVar4 = *puVar5 + iVar1;
  uVar2 = 4 - (uVar4 & 3);
  *puVar5 = uVar4;
  if (uVar2 < 4) {
    *puVar5 = uVar4 + uVar2;
  }
  iVar1 = *(int *)*puVar5;
  piVar3 = (int *)*puVar5 + 1;
  *puVar5 = (u32)piVar3;
  param_1[1] = (u32)piVar3;
  *puVar5 = *puVar5 + iVar1;
  func_002F3720__003C77E8(param_1 + 9,param_2,param_1 + 9,param_4,0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C77E8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003C4DE8", D_0065C4B0);

INCLUDE_RODATA("asm/nonmatchings/cod/003C4DE8", D_0065C4C4);
