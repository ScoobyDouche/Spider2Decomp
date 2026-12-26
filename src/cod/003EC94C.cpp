#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.69 */
/* m2c --context */
extern "C" s32 func_003108AC__003EC94C(...) __asm__("func_003108AC");
extern "C" void *D_00608314__003EC94C __asm__("D_00608314");

extern "C" void func_003EC94C(void *arg0, f32 fparg0) {
    s32 a = func_003108AC__003EC94C(arg0);
    s32 b = func_003108AC__003EC94C(M2C_FIELD(M2C_FIELD(D_00608314__003EC94C, void **, 0x60), s32 *, 0x1C8));
    f32 v = M2C_FIELD(arg0, f32 *, 0xC0);

    if (a == b) {
        if (v < 1.0f) {
            v = v + fparg0;
            M2C_FIELD(arg0, f32 *, 0xC0) = v > 1.0f ? 1.0f : v;
        }
    } else if (v > 0.0f) {
        v = v - fparg0;
        M2C_FIELD(arg0, f32 *, 0xC0) = v < 0.0f ? 0.0f : v;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003EC94C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_005E52E0__003ECA24 __asm__("D_005E52E0");
extern "C" s32 D_005E53E0__003ECA24 __asm__("D_005E53E0");

extern "C" s32 *func_003ECA24(void *arg0) {
    s32 *temp_3;

    temp_3 = (M2C_UNK *)((u8 *)&D_005E52E0__003ECA24 + (D_005E53E0__003ECA24 * 0x10));
    M2C_SFIELD(temp_3, f32 *, 0) = M2C_SFIELD(arg0, f32 *, 0);
    D_005E53E0__003ECA24 = (D_005E53E0__003ECA24 + 1) & 0xF;
    M2C_SFIELD(temp_3, f32 *, 4) = (f32) M2C_SFIELD(arg0, f32 *, 4);
    M2C_SFIELD(temp_3, s32 *, 0xC) = 0;
    M2C_SFIELD(temp_3, f32 *, 8) = (f32) M2C_SFIELD(arg0, f32 *, 8);
    return temp_3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003ECA24);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_005E52E0__003ECA6C __asm__("D_005E52E0");
extern "C" s32 D_005E53E0__003ECA6C __asm__("D_005E53E0");

extern "C" s32 *func_003ECA6C(void *arg0) {
    s32 *temp_3;

    temp_3 = (M2C_UNK *)((u8 *)&D_005E52E0__003ECA6C + (D_005E53E0__003ECA6C * 0x10));
    M2C_SFIELD(temp_3, f32 *, 0) = M2C_SFIELD(arg0, f32 *, 0);
    D_005E53E0__003ECA6C = (D_005E53E0__003ECA6C + 1) & 0xF;
    M2C_SFIELD(temp_3, f32 *, 4) = (f32) M2C_SFIELD(arg0, f32 *, 4);
    M2C_SFIELD(temp_3, f32 *, 8) = (f32) M2C_SFIELD(arg0, f32 *, 8);
    M2C_SFIELD(temp_3, f32 *, 0xC) = (f32) M2C_SFIELD(arg0, f32 *, 0xC);
    return temp_3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003ECA6C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 135/135 seeds, cover 0.82 */
/* ghidra */
struct code_003ECAB8 {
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
extern "C" float D_00661A70__003ECAB8 __asm__("D_00661A70");
extern "C" void func_0030AD58__003ECAB8(void *) __asm__("func_0030AD58");
extern "C" void * func_003ECA24__003ECAB8(void *) __asm__("func_003ECA24");
extern "C" void * func_003ECA6C__003ECAB8(void *) __asm__("func_003ECA6C");
extern "C" void func_0050E354__003ECAB8(s32, void *, void *) __asm__("func_0050E354");
extern "C" void func_0050E420__003ECAB8(s32, void *, void *, f32, f32) __asm__("func_0050E420");
extern "C" void func_0050EB18__003ECAB8(s32, void *, void *, s32, s32, s32) __asm__("func_0050EB18");

extern "C" void func_003ECAB8(void *param_1) {
  bool bVar1;
  bool bVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  u32 uVar6;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_80 = *(float *)(_frame + 0x0);
  float &fStack_7c = *(float *)(_frame + 0x4);
  float &fStack_78 = *(float *)(_frame + 0x8);
  float &fStack_74 = *(float *)(_frame + 0xC);
  u32 &uStack_70 = *(u32 *)(_frame + 0x10);
  u32 &uStack_6c = *(u32 *)(_frame + 0x14);
  u32 &uStack_68 = *(u32 *)(_frame + 0x18);
  u32 &uStack_64 = *(u32 *)(_frame + 0x1C);
  float &fStack_60 = *(float *)(_frame + 0x20);
  float &fStack_5c = *(float *)(_frame + 0x24);
  float &fStack_58 = *(float *)(_frame + 0x28);
  float &fStack_54 = *(float *)(_frame + 0x2C);
  float &fStack_50 = *(float *)(_frame + 0x30);
  float &fStack_4c = *(float *)(_frame + 0x34);
  float &fStack_48 = *(float *)(_frame + 0x38);
  float &fStack_44 = *(float *)(_frame + 0x3C);
  u32 &uStack_40 = *(u32 *)(_frame + 0x40);
  
  if ((*(u32 *)((int)param_1 + 0xa0) & 8) == 0) {
    bVar2 = (*(u32 *)((int)param_1 + 0xa0) & 2) == 0;
    uVar6 = 0;
    if (bVar2) {
      uVar6 = 0x1000000;
    }
    bVar1 = (*(u32 *)((int)param_1 + 0xa0) & 3) != 0;
    if (bVar1) {
      uVar6 = uVar6 | 0x2000000;
    }
    uStack_40 = (**(code_003ECAB8 **)(*(int *)param_1 + 0x38c))
                          ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x388));
    fStack_60 = (float)(uStack_40 >> 0x10 & 0xff) * D_00661A70__003ECAB8;
    fStack_54 = (float)(uStack_40 >> 0x18) * D_00661A70__003ECAB8;
    fStack_5c = (float)(uStack_40 >> 8 & 0xff) * D_00661A70__003ECAB8;
    fStack_58 = (float)(uStack_40 & 0xff) * D_00661A70__003ECAB8;
    iVar5 = *(int *)((int)param_1 + 0x9c);
    fStack_78 = *(float *)((int)param_1 + 0xc0);
    fStack_80 = *(float *)((int)param_1 + 0xa4) * fStack_60 * fStack_78;
    fStack_74 = *(float *)((int)param_1 + 0xb0) * fStack_54 * fStack_78;
    fStack_7c = *(float *)((int)param_1 + 0xa8) * fStack_5c * fStack_78;
    fStack_78 = *(float *)((int)param_1 + 0xac) * fStack_58 * fStack_78;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    fStack_50 = fStack_60;
    fStack_4c = fStack_5c;
    fStack_48 = fStack_58;
    fStack_44 = fStack_54;
    if (iVar5 == 0) {
      if (bVar1) {
        if ((*(u32 *)((int)param_1 + 8) & 0x10000000) == 0) {
          iVar5 = *(int *)((int)param_1 + 0x30);
        }
        else {
          func_0030AD58__003ECAB8(param_1);
          iVar5 = *(int *)((int)param_1 + 0x30);
        }
        pvVar3 = func_003ECA24__003ECAB8((void *)(iVar5 + 0x30));
        pvVar4 = func_003ECA6C__003ECAB8(&fStack_80);
        func_0050E420__003ECAB8(0x2000000,pvVar3,pvVar4,*(float *)((int)param_1 + 0xb4),
                      *(float *)((int)param_1 + 0xb8));
      }
      if (bVar2) {
        if ((*(u32 *)((int)param_1 + 8) & 0x10000000) == 0) {
          iVar5 = *(int *)((int)param_1 + 0x30);
        }
        else {
          func_0030AD58__003ECAB8(param_1);
          iVar5 = *(int *)((int)param_1 + 0x30);
        }
        pvVar3 = func_003ECA24__003ECAB8((void *)(iVar5 + 0x30));
        pvVar4 = func_003ECA6C__003ECAB8(&fStack_80);
        func_0050E420__003ECAB8(0x1000000,pvVar3,pvVar4,*(float *)((int)param_1 + 0xb4),
                      *(float *)((int)param_1 + 0xb8));
      }
    }
    else if (iVar5 != 1) {
      if (iVar5 == 2) {
        if ((*(u32 *)((int)param_1 + 8) & 0x10000000) == 0) {
          iVar5 = *(int *)((int)param_1 + 0x30);
        }
        else {
          func_0030AD58__003ECAB8(param_1);
          iVar5 = *(int *)((int)param_1 + 0x30);
        }
        fStack_60 = *(float *)(iVar5 + 0x10);
        fStack_5c = *(float *)(iVar5 + 0x14);
        fStack_58 = *(float *)(iVar5 + 0x18);
        pvVar3 = func_003ECA24__003ECAB8(&fStack_60);
        pvVar4 = func_003ECA6C__003ECAB8(&fStack_80);
        func_0050E354__003ECAB8(uVar6,pvVar3,pvVar4);
      }
      else if (iVar5 == 3) {
        if ((*(u32 *)((int)param_1 + 8) & 0x10000000) == 0) {
          pvVar3 = *(void **)((int)param_1 + 0x30);
        }
        else {
          func_0030AD58__003ECAB8(param_1);
          pvVar3 = *(void **)((int)param_1 + 0x30);
        }
        pvVar4 = func_003ECA24__003ECAB8((void *)((int)param_1 + 200));
        func_0050EB18__003ECAB8(uVar6,pvVar3,pvVar4,(s32)*(int *)((int)param_1 + 0xd4),0,
                      (s32)*(int *)((int)param_1 + 0xd8));
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003ECAB8);
#endif

extern "C" M2C_UNK func_00310098(s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_003ECD8C(s32 arg0) {
    func_00457DD0(arg0 + 0x90, 2);
    func_00310098(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 331/331 seeds, cover 0.98; arm 24/24 states, cover 0.98 (drafted by LLM) */
extern "C" void func_00311230__003ECDC0(void *, s32, s32, void *) __asm__("func_00311230");
extern "C" s32 func_00457A7C__003ECDC0(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__003ECDC0(s32, s32) __asm__("func_00457E60");
extern "C" void func_003B239C__003ECDC0(void *) __asm__("func_003B239C");
extern "C" s32 func_0058B900__003ECDC0(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__003ECDC0(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__003ECDC0(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__003ECDC0(void *) __asm__("func_0058F980");
extern "C" void *func_0051473C__003ECDC0(s32) __asm__("func_0051473C");

extern "C" void func_003ECDC0(void *arg0, s32 arg1, s32 arg2, void *arg3)
{
    struct Frame {
        s32 name[8];
        u64 key[4];
        s32 size;
    } frame;

    u8 *obj = (u8 *)arg0;
    u8 *stream = (u8 *)arg3;
    u8 *member = obj + 0x90;
    u8 *sp = (u8 *)&frame;
    u8 *src;
    volatile u8 *bytes;
    s8 *p;
    u32 addr;
    u32 align;
    u32 hash;
    s32 c;
    s32 i;

    func_00311230__003ECDC0(arg0, arg1, arg2, arg3);

    if (member != 0)
        func_00457A7C__003ECDC0((s32)member);

    addr = *(u32 *)(stream + 0x04);
    align = 4 - (addr & 3);
    if (align < 4)
        *(u32 *)(stream + 0x04) = addr + align;

    src = *(u8 **)(stream + 0x04);
    frame.size = *(s32 *)src;
    src += 4;
    *(u8 **)(stream + 0x04) = src;

    func_00457E60__003ECDC0((s32)member, (s32)src);

    *(u32 *)(stream + 0x04) += (u32)frame.size;

    func_003B239C__003ECDC0(sp);

    src = *(u8 **)(stream + 0x04);
    bytes = src;
    for (i = 0; i < 8; ++i) {
        frame.name[i] = (s32)((u32)bytes[0]
                      | ((u32)bytes[1] << 8)
                      | ((u32)bytes[2] << 16)
                      | ((u32)bytes[3] << 24));
        bytes += 4;
    }
    *(u8 **)(stream + 0x04) = src + 0x20;

    if (*(s8 *)sp != 0) {
        for (i = 3; i >= 0; --i)
            frame.key[i] = 0;

        *(u32 *)(sp + 0x20) = 0;
        p = (s8 *)sp;

        while (*p != 0) {
            hash = *(u32 *)(sp + 0x20);
            hash = (hash << 5) | (hash >> 27);

            if (func_0058B900__003ECDC0(*p))
                c = func_0058B948__003ECDC0(*p);
            else
                c = *p;

            *(u32 *)(sp + 0x20) = hash ^ (u32)c;
            ++p;
        }

        func_0058C688__003ECDC0(sp + 0x24, sp, 0x1B);
        func_0058F980__003ECDC0(sp + 0x24);
        *(void **)(obj + 0xD8) = func_0051473C__003ECDC0((s32)(sp + 0x20));
    } else {
        *(u32 *)(obj + 0xD8) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003ECDC0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003EC94C", D_00661A70);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003ECF80(...);
extern "C" u32 D_00661BB4;
extern "C" u8 D_00665418;
extern "C" s32 func_0030A308__003ECF80() __asm__("func_0030A308");
extern "C" void func_0030C0D0__003ECF80(s32, int) __asm__("func_0030C0D0");
extern "C" void func_0030FD74__003ECF80(void *) __asm__("func_0030FD74");
extern "C" s32 func_00313808__003ECF80(s32, s32, s32) __asm__("func_00313808");
extern "C" s32 func_00397684__003ECF80(s32, s32, s32) __asm__("func_00397684");
extern "C" s32 func_003C7EA0__003ECF80(s32) __asm__("func_003C7EA0");

extern "C" s32 func_003ECF80(s32 param_1,s32 param_2,s32 param_3) {
  u32 uVar1;
  s32 uVar2;
  s32 uVar3;
  int iVar4;
  u32 *puVar5;
  
  func_00313808__003ECF80(param_1,param_3,0);
  puVar5 = (u32 *)param_1;
  *puVar5 = &D_00665418;
  if (param_2 != 0) {
    func_0030C0D0__003ECF80(param_1,param_2);
  }
  puVar5[1] = puVar5[1] & 0xffbfffff;
  uVar2 = func_003C7EA0__003ECF80(0xa0);
  uVar3 = func_0030A308__003ECF80();
  uVar1 = func_00397684__003ECF80(uVar2,param_1,uVar3);
  puVar5[0x34] = uVar1;
  if (puVar5[0x20] == 0) {
    func_0030FD74__003ECF80(param_1);
    iVar4 = puVar5[0x20];
  }
  else {
    iVar4 = puVar5[0x20];
  }
  *(u32 *)(iVar4 + 0x2c) = 1;
  *(u32 *)(puVar5[0x20] + 0xc) = D_00661BB4;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EC94C", func_003ECF80);
#endif

/* m2c --context */
extern "C" void func_00313884__003ED044(void *, s32) __asm__("func_00313884");
extern "C" M2C_UNK D_00665418__003ED044 __asm__("D_00665418");

struct func_003ED044_V1 { virtual ~func_003ED044_V1(); };
extern "C" void func_003ED044(void *arg0, s32 arg1) {
    void **temp_6;
    void *temp_2;

    temp_6 = M2C_FIELD(arg0, void ***, 0xD0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00665418__003ED044;
    if (temp_6 != NULL) {
        temp_2 = *temp_6;
        delete (func_003ED044_V1 *)temp_6;
    }
    func_00313884__003ED044(arg0, arg1);
}
