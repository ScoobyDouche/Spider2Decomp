#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00110CB8);

extern "C" void func_00110CB8__00110F30(void *, M2C_UNK, s32, s32, s32) __asm__("func_00110CB8");

extern "C" s32 func_00110F30(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00110CB8__00110F30(arg0, arg1, arg2, 0, arg3);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00110F60);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00111054);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_0011113C);

struct E_00111248 { s32 a; s32 key; s32 flag; };
struct LNB_00111248 { LNB_00111248 *next; LNB_00111248 *prev; };
struct LN_00111248 : LNB_00111248 { E_00111248 data; };
struct LIB_00111248 {
    LNB_00111248 *node;
    LIB_00111248(LNB_00111248 *x) : node(x) {}
    void incr() { node = node->next; }
    bool operator!=(const LIB_00111248 &x) const { return node != x.node; }
};
struct LI_00111248 : LIB_00111248 {
    LI_00111248(LN_00111248 *x) : LIB_00111248(x) {}
    LI_00111248(const LI_00111248 &x) : LIB_00111248(x.node) {}
    E_00111248 &operator*() const { return ((LN_00111248 *)node)->data; }
    E_00111248 *operator->() const { return &((LN_00111248 *)node)->data; }
    LI_00111248 &operator++() { incr(); return *this; }
};
struct LL_00111248 { LN_00111248 *node; LI_00111248 begin() { return (LN_00111248 *)node->next; } LI_00111248 end() { return node; } };
struct H_00111248 { s32 a; LL_00111248 l; };
extern "C" H_00111248 *D_005DED08__00111248 __asm__("D_005DED08");
extern "C" s32 func_00111248(s32 arg0) {
    for (LI_00111248 it = D_005DED08__00111248->l.begin(); it != D_005DED08__00111248->l.end(); ++it) { E_00111248 &e = *it; if (e.flag && e.key == arg0) return 1; }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_001112B4);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00111380);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_001113F0);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_001114A0);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00112684);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_001127B4);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00112A70);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00112B50);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00112BB0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u8 D_006286C0;
extern "C" s32 func_0030ECA4__00112C40(s32, s32) __asm__("func_0030ECA4");
extern "C" s32 func_003C7EA0__00112C40(s32) __asm__("func_003C7EA0");

extern "C" int func_00112C40(int param_1) {
  int iVar1;
  s32 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 == 0) {
    uVar2 = func_003C7EA0__00112C40(0x70);
    func_0030ECA4__00112C40(uVar2,0);
    *(u32 **)(param_1 + 0x30) = (u32 *)uVar2;
    *(u32 *)uVar2 = &D_006286C0;
    iVar1 = *(int *)(param_1 + 0x30);
  }
  return iVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00112C40);
#endif

/* m2c --context */
extern "C" void func_00112CA0(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_7;

    temp_7 = M2C_FIELD(arg0, void **, 0x44);
    if (temp_7 != NULL) {
        temp_2 = M2C_FIELD(temp_7, void **, 0x150);
        M2C_FIELD(temp_2, void (**)(void *, s32, s32), 0x2C4)(temp_7 + M2C_FIELD(temp_2, s16 *, 0x2C0), arg1, arg2);
    }
}

extern "C" s32 func_00112CD4(char *p) {
    s32 r = 0;
    if ((*(s32 *)(p + 0x1C) & 0x4000) || ({ char *vt = *(char **)p; (*(s32 (**)(char *))(vt + 0x28C))(p + *(s16 *)(vt + 0x288)); })) {
        r = 1;
    }
    return r;
}

#define VC112D28(p, o) ({ char *vt = *(char **)(p); (*(s32 (**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" s32 func_00112D28(char *p) {
    s32 r = 0;
    if (!(*(s32 *)(p + 0x1C) & 0x2000) && (VC112D28(p, 0x288) || VC112D28(p, 0x2D8))) {
        r = 1;
    }
    return r;
}

/* m2c --context */
extern "C" void func_00112DA0(void *arg0, s32 arg1) {
    void **temp_6;
    void *temp_2;

    if (arg1 != 0) {
        temp_6 = M2C_FIELD(arg0, void ***, 0);
        if (temp_6 != NULL) {
            temp_2 = *temp_6;
            M2C_FIELD(temp_2, void (**)(void *, void **), 0x264)((char *)temp_6 + M2C_FIELD(temp_2, s16 *, 0x260), arg1);
        }
    }
    M2C_FIELD(arg0, void ***, 0) = NULL;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
