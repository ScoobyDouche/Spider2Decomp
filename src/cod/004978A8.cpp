#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 144/144 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_0058B900__004978A8(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__004978A8(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__004978A8(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004978A8(s8 *) __asm__("func_0058F980");
extern "C" void func_004D2E74__004978A8(void *, void *, void (*)()) __asm__("func_004D2E74");
extern "C" void func_00497890__004978A8() __asm__("func_00497890");
extern "C" u8 D_00612068__004978A8[] __asm__("D_00612068");
extern "C" s8 D_00672510__004978A8[] __asm__("D_00672510");

extern "C" void func_004978A8() {
    struct Name {
        u32 hash;
        s8 text[28];
    } name __attribute__((aligned(8)));
    for (int i = 3; i >= 0; --i) ((u64 *)&name)[i] = 0;
    const s8 *source = D_00672510__004978A8;
    for (const s8 *p = source; *p; ++p) {
        u32 rotated = (name.hash << 5) | (name.hash >> 27);
        name.hash = rotated ^ (func_0058B900__004978A8(*p) ? func_0058B948__004978A8(*p) : *p);
    }
    func_0058C688__004978A8(name.text, source, 27);
    func_0058F980__004978A8(name.text);
    func_004D2E74__004978A8(D_00612068__004978A8, &name, func_00497890__004978A8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004978A8", func_004978A8);
#endif

struct Name_004979AC { u32 hash; s8 str[28]; };
struct ObjB_004979AC { s32 a; };
struct ObjV_004979AC : ObjB_004979AC { virtual void v0(); virtual Name_004979AC GetName(); };
struct Obj_004979AC : ObjV_004979AC { s32 id; };
extern "C" s32 D_006110D4__004979AC __asm__("D_006110D4");
extern "C" s8 D_00612050__004979AC __asm__("D_00612050");
extern "C" void func_004D2E74__004979AC(void *, Name_004979AC *, Obj_004979AC *) __asm__("func_004D2E74");
static inline void reg__004979AC(void *list, Obj_004979AC *o) {
    o->id = D_006110D4__004979AC;
    D_006110D4__004979AC++;
    Name_004979AC n = o->GetName();
    func_004D2E74__004979AC(list, &n, o);
}
extern "C" void func_004979AC(Obj_004979AC *o) { reg__004979AC(&D_00612050__004979AC, o); }

extern "C" s32 D_006092F8;

extern "C" void func_00497A18(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) ((D_006092F8 << 0x10) | M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x1C), u16 *, 0x10));
}

INCLUDE_ASM("asm/nonmatchings/cod/004978A8", func_00497A40);

struct Name_00498280 { u32 hash; s8 str[28]; };
struct ObjB_00498280 { s32 a; };
struct ObjV_00498280 : ObjB_00498280 { virtual void v0(); virtual Name_00498280 GetName(); };
struct Obj_00498280 : ObjV_00498280 { s32 id; };
extern "C" s32 D_006110D4__00498280 __asm__("D_006110D4");
extern "C" s8 D_00612050__00498280 __asm__("D_00612050");
extern "C" void func_004D2E74__00498280(void *, Name_00498280 *, Obj_00498280 *) __asm__("func_004D2E74");
static inline void reg__00498280(void *list, Obj_00498280 *o) {
    o->id = D_006110D4__00498280;
    D_006110D4__00498280++;
    Name_00498280 n = o->GetName();
    func_004D2E74__00498280(list, &n, o);
}
extern "C" void func_00498280(Obj_00498280 *o) { reg__00498280(&D_00612050__00498280, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/004978A8", D_00672548);
