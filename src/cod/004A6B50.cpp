#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 144/144 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_0058B900__004A6B50(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__004A6B50(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__004A6B50(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004A6B50(s8 *) __asm__("func_0058F980");
extern "C" void func_004D2E74__004A6B50(void *, void *, void (*)()) __asm__("func_004D2E74");
extern "C" void func_004A6B38__004A6B50() __asm__("func_004A6B38");
extern "C" u8 D_00612068__004A6B50[] __asm__("D_00612068");
extern "C" s8 D_00672970__004A6B50[] __asm__("D_00672970");

extern "C" void func_004A6B50() {
    struct Name {
        u32 hash;
        s8 text[28];
    } name __attribute__((aligned(8)));
    for (int i = 3; i >= 0; --i) ((u64 *)&name)[i] = 0;
    const s8 *source = D_00672970__004A6B50;
    for (const s8 *p = source; *p; ++p) {
        u32 rotated = (name.hash << 5) | (name.hash >> 27);
        name.hash = rotated ^ (func_0058B900__004A6B50(*p) ? func_0058B948__004A6B50(*p) : *p);
    }
    func_0058C688__004A6B50(name.text, source, 27);
    func_0058F980__004A6B50(name.text);
    func_004D2E74__004A6B50(D_00612068__004A6B50, &name, func_004A6B38__004A6B50);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A6B50);
#endif

struct Name_004A6C54 { u32 hash; s8 str[28]; };
struct ObjB_004A6C54 { s32 a; };
struct ObjV_004A6C54 : ObjB_004A6C54 { virtual void v0(); virtual Name_004A6C54 GetName(); };
struct Obj_004A6C54 : ObjV_004A6C54 { s32 id; };
extern "C" s32 D_006110D4__004A6C54 __asm__("D_006110D4");
extern "C" s8 D_00612050__004A6C54 __asm__("D_00612050");
extern "C" void func_004D2E74__004A6C54(void *, Name_004A6C54 *, Obj_004A6C54 *) __asm__("func_004D2E74");
static inline void reg__004A6C54(void *list, Obj_004A6C54 *o) {
    o->id = D_006110D4__004A6C54;
    D_006110D4__004A6C54++;
    Name_004A6C54 n = o->GetName();
    func_004D2E74__004A6C54(list, &n, o);
}
extern "C" void func_004A6C54(Obj_004A6C54 *o) { reg__004A6C54(&D_00612050__004A6C54, o); }

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_004A6CC0(...);
extern "C" u32 D_006729A0__004A6CC0 __asm__("D_006729A0");

extern "C" s32 func_004A6CC0(s32 param_1,void *param_2) {
  *(u32 *)((int)param_2 + 4) = D_006729A0__004A6CC0;
  *(u32 *)param_2 = 1;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A6CC0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A6CDC);

#ifdef NON_MATCHING
/* equivalent: eq 151/151 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" s32 func_0058B900__004A6FCC(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__004A6FCC(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__004A6FCC(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004A6FCC(void *) __asm__("func_0058F980");
extern "C" u8 *func_0051473C__004A6FCC(void *) __asm__("func_0051473C");
extern "C" void *func_0050869C__004A6FCC(s32, u32, u32, s32) __asm__("func_0050869C");
extern "C" s8 D_006729B0__004A6FCC[] __asm__("D_006729B0");
extern "C" s8 D_006729C0__004A6FCC[] __asm__("D_006729C0");
extern "C" u8 *D_0060A068__004A6FCC __asm__("D_0060A068");
extern "C" void *D_0060A06C__004A6FCC __asm__("D_0060A06C");
extern "C" u8 *D_0060A070__004A6FCC __asm__("D_0060A070");

extern "C" void func_004A6FCC(void) {
    u8 buf[0x20];
    for (s32 k = 0; k < 0x20; k++) {
        buf[k] = 0;
    }
    u32 h = 0;
    s8 *p = D_006729B0__004A6FCC;
    while (*p != 0) {
        u32 rot = (h << 5) | (h >> 27);
        s32 ch = (func_0058B900__004A6FCC(*p) != 0) ? func_0058B948__004A6FCC(*p) : *p;
        h = rot ^ (u32)ch;
        *(u32 *)buf = h;
        p++;
    }
    func_0058C688__004A6FCC(buf + 4, D_006729B0__004A6FCC, 0x1B);
    func_0058F980__004A6FCC(buf + 4);
    D_0060A068__004A6FCC = func_0051473C__004A6FCC(buf);

    for (s32 k = 0; k < 0x20; k++) {
        buf[k] = 0;
    }
    h = 0;
    p = D_006729C0__004A6FCC;
    while (*p != 0) {
        u32 rot = (h << 5) | (h >> 27);
        s32 ch = (func_0058B900__004A6FCC(*p) != 0) ? func_0058B948__004A6FCC(*p) : *p;
        h = rot ^ (u32)ch;
        *(u32 *)buf = h;
        p++;
    }
    func_0058C688__004A6FCC(buf + 4, D_006729C0__004A6FCC, 0x1B);
    func_0058F980__004A6FCC(buf + 4);
    D_0060A070__004A6FCC = func_0051473C__004A6FCC(buf);

    u8 *t = D_0060A068__004A6FCC;
    D_0060A06C__004A6FCC = func_0050869C__004A6FCC(0x1101, *(u16 *)(t + 0x5E), *(u16 *)(t + 0x60), 3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A6FCC);
#endif

extern "C" M2C_UNK func_005084D8(s32);
extern "C" s32 D_0060A06C;

extern "C" void func_004A7198(void) {
    func_005084D8(D_0060A06C);
}

INCLUDE_RODATA("asm/nonmatchings/cod/004A6B50", D_006729B0);

INCLUDE_RODATA("asm/nonmatchings/cod/004A6B50", D_006729C0);

INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A71B8);

#ifdef NON_MATCHING
/* 2026-12-15: passes the argument the callee reads (was left over in a register) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_004A7E44(...);
extern "C" int D_0060A06C__004A7E44 __asm__("D_0060A06C");
extern "C" float D_006729D8__004A7E44 __asm__("D_006729D8");
extern "C" void func_0051A3F8__004A7E44(char *) __asm__("func_0051A3F8");
extern "C" s32 func_0051A4D0__004A7E44(s32) __asm__("func_0051A4D0");
extern "C" s32 func_0051A580__004A7E44(s32) __asm__("func_0051A580");
extern "C" s32 func_0051A6CC__004A7E44(f32) __asm__("func_0051A6CC");
extern "C" void func_0051BC6C__004A7E44(float, float, float, float) __asm__("func_0051BC6C");
extern "C" void func_0051C2AC__004A7E44(s32, s32, s32) __asm__("func_0051C2AC");
extern "C" s32 func_0051C73C__004A7E44(s32) __asm__("func_0051C73C");
extern "C" void func_0051C7E0__004A7E44() __asm__("func_0051C7E0");

extern "C" void func_004A71B8__p004A7E44() __asm__("func_004A71B8");
extern "C" void func_004A7E44() {
  func_0051C73C__004A7E44(0);
  func_0051A6CC__004A7E44(0.0f);
  func_0051A4D0__004A7E44(0);
  func_0051A580__004A7E44(0);
  func_0051A3F8__004A7E44(D_0060A06C__004A7E44);
  func_0051BC6C__004A7E44(0,0,(float)*(u16 *)(D_0060A06C__004A7E44 + 0x5e) - D_006729D8__004A7E44,
                (float)*(u16 *)(D_0060A06C__004A7E44 + 0x60) - D_006729D8__004A7E44);
  func_0051C2AC__004A7E44(0,((s32)func_004A71B8__p004A7E44),0);
  func_0051C7E0__004A7E44();
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A7E44);
#endif

struct Name_004A7EF0 { u32 hash; s8 str[28]; };
struct ObjB_004A7EF0 { s32 a; };
struct ObjV_004A7EF0 : ObjB_004A7EF0 { virtual void v0(); virtual Name_004A7EF0 GetName(); };
struct Obj_004A7EF0 : ObjV_004A7EF0 { s32 id; };
extern "C" s32 D_006110D4__004A7EF0 __asm__("D_006110D4");
extern "C" s8 D_00612050__004A7EF0 __asm__("D_00612050");
extern "C" void func_004D2E74__004A7EF0(void *, Name_004A7EF0 *, Obj_004A7EF0 *) __asm__("func_004D2E74");
static inline void reg__004A7EF0(void *list, Obj_004A7EF0 *o) {
    o->id = D_006110D4__004A7EF0;
    D_006110D4__004A7EF0++;
    Name_004A7EF0 n = o->GetName();
    func_004D2E74__004A7EF0(list, &n, o);
}
extern "C" void func_004A7EF0(Obj_004A7EF0 *o) { reg__004A7EF0(&D_00612050__004A7EF0, o); }

struct Unk004A7F5C_0;
struct Unk004A7F5C_0 {
    int f0;
    int f4;
};

extern "C" int func_004A7F5C(int, Unk004A7F5C_0* a5) {
    a5->f0 = 0;
    a5->f4 = 500;
    return 500;
}

INCLUDE_RODATA("asm/nonmatchings/cod/004A6B50", D_006729E0);

INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A7F6C);
