#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00457EA4__ext() __asm__("func_00457EA4");

extern "C" M2C_UNK func_00457C9C__ext() __asm__("func_00457C9C");

/* m2c --context */
extern "C" void func_00457B38__00457A7C(void *, s32, s32) __asm__("func_00457B38");
extern "C" M2C_UNK D_006684D8__00457A7C __asm__("D_006684D8");

extern "C" s32 func_00457A7C(s32 arg0) {
    func_00457B38__00457A7C((void *) arg0, (s32) &D_006684D8__00457A7C, -1);
    return arg0;
}

extern "C" void func_00457B38__00457AB0(s32, s32, s32) __asm__("func_00457B38");

extern "C" s32 func_00457AB0(s32 arg0, s32 arg1, s32 arg2) {
    func_00457B38__00457AB0(arg0, arg1, arg2);
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
#include <stdarg.h>
extern "C" s32 func_0058C988__00457AD8(char *, const char *, va_list) __asm__("func_0058C988");
extern "C" void func_00457B38__00457AD8(void *, const char *, s32) __asm__("func_00457B38");

extern "C" void *func_00457AD8(void *self, s32 unused, const char *fmt, ...) {
    char buf[1024];
    va_list ap;
    va_start(ap, fmt);
    s32 n = func_0058C988__00457AD8(buf, fmt, ap);
    func_00457B38__00457AD8(self, buf, n);
    va_end(ap);
    return self;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_00457AD8);
#endif

#ifdef NON_MATCHING
extern "C" s32 func_0058C1C0__00457B38(const char*) __asm__("func_0058C1C0");
extern "C" s32 func_00457848__00457B38(s32) __asm__("func_00457848");
extern "C" char* func_003C7EC8__00457B38(s32) __asm__("func_003C7EC8");
extern "C" void func_0058C688__00457B38(char*, const char*, s32) __asm__("func_0058C688");

extern "C" void func_00457B38__def(s32 a0, const char* a1, s32 a2) __asm__("func_00457B38");
extern "C" void func_00457B38__def(s32 a0, const char* a1, s32 a2) {
    s32 len = a2;
    if (len == -1) {
        len = func_0058C1C0__00457B38(a1);
    }
    s32 pool = func_00457848__00457B38(len);
    *(s32*)(a0 + 0x8) = pool;
    char* buf;
    if (pool == 0) {
        buf = func_003C7EC8__00457B38(len + 1);
    } else {
        s32 head = *(s32*)(pool + 0x4);
        if (head != 0) {
            *(s32*)(pool + 0x4) = *(s32*)head;
            buf = (char*)head;
        } else if (*(s32*)(pool + 0x18) == 0 && *(s32*)(pool + 0x14) > 0) {
            buf = 0;
        } else {
            s32 alloc_obj = *(s32*)(pool + 0x1C);
            s32 vt = *(s32*)(alloc_obj + 0x4);
            s32 sz = *(s32*)(pool + 0x8) * *(s32*)(pool + 0x10) + *(s32*)(pool + 0xC) + 4;
            s32 mem = ((s32(*)(s32, s32))(*(s32*)(vt + 0xC)))(alloc_obj + *(s16*)(vt + 0x8), sz);
            *(s32*)mem = *(s32*)(pool + 0x0);
            *(s32*)(pool + 0x0) = mem;
            u32 align = *(u32*)(pool + 0xC);
            s32 count = *(s32*)(pool + 0x10);
            s32 stride = *(s32*)(pool + 0x8);
            s32 old_free = *(s32*)(pool + 0x4);
            u32 start = (((u32)(mem + 4)) & (~align + 1U)) + align;
            u32 cur = start;
            for (s32 k = count - 1; k > 0; k--) {
                *(u32*)cur = cur + stride;
                cur += stride;
            }
            *(s32*)cur = old_free;
            *(s32*)(pool + 0x4) = (s32)start;
            *(s32*)(pool + 0x14) += 1;
            s32 h2 = *(s32*)(pool + 0x4);
            *(s32*)(pool + 0x4) = *(s32*)h2;
            buf = (char*)h2;
        }
    }
    *(char**)(a0 + 0x0) = buf;
    func_0058C688__00457B38(*(char**)(a0 + 0x0), a1, len);
    (*(char**)(a0 + 0x0))[len] = 0;
    *(s32*)(a0 + 0x4) = len;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_00457B38);
#endif

extern "C" u8 func_003C7F0C__00457C9C(s32 *) __asm__("func_003C7F0C");
extern "C" void func_00457C9C(void *arg0)
{
  void *temp_3;
  u32 *temp_4;
  temp_4 = *((u32 **) (0 + ((s8 *) arg0)));
  if (NULL != temp_4)
  {
    temp_3 = *((void **) (((s8 *) arg0) + 8));
    if (NULL != temp_3)
    {
      *temp_4 = *((s16 **) (((u8 *) temp_3) + 4));
      *((s32 **) (((u8 *) temp_3) + 4)) = temp_4;
    }
    else
    {
      func_003C7F0C__00457C9C(temp_4);
    }
    *((s32 **) (0 + ((s8 *) arg0))) = NULL;
    *((void **) (8 + ((s8 *) arg0))) = NULL;
    *((s32 *) (4 + ((u8 *) arg0))) = 0;
  }
}

struct Unk00457CF8_A;
struct Unk00457CF8_B { int x; };
extern "C" void func_00457B38(Unk00457CF8_A*, int, int);

extern "C" Unk00457CF8_A* func_00457CF8(Unk00457CF8_A* a, Unk00457CF8_B* b) {
    func_00457B38(a, b->x, -1);
    return a;
}

extern "C" M2C_UNK func_003FCFB8__00457D28(void *, M2C_UNK, M2C_UNK *, s64) __asm__("func_003FCFB8");
extern "C" M2C_UNK func_00457B38__00457D28(s32, void *, M2C_UNK) __asm__("func_00457B38");
extern "C" s64 func_0059FDF0__00457D28(f32) __asm__("func_0059FDF0");

extern "C" s32 func_00457D28(s32 arg0, f32 value) {
    s64 sp[128];
    func_003FCFB8__00457D28(sp, 0x400, ((void *)"%f"), func_0059FDF0__00457D28(value));
    func_00457B38__00457D28(arg0, sp, -1);
    return arg0;
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg4, arg5, arg6, arg7 on to func_003FCFB8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" int func_003FCFB8__00457D84(char *, s32, const char *, const char *, s32, s32, s32, s32) __asm__("func_003FCFB8");
extern "C" void func_00457B38__00457D84(void *, const char *, s32) __asm__("func_00457B38");
extern "C" const char D_0066A598[];
extern "C" void *func_00457D84(void *self, const char *s, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
  char buf[1024];
  func_003FCFB8__00457D84(buf, sizeof(buf), D_0066A598, s, arg4, arg5, arg6, arg7);
  func_00457B38__00457D84(self, buf, -1);
  return self;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_00457D84);
#endif

extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_00457C9C__ext() __asm__("func_00457C9C");

extern "C" M2C_UNK func_00457C9C__00457DD0(s32) __asm__("func_00457C9C");
extern "C" void func_00457DD0(s32 arg0, s32 arg1) {
    func_00457C9C__00457DD0(arg0);
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

extern "C" M2C_UNK func_00457B38__00457E14(s32, s32, s32) __asm__("func_00457B38");
extern "C" M2C_UNK func_00457C9C__00457E14(void *) __asm__("func_00457C9C");

extern "C" s32 func_00457E14(s32 arg0, void *arg1) {
    if ((s32) (arg0) != (s32) (arg1)) {
        func_00457C9C__00457E14(arg0);
        func_00457B38__00457E14(arg0, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4));
    }
    return arg0;
}

extern "C" M2C_UNK func_00457B38__00457E60(s32, s32, M2C_UNK) __asm__("func_00457B38");
extern "C" M2C_UNK func_00457C9C__00457E60(void *) __asm__("func_00457C9C");

extern "C" s32 func_00457E60(s32 arg0, s32 arg1) {
    func_00457C9C__00457E60(arg0);
    func_00457B38__00457E60(arg0, arg1, -1);
    return arg0;
}

extern "C" M2C_UNK func_00457EC4__00457EA4(void *, s32, M2C_UNK) __asm__("func_00457EC4");

extern "C" void func_00457EA4(void *arg0, s32 *arg1) {
    func_00457EC4__00457EA4(arg0, *arg1, -1);
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.93 */
/* ghidra */
struct code_00457EC4 {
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
extern "C" void func_00457B38__00457EC4(void *, s32, s32) __asm__("func_00457B38");
extern "C" void func_00457C9C__00457EC4(s32) __asm__("func_00457C9C");
extern "C" s32 func_0058C1C0__00457EC4(s32) __asm__("func_0058C1C0");
extern "C" s32 func_0058C688__00457EC4(s32, s32, s32) __asm__("func_0058C688");

extern "C" void func_00457EC4(void *param_1,void *param_2,s32 param_3) {
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char acStack_420 [1024];
  
  if (param_3 == -1) {
    param_3 = func_0058C1C0__00457EC4(param_2);
  }
  func_0058C688__00457EC4((s32)(int)acStack_420,*(u32 *)param_1,0x400);
  pcVar3 = acStack_420 + *(int *)((int)param_1 + 4);
  if ((*(char *)param_2 != '\0') &&
     (pcVar2 = (char *)((int)param_2 + (int)param_3), param_2 != pcVar2)) {
    cVar1 = *(char *)param_2;
    while( true ) {
      *pcVar3 = cVar1;
      param_2 = (void *)((int)param_2 + 1);
      pcVar3 = pcVar3 + 1;
      if ((*(char *)param_2 == '\0') || (param_2 == pcVar2)) break;
      cVar1 = *(char *)param_2;
    }
  }
  func_00457C9C__00457EC4((s32)(int)param_1);
  func_00457B38__00457EC4(param_1,(s32)(int)acStack_420,-1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_00457EC4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00457A7C__00457F78(void *) __asm__("func_00457A7C");
extern "C" M2C_UNK func_00457CF8__00457F78(s32, void *) __asm__("func_00457CF8");
extern "C" M2C_UNK func_00457DD0__00457F78(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK func_00457EC4__00457F78(void *, s32, s32) __asm__("func_00457EC4");

extern "C" s32 func_00457F78(s32 arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s64 sp[2];
    func_00457A7C__00457F78(sp);
    func_00457EC4__00457F78(sp, *arg1 + arg2, arg3);
    func_00457CF8__00457F78(arg0, sp);
    func_00457DD0__00457F78(sp, 2);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_00457F78);
#endif

extern "C" M2C_UNK func_00457EA4__ext() __asm__("func_00457EA4");

extern "C" M2C_UNK func_00457EA4__00457FF4(s32, s32) __asm__("func_00457EA4");
extern "C" s32 func_00457FF4(s32 arg0, s32 arg1) {
    func_00457EA4__00457FF4(arg0, arg1);
    return arg0;
}

/* m2c --context */
extern "C" void func_00457EC4__0045801C(void *, void *, s32) __asm__("func_00457EC4");
extern "C" s32 func_0045801C(s32 arg0, s32 arg1) {
    func_00457EC4__0045801C((void *) arg0, arg1, -1);
    return arg0;
}

extern "C" M2C_UNK func_00457C9C__00458048(s32) __asm__("func_00457C9C");
extern "C" void func_00458048(s32 arg0, void *arg1) {
    func_00457C9C__00458048(arg0);
    func_00457B38(arg0, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4));
}

extern "C" s32 func_0058FAC8(s32);

extern "C" s32 func_00458088(s32 *arg0, s32, s32 arg2) {
    s32 temp_2;
    s32 var_2;

    temp_2 = func_0058FAC8(*arg0 + arg2);
    var_2 = -1;
    if (temp_2 != 0) {
        var_2 = temp_2 - *arg0;
    }
    return var_2;
}

struct S4580 { u8 *d; };
extern "C" s32 func_004580C8(S4580 *arg0, s32 arg1, char arg2) {
    u8 *p = arg0->d + arg1;
    while (*p != 0) {
        if ((char)*p == arg2) return p - *(u8 *volatile *)&arg0->d;
        p++;
    }
    return -1;
}

#ifdef NON_MATCHING
/* equivalent: eq 62/62 seeds, cover 1.00 */
extern "C" s32 func_00458110(void *arg0, s8 arg1, s32 arg2) {
    s32 temp_3;
    s8 *var_4;
    u32 temp_4;

    temp_3 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_3 == 0) {
        goto block_4;
    }
    temp_4 = M2C_FIELD(arg0, u32 *, 0);
    var_4 = temp_4 + ((~arg2 == 0) ? (temp_3 - 1) : arg2);
loop_2:
    if (*var_4 == arg1) {
        goto block_5;
    }
    var_4 -= 1;
    if ((u32) var_4 >= temp_4) {
        goto loop_2;
    }
block_4:
    return -1;
block_5:
    return var_4 - temp_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_00458110);
#endif

extern "C" M2C_UNK func_0058FB40(s32);

extern "C" s32 *func_00458168(s32 *arg0) {
    func_0058FB40(*arg0);
    return arg0;
}

extern "C" M2C_UNK func_0058F980(s32);

extern "C" s32 *func_00458194(s32 *arg0) {
    func_0058F980(*arg0);
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.85 */
extern "C" s8 *func_004581C0(s8 *arg0, s32 arg1) {
    s8 *var_4;
    s8 temp_2;

    var_4 = arg0;
    if (var_4 == NULL) {
        return NULL;
    }
loop_2:
    temp_2 = *var_4;
    if (temp_2 != 0) {
        if (temp_2 != arg1) {
            var_4 += 1;
            goto loop_2;
        }
    }
    return (*var_4 != 0) ? var_4 : NULL;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_004581C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_004581F4(...);
extern "C" void func_00457DD0__004581F4(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457F78__004581F4(s32, void *, s32, s32) __asm__("func_00457F78");
extern "C" void func_00458048__004581F4(s32, void *) __asm__("func_00458048");
extern "C" s32 * func_004581C0__004581F4(void *, s32) __asm__("func_004581C0");

extern "C" s32 func_004581F4(void *param_1,s32 param_2) {
  int iVar1;
  s32 *plVar2;
  s32 lVar3;
  int iVar4;
  int iVar5;
  s32 lVar6;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  lVar6 = 0;
  do {
    iVar5 = (int)lVar6;
    if (*(int *)((int)param_1 + 4) <= lVar6) {
      iVar1 = *(int *)((int)param_1 + 4);
LAB_00458244:
      iVar4 = iVar1 << 1;
      if (-1 < iVar1) {
        iVar4 = iVar1;
      }
      lVar3 = (s32)(iVar5 + iVar1);
      if (-1 < lVar6) {
        lVar3 = lVar6;
      }
      func_00457F78__004581F4((s32)(int)auStack_30,param_1,lVar3,(s32)(iVar4 - (int)lVar3));
      func_00458048__004581F4((s32)(int)param_1,auStack_30);
      func_00457DD0__004581F4((s32)(int)auStack_30,2);
      return (s32)(int)param_1;
    }
    plVar2 = func_004581C0__004581F4((void *)param_2,(s32)*(char *)(*(int *)param_1 + iVar5));
    if (plVar2 == (s32 *)0x0) {
      iVar1 = *(int *)((int)param_1 + 4);
      goto LAB_00458244;
    }
    lVar6 = (s32)(iVar5 + 1);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_004581F4);
#endif

struct Str_004582A4;
extern "C" void func_00457DD0__004582A4(Str_004582A4 *, s32) __asm__("func_00457DD0");
struct Str_004582A4 {
    const char *p; s32 len; s32 cap;
    Str_004582A4() __asm__("func_00457A7C");
    Str_004582A4(const char *s, s32 n = -1) __asm__("func_00457AB0");
    Str_004582A4(const Str_004582A4 &) __asm__("func_00457CF8");
    ~Str_004582A4() { func_00457DD0__004582A4(this, 2); }
    Str_004582A4 &operator=(const Str_004582A4 &) __asm__("func_00457E14");
    Str_004582A4 &operator=(const char *) __asm__("func_00457E60");
    Str_004582A4 &operator+=(const Str_004582A4 &) __asm__("func_00457FF4");
    Str_004582A4 &operator+=(const char *) __asm__("func_0045801C");
    void append(const char *, s32) __asm__("func_00457EC4");
    Str_004582A4 substr(s32 pos, s32 n) const __asm__("func_00457F78");
    const char *c_str() const { return p; }
    s32 length() const { return len; }
};
Str_004582A4 operator+(const Str_004582A4 &, const Str_004582A4 &) __asm__("func_00458338");
Str_004582A4 operator+(const char *, const Str_004582A4 &) __asm__("func_00458394");
Str_004582A4 operator+(const Str_004582A4 &, const char *) __asm__("func_004583F4");
extern "C" s32 func_004581C0__004582A4(const char *, char) __asm__("func_004581C0");
struct S_004582A4 : Str_004582A4 {
    void assign(const Str_004582A4 &) __asm__("func_00458048");
    Str_004582A4 left(s32 n) const { if (n < 0) n += len; return substr(0, n); }
    S_004582A4 &trimRight(const char *set) __asm__("func_004582A4");
};
S_004582A4 &S_004582A4::trimRight(const char *set) {
    s32 n = len;
    while (n > 0 && func_004581C0__004582A4(set, p[n - 1])) n--;
    assign(left(n));
    return *this;
}

/* ghidra */
typedef void code_00458338(...);
extern "C" void * func_00457CF8__00458338(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__00458338(s32, s32) __asm__("func_00457DD0");
extern "C" void func_00457EA4__00458338(void *, void *) __asm__("func_00457EA4");

extern "C" s32 func_00458338(void *param_1,s32 param_2,s32 param_3) {
  u8 auStack_30 [16];
  
  func_00457CF8__00458338(auStack_30,(void *)param_2);
  func_00457EA4__00458338(auStack_30,(void *)param_3);
  func_00457CF8__00458338(param_1,auStack_30);
  func_00457DD0__00458338((s32)(int)auStack_30,2);
  return (s32)(int)param_1;
}

/* ghidra */
typedef void code_00458394(...);
extern "C" s32 func_00457AB0__00458394(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__00458394(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__00458394(s32, s32) __asm__("func_00457DD0");
extern "C" void func_00457EA4__00458394(void *, void *) __asm__("func_00457EA4");

extern "C" s32 func_00458394(s32 param_1,s32 param_2,s32 param_3) {
  u8 auStack_30 [16];
  
  func_00457AB0__00458394((s32)(int)auStack_30,param_2,-1);
  func_00457EA4__00458394(auStack_30,(void *)param_3);
  func_00457CF8__00458394((void *)param_1,auStack_30);
  func_00457DD0__00458394((s32)(int)auStack_30,2);
  return param_1;
}

/* ghidra */
typedef void code_004583F4(...);
extern "C" void * func_00457CF8__004583F4(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__004583F4(s32, s32) __asm__("func_00457DD0");
extern "C" void func_00457EC4__004583F4(void *, void *, s32) __asm__("func_00457EC4");

extern "C" s32 func_004583F4(void *param_1,s32 param_2,s32 param_3) {
  u8 auStack_30 [16];
  
  func_00457CF8__004583F4(auStack_30,(void *)param_2);
  func_00457EC4__004583F4(auStack_30,(void *)param_3,-1);
  func_00457CF8__004583F4(param_1,auStack_30);
  func_00457DD0__004583F4((s32)(int)auStack_30,2);
  return (s32)(int)param_1;
}

#ifdef NON_MATCHING
/* equivalent: eq 139/139 seeds, cover 0.86 */
/* ghidra */
struct code_00458454 {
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

extern "C" s32 func_00458454(void *param_1,s32 param_2) {
  char cVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar5 = (char *)param_2;
  iVar4 = 0;
  if (0 < *(int *)((int)param_1 + 4)) {
    pcVar3 = pcVar5;
    while( true ) {
      cVar1 = *pcVar3;
      if (cVar1 == '\0') {
        return -1;
      }
      cVar2 = *(char *)(*(int *)param_1 + iVar4);
      if (cVar2 != cVar1) {
        if (cVar2 < cVar1) {
          return 1;
        }
        if (cVar1 < cVar2) {
          return -1;
        }
      }
      iVar4 = iVar4 + 1;
      if (*(int *)((int)param_1 + 4) <= iVar4) break;
      pcVar3 = pcVar5 + iVar4;
    }
  }
  return (u32)(pcVar5[iVar4] != '\0');
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_00458454);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_004584C4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_0045901C(s32 *arg0, s32 arg1, void *arg2, f32 fparg0) {
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f6;
    f32 temp_f8;
    s32 temp_10;
    s32 temp_11;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_7;
    s32 temp_7_2;
    s32 temp_9;

    temp_7 = arg1 * 3;
    temp_f12 = fparg0 - (f32) arg1;
    temp_f8 = temp_f12 * 3.0f;
    temp_11 = temp_7 * 0xC;
    temp_f4 = temp_f12 * temp_f12;
    temp_10 = (temp_7 + 3) * 0xC;
    temp_9 = (temp_7 + 1) * 0xC;
    temp_f12_2 = temp_f4 * temp_f12;
    temp_7_2 = (temp_7 + 2) * 0xC;
    temp_f2 = temp_f4 * 3.0f;
    temp_2 = *arg0;
    temp_f4_2 = ((temp_f12_2 * 3.0f) - (temp_f4 * 6.0f)) + temp_f8;
    temp_f6 = (temp_f12_2 * -3.0f) + temp_f2;
    temp_f3 = ((temp_f2 - temp_f12_2) - temp_f8) + 1.0f;
    M2C_FIELD(arg2, f32 *, 0) = (f32) ((temp_f3 * *(f32 *)(temp_2 + temp_11)) + (temp_f4_2 * *(f32 *)(temp_2 + temp_9)) + (temp_f6 * *(f32 *)(temp_2 + temp_7_2)) + (temp_f12_2 * *(f32 *)(temp_2 + temp_10)));
    temp_2_2 = *arg0;
    M2C_FIELD(arg2, f32 *, 4) = (f32) ((temp_f3 * M2C_FIELD((temp_2_2 + temp_11), f32 *, 4)) + (temp_f4_2 * M2C_FIELD((temp_2_2 + temp_9), f32 *, 4)) + (temp_f6 * M2C_FIELD((temp_2_2 + temp_7_2), f32 *, 4)) + (temp_f12_2 * M2C_FIELD((temp_2_2 + temp_10), f32 *, 4)));
    temp_2_3 = *arg0;
    M2C_FIELD(arg2, f32 *, 8) = (f32) ((temp_f3 * M2C_FIELD((temp_2_3 + temp_11), f32 *, 8)) + (temp_f4_2 * M2C_FIELD((temp_2_3 + temp_9), f32 *, 8)) + (temp_f6 * M2C_FIELD((temp_2_3 + temp_7_2), f32 *, 8)) + (temp_f12_2 * M2C_FIELD((temp_2_3 + temp_10), f32 *, 8)));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045901C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 36/36 seeds, cover 0.75 */
/* ghidra */
struct code_0045915C {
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
extern "C" float D_0066A5E4__0045915C __asm__("D_0066A5E4");
extern "C" void func_001395AC__0045915C(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__0045915C(s32) __asm__("func_00139810");
extern "C" void func_002A3388__0045915C(void *, s32) __asm__("func_002A3388");
extern "C" s32 func_003C7EA0__0045915C(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0045915C(s32) __asm__("func_003C7EF0");
extern "C" void func_00459818__0045915C(void *, s32, void *, s32, s32, f32) __asm__("func_00459818");
extern "C" s32 func_0058BAD8__0045915C(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_0045915C(void *param_1,void *param_2,s32 param_3,s32 param_4,float param_5) {
  u32 *puVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  s32 *plVar6;
  int iVar7;
  float *pfVar8;
  u32 uVar9;
  int *piVar10;
  int iVar11;
  s32 *plVar12;
  s32 lVar13;
  int iVar14;
  s32 lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  u8 _frame[0xF0] __attribute__((aligned(16)));   /* the original frame */
  float* &pfStack_f0 = *(float* *)(_frame + 0x0);
  float* &pfStack_ec = *(float* *)(_frame + 0x4);
  float* &pfStack_e4 = *(float* *)(_frame + 0xC);
  float &fStack_d0 = *(float *)(_frame + 0x20);
  float &fStack_cc = *(float *)(_frame + 0x24);
  float &fStack_c8 = *(float *)(_frame + 0x28);
  int &iStack_9c = *(int *)(_frame + 0x54);
  int &iStack_98 = *(int *)(_frame + 0x58);
  float &fStack_94 = *(float *)(_frame + 0x5C);
  int &iStack_90 = *(int *)(_frame + 0x60);
  int &iStack_8c = *(int *)(_frame + 0x64);
  u32* &puStack_88 = *(u32* *)(_frame + 0x68);
  int &iStack_84 = *(int *)(_frame + 0x6C);
  int &iStack_80 = *(int *)(_frame + 0x70);
  int* &piStack_7c = *(int* *)(_frame + 0x74);
  int* &piStack_78 = *(int* *)(_frame + 0x78);
  int* &piStack_74 = *(int* *)(_frame + 0x7C);
  int &iStack_70 = *(int *)(_frame + 0x80);
  u32 &uStack_6c = *(u32 *)(_frame + 0x84);
  
  puStack_88 = param_2;
  iStack_84 = (int)param_3;
  iStack_80 = (int)param_4;
  iVar14 = (*(int *)((int)param_1 + 4) - *(int *)param_1) * -0x55555555 >> 2;
  lVar15 = (s32)iVar14;
  if ((*(char *)((int)param_1 + 0x3e) != '\0') ||
     (uStack_6c = (u32)(lVar15 < 2),
     lVar15 != *(int *)((int)param_1 + 0x14) - *(int *)((int)param_1 + 0x10) >> 2)) {
    piVar10 = (int *)((int)param_1 + 0x10);
    uStack_6c = (u32)(lVar15 < 2);
    if (*(int *)((int)param_1 + 0x14) - *(int *)((int)param_1 + 0x10) >> 2 != lVar15) {
      *(int *)((int)param_1 + 0x14) = *(int *)((int)param_1 + 0x10);
      lVar13 = 0;
      func_002A3388__0045915C(piVar10,lVar15);
      uStack_6c = (u32)(lVar15 < 2);
      if (0 < lVar15) {
        piStack_7c = &iStack_9c;
        piStack_78 = &iStack_98;
        do {
          puVar1 = *(u32 **)((int)param_1 + 0x14);
          if (puVar1 == *(u32 **)((int)param_1 + 0x1c)) {
            iVar11 = *(int *)((int)param_1 + 0x14);
            iStack_98 = 1;
            iStack_9c = iVar11 - *(int *)((int)param_1 + 0x10) >> 2;
            piVar2 = piStack_78;
            if (iStack_9c != 0) {
              piVar2 = piStack_7c;
            }
            iVar5 = (iStack_9c + *piVar2) * 4;
            uVar9 = (u32)iVar5;
            if (iStack_9c + *piVar2 == 0) {
              plVar6 = (s32 *)0x0;
              iVar5 = 0;
            }
            else if (uVar9 < 0x81) {
              plVar6 = func_00139810__0045915C(uVar9);
            }
            else {
              plVar6 = (s32 *)func_003C7EA0__0045915C(uVar9);
            }
            iVar3 = *piVar10;
            if (iVar11 == iVar3) {
              plVar12 = plVar6;
            }
            else {
              iVar7 = func_0058BAD8__0045915C(plVar6,iVar3,iVar11 - iVar3);
              plVar12 = (s32 *)(iVar7 + (iVar11 - iVar3));
            }
            for (iVar11 = iStack_98; iVar11 != 0; iVar11 = iVar11 + -1) {
              *(u32 *)plVar12 = 0;
              plVar12 = (s32 *)((int)plVar12 + 4);
            }
            pvVar4 = (void *)*piVar10;
            if ((s32)(int)pvVar4 != 0) {
              uVar9 = (u32)((*(int *)((int)param_1 + 0x1c) - (int)pvVar4 >> 2) << 2);
              if (uVar9 < 0x81) {
                func_001395AC__0045915C(pvVar4,uVar9);
              }
              else {
                func_003C7EF0__0045915C((s32)(int)pvVar4);
              }
            }
            *piVar10 = (int)plVar6;
            *(s32 **)((int)param_1 + 0x14) = plVar12;
            *(int *)((int)param_1 + 0x1c) = iVar5 + (int)plVar6;
          }
          else {
            if (puVar1 != (u32 *)0x0) {
              *puVar1 = 0;
            }
            *(int *)((int)param_1 + 0x14) = *(int *)((int)param_1 + 0x14) + 4;
          }
          lVar13 = (s32)((int)lVar13 + 1);
        } while (lVar13 < lVar15);
      }
    }
    pfVar8 = *(float **)((int)param_1 + 0x10);
    *pfVar8 = 0.0f;
    if (uStack_6c == 0) {
      fStack_94 = *pfVar8;
      lVar13 = 1;
      pfVar8 = *(float **)param_1;
      iStack_70 = iVar14 + -1;
      pfStack_f0 = (float *)0x0;
      pfStack_ec = (float *)0x0;
      pfStack_e4 = (float *)0x0;
      if (1 < lVar15) {
        piStack_74 = &iStack_90;
        fStack_d0 = *pfVar8;
        fStack_cc = pfVar8[1];
        fStack_c8 = pfVar8[2];
        do {
          pfVar8 = (float *)(*(int *)param_1 + (int)lVar13 * 0xc);
          fVar16 = *pfVar8;
          fStack_d0 = fStack_d0 - fVar16;
          fVar18 = pfVar8[1];
          fStack_cc = fStack_cc - fVar18;
          fVar17 = pfVar8[2];
          fStack_c8 = fStack_c8 - fVar17;
          fStack_94 = fStack_94 +
                      sqrtf(fStack_c8 * fStack_c8 + fStack_cc * fStack_cc + fStack_d0 * fStack_d0);
          if (pfStack_ec == pfStack_e4) {
            iStack_8c = 1;
            iStack_90 = (int)pfStack_ec - (int)pfStack_f0 >> 2;
            piVar10 = &iStack_8c;
            if (iStack_90 != 0) {
              piVar10 = piStack_74;
            }
            iVar14 = (iStack_90 + *piVar10) * 4;
            uVar9 = (u32)iVar14;
            if (iStack_90 + *piVar10 == 0) {
              pfVar8 = (float *)0x0;
              iVar14 = 0;
            }
            else if (uVar9 < 0x81) {
              pfVar8 = (float *)func_00139810__0045915C(uVar9);
            }
            else {
              pfVar8 = (float *)func_003C7EA0__0045915C(uVar9);
            }
            if (pfStack_ec == pfStack_f0) {
              pfStack_ec = pfVar8;
            }
            else {
              iVar11 = func_0058BAD8__0045915C(pfVar8,pfStack_f0,(int)pfStack_ec - (int)pfStack_f0);
              pfStack_ec = (float *)(iVar11 + ((int)pfStack_ec - (int)pfStack_f0));
            }
            for (iVar11 = iStack_8c; iVar11 != 0; iVar11 = iVar11 + -1) {
              *pfStack_ec = fStack_94;
              pfStack_ec = pfStack_ec + 1;
            }
            if ((s32)(int)pfStack_f0 != 0) {
              uVar9 = (u32)(((int)pfStack_e4 - (int)pfStack_f0 >> 2) << 2);
              if (uVar9 < 0x81) {
                func_001395AC__0045915C(pfStack_f0,uVar9);
              }
              else {
                func_003C7EF0__0045915C((s32)(int)pfStack_f0);
              }
            }
            pfStack_e4 = (float *)(iVar14 + (int)pfVar8);
            pfStack_f0 = pfVar8;
          }
          else {
            if (pfStack_ec != (float *)0x0) {
              *pfStack_ec = fStack_94;
            }
            pfStack_ec = pfStack_ec + 1;
          }
          lVar13 = (s32)((int)lVar13 + 1);
          fStack_d0 = fVar16;
          fStack_cc = fVar18;
          fStack_c8 = fVar17;
        } while (lVar13 < lVar15);
      }
      fVar16 = D_0066A5E4__0045915C;
      fVar18 = D_0066A5E4__0045915C / fStack_94;
      iVar14 = ((int)pfStack_ec - (int)pfStack_f0 >> 2) + -1;
      iVar11 = 0;
      if (0 < iVar14) {
        iVar5 = 4;
        do {
          fVar17 = pfStack_f0[iVar11] * fVar18;
          if (fVar16 < fVar17) {
            fVar17 = D_0066A5E4__0045915C;
          }
          if (fVar17 < 0.0f) {
            fVar17 = 0.0f;
          }
          iVar11 = iVar11 + 1;
          *(float *)(*(int *)((int)param_1 + 0x10) + iVar5) = fVar17;
          iVar5 = iVar5 + 4;
        } while (iVar11 < iVar14);
      }
      *(float *)(*(int *)((int)param_1 + 0x10) + iStack_70 * 4) = D_0066A5E4__0045915C;
      if ((s32)(int)pfStack_f0 != 0) {
        uVar9 = (u32)(((int)pfStack_e4 - (int)pfStack_f0 >> 2) << 2);
        if (uVar9 < 0x81) {
          func_001395AC__0045915C(pfStack_f0,uVar9);
          *(u8 *)((int)param_1 + 0x3e) = 0;
        }
        else {
          func_003C7EF0__0045915C((s32)(int)pfStack_f0);
          *(u8 *)((int)param_1 + 0x3e) = 0;
        }
        goto LAB_004596e4;
      }
    }
    else {
      if (lVar15 != 1) {
        *(u8 *)((int)param_1 + 0x3e) = 0;
        goto LAB_004596e4;
      }
      **(float **)((int)param_1 + 0x10) = D_0066A5E4__0045915C;
    }
    *(u8 *)((int)param_1 + 0x3e) = 0;
  }
LAB_004596e4:
  if (uStack_6c == 0) {
    if (D_0066A5E4__0045915C < param_5) {
      param_5 = D_0066A5E4__0045915C;
    }
    if (param_5 < 0.0f) {
      param_5 = 0.0f;
    }
    iVar14 = *(int *)((int)param_1 + 0x10);
    lVar15 = 0;
    if (*(float *)(iVar14 + 4) < param_5) {
      pfVar8 = (float *)(iVar14 + 4);
      do {
        pfVar8 = pfVar8 + 1;
        lVar15 = (s32)((int)lVar15 + 1);
      } while (*pfVar8 < param_5);
    }
    fVar18 = *(float *)(iVar14 + (int)lVar15 * 4);
    fVar16 = *(float *)(iVar14 + ((int)lVar15 + 1) * 4) - fVar18;
    if (0.0f < fVar16) {
      fVar16 = (param_5 - fVar18) / fVar16;
    }
    else {
      fVar16 = 0.0f;
    }
    func_00459818__0045915C(param_1,lVar15,puStack_88,(s32)iStack_84,(s32)iStack_80,fVar16);
  }
  else if (lVar15 == 1) {
    puVar1 = *(u32 **)param_1;
    *puStack_88 = *puVar1;
    puStack_88[1] = puVar1[1];
    puStack_88[2] = puVar1[2];
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045915C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 672/672 seeds, cover 0.92; arm 24/24 states, cover 0.89 (drafted by LLM) */
extern "C" void func_0045901C__00459818(void *, s32, void *, f32, s32, s32, void *, s32) __asm__("func_0045901C");
extern "C" s32 D_00608E40__00459818 __asm__("D_00608E40");
extern "C" f32 D_0066A5E8__00459818 __asm__("D_0066A5E8");
extern "C" f32 D_0066A5EC__00459818 __asm__("D_0066A5EC");
extern "C" f32 D_0066A5F0__00459818 __asm__("D_0066A5F0");
extern "C" f32 D_0066A5F4__00459818 __asm__("D_0066A5F4");
extern "C" f32 D_0066A5F8__00459818 __asm__("D_0066A5F8");
extern "C" f32 D_0066A5FC__00459818 __asm__("D_0066A5FC");
extern "C" f32 D_0066A600__00459818 __asm__("D_0066A600");
extern "C" f32 D_0066A604__00459818 __asm__("D_0066A604");
extern "C" f32 D_0066A608__00459818 __asm__("D_0066A608");
extern "C" u8 D_00698448__00459818[] __asm__("D_00698448");
extern "C" u8 D_00698454__00459818[] __asm__("D_00698454");
extern "C" u8 D_00698460__00459818[] __asm__("D_00698460");
extern "C" u8 D_0069846C__00459818[] __asm__("D_0069846C");

extern "C" void func_00459818(void *obj, s32 index, void *result, s32 reuse, s32 mode, f32 t)
{
    u8 *self = (u8 *)obj;
    u8 *out = (u8 *)result;
    u8 *base;
    u8 *p;
    u8 *q;
    u8 *points = D_00698448__00459818;
    f32 x, y, z;
    f32 nx, ny, nz;
    f32 t2, t3;
    f32 a, b, c, d, scale;
    s32 count;
    s32 i;

    if (mode == 0)
        mode = *(s32 *)(self + 0x38);

    if (mode == 4) {
        func_0045901C__00459818(obj, index, result, t, reuse, mode, obj, index);
        return;
    }

    if (mode == 1) {
        base = *(u8 **)(self + 0x00);
        p = base + (u32)index * 12;
        q = base + ((u32)index + 1) * 12;

        x = *(f32 *)(p + 0x00);
        y = *(f32 *)(p + 0x04);
        z = *(f32 *)(p + 0x08);

        nz = *(f32 *)(q + 0x08) - z;
        nx = *(f32 *)(q + 0x00) - x;
        ny = *(f32 *)(q + 0x04) - y;

        z = z + t * nz;
        x = x + t * nx;
        y = y + t * ny;

        *(f32 *)(out + 0x08) = z;
        *(f32 *)(out + 0x00) = x;
        *(f32 *)(out + 0x04) = y;
        return;
    }

    if (mode != 2 && mode != 3)
        return;

    if (D_00608E40__00459818 == 0)
        D_00608E40__00459818 = 1;

    if (reuse == 0) {
        p = *(u8 **)(self + 0x00) + (u32)index * 12;

        x = *(f32 *)(p + 0x00);
        *(f32 *)(D_00698454__00459818 + 0x00) = x;
        y = *(f32 *)(p + 0x04);
        *(f32 *)(D_00698454__00459818 + 0x04) = y;
        z = *(f32 *)(p + 0x08);
        *(f32 *)(D_00698454__00459818 + 0x08) = z;

        q = *(u8 **)(self + 0x00) + ((u32)index + 1) * 12;

        nx = *(f32 *)(q + 0x00);
        *(f32 *)(D_00698454__00459818 + 0x0C) = nx;
        ny = *(f32 *)(q + 0x04);
        *(f32 *)(D_00698454__00459818 + 0x10) = ny;
        nz = *(f32 *)(q + 0x08);
        *(f32 *)(D_00698454__00459818 + 0x14) = nz;

        if (index <= 0) {
            *(f32 *)(D_00698454__00459818 - 0x0C) = x + (x - nx);
            *(f32 *)(D_00698454__00459818 - 0x08) = y + (y - ny);
            *(f32 *)(D_00698454__00459818 - 0x04) = z + (z - nz);
        } else {
            p = *(u8 **)(self + 0x00) + ((u32)index - 1) * 12;
            *(f32 *)(D_00698454__00459818 - 0x0C) = *(f32 *)(p + 0x00);
            *(f32 *)(D_00698454__00459818 - 0x08) = *(f32 *)(p + 0x04);
            *(f32 *)(D_00698454__00459818 - 0x04) = *(f32 *)(p + 0x08);
        }

        base = *(u8 **)(self + 0x00);
        count = (s32)((*(u32 *)(self + 0x04) - (u32)base) * 0xAAAAAAABU) >> 2;

        if ((u32)index < (u32)count - 2) {
            p = base + ((u32)index + 2) * 12;
            *(f32 *)(D_0069846C__00459818 + 0x00) = *(f32 *)(p + 0x00);
            *(f32 *)(D_0069846C__00459818 + 0x04) = *(f32 *)(p + 0x04);
            *(f32 *)(D_0069846C__00459818 + 0x08) = *(f32 *)(p + 0x08);
        } else {
            nx = *(f32 *)(D_00698460__00459818 + 0x00);
            nz = *(f32 *)(D_00698460__00459818 + 0x08);
            z = *(f32 *)(D_00698460__00459818 - 0x04);
            ny = *(f32 *)(D_00698460__00459818 + 0x04);
            y = *(f32 *)(D_00698460__00459818 - 0x08);
            x = *(f32 *)(D_00698460__00459818 - 0x0C);

            *(f32 *)(D_00698460__00459818 + 0x14) = nz + (nz - z);
            *(f32 *)(D_00698460__00459818 + 0x0C) = nx + (nx - x);
            *(f32 *)(D_00698460__00459818 + 0x10) = ny + (ny - y);
        }
    }

    t2 = t * t;
    t3 = t2 * t;

    if (mode == 2) {
        a = ((t2 + t2) - t3) - t;
        b = (t3 * D_0066A5E8__00459818 - t2 * D_0066A600__00459818) + D_0066A604__00459818;
        c = (t3 * D_0066A5EC__00459818 + t2 * D_0066A5F8__00459818) + t;
        d = t3 - t2;
        scale = D_0066A608__00459818;
    } else {
        f32 threeT2 = t2 * D_0066A5E8__00459818;
        f32 threeT = t * D_0066A5E8__00459818;

        a = ((threeT2 - t3) - threeT) + D_0066A5F4__00459818;
        b = (t3 * D_0066A5E8__00459818 - t2 * D_0066A5F0__00459818) + D_0066A5F8__00459818;
        c = ((t3 * D_0066A5EC__00459818 + threeT2) + threeT) + D_0066A5F4__00459818;
        d = t3;
        scale = D_0066A5FC__00459818;
    }

    for (i = 0; i < 12; i += 4) {
        f32 sum = a * *(f32 *)(points + i);
        sum = sum + b * *(f32 *)(points + 0x0C + i);
        sum = sum + c * *(f32 *)(points + 0x18 + i);
        sum = sum + d * *(f32 *)(points + 0x24 + i);
        *(f32 *)(out + i) = sum * scale;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_00459818);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 162/162 seeds, cover 0.97 */
/* ghidra */
struct code__00459D08 {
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
extern "C" s32 func_004584C4__00459D08(s32) __asm__("func_004584C4");

extern "C" void func_00459D08(s32 param_1,int param_2,s32 param_3) {
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1;
  piVar2[0xc] = param_2;
  if (param_3 != 0) {
    piVar2[0xe] = (int)param_3;
  }
  if (piVar2[0xe] == 4) {
    iVar1 = (((piVar2[1] - *piVar2) * -0x55555555 >> 2) + -1) / 3;
  }
  else {
    iVar1 = 1;
  }
  piVar2[0xd] = iVar1;
  *(u8 *)((int)piVar2 + 0x3d) = 1;
  func_004584C4__00459D08(param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_00459D08);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00457A7C", D_0066A608);

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.98 */
/* m2c --context */
extern "C" void func_0045915C__00459D84(void *, void *, s32, s32, f32) __asm__("func_0045915C");
extern "C" M2C_UNK func_004584C4__00459D84(void *) __asm__("func_004584C4");

extern "C" f32 func_00459D84(void *arg0, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f0;
    f32 var_f20;
    f32 var_f21;
    s32 temp_4;
    void *temp_5;
    void *var_2;
    void *var_3;

    var_f21 = 0.0f;
    if ((fparg0 < 0.0001f) || (fparg0 >= 1.0f)) {
        if (M2C_FIELD(arg0, s8 *, 0x3D) != 0) {
            func_004584C4__00459D84(arg0);
        }
        temp_5 = M2C_FIELD(arg0, void **, 0x20);
        temp_4 = M2C_FIELD(arg0, s32 *, 0x24);
        var_f0 = 0.0f;
        if ((u32) ((s32) (((s32) (temp_4) - (s32) (temp_5)) * 0xAAAAAAAB) >> 2) >= 2U) {
            var_3 = temp_5;
            var_2 = temp_5 + 0xC;
            if ((s32) (var_2) != (s32) (temp_4)) {
                do {
                    temp_f0 = M2C_FIELD(var_2, f32 *, 0) - M2C_FIELD(var_3, f32 *, 0);
                    temp_f1 = M2C_FIELD(var_2, f32 *, 8);
                    temp_f2 = M2C_FIELD(var_2, f32 *, 4) - M2C_FIELD(var_3, f32 *, 4);
                    var_2 += 0xC;
                    temp_f1_2 = temp_f1 - M2C_FIELD(var_3, f32 *, 8);
                    var_3 += 0xC;
                    spv0.x = temp_f0;
                    spv0.y = temp_f2;
                    spv0.z = temp_f1_2;
                    var_f21 += sqrtf((temp_f0 * temp_f0) + (temp_f2 * temp_f2) + (temp_f1_2 * temp_f1_2));
                } while ((s32) (var_2) != (s32) (temp_4));
                goto block_12;
            }
        }
    } else {
        var_f20 = 0.0f;
        func_0045915C__00459D84(arg0, &spv0, 0, 0, 0.0f);
        do {
            var_f20 += fparg0;
            if (var_f20 > 1.0f) {
                var_f20 = 1.0f;
            }
            func_0045915C__00459D84(arg0, &spv10.x, 0, 0, var_f20);
            temp_f0_2 = spv10.x - spv0.x;
            temp_f2_2 = spv10.y - spv0.y;
            temp_f1_3 = spv10.z - spv0.z;
            spv20.x = temp_f0_2;
            temp_f0_3 = (temp_f0_2 * temp_f0_2) + (temp_f2_2 * temp_f2_2) + (temp_f1_3 * temp_f1_3);
            spv0.x = spv10.x;
            spv0.y = spv10.y;
            temp_f0_4 = sqrtf(temp_f0_3);
            spv0.z = spv10.z;
            spv20.y = temp_f2_2;
            spv20.z = temp_f1_3;
            var_f21 += temp_f0_4;
        } while (var_f20 < 0.9999f);
block_12:
        var_f0 = var_f21;
    }
    return var_f0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_00459D84);
#endif

extern "C" M2C_UNK func_0045915C__00459F8C(s32, void *, M2C_UNK, M2C_UNK, f32) __asm__("func_0045915C");

extern "C" void *func_00459F8C(void *arg0, s32 arg1, f32 fparg0) {
    s64 sp[2];
    func_0045915C__00459F8C(arg1, sp, 0, 0, fparg0);
    M2C_FIELD(arg0, f32 *, 0) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(arg0, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
    M2C_FIELD(arg0, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 84/84 seeds, cover 1.00 */
/* ghidra */
struct code_00459FDC {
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
extern "C" void func_001395AC__00459FDC(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00459FDC(s32) __asm__("func_003C7EF0");

extern "C" void func_00459FDC(void *param_1) {
  void *pvVar1;
  int *piVar2;
  u32 uVar3;
  int *piVar4;
  
  piVar2 = *(int **)((int)param_1 + 4);
  piVar4 = (int *)*piVar2;
  if (piVar4 != piVar2) {
    do {
      piVar2 = (int *)*piVar4;
      pvVar1 = (void *)piVar4[2];
      if ((s32)(int)pvVar1 != 0) {
        uVar3 = (u32)((piVar4[5] - (int)pvVar1 >> 2) << 2);
        if (uVar3 < 0x81) {
          func_001395AC__00459FDC(pvVar1,uVar3);
        }
        else {
          func_003C7EF0__00459FDC((s32)(int)pvVar1);
        }
      }
      if (piVar4 != (int *)0x0) {
        func_001395AC__00459FDC(piVar4,0x18);
      }
      piVar4 = piVar2;
    } while (piVar2 != (int *)*(int *)((int)param_1 + 4));
    piVar2 = *(int **)((int)param_1 + 4);
  }
  *piVar2 = (int)piVar2;
  *(int *)(*(int *)((int)param_1 + 4) + 4) = *(int *)((int)param_1 + 4);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_00459FDC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 84/84 seeds, cover 1.00 */
/* ghidra */
struct code_0045A090 {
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
extern "C" void func_001395AC__0045A090(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__0045A090(s32) __asm__("func_003C7EF0");

extern "C" void func_0045A090(void *param_1) {
  void *pvVar1;
  int *piVar2;
  u32 uVar3;
  int *piVar4;
  
  piVar2 = *(int **)((int)param_1 + 4);
  piVar4 = (int *)*piVar2;
  if (piVar4 != piVar2) {
    do {
      piVar2 = (int *)*piVar4;
      pvVar1 = (void *)piVar4[2];
      if ((s32)(int)pvVar1 != 0) {
        uVar3 = (u32)((piVar4[5] - (int)pvVar1 >> 2) << 2);
        if (uVar3 < 0x81) {
          func_001395AC__0045A090(pvVar1,uVar3);
        }
        else {
          func_003C7EF0__0045A090((s32)(int)pvVar1);
        }
      }
      if (piVar4 != (int *)0x0) {
        func_001395AC__0045A090(piVar4,0x18);
      }
      piVar4 = piVar2;
    } while (piVar2 != (int *)*(int *)((int)param_1 + 4));
    piVar2 = *(int **)((int)param_1 + 4);
  }
  *piVar2 = (int)piVar2;
  *(int *)(*(int *)((int)param_1 + 4) + 4) = *(int *)((int)param_1 + 4);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045A090);
#endif

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_0045A144(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0045A144(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            func_00457DD0(var_16 + 0x10, 2);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x20);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 228/228 seeds, cover 1.00; arm 24/24 states, cover 0.82 (structured inputs) */
extern "C" u32 *func_0045A1B4(u32 *first, u32 *last, const u32 *value) {
    s32 count = (s32)((u32)last - (u32)first) >> 2;
    for (; count > 0; --count, ++first) {
        if (*first == *value) return first;
    }
    return last;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045A1B4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 35/35 seeds, cover 0.80 */
/* ghidra */
struct code__0045A280 {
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

extern "C" s32 func_0045A280(s32 param_1,int *param_2,int *param_3,int *param_4) {
  int iVar1;
  bool bVar2;
  int *piVar3;
  u8 _frame[0x10] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_c = *(int* *)(_frame + 0x4);
  int* &piStack_8 = *(int* *)(_frame + 0x8);
  
  iVar1 = *param_2;
  piStack_c = (int *)param_2[1];
  piStack_8 = (int *)param_2[2];
  while( true ) {
    if (((int *)**(int **)(iVar1 + 4) == *(int **)(iVar1 + 4)) &&
       ((int *)**(int **)(*param_3 + 4) == *(int **)(*param_3 + 4))) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
      if ((piStack_c == (int *)param_3[1]) && (bVar2 = true, piStack_8 != (int *)param_3[2])) {
        bVar2 = false;
      }
    }
    piVar3 = (int *)param_1;
    if (bVar2) break;
    if (*piStack_8 == *param_4) {
      *piVar3 = iVar1;
      piVar3[1] = (int)piStack_c;
      piVar3[2] = (int)piStack_8;
      return param_1;
    }
    if (piStack_c != *(int **)(iVar1 + 4)) {
      if (piStack_8 != (int *)piStack_c[3]) {
        piStack_8 = piStack_8 + 1;
      }
      if (piStack_8 == (int *)piStack_c[3]) {
        piVar3 = *(int **)(iVar1 + 4);
        while (((piStack_c != piVar3 &&
                (piStack_c = (int *)*piStack_c, piStack_c != (int *)*(int *)(iVar1 + 4))) &&
               (piStack_8 = (int *)piStack_c[2], piStack_8 == (int *)piStack_c[3]))) {
          piVar3 = *(int **)(iVar1 + 4);
        }
      }
    }
  }
  *piVar3 = *param_3;
  piVar3[1] = param_3[1];
  piVar3[2] = param_3[2];
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045A280);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 127/127 seeds, cover 0.86 */
extern "C" M2C_UNK func_001395AC__0045A3C4(s32, u32) __asm__("func_001395AC");
extern "C" s32 func_00139810__0045A3C4(u32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0045A3C4(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__0045A3C4(s32, u32) __asm__("func_003C7EF0");

extern "C" void func_0045A3C4(void *arg0, u32 arg1) {
    s32 temp_17;
    s32 temp_19;
    s32 temp_20;
    s32 temp_4;
    s32 temp_5;
    s32 var_17;
    s32 var_20;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5_2;
    u32 var_16;

    temp_17 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_17) >> 3) >= arg1) {
        goto block_24;
    }
    temp_19 = M2C_FIELD(arg0, s32 *, 4);
    temp_20 = (s32) (temp_19 - temp_17) >> 3;
    if (temp_17 == 0) {
        goto block_17;
    }
    temp_2 = arg1 * 8;
    if (arg1 == 0) {
        goto block_6;
    }
    var_16 = temp_2;
    if (temp_2 < 0x81U) {
        goto block_5;
    }
    var_2 = func_003C7EA0__0045A3C4(var_16);
    goto block_7;
block_5:
    var_2 = func_00139810__0045A3C4(var_16);
    goto block_7;
block_6:
    var_2 = 0;
    var_16 = 0;
block_7:
    var_4 = temp_17;
    var_20 = temp_20 * 8;
    var_3 = var_2;
    if (var_4 == temp_19) {
        goto block_11;
    }
loop_8:
    if (var_3 == 0) {
        goto block_10;
    }
    M2C_UFIELD(var_3, 0) = M2C_UFIELD(var_4, 0);
block_10:
    var_4 += 8;
    var_3 += 8;
    if (var_4 != temp_19) {
        goto loop_8;
    }
block_11:
    var_3_2 = M2C_FIELD(arg0, s32 *, 0);
    var_17 = var_2;
    temp_5 = M2C_FIELD(arg0, s32 *, 4);
    temp_4 = var_3_2;
    if (temp_4 == temp_5) {
        goto block_13;
    }
loop_12:
    var_3_2 += 8;
    if (var_3_2 != temp_5) {
        goto loop_12;
    }
block_13:
    if (temp_4 == 0) {
        goto block_23;
    }
    temp_5_2 = ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_4) >> 3) * 8;
    if (temp_5_2 < 0x81U) {
        goto block_16;
    }
    func_003C7EF0__0045A3C4(temp_4, temp_5_2);
    goto block_23;
block_16:
    func_001395AC__0045A3C4(temp_4, temp_5_2);
    goto block_23;
block_17:
    temp_2_2 = arg1 * 8;
    if (arg1 == 0) {
        goto block_21;
    }
    var_16 = temp_2_2;
    if (temp_2_2 < 0x81U) {
        goto block_20;
    }
    var_2_2 = func_003C7EA0__0045A3C4(var_16);
    goto block_22;
block_20:
    var_2_2 = func_00139810__0045A3C4(var_16);
    goto block_22;
block_21:
    var_2_2 = 0;
    var_16 = 0;
block_22:
    var_17 = var_2_2;
    var_20 = temp_20 * 8;
block_23:
    M2C_FIELD(arg0, s32 *, 0) = var_17;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (var_20 + var_17);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_16 + var_17);
block_24:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045A3C4);
#endif

/* m2c --context */
extern "C" void func_001395AC__0045A574(void *, s32) __asm__("func_001395AC");
extern "C" void func_0045A574(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0045A574(var_4, 0x20);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0045A5DC {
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
extern "C" s32 func_00328940__0045A5DC(void *, s32, void *, void *, s32, s32, s32, s32, s32, s32) __asm__("func_00328940");
extern "C" void func_004466F0__0045A5DC(s32, s32, s32, s32, s32) __asm__("func_004466F0");

extern "C" u32 func_0045A5DC(u32 *param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5,s32 param_6, s32 parg6, s32 parg7) {
  s32 uVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x0);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 (&auStack_2c)[3] = *(u32 (*)[3])(_frame + 0x14);
  
  uStack_30 = (u32)param_2;
  auStack_2c[0] = 0;
  uVar1 = func_00328940__0045A5DC(&uStack_30,param_2,auStack_2c,auStack_40,0x48,param_4,param_5,param_6, (s32)parg6, (s32)parg7);
  *param_1 = (int)uVar1;
  func_004466F0__0045A5DC(uVar1,uStack_30,uVar1,auStack_40,param_3);
  return auStack_2c[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045A5DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0045A658(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 *temp_16_2;
    s32 *temp_5;
    s32 *var_3;
    s32 temp_16;
    s32 temp_18;
    s32 temp_21;
    s32 var_16;
    s32 var_17;
    s32 var_2;
    s32 var_4;
    void *temp_2;

    
    var_17 = arg1;
    temp_21 = var_17;
    var_16 = (temp_21 * 2) + 2;
    if (var_16 >= arg2) {
        goto block_2;
    }
loop_1:
    temp_2 = (var_16 * 4) + arg0;
    temp_16 = (((s32 (*)(s32, s32)) arg4)(M2C_FIELD(temp_2, s32 *, 0), M2C_FIELD(temp_2, s32 *, -4)) != 0) ? (var_16 - 1) : var_16;
    temp_5 = (var_17 * 4) + arg0;
    var_17 = temp_16;
    var_16 = (var_17 + 1) * 2;
    *temp_5 = *(s32 *)((temp_16 * 4) + arg0);
    if (var_16 < arg2) {
        goto loop_1;
    }
block_2:
    var_2 = var_17 - 1;
    if (var_16 != arg2) {
        goto block_6;
    }
    var_3 = (var_17 * 4) + arg0;
    var_4 = M2C_FIELD(((var_16 * 4) + arg0), s32 *, -4);
    var_17 = var_16 - 1;
    goto block_5;
block_4:
    var_3 = (var_17 * 4) + arg0;
    var_17 = temp_18;
block_5:
    *var_3 = var_4;
    var_2 = var_17 - 1;
block_6:
    temp_18 = var_2 / 2;
    if (temp_21 >= var_17) {
        goto block_10;
    }
    temp_16_2 = (temp_18 * 4) + arg0;
    if (((s32 (*)(s32, s32)) arg4)(*temp_16_2, arg3) == 0) {
        goto block_9;
    }
    var_4 = *temp_16_2;
    goto block_4;
block_9:
block_10:
    *(s32 *)((var_17 * 4) + arg0) = arg3;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045A658);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 79/79 seeds, cover 1.00 */
/* ghidra */
typedef void code__0045A788(...);
extern "C" void func_0045A658__0045A788(s32, s32, s32, s32, void *) __asm__("func_0045A658");

extern "C" void func_0045A788(s32 param_1,int param_2,s32 param_3) {
  int iVar1;
  u32 *puVar2;
  int iVar3;
  
  iVar3 = param_2 - (int)param_1 >> 2;
  if (1 < iVar3) {
    iVar1 = (iVar3 + -2) / 2;
    puVar2 = (u32 *)(iVar1 * 4 + (int)param_1);
    while( true ) {
      func_0045A658__0045A788(param_1,iVar1,iVar3,*puVar2,param_3);
      puVar2 = puVar2 + -1;
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045A788);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0045A658__0045A81C(void *, M2C_UNK, s32, s32, s32) __asm__("func_0045A658");

extern "C" void func_0045A81C(s32 *arg0, void *arg1, s32 arg2) {
    s32 temp_7;

    temp_7 = M2C_FIELD(arg1, s32 *, -4);
    M2C_FIELD(arg1, s32 *, -4) = (s32) *arg0;
    func_0045A658__0045A81C(arg0, 0, (s32) ((arg1 - 4) - (s32) arg0) >> 2, temp_7, arg2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045A81C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 63/63 seeds, cover 1.00 */
/* ghidra */
struct code_0045A85C {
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
extern "C" void func_0045A658__0045A85C(s32, s32, s32, s32, void *) __asm__("func_0045A658");
extern "C" void func_0045A788__0045A85C(s32, s32, s32) __asm__("func_0045A788");
extern "C" void func_0045A81C__0045A85C(void *, void *, s32) __asm__("func_0045A81C");

extern "C" void func_0045A85C(void *param_1,s32 param_2,s32 param_3,void *param_4,s32 param_5) {
  int iVar1;
  s32 lVar2;
  int *piVar3;
  void *pvVar4;
  u32 uVar5;
  
  func_0045A788__0045A85C((s32)(int)param_1,param_2,param_5);
  if ((u32)param_2 < (u32)param_3) {
    iVar1 = *(int *)param_2;
    uVar5 = param_2;
    while( true ) {
      lVar2 = (*(code_0045A85C *)param_5)(iVar1,*(u32 *)param_1);
      piVar3 = (int *)uVar5;
      if (lVar2 != 0) {
        iVar1 = *piVar3;
        *piVar3 = *(int *)param_1;
        func_0045A658__0045A85C((s32)(int)param_1,0,(s32)((int)(int *)param_2 - (int)param_1 >> 2),
                      (s32)iVar1,(code_0045A85C *)param_5);
      }
      uVar5 = (u32)(int)(piVar3 + 1);
      if ((u32)param_3 <= uVar5) break;
      iVar1 = piVar3[1];
    }
  }
  while (pvVar4 = (void *)param_2, 1 < (int)pvVar4 - (int)param_1 >> 2) {
    func_0045A81C__0045A85C(param_1,pvVar4,param_5);
    param_2 = (s32)((int)pvVar4 + -4);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045A85C);
#endif

extern "C" void func_0045A85C__0045A934(void *, M2C_UNK, s32, s32, s32) __asm__("func_0045A85C");

extern "C" void func_0045A934(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0045A85C__0045A934(arg0, arg1, arg2, 0, arg3);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code(...);

extern "C" u32 * func_0045A954(u32 *param_1,u32 *param_2,s32 param_3,code *param_4) {
  u32 uVar1;
  s32 lVar2;
  
  while( true ) {
    param_2 = param_2 + -1;
    while (lVar2 = (*param_4)(*param_1,param_3), lVar2 != 0) {
      param_1 = param_1 + 1;
    }
    uVar1 = *param_2;
    while (lVar2 = (*param_4)(param_3,uVar1), lVar2 != 0) {
      param_2 = param_2 + -1;
      uVar1 = *param_2;
    }
    if (param_2 <= param_1) break;
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
    param_1 = param_1 + 1;
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045A954);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 191/191 seeds, cover 0.91 */
/* ghidra */
struct code_0045A9F0 {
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
extern "C" void func_0045A934__0045A9F0(void *, s32, s32, s32) __asm__("func_0045A934");
extern "C" void * func_0045A954__0045A9F0(void *, void *, s32, void *) __asm__("func_0045A954");

extern "C" void func_0045A9F0(s32 param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5) {
  int iVar1;
  int *piVar2;
  void *pvVar3;
  s32 lVar4;
  int *piVar5;
  int *piVar6;
  code_0045A9F0 *pcVar7;
  
  piVar5 = (int *)param_1;
  iVar1 = (int)param_2 - (int)piVar5;
  do {
    if (iVar1 >> 2 < 0x11) {
      return;
    }
    pvVar3 = (void *)param_2;
    if (param_4 == 0) {
      func_0045A934__0045A9F0(piVar5,param_2,param_2,param_5);
      return;
    }
    param_4 = (s32)((int)param_4 + -1);
    piVar6 = piVar5 + (((int)pvVar3 - (int)piVar5 >> 2) - ((int)pvVar3 - (int)piVar5 >> 0x1f) >> 1);
    pcVar7 = (code_0045A9F0 *)param_5;
    lVar4 = (*pcVar7)(*piVar5,*piVar6);
    if (lVar4 == 0) {
      lVar4 = (*pcVar7)(*piVar5,*(u32 *)((int)pvVar3 + -4));
      piVar2 = piVar5;
      if (lVar4 == 0) {
        lVar4 = (*pcVar7)(*piVar6,*(u32 *)((int)pvVar3 + -4));
        piVar2 = (int *)((int)pvVar3 + -4);
        if (lVar4 == 0) {
          piVar2 = piVar6;
        }
        goto LAB_0045aac8;
      }
    }
    else {
      lVar4 = (*pcVar7)(*piVar6,*(u32 *)((int)pvVar3 + -4));
      piVar2 = piVar6;
      if (lVar4 == 0) {
        lVar4 = (*pcVar7)(*piVar5,*(u32 *)((int)pvVar3 + -4));
        piVar2 = (int *)((int)pvVar3 + -4);
        if (lVar4 == 0) {
          piVar2 = piVar5;
        }
LAB_0045aac8:;
      }
    }
    pvVar3 = func_0045A954__0045A9F0(piVar5,pvVar3,(s32)*piVar2,pcVar7);
    func_0045A9F0((s32)(int)pvVar3,param_2,0,param_4,param_5);
    iVar1 = (int)pvVar3 - (int)piVar5;
    param_2 = (s32)(int)pvVar3;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045A9F0);
#endif

extern "C" void func_0045AB30(s32 *last, s32 val, s32 (*comp)(s32, s32)) {
    s32 *next = last;
    --next;
    while (comp(val, *next)) {
        *last = *next;
        last = next;
        --next;
    }
    *last = val;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void *func_0058BAD8__0045AB98(void *, const void *, u32) __asm__("func_0058BAD8");
extern "C" void func_0045AB30__0045AB98(s32 *, s32, s32 (*)(s32, s32)) __asm__("func_0045AB30");

extern "C" void func_0045AB98(s32 *first, s32 *last, s32 (*less)(s32, s32)) {
    if (first == last) return;
    for (s32 *it = first + 1; it != last; ++it) {
        s32 value = *it;
        if (less(value, *first)) {
            s32 bytes = (u8 *)it - (u8 *)first;
            if (bytes > 0) func_0058BAD8__0045AB98(first + 1, first, bytes);
            *first = value;
        } else {
            func_0045AB30__0045AB98(it, value, less);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045AB98);
#endif

extern "C" M2C_UNK func_0045AB30__0045AC50(s32 *, s32, s32) __asm__("func_0045AB30");

extern "C" void func_0045AC50(s32 *arg0, s32 arg1, s32, s32 arg3) {
    s32 *temp_4;
    s32 *var_16;
    s32 temp_5;

    var_16 = arg0;
    if ((s32) (var_16) != (s32) (arg1)) {
        do {
            temp_5 = *var_16;
            temp_4 = var_16;
            var_16 += 1;
            func_0045AB30__0045AC50(temp_4, temp_5, arg3);
        } while ((s32) (var_16) != (s32) (arg1));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 79/79 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0045AB98__0045ACA8(void *, s32, void *) __asm__("func_0045AB98");
extern "C" void func_0045AC50__0045ACA8(void *, s32, s32, s32) __asm__("func_0045AC50");
extern "C" void func_0045ACA8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_16;

    if (((s32) (arg1 - arg0) >> 2) >= 0x11) {
        temp_16 = arg0 + 0x40;
        func_0045AB98__0045ACA8((void *) arg0, temp_16, (void *) arg2);
        func_0045AC50__0045ACA8((void *) temp_16, arg1, 0, arg2);
        return;
    }
    func_0045AB98__0045ACA8((void *) arg0, arg1, (void *) arg2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045ACA8);
#endif

/* m2c --context */
extern "C" void func_0045ACA8__0045AD28(s32, s32, s32) __asm__("func_0045ACA8");
extern "C" M2C_UNK func_0045A9F0__0045AD28(s32, s32, M2C_UNK, s32, s32) __asm__("func_0045A9F0");

extern "C" void func_0045AD28(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_3;
    s32 var_7;

    if (arg0 != arg1) {
        var_3 = (s32) (arg1 - arg0) >> 2;
        var_7 = 0;
        if (var_3 != 1) {
            do {
                var_3 = var_3 >> 1;
                var_7 += 1;
            } while (var_3 != 1);
        }
        func_0045A9F0__0045AD28(arg0, arg1, 0, var_7 * 2, arg2);
        func_0045ACA8__0045AD28(arg0, arg1, arg2);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 72/72 seeds, cover 0.94 */
/* m2c --context */
extern "C" void func_001395AC__0045ADBC(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__0045ADBC(s32) __asm__("func_00139810");
extern "C" void func_003C7EF0__0045ADBC(s32) __asm__("func_003C7EF0");
extern "C" void * func_00457CF8__0045ADBC(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__0045ADBC(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__0045ADBC(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_003C7EA0__0045ADBC(u32, void *, M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 func_0045ADBC(void *arg0, void *arg1) {
    s32 temp_18;
    s32 temp_18_2;
    s32 temp_21;
    s32 temp_4;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_7;
    s32 var_16_2;
    s32 var_16_3;
    s32 var_16_4;
    s32 var_17;
    s32 var_17_2;
    s32 var_17_3;
    s32 var_20;
    s32 var_4;
    s32 var_4_2;
    u32 temp_4_2;
    u32 temp_5;
    void *temp_17;
    void *temp_17_2;
    void *temp_5_2;
    void *var_16;
    void *var_16_5;
    void *var_17_4;
    void *var_18;
    void *var_18_2;

    if (arg1 != arg0) {
        var_16 = M2C_FIELD(arg1, void **, 0);
        temp_4 = M2C_FIELD(arg0, s32 *, 0);
        temp_18 = M2C_FIELD(arg1, s32 *, 4);
        temp_21 = (s32) (((s32) (temp_18) - (s32) (var_16)) * 0xAAAAAAAB) >> 2;
        if ((u32) ((s32) ((M2C_FIELD(arg0, s32 *, 0xC) - temp_4) * 0xAAAAAAAB) >> 2) < (u32) temp_21) {
            if (temp_21 != 0) {
                temp_4_2 = temp_21 * 0xC;
                if (temp_4_2 >= 0x81U) {
                    var_20 = func_003C7EA0__0045ADBC(temp_4_2, var_16, 0xAAAAAAAB);
                } else {
                    var_20 = func_00139810__0045ADBC((s32) temp_4_2);
                }
            } else {
                var_20 = 0;
            }
            var_17 = var_20;
            if ((s32) (var_16) != (s32) (temp_18)) {
                do {
                    if (var_17 != 0) {
                        func_00457CF8__0045ADBC((void *) var_17, var_16);
                    }
                    var_16 += 0xC;
                    var_17 += 0xC;
                } while ((s32) (var_16) != (s32) (temp_18));
            }
            temp_17 = M2C_FIELD(arg0, void **, 4);
            var_16_2 = M2C_FIELD(arg0, s32 *, 0);
            if ((s32) (var_16_2) != (s32) (temp_17)) {
                var_4 = var_16_2;
                do {
                    var_16_2 += 0xC;
                    func_00457DD0__0045ADBC(var_4, 2);
                    var_4 = var_16_2;
                } while ((s32) (var_16_2) != (s32) (temp_17));
            }
            temp_4_3 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_4_3 != 0) {
                temp_5 = ((s32) ((M2C_FIELD(arg0, s32 *, 0xC) - temp_4_3) * 0xAAAAAAAB) >> 2) * 0xC;
                if (temp_5 >= 0x81U) {
                    func_003C7EF0__0045ADBC(temp_4_3);
                } else {
                    func_001395AC__0045ADBC((void *) temp_4_3, (s32) temp_5);
                }
            }
            M2C_FIELD(arg0, s32 *, 0) = var_20;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_20 + (temp_21 * 0xC));
        } else {
            temp_7 = (s32) ((s32) ((M2C_FIELD(arg0, void **, 4) - temp_4)) * (s32) (0xAAAAAAAB)) >> 2;
            if ((u32) temp_7 >= (u32) temp_21) {
                var_18 = var_16;
                var_16_3 = temp_4;
                var_17_2 = temp_21;
                if (temp_21 > 0) {
                    do {
                        temp_4_4 = var_16_3;
                        var_16_3 += 0xC;
                        var_17_2 -= 1;
                        func_00457E14__0045ADBC(temp_4_4, var_18);
                        var_18 += 0xC;
                    } while (var_17_2 > 0);
                }
                temp_17_2 = M2C_FIELD(arg0, void **, 4);
                if ((s32) (var_16_3) != (s32) (temp_17_2)) {
                    var_4_2 = var_16_3;
                    do {
                        var_16_3 += 0xC;
                        func_00457DD0__0045ADBC(var_4_2, 2);
                        var_4_2 = var_16_3;
                    } while ((s32) (var_16_3) != (s32) (temp_17_2));
                }
            } else {
                var_18_2 = var_16;
                var_16_4 = (s32) (temp_7 * 0xC * 0xAAAAAAAB) >> 2;
                var_17_3 = temp_4;
                if (var_16_4 > 0) {
                    do {
                        temp_4_5 = var_17_3;
                        var_17_3 += 0xC;
                        var_16_4 -= 1;
                        func_00457E14__0045ADBC(temp_4_5, var_18_2);
                        var_18_2 += 0xC;
                    } while (var_16_4 > 0);
                }
                temp_5_2 = M2C_FIELD(arg0, void **, 4);
                temp_18_2 = M2C_FIELD(arg1, s32 *, 4);
                var_16_5 = (((s32) ((s32) ((temp_5_2 - M2C_FIELD(arg0, s32 *, 0))) * (s32) (0xAAAAAAAB)) >> 2) * 0xC) + M2C_FIELD(arg1, void **, 0);
                var_17_4 = temp_5_2;
                if ((s32) (var_16_5) != (s32) (temp_18_2)) {
                    do {
                        if (var_17_4 != NULL) {
                            func_00457CF8__0045ADBC(var_17_4, var_16_5);
                        }
                        var_16_5 += 0xC;
                        var_17_4 += 0xC;
                    } while ((s32) (var_16_5) != (s32) (temp_18_2));
                }
            }
        }
        M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, s32 *, 0) + (temp_21 * 0xC));
    }
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045ADBC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.98 (structured inputs) */
struct Elem_0045B04C {
    f32 x;
    f32 y;
    f32 z;
};

struct Vec_0045B04C {
    Elem_0045B04C *start;
    Elem_0045B04C *finish;
    s32 unk8;
    Elem_0045B04C *end;
};

extern "C" void func_001395AC__0045B04C(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__0045B04C(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__0045B04C(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0045B04C(void *) __asm__("func_003C7EF0");

extern "C" Vec_0045B04C *func_0045B04C(Vec_0045B04C *self, Vec_0045B04C *other)
{
    if (other != self) {
        Elem_0045B04C *ofirst = other->start;
        Elem_0045B04C *olast = other->finish;
        Elem_0045B04C *first = self->start;
        u32 n = olast - ofirst;

        if ((u32)(self->end - first) < n) {
            Elem_0045B04C *mem;
            if (n != 0) {
                s32 bytes = n * 12;
                if ((u32)bytes > 0x80) {
                    mem = (Elem_0045B04C *)func_003C7EA0__0045B04C(bytes);
                } else {
                    mem = (Elem_0045B04C *)func_00139810__0045B04C(bytes);
                }
            } else {
                mem = 0;
            }

            Elem_0045B04C *src = ofirst;
            Elem_0045B04C *dst = mem;
            for (; src != olast; ++src, ++dst) {
                if (dst) {
                    dst->x = src->x;
                    dst->y = src->y;
                    dst->z = src->z;
                }
            }

            Elem_0045B04C *old = self->start;
            Elem_0045B04C *oldEnd = self->end;
            if (old) {
                s32 bytes = (s32)(oldEnd - old) * 12;
                if ((u32)bytes > 0x80) {
                    func_003C7EF0__0045B04C(old);
                } else {
                    func_001395AC__0045B04C(old, bytes);
                }
            }
            self->start = mem;
            self->end = mem + n;
        } else {
            u32 size = self->finish - first;
            if (size >= n) {
                Elem_0045B04C *src = ofirst;
                Elem_0045B04C *dst = first;
                s32 i;
                for (i = n; i > 0; --i) {
                    dst->x = src->x;
                    dst->y = src->y;
                    dst->z = src->z;
                    ++src;
                    ++dst;
                }
            } else {
                Elem_0045B04C *src = ofirst;
                Elem_0045B04C *dst = first;
                s32 i;
                for (i = (ofirst + size) - ofirst; i > 0; --i) {
                    dst->x = src->x;
                    dst->y = src->y;
                    dst->z = src->z;
                    ++src;
                    ++dst;
                }

                Elem_0045B04C *out = self->finish;
                Elem_0045B04C *cur = other->start + (out - self->start);
                Elem_0045B04C *last = other->finish;
                for (; cur != last; ++cur, ++out) {
                    if (out) {
                        out->x = cur->x;
                        out->y = cur->y;
                        out->z = cur->z;
                    }
                }
            }
        }
        self->finish = self->start + n;
    }
    return self;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045B04C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.97 (structured inputs) */
extern "C" void func_001395AC__0045B31C(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__0045B31C(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__0045B31C(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0045B31C(void *) __asm__("func_003C7EF0");

extern "C" void *func_0045B31C(void *arg0, void *arg1)
{
    u8 *dst = (u8 *)arg0;
    u8 *src = (u8 *)arg1;
    u8 *first;
    u8 *last;
    u8 *base;
    u8 *p;
    u8 *q;
    u8 *buf;
    s32 count;
    s32 capacity;
    s32 size;
    s32 bytes;
    s32 i;

    if (src == dst)
        return dst;

    first = *(u8 **)(src + 0x0);
    base = *(u8 **)(dst + 0x0);
    last = *(u8 **)(src + 0x4);
    count = (s32)((u32)(last - first) * 0xAAAAAAABU) >> 3;
    capacity = (s32)((u32)(*(u8 **)(dst + 0xC) - base) * 0xAAAAAAABU) >> 3;

    if ((u32)capacity < (u32)count) {
        if (count != 0) {
            bytes = (s32)((u32)count * 0x18U);
            if ((u32)bytes > 0x80)
                buf = (u8 *)func_003C7EA0__0045B31C(bytes);
            else
                buf = (u8 *)func_00139810__0045B31C(bytes);
        } else {
            buf = 0;
        }

        p = first;
        q = buf;
        while (p != last) {
            if (q != 0) {
                *(f32 *)(q + 0x0) = *(f32 *)(p + 0x0);
                *(f32 *)(q + 0x4) = *(f32 *)(p + 0x4);
                *(f32 *)(q + 0x8) = *(f32 *)(p + 0x8);
                *(f32 *)(q + 0xC) = *(f32 *)(p + 0xC);
                *(f32 *)(q + 0x10) = *(f32 *)(p + 0x10);
                *(f32 *)(q + 0x14) = *(f32 *)(p + 0x14);
            }
            p += 0x18;
            q += 0x18;
        }

        p = *(u8 **)(dst + 0x0);
        q = *(u8 **)(dst + 0x4);
        last = *(u8 **)(dst + 0xC);
        while (p != q)
            p += 0x18;

        base = *(u8 **)(dst + 0x0);
        capacity = (s32)((u32)(last - base) * 0xAAAAAAABU) >> 3;
        if (base != 0) {
            bytes = (s32)((u32)capacity * 0x18U);
            if ((u32)bytes > 0x80)
                func_003C7EF0__0045B31C(base);
            else
                func_001395AC__0045B31C(base, bytes);
        }

        *(u8 **)(dst + 0x0) = buf;
        *(u8 **)(dst + 0xC) = buf + (u32)count * 0x18U;
    } else {
        size = (s32)((u32)(*(u8 **)(dst + 0x4) - base) * 0xAAAAAAABU) >> 3;

        if ((u32)size >= (u32)count) {
            p = first;
            q = base;
            for (i = count; i > 0; --i) {
                *(f32 *)(q + 0x0) = *(f32 *)(p + 0x0);
                *(f32 *)(q + 0x4) = *(f32 *)(p + 0x4);
                *(f32 *)(q + 0x8) = *(f32 *)(p + 0x8);
                *(f32 *)(q + 0xC) = *(f32 *)(p + 0xC);
                *(f32 *)(q + 0x10) = *(f32 *)(p + 0x10);
                *(f32 *)(q + 0x14) = *(f32 *)(p + 0x14);
                p += 0x18;
                q += 0x18;
            }

            last = *(u8 **)(dst + 0x4);
            while (q != last)
                q += 0x18;
        } else {
            p = first;
            q = base;
            i = (s32)((u32)size * 0x18U * 0xAAAAAAABU) >> 3;
            while (i > 0) {
                *(f32 *)(q + 0x0) = *(f32 *)(p + 0x0);
                *(f32 *)(q + 0x4) = *(f32 *)(p + 0x4);
                *(f32 *)(q + 0x8) = *(f32 *)(p + 0x8);
                *(f32 *)(q + 0xC) = *(f32 *)(p + 0xC);
                *(f32 *)(q + 0x10) = *(f32 *)(p + 0x10);
                *(f32 *)(q + 0x14) = *(f32 *)(p + 0x14);
                p += 0x18;
                q += 0x18;
                --i;
            }

            q = *(u8 **)(dst + 0x4);
            base = *(u8 **)(dst + 0x0);
            last = *(u8 **)(src + 0x4);
            size = (s32)((u32)(q - base) * 0xAAAAAAABU) >> 3;
            p = *(u8 **)(src + 0x0) + (u32)size * 0x18U;

            while (p != last) {
                if (q != 0) {
                    *(f32 *)(q + 0x0) = *(f32 *)(p + 0x0);
                    *(f32 *)(q + 0x4) = *(f32 *)(p + 0x4);
                    *(f32 *)(q + 0x8) = *(f32 *)(p + 0x8);
                    *(f32 *)(q + 0xC) = *(f32 *)(p + 0xC);
                    *(f32 *)(q + 0x10) = *(f32 *)(p + 0x10);
                    *(f32 *)(q + 0x14) = *(f32 *)(p + 0x14);
                }
                p += 0x18;
                q += 0x18;
            }
        }
    }

    *(u8 **)(dst + 0x4) = *(u8 **)(dst + 0x0) + (u32)count * 0x18U;
    return dst;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045B31C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.97; arm 24/24 states, cover 0.97 (structured inputs) */
extern "C" void func_001395AC__0045B678(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__0045B678(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__0045B678(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0045B678(void *) __asm__("func_003C7EF0");

extern "C" void *func_0045B678(void *arg0, void *arg1)
{
    u8 *dst = (u8 *)arg0;
    u8 *src = (u8 *)arg1;

    if (src != dst) {
        u8 *first = *(u8 **)(src + 0x00);
        u8 *last = *(u8 **)(src + 0x04);
        u8 *begin = *(u8 **)(dst + 0x00);
        s32 count = (s32)(((u32)last - (u32)first) * 0x38E38E39U) >> 2;
        s32 capacity = (s32)(((u32)*(u8 **)(dst + 0x0C) - (u32)begin) * 0x38E38E39U) >> 2;

        if ((u32)capacity < (u32)count) {
            u8 *buf;
            if (count != 0) {
                s32 bytes = (s32)((u32)count * 0x24U);
                if ((u32)bytes < 0x81U)
                    buf = (u8 *)func_00139810__0045B678(bytes);
                else
                    buf = (u8 *)func_003C7EA0__0045B678(bytes);
            } else {
                buf = 0;
            }

            u8 *p = first;
            u8 *q = buf;
            while (p != last) {
                if (q != 0) {
                    *(f32 *)(q + 0x00) = *(f32 *)(p + 0x00);
                    *(f32 *)(q + 0x04) = *(f32 *)(p + 0x04);
                    *(f32 *)(q + 0x08) = *(f32 *)(p + 0x08);
                    *(f32 *)(q + 0x0C) = *(f32 *)(p + 0x0C);
                    *(f32 *)(q + 0x10) = *(f32 *)(p + 0x10);
                    *(f32 *)(q + 0x14) = *(f32 *)(p + 0x14);
                    *(f32 *)(q + 0x18) = *(f32 *)(p + 0x18);
                    *(f32 *)(q + 0x1C) = *(f32 *)(p + 0x1C);
                    *(f32 *)(q + 0x20) = *(f32 *)(p + 0x20);
                }
                p += 0x24;
                q += 0x24;
            }

            u8 *oldEnd = *(u8 **)(dst + 0x04);
            u8 *oldBegin = *(u8 **)(dst + 0x00);
            u8 *oldLimit = *(u8 **)(dst + 0x0C);
            while (oldBegin != oldEnd)
                oldBegin += 0x24;

            oldBegin = *(u8 **)(dst + 0x00);
            s32 oldCount = (s32)(((u32)oldLimit - (u32)oldBegin) * 0x38E38E39U) >> 2;
            if (oldBegin != 0) {
                s32 bytes = (s32)((u32)oldCount * 0x24U);
                if ((u32)bytes < 0x81U)
                    func_001395AC__0045B678(oldBegin, bytes);
                else
                    func_003C7EF0__0045B678(oldBegin);
            }

            *(u8 **)(dst + 0x00) = buf;
            *(u8 **)(dst + 0x0C) = buf + (u32)count * 0x24U;
        } else {
            s32 size = (s32)(((u32)*(u8 **)(dst + 0x04) - (u32)begin) * 0x38E38E39U) >> 2;

            if ((u32)size >= (u32)count) {
                u8 *p = first;
                u8 *q = begin;
                s32 n = count;
                while (n > 0) {
                    *(f32 *)(q + 0x00) = *(f32 *)(p + 0x00);
                    *(f32 *)(q + 0x04) = *(f32 *)(p + 0x04);
                    *(f32 *)(q + 0x08) = *(f32 *)(p + 0x08);
                    *(f32 *)(q + 0x0C) = *(f32 *)(p + 0x0C);
                    *(f32 *)(q + 0x10) = *(f32 *)(p + 0x10);
                    *(f32 *)(q + 0x14) = *(f32 *)(p + 0x14);
                    *(f32 *)(q + 0x18) = *(f32 *)(p + 0x18);
                    *(f32 *)(q + 0x1C) = *(f32 *)(p + 0x1C);
                    *(f32 *)(q + 0x20) = *(f32 *)(p + 0x20);
                    p += 0x24;
                    q += 0x24;
                    --n;
                }

                u8 *end = *(u8 **)(dst + 0x04);
                while (q != end)
                    q += 0x24;
            } else {
                s32 n = (s32)((u32)size * 0x24U * 0x38E38E39U) >> 2;
                u8 *p = first;
                u8 *q = begin;
                while (n > 0) {
                    *(f32 *)(q + 0x00) = *(f32 *)(p + 0x00);
                    *(f32 *)(q + 0x04) = *(f32 *)(p + 0x04);
                    *(f32 *)(q + 0x08) = *(f32 *)(p + 0x08);
                    *(f32 *)(q + 0x0C) = *(f32 *)(p + 0x0C);
                    *(f32 *)(q + 0x10) = *(f32 *)(p + 0x10);
                    *(f32 *)(q + 0x14) = *(f32 *)(p + 0x14);
                    *(f32 *)(q + 0x18) = *(f32 *)(p + 0x18);
                    *(f32 *)(q + 0x1C) = *(f32 *)(p + 0x1C);
                    *(f32 *)(q + 0x20) = *(f32 *)(p + 0x20);
                    p += 0x24;
                    q += 0x24;
                    --n;
                }

                q = *(u8 **)(dst + 0x04);
                begin = *(u8 **)(dst + 0x00);
                last = *(u8 **)(src + 0x04);
                size = (s32)(((u32)q - (u32)begin) * 0x38E38E39U) >> 2;
                p = *(u8 **)(src + 0x00) + (u32)size * 0x24U;
                while (p != last) {
                    if (q != 0) {
                        *(f32 *)(q + 0x00) = *(f32 *)(p + 0x00);
                        *(f32 *)(q + 0x04) = *(f32 *)(p + 0x04);
                        *(f32 *)(q + 0x08) = *(f32 *)(p + 0x08);
                        *(f32 *)(q + 0x0C) = *(f32 *)(p + 0x0C);
                        *(f32 *)(q + 0x10) = *(f32 *)(p + 0x10);
                        *(f32 *)(q + 0x14) = *(f32 *)(p + 0x14);
                        *(f32 *)(q + 0x18) = *(f32 *)(p + 0x18);
                        *(f32 *)(q + 0x1C) = *(f32 *)(p + 0x1C);
                        *(f32 *)(q + 0x20) = *(f32 *)(p + 0x20);
                    }
                    p += 0x24;
                    q += 0x24;
                }
            }
        }

        *(u8 **)(dst + 0x04) = *(u8 **)(dst + 0x00) + (u32)count * 0x24U;
    }

    return dst;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045B678);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_001395AC__0045BA34(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__0045BA34(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__0045BA34(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0045BA34(void *, s32) __asm__("func_003C7EF0");

extern "C" void *func_0045BA34(void *arg0, void *arg1)
{
    u8 *dst = (u8 *)arg0;
    u8 *src = (u8 *)arg1;
    u8 *first;
    u8 *last;
    u8 *base;
    u8 *buf;
    u8 *p;
    u8 *q;
    s32 count;
    s32 capacity;
    s32 size;
    s32 bytes;
    s32 n;
    s32 i;

    if (src == dst)
        return dst;

    first = *(u8 **)(src + 0x00);
    base = *(u8 **)(dst + 0x00);
    last = *(u8 **)(src + 0x04);
    count = (s32)(((u32)last - (u32)first) * 0xAAAAAAABU) >> 4;
    capacity = (s32)(((u32)*(u8 **)(dst + 0x0C) - (u32)base) * 0xAAAAAAABU) >> 4;

    if ((u32)capacity < (u32)count) {
        if (count != 0) {
            bytes = (s32)((u32)count * 0x30);
            if ((u32)bytes > 0x80)
                buf = (u8 *)func_003C7EA0__0045BA34(bytes);
            else
                buf = (u8 *)func_00139810__0045BA34(bytes);
        } else {
            buf = 0;
        }

        p = first;
        q = buf;
        while (p != last) {
            if (q != 0) {
                for (i = 0; i < 0x30; i += 4)
                    *(f32 *)(q + i) = *(f32 *)(p + i);
            }
            p += 0x30;
            q += 0x30;
        }

        last = *(u8 **)(dst + 0x04);
        p = *(u8 **)(dst + 0x00);
        q = *(u8 **)(dst + 0x0C);
        while (p != last)
            p += 0x30;

        base = *(u8 **)(dst + 0x00);
        capacity = (s32)(((u32)q - (u32)base) * 0xAAAAAAABU) >> 4;
        if (base != 0) {
            bytes = (s32)((u32)capacity * 0x30);
            if ((u32)bytes > 0x80)
                func_003C7EF0__0045BA34(base, bytes);
            else
                func_001395AC__0045BA34(base, bytes);
        }

        *(u8 **)(dst + 0x00) = buf;
        *(u8 **)(dst + 0x0C) = buf + (u32)count * 0x30;
    } else {
        size = (s32)(((u32)*(u8 **)(dst + 0x04) - (u32)base) * 0xAAAAAAABU) >> 4;

        if ((u32)size >= (u32)count) {
            p = first;
            q = base;
            for (n = count; n > 0; --n) {
                for (i = 0; i < 0x30; i += 4)
                    *(f32 *)(q + i) = *(f32 *)(p + i);
                p += 0x30;
                q += 0x30;
            }

            last = *(u8 **)(dst + 0x04);
            while (q != last)
                q += 0x30;
        } else {
            n = (s32)((u32)size * 0x30 * 0xAAAAAAABU) >> 4;
            p = first;
            q = base;
            for (; n > 0; --n) {
                for (i = 0; i < 0x30; i += 4)
                    *(f32 *)(q + i) = *(f32 *)(p + i);
                p += 0x30;
                q += 0x30;
            }

            q = *(u8 **)(dst + 0x04);
            base = *(u8 **)(dst + 0x00);
            last = *(u8 **)(src + 0x04);
            size = (s32)(((u32)q - (u32)base) * 0xAAAAAAABU) >> 4;
            first = *(u8 **)(src + 0x00);
            p = first + (u32)size * 0x30;

            while (p != last) {
                if (q != 0) {
                    for (i = 0; i < 0x30; i += 4)
                        *(f32 *)(q + i) = *(f32 *)(p + i);
                }
                p += 0x30;
                q += 0x30;
            }
        }
    }

    *(u8 **)(dst + 0x04) = *(u8 **)(dst + 0x00) + (u32)count * 0x30;
    return dst;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045BA34);
#endif

extern "C" M2C_UNK func_0013A3D0(void *);

extern "C" void func_0045BE50(s32 arg0, void *arg1) {
    void *temp_16;
    void *temp_18;
    void *temp_4;
    void *var_17;

    var_17 = arg1;
    if (var_17 != NULL) {
        do {
            temp_16 = var_17 + 0x1C;
            func_0045BE50(arg0, M2C_FIELD(var_17, void **, 0xC));
            temp_18 = M2C_FIELD(var_17, void **, 8);
            func_0013A3D0(temp_16);
            temp_4 = M2C_FIELD(temp_16, void **, 4);
            if (temp_4 != NULL) {
                func_001395AC(temp_4, 0x14);
            }
            if (var_17 != NULL) {
                func_001395AC(var_17, 0x24);
            }
            var_17 = temp_18;
        } while (var_17 != NULL);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 228/228 seeds, cover 1.00; arm 24/24 states, cover 0.82 (structured inputs) */
extern "C" u32 *func_0045BEDC(u32 *first, u32 *last, const u32 *value) {
    s32 count = (s32)((u32)last - (u32)first) >> 2;
    for (; count > 0; --count, ++first) {
        if (*first == *value) return first;
    }
    return last;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045BEDC);
#endif

extern "C" void *func_00139810__0045BFA8(M2C_UNK) __asm__("func_00139810");
extern "C" M2C_UNK func_0013A4D8__0045BFA8(void *, void *) __asm__("func_0013A4D8");
extern "C" M2C_UNK func_0045D5D0__0045BFA8(void *, void *) __asm__("func_0045D5D0");

extern "C" void **func_0045BFA8(void **arg0, void *arg1, s32 arg2, void *arg3, s32 *arg4, s32 arg5) {
    void *temp_3;
    void *temp_3_2;
    void *var_16;

    if (arg3 == M2C_FIELD(arg1, void **, 4)) {
        goto block_4;
    }
    if (arg5 != 0) {
        goto block_14;
    }
    if (arg2 != 0) {
        goto block_4;
    }
    if (*arg4 >= M2C_FIELD(arg3, s32 *, 0x10)) {
        goto block_14;
    }
block_4:
    var_16 = func_00139810__0045BFA8(0x24);
    if ((var_16 + 0x10) == NULL) {
        goto block_6;
    }
    M2C_FIELD(var_16, s32 *, 0x10) = (s32) *arg4;
    func_0045D5D0__0045BFA8(var_16 + 0x14, arg4 + 1);
block_6:
    M2C_FIELD(arg3, void **, 8) = var_16;
    temp_3 = M2C_FIELD(arg1, void **, 4);
    if (arg3 == temp_3) {
        goto block_8;
    }
    goto block_10;
block_8:
    M2C_FIELD(arg3, void **, 4) = var_16;
    M2C_FIELD(M2C_FIELD(arg1, void **, 4), void **, 0xC) = var_16;
    goto block_18;
block_10:
    if (arg3 != M2C_FIELD(temp_3, void **, 8)) {
        goto block_12;
    }
    M2C_FIELD(temp_3, void **, 8) = var_16;
    goto block_18;
block_12:
    goto block_18;
block_14:
    var_16 = func_00139810__0045BFA8(0x24);
    if ((var_16 + 0x10) == NULL) {
        goto block_16;
    }
    M2C_FIELD(var_16, s32 *, 0x10) = (s32) *arg4;
    func_0045D5D0__0045BFA8(var_16 + 0x14, arg4 + 1);
block_16:
    M2C_FIELD(arg3, void **, 0xC) = var_16;
    temp_3_2 = M2C_FIELD(arg1, void **, 4);
    if (arg3 != M2C_FIELD(temp_3_2, void **, 0xC)) {
        goto block_18;
    }
    M2C_FIELD(temp_3_2, void **, 0xC) = var_16;
block_18:
    M2C_FIELD(var_16, void **, 4) = arg3;
    M2C_FIELD(var_16, s32 *, 8) = 0;
    M2C_FIELD(var_16, s32 *, 0xC) = 0;
    func_0013A4D8__0045BFA8(var_16, M2C_FIELD(arg1, void **, 4) + 4);
    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
    *arg0 = var_16;
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0045C0E4(...);
extern "C" s32 * func_0013A640__0045C0E4(void *) __asm__("func_0013A640");
extern "C" void * func_0045BFA8__0045C0E4(void *, void *, s32, void *, void *, s32) __asm__("func_0045BFA8");

extern "C" s32 func_0045C0E4(void *param_1,void *param_2,void *param_3) {
  void *pvVar1;
  bool bVar2;
  void *pvVar3;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  void* &pvStack_60 = *(void* *)(_frame + 0x0);
  void* (&apvStack_50)[4] = *(void* (*)[4])(_frame + 0x10);
  void* (&apvStack_40)[4] = *(void* (*)[4])(_frame + 0x20);
  
  bVar2 = true;
  pvVar3 = *(void **)((int)param_2 + 4);
  if (*(void **)((int)pvVar3 + 4) != (void *)0x0) {
    pvVar1 = *(void **)((int)pvVar3 + 4);
    do {
      pvVar3 = pvVar1;
      bVar2 = *(int *)param_3 < *(int *)((int)pvVar3 + 0x10);
      if (bVar2) {
        pvVar1 = *(void **)((int)pvVar3 + 8);
      }
      else {
        pvVar1 = *(void **)((int)pvVar3 + 0xc);
      }
    } while (pvVar1 != (void *)0x0);
  }
  pvStack_60 = pvVar3;
  if (bVar2) {
    apvStack_50[0] = *(void **)(*(int *)((int)param_2 + 4) + 8);
    if (pvVar3 == apvStack_50[0]) {
      func_0045BFA8__0045C0E4(apvStack_40,param_2,0,pvVar3,param_3,0);
      goto LAB_0045c1bc;
    }
    pvStack_60 = func_0013A640__0045C0E4(pvVar3);
  }
  if (*(int *)param_3 <= *(int *)((int)pvStack_60 + 0x10)) {
    *(void **)param_1 = pvStack_60;
    *(u32 *)((int)param_1 + 4) = 0;
    return (s32)(int)param_1;
  }
  func_0045BFA8__0045C0E4(apvStack_50,param_2,0,pvVar3,param_3,0);
  apvStack_40[0] = apvStack_50[0];
LAB_0045c1bc:
  *(void **)param_1 = apvStack_40[0];
  *(u32 *)((int)param_1 + 4) = 1;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045C0E4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 219/219 seeds, cover 0.88 */
/* ghidra */
struct code_0045C1F8 {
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
extern "C" s32 * func_0013A640__0045C1F8(void *) __asm__("func_0013A640");
extern "C" s32 func_0033D2E8__0045C1F8(void *) __asm__("func_0033D2E8");
extern "C" void * func_0045BFA8__0045C1F8(void *, void *, s32, void *, void *, s32) __asm__("func_0045BFA8");
extern "C" s32 func_0045C0E4__0045C1F8(void *, void *, void *) __asm__("func_0045C0E4");

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

extern "C" void * func_0045C1F8(void *param_1,void *param_2,void *param_3,void *param_4) {
  void *pvVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  s32 lVar5;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  void* (&apvStack_70)[4] = *(void* (*)[4])(_frame + 0x0);
  void* (&apvStack_60)[4] = *(void* (*)[4])(_frame + 0x10);
  void* &pvStack_50 = *(void* *)(_frame + 0x20);
  void* (&apvStack_40)[4] = *(void* (*)[4])(_frame + 0x30);
  
  pvVar1 = *(void **)param_3;
  lVar5 = (s32)(int)pvVar1;
  if (lVar5 == *(int *)(*(int *)((int)param_2 + 4) + 8)) {
    if (*(int *)((int)param_2 + 8) == 0) {
      func_0045C0E4__0045C1F8(apvStack_70,param_2,param_4);
      apvStack_60[0] = apvStack_70[0];
      goto LAB_0045c448;
    }
    if (*(int *)param_4 < *(int *)((int)pvVar1 + 0x10)) goto LAB_0045c414;
    if (*(int *)param_4 <= *(int *)((int)pvVar1 + 0x10)) {
      *(void **)param_1 = pvVar1;
      return param_1;
    }
    apvStack_70[0] = pvVar1;
    lVar5 = func_0033D2E8__0045C1F8(pvVar1);
    apvStack_70[0] = (void *)lVar5;
    if (lVar5 == *(int *)((int)param_2 + 4)) {
      pvVar1 = *(void **)param_3;
      goto LAB_0045c3ec;
    }
    if (*(int *)((int)apvStack_70[0] + 0x10) <= *(int *)param_4) {
      func_0045C0E4__0045C1F8(apvStack_60,param_2,param_4);
      goto LAB_0045c448;
    }
    pvVar1 = *(void **)param_3;
    iVar2 = *(int *)((int)pvVar1 + 0xc);
    goto joined_r0x0045c378;
  }
  if (lVar5 == *(int *)((int)param_2 + 4)) {
    if (*(int *)((int)*(void **)((int)pvVar1 + 0xc) + 0x10) < *(int *)param_4) {
      func_0045BFA8__0045C1F8(param_1,param_2,0,*(void **)((int)pvVar1 + 0xc),param_4,lVar5);
      return param_1;
    }
    func_0045C0E4__0045C1F8(apvStack_70,param_2,param_4);
    apvStack_60[0] = apvStack_70[0];
    goto LAB_0045c448;
  }
  apvStack_70[0] = pvVar1;
  apvStack_70[0] = func_0013A640__0045C1F8(pvVar1);
  lVar5 = (s32)*(int *)param_3;
  bVar3 = *(int *)param_4 < *(int *)(*(int *)param_3 + 0x10);
  if (bVar3) {
    if (*(int *)((int)apvStack_70[0] + 0x10) < *(int *)param_4) {
      iVar2 = *(int *)((int)apvStack_70[0] + 0xc);
      pvVar1 = apvStack_70[0];
      goto joined_r0x0045c378;
    }
    pvStack_50 = *(void **)param_3;
  }
  else {
    pvStack_50 = *(void **)param_3;
  }
  lVar5 = func_0033D2E8__0045C1F8(pvStack_50);
  bVar4 = !bVar3;
  pvStack_50 = (void *)lVar5;
  if (!bVar3) {
    pvVar1 = *(void **)param_3;
    bVar4 = *(int *)((int)pvVar1 + 0x10) < *(int *)param_4;
    if (bVar4) {
      if (lVar5 == *(int *)((int)param_2 + 4)) {
        iVar2 = *(int *)((int)pvVar1 + 0xc);
      }
      else {
        if (*(int *)((int)pvStack_50 + 0x10) <= *(int *)param_4) goto LAB_0045c428;
        iVar2 = *(int *)((int)pvVar1 + 0xc);
      }
joined_r0x0045c378:
      if (iVar2 == 0) {
LAB_0045c3ec:
        func_0045BFA8__0045C1F8(param_1,param_2,0,pvVar1,param_4,(s32)(int)pvVar1);
        return param_1;
      }
LAB_0045c414:
      func_0045BFA8__0045C1F8(param_1,param_2,lVar5,(void *)lVar5,param_4,0);
      return param_1;
    }
  }
LAB_0045c428:
  if (bVar3 == bVar4) {
    apvStack_60[0] = *(void **)param_3;
  }
  else {
    func_0045C0E4__0045C1F8(apvStack_40,param_2,param_4);
    apvStack_60[0] = apvStack_40[0];
  }
LAB_0045c448:
  *(void **)param_1 = apvStack_60[0];
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045C1F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 144/144 seeds, cover 0.80; arm 24/24 states, cover 1.00 */
extern "C" void func_001395AC__0045C470(void *, u32) __asm__("func_001395AC");
extern "C" void *func_00139810__0045C470(s32) __asm__("func_00139810");

extern "C" void *func_0045C470(u8 *a0, u8 *a1) {
    if (a0 == a1) {
        return a0;
    }
    u8 *dst_end = *(u8 **)(a0 + 4);
    u8 *dst = *(u8 **)dst_end;
    u8 *src_end = *(u8 **)(a1 + 4);
    u8 *src = *(u8 **)src_end;
    while (dst != dst_end && src != src_end) {
        __builtin_memcpy(dst + 8, src + 8, 12);
        dst = *(u8 **)dst;
        src = *(u8 **)src;
    }
    if (src == src_end) {
        while (dst != dst_end) {
            u8 *cur = dst;
            u8 *next = *(u8 **)cur;
            u8 *prev = *(u8 **)(cur + 4);
            *(u8 **)(prev + 0) = next;
            *(u8 **)(next + 4) = prev;
            if (cur != 0) {
                func_001395AC__0045C470(cur, 0x14u);
            }
            dst = next;
        }
    } else {
        while (src != src_end) {
            u8 *node = (u8 *)func_00139810__0045C470(0x14);
            if (node + 8 != 0) {
                __builtin_memcpy(node + 8, src + 8, 12);
            }
            u8 *prev = *(u8 **)(dst_end + 4);
            *(u8 **)(node + 0) = dst_end;
            *(u8 **)(node + 4) = prev;
            *(u8 **)(prev + 0) = node;
            *(u8 **)(dst_end + 4) = node;
            src = *(u8 **)src;
        }
    }
    return a0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045C470);
#endif

/* m2c --context */
extern "C" void func_001395AC__0045C600(void *, s32) __asm__("func_001395AC");
extern "C" void func_0045C600(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0045C600(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 0.90 */
extern "C" M2C_UNK func_001395AC__0045C668(s32, u32) __asm__("func_001395AC");
extern "C" s32 func_00139810__0045C668(u32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0045C668(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__0045C668(s32, u32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_0058BAD8__0045C668(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_0045C668(void *arg0, u32 arg1) {
    s32 temp_18;
    s32 temp_20;
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5;
    u32 var_17;

    temp_18 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_18) >> 2) < arg1) {
        temp_20 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_18 != 0) {
            temp_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2;
                if (temp_2 >= 0x81U) {
                    var_16 = func_003C7EA0__0045C668(var_17);
                } else {
                    var_16 = func_00139810__0045C668(var_17);
                }
            } else {
                var_16 = 0;
                var_17 = 0;
            }
            if (temp_20 != temp_18) {
                func_0058BAD8__0045C668(var_16, temp_18, temp_20 - temp_18);
            }
            temp_4 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_4 != 0) {
                temp_5 = ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_4) >> 2) * 4;
                if (temp_5 >= 0x81U) {
                    func_003C7EF0__0045C668(temp_4, temp_5);
                } else {
                    func_001395AC__0045C668(temp_4, temp_5);
                }
            }
        } else {
            temp_2_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2_2;
                if (temp_2_2 >= 0x81U) {
                    var_2 = func_003C7EA0__0045C668(var_17);
                } else {
                    var_2 = func_00139810__0045C668(var_17);
                }
            } else {
                var_2 = 0;
                var_17 = 0;
            }
            var_16 = var_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_16;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_17 + var_16);
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((((s32) (temp_20 - temp_18) >> 2) * 4) + var_16);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045C668);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 146/146 seeds, cover 0.94 */
/* m2c --context */
extern "C" s32 func_0058E6C8__0045C7D0(s32) __asm__("func_0058E6C8");

extern "C" void func_0045C7D0(s32 arg0, s32 arg1) {
    s32 *temp_3;
    s32 *var_17;
    s32 temp_18;
    s32 temp_hi;
    s32 var_4;

    var_4 = arg0;
    temp_18 = var_4;
    if (temp_18 != arg1) {
        var_17 = temp_18 + 4;
        if ((s32) (var_17) != (s32) (arg1)) {
            do {
                temp_hi = func_0058E6C8__0045C7D0(var_4) % (s32) (((s32) ((u8 *) var_17 - (u8 *) temp_18) >> 2) + 1);
                var_4 = *var_17;
                temp_3 = (temp_hi * 4) + temp_18;
                *var_17 = *temp_3;
                var_17 += 1;
                *temp_3 = var_4;
            } while ((s32) (var_17) != (s32) (arg1));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00457A7C", func_0045C7D0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00457A7C", D_0066A668);

INCLUDE_RODATA("asm/nonmatchings/cod/00457A7C", D_0066A688);

INCLUDE_RODATA("asm/nonmatchings/cod/00457A7C", D_0066A6C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00457A7C", D_0066A998);

INCLUDE_RODATA("asm/nonmatchings/cod/00457A7C", D_0066A9B8);

INCLUDE_RODATA("asm/nonmatchings/cod/00457A7C", D_0066A9D0);

INCLUDE_RODATA("asm/nonmatchings/cod/00457A7C", D_0066A9E8);

INCLUDE_RODATA("asm/nonmatchings/cod/00457A7C", D_0066AA80);

INCLUDE_RODATA("asm/nonmatchings/cod/00457A7C", D_0066AAE0);

INCLUDE_RODATA("asm/nonmatchings/cod/00457A7C", D_0066AB48);
