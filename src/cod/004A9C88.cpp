#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 461/461 seeds, cover 0.84; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" u8 D_005E20C0__004A9C88[] __asm__("D_005E20C0");
extern "C" u8 D_005E24D0__004A9C88[] __asm__("D_005E24D0");
extern "C" u8 D_00609198__004A9C88[] __asm__("D_00609198");
extern "C" u8 D_006091B8__004A9C88[] __asm__("D_006091B8");
extern "C" u8 D_00609220__004A9C88[] __asm__("D_00609220");
extern "C" u8 D_0060A954__004A9C88[] __asm__("D_0060A954");
extern "C" u8 D_00611D5C__004A9C88[] __asm__("D_00611D5C");
extern "C" u8 D_00611F80__004A9C88[] __asm__("D_00611F80");
extern "C" u8 D_00611FFC__004A9C88[] __asm__("D_00611FFC");
extern "C" u8 D_00674200__004A9C88[] __asm__("D_00674200");

extern "C" void func_004A9C88(void *arg0, void *arg1) {
    u8 *a0 = (u8 *)arg0;
    u8 *a1 = (u8 *)arg1;

    u8 *cfg = *(u8 **)(*(u8 **)D_005E20C0__004A9C88 + 0x50);
    u8 *entry = (*(s8 *)(cfg + 0x4FF9) != 0 || *(s8 *)(cfg + 0x4FF8) != 0)
        ? D_00674200__004A9C88
        : (D_00674200__004A9C88 + 0xC);

    u32 microStart = *(u32 *)(entry + 0x0);
    u32 microEnd = *(u32 *)(entry + 0x4);
    if (microStart != *(u32 *)D_0060A954__004A9C88) {
        *(u32 *)D_0060A954__004A9C88 = microStart;
        u8 *p = *(u8 **)a1;
        *(u32 *)(p + 0x0) = ((microEnd - microStart) >> 4) | 0x30000000U;
        *(u32 *)(p + 0x4) = microStart;
        *(u32 *)(p + 0x8) = 0;
        *(u32 *)(p + 0xC) = 0;
        *(u8 **)a1 = p + 0x10;
    }

    u8 *dmaTag = *(u8 **)a1;
    *(u8 **)a1 = dmaTag + 0x10;

    u8 *obj8 = *(u8 **)(a0 + 0x8);
    s32 idx1 = *(s32 *)D_00611F80__004A9C88;
    u8 *attr1 = *(u8 **)(obj8 + 0x50);
    u64 mask1 = (u64)(s64)(1 << (idx1 & 31));
    if ((*(u64 *)attr1 & mask1) == mask1) {
        *(u32 *)D_00611D5C__004A9C88 = *(u32 *)(attr1 + 0x8 + ((u32)idx1 << 2));
    } else {
        *(u32 *)D_00611D5C__004A9C88 = *(u32 *)(*(u8 **)D_00611FFC__004A9C88 + 0x3C8);
    }

    u8 *p = *(u8 **)a1;
    *(u32 *)(p + 0x0) = 0;
    *(u32 *)(p + 0x4) = 0;
    *(u32 *)(p + 0x8) = 0x01000101U;
    *(u32 *)(p + 0xC) = 0x11000000U;
    *(u32 *)(p + 0x10) = 0;
    *(u32 *)(p + 0x14) = 0;
    *(u32 *)(p + 0x18) = 0;
    *(u32 *)(p + 0x1C) = 0x6C08002AU;
    *(u8 **)a1 = p + 0xA0;

    u8 *dst = p + 0x20;
    u8 *srcMat = *(u8 **)(a0 + 0x8);
    s32 i;
    for (i = 0; i < 16; i++) {
        *(s32 *)(dst + i * 4) = *(s32 *)(srcMat + i * 4);
    }

    u8 *obj10 = *(u8 **)(a0 + 0x10);
    *(f32 *)(dst + 0x34) = *(f32 *)(dst + 0x34) + ((f32)*(s32 *)(obj10 + 0x1C) * 0.4f - 1.5f);

    obj10 = *(u8 **)(a0 + 0x10);
    f32 c0 = *(f32 *)(obj10 + 0x20);
    f32 c1 = *(f32 *)(obj10 + 0x24);
    f32 c2 = *(f32 *)(obj10 + 0x28);

    u8 *scene = *(u8 **)D_00611FFC__004A9C88;
    s32 doMod = 0;
    if (*(s32 *)(obj10 + 0x18) != 0) {
        s32 idx2 = *(s32 *)D_00609198__004A9C88;
        u8 *attr2 = *(u8 **)(scene + 0x3CC);
        u64 mask2 = (u64)(s64)(1 << (idx2 & 31));
        if ((*(u64 *)attr2 & mask2) != mask2) {
            doMod = 1;
        }
    }

    if (doMod != 0) {
        f32 l0 = *(f32 *)(D_005E24D0__004A9C88 + 0x0) + *(f32 *)(D_00609220__004A9C88 + 0x0);
        f32 l1 = *(f32 *)(D_005E24D0__004A9C88 + 0x4) + *(f32 *)(D_00609220__004A9C88 + 0x4);
        f32 l2 = *(f32 *)(D_005E24D0__004A9C88 + 0x8) + *(f32 *)(D_00609220__004A9C88 + 0x8);
        f32 l3 = *(f32 *)(D_005E24D0__004A9C88 + 0xC) + *(f32 *)(D_00609220__004A9C88 + 0xC);
        *(f32 *)(dst + 0x40) = c0 * l0;
        *(f32 *)(dst + 0x44) = c1 * l1;
        *(f32 *)(dst + 0x48) = c2 * l2;
        *(f32 *)(dst + 0x4C) = l3;
    } else {
        *(f32 *)(dst + 0x40) = c0;
        *(f32 *)(dst + 0x44) = c1;
        *(f32 *)(dst + 0x48) = c2;
        *(f32 *)(dst + 0x4C) = 1.0f;
    }

    *(f32 *)(dst + 0x40) = *(f32 *)(dst + 0x40) + *(f32 *)(dst + 0x40);
    *(f32 *)(dst + 0x44) = *(f32 *)(dst + 0x44) + *(f32 *)(dst + 0x44);
    *(f32 *)(dst + 0x48) = *(f32 *)(dst + 0x48) + *(f32 *)(dst + 0x48);
    *(f32 *)(dst + 0x4C) = 1.0f;

    s32 fogIdx = *(s32 *)D_006091B8__004A9C88;
    scene = *(u8 **)D_00611FFC__004A9C88;
    u8 *sceneAttr = *(u8 **)(scene + 0x3CC);
    u64 fogMask = (u64)(s64)(1 << (fogIdx & 31));
    if ((*(u64 *)sceneAttr & fogMask) == fogMask) {
        u8 *fog = *(u8 **)(sceneAttr + 0x8 + ((u32)fogIdx << 2));
        f32 fogStart = *(f32 *)(fog + 0x10);
        f32 fogEnd = *(f32 *)(fog + 0x14);
        f32 fogMin = *(f32 *)(fog + 0x18);
        f32 fogMax = *(f32 *)(fog + 0x1C);
        *(f32 *)(dst + 0x60) = fogMin;
        *(f32 *)(dst + 0x64) = fogMax - fogMin;
        *(f32 *)(dst + 0x68) = fogStart;
        *(f32 *)(dst + 0x6C) = EE_DIV(1.0f, fogEnd - fogStart);
        *(f32 *)(dst + 0x50) = *(f32 *)(fog + 0x0) * 255.0f;
        *(f32 *)(dst + 0x54) = *(f32 *)(fog + 0x4) * 255.0f;
        *(f32 *)(dst + 0x58) = *(f32 *)(fog + 0x8) * 255.0f;
        *(f32 *)(dst + 0x5C) = 128.0f;
        *(f32 *)(dst + 0x70) = *(f32 *)(scene + 0x200);
        *(f32 *)(dst + 0x74) = *(f32 *)(scene + 0x204);
        *(f32 *)(dst + 0x78) = *(f32 *)(scene + 0x208);
        *(f32 *)(dst + 0x7C) = *(f32 *)(scene + 0x20C);
    } else {
        *(f32 *)(dst + 0x60) = 0.0f;
        *(f32 *)(dst + 0x64) = 0.0f;
        *(f32 *)(dst + 0x68) = 1.0f;
        *(f32 *)(dst + 0x6C) = 0.0f;
        *(f32 *)(dst + 0x50) = 0.0f;
        *(f32 *)(dst + 0x54) = 0.0f;
        *(f32 *)(dst + 0x58) = 0.0f;
        *(f32 *)(dst + 0x5C) = 0.0f;
    }

    u8 *cur = *(u8 **)a1;
    *(u32 *)cur = (*(u32 *)(entry + 0x8) >> 3) | 0x14000000U;
    cur += 4;
    *(u8 **)a1 = cur;
    while (((u32)cur & 0xFU) != 0) {
        *(u32 *)cur = 0;
        cur += 4;
        *(u8 **)a1 = cur;
    }

    u32 qwc = ((u32)(cur - dmaTag) >> 4) - 1;
    if (qwc != 0) {
        *(u64 *)(dmaTag + 0x8) = 0;
        *(u64 *)(dmaTag + 0x0) = (u64)(qwc | 0x10000000U);
    } else {
        *(u8 **)a1 = dmaTag;
    }

    u8 *pkt = *(u8 **)(a0 + 0xC);
    u32 addr = *(u32 *)(pkt + 0x0);
    u32 rem = *(u32 *)(pkt + 0x4);
    while (rem != 0) {
        u32 chunk = (rem > 0x7FFFU) ? 0x7FFFU : rem;
        rem -= chunk;
        u8 *q = *(u8 **)a1;
        *(u32 *)(q + 0x0) = chunk | 0x30000000U;
        *(u32 *)(q + 0x4) = addr;
        *(u32 *)(q + 0x8) = 0;
        *(u32 *)(q + 0xC) = 0;
        *(u8 **)a1 = q + 0x10;
        addr += chunk << 4;
    }

    *(u32 *)0x700003D0U = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A9C88", func_004A9C88);
#endif

struct Name_004AA258 { u32 hash; s8 str[28]; };
struct ObjB_004AA258 { s32 a; };
struct ObjV_004AA258 : ObjB_004AA258 { virtual void v0(); virtual Name_004AA258 GetName(); };
struct Obj_004AA258 : ObjV_004AA258 { s32 id; };
extern "C" s32 D_006110D4__004AA258 __asm__("D_006110D4");
extern "C" s8 D_00612050__004AA258 __asm__("D_00612050");
extern "C" void func_004D2E74__004AA258(void *, Name_004AA258 *, Obj_004AA258 *) __asm__("func_004D2E74");
static inline void reg__004AA258(void *list, Obj_004AA258 *o) {
    o->id = D_006110D4__004AA258;
    D_006110D4__004AA258++;
    Name_004AA258 n = o->GetName();
    func_004D2E74__004AA258(list, &n, o);
}
extern "C" void func_004AA258(Obj_004AA258 *o) { reg__004AA258(&D_00612050__004AA258, o); }

extern "C" void func_004AA2C4(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
}

INCLUDE_RODATA("asm/nonmatchings/cod/004A9C88", D_00672A38);

INCLUDE_RODATA("asm/nonmatchings/cod/004A9C88", D_00672A48);

INCLUDE_RODATA("asm/nonmatchings/cod/004A9C88", D_00672A58);
