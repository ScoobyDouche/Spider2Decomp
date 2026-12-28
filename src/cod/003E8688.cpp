#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 315/315 seeds, cover 1.00; arm 24/24 states, cover 0.94 (drafted by LLM) */
extern "C" u8 D_005E20A8__003E8688[] __asm__("D_005E20A8");
extern "C" u8 D_005E5148__003E8688[] __asm__("D_005E5148");
extern "C" u8 D_005E2700__003E8688[] __asm__("D_005E2700");
extern "C" u8 D_005E2710__003E8688[] __asm__("D_005E2710");
extern "C" u8 D_005E27F0__003E8688[] __asm__("D_005E27F0");
extern "C" u8 D_005E1AC0__003E8688[] __asm__("D_005E1AC0");
extern "C" u8 D_005E5470__003E8688[] __asm__("D_005E5470");
extern "C" u8 D_00608308__003E8688[] __asm__("D_00608308");
extern "C" u8 D_00608D28__003E8688[] __asm__("D_00608D28");
extern "C" u8 D_00608F08__003E8688[] __asm__("D_00608F08");
extern "C" u8 D_00661770__003E8688[] __asm__("D_00661770");
extern "C" u8 D_00661790__003E8688[] __asm__("D_00661790");
extern "C" u8 D_006617A0__003E8688[] __asm__("D_006617A0");
extern "C" u8 D_006617B4__003E8688[] __asm__("D_006617B4");

extern "C" void func_00217408__003E8688(void) __asm__("func_00217408");
extern "C" void func_002EDF68__003E8688(void) __asm__("func_002EDF68");
extern "C" void func_0030EE50__003E8688(void *, s32) __asm__("func_0030EE50");
extern "C" void func_0030EF08__003E8688(void *) __asm__("func_0030EF08");
extern "C" void func_0030FA80__003E8688(void *) __asm__("func_0030FA80");
extern "C" void func_0030FD68__003E8688(void *) __asm__("func_0030FD68");
extern "C" void func_003126B8__003E8688(void) __asm__("func_003126B8");
extern "C" void func_003A36B0__003E8688(void *) __asm__("func_003A36B0");
extern "C" void *func_003A5468__003E8688(void *) __asm__("func_003A5468");
extern "C" void func_003A5620__003E8688(void *, s32) __asm__("func_003A5620");
extern "C" s32 func_003B2C6C__003E8688(void) __asm__("func_003B2C6C");
extern "C" u8 *func_003B366C__003E8688(s32) __asm__("func_003B366C");
extern "C" void func_003B443C__003E8688(void *) __asm__("func_003B443C");
extern "C" void func_003D30D0__003E8688(s32, s32, s32, s32, s32, s32) __asm__("func_003D30D0");
extern "C" void func_003B4F18__003E8688(void *, void (*)(s32, s32, s32, s32, s32, s32)) __asm__("func_003B4F18");
extern "C" void func_003BDD4C__003E8688(void) __asm__("func_003BDD4C");
extern "C" void func_003BE138__003E8688(f32) __asm__("func_003BE138");
extern "C" void func_003C31E4__003E8688(void) __asm__("func_003C31E4");
extern "C" void *func_003C7EA0__003E8688(s32) __asm__("func_003C7EA0");
extern "C" void func_003C80B8__003E8688(void *) __asm__("func_003C80B8");
extern "C" void func_003E4508__003E8688(s32) __asm__("func_003E4508");
extern "C" void func_003E98EC__003E8688(void *, s32) __asm__("func_003E98EC");
extern "C" void func_004033B8__003E8688(void) __asm__("func_004033B8");
extern "C" void func_0040B0F8__003E8688(void *) __asm__("func_0040B0F8");
extern "C" void func_0040F14C__003E8688(void) __asm__("func_0040F14C");
extern "C" void func_0041C2B8__003E8688(void) __asm__("func_0041C2B8");
extern "C" void func_004202FC__003E8688(void) __asm__("func_004202FC");
extern "C" void func_004215AC__003E8688(void) __asm__("func_004215AC");
extern "C" void func_0043C370__003E8688(void *) __asm__("func_0043C370");
extern "C" void func_004432A4__003E8688(void) __asm__("func_004432A4");
extern "C" void func_0046198C__003E8688(void) __asm__("func_0046198C");
extern "C" void func_00466554__003E8688(s32) __asm__("func_00466554");
extern "C" void func_0049EC14__003E8688(void) __asm__("func_0049EC14");
extern "C" void func_004A7198__003E8688(void) __asm__("func_004A7198");
extern "C" void *func_005146C8__003E8688(void *) __asm__("func_005146C8");
extern "C" void func_005148CC__003E8688(void *, s32) __asm__("func_005148CC");
extern "C" s32 func_0058B900__003E8688(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__003E8688(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__003E8688(void *, const void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__003E8688(void *) __asm__("func_0058F980");

extern "C" void func_003E8688__def(void *arg) __asm__("func_003E8688");
extern "C" void func_003E8688__def(void *arg)
{
    u8 *self = (u8 *)arg;
    u8 *obj;
    u8 *vt;
    u8 *member;
    u8 *name;
    u8 *p;
    u8 *list;
    void *entry;
    void *level;
    s32 i;
    s32 next;
    s32 j;
    s32 ch;
    u32 hash;
    u32 rotated;
    u64 storage[4];
    u8 *key = (u8 *)storage;

    func_003C80B8__003E8688(D_00661770__003E8688);
    *(s32 *)(self + 0x244) = 1;

    obj = *(u8 **)(D_005E20A8__003E8688 + 0x18);
    if (obj != 0) {
        obj = *(u8 **)(obj + 0x10);
        vt = *(u8 **)(obj + 0x4);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x34))(
            obj + *(s16 *)(vt + 0x30), 0);

        obj = *(u8 **)(D_005E20A8__003E8688 + 0x18);
        obj = *(u8 **)(obj + 0x4);
        vt = *(u8 **)(obj + 0x4);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x34))(
            obj + *(s16 *)(vt + 0x30), 0);
    }

    func_004432A4__003E8688();
    func_00466554__003E8688(0);
    member = self + 0x80;
    func_003E4508__003E8688(*(s32 *)(*(u8 **)(self + 0x60) + 0x1C4));
    func_004033B8__003E8688();
    func_004A7198__003E8688();
    func_0049EC14__003E8688();

    i = 0;
    while (*(s8 *)*(u8 **)(D_005E5148__003E8688 + i * 4) != 0) {
        next = i + 1;
        name = *(u8 **)(D_005E5148__003E8688 + i * 4);

        for (j = 3; j >= 0; --j) {
            storage[j] = 0;
        }
        *(u32 *)(key + 0x0) = 0;

        p = name;
        while (*(s8 *)p != 0) {
            hash = *(u32 *)(key + 0x0);
            rotated = (hash << 5) | (hash >> 27);
            if (func_0058B900__003E8688(*(s8 *)p) != 0) {
                ch = func_0058B948__003E8688(*(s8 *)p);
            } else {
                ch = *(s8 *)p;
            }
            *(u32 *)(key + 0x0) = rotated ^ (u32)ch;
            ++p;
        }

        func_0058C688__003E8688(key + 0x4, name, 0x1B);
        func_0058F980__003E8688(key + 0x4);
        entry = func_005146C8__003E8688(key);
        if (entry != 0) {
            func_005148CC__003E8688(entry, next);
        }
        i = next;
    }

    list = func_003B366C__003E8688(6) + 0x18;
    func_003B4F18__003E8688(list, func_003D30D0__003E8688);
    func_003B443C__003E8688(list);
    func_003B4F18__003E8688(list, func_003D30D0__003E8688);
    func_003B2C6C__003E8688();

    *(s32 *)(self + 0x220) = 0;
    func_0046198C__003E8688();
    func_003BDD4C__003E8688();
    func_003BE138__003E8688(*(f32 *)D_006617B4__003E8688);
    func_002EDF68__003E8688();

    obj = *(u8 **)(*(u8 **)D_00608D28__003E8688 + 0x4);
    if (obj != 0) {
        func_0043C370__003E8688(obj);
        *(s32 *)(obj + 0x70) = 1;
    }

    func_003E98EC__003E8688(self, 0);
    func_003A36B0__003E8688(*(u8 **)D_005E2700__003E8688);

    func_0030EF08__003E8688(*(u8 **)D_00608F08__003E8688);
    func_0030EE50__003E8688(*(u8 **)D_00608F08__003E8688, (s32)0xDEADBEEF);

    func_0030EF08__003E8688(*(u8 **)D_00608F08__003E8688 + 0x70);
    func_0030EE50__003E8688(*(u8 **)D_00608F08__003E8688 + 0x70, (s32)0xDEADBEEF);

    func_0030EF08__003E8688(member);
    func_0030EE50__003E8688(member, (s32)0xDEADBEEF);

    func_0030EF08__003E8688(*(u8 **)D_00608308__003E8688 + 0x8);
    func_0030EE50__003E8688(*(u8 **)D_00608308__003E8688 + 0x8, (s32)0xDEADBEEF);

    func_0030FA80__003E8688(*(u8 **)D_005E1AC0__003E8688);
    func_0030FD68__003E8688(*(u8 **)D_005E1AC0__003E8688);

    obj = *(u8 **)(self + 0x60);
    if (obj != 0) {
        func_003A5620__003E8688(obj, 3);
    }
    *(s32 *)(self + 0x60) = 0;
    *(s32 *)D_005E2710__003E8688 = 0;

    func_004202FC__003E8688();
    func_004215AC__003E8688();
    func_003126B8__003E8688();
    func_00217408__003E8688();

    *(s32 *)(self + 0x68) = 0;
    func_0041C2B8__003E8688();
    func_0040B0F8__003E8688(D_005E5470__003E8688);

    *(s32 *)(self + 0x220) = 0;
    *(s8 *)(*(u8 **)D_00608D28__003E8688 + 0x2C) = 0;
    func_003C80B8__003E8688(D_00661790__003E8688);

    level = func_003A5468__003E8688(func_003C7EA0__003E8688(0x240));
    *(void **)(self + 0x60) = level;
    *(void **)D_005E2710__003E8688 = level;
    *(s8 *)D_005E27F0__003E8688 = 1;

    func_003C31E4__003E8688();
    func_0040F14C__003E8688();

    *(s32 *)(self + 0x244) = 0;
    func_003C80B8__003E8688(D_006617A0__003E8688);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E8688);
#endif

/* m2c --context */
extern "C" void func_004140CC__003E8A5C(s32) __asm__("func_004140CC");
extern "C" s32 D_00608D28__003E8A5C __asm__("D_00608D28");
extern "C" void **D_00608F08__003E8A5C __asm__("D_00608F08");

struct func_003E8A5C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void f(); };
extern "C" void func_003E8A5C(s32 arg0) {
    void (*temp_6)(void *, void **);
    void *temp_3;

    temp_3 = *D_00608F08__003E8A5C;
    temp_6 = M2C_FIELD(temp_3, void (**)(void *, void **), 0x2CC);
    ((func_003E8A5C_V1 *)D_00608F08__003E8A5C)->f();
    func_004140CC__003E8A5C(D_00608D28__003E8A5C);
}

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_006617B4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 D_00608940;
extern "C" s32 func_004326F8__003E8A98(s32, s32) __asm__("func_004326F8");
extern "C" void func_003E8A98(void *self, f32 *out) { s32 n; if ((n = func_004326F8__003E8A98(D_00608940, 13)) > 0) *out = 1.0f / (f32)n; }
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E8A98);
#endif

extern "C" void func_003BE138__003E8AF0(f32) __asm__("func_003BE138");
extern "C" void func_003BFC24__003E8AF0(f32) __asm__("func_003BFC24");
extern "C" void func_003C0F14__003E8AF0(f32) __asm__("func_003C0F14");
extern "C" s32 func_004326D8__003E8AF0(s32, M2C_UNK) __asm__("func_004326D8");
extern "C" void func_00461A10__003E8AF0(void *, f32) __asm__("func_00461A10");
extern "C" s32 D_00608940__003E8AF0 __asm__("D_00608940");

extern "C" void func_003E8AF0(void *arg0, f32 *arg1) {
    func_00461A10__003E8AF0(arg0, *arg1);
    if (func_004326D8__003E8AF0(D_00608940__003E8AF0, 0x70) == 0) {
        func_003BFC24__003E8AF0(*arg1);
    }
    func_003C0F14__003E8AF0(*arg1);
    func_003BE138__003E8AF0(*arg1);
}

extern "C" M2C_UNK func_00447C78(s32);
extern "C" s32 D_00608D28;

extern "C" void func_003E8B48(void) {
    func_00447C78(D_00608D28);
}

extern "C" M2C_UNK func_003E8688();

extern "C" void func_003E8B68(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x214) != 0) {
        func_003E8688();
    }
}

extern "C" s32 func_003C7EA0(M2C_UNK);
extern "C" s32 func_003F7C40(s32);

extern "C" void func_003E8B90(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x78) = func_003F7C40(func_003C7EA0(0x10));
}

/* m2c --context */
extern "C" void func_001395AC__003E8BC4(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__003E8BC4(s32) __asm__("func_003C7EF0");
extern "C" void func_003E8BC4(void *arg0) {
    s32 temp_3;
    s32 temp_6;
    s32 var_2;
    u32 temp_5;
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 0x78);
    if (temp_16 != NULL) {
        temp_6 = M2C_FIELD(temp_16, s32 *, 0);
        temp_3 = M2C_FIELD(temp_16, s32 *, 4);
        if (temp_6 != temp_3) {
            var_2 = temp_6;
            do {
                var_2 += 0x6C;
            } while (var_2 != temp_3);
        }
        if (temp_6 != 0) {
            temp_5 = ((s32) ((M2C_FIELD(temp_16, s32 *, 0xC) - temp_6) * 0x684BDA13) >> 2) * 0x6C;
            if (temp_5 >= 0x81U) {
                func_003C7EF0__003E8BC4(temp_6);
            } else {
                func_001395AC__003E8BC4((void *) temp_6, (s32) temp_5);
            }
        }
        func_003C7EF0__003E8BC4((s32) temp_16);
        M2C_FIELD(arg0, void **, 0x78) = NULL;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 174/174 seeds, cover 1.00; arm 24/24 states, cover 0.93 (drafted by LLM) */
extern "C" u8 *D_00608D28__003E8C7C __asm__("D_00608D28");
extern "C" s32 D_005E51B4__003E8C7C __asm__("D_005E51B4");
extern "C" u8 *D_005F2C68__003E8C7C __asm__("D_005F2C68");
extern "C" f32 D_006617C0__003E8C7C __asm__("D_006617C0");
extern "C" f32 D_006617C4__003E8C7C __asm__("D_006617C4");
extern "C" f32 D_006617C8__003E8C7C __asm__("D_006617C8");

extern "C" void func_002EDF58__003E8C7C(f32) __asm__("func_002EDF58");
extern "C" void func_00395A58__003E8C7C(void *, void *) __asm__("func_00395A58");
extern "C" void func_003E8A5C__003E8C7C(void *) __asm__("func_003E8A5C");
extern "C" void func_003E8AF0__003E8C7C(void *, void *) __asm__("func_003E8AF0");
extern "C" void func_003E8B48__003E8C7C(void *, f32) __asm__("func_003E8B48");
extern "C" void func_003E8B68__003E8C7C(void *) __asm__("func_003E8B68");
extern "C" void func_003E8DDC__003E8C7C(void *, void *, void *) __asm__("func_003E8DDC");
extern "C" void func_00414194__003E8C7C(f32) __asm__("func_00414194");
extern "C" f32 func_004484EC__003E8C7C(void *, s32, s32) __asm__("func_004484EC");

extern "C" void func_003E8C7C(void *arg0, f32 arg1)
{
    u8 *p = (u8 *)arg0;
    u8 *manager = D_00608D28__003E8C7C;
    f32 value = arg1;
    u8 *timer;
    u32 count;
    u64 ticks;
    f32 elapsed;

    if (D_005E51B4__003E8C7C != 0) {
        D_005E51B4__003E8C7C = 0;
    }

    func_003E8A5C__003E8C7C(p);

    if (*(s32 *)(p + 0x22C) != 0) {
        if (func_004484EC__003E8C7C(manager, 0x85, -1) != D_006617C0__003E8C7C) {
            *(s32 *)(p + 0x22C) = 0;
        }
    }

    func_003E8AF0__003E8C7C(p, &value);
    func_003E8B48__003E8C7C(p, value);

    if (value != 0.0f) {
        func_00414194__003E8C7C(value);
    }

    func_003E8B68__003E8C7C(p);
    func_00395A58__003E8C7C(p, &value);
    func_003E8DDC__003E8C7C(p, manager, &value);

    timer = D_005F2C68__003E8C7C;
    count = M2C_MFC0(9);

    if (count < *(u32 *)(timer + 0x08)) {
        *(u32 *)(timer + 0x0C) += 1;
    }
    *(u32 *)(timer + 0x08) = count;

    ticks = (*(u64 *)(timer + 0x08) >> 16) - *(u64 *)(p + 0x48);
    elapsed = (f32)(s32)ticks * D_006617C4__003E8C7C;

    if (D_006617C8__003E8C7C < elapsed) {
        if (*(s32 *)(p + 0x238) == 0) {
            *(s32 *)(p + 0x23C) = 0;
        }
    }

    func_002EDF58__003E8C7C(value);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E8C7C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 127/127 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0030AD58__003E8DDC(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__003E8DDC(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__003E8DDC(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__003E8DDC(void *) __asm__("func_0030B3C0");
extern "C" u8 * func_00328DC0__003E8DDC(void *, s32, s32) __asm__("func_00328DC0");
extern "C" u8 * func_003A7590__003E8DDC(void *, s32) __asm__("func_003A7590");
extern "C" void func_003B239C__003E8DDC(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__003E8DDC(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_003E9A34__003E8DDC(void *, void *, s32) __asm__("func_003E9A34");
extern "C" void func_004326C8__003E8DDC(void *, s32, s32) __asm__("func_004326C8");
extern "C" s32 func_004326D8__003E8DDC(void *, s32) __asm__("func_004326D8");
extern "C" f32 func_004484EC__003E8DDC(void *, s32, s32) __asm__("func_004484EC");
extern "C" f32 func_004487C4__003E8DDC(void *, s32, s32) __asm__("func_004487C4");
extern "C" u8 D_006617D0__003E8DDC[] __asm__("D_006617D0");
extern "C" u8 D_006617E0__003E8DDC[] __asm__("D_006617E0");
extern "C" u8 D_006617F0__003E8DDC[] __asm__("D_006617F0");
extern "C" u8 D_00661808__003E8DDC[] __asm__("D_00661808");
extern "C" f32 D_00661814__003E8DDC __asm__("D_00661814");
extern "C" u8 *D_005E2710__003E8DDC __asm__("D_005E2710");
extern "C" u8 *D_005E5440__003E8DDC __asm__("D_005E5440");
extern "C" u8 *D_00608940__003E8DDC __asm__("D_00608940");

static inline u8 *call_003E8DDC(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_003E8DDC(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
static inline void put_003E8DDC(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_003E8DDC(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_003E8DDC(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
/* a body's matrix, brought up to date */
static inline f32 *place_003E8DDC(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__003E8DDC(o);
    return *(f32 **)(o + 0x30);
}
union Work_003E8DDC {
    s32 name[8];
    f32 v[2][4];
};
#define P_003E8DDC(o, at) (*(u8 **)((o) + (at)))
#define W_003E8DDC(o, at) (*(s32 *)((o) + (at)))
#define PRESSED_003E8DDC(key) (func_004487C4__003E8DDC(pad, key, -1) == D_00661814__003E8DDC)
/* the thing of that name */
static inline u8 *find_003E8DDC(Work_003E8DDC *f, void *name, s32 kind) {
    func_003B239C__003E8DDC(f->name);
    func_003B2608__003E8DDC(f->name, name, 0x2C);
    return func_00328DC0__003E8DDC(f->name, kind, 0);
}
static inline void move_003E8DDC(u8 *o, f32 *to) {
    if (o[0x5A] & 1) func_0030B3C0__003E8DDC(o);
    put_003E8DDC((f32 *)(P_003E8DDC(o, 0xC) + 0x30), to);
    func_0030B168__003E8DDC(o, 0);
    func_0030B1E4__003E8DDC(o);
    call_003E8DDC(o, 0x58);
}
/* a camera's own step */
static inline void step_003E8DDC(u8 *o, f32 *dt) {
    u8 *vt = *(u8 **)o;
    ((void (*)(void *, f32))*(u32 *)(vt + 0x334))(o + *(s16 *)(vt + 0x330), *dt);
}
static inline void flip_003E8DDC(s32 which) {
    u8 *g = D_00608940__003E8DDC;
    func_004326C8__003E8DDC(g, which, func_004326D8__003E8DDC(g, which) ^ 1);
}
/* the cameras of the frame: picks the one to look through and moves them on */
static inline void cameras_003E8DDC(u8 *self, f32 *dt) {
    u8 *list = P_003E8DDC(self, 0x60) + 0x58, *o;
    s32 i;
    if (W_003E8DDC(list, 0x4C) != 0) {
        o = P_003E8DDC(list, 0x48);
        P_003E8DDC(self, 0x70) = o;
        func_003E9A34__003E8DDC(self, o, 1);
        step_003E8DDC(P_003E8DDC(self, 0x6C), dt);
        return;
    }
    o = func_003A7590__003E8DDC(P_003E8DDC(self, 0x60), 0);
    if (P_003E8DDC(self, 0x6C) != o) step_003E8DDC(P_003E8DDC(self, 0x6C), dt);
    if (!(W_003E8DDC(P_003E8DDC(self, 0x6C), 4) & 0x400000)) {
        o = func_003A7590__003E8DDC(P_003E8DDC(self, 0x60), 0);
        if (P_003E8DDC(self, 0x70) != o) {
            if (P_003E8DDC(self, 0x6C) == P_003E8DDC(self, 0x70)) func_003E9A34__003E8DDC(self, func_003A7590__003E8DDC(P_003E8DDC(self, 0x60), 0), 0);
            P_003E8DDC(self, 0x70) = func_003A7590__003E8DDC(P_003E8DDC(self, 0x60), 0);
        }
    }
    if (W_003E8DDC(D_005E2710__003E8DDC, 0x1E8) == 0 && func_003A7590__003E8DDC(P_003E8DDC(self, 0x60), 0) != 0) step_003E8DDC(func_003A7590__003E8DDC(P_003E8DDC(self, 0x60), 0), dt);
    for (i = 0; i < W_003E8DDC(D_005E2710__003E8DDC, 0x1E8); i++) {
        o = func_003A7590__003E8DDC(P_003E8DDC(self, 0x60), i);
        if (o != 0) step_003E8DDC(o, dt);
    }
}
/* the camera's part of a frame, with the keys for trying things out */
extern "C" void func_003E8DDC(u8 *self, void *pad, f32 *dt) {
    Work_003E8DDC f __attribute__((aligned(16)));
    u8 *user, *o;

    if (W_003E8DDC(self, 0x220) == 0) return;
    func_004487C4__003E8DDC(pad, 0x84, -1);
    if (PRESSED_003E8DDC(0x40)) W_003E8DDC(self, 0x228) ^= 1;
    if (PRESSED_003E8DDC(0x41) && func_004484EC__003E8DDC(pad, 0x74, -1) == 0.0f) W_003E8DDC(self, 0x224) = 1;
    if (PRESSED_003E8DDC(0x42)) flip_003E8DDC(0x12);
    if (PRESSED_003E8DDC(0x46)) flip_003E8DDC(0x14);
    if (PRESSED_003E8DDC(0x59)) {
        user = find_003E8DDC(&f, D_006617D0__003E8DDC, 0x1F);
        move_003E8DDC(user, place_003E8DDC(find_003E8DDC(&f, D_006617E0__003E8DDC, 0x1F)) + 12);
    }
    if (*dt != 0.0f && (W_003E8DDC(self, 0x228) == 0 || W_003E8DDC(self, 0x224) != 0)) cameras_003E8DDC(self, dt);
    else if (P_003E8DDC(self, 0x6C) == P_003E8DDC(D_005E2710__003E8DDC, 0x78)) step_003E8DDC(P_003E8DDC(self, 0x6C), dt);
    with_003E8DDC(P_003E8DDC(self, 0x6C), 0x548, 0);
    if (W_003E8DDC(D_005E5440__003E8DDC, 0x70) != 0) with_003E8DDC(find_003E8DDC(&f, D_006617F0__003E8DDC, 2), 0x548, 1);
    if (P_003E8DDC(self, 0x68) != 0) {
        f32 *was = (f32 *)(self + 0x248);
        o = find_003E8DDC(&f, D_00661808__003E8DDC, 2);
        sub_003E8DDC(f.v[0], place_003E8DDC(P_003E8DDC(self, 0x68)) + 12, was);
        add_003E8DDC(was, was, f.v[0]);
        add_003E8DDC(f.v[1], place_003E8DDC(o) + 12, f.v[0]);
        move_003E8DDC(o, f.v[1]);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E8DDC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_006617F0);

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_00661808);

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_00661814);

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_00661824);

#ifdef NON_MATCHING
/* equivalent: eq 238/238 seeds, cover 0.81 */
/* m2c --context */
extern "C" void func_00395724__003E9408(void *, void *) __asm__("func_00395724");
extern "C" void func_003BDCB0__003E9408(s32, s32, f32, f32) __asm__("func_003BDCB0");
extern "C" void func_003E95E8__003E9408(void *, s32) __asm__("func_003E95E8");
extern "C" void func_0043C370__003E9408(void *) __asm__("func_0043C370");
extern "C" void func_0043C794__003E9408(void *, void *) __asm__("func_0043C794");
extern "C" M2C_UNK D_005E20A8__003E9408 __asm__("D_005E20A8");
extern "C" s8 D_005E20E8__003E9408 __asm__("D_005E20E8");
extern "C" M2C_UNK D_005E2490__003E9408 __asm__("D_005E2490");
extern "C" void *D_00608D28__003E9408 __asm__("D_00608D28");
extern "C" s8 D_006868D8__003E9408 __asm__("D_006868D8");

extern "C" void func_003E9408(void *arg0) {
    s32 var_4;
    s32 var_5;
    void *temp_16;
    void *temp_2;
    void *temp_3;

    if (((M2C_FIELD(arg0, s32 *, 0x204) == 0) || (D_005E20E8__003E9408 == 0)) && (M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003E9408; sm2_s; }), void **, 0x24), s8 *, 0x1E) == 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x230) != 0) {
            if (M2C_FIELD(M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003E9408; sm2_s; }), void **, 0x18), void **, 0x30), s8 *, 0x28) == 0) {
                func_003E95E8__003E9408(arg0, 0);
            }
        } else {
            if (D_005E20E8__003E9408 != 0) {
                var_5 = 0;
                if ((M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003E9408; sm2_s; }), void **, 0x1C), s32 *, 0x14) == 0xC) || (M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003E9408; sm2_s; }), void **, 0x1C), s8 *, 0x63) != 0)) {
                    var_5 = 1;
                }
                if ((var_5 == 0) && (M2C_FIELD(M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003E9408; sm2_s; }), void **, 0x18), void **, 0x30), s8 *, 0x28) == 0)) {
                    temp_3 = M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003E9408; sm2_s; }), void **, 0x18), void **, 0x50);
                    var_4 = 0;
                    if ((M2C_FIELD(temp_3, s8 *, 0x4FF9) != 0) || (M2C_FIELD(temp_3, s8 *, 0x4FF8) != 0)) {
                        var_4 = 1;
                    }
                    if (var_4 == 0) {
                        temp_2 = M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003E9408; sm2_s; }), void **, 0x1C), void **, 0x3C);
                        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, void *), 0x9C)(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003E9408; sm2_s; }), void **, 0x1C) + M2C_FIELD(temp_2, s16 *, 0x98), 1, 0, 1, 0, 0, M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003E9408; sm2_s; }), void **, 0x1C));
                        func_003BDCB0__003E9408(0x2F, 1, 0.0f, 0.5f);
                        D_006868D8__003E9408 = 1;
                    } else {
                        goto block_18;
                    }
                } else {
                    goto block_18;
                }
            } else {
block_18:
                func_003BDCB0__003E9408(0xF, 0, 0.5f, 0.5f);
                D_006868D8__003E9408 = 0;
            }
            func_00395724__003E9408(arg0, &D_005E2490__003E9408);
            M2C_FIELD(arg0, s32 *, 0x230) = 1;
            temp_16 = M2C_FIELD(D_00608D28__003E9408, void **, 4);
            if (temp_16 != NULL) {
                if (M2C_FIELD(temp_16, s32 *, 0x60) != 0) {
                    func_0043C794__003E9408(temp_16, arg0 + 0x364);
                    func_0043C370__003E9408(temp_16);
                    M2C_FIELD(arg0, s32 *, 0x38C) = 1;
                } else {
                    M2C_FIELD(arg0, s32 *, 0x38C) = 0;
                }
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E9408);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 155/155 seeds, cover 0.94 */
/* ghidra */
struct code_003E95E8 {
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
extern "C" int D_005E20C4__003E95E8 __asm__("D_005E20C4");
extern "C" int D_005E20CC__003E95E8 __asm__("D_005E20CC");
extern "C" int D_005E20C0__003E95E8 __asm__("D_005E20C0");
extern "C" char D_006868D8__003E95E8 __asm__("D_006868D8");
extern "C" float D_00661844__003E95E8 __asm__("D_00661844");
extern "C" float D_00661848__003E95E8 __asm__("D_00661848");
extern "C" int D_00608D28__003E95E8 __asm__("D_00608D28");
extern "C" s32 func_00395A18__003E95E8(void *) __asm__("func_00395A18");
extern "C" void func_00395A38__003E95E8(void *) __asm__("func_00395A38");
extern "C" void func_003BDC50__003E95E8() __asm__("func_003BDC50");
extern "C" void func_003BDCB0__003E95E8(s32, s32, f32, f32) __asm__("func_003BDCB0");
extern "C" void func_0043C9B4__003E95E8(void *, void *) __asm__("func_0043C9B4");

extern "C" void func_003E95E8(void *param_1,s32 param_2) {
  bool bVar1;
  int iVar2;
  s32 lVar3;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_50 = *(u32 *)(_frame + 0x0);
  u32 &uStack_4c = *(u32 *)(_frame + 0x4);
  u32 &uStack_48 = *(u32 *)(_frame + 0x8);
  u32 &uStack_44 = *(u32 *)(_frame + 0xC);
  u32 &uStack_40 = *(u32 *)(_frame + 0x10);
  u32 &uStack_3c = *(u32 *)(_frame + 0x14);
  u32 &uStack_38 = *(u32 *)(_frame + 0x18);
  u32 &uStack_34 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_30 = *(u32 *)(_frame + 0x20);
  u32 &uStack_2c = *(u32 *)(_frame + 0x24);
  
  if (*(int *)((int)param_1 + 0x230) != 0) {
    bVar1 = false;
    if ((*(int *)(D_005E20C4__003E95E8 + 0x14) == 0xc) || (*(char *)(D_005E20C4__003E95E8 + 99) != '\0')) {
      bVar1 = true;
    }
    if ((!bVar1) &&
       (((*(char *)(D_005E20CC__003E95E8 + 0x1e) == '\0' || (param_2 != 0)) &&
        (*(char *)(*(int *)(D_005E20C0__003E95E8 + 0x30) + 0x28) == '\0')))) {
      if (D_006868D8__003E95E8 == '\0') {
        func_003BDCB0__003E95E8(0x7f,0,D_00661844__003E95E8,D_00661848__003E95E8);
      }
      else {
        func_003BDC50__003E95E8();
        func_003BDCB0__003E95E8(0x7f,0,D_00661844__003E95E8,D_00661848__003E95E8);
      }
      lVar3 = func_00395A18__003E95E8(param_1);
      if (lVar3 == 6) {
        (**(code_003E95E8 **)(*(int *)(D_005E20C4__003E95E8 + 0x3c) + 0xa4))
                  (D_005E20C4__003E95E8 + *(short *)(*(int *)(D_005E20C4__003E95E8 + 0x3c) + 0xa0));
      }
      lVar3 = func_00395A18__003E95E8(param_1);
      if (lVar3 == 6) {
        func_00395A38__003E95E8(param_1);
        iVar2 = *(int *)((int)param_1 + 0x38c);
      }
      else {
        iVar2 = *(int *)((int)param_1 + 0x38c);
      }
      if (iVar2 != 0) {
        if (*(void **)(D_00608D28__003E95E8 + 4) == (void *)0x0) {
          *(u32 *)((int)param_1 + 0x230) = 0;
          return;
        }
        if (*(int *)((int)param_1 + 900) != 0) {
          uStack_50 = *(u32 *)((int)param_1 + 0x364);
          uStack_2c = *(u32 *)((int)param_1 + 0x388);
          uStack_4c = *(u32 *)((int)param_1 + 0x368);
          uStack_48 = *(u32 *)((int)param_1 + 0x36c);
          uStack_44 = *(u32 *)((int)param_1 + 0x370);
          uStack_40 = *(u32 *)((int)param_1 + 0x374);
          uStack_3c = *(u32 *)((int)param_1 + 0x378);
          uStack_38 = *(u32 *)((int)param_1 + 0x37c);
          uStack_34 = *(u32 *)((int)param_1 + 0x380);
          uStack_30 = *(u32 *)((int)param_1 + 900);
          func_0043C9B4__003E95E8(*(void **)(D_00608D28__003E95E8 + 4),&uStack_50);
          *(u32 *)((int)param_1 + 0x38c) = 0;
        }
      }
      *(u32 *)((int)param_1 + 0x230) = 0;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E95E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003E97B8(...);
extern "C" void func_003B06A0__003E97B8(void *, s32, f32) __asm__("func_003B06A0");

extern "C" void func_003E97B8(void *param_1,s32 param_2,s32 param_3,float param_4,float param_5) {
  int *piVar1;
  int iVar2;
  
  *(float *)(*(int *)(*(int *)((int)param_1 + 0x60) + 0xa0) + 0x23c) = param_5;
  if (param_2 == 0) {
    if (param_4 != *(float *)(*(int *)(*(int *)((int)param_1 + 0x60) + 0xa0) + 0x238)) {
      return;
    }
  }
  else if (param_4 < *(float *)(*(int *)(*(int *)((int)param_1 + 0x60) + 0xa0) + 0x238)) {
    return;
  }
  if (param_3 != 0) {
    piVar1 = *(int **)(*(int *)((int)param_1 + 0x60) + 0xa0);
    iVar2 = *piVar1;
    (**(code_003E97B8 **)(iVar2 + 0x544))
              ((int)piVar1 + (int)*(short *)(iVar2 + 0x540),*(u32 *)((int)param_1 + 0x6c));
  }
  func_003B06A0__003E97B8((void *)(*(int *)((int)param_1 + 0x60) + 0x58),param_2,param_4);
  piVar1 = *(int **)(*(int *)((int)param_1 + 0x60) + 0xa0);
  iVar2 = *piVar1;
  (**(code_003E97B8 **)(iVar2 + 0x59c))((int)piVar1 + (int)*(short *)(iVar2 + 0x598),0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E97B8);
#endif

struct Unk003E9898_0;
struct Unk003E9898_1;
struct Unk003E9898_0 {
    char pad0[0xA4];
    int fA4;
};
struct Unk003E9898_1 {
    char pad0[0x60];
    Unk003E9898_0* f60;
};

extern "C" int func_003E9898(Unk003E9898_1* a4) {
    return a4->f60->fA4;
}

extern "C" M2C_UNK (*D_005E5200)();

extern "C" void func_003E98A4(void) {
    D_005E5200();
}

extern "C" M2C_UNK (*D_005E5204)();

extern "C" void func_003E98C8(void) {
    D_005E5204();
}

#ifdef NON_MATCHING
/* equivalent: eq 151/151 seeds, cover 0.87 */
/* ghidra */
typedef s32 code_003E98EC(...);
extern "C" int D_005E2710__003E98EC __asm__("D_005E2710");
extern "C" void func_0010326C__003E98EC(void *) __asm__("func_0010326C");
extern "C" void func_00103298__003E98EC(void *) __asm__("func_00103298");

extern "C" void func_003E98EC(int param_1,int param_2) {
  int iVar1;
  int *piVar2;
  u32 uVar3;
  s32 lVar4;
  s32 uVar5;
  int iVar6;
  int iVar7;
  
  if (*(int *)(param_1 + 0x208) != param_2) {
    if ((*(int *)(param_1 + 0x60) != 0) && (iVar7 = 0, 0 < *(int *)(D_005E2710__003E98EC + 0x1e8))) {
      iVar6 = 0;
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x60) + iVar6 + 0x1c8);
        if (iVar1 != 0) {
          if (param_2 == 0) {
            uVar3 = *(u32 *)(iVar1 + 8) & 0xffffbfff;
          }
          else {
            uVar3 = *(u32 *)(iVar1 + 8) | 0x4000;
          }
          *(u32 *)(iVar1 + 8) = uVar3;
          piVar2 = *(int **)(*(int *)(param_1 + 0x60) + iVar6 + 0x1c8);
          iVar1 = *piVar2;
          lVar4 = (**(code_003E98EC **)(iVar1 + 0x20c))((int)piVar2 + (int)*(short *)(iVar1 + 0x208));
          if (lVar4 != 0) {
            if (param_2 == 0) {
              piVar2 = *(int **)(*(int *)(param_1 + 0x60) + iVar6 + 0x1c8);
              iVar1 = *piVar2;
              uVar5 = (**(code_003E98EC **)(iVar1 + 0x214))((int)piVar2 + (int)*(short *)(iVar1 + 0x210));
              func_00103298__003E98EC(uVar5);
            }
            else {
              piVar2 = *(int **)(*(int *)(param_1 + 0x60) + iVar6 + 0x1c8);
              iVar1 = *piVar2;
              uVar5 = (**(code_003E98EC **)(iVar1 + 0x214))((int)piVar2 + (int)*(short *)(iVar1 + 0x210));
              func_0010326C__003E98EC(uVar5);
            }
          }
        }
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + 4;
      } while (iVar7 < *(int *)(D_005E2710__003E98EC + 0x1e8));
    }
    *(int *)(param_1 + 0x208) = param_2;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E98EC);
#endif

extern "C" void func_003E9A34(void *arg0, void *arg1, s32 arg2) {
    void *temp_3;

    M2C_FIELD(arg0, void **, 0x6C) = arg1;
    if (arg2 != 0) {
        temp_3 = M2C_FIELD(arg1, void **, 0);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0xDC)(arg1 + M2C_FIELD(temp_3, s16 *, 0xD8)) != 0) {
            M2C_FIELD(arg1, s8 *, 0x180) = 0;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), s32 *, 0xD0);
}

#ifdef NON_MATCHING
/* equivalent: eq 315/315 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_005E20A8__003E9A90 __asm__("D_005E20A8");

extern "C" void func_003E9A90(s32 arg0, f32 fparg0) {
    void *temp_2;

    if (M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003E9A90; sm2_s; }), void **, 0x1C), s32 *, 0x14) < 0) {
        temp_2 = M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003E9A90; sm2_s; }), void **, 0x18), void **, 0x184);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x1C)(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003E9A90; sm2_s; }), void **, 0x18) + M2C_FIELD(temp_2, s16 *, 0x18));
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003E9A90; sm2_s; }), f32 *, 0x2C) = (f32) (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003E9A90; sm2_s; }), f32 *, 0x2C) - fparg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E9A90);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_00661848);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003D310C__003E9AF0(void) __asm__("func_003D310C");
extern "C" void func_00518BF0__003E9AF0(void) __asm__("func_00518BF0");
extern "C" void func_0051A4E0__003E9AF0(f32, f32, f32, f32) __asm__("func_0051A4E0");
extern "C" M2C_UNK func_00519208__003E9AF0() __asm__("func_00519208");
extern "C" M2C_UNK func_0051A4D0__003E9AF0(M2C_UNK) __asm__("func_0051A4D0");
extern "C" s32 D_00609160__003E9AF0 __asm__("D_00609160");

extern "C" void func_003E9AF0(void *arg0) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;
    s32 var_16;
    void *temp_2;
    void *temp_2_2;

    if (D_00609160__003E9AF0 != 0) {
        goto block_4;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x60);
    var_16 = 1;
    sp0 = M2C_FIELD(temp_2, f32 *, 0x140);
    temp_2_2 = temp_2 + 0x140;
    sp4 = M2C_FIELD(temp_2_2, f32 *, 4);
    sp8 = M2C_FIELD(temp_2_2, f32 *, 8);
    spC = M2C_FIELD(temp_2_2, f32 *, 0xC);
loop_2:
    var_16 -= 1;
    func_00518BF0__003E9AF0();
    func_0051A4D0__003E9AF0(3);
    func_0051A4E0__003E9AF0(sp0, sp4, sp8, 1.0f);
    func_00519208__003E9AF0();
    func_003D310C__003E9AF0();
    if (var_16 >= 0) {
        goto loop_2;
    }
block_4:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E9AF0);
#endif

extern "C" M2C_UNK func_003E98C8__003E9B8C(s32) __asm__("func_003E98C8");
extern "C" M2C_UNK func_004140CC__003E9B8C(s32) __asm__("func_004140CC");
extern "C" M2C_UNK func_004483E4__003E9B8C(s32) __asm__("func_004483E4");
extern "C" s32 D_00608D28__003E9B8C __asm__("D_00608D28");

extern "C" void func_003E9B8C(s32 arg0) {
    func_004483E4__003E9B8C(D_00608D28__003E9B8C);
    func_004140CC__003E9B8C(D_00608D28__003E9B8C);
    func_003E98C8__003E9B8C(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 53/53 seeds, cover 1.00 */
extern "C" s32 func_003E9BD0(s16 *a, u8 *pb) {
  s32 i;
  for (i = 0; i < 6; i++) {
    s16 b = (s16)(pb[2 * i] | (pb[2 * i + 1] << 8));
    if (a[i] < b) return 0;
    if (b < a[i]) return 1;
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E9BD0);
#endif

/* ghidra */
typedef void code_003E9CBC(...);
extern "C" s32 func_0058BBD4__003E9CBC(s32, s32, s32) __asm__("func_0058BBD4");
extern "C" s32 func_0058C688__003E9CBC(s32, s32, s32) __asm__("func_0058C688");

extern "C" u8 D_00661900;
extern "C" void func_003E9CBC(void *param_1) {
  func_0058BBD4__003E9CBC(param_1,0,0xc);
  *(u32 *)((int)param_1 + 0x10) = 0;
  *(u32 *)((int)param_1 + 0xc) = 0;
  func_0058C688__003E9CBC((int)param_1 + 0x14,((s32)&D_00661900),0x19);
  func_0058BBD4__003E9CBC((int)param_1 + 0x2e,0,0xc);
  return;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_006618E8);

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_00661900);

#ifdef NON_MATCHING
/* equivalent: eq 133/133 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_004326D8__003E9D14(s32, s32) __asm__("func_004326D8");
extern "C" s32 func_004326F8__003E9D14(s32, s32) __asm__("func_004326F8");
extern "C" s32 * func_00432F14__003E9D14(s32) __asm__("func_00432F14");
extern "C" M2C_UNK func_0058BA2C__003E9D14(s64 *, s32, s32) __asm__("func_0058BA2C");
extern "C" s32 func_0058C1C0__003E9D14(s32) __asm__("func_0058C1C0");
extern "C" s32 D_00608940__003E9D14 __asm__("D_00608940");

extern "C" void func_003E9D14(void *arg0) {
    u8 _sm2f[0x30] __attribute__((aligned(16)));
    s64 (&sp)[3] = *(s64 (*)[3])(_sm2f + 0x0);
    s64 &sp18 = *(s64 *)(_sm2f + 0x18);
    s32 temp_16;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_4;
    s32 var_5;
    s64 *var_3;
    s64 *var_3_2;
    s64 *var_4_2;

    M2C_FIELD(arg0, s32 *, 0x1C) = 0x3E8;
    M2C_FIELD(arg0, f32 *, 0x40) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x20) = 0xBB8;
    M2C_FIELD(arg0, s32 *, 0x24) = 0x1B58;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x30) = 1;
    M2C_FIELD(arg0, s32 *, 0x34) = 1;
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    M2C_FIELD(arg0, s32 *, 0x58) = 1;
    M2C_FIELD(arg0, s32 *, 0x5C) = 1;
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    M2C_FIELD(arg0, s32 *, 0x6C) = 1;
    M2C_FIELD(arg0, s32 *, 0x74) = 1;
    M2C_FIELD(arg0, s32 *, 0x78) = 1;
    M2C_FIELD(arg0, s32 *, 0x7C) = 1;
    M2C_FIELD(arg0, s32 *, 0x80) = 1;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 1;
    M2C_FIELD(arg0, s32 *, 0x8C) = 1;
    M2C_FIELD(arg0, s32 *, 0x88) = 1;
    temp_2 = func_004326F8__003E9D14(D_00608940__003E9D14, 0);
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s16 *, 0x90) = (s16) temp_2;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, f32 *, 0x94) = 0.9f;
    M2C_FIELD(arg0, s32 *, 0xA0) = func_004326D8__003E9D14(D_00608940__003E9D14, 0x5E);
    M2C_FIELD(arg0, f32 *, 0xA4) = 200.0f;
    temp_16 = *func_00432F14__003E9D14(D_00608940__003E9D14);
    temp_2_2 = func_0058C1C0__003E9D14(temp_16);
    var_4 = 3;
    var_3 = &sp18;
    do {
        *var_3 = 0;
        var_4 -= 1;
        var_3 -= 1;
    } while (var_4 >= 0);
    func_0058BA2C__003E9D14(sp, temp_16, temp_2_2);
    var_4_2 = arg0 + 0xA8;
    var_5 = 3;
    var_3_2 = sp;
    do {
        var_5 -= 1;
        *var_4_2 = *var_3_2;
        var_3_2 += 1;
        var_4_2 += 1;
    } while (var_5 >= 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E9D14);
#endif
