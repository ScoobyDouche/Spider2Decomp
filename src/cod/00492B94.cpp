#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/00492B94", D_006722E0);

#ifdef NON_MATCHING
/* equivalent: eq 159/159 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B372C__00492B94(f32, f32, s32, s32, s32, s32, s32, s32) __asm__("func_003B372C");
extern "C" f32 func_0051C33C__00492B94(s32, s32, s32, s32, s32, s32) __asm__("func_0051C33C");
extern "C" s32 D_005E37E8__00492B94 __asm__("D_005E37E8");
extern "C" s32 D_005E37EC__00492B94 __asm__("D_005E37EC");
extern "C" s32 D_00609160__00492B94 __asm__("D_00609160");
extern "C" f32 D_0065BD30__00492B94 __asm__("D_0065BD30");
extern "C" f32 D_0067235C__00492B94 __asm__("D_0067235C");

extern "C" void func_00492B94() {
    f32 temp_f1;

    D_00609160__00492B94 = 1;
    if ((D_005E37E8__00492B94 != 0) && (D_005E37EC__00492B94 == 0)) {
        temp_f1 = func_0051C33C__00492B94((s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0) - 1.0f;
        if ((D_0065BD30__00492B94 <= temp_f1) && (temp_f1 <= 20.0f)) {
            func_003B372C__00492B94(0.0f, temp_f1 * D_0067235C__00492B94, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
        }
    }
    D_00609160__00492B94 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00492B94", func_00492B94);
#endif

#ifdef NON_MATCHING
extern "C" void func_003B239C__00492C3C(char*) __asm__("func_003B239C");
extern "C" s32 func_0058B900__00492C3C(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__00492C3C(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__00492C3C(char*, const char*, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__00492C3C(char*) __asm__("func_0058F980");
extern "C" s32 func_005146C8__00492C3C(void*) __asm__("func_005146C8");
extern "C" s32 D_00609164__00492C3C __asm__("D_00609164");
extern "C" char D_006991E0__00492C3C[0x20] __asm__("D_006991E0");

extern "C" void func_00492C3C(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (D_00609164__00492C3C == 0) {
        func_003B239C__00492C3C(D_006991E0__00492C3C);
        D_00609164__00492C3C = 1;
    }
    const u8* src = *(const u8**)(a3 + 0x4);
    for (s32 i = 0; i < 0x20; i++) {
        D_006991E0__00492C3C[i] = (char)src[i];
    }
    *(s32*)(a3 + 0x4) += 0x20;
    if (D_006991E0__00492C3C[0] != 0) {
        struct {
            u32 hash;
            char name[0x1C];
        } tex;
        u32* p = (u32*)&tex;
        for (s32 i = 0; i < 8; i++) {
            p[i] = 0;
        }
        u32 h = 0;
        for (const volatile char* s = D_006991E0__00492C3C; *s != 0; s++) {
            u32 rot = (h << 5) | (h >> 27);
            s32 c;
            if (func_0058B900__00492C3C((s32)(s8)*s) != 0) {
                c = func_0058B948__00492C3C((s32)(s8)*s);
            } else {
                c = (s32)(s8)*s;
            }
            h = rot ^ (u32)c;
        }
        tex.hash = h;
        func_0058C688__00492C3C(tex.name, D_006991E0__00492C3C, 0x1B);
        func_0058F980__00492C3C(tex.name);
        *(s32*)(a0 + 0x60) = func_005146C8__00492C3C(&tex);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00492B94", func_00492C3C);
#endif

extern "C" M2C_UNK func_00492B84__00492DB0(s32, s32, s32, s32 *) __asm__("func_00492B84");
extern "C" M2C_UNK func_00492B8C__00492DB0(s32, s32, s32, s32 *) __asm__("func_00492B8C");

extern "C" void func_00492DB0(s32 arg0, s32 arg1, s32, s32 *arg3) {
    s32 temp_4;
    s32 temp_6;
    u32 temp_2;

    temp_6 = *arg3;
    temp_2 = 8 - (temp_6 & 7);
    if (temp_2 < 8U) {
        *arg3 = temp_6 + temp_2;
    }
    func_00492B84__00492DB0(arg0, arg1, arg0, arg3);
    temp_4 = arg0 + 0x24;
    func_00492B8C__00492DB0(temp_4, arg1, temp_4, arg3);
}

extern "C" void func_00492E30(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00492B94", D_0067235C);

INCLUDE_RODATA("asm/nonmatchings/cod/00492B94", D_00672368);

#ifdef NON_MATCHING
/* equivalent: eq 252/252 seeds, cover 0.94; arm 24/24 states, cover 0.94 (drafted by LLM) */
extern "C" u8 D_005E5B20__00492E38[] __asm__("D_005E5B20");
extern "C" u8 D_006091C0__00492E38[] __asm__("D_006091C0");
extern "C" u8 D_006091D0__00492E38[] __asm__("D_006091D0");
extern "C" u8 D_006091E0__00492E38[] __asm__("D_006091E0");
extern "C" f32 D_006723E0__00492E38[] __asm__("D_006723E0");

extern "C" void func_00492E38(void *arg0) {
    u8 **pp = (u8 **)arg0;
    u8 *start = *pp;
    u8 *cur;
    u8 *src;
    u32 *dst;
    s32 i;
    s32 j;
    u32 n;
    f32 buf[4];

    *pp = start + 0x10;
    *(u64 *)(start + 0x10) = 0;
    *(u64 *)(start + 0x18) = (u64)0x3602000F << 33;

    cur = *pp;
    *pp = cur + 0x10;
    for (j = 0; j < 4; j++) {
        u64 lo = *(u64 *)(D_005E5B20__00492E38 + j * 0x10);
        u64 hi = *(u64 *)(D_005E5B20__00492E38 + j * 0x10 + 8);
        *(u64 *)(cur + 0x10 + j * 0x10) = lo;
        *(u64 *)(cur + 0x18 + j * 0x10) = hi;
    }
    *pp = cur + 0x50;
    *(u64 *)(cur + 0x50) = 0;
    *(u64 *)(cur + 0x58) = (u64)0x36020011 << 33;

    cur = *pp;
    *pp = cur + 0x10;
    for (j = 0; j < 4; j++) {
        u64 lo = *(u64 *)(D_005E5B20__00492E38 + 0x40 + j * 0x10);
        u64 hi = *(u64 *)(D_005E5B20__00492E38 + 0x48 + j * 0x10);
        *(u64 *)(cur + 0x10 + j * 0x10) = lo;
        *(u64 *)(cur + 0x18 + j * 0x10) = hi;
    }
    *pp = cur + 0x50;

    *(u32 *)(cur + 0x50) = 0x6C014026;
    dst = (u32 *)(cur + 0x54);
    src = D_006091C0__00492E38;
    for (i = 0x10; i > 0; i -= 4) {
        *dst = *(u32 *)src;
        src += 4;
        dst++;
    }
    *pp = (u8 *)dst;

    *dst = 0x6C014027;
    dst++;
    src = D_006091D0__00492E38;
    for (i = 0x10; i > 0; i -= 4) {
        *dst = *(u32 *)src;
        src += 4;
        dst++;
    }
    *pp = (u8 *)dst;

    *dst = 0x6C014028;
    dst++;
    src = D_006091E0__00492E38;
    for (i = 0x10; i > 0; i -= 4) {
        *dst = *(u32 *)src;
        src += 4;
        dst++;
    }
    *pp = (u8 *)dst;

    f32 a = *(f32 *)(D_006091C0__00492E38 + 0x3C);
    f32 one = D_006723E0__00492E38[0];
    f32 b = *(f32 *)(D_006091C0__00492E38 + 0x4C);
    f32 inv = EE_DIV(one, a);
    b = b + a;
    buf[0] = a;
    buf[1] = b;
    buf[2] = inv;
    buf[3] = EE_DIV(one, b - a);

    *dst = 0x6C014029;
    dst++;
    src = (u8 *)buf;
    for (i = 0x10; i > 0; i -= 4) {
        *dst = *(u32 *)src;
        src += 4;
        dst++;
    }
    *pp = (u8 *)dst;

    if ((u32)dst & 0xF) {
        do {
            u32 *w = (u32 *)*pp;
            *w = 0;
            w++;
            *pp = (u8 *)w;
        } while ((u32)*pp & 0xF);
    }

    n = ((u32)(*pp - start) >> 4) - 1;
    if (n != 0) {
        *(u64 *)(start + 8) = 0;
        *(u64 *)start = (u64)n | 0x10000000;
    } else {
        *pp = start;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00492B94", func_00492E38);
#endif

struct Name_00493088 { u32 hash; s8 str[28]; };
struct ObjB_00493088 { s32 a; };
struct ObjV_00493088 : ObjB_00493088 { virtual void v0(); virtual Name_00493088 GetName(); };
struct Obj_00493088 : ObjV_00493088 { s32 id; };
extern "C" s32 D_006110D4__00493088 __asm__("D_006110D4");
extern "C" s8 D_00612050__00493088 __asm__("D_00612050");
extern "C" void func_004D2E74__00493088(void *, Name_00493088 *, Obj_00493088 *) __asm__("func_004D2E74");
static inline void reg__00493088(void *list, Obj_00493088 *o) {
    o->id = D_006110D4__00493088;
    D_006110D4__00493088++;
    Name_00493088 n = o->GetName();
    func_004D2E74__00493088(list, &n, o);
}
extern "C" void func_00493088(Obj_00493088 *o) { reg__00493088(&D_00612050__00493088, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/00492B94", D_006723E8);

INCLUDE_RODATA("asm/nonmatchings/cod/00492B94", D_006723F8);

INCLUDE_RODATA("asm/nonmatchings/cod/00492B94", D_00672400);

INCLUDE_RODATA("asm/nonmatchings/cod/00492B94", D_00672410);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__004930F4(...);
extern "C" u32 D_00611F78__004930F4 __asm__("D_00611F78");
extern "C" float D_00672418__004930F4 __asm__("D_00672418");
extern "C" int D_00609248__004930F4 __asm__("D_00609248");

extern "C" void func_004930F4(int param_1,u32 *param_2) {
  u32 *puVar1;
  bool bVar2;
  u32 uVar3;
  
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x20) < 2) {
    puVar1 = *(u32 **)(*(int *)(param_1 + 8) + 0x50);
    uVar3 = (u32)(1 << (D_00611F78__004930F4 & 0x1f));
    bVar2 = false;
    if (((*puVar1 & uVar3) == uVar3) &&
       (*(float *)(*(int *)((int)puVar1 + D_00611F78__004930F4 * 4 + 8) + 0xc) != D_00672418__004930F4)) {
      bVar2 = true;
    }
    if (!bVar2) {
      *param_2 = 0;
      param_2[1] = D_00609248__004930F4 << 0x10 |
                   (u32)*(u16 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x1c) + 0x10);
      return;
    }
  }
  param_2[1] = *(u32 *)(param_1 + 0x14);
  *param_2 = 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00492B94", func_004930F4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00492B94", func_004931B0);

INCLUDE_RODATA("asm/nonmatchings/cod/00492B94", D_00672428);
