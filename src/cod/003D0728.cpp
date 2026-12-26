#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 288/288 seeds, cover 1.00; arm 24/24 states, cover 0.74 (drafted by LLM) */
struct Query_003D0728 {
    s32 unk0;
    void *vt;
    s32 *result;
    s32 unkC;
    u8 *params;
    s32 type;
    f32 from[3];
    f32 to[3];
};

struct Hits_003D0728 {
    u32 count;
    u8 *items[15];
};

struct Frame_003D0728 {
    Query_003D0728 a;
    Query_003D0728 b;
    Hits_003D0728 hits;
    f32 vec[4];
    s32 result;
};

extern "C" u8 D_00663640__003D0728[] __asm__("D_00663640");
extern "C" u8 D_00663660__003D0728[] __asm__("D_00663660");
extern "C" f32 D_00660F30__003D0728[] __asm__("D_00660F30");
extern "C" s32 D_005E1AD0__003D0728 __asm__("D_005E1AD0");
extern "C" s32 D_005E4FF0__003D0728 __asm__("D_005E4FF0");
extern "C" void func_003FB25C__003D0728(void *, void *, void *, void *) __asm__("func_003FB25C");
extern "C" void func_003D8CC4__003D0728(void *, void *, void *, void *) __asm__("func_003D8CC4");
extern "C" s32 func_003D6EB8__003D0728(void *, void *, void *, void *) __asm__("func_003D6EB8");
extern "C" void func_003D8F14__003D0728(void *, s32) __asm__("func_003D8F14");

extern "C" s32 func_003D0728(void *arg0, void *arg1, s32 arg2, void *arg3) {
    Frame_003D0728 sp;
    f32 *from = (f32 *)arg0;
    f32 *to = (f32 *)arg1;
    u8 *params = (u8 *)arg3;
    u32 i;
    f32 f0 = to[2];
    f32 f5 = from[0];
    f32 f4 = from[1];
    f32 f3 = from[2];
    f32 f2 = to[0];
    f32 f1 = to[1];
    f32 v;
    s32 ret;

    sp.b.vt = D_00663640__003D0728;
    sp.b.result = &sp.result;
    sp.a.vt = D_00663660__003D0728;
    sp.b.unkC = arg2;
    sp.b.from[0] = f5;
    sp.b.from[1] = f4;
    sp.b.from[2] = f3;
    sp.b.to[0] = f2;
    sp.b.to[1] = f1;
    sp.b.to[2] = f0;
    sp.b.type = 2;
    sp.result = 0;
    sp.a.unk0 = 0;
    sp.a.result = &sp.result;
    sp.a.unkC = arg2;
    sp.a.from[0] = f5;
    sp.a.from[1] = f4;
    sp.a.from[2] = f3;
    sp.a.to[0] = f2;
    sp.a.to[1] = f1;
    sp.a.to[2] = f0;
    sp.a.type = 2;
    sp.b.unk0 = 0;
    sp.b.params = params;
    sp.a.params = params;

    if (*(s32 *)(params + 0x10) != 0) {
        D_005E1AD0__003D0728++;
    }
    if (*(s32 *)(params + 0xC) != 0) {
        D_005E4FF0__003D0728++;
    }

    sp.hits.count = 0;
    v = D_00660F30__003D0728[0];
    sp.vec[0] = v;
    sp.vec[2] = v;
    sp.vec[1] = v;
    func_003FB25C__003D0728(arg0, arg1, &sp.hits, sp.vec);

    if (*(s32 *)(params + 0x18) == 0) {
        for (i = 0; i < sp.hits.count; i++) {
            void *obj = *(void **)(sp.hits.items[i] + 0xA4);
            if (obj != 0) {
                func_003D8CC4__003D0728(obj, arg0, arg1, &sp.a);
            }
        }
    }

    if (*(s32 *)(params + 0x14) == 0) {
        if (sp.hits.count >= 2) {
            sp.hits.count = 0;
            v = D_00660F30__003D0728[0];
            sp.vec[2] = v;
            sp.vec[0] = v;
            sp.vec[1] = v;
            func_003FB25C__003D0728(arg0, arg1, &sp.hits, sp.vec);
        }
        for (i = 0; i < sp.hits.count; i++) {
            func_003D6EB8__003D0728(*(void **)sp.hits.items[i], arg0, arg1, &sp.b);
        }
    }

    ret = sp.result;
    func_003D8F14__003D0728(&sp.b, 2);
    func_003D8F14__003D0728(&sp.a, 2);
    return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0728", func_003D0728);
#endif
