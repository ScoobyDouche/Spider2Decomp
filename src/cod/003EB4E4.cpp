#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 471/471 seeds, cover 0.99; arm 24/24 states, cover 0.08 (drafted by LLM) */
extern "C" u8 D_005E20A8__003EB4E4[] __asm__("D_005E20A8");
extern "C" u8 *D_005E2710__003EB4E4 __asm__("D_005E2710");
extern "C" u8 *D_00608314__003EB4E4 __asm__("D_00608314");
extern "C" u8 *D_006090DC__003EB4E4 __asm__("D_006090DC");
extern "C" u8 *D_006090E0__003EB4E4 __asm__("D_006090E0");
extern "C" u8 D_00660EB8__003EB4E4[] __asm__("D_00660EB8");
extern "C" u8 D_006616C0__003EB4E4[] __asm__("D_006616C0");
extern "C" u8 D_00661728__003EB4E4[] __asm__("D_00661728");
extern "C" u8 D_00661730__003EB4E4[] __asm__("D_00661730");
extern "C" u8 D_00661A00__003EB4E4[] __asm__("D_00661A00");
extern "C" u8 D_00661A18__003EB4E4[] __asm__("D_00661A18");
extern "C" u8 D_00661A38__003EB4E4[] __asm__("D_00661A38");

extern "C" void func_002E08F4__003EB4E4(s32) __asm__("func_002E08F4");
extern "C" void func_002FA2C4__003EB4E4(void *, s32, s32) __asm__("func_002FA2C4");
extern "C" void *func_0030A3C8__003EB4E4(void *) __asm__("func_0030A3C8");
extern "C" void func_0030AD58__003EB4E4(void *) __asm__("func_0030AD58");
extern "C" void *func_003314CC__003EB4E4(void *) __asm__("func_003314CC");
extern "C" void func_0035F7B4__003EB4E4(void *) __asm__("func_0035F7B4");
extern "C" void func_00361770__003EB4E4(void *) __asm__("func_00361770");
extern "C" void func_003735B8__003EB4E4(void *) __asm__("func_003735B8");
extern "C" void func_00387738__003EB4E4(void *) __asm__("func_00387738");
extern "C" void func_0038C130__003EB4E4(void *, s32, s32, f32) __asm__("func_0038C130");
extern "C" void func_00397B4C__003EB4E4(void) __asm__("func_00397B4C");
extern "C" void func_003A935C__003EB4E4(void *, void *, s32, s32) __asm__("func_003A935C");
extern "C" void func_003AFA38__003EB4E4(void *) __asm__("func_003AFA38");
extern "C" void func_003B2514__003EB4E4(void *, void *) __asm__("func_003B2514");
extern "C" void func_003B2608__003EB4E4(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_003B2D8C__003EB4E4(s32) __asm__("func_003B2D8C");
extern "C" void func_003BDD20__003EB4E4(void) __asm__("func_003BDD20");
extern "C" void func_003E4684__003EB4E4(void *) __asm__("func_003E4684");
extern "C" void func_003E97B8__003EB4E4(void *, s32, s32, f32, f32) __asm__("func_003E97B8");
extern "C" void func_003E9D14__003EB4E4(void *) __asm__("func_003E9D14");
extern "C" void func_003EB408__003EB4E4(void *) __asm__("func_003EB408");
extern "C" void func_003EB43C__003EB4E4(void *) __asm__("func_003EB43C");
extern "C" void func_003EBDDC__003EB4E4(void *) __asm__("func_003EBDDC");
extern "C" void func_003EBEF8__003EB4E4(void *) __asm__("func_003EBEF8");
extern "C" s32 func_0041CF48__003EB4E4(void *, s32) __asm__("func_0041CF48");
extern "C" s32 func_0041D7B0__003EB4E4(void *, s32, s32, void *) __asm__("func_0041D7B0");
extern "C" s32 func_0041E1C8__003EB4E4(void *, void *) __asm__("func_0041E1C8");
extern "C" void func_004202FC__003EB4E4(void) __asm__("func_004202FC");
extern "C" void func_00420D00__003EB4E4(void *, s32, s32, void *) __asm__("func_00420D00");
extern "C" void func_00421084__003EB4E4(void *, s32, void *) __asm__("func_00421084");
extern "C" void func_00421554__003EB4E4(s32) __asm__("func_00421554");
extern "C" void func_00421620__003EB4E4(void) __asm__("func_00421620");
extern "C" void func_00421818__003EB4E4(void *, void *, s32, f32) __asm__("func_00421818");
extern "C" void *func_00421BDC__003EB4E4(void *, void *, s32) __asm__("func_00421BDC");
extern "C" void func_00440354__003EB4E4(void) __asm__("func_00440354");
extern "C" void func_00440430__003EB4E4(void) __asm__("func_00440430");
extern "C" void func_00440668__003EB4E4(void) __asm__("func_00440668");
extern "C" void func_004432A4__003EB4E4(void) __asm__("func_004432A4");
extern "C" void func_004434E8__003EB4E4(void) __asm__("func_004434E8");
extern "C" s32 func_00457A7C__003EB4E4(void *) __asm__("func_00457A7C");
extern "C" s32 func_00457AB0__003EB4E4(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__003EB4E4(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__003EB4E4(void *, void *) __asm__("func_00457E14");
extern "C" void func_00467560__003EB4E4(void) __asm__("func_00467560");

extern "C" void func_003EB4E4(void *arg0, s32 arg1) {
    u64 sp_buf[8];
    u8 *sp = (u8 *)sp_buf;
    u8 *base = (u8 *)arg0;

    if (arg1 != 0) {
        func_003EBEF8__003EB4E4(base);
        return;
    }

    func_003EB43C__003EB4E4(base);
    func_004432A4__003EB4E4();
    func_00440430__003EB4E4();
    func_00440354__003EB4E4();
    func_00440668__003EB4E4();
    func_003BDD20__003EB4E4();

    func_003E4684__003EB4E4(*(void **)(D_005E2710__003EB4E4 + 0x1C4));
    func_003735B8__003EB4E4(*(void **)(D_005E20A8__003EB4E4 + 0x18));

    {
        u8 *p0 = *(u8 **)(*(u8 **)(*(u8 **)(D_005E20A8__003EB4E4 + 0x1C) + 0xC) + 0x0);
        u8 *end = p0 + 0x240;
        u8 *cur = p0 + 0x13C;
        do {
            func_00457A7C__003EB4E4(sp);
            *(s32 *)(sp + 0xC) = 0;
            *(s32 *)(sp + 0x10) = 0;
            func_00457E14__003EB4E4(cur, sp);
            *(s32 *)(cur + 0xC) = *(s32 *)(sp + 0xC);
            *(s32 *)(cur + 0x10) = *(s32 *)(sp + 0x10);
            func_00457DD0__003EB4E4(sp, 2);
            cur += 0x14;
        } while ((s32)cur < (s32)end);
    }

    func_003E97B8__003EB4E4(D_00608314__003EB4E4, 0, 0, *(f32 *)(*(u8 **)(D_005E2710__003EB4E4 + 0xA0) + 0x238), 0.0f);
    *(s8 *)(D_00608314__003EB4E4 + 0x1FD) = 0;
    *(s8 *)(base + 0x814) = 0;

    u8 *obj17 = *(u8 **)(D_005E2710__003EB4E4 + 0x1C8);
    u8 *res16 = (u8 *)func_003314CC__003EB4E4(func_0030A3C8__003EB4E4(D_006616C0__003EB4E4));
    if ((*(u32 *)(res16 + 0x8) & 0x10000000) != 0) {
        func_0030AD58__003EB4E4(res16);
    }
    func_003A935C__003EB4E4(D_005E2710__003EB4E4, *(u8 **)(res16 + 0x30) + 0x30, 0, 0);

    {
        u8 *vt1 = *(u8 **)(obj17 + 0x0);
        u8 *r1 = ((u8 *(*)(void *))*(u32 *)(vt1 + 0x224))(obj17 + *(s16 *)(vt1 + 0x220));
        f32 fval = (f32)*(s32 *)(r1 + 0x180);
        u8 *vt2 = *(u8 **)(obj17 + 0x0);
        u8 *r2 = ((u8 *(*)(void *))*(u32 *)(vt2 + 0x224))(obj17 + *(s16 *)(vt2 + 0x220));
        func_002FA2C4__003EB4E4(r2, (s32)fval, 0);
    }

    func_002E08F4__003EB4E4(0);
    func_003E9D14__003EB4E4(base + 0x720);
    func_003EBDDC__003EB4E4(base);
    func_003EBEF8__003EB4E4(base);

    void *p18 = *(void **)(*(u8 **)(*(u8 **)(D_005E20A8__003EB4E4 + 0x1C) + 0xC) + 0x24);
    func_00361770__003EB4E4(p18);
    void *p17 = *(void **)(*(u8 **)(*(u8 **)(D_005E20A8__003EB4E4 + 0x1C) + 0xC) + 0x14);
    func_0035F7B4__003EB4E4(p17);
    func_00387738__003EB4E4(*(void **)(*(u8 **)(D_005E20A8__003EB4E4 + 0x18) + 0x50));

    func_003B2608__003EB4E4(sp, *(void **)(D_005E2710__003EB4E4 + 0x198), 0xC);
    func_003B2514__003EB4E4(sp + 0x20, D_00660EB8__003EB4E4);
    func_00421084__003EB4E4(sp, 0, sp + 0x20);
    func_004202FC__003EB4E4();
    func_00467560__003EB4E4();

    func_00361770__003EB4E4(p18);
    func_0035F7B4__003EB4E4(p17);
    func_00387738__003EB4E4(*(void **)(*(u8 **)(D_005E20A8__003EB4E4 + 0x18) + 0x50));
    func_00421554__003EB4E4(0);

    {
        u8 *g = D_005E2710__003EB4E4;
        s32 count = *(s32 *)(*(u8 **)(g + 0x1C4) + 0xC);
        s32 i;
        for (i = 0; i < count; i++) {
            u8 *arr = *(u8 **)(*(u8 **)(g + 0x1C4) + 0x0);
            u8 *elem = *(u8 **)(arr + i * 4);
            u16 flags = *(u16 *)(elem + 0x60);
            if ((flags & 0x8000) != 0) {
                flags |= 0x1;
            } else {
                flags &= 0xFFFE;
            }
            *(u16 *)(elem + 0x60) = flags;
        }
    }

    s32 tmp;

    func_003B2608__003EB4E4(sp, D_00661728__003EB4E4, 0xC);
    tmp = func_003B2D8C__003EB4E4(6);
    func_003B2514__003EB4E4(sp + 0x20, D_00660EB8__003EB4E4);
    func_00420D00__003EB4E4(sp, 0, tmp, sp + 0x20);

    func_003B2608__003EB4E4(sp, D_00661730__003EB4E4, 0xC);
    tmp = func_003B2D8C__003EB4E4(6);
    func_003B2514__003EB4E4(sp + 0x20, D_00660EB8__003EB4E4);
    func_00420D00__003EB4E4(sp, 0, tmp, sp + 0x20);

    func_00421620__003EB4E4();

    func_003B2608__003EB4E4(sp, D_00661728__003EB4E4, 0xC);
    func_003B2514__003EB4E4(sp + 0x20, D_00660EB8__003EB4E4);
    func_00421818__003EB4E4(sp, sp + 0x20, 0, 0.0f);

    func_003B2608__003EB4E4(sp, D_00661730__003EB4E4, 0xC);
    func_003B2514__003EB4E4(sp + 0x20, D_00660EB8__003EB4E4);
    func_00421818__003EB4E4(sp, sp + 0x20, 0, 0.0f);

    func_003B2608__003EB4E4(sp, D_00661728__003EB4E4, 0xC);
    func_003B2514__003EB4E4(sp + 0x20, D_00660EB8__003EB4E4);
    func_00421084__003EB4E4(sp, 0, sp + 0x20);

    func_003B2608__003EB4E4(sp, D_00661730__003EB4E4, 0xC);
    func_003B2514__003EB4E4(sp + 0x20, D_00660EB8__003EB4E4);
    func_00421084__003EB4E4(sp, 0, sp + 0x20);

    func_003B2608__003EB4E4(sp, *(void **)(D_005E2710__003EB4E4 + 0x198), 0xC);
    tmp = func_003B2D8C__003EB4E4(6);
    func_003B2514__003EB4E4(sp + 0x20, D_00660EB8__003EB4E4);
    func_00420D00__003EB4E4(sp, 1, tmp, sp + 0x20);

    func_00421620__003EB4E4();

    func_003EB408__003EB4E4(base);
    func_003AFA38__003EB4E4(D_005E2710__003EB4E4 + 0x190);
    func_004434E8__003EB4E4();
    func_00397B4C__003EB4E4();

    func_00457AB0__003EB4E4(sp, D_00661A00__003EB4E4, -1);
    f32 *var1 = (f32 *)func_00421BDC__003EB4E4(sp, 0, 0);
    func_00457DD0__003EB4E4(sp, 2);
    *var1 = 1.0f;

    func_00457AB0__003EB4E4(sp, D_00661A18__003EB4E4, -1);
    f32 *var2 = (f32 *)func_00421BDC__003EB4E4(sp, 0, 0);
    func_00457DD0__003EB4E4(sp, 2);
    *var2 = 1.0f;

    func_0038C130__003EB4E4(*(void **)(D_005E20A8__003EB4E4 + 0x24), 0, 0, 0.0f);

    {
        u8 *g_e0 = D_006090E0__003EB4E4;
        u8 *g_dc = D_006090DC__003EB4E4;
        func_00457AB0__003EB4E4(sp, D_00661A38__003EB4E4, -1);
        s32 idx = func_0041E1C8__003EB4E4(g_dc, sp);
        s32 entry = *(s32 *)(*(u8 **)(g_dc + 0x4C) + idx * 4);
        func_00457DD0__003EB4E4(sp, 2);
        s32 r = func_0041CF48__003EB4E4(g_e0, entry);
        func_003B2514__003EB4E4(sp, D_00660EB8__003EB4E4);
        func_0041D7B0__003EB4E4(g_e0, r, 1, sp);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EB4E4", func_003EB4E4);
#endif

/* m2c --context */
extern "C" s32 func_003EBAB4(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x7F0);
}

extern "C" u32 func_003EBAC4(s32 arg0, s32 arg1)
{
  if ((*((s8 *) (((s8 *) (arg1 + arg0)) + 0x810))) == 0)
  {
    return 0;
  }
  return (arg0 + 0x668) + (arg1 * 0x3C);
}

extern "C" s32 func_00421CDC__003EBAEC(M2C_UNK) __asm__("func_00421CDC");
extern "C" s32 func_003EBAEC(void *arg0)
{
  s32 var_2;
  var_2 = 1;
  if (!((*((s32 *) (((s8 *) arg0) + 0x808))) == 0))
  {
    return var_2;
  }
  var_2 = func_00421CDC__003EBAEC(0) != 0;
  return var_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003EB4B8__003EBB18(void *) __asm__("func_003EB4B8");
extern "C" s32 func_003EBB18(void *arg0) {
    s32 temp_2;

    if (M2C_FIELD(arg0, s32 *, 0x808) == 0) {
        func_003EB4B8__003EBB18(arg0);
    }
    temp_2 = (M2C_FIELD(arg0, s32 *, 0x808) * 2) + 0x108;
    return (temp_2 <= 0xAFFF) ? 0xB000 : temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EB4E4", func_003EBB18);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_003EBB18 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003EBB68(...);
extern "C" s32 func_003EBB18__003EBB68(int) __asm__("func_003EBB18");
extern "C" s32 func_0055A554__003EBB68(s32) __asm__("func_0055A554");

extern "C" int func_003EBB68(int param_1) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_003EBB18__003EBB68(param_1);
  iVar3 = iVar1 + 0x7fe;
  if (-1 < iVar1 + 0x3ff) {
    iVar3 = iVar1 + 0x3ff;
  }
  iVar2 = func_0055A554__003EBB68(param_1 + 0x28c);
  iVar4 = *(int *)(param_1 + 0x65c) + 0x3ff;
  iVar1 = *(int *)(param_1 + 0x65c) + 0x7fe;
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  iVar4 = iVar2 + 0x7fe;
  if (-1 < iVar2 + 0x3ff) {
    iVar4 = iVar2 + 0x3ff;
  }
  iVar3 = (iVar3 >> 10) * 3 + (iVar4 >> 10) + (iVar1 >> 10) + 5;
  if (iVar3 < 200) {
    iVar3 = 200;
  }
  return iVar3 << 10;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EB4E4", func_003EBB68);
#endif

/* m2c --context */
extern "C" s32 func_003EBB68__003EBC10(void *) __asm__("func_003EBB68");
extern "C" s32 func_0055B630__003EBC10(void *) __asm__("func_0055B630");
extern "C" s32 func_003EBC10(s32 arg0) {
    s64 sp[4];
    s32 temp_2;
    s32 var_2;

    temp_2 = func_0055B630__003EBC10(sp);
    if (!((temp_2 != 0) || (var_2 = 1, (((*(u64 *)((u8 *)sp + 0x0)) < func_003EBB68__003EBC10((void *) arg0)) != 0)))) {
        return var_2;
    }
    var_2 = temp_2 == -0xA;
    return var_2;
}

extern "C" int func_003EBC70(void) {
    return 0;
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_003EBB68 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_00357928__003EBC78(s32, s32, s32) __asm__("func_00357928");
extern "C" s32 func_003EBB68__003EBC78(s32) __asm__("func_003EBB68");
extern "C" void func_003EBC78(s32 param_1, s32 param_2, s32 param_3) { s32 n = func_003EBB68__003EBC78(param_1); s32 id; if (param_3) id = 0x9c; else id = 0x8a; func_00357928__003EBC78(id, param_2, n / 1024); }
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EB4E4", func_003EBC78);
#endif
