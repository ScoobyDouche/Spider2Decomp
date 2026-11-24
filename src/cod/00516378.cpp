#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_004D3514__00516378(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0067A600__00516378 __asm__("D_0067A600");

extern "C" void func_00516378(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067A600__00516378;
    if (temp_5 != 0) {
        func_004D3514__00516378(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_005150D4(M2C_UNK, M2C_UNK);

extern "C" void func_005163A8(void) {
    func_005150D4(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005163C8);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00516474);

extern "C" M2C_UNK func_00516474(M2C_UNK, M2C_UNK);

extern "C" void func_00516594(void) {
    func_00516474(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005165B4);

extern "C" M2C_UNK func_005165B4(M2C_UNK, M2C_UNK);

extern "C" void func_00516710(void) {
    func_005165B4(1, 0xFFFF);
}

extern "C" void func_00516730(void) {
}

/* m2c --context */
extern "C" void **D_00612198__00516738 __asm__("D_00612198");

struct func_00516738_V1 { virtual void v0(); virtual void v1(); virtual s32 f(s32); };
extern "C" void func_00516738(s32 arg0, s32 arg1) {
    void *temp_3;

    temp_3 = *D_00612198__00516738;
    ((func_00516738_V1 *)D_00612198__00516738)->f(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051676C);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005168AC);

/* m2c --context */
struct func_005168F4_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32, s32); };
extern "C" void func_005168F4(s32 arg0, void *arg1) {
    void **temp_7;
    void *temp_2;

    temp_7 = M2C_FIELD(arg1, void ***, 0x3C);
    if (temp_7 != NULL) {
        temp_2 = *temp_7;
        ((func_005168F4_V1 *)temp_7)->f(0, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051692C);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A638);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A67C);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A68C);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00516A3C);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00516B20);

extern "C" int func_00516C40(void) {
    return 0;
}

extern "C" int func_00516C48(void) {
    return 1;
}

extern "C" M2C_UNK func_00516B20(M2C_UNK, M2C_UNK);

extern "C" void func_00516C50(void) {
    func_00516B20(1, 0xFFFF);
}

extern "C" int func_00516C70(int a4) {
    return (a4 + 68);
}

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A6A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A6C0);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A6E0);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00516C78);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00516E90);

/* m2c --context */
extern "C" void func_004D3480__00516FA4(void *) __asm__("func_004D3480");
extern "C" void func_004D3514__00516FA4(s32) __asm__("func_004D3514");
struct func_00516FA4_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual s32 f(void *); };
extern "C" s32 func_00516FA4(void **arg0, void *arg1, s32 arg2) {
    s32 temp_16;
    s32 var_18;
    s32 var_2;
    void *temp_3;

    if (arg1 != NULL) {
        if ((arg2 != 0) || (var_2 = M2C_FIELD(arg1, s32 *, 0x124) - 1, M2C_FIELD(arg1, s32 *, 0x124) = var_2, (var_2 <= 0))) {
            if (M2C_FIELD(arg1, s8 *, 4) != 0) {
                temp_3 = *arg0;
                ((func_00516FA4_V1 *)arg0)->f(arg1);
            }
            var_18 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x134), u16 *, 8) - 1;
            if (var_18 >= 0) {
                do {
                    temp_16 = var_18 * 4;
                    var_18 -= 1;
                    func_004D3514__00516FA4(M2C_FIELD(M2C_FIELD(*(s32 *)(temp_16 + M2C_FIELD(arg1, s32 *, 0x13C)), void **, 4), s32 *, 8));
                    M2C_FIELD(M2C_FIELD(*(s32 *)(temp_16 + M2C_FIELD(arg1, s32 *, 0x13C)), void **, 4), s32 *, 8) = 0;
                    func_004D3514__00516FA4(M2C_FIELD(*(s32 *)(temp_16 + M2C_FIELD(arg1, s32 *, 0x13C)), s32 *, 4));
                    M2C_FIELD(*(s32 *)(temp_16 + M2C_FIELD(arg1, s32 *, 0x13C)), s32 *, 4) = 0;
                    func_004D3514__00516FA4(*(s32 *)(temp_16 + M2C_FIELD(arg1, s32 *, 0x13C)));
                    *(s32 *)(temp_16 + M2C_FIELD(arg1, s32 *, 0x13C)) = 0;
                } while (var_18 >= 0);
            }
            func_004D3514__00516FA4(M2C_FIELD(arg1, s32 *, 0x13C));
            M2C_FIELD(arg1, s32 *, 0x13C) = 0;
            if (M2C_FIELD(arg1, s32 *, 0x120) == 0) {
                func_004D3480__00516FA4(arg1 + 0x128);
            }
            func_004D3514__00516FA4((s32) arg1);
            goto block_10;
        }
    } else {
block_10:
        var_2 = 0;
    }
    return var_2;
}

extern "C" char *func_004D34D4__005170CC(s32, s32, s32) __asm__("func_004D34D4");
extern "C" void func_004D3514__005170CC(void *) __asm__("func_004D3514");
extern "C" s32 func_00516C78__005170CC(void *, void *) __asm__("func_00516C78");
extern "C" void func_0058C0A8__005170CC(void *, void *) __asm__("func_0058C0A8");
extern "C" char D_00611D78[];
extern "C" char *func_005170CC(s64 *arg0, s32 arg1) {
    char *p = func_004D34D4__005170CC(0x140, 4, 0);
    *(s32 *)(p + 0x124) = 1;
    *(s32 *)(p + 0x120) = 1;
    func_0058C0A8__005170CC(p + 0x20, D_00611D78);
    s64 *d = (s64 *)p;
    s64 *s = arg0;
    for (s32 i = 3; i >= 0; i--) *d++ = *s++;
    *(s32 *)(p + 0x128) = arg1;
    if (func_00516C78__005170CC(arg0, p) == 0) {
        func_004D3514__005170CC(p);
        return 0;
    }
    return p;
}

/* m2c --context */
extern "C" s32 func_005170CC__0051717C(void *, s32) __asm__("func_005170CC");
extern "C" void **D_00611F94__0051717C __asm__("D_00611F94");

struct func_0051717C_V1 { virtual void v0(); virtual void v1(); virtual s32 f(s32); };
struct func_0051717C_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(s32); };
extern "C" s32 *func_0051717C(s32 arg0, s32 arg1) {
    s32 var_16;
    void *temp_3;
    void *temp_3_2;

    temp_3 = *D_00611F94__0051717C;
    var_16 = ((func_0051717C_V1 *)D_00611F94__0051717C)->f(arg0);
    if (var_16 != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(var_16, s32 *, 0x124) = (s32) (M2C_FIELD(var_16, s32 *, 0x124) + 1);
    goto block_7;
block_4:
    var_16 = func_005170CC__0051717C((void *) arg0, arg1);
    if (var_16 != 0) {
        goto block_6;
    }
    return NULL;
block_6:
    temp_3_2 = *D_00611F94__0051717C;
    ((func_0051717C_V2 *)D_00611F94__0051717C)->f(var_16);
block_7:
    return (s32 *) var_16;
}

struct Unk0051722C_0;
struct Unk0051722C_1;
struct Unk0051722C_0 {
    char pad0[0x8];
    unsigned short f8;
};
struct Unk0051722C_1 {
    char pad0[0x134];
    Unk0051722C_0* f134;
};

extern "C" int func_0051722C(Unk0051722C_1* a4) {
    return a4->f134->f8;
}

extern "C" s32 func_00517238(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 **, 0x13C)[arg1];
}

/* m2c --context */
extern "C" void **D_00611F94__0051724C __asm__("D_00611F94");

struct func_0051724C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual s32 f(s32, s32, s32); };
extern "C" void func_0051724C(s32 arg0) {
    void *temp_3;

    temp_3 = *D_00611F94__0051724C;
    ((func_0051724C_V1 *)D_00611F94__0051724C)->f(arg0, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00517288);

extern "C" M2C_UNK func_00517288(M2C_UNK, M2C_UNK);

extern "C" void func_005173A8(void) {
    func_00517288(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005173C8);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005175F8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00517684() {
    *(s32 *)0x10009000 = 5;
    *(s32 *)0x1000A000 = 5;
    *(s32 *)0x10003C10 = 9;
    *(s32 *)0x10003000 = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00517684);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005176C8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" u32 D_00611FDC__00517818 __asm__("D_00611FDC");
extern "C" u32 D_00611FF4__00517818 __asm__("D_00611FF4");
extern "C" u32 D_00611FF8__00517818 __asm__("D_00611FF8");
extern "C" void func_00517818() {
  D_00611FDC__00517818 = 0;
  D_00611FF8__00517818 = 0;
  D_00611FF4__00517818 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00517818);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_00611FD4__00517834 __asm__("D_00611FD4");
extern "C" s32 D_00611FD8__00517834 __asm__("D_00611FD8");
extern "C" s32 D_00611FDC__00517834 __asm__("D_00611FDC");
extern "C" s32 D_00611FF0__00517834 __asm__("D_00611FF0");
extern "C" s32 D_00611FF8__00517834 __asm__("D_00611FF8");

extern "C" void func_00517834(s32 arg0) {
    D_00611FF0__00517834 = D_00611FF8__00517834;
    D_00611FD8__00517834 = D_00611FDC__00517834;
    D_00611FD4__00517834 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00517834);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" s32 D_0060AAD0__00517860 __asm__("D_0060AAD0");
extern "C" s32 D_00611FDC__00517860 __asm__("D_00611FDC");
extern "C" void *D_00611FF4__00517860 __asm__("D_00611FF4");
extern "C" s32 D_00611FF8__00517860 __asm__("D_00611FF8");

extern "C" void func_00517860(s32 arg0, s32 arg1) {
    s32 temp_10;

    temp_10 = (D_0060AAD0__00517860 + 0xF) & ~0xF;
    D_00611FDC__00517860 += 1;
    D_0060AAD0__00517860 = temp_10 + 0xC;
    M2C_FIELD(temp_10, s32 *, 0) = arg0;
    M2C_FIELD(temp_10, s32 *, 4) = arg1;
    M2C_FIELD(temp_10, s32 *, 8) = 0;
    if (D_00611FF8__00517860 == 0) {
        D_00611FF8__00517860 = temp_10;
    }
    if (D_00611FF4__00517860 != NULL) {
        M2C_FIELD(D_00611FF4__00517860, s32 *, 8) = temp_10;
    }
    D_00611FF4__00517860 = (void *) temp_10;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00517860);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_00517860__005178C0(s32, s32) __asm__("func_00517860");

extern "C" void func_005178C0(u32 **pp, s32 a, s32 b) {
    s32 i;
    for (i = 15; i >= 0; i--) {
        *(*pp)++ = 0;
    }
    *(*pp)++ = 0x80000000;
    func_00517860__005178C0(a, b);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005178C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.84 */
/* m2c --context */
extern "C" void func_00504738__00517918(void) __asm__("func_00504738");
extern "C" u64 D_0060A510__00517918 __asm__("D_0060A510");
extern "C" s32 D_00611EC4__00517918 __asm__("D_00611EC4");
extern "C" s32 D_00611FC0__00517918 __asm__("D_00611FC0");

extern "C" void func_00517918() {
    u32 temp_4;
    u64 var_2;
    u64 var_3;

    temp_4 = M2C_MFC0(9);
    if (temp_4 >= (u32) ((s64) (D_0060A510__00517918 << 0x20) >> 0x20)) {
        goto block_2;
    }
    goto block_4;
block_2:
    var_3 = ((u64) D_0060A510__00517918 >> 0x20) << 0x20;
    var_2 = (u64) ((s64) temp_4 << 0x20) >> 0x20;
    goto block_5;
block_4:
    var_3 = (u64) ((s64) temp_4 << 0x20) >> 0x20;
    var_2 = (((u64) D_0060A510__00517918 >> 0x20) + 1) << 0x20;
block_5:
    D_00611EC4__00517918 = (s32) ((s64) ((var_2 | var_3) << 0x20) >> 0x20);
    D_00611FC0__00517918 = 1;
    func_00504738__00517918();
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00517918);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_005178C0__00517998(void *, M2C_UNK *, M2C_UNK, M2C_UNK) __asm__("func_005178C0");
extern "C" M2C_UNK func_00517918__00517998 __asm__("func_00517918");

extern "C" void func_00517998(s32 **arg0) {
    s32 *temp_2;

    temp_2 = *arg0;
    *temp_2 = 0x11000000;
    *arg0 = temp_2 + 1;
    func_005178C0__00517998(arg0, &func_00517918__00517998, 0, 0x11000000);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00517998);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005179D4);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A70C);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00517A60);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00517EFC);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00518470);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005184E4);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005187C0);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005188F4);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00518BF0);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A750);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00518DC0);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051903C);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00519208);

extern "C" M2C_UNK D_00611FB0__005199A0 __asm__("D_00611FB0");

extern "C" void func_005199A0(s32 arg0) {
    M2C_UFIELD(&D_00611FB0__005199A0, 0) = M2C_UFIELD(arg0, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005199C0);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00519D08);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00519E98);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00519F98);

extern "C" M2C_UNK func_00519F98(M2C_UNK, M2C_UNK);

extern "C" void func_0051A0B8(void) {
    func_00519F98(1, 0xFFFF);
}

struct Unk0051A0D8_0;
struct Unk0051A0D8_0 {
    int f0;
};
extern "C" Unk0051A0D8_0 D_00611FFC;

extern "C" int func_0051A0D8(void) {
    return ((&D_00611FFC)->f0 + 972);
}

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051A0E8);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A898);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051A1EC);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051A3F8);

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051A47C);

extern "C" void *D_00611FFC__0051A4D0 __asm__("D_00611FFC");
extern "C" void func_0051A4D0(s32 arg0)
{
  *((s32 *) (((s8 *) D_00611FFC__0051A4D0) + 0x314)) = arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *D_00611FFC__0051A4E0 __asm__("D_00611FFC");

extern "C" void func_0051A4E0(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    M2C_FIELD(D_00611FFC__0051A4E0, s32 *, 0x31C) = (s32) ((s32) (fparg0 * 255.0f) | ((s32) (fparg1 * 255.0f) << 8) | ((s32) (fparg2 * 255.0f) << 0x10) | ((s32) (fparg3 * 128.0f) << 0x18));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051A4E0);
#endif

extern "C" void *D_00611FFC__0051A550 __asm__("D_00611FFC");
extern "C" void func_0051A550(f32 fparg0)
{
  *((f32 *) (((s8 *) D_00611FFC__0051A550) + 0x318)) = fparg0;
}

extern "C" void *D_00611FFC__0051A560 __asm__("D_00611FFC");
extern "C" void func_0051A560(s32 arg0)
{
  *((s32 *) (((s8 *) D_00611FFC__0051A560) + 0x320)) = arg0;
}

extern "C" void *D_00611FFC__0051A570 __asm__("D_00611FFC");
extern "C" void func_0051A570(s32 arg0)
{
  *((s32 *) (((s8 *) D_00611FFC__0051A570) + 0x324)) = arg0;
}

extern "C" void *D_00611FFC__0051A580 __asm__("D_00611FFC");
extern "C" void func_0051A580(s32 arg0)
{
  *((s32 *) (((s8 *) D_00611FFC__0051A580) + 0x328)) = arg0;
}

extern "C" M2C_UNK func_0051C2AC__0051A590(M2C_UNK, M2C_UNK *, M2C_UNK) __asm__("func_0051C2AC");
extern "C" void *D_00611FFC__0051A590 __asm__("D_00611FFC");
extern "C" M2C_UNK func_00507A64__0051A590 __asm__("func_00507A64");
extern "C" void func_0051A590(s32 arg0)
{
  *((s32 *) (((s8 *) D_00611FFC__0051A590) + 0x32C)) = arg0;
  if (arg0 != 0)
  {
    func_0051C2AC__0051A590(2, &func_00507A64__0051A590, 0);
    return;
  }
  func_0051C2AC__0051A590(2, NULL, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *D_00611FFC__0051A5E0 __asm__("D_00611FFC");

extern "C" void func_0051A5E0(f32 fparg0, f32 fparg1, f32 fparg2) {
    M2C_FIELD(D_00611FFC__0051A5E0, f32 *, 0x340) = (f32) (s32) (fparg0 * 255.0f);
    M2C_FIELD(D_00611FFC__0051A5E0, f32 *, 0x344) = (f32) (s32) (fparg1 * 255.0f);
    M2C_FIELD(D_00611FFC__0051A5E0, f32 *, 0x348) = (f32) (s32) (fparg2 * 255.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051A5E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *D_00611FFC__0051A648 __asm__("D_00611FFC");

extern "C" void func_0051A648(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    f32 temp_f0;

    M2C_FIELD(D_00611FFC__0051A648, f32 *, 0x33C) = fparg3;
    temp_f0 = M2C_MAXF(M2C_FIELD(D_00611FFC__0051A648, f32 *, 0x364), fparg0);
    M2C_FIELD(D_00611FFC__0051A648, f32 *, 0x334) = fparg1;
    M2C_FIELD(D_00611FFC__0051A648, f32 *, 0x338) = fparg2;
    M2C_FIELD(D_00611FFC__0051A648, f32 *, 0x330) = temp_f0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051A648);
#endif

extern "C" M2C_UNK func_0051C2AC__0051A66C(M2C_UNK, M2C_UNK *, M2C_UNK) __asm__("func_0051C2AC");
extern "C" void *D_00611FFC__0051A66C __asm__("D_00611FFC");
extern "C" M2C_UNK func_00506DBC__0051A66C __asm__("func_00506DBC");
extern "C" void func_0051A66C(s32 arg0)
{
  *((s32 *) (((s8 *) D_00611FFC__0051A66C) + 0x350)) = arg0;
  if (arg0 != 0)
  {
    func_0051C2AC__0051A66C(2, &func_00506DBC__0051A66C, 0);
    return;
  }
  func_0051C2AC__0051A66C(2, NULL, 0);
}

extern "C" void *D_00611FFC__0051A6BC __asm__("D_00611FFC");
extern "C" void func_0051A6BC(f32 fparg0)
{
  *((f32 *) (((s8 *) D_00611FFC__0051A6BC) + 0x354)) = fparg0;
}

extern "C" void *D_00611FFC__0051A6CC __asm__("D_00611FFC");
extern "C" void func_0051A6CC(f32 fparg0)
{
  *((f32 *) (((s8 *) D_00611FFC__0051A6CC) + 0x3C0)) = fparg0;
}

extern "C" void *D_00611FFC__0051A6DC __asm__("D_00611FFC");
extern "C" void func_0051A6DC(f32 *arg0, f32 *arg1, f32 *arg2)
{
  if (arg0 != NULL)
  {
    *arg0 = *((f32 *) (((s8 *) D_00611FFC__0051A6DC) + 0x360));
  }
  if (arg1 != NULL)
  {
    *arg1 = *((f32 *) (((s8 *) D_00611FFC__0051A6DC) + 0x364));
  }
  if (arg2 != NULL)
  {
    *arg2 = *((f32 *) (((s8 *) D_00611FFC__0051A6DC) + 0x368));
  }
}

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051A720);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0051BC6C(...);
extern "C" int D_00611FFC__0051BC6C __asm__("D_00611FFC");
extern "C" s32 func_0051A720__0051BC6C(s32) __asm__("func_0051A720");

extern "C" void func_0051BC6C(float param_1,float param_2,float param_3,float param_4) {
  int iVar1;
  
  iVar1 = D_00611FFC__0051BC6C;
  *(int *)(D_00611FFC__0051BC6C + 0x310) = (int)param_4;
  *(int *)(iVar1 + 0x304) = (int)param_1;
  *(int *)(iVar1 + 0x308) = (int)param_2;
  *(int *)(iVar1 + 0x30c) = (int)param_3;
  func_0051A720__0051BC6C(1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051BC6C);
#endif

extern "C" M2C_UNK func_0051A720__0051BCC0(M2C_UNK) __asm__("func_0051A720");
extern "C" void *D_00611FFC__0051BCC0 __asm__("D_00611FFC");
extern "C" void func_0051BCC0(f32 fparg0)
{
  *((f32 *) (((s8 *) D_00611FFC__0051BCC0) + 0x35C)) = fparg0;
  func_0051A720__0051BCC0(1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A924);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A928);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A92C);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A930);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A934);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A938);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A93C);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A940);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A948);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A960);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A978);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A988);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A9A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A9C0);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A9D0);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A9E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A9F0);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067AA00);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067AA10);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067AA20);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067AA30);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067AA40);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067AA50);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067AA60);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067AA70);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067AA80);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067AA90);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067AAA0);
