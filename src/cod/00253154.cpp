#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" M2C_UNK D_0063E570__00253154 __asm__("D_0063E570");

extern "C" s32 *func_00253154(void *arg0) {
    char sm2_pad[24];
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &D_0063E570__00253154;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    return (s32 *) arg0;
}

extern "C" int func_00253198(void) {
    return 5;
}

extern "C" int func_002531A0(void) {
    return 192;
}

extern "C" int func_002531A8(void) {
    return 6;
}

extern "C" int func_002531B0(void) {
    return 24;
}

extern "C" void func_001395AC__002531B8(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__002531B8(void *) __asm__("func_003C7EF0");
extern "C" void func_00217768__002531B8(void *, s32) __asm__("func_00217768");
struct Alloc_002531B8 {
    static void deallocate(void *p, u32 n) {
        if (n > 128) func_003C7EF0__002531B8(p);
        else func_001395AC__002531B8(p, n);
    }
};
struct Vec_002531B8 {
    s32 *start, *finish, *x, *end_of_storage;
    ~Vec_002531B8() { if (start) Alloc_002531B8::deallocate(start, (((s32)end_of_storage - (s32)start) >> 2) * 4); }
};
extern "C" void func_002531B8(char *arg0, s32 arg1) {
    ((Vec_002531B8 *)(arg0 + 0x2C))->~Vec_002531B8();
    func_00217768__002531B8(arg0, arg1);
}

extern "C" void func_002177F8__00253230(void *, s32, M2C_UNK, s32, s32) __asm__("func_002177F8");

extern "C" void func_00253230(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    void *temp_2;

    func_002177F8__00253230(arg0, arg1, arg2, arg0 + 0x2C, 0);
    M2C_FIELD(arg0, s32 *, 0x28) = arg3;
    temp_2 = arg0 + 0x3C;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
}

extern "C" s32 func_00253294(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x178) != 0;
}

extern "C" void func_002532A0(void) {
}

extern "C" void func_002532A8(void) {
}

extern "C" void func_002532B0(void) {
}

extern "C" int func_002532B8(void) {
    return 0;
}

extern "C" int func_002532C0(void) {
    return 0;
}

extern "C" M2C_UNK func_003F2A00(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_002532C8(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0xC, 2);
    func_003F2A00(arg0, arg1);
}

extern "C" int func_0025330C(void) {
    return 1;
}

extern "C" M2C_UNK func_003F2A00(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_00253314(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0xC, 2);
    func_003F2A00(arg0, arg1);
}

extern "C" int func_00253358(void) {
    return 0;
}

extern "C" int func_00253360(void) {
    return 16;
}

extern "C" int func_00253368(void) {
    return 1;
}

extern "C" int func_00253370(void) {
    return 16;
}

extern "C" int func_00253378(void) {
    return 2;
}

extern "C" int func_00253380(void) {
    return 48;
}

extern "C" int func_00253388(void) {
    return 3;
}

extern "C" int func_00253390(void) {
    return 20;
}

extern "C" int func_00253398(void) {
    return 4;
}

extern "C" int func_002533A0(void) {
    return 44;
}

extern "C" int func_002533A8(void) {
    return 1;
}

extern "C" M2C_UNK func_002B0F64();

extern "C" void func_002533B0(void) {
    func_002B0F64();
}

extern "C" M2C_UNK func_001E8910();

extern "C" void func_002533CC(void) {
    func_001E8910();
}

extern "C" int func_002533E8(void) {
    return 1;
}

extern "C" M2C_UNK func_001C0A44(s32, s32);
extern "C" M2C_UNK func_003FC198(s32);

extern "C" void func_002533F0(s32 arg0, s32 arg1) {
    func_003FC198(arg0 + 0x38);
    func_001C0A44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_00253430(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_00253480(void) {
    return 25;
}

extern "C" M2C_UNK func_001C0A44__00253488(s32, s32) __asm__("func_001C0A44");
extern "C" void func_00253488(s32 arg0, s32 arg1)
{
  func_001C0A44__00253488(arg0, arg1);
}

/* m2c --context */
extern "C" void func_002534A4(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_002534F4(void) {
    return 26;
}

extern "C" M2C_UNK func_001C0A44__002534FC(s32, s32) __asm__("func_001C0A44");
extern "C" void func_002534FC(s32 arg0, s32 arg1)
{
  func_001C0A44__002534FC(arg0, arg1);
}

/* m2c --context */
extern "C" void func_00253518(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_00253568(void) {
    return 27;
}

extern "C" M2C_UNK func_001C0A44__00253570(s32, s32) __asm__("func_001C0A44");
extern "C" void func_00253570(s32 arg0, s32 arg1)
{
  func_001C0A44__00253570(arg0, arg1);
}

/* m2c --context */
extern "C" void func_0025358C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_002535DC(void) {
    return 28;
}

extern "C" M2C_UNK func_001C0A44__002535E4(s32, s32) __asm__("func_001C0A44");
extern "C" void func_002535E4(s32 arg0, s32 arg1)
{
  func_001C0A44__002535E4(arg0, arg1);
}

/* m2c --context */
extern "C" void func_00253600(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_00253650(void) {
    return 29;
}

extern "C" M2C_UNK func_001C0A44(s32, s32);
extern "C" M2C_UNK func_003FC198(s32);

extern "C" void func_00253658(s32 arg0, s32 arg1) {
    func_003FC198(arg0 + 0x34);
    func_001C0A44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_00253698(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_002536E8(void) {
    return 31;
}

extern "C" M2C_UNK func_001C0A44__002536F0(s32, s32) __asm__("func_001C0A44");
extern "C" void func_002536F0(s32 arg0, s32 arg1)
{
  func_001C0A44__002536F0(arg0, arg1);
}

/* m2c --context */
extern "C" void func_0025370C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_0025375C(void) {
    return 32;
}

extern "C" M2C_UNK func_001C0A44__00253764(s32, s32) __asm__("func_001C0A44");
extern "C" void func_00253764(s32 arg0, s32 arg1)
{
  func_001C0A44__00253764(arg0, arg1);
}

/* m2c --context */
extern "C" void func_00253780(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_002537D0(void) {
    return 33;
}

extern "C" M2C_UNK func_001C0A44__002537D8(s32, s32) __asm__("func_001C0A44");
extern "C" void func_002537D8(s32 arg0, s32 arg1)
{
  func_001C0A44__002537D8(arg0, arg1);
}

/* m2c --context */
extern "C" void func_002537F4(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_003C7EF0__00253844(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0063F6B8__00253844 __asm__("D_0063F6B8");

extern "C" void func_00253844(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_0063F6B8__00253844;
    if (temp_5 != 0) {
        func_003C7EF0__00253844(arg0, temp_5);
    }
}

extern "C" void func_001395AC__00253874(void *, s32) __asm__("func_001395AC");
struct A_00253874;
struct B_00253874;
extern "C" void func_001FACA8__00253874(A_00253874 *) __asm__("func_001FACA8");
extern "C" void func_001FAC40__00253874(B_00253874 *) __asm__("func_001FAC40");
struct A_00253874 { s32 x; void *p; void destroy() { func_001FACA8__00253874(this); if (p) func_001395AC__00253874(p, 0xC); } };
struct B_00253874 { s32 x; void *p; void destroy() { func_001FAC40__00253874(this); if (p) func_001395AC__00253874(p, 0x10); } };
struct O_00253874 { char pad[0x3C]; B_00253874 b; A_00253874 a; };
extern "C" void func_001C7DD4__00253874(O_00253874 *, s32) __asm__("func_001C7DD4");
extern "C" void func_00253874(O_00253874 *o, s32 flag) {
    o->a.destroy();
    o->b.destroy();
    func_001C7DD4__00253874(o, flag);
}

/* m2c --context */
extern "C" void func_002538F4(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_001C0A44__00253944(s32, s32) __asm__("func_001C0A44");
extern "C" void func_00253944(s32 arg0, s32 arg1)
{
  func_001C0A44__00253944(arg0, arg1);
}

/* m2c --context */
extern "C" void func_00253960(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_002539B0(void) {
    return 68;
}

extern "C" M2C_UNK func_001C0A44__002539B8(s32, s32) __asm__("func_001C0A44");
extern "C" void func_002539B8(s32 arg0, s32 arg1)
{
  func_001C0A44__002539B8(arg0, arg1);
}

/* m2c --context */
extern "C" void func_002539D4(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_00253A24(void) {
    return 30;
}

extern "C" M2C_UNK func_00251B40(M2C_UNK, M2C_UNK);

extern "C" void func_00253A2C(void) {
    func_00251B40(1, 0xFFFF);
}

extern "C" M2C_UNK func_00251B40(M2C_UNK, M2C_UNK);

extern "C" void func_00253A4C(void) {
    func_00251B40(0, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 48/48 seeds, cover 1.00 */
extern "C" u8 *D_00608314__00253A6C __asm__("D_00608314");
extern "C" s32 func_003E7534__00253A6C(void *, s32) __asm__("func_003E7534");
typedef void (*fn_00253A6C)(void *, void *, f32, f32, f32, f32, f32);

extern "C" void func_00253A6C(f32 *p) {
  s32 a = *(s32 *)(D_00608314__00253A6C + 0x70);
  if (a == func_003E7534__00253A6C(D_00608314__00253A6C, 0)) {
    u8 *obj = *(u8 **)(D_00608314__00253A6C + 0x70);
    u8 *vt = *(u8 **)obj;
    ((fn_00253A6C)*(void **)(vt + 0x564))(obj + *(s16 *)(vt + 0x560), obj, p[0], p[1], p[3], p[2], p[4]);
  }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00253154", func_00253A6C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_0063FE28);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_00253AE8 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u32 D_0063FE40__00253AE8 __asm__("D_0063FE40");
extern "C" float D_0063FE44__00253AE8 __asm__("D_0063FE44");
extern "C" u32 D_0063FE48__00253AE8 __asm__("D_0063FE48");
extern "C" u32 D_0063FE4C__00253AE8 __asm__("D_0063FE4C");
extern "C" u32 D_006830A0__00253AE8 __asm__("D_006830A0");
extern "C" u32 D_0063FE50__00253AE8 __asm__("D_0063FE50");
extern "C" u32 D_006830A4__00253AE8 __asm__("D_006830A4");
extern "C" u32 D_006830A8__00253AE8 __asm__("D_006830A8");
extern "C" u32 D_0063FE3C__00253AE8 __asm__("D_0063FE3C");
extern "C" s32 func_003044A4__00253AE8(s32) __asm__("func_003044A4");
extern "C" void func_003B239C__00253AE8(void *) __asm__("func_003B239C");
extern "C" void func_004141F0__00253AE8(s32, s32, f32) __asm__("func_004141F0");

extern "C" s32 func_00253AE8(void *param_1) {
  u32 uVar1;
  float fVar2;
  u32 uVar3;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_30)[4] = *(u8 (*)[4])(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  
  uVar1 = D_0063FE40__00253AE8;
  func_003044A4__00253AE8((s32)(int)param_1);
  func_003B239C__00253AE8((void *)((int)param_1 + 0x40));
  *(u32 *)((int)param_1 + 0x60) = 0;
  *(u16 *)((int)param_1 + 100) = 0;
  *(u8 *)((int)param_1 + 0x67) = 0;
  *(u8 *)((int)param_1 + 0x66) = 0;
  *(u32 *)((int)param_1 + 0x68) = 0;
  *(u32 *)((int)param_1 + 0x6c) = 0;
  func_003B239C__00253AE8((void *)((int)param_1 + 0x40));
  *(u32 *)((int)param_1 + 0xb4) = uVar1;
  *(u32 *)((int)param_1 + 0x78) = 0;
  fVar2 = D_0063FE44__00253AE8;
  *(u32 *)((int)param_1 + 0xe0) = 0;
  *(u32 *)((int)param_1 + 0x74) = 0xffffffff;
  *(u32 *)((int)param_1 + 0x7c) = 0xffffffff;
  *(float *)((int)param_1 + 0xac) = fVar2;
  *(u32 *)((int)param_1 + 0xf4) = 0;
  *(u32 *)((int)param_1 + 0x70) = 0;
  func_004141F0__00253AE8((s32)(int)auStack_30,(s32)(int)auStack_30 | 4,fVar2);
  uVar3 = D_0063FE4C__00253AE8;
  *(u32 *)((int)param_1 + 0xbc) = D_0063FE48__00253AE8;
  *(u32 *)((int)param_1 + 0xb0) = uStack_2c;
  *(u32 *)((int)param_1 + 0xb8) = uVar3;
  *(u32 *)((int)param_1 + 0xc0) = 0;
  *(u32 *)((int)param_1 + 0xa8) = 0;
  uVar3 = D_0063FE50__00253AE8;
  *(u32 *)((int)param_1 + 0x80) = D_006830A0__00253AE8;
  *(u32 *)((int)param_1 + 0x84) = D_006830A4__00253AE8;
  *(u32 *)((int)param_1 + 0x88) = D_006830A8__00253AE8;
  *(u32 *)((int)param_1 + 0xc4) = 0;
  *(u32 *)((int)param_1 + 0x8c) = D_006830A0__00253AE8;
  *(u32 *)((int)param_1 + 0x90) = D_006830A4__00253AE8;
  *(u32 *)((int)param_1 + 0x94) = D_006830A8__00253AE8;
  *(u32 *)((int)param_1 + 200) = 0;
  *(u32 *)((int)param_1 + 0x98) = D_006830A0__00253AE8;
  *(u32 *)((int)param_1 + 0x9c) = D_006830A4__00253AE8;
  *(u32 *)((int)param_1 + 0xa0) = D_006830A8__00253AE8;
  *(u32 *)((int)param_1 + 0xcc) = uVar3;
  *(u32 *)((int)param_1 + 0xe4) = 0;
  *(u32 *)((int)param_1 + 0xe8) = 0;
  *(u32 *)((int)param_1 + 0xec) = 0;
  *(u32 *)((int)param_1 + 0xf0) = 0;
  *(u32 *)((int)param_1 + 0xdc) = 0;
  *(u32 *)((int)param_1 + 0xd4) = D_0063FE3C__00253AE8;
  *(u32 *)((int)param_1 + 0xd8) = uVar1;
  *(u32 *)((int)param_1 + 0xd0) = uVar3;
  *(u32 *)((int)param_1 + 0xa4) = 0;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00253154", func_00253AE8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_003C7EF0__00253C68(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__00253C68(s32) __asm__("func_003C7F0C");
extern "C" void func_0043EBC0__00253C68(void *) __asm__("func_0043EBC0");
extern "C" void func_00253C68(void *arg0, s32 arg1) {
    s32 temp_4_10;
    s32 temp_4_11;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_4_7;
    s32 temp_4_8;
    s32 temp_4_9;
    s32 var_2;
    void *temp_4;
    void *temp_4_2;

    temp_4 = M2C_FIELD(arg0, void **, 0xA4);
    if (temp_4 != NULL) {
        func_0043EBC0__00253C68(temp_4);
        temp_4_2 = M2C_FIELD(arg0, void **, 0xA4);
        if (temp_4_2 != NULL) {
            func_003C7EF0__00253C68((s32) temp_4_2);
        }
    }
    M2C_FIELD(arg0, void **, 0xA4) = NULL;
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0xE4);
    if (temp_4_3 != 0) {
        func_003C7EF0__00253C68(temp_4_3);
        M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    }
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0xE8);
    if (temp_4_4 != 0) {
        func_003C7EF0__00253C68(temp_4_4);
        M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    }
    temp_4_5 = M2C_FIELD(arg0, s32 *, 0xEC);
    if (temp_4_5 != 0) {
        func_003C7EF0__00253C68(temp_4_5);
        M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    }
    temp_4_6 = M2C_FIELD(arg0, s32 *, 0xF0);
    if (temp_4_6 != 0) {
        func_003C7EF0__00253C68(temp_4_6);
        M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    }
    temp_4_7 = M2C_FIELD(arg0, s32 *, 0xF4);
    if (temp_4_7 != 0) {
        func_003C7F0C__00253C68(temp_4_7);
        M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x70) & 0x02000000) {
        temp_4_8 = M2C_FIELD(arg0, s32 *, 0xDC);
        if (temp_4_8 != 0) {
            func_003C7F0C__00253C68(temp_4_8);
            M2C_FIELD(arg0, s32 *, 0xDC) = 0;
            M2C_FIELD(arg0, s32 *, 0x70) = (s32) (M2C_FIELD(arg0, s32 *, 0x70) & 0xFDFFFFFF);
        }
    }
    if (M2C_FIELD(arg0, s8 *, 0x67) == 0) {
        temp_4_9 = M2C_FIELD(arg0, s32 *, 0x60);
        if (temp_4_9 != 0) {
            func_003C7F0C__00253C68(temp_4_9);
        }
    }
    M2C_FIELD((arg0 + 0x60), s16 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    temp_4_10 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_4_10 != 0) {
        func_003C7EF0__00253C68(temp_4_10);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    temp_4_11 = M2C_FIELD(arg0, s32 *, 0x30);
    var_2 = arg1 & 1;
    if (temp_4_11 != 0) {
        func_003C7EF0__00253C68(temp_4_11);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        var_2 = arg1 & 1;
    }
    if (var_2 != 0) {
        func_003C7EF0__00253C68((s32) arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00253154", func_00253C68);
#endif

extern "C" M2C_UNK func_002F0454(s32);
extern "C" M2C_UNK func_0043CE90(s32);
extern "C" M2C_UNK func_0043EBC0(s32);

extern "C" void func_00253DE8(void *arg0) {
    s32 temp_4;

    func_002F0454(arg0 + 0x60);
    temp_4 = M2C_FIELD(arg0, s32 *, 0xA4);
    if (temp_4 != 0) {
        func_0043EBC0(temp_4);
        func_0043CE90(M2C_FIELD(arg0, s32 *, 0xA4));
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_002F045C__00253E30(void *, s32, s32, void *, s32) __asm__("func_002F045C");
extern "C" void func_002F4FEC__00253E30(s32, s32, s32, s32) __asm__("func_002F4FEC");
extern "C" void func_00304534__00253E30(void *, s32, s32, s32, void *) __asm__("func_00304534");
extern "C" s32 func_00421BDC__00253E30(void *, void *, s32) __asm__("func_00421BDC");
extern "C" void func_0043CE88__00253E30(s32, s32, s32, s32) __asm__("func_0043CE88");
extern "C" s32 func_0043EB38__00253E30(void *) __asm__("func_0043EB38");
extern "C" s32 func_00457AB0__00253E30(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00253E30(s32, s32) __asm__("func_00457DD0");
extern "C" void func_00253E30(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s64 sp[2];
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 temp_2_10;
    s32 temp_2_6;
    s32 temp_2_8;
    s32 temp_2_9;
    s32 temp_3;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_4_7;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_5_4;
    s32 temp_5_5;
    s32 temp_5_6;
    s32 temp_5_7;
    u32 temp_2;
    u32 temp_2_11;
    u32 temp_2_12;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_7;
    void *temp_4;

    func_00304534__00253E30(arg0, arg1, 0, (s32) arg0, arg3);
    temp_4 = arg0 + 0x60;
    func_002F045C__00253E30(temp_4, arg1, (s32) temp_4, arg3, 0);
    if (((s32) M2C_FIELD(arg0, s32 *, 0x70) >> 0xE) & 1) {
        temp_5 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 4 - (temp_5 & 3);
        if (temp_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2);
        }
        M2C_FIELD(arg0, s32 *, 0xE4) = (s32) M2C_FIELD(arg3, s32 *, 4);
        M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + 0x14);
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0xE4);
        func_002F4FEC__00253E30(temp_4_2, arg1, temp_4_2, (s32) arg3);
    } else {
        M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x70) >> 0xF) & 1) {
        temp_5_2 = M2C_FIELD(arg3, s32 *, 4);
        temp_2_2 = 4 - (temp_5_2 & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_2 + temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0xE8) = (s32) M2C_FIELD(arg3, s32 *, 4);
        M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + 0x14);
        temp_4_3 = M2C_FIELD(arg0, s32 *, 0xE8);
        func_002F4FEC__00253E30(temp_4_3, arg1, temp_4_3, (s32) arg3);
    } else {
        M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x70) >> 0x13) & 1) {
        temp_5_3 = M2C_FIELD(arg3, s32 *, 4);
        temp_2_3 = 4 - (temp_5_3 & 3);
        if (temp_2_3 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_3 + temp_2_3);
        }
        M2C_FIELD(arg0, s32 *, 0xEC) = (s32) M2C_FIELD(arg3, s32 *, 4);
        M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + 0x18);
    } else {
        M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x70) >> 0x15) & 1) {
        temp_5_4 = M2C_FIELD(arg3, s32 *, 4);
        temp_2_4 = 4 - (temp_5_4 & 3);
        if (temp_2_4 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_4 + temp_2_4);
        }
        M2C_FIELD(arg0, s32 *, 0xF0) = (s32) M2C_FIELD(arg3, s32 *, 4);
        M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + 0x18);
    } else {
        M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) (M2C_FIELD(arg0, s32 *, 0x70) & 0xFDFFFFFF);
    temp_4_4 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_5 = 4 - (temp_4_4 & 3);
    if (temp_2_5 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_4 + temp_2_5);
    }
    temp_2_6 = M2C_FIELD(arg3, s32 *, 4);
    temp_3 = M2C_UNALIGNED32(M2C_FIELD(temp_2_6, M2C_UNK *, 0));
    sp10 = temp_3;
    temp_5_5 = temp_2_6 + 4;
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_5 + temp_3);
    if (M2C_FIELD(temp_2_6, s8 *, 4) != 0) {
        func_00457AB0__00253E30((s32) sp, temp_5_5, -1);
        M2C_FIELD(arg0, s32 *, 0xDC) = func_00421BDC__00253E30(sp, NULL, 0);
        func_00457DD0__00253E30((s32) sp, 2);
    }
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x70) & 0x04000000) {
        temp_4_5 = M2C_FIELD(arg3, s32 *, 4);
        temp_2_7 = 4 - (temp_4_5 & 3);
        if (temp_2_7 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_5 + temp_2_7);
        }
        temp_2_8 = M2C_FIELD(arg3, s32 *, 4);
        sp14 = M2C_UNALIGNED32(M2C_FIELD(temp_2_8, M2C_UNK *, 0));
        temp_2_9 = temp_2_8 + 4;
        M2C_FIELD(arg3, s32 *, 4) = temp_2_9;
        M2C_FIELD(arg0, s32 *, 0xF4) = temp_2_9;
        M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + sp14);
    }
    temp_2_10 = M2C_FIELD(arg3, s32 *, 4);
    sp18 = 0;
    temp_5_6 = temp_2_10 + 4;
    sp18 = M2C_UNALIGNED32(M2C_FIELD(temp_2_10, M2C_UNK *, 0));
    M2C_FIELD(arg3, s32 *, 4) = temp_5_6;
    if (sp18 != 0) {
        temp_2_11 = 8 - (temp_5_6 & 7);
        if (temp_2_11 < 8U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_6 + temp_2_11);
        }
        temp_5_7 = M2C_FIELD(arg3, s32 *, 4);
        temp_2_12 = 4 - (temp_5_7 & 3);
        if (temp_2_12 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_7 + temp_2_12);
        }
        M2C_FIELD(arg0, s32 *, 0xA4) = (s32) M2C_FIELD(arg3, s32 *, 4);
        M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + 0x38);
        temp_4_6 = M2C_FIELD(arg0, s32 *, 0xA4);
        func_0043CE88__00253E30(temp_4_6, arg1, temp_4_6, (s32) arg3);
    } else {
        M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    }
    temp_4_7 = M2C_FIELD(arg0, s32 *, 0xA4);
    if (temp_4_7 != 0) {
        M2C_FIELD(arg0, s32 *, 0xA8) = func_0043EB38__00253E30((void *) temp_4_7);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00253154", func_00253E30);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 177/177 seeds, cover 0.85 */
/* m2c --context */
extern "C" void func_00253C68__00254198(void *, s32) __asm__("func_00253C68");
extern "C" void func_00254268__00254198(s32) __asm__("func_00254268");
extern "C" void func_003C7EF0__00254198(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__00254198(s32) __asm__("func_003C7F0C");
extern "C" void func_00254198(s32 arg0, s32 arg1) {
    void *temp_3;
    void *var_16;
    void *var_17;

    func_00254268__00254198(arg0);
    var_17 = arg0 + 0x180;
    if (((s32) (arg0) != (s32) (0)) && ((s32) (arg0) != (s32) (var_17))) {
        do {
            var_17 -= 8;
            if (M2C_FIELD(var_17, s8 *, 7) == 0) {
                temp_3 = M2C_FIELD(var_17, void **, 0);
                if (temp_3 != NULL) {
                    var_16 = temp_3 + (M2C_FIELD(temp_3, s32 *, -0x10) * 0xF8);
                    if (temp_3 != var_16) {
                        do {
                            var_16 -= 0xF8;
                            func_00253C68__00254198(var_16, 0);
                        } while (M2C_FIELD(var_17, void **, 0) != var_16);
                    }
                    func_003C7F0C__00254198((s32) (M2C_FIELD(var_17, void **, 0) - 0x10));
                }
            }
            M2C_FIELD(var_17, void **, 0) = NULL;
            M2C_FIELD(var_17, s16 *, 4) = 0;
        } while ((s32) (arg0) != (s32) (var_17));
    }
    if (arg1 & 1) {
        func_003C7EF0__00254198(arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00253154", func_00254198);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_00253C68__00254268(void *, s32) __asm__("func_00253C68");
extern "C" void func_003C7F0C__00254268(s32) __asm__("func_003C7F0C");
extern "C" void func_00254268(s32 arg0) {
    s32 var_3;
    s32 var_4;
    void *temp_17;
    void *temp_3;
    void *var_16;

    var_3 = 0;
    do {
        var_4 = 0;
loop_2:
        temp_17 = (var_4 * 8) + ((var_3 * 0x60) + arg0);
        if (M2C_FIELD(temp_17, s8 *, 7) == 0) {
            temp_3 = M2C_FIELD(temp_17, void **, 0);
            if (temp_3 != NULL) {
                var_16 = temp_3 + (M2C_FIELD(temp_3, s32 *, -0x10) * 0xF8);
                if (temp_3 != var_16) {
                    do {
                        var_16 -= 0xF8;
                        func_00253C68__00254268(var_16, 0);
                    } while (M2C_FIELD(temp_17, void **, 0) != var_16);
                }
                func_003C7F0C__00254268((s32) (M2C_FIELD(temp_17, void **, 0) - 0x10));
            }
        }
        M2C_FIELD(temp_17, s16 *, 4) = 0;
        var_4 += 1;
        M2C_FIELD(temp_17, void **, 0) = NULL;
        if (var_4 < 0xC) {
            goto loop_2;
        }
        var_3 += 1;
    } while (var_3 < 4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00253154", func_00254268);
#endif

extern "C" M2C_UNK func_002F0560(s32);

extern "C" void func_0025435C(s32 arg0) {
    s32 var_16;
    s32 var_17;
    s32 var_3;

    var_3 = 0;
    do {
        var_17 = 0xB;
        var_16 = (var_3 * 0x60) + arg0;
loop_2:
        var_17 -= 1;
        func_002F0560(var_16);
        var_16 += 8;
        if (var_17 >= 0) {
            goto loop_2;
        }
        var_3 += 1;
    } while (var_3 < 4);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002F05EC__002543D8(void *, s32, s32, void *, s32) __asm__("func_002F05EC");
extern "C" void func_002543D8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_17;
    s32 var_3;
    void *temp_6;
    void *var_16;
    void *var_4;

    var_3 = 0;
    M2C_FIELD(arg0, s8 *, 0x184) = 0;
    do {
        var_17 = 0xB;
        var_16 = (var_3 * 0x60) + arg0;
        var_4 = var_16;
loop_2:
        temp_6 = var_16;
        var_16 += 8;
        func_002F05EC__002543D8(var_4, arg1, (s32) temp_6, (void *) arg3, 0);
        var_17 -= 1;
        var_4 = var_16;
        if (var_17 >= 0) {
            goto loop_2;
        }
        var_3 += 1;
    } while (var_3 < 4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00253154", func_002543D8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_0063FE50);

#ifdef NON_MATCHING
/* equivalent: eq 1371/1371 seeds, cover 0.80; arm 24/24 states, cover 0.08 (drafted by LLM) */
extern "C" s32 D_005E07F0__00254484 __asm__("D_005E07F0");
extern "C" s32 D_00608940__00254484 __asm__("D_00608940");
extern "C" u8 D_00682D90__00254484[] __asm__("D_00682D90");
extern "C" u8 D_00683080__00254484[] __asm__("D_00683080");
extern "C" u8 D_00683090__00254484[] __asm__("D_00683090");
extern "C" u8 D_006830A0__00254484[] __asm__("D_006830A0");

extern "C" u8 *func_00108C30__00254484(void *, s32) __asm__("func_00108C30");
extern "C" s32 func_0020C410__00254484(void *, void *) __asm__("func_0020C410");
extern "C" f32 func_00256218__00254484(f32, void *) __asm__("func_00256218");
extern "C" s32 func_002A3240__00254484(void *, void *, s32, s32 *) __asm__("func_002A3240");
extern "C" s32 *func_00302924__00254484(void *, void *) __asm__("func_00302924");
extern "C" s32 func_00302E54__00254484(void *) __asm__("func_00302E54");
extern "C" s32 func_0030464C__00254484(void *) __asm__("func_0030464C");
extern "C" void func_0030AD58__00254484(void *) __asm__("func_0030AD58");
extern "C" void func_003B239C__00254484(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00254484(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2514__00254484(void *, void *) __asm__("func_003B2514");
extern "C" void func_003FC198__00254484(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__00254484(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" u8 *func_00419D04__00254484(void *) __asm__("func_00419D04");
extern "C" s32 func_004326D8__00254484(s32, s32) __asm__("func_004326D8");
extern "C" void *func_00449FA8__00254484(void *, void *, void *) __asm__("func_00449FA8");

extern "C" u8 *func_00254484(u8 *base, u8 *self, s32 column, s32 row, u8 *other, void *context, s32 mode, s32 checkStart, s32 checkEnd, void *name)
{
    u64 storage[0x30];
    u8 *sp = (u8 *)storage;
    u8 *vt;
    u8 *obj;
    u8 *found;
    u8 *entry;
    u8 *matrix;
    u8 *otherMatrix;
    u8 *sub;
    u8 *cur;
    u8 *end;
    u8 *elem;
    s32 i;
    s32 flags;
    s32 special;
    s32 state;
    f32 time;
    f32 distance;
    f32 height;
    f32 bestValue;
    f32 maxValue;
    f32 bestDiff;
    f32 x;
    f32 y;
    f32 z;
    f32 lengthSq;

    *(void **)(sp + 0x118) = context;
    *(s32 *)(sp + 0x11C) = mode;
    *(s32 *)(sp + 0x120) = checkStart;

    if (D_005E07F0__00254484 == 0) {
        func_003B239C__00254484(D_00682D90__00254484);
        func_003B239C__00254484(D_00682D90__00254484);
        D_005E07F0__00254484 = 1;
        *(f32 *)(D_00682D90__00254484 + 0x28) = -1.0f;
        *(f32 *)(D_00682D90__00254484 + 0x24) = 3.402823466e+38f;
        *(s32 *)(D_00682D90__00254484 + 0x20) = 0;
    }

    *(u8 **)(sp + 0x124) = 0;
    if (self == 0)
        return 0;

    *(u32 *)(sp + 0x130) = (u32)column << 3;
    entry = base + (u32)row * 0x60 + *(u32 *)(sp + 0x130);
    if (*(u16 *)(entry + 4) == 0)
        return 0;

    found = 0;
    if (name == 0) {
        for (i = 15; i >= 0; --i) {
            vt = *(u8 **)self;
            *(s32 *)(sp + 0x110) =
                ((s32 (*)(void *, s32))*(u32 *)(vt + 0x48C))(
                    self + *(s16 *)(vt + 0x488), i);
            obj = func_00419D04__00254484(sp + 0x110);
            if (obj != 0) {
                vt = *(u8 **)(obj + 0x70);
                if (((s32 (*)(void *))*(u32 *)(vt + 0x6C))(
                        obj + *(s16 *)(vt + 0x68)) == 0 ||
                    (*(s32 *)(obj + 0x10) & 8) == 0) {
                    found = obj;
                    break;
                }
            }
        }
    }

    if (found != 0) {
        vt = *(u8 **)(found + 0x70);
        ((void (*)(void *, void *))*(u32 *)(vt + 0x54))(
            sp, found + *(s16 *)(vt + 0x50));
    } else {
        if (name == 0)
            return *(u8 **)(sp + 0x124);
        func_003B23C4__00254484(sp, name);
    }

    if (found != 0) {
        vt = *(u8 **)(found + 0x70);
        if (((s32 (*)(void *))*(u32 *)(vt + 0x94))(
                found + *(s16 *)(vt + 0x90)) != 0) {
            vt = *(u8 **)(found + 0x70);
            if (0.5f <= ((f32 (*)(void *))*(u32 *)(vt + 0x8C))(
                    found + *(s16 *)(vt + 0x88))) {
                vt = *(u8 **)(found + 0x70);
                ((void (*)(void *, void *))*(u32 *)(vt + 0x64))(
                    sp + 0x20, found + *(s16 *)(vt + 0x60));
                func_003B2514__00254484(sp, sp + 0x20);
            }
        }
    }

    sp[0x1F] = 1;
    if (sp != D_00682D90__00254484)
        func_003B23C4__00254484(D_00682D90__00254484, sp);

    time = 0.0f;
    if (found != 0) {
        vt = *(u8 **)(found + 0x70);
        time = ((f32 (*)(void *))*(u32 *)(vt + 0x14))(
            found + *(s16 *)(vt + 0x10));
    }

    distance = 0.0f;
    height = 0.0f;
    bestValue = 0.0f;
    *(f32 *)(sp + 0x20) = *(f32 *)(D_00683080__00254484 + 0);
    *(f32 *)(sp + 0x24) = *(f32 *)(D_00683080__00254484 + 4);
    *(s32 *)(sp + 0x128) = 0;
    *(f32 *)(sp + 0x28) = *(f32 *)(D_00683080__00254484 + 8);
    bestDiff = 3.402823466e+38f;

    if (other != 0) {
        if (*(s32 *)(other + 8) & 0x10000000)
            func_0030AD58__00254484(other);
        otherMatrix = *(u8 **)(other + 0x30);

        if (*(s32 *)(self + 8) & 0x10000000)
            func_0030AD58__00254484(self);
        matrix = *(u8 **)(self + 0x30);

        x = *(f32 *)(otherMatrix + 0x30) - *(f32 *)(matrix + 0x30);
        z = *(f32 *)(otherMatrix + 0x38) - *(f32 *)(matrix + 0x38);
        y = *(f32 *)(otherMatrix + 0x34) - *(f32 *)(matrix + 0x34);

        *(f32 *)(sp + 0x30) = x;
        *(f32 *)(sp + 0x20) = x;
        distance = EE_SQRT(x * x + z * z);
        height = y;
        *(f32 *)(sp + 0x38) = z;
        *(f32 *)(sp + 0x28) = z;
        *(f32 *)(sp + 0x34) = y;
        *(f32 *)(sp + 0x24) = y;
    }

    maxValue = 0.0f;
    special = (*(s32 *)(self + 8) & 0x200) != 0;
    *(s32 *)(sp + 0x12C) = 0;

    if (special) {
        vt = *(u8 **)self;
        sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
            self + *(s16 *)(vt + 0x210));
        obj = func_00108C30__00254484(sub, 0x39);
        if (obj != 0)
            *(s32 *)(sp + 0x12C) = *(s8 *)(obj + 0x584) != 0;

        vt = *(u8 **)self;
        sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
            self + *(s16 *)(vt + 0x210));
        obj = *(u8 **)(sub + 0x44);
        if (obj != 0) {
            f32 value = 0.0f;
            if ((*(s16 *)(obj + 0x15C6) & 0x10) == 0)
                value = *(f32 *)(obj + 0x15B8);
            maxValue = func_00256218__00254484(value, obj + 0x754);
        }
    }

    entry = base + (u32)row * 0x60 + *(u32 *)(sp + 0x130);
    cur = *(u8 **)entry;
    *(u8 **)(sp + 0x30) = cur;
    if (cur != 0)
        end = cur + *(u16 *)(entry + 4) * 0xF8;
    else
        end = 0;
    *(u8 **)(sp + 0x40) = end;

    if (*(s32 *)(self + 8) & 0x10000000)
        func_0030AD58__00254484(self);
    matrix = *(u8 **)(self + 0x30);

    x = *(f32 *)(matrix + 0x10);
    *(f32 *)(sp + 0x50) = x;
    y = *(f32 *)(matrix + 0x14);
    *(f32 *)(sp + 0x54) = y;
    z = *(f32 *)(matrix + 0x18);
    lengthSq = x * x + y * y + z * z;
    *(f32 *)(sp + 0x58) = z;

    if (9.99999944e-11f < lengthSq) {
        f32 scale = EE_DIV(1.0f, EE_SQRT(lengthSq));
        *(f32 *)(sp + 0x58) = z * scale;
        *(f32 *)(sp + 0x50) = x * scale;
        *(f32 *)(sp + 0x54) = y * scale;
    }

    vt = *(u8 **)self;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
            self + *(s16 *)(vt + 0x228)) != 0) {
        vt = *(u8 **)self;
        sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
            self + *(s16 *)(vt + 0x230));
        func_00302924__00254484(sp + 0x60, sub);
    } else {
        *(f32 *)(sp + 0x60) = *(f32 *)(D_006830A0__00254484 + 0);
        *(f32 *)(sp + 0x64) = *(f32 *)(D_006830A0__00254484 + 4);
        *(f32 *)(sp + 0x68) = *(f32 *)(D_006830A0__00254484 + 8);
    }

    if (*(s32 *)(self + 8) & 0x10000000)
        func_0030AD58__00254484(self);
    func_00449FA8__00254484(sp + 0x70, *(void **)(self + 0x30), sp + 0x60);

    state = 0;
    if (other != 0) {
        vt = *(u8 **)other;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
                other + *(s16 *)(vt + 0x228)) != 0) {
            vt = *(u8 **)other;
            sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                other + *(s16 *)(vt + 0x230));
            state = func_00302E54__00254484(sub) != 0;
        }
    }

    if (state == 0 && other != 0) {
        vt = *(u8 **)other;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
                other + *(s16 *)(vt + 0x228)) != 0) {
            vt = *(u8 **)other;
            sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                other + *(s16 *)(vt + 0x230));

            if (*(s32 *)(sub + 0x0C) & 0x80000) {
                f32 ax = *(f32 *)(D_006830A0__00254484 + 0);
                f32 ay = *(f32 *)(D_006830A0__00254484 + 4);
                f32 az = *(f32 *)(D_006830A0__00254484 + 8);
                f32 bx = *(f32 *)(D_00683090__00254484 + 0);
                f32 by = *(f32 *)(D_00683090__00254484 + 4);
                f32 bz = *(f32 *)(D_00683090__00254484 + 8);

                *(f32 *)(sp + 0xB0) = ax;
                *(f32 *)(sp + 0xB4) = ay;
                *(f32 *)(sp + 0xB8) = az;
                *(f32 *)(sp + 0xBC) = bx;
                *(f32 *)(sp + 0xC0) = by;
                *(f32 *)(sp + 0xC4) = bz;
                *(f32 *)(sp + 0x80) = ax;
                *(f32 *)(sp + 0x84) = ay;
                *(f32 *)(sp + 0x88) = az;
                *(f32 *)(sp + 0x8C) = ax;
                *(f32 *)(sp + 0x90) = ay;
                *(f32 *)(sp + 0x94) = az;
                sp[0xE2] = 0;
                sp[0xE3] = 0;
                sp[0xE0] = 0;
                sp[0xE1] = 0;
                *(s32 *)(sp + 0xD8) = 0;
                *(s32 *)(sp + 0xDC) = 0;
                *(s32 *)(sp + 0xCC) = 0;
                *(f32 *)(sp + 0xA4) = bx;
                *(f32 *)(sp + 0xA8) = by;
                *(f32 *)(sp + 0xAC) = bz;
                *(f32 *)(sp + 0x98) = ax;
                *(f32 *)(sp + 0x9C) = ay;
                *(f32 *)(sp + 0xA0) = az;
                *(s32 *)(sp + 0xC8) = 0;
                *(s32 *)(sp + 0xD0) = 0;

                if (*(s32 *)(other + 8) & 0x10000000)
                    func_0030AD58__00254484(other);
                matrix = *(u8 **)(other + 0x30);
                *(f32 *)(sp + 0x80) = *(f32 *)(matrix + 0x30);
                *(f32 *)(sp + 0x84) = *(f32 *)(matrix + 0x34);
                *(f32 *)(sp + 0x88) = *(f32 *)(matrix + 0x38);

                if (*(s32 *)(other + 8) & 0x10000000)
                    func_0030AD58__00254484(other);

                *(s32 *)(sp + 0x100) = 0;
                *(s32 *)(sp + 0x108) = 0;
                *(f32 *)(sp + 0x104) = 1.5f;

                matrix = *(u8 **)(other + 0x30);
                x = *(f32 *)(matrix + 0x30) + *(f32 *)(sp + 0x100);
                y = *(f32 *)(matrix + 0x34) + 1.5f;
                z = *(f32 *)(matrix + 0x38);

                *(f32 *)(sp + 0x94) = z;
                *(f32 *)(sp + 0x8C) = x;
                *(f32 *)(sp + 0xF0) = x;
                *(f32 *)(sp + 0x90) = y;
                *(f32 *)(sp + 0xF4) = y;
                *(f32 *)(sp + 0xF8) = z;

                state = func_003FC2C8__00254484(sp + 0x80, 0x4003, 0, 0);
                func_003FC198__00254484(sp + 0x80);
            }
        }
    }

    *(s32 *)(sp + 0x114) = -1;

    for (cur = *(u8 **)(sp + 0x30);
         cur != *(u8 **)(sp + 0x40);
         cur += 0xF8, *(u8 **)(sp + 0x30) = cur) {
        f32 dot;
        f32 diff;
        u16 count;
        u8 *arr;

        if (func_004326D8__00254484(D_00608940__00254484, 0x8B) == 0) {
            f32 *value = *(f32 **)(cur + 0xDC);
            if (value != 0 && *value < 9.999999747e-05f) {
                if (func_004326D8__00254484(D_00608940__00254484, 0x4E) == 0)
                    continue;
            }
        }

        vt = *(u8 **)self;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
                self + *(s16 *)(vt + 0x228)) != 0) {
            flags = *(s32 *)(cur + 0x70);
            if ((flags & 0x400) == 0) {
                if (flags & 8) {
                    vt = *(u8 **)self;
                    sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                        self + *(s16 *)(vt + 0x230));
                    if (func_00302E54__00254484(sub) != 0)
                        continue;
                }
                if ((*(s32 *)(cur + 0x70) & 8) == 0) {
                    vt = *(u8 **)self;
                    sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                        self + *(s16 *)(vt + 0x230));
                    if (func_00302E54__00254484(sub) == 0)
                        continue;
                }
            }
        }

        if (*(s32 *)(sp + 0x11C) != 0) {
            if ((*(s32 *)(cur + 0x70) & 0x1000) == 0)
                continue;
        } else {
            if (*(s32 *)(cur + 0x70) & 0x1000)
                continue;
        }

        if (special) {
            s32 rank = *(s32 *)(cur + 0x78);
            if (rank < *(s32 *)(sp + 0x128))
                continue;
            if (*(s32 *)(sp + 0x12C) < rank)
                continue;

            f32 value = *(f32 *)(cur + 0xE0);
            if (value < bestValue)
                continue;
            if (maxValue < value)
                continue;
        }

        flags = *(s32 *)(cur + 0x70);
        if ((flags & 0x100) && *(f32 *)(sp + 0x54) < 0.9950000048f)
            continue;
        if ((flags & 0x200) && 0.9950000048f <= *(f32 *)(sp + 0x54))
            continue;

        if (other == 0) {
            if ((*(s32 *)(cur + 0x28) & 0x80000) == 0) {
                if (func_004326D8__00254484(D_00608940__00254484, 0x4E) == 0)
                    continue;
            }

            flags = *(s32 *)(cur + 0x70);
            if (flags & 0x40000)
                continue;
            if (flags & 0x1000)
                continue;
        }

        flags = *(s32 *)(cur + 0x70);
        if ((flags & 2) && height < 1.5f)
            continue;
        if ((flags & 4) && -1.5f < height)
            continue;
        if ((flags & 0x400000) && other != 0 && state == 0)
            continue;
        if ((*(s32 *)(cur + 0x70) & 0x800000) && other != 0 && state != 0)
            continue;

        dot = *(f32 *)(cur + 0x98) * *(f32 *)(sp + 0x70)
            + *(f32 *)(cur + 0x9C) * *(f32 *)(sp + 0x74)
            + *(f32 *)(cur + 0xA0) * *(f32 *)(sp + 0x78);
        if (dot < 0.0f)
            continue;

        if (*(void **)(sp + 0x118) != 0 && *(s32 *)(cur + 0x7C) >= 0) {
            s32 limit = func_0020C410__00254484(*(void **)(sp + 0x118), cur);
            if (*(s32 *)(cur + 0x7C) < limit)
                continue;
        }

        if (func_0030464C__00254484(cur) == 0)
            continue;

        *(s32 *)(sp + 0x114) = -1;
        count = *(u16 *)(cur + 0x64);
        arr = *(u8 **)(cur + 0x60);

        if (count == 1) {
            if (*(s8 *)arr == 0x2A) {
                *(s32 *)(sp + 0x114) = 0;
            } else {
                for (i = 0; i < 4; ++i) {
                    if (*(u64 *)(arr + i * 8) !=
                        *(u64 *)(D_00682D90__00254484 + i * 8))
                        break;
                }
                if (i == 4)
                    *(s32 *)(sp + 0x114) = 0;
            }
        } else {
            if (func_002A3240__00254484(D_00682D90__00254484, arr, count,
                              (s32 *)(sp + 0x114)) == 0)
                *(s32 *)(sp + 0x114) = -1;
        }

        if (*(s32 *)(sp + 0x114) < 0)
            continue;

        elem = *(u8 **)(cur + 0x60) + *(u16 *)(sp + 0x114) * 0x30;

        if (found != 0) {
            for (i = 0x20; i <= 0x28; i += 4) {
                if (*(f32 *)(elem + i) < 0.0f) {
                    vt = *(u8 **)(found + 0x70);
                    f32 duration = ((f32 (*)(void *))*(u32 *)(vt + 0x34))(
                        found + *(s16 *)(vt + 0x30));
                    f32 value = duration + *(f32 *)(elem + i);
                    *(f32 *)(elem + i) = value;
                    if (value < 0.0f)
                        *(f32 *)(elem + i) = 0.0f;
                }
            }

            f32 start = *(f32 *)(elem + 0x20);
            f32 finish = *(f32 *)(elem + 0x24);
            if (finish < start) {
                *(f32 *)(elem + 0x20) = finish;
                *(f32 *)(elem + 0x24) = start;
            }

            if (*(s32 *)(sp + 0x120) != 0) {
                if (!(*(f32 *)(elem + 0x20) <= time))
                    continue;
            }

            if (checkEnd != 0) {
                if (!(time <= *(f32 *)(elem + 0x24)))
                    continue;
            } else if (name == 0) {
                if (!(time < *(f32 *)(elem + 0x28) + 0.1000000015f))
                    continue;
            }
        }

        diff = distance - *(f32 *)(cur + 0xB4);
        if (diff < 0.0f)
            diff = -diff;

        if (diff < bestDiff ||
            *(s32 *)(sp + 0x128) < *(s32 *)(cur + 0x78) ||
            bestValue < *(f32 *)(cur + 0xE0)) {
            bestDiff = diff;
            *(u8 **)(sp + 0x124) = cur;
            *(s32 *)(sp + 0x128) = *(s32 *)(cur + 0x78);
            bestValue = *(f32 *)(cur + 0xE0);
        }
    }

    return *(u8 **)(sp + 0x124);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00253154", func_00254484);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 481/481 seeds, cover 0.97; arm 24/24 states, cover 0.55 (drafted by LLM) */
extern "C" s32 D_005E07F4__002551C0 __asm__("D_005E07F4");
extern "C" u8 D_00682DC0__002551C0[] __asm__("D_00682DC0");
extern "C" f32 D_0063FEBC__002551C0 __asm__("D_0063FEBC");
extern "C" f32 D_0063FEC0__002551C0 __asm__("D_0063FEC0");
extern "C" f32 D_0063FEC4__002551C0 __asm__("D_0063FEC4");
extern "C" f32 D_0063FEC8__002551C0 __asm__("D_0063FEC8");

extern "C" s32 func_002A3240__002551C0(void *, void *, s32, void *) __asm__("func_002A3240");
extern "C" void func_003B239C__002551C0(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__002551C0(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2514__002551C0(void *, void *) __asm__("func_003B2514");
extern "C" u8 *func_00419D04__002551C0(void *) __asm__("func_00419D04");

extern "C" s32 func_002551C0(void *arg0, void *arg1, s32 arg2)
{
    u8 frame[0x50];
    u8 *obj = (u8 *)arg0;
    u8 *list = (u8 *)arg1;
    u8 *selected = 0;
    u8 *candidate;
    u8 *vt;
    u8 *entry;
    u8 *data;
    s32 i;
    u16 count;
    f32 current;
    f32 limit;
    f32 value;

    if (D_005E07F4__002551C0 == 0) {
        func_003B239C__002551C0(D_00682DC0__002551C0);
        func_003B239C__002551C0(D_00682DC0__002551C0);
        D_005E07F4__002551C0 = 1;
        *(f32 *)(D_00682DC0__002551C0 + 0x28) = D_0063FEC0__002551C0;
        *(f32 *)(D_00682DC0__002551C0 + 0x24) = D_0063FEBC__002551C0;
        *(s32 *)(D_00682DC0__002551C0 + 0x20) = 0;
    }

    if (obj == 0 || list == 0)
        return -1;

    if (arg2 >= 0) {
        vt = *(u8 **)(obj + 0x00);
        *(s32 *)(frame + 0x40) =
            ((s32 (*)(void *, s32))*(u32 *)(vt + 0x48C))(
                obj + *(s16 *)(vt + 0x488), arg2);
        selected = func_00419D04__002551C0(frame + 0x40);
    } else {
        for (i = 15; i >= 0; --i) {
            vt = *(u8 **)(obj + 0x00);
            *(s32 *)(frame + 0x44) =
                ((s32 (*)(void *, s32))*(u32 *)(vt + 0x48C))(
                    obj + *(s16 *)(vt + 0x488), i);
            candidate = func_00419D04__002551C0(frame + 0x44);
            if (candidate == 0)
                continue;

            vt = *(u8 **)(candidate + 0x70);
            if (((s32 (*)(void *))*(u32 *)(vt + 0x6C))(
                    candidate + *(s16 *)(vt + 0x68)) == 0 ||
                (*(s32 *)(candidate + 0x10) & 8) == 0) {
                selected = candidate;
                break;
            }
        }
    }

    if (selected == 0)
        return arg2 >= 0 ? 1 : -1;

    vt = *(u8 **)(selected + 0x70);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x54))(
        frame + 0x20, selected + *(s16 *)(vt + 0x50));
    func_003B2514__002551C0(frame, frame + 0x20);

    vt = *(u8 **)(selected + 0x70);
    if (((s32 (*)(void *))*(u32 *)(vt + 0x94))(
            selected + *(s16 *)(vt + 0x90)) != 0) {
        vt = *(u8 **)(selected + 0x70);
        value = ((f32 (*)(void *))*(u32 *)(vt + 0x8C))(
            selected + *(s16 *)(vt + 0x88));
        if (D_0063FEC4__002551C0 <= value) {
            vt = *(u8 **)(selected + 0x70);
            ((void (*)(void *, void *))*(u32 *)(vt + 0x64))(
                frame + 0x20, selected + *(s16 *)(vt + 0x60));
            func_003B2514__002551C0(frame, frame + 0x20);
        }
    }

    *(u8 *)(frame + 0x1F) = 1;
    if (frame != D_00682DC0__002551C0)
        func_003B23C4__002551C0(D_00682DC0__002551C0, frame);

    vt = *(u8 **)(selected + 0x70);
    current = ((f32 (*)(void *))*(u32 *)(vt + 0x14))(
        selected + *(s16 *)(vt + 0x10));

    count = *(u16 *)(list + 0x64);
    *(s32 *)(frame + 0x48) = -1;

    if (count == 1) {
        data = *(u8 **)(list + 0x60);
        if (*(s8 *)(data + 0x00) == 0x2A) {
            *(s32 *)(frame + 0x48) = 0;
        } else {
            for (i = 0; i < 4; ++i) {
                if (*(s64 *)(data + i * 8) !=
                    *(s64 *)(D_00682DC0__002551C0 + i * 8))
                    break;
            }
            if (i == 4)
                *(s32 *)(frame + 0x48) = 0;
        }
    } else {
        if (func_002A3240__002551C0(D_00682DC0__002551C0, *(u8 **)(list + 0x60),
                          count, frame + 0x48) == 0)
            *(s32 *)(frame + 0x48) = -1;
    }

    if (*(s32 *)(frame + 0x48) < 0)
        return -1;

    entry = *(u8 **)(list + 0x60) + *(u16 *)(frame + 0x48) * 0x30;

    if (*(f32 *)(entry + 0x28) < 0.0f) {
        vt = *(u8 **)(selected + 0x70);
        value = ((f32 (*)(void *))*(u32 *)(vt + 0x34))(
            selected + *(s16 *)(vt + 0x30));
        value = value + *(f32 *)(entry + 0x28);
        *(f32 *)(entry + 0x28) = value;
        if (value < 0.0f)
            *(f32 *)(entry + 0x28) = 0.0f;
    }

    vt = *(u8 **)(selected + 0x70);
    limit = ((f32 (*)(void *))*(u32 *)(vt + 0x34))(
        selected + *(s16 *)(vt + 0x30));

    vt = *(u8 **)(selected + 0x70);
    if (((s32 (*)(void *))*(u32 *)(vt + 0x6C))(
            selected + *(s16 *)(vt + 0x68)) != 0)
        return 1;

    value = *(f32 *)(entry + 0x28);
    if (D_0063FEC8__002551C0 < value)
        return 1;
    if (value <= current && current <= limit)
        return 1;
    if (current < value)
        return 0;
    return -1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00253154", func_002551C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.76 */
/* m2c --context */
extern "C" void func_0030AD58__00255574(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FD8C__00255574(void *) __asm__("func_0040FD8C");
extern "C" M2C_UNK func_004141F0__00255574(M2C_UNK *, f32 *, f32) __asm__("func_004141F0");

extern "C" s32 func_00255574(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    struct { f32 x, y, z; } spv0;
    s32 sp10;
    s32 sp14;
    M2C_UNK sp18;
    f32 sp1C;
    M2C_UNK sp20;
    f32 sp24[3];
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f5;
    f32 temp_f6;
    s32 temp_16;
    s32 temp_17;
    s32 var_2;
    void *temp_16_2;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;

    sp14 = arg0;
    sp10 = arg1;
    temp_16 = func_0040FD8C__00255574(&sp10);
    temp_17 = func_0040FD8C__00255574(&sp14);
    if ((temp_16 != 0) && (temp_17 != 0)) {
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__00255574((void *) temp_16);
        }
        temp_16_2 = M2C_FIELD(temp_16, void **, 0x30);
        temp_18 = temp_16_2 + 0x30;
        if (M2C_FIELD(temp_17, s32 *, 8) & 0x10000000) {
            func_0030AD58__00255574((void *) temp_17);
        }
        temp_2 = M2C_FIELD(temp_17, void **, 0x30);
        temp_f6 = M2C_FIELD(temp_16_2, f32 *, 0x30) - M2C_FIELD(temp_2, f32 *, 0x30);
        temp_2_2 = temp_2 + 0x30;
        temp_f1 = M2C_FIELD(temp_18, f32 *, 8) - M2C_FIELD(temp_2_2, f32 *, 8);
        temp_f5 = M2C_FIELD(temp_18, f32 *, 4) - M2C_FIELD(temp_2_2, f32 *, 4);
        spv0.x = temp_f6;
        temp_f2 = (temp_f6 * temp_f6) + (temp_f5 * temp_f5) + (temp_f1 * temp_f1);
        spv0.y = temp_f5;
        spv0.z = temp_f1;
        if (temp_f2 > 9.9999994e-11f) {
            temp_f0 = 1.0f / sqrtf(temp_f2);
            spv0.x = temp_f6 * temp_f0;
            spv0.y = temp_f5 * temp_f0;
            spv0.z = temp_f1 * temp_f0;
        }
        if (M2C_FIELD(temp_17, s32 *, 8) & 0x10000000) {
            func_0030AD58__00255574((void *) temp_17);
        }
        temp_2_3 = M2C_FIELD(temp_17, void **, 0x30);
        temp_2_4 = temp_2_3 + 0x20;
        temp_f20 = (M2C_FIELD(temp_2_3, f32 *, 0x20) * spv0.x) + (M2C_FIELD(temp_2_4, f32 *, 4) * spv0.y) + (M2C_FIELD(temp_2_4, f32 *, 8) * spv0.z);
        func_004141F0__00255574(&sp18, &sp1C, fparg0);
        var_2 = 0;
        if (!(sp1C <= temp_f20)) {
            func_004141F0__00255574(&sp20, sp24, fparg1);
            var_2 = 1;
            if (!(sp24[0] <= -temp_f20)) {
                if (M2C_FIELD(temp_17, s32 *, 8) & 0x10000000) {
                    func_0030AD58__00255574((void *) temp_17);
                }
                temp_3 = M2C_FIELD(temp_17, void **, 0x30);
                var_2 = 3;
                if (!(((M2C_FIELD(temp_3, f32 *, 0) * spv0.x) + (M2C_FIELD(temp_3, f32 *, 4) * spv0.y) + (M2C_FIELD(temp_3, f32 *, 8) * spv0.z)) >= 0.0f)) {
                    return 2;
                }
                
                return var_2;
            }
        }
        
        return var_2;
    }
    var_2 = 0;
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00253154", func_00255574);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_0025579C(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0x10) = 0.2f;
    M2C_FIELD(arg0, f32 *, 0xC) = 0.2f;
    M2C_FIELD(arg0, f32 *, 4) = 1.0f;
    M2C_FIELD(arg0, f32 *, 8) = 7.0f;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00253154", func_0025579C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_0063FEE8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_0063FF00);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_0063FF10);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_0063FF28);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_0063FF40);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_0063FF58);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_0063FF70);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_0063FF88);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_0063FF98);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_0063FFB0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_0063FFC8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_0063FFE0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_0063FFF8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640010);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640028);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640040);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640058);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640070);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640090);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006400B0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006400C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006400E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006400F8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640110);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640130);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640150);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640160);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640170);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640180);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640190);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006401A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006401C0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006401D8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006401E8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640200);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640210);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640220);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640230);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640240);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640248);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640258);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640268);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640280);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640298);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006402B0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006402C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006402E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006402F8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640310);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640328);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640340);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640358);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640370);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640388);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006403A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006403B8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006403D0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006403F0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640410);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640430);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640448);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640468);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640480);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640498);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006404B0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006404C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006404D8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006404F0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640508);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640528);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640548);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640568);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640588);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006405A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006405C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006405E8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640608);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640628);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640648);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640668);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640688);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006406A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006406C0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006406E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640700);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640720);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640740);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640760);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640780);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640798);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006407B0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006407C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006407E8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640808);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640828);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640848);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640868);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640888);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006408A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006408C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006408E8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640908);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640928);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640948);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640968);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640978);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640988);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006409A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006409B0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006409C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006409E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_006409F8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640A08);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640A20);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640A30);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640A40);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640A58);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640A70);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640A80);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640A98);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640AA8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640AC0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640AD8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640AF0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640B08);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640B20);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640B38);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640B50);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640B68);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640B80);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640B98);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00255A40__002557E8(void *) __asm__("func_00255A40");
extern "C" s32 *func_002557E8(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x40) = 5.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x3C) = 25.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 4.0f;
    M2C_FIELD(arg0, f32 *, 0x8C) = 35.0f;
    M2C_FIELD(arg0, f32 *, 0x90) = 45.0f;
    M2C_FIELD(arg0, f32 *, 0) = 0.5f;
    M2C_FIELD(arg0, f32 *, 4) = 1.5f;
    M2C_FIELD(arg0, f32 *, 0x24) = 0.3f;
    M2C_FIELD(arg0, f32 *, 0x28) = 0.1f;
    M2C_FIELD(arg0, f32 *, 0x2C) = 0.4f;
    M2C_FIELD(arg0, f32 *, 0x48) = 3.0f;
    M2C_FIELD(arg0, f32 *, 0x4C) = 6.0f;
    M2C_FIELD(arg0, f32 *, 0x50) = 20.0f;
    M2C_FIELD(arg0, f32 *, 0x54) = 35.0f;
    M2C_FIELD(arg0, f32 *, 0x5C) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0x60) = 10.0f;
    M2C_FIELD(arg0, f32 *, 0x64) = 10.0f;
    M2C_FIELD(arg0, f32 *, 0x68) = 45.0f;
    M2C_FIELD(arg0, f32 *, 0x70) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 5.0f;
    M2C_FIELD(arg0, f32 *, 0x7C) = 15.0f;
    M2C_FIELD(arg0, f32 *, 0x84) = 10.0f;
    M2C_FIELD(arg0, f32 *, 0x88) = 20.0f;
    M2C_FIELD(arg0, f32 *, 0x98) = 5.0f;
    M2C_FIELD(arg0, f32 *, 0xA0) = 15.0f;
    M2C_FIELD(arg0, f32 *, 0xA4) = 25.0f;
    M2C_FIELD(arg0, f32 *, 0xAC) = 5.0f;
    M2C_FIELD(arg0, f32 *, 0xB0) = 5.0f;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, f32 *, 0xB4) = 10.0f;
    M2C_FIELD(arg0, f32 *, 0xE0) = 4.0f;
    M2C_FIELD(arg0, f32 *, 0x108) = 15.0f;
    M2C_FIELD(arg0, f32 *, 0x13C) = 25.0f;
    M2C_FIELD(arg0, f32 *, 0x144) = 60.0f;
    M2C_FIELD(arg0, f32 *, 0x150) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x158) = 20.0f;
    M2C_FIELD(arg0, f32 *, 0xB8) = 10.0f;
    M2C_FIELD(arg0, f32 *, 0xDC) = 5.0f;
    M2C_FIELD(arg0, f32 *, 0xC8) = 10.0f;
    M2C_FIELD(arg0, f32 *, 0xCC) = 5.0f;
    M2C_FIELD(arg0, f32 *, 0xF0) = 15.0f;
    M2C_FIELD(arg0, f32 *, 0xF4) = 15.0f;
    M2C_FIELD(arg0, f32 *, 0x104) = 15.0f;
    M2C_FIELD(arg0, f32 *, 0x130) = 60.0f;
    M2C_FIELD(arg0, f32 *, 0x110) = 10.0f;
    M2C_FIELD(arg0, f32 *, 0x118) = 25.0f;
    M2C_FIELD(arg0, f32 *, 0x124) = 10.0f;
    M2C_FIELD(arg0, f32 *, 0x128) = 30.0f;
    M2C_FIELD(arg0, f32 *, 0x12C) = 20.0f;
    M2C_FIELD(arg0, f32 *, 0x138) = 10.0f;
    M2C_FIELD(arg0, f32 *, 0x140) = 30.0f;
    M2C_FIELD(arg0, f32 *, 0x14C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x154) = 2.0f;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, f32 *, 0x160) = 2.0f;
    M2C_FIELD(arg0, f32 *, 8) = 40.0f;
    M2C_FIELD(arg0, f32 *, 0xC) = 5.0f;
    M2C_FIELD(arg0, f32 *, 0x10) = 99.9f;
    M2C_FIELD(arg0, f32 *, 0x14) = 10.0f;
    M2C_FIELD(arg0, f32 *, 0x18) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0x1C) = 30.0f;
    M2C_FIELD(arg0, f32 *, 0x164) = 10.0f;
    M2C_FIELD(arg0, f32 *, 0x168) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0x16C) = 10.0f;
    func_00255A40__002557E8(arg0);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00253154", func_002557E8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640C08);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640C10);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640C18);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640C20);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_00640C08__00255A40 __asm__("D_00640C08");
extern "C" M2C_UNK D_00640C10__00255A40 __asm__("D_00640C10");
extern "C" M2C_UNK D_00640C18__00255A40 __asm__("D_00640C18");
extern "C" M2C_UNK D_00640C20__00255A40 __asm__("D_00640C20");
extern "C" M2C_UNK D_00640C28__00255A40 __asm__("D_00640C28");
extern "C" M2C_UNK D_00640C38__00255A40 __asm__("D_00640C38");
extern "C" M2C_UNK D_00640C48__00255A40 __asm__("D_00640C48");
extern "C" M2C_UNK D_00640C58__00255A40 __asm__("D_00640C58");
extern "C" M2C_UNK D_00640C68__00255A40 __asm__("D_00640C68");
extern "C" M2C_UNK D_00640C70__00255A40 __asm__("D_00640C70");
extern "C" M2C_UNK D_00640C80__00255A40 __asm__("D_00640C80");
extern "C" M2C_UNK D_00640C90__00255A40 __asm__("D_00640C90");
extern "C" M2C_UNK D_00640CA0__00255A40 __asm__("D_00640CA0");
extern "C" M2C_UNK D_00640CB0__00255A40 __asm__("D_00640CB0");
extern "C" M2C_UNK D_00640CB8__00255A40 __asm__("D_00640CB8");
extern "C" M2C_UNK D_00640CC0__00255A40 __asm__("D_00640CC0");

extern "C" void func_00255A40(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x44) = &D_00640C08__00255A40;
    M2C_FIELD(arg0, M2C_UNK **, 0x58) = &D_00640C10__00255A40;
    M2C_FIELD(arg0, M2C_UNK **, 0x6C) = &D_00640C18__00255A40;
    M2C_FIELD(arg0, M2C_UNK **, 0x80) = &D_00640C20__00255A40;
    M2C_FIELD(arg0, M2C_UNK **, 0x94) = &D_00640C28__00255A40;
    M2C_FIELD(arg0, M2C_UNK **, 0xA8) = &D_00640C38__00255A40;
    M2C_FIELD(arg0, M2C_UNK **, 0xBC) = &D_00640C48__00255A40;
    M2C_FIELD(arg0, M2C_UNK **, 0xE4) = &D_00640C58__00255A40;
    M2C_FIELD(arg0, M2C_UNK **, 0xD0) = &D_00640C68__00255A40;
    M2C_FIELD(arg0, M2C_UNK **, 0xF8) = &D_00640C70__00255A40;
    M2C_FIELD(arg0, M2C_UNK **, 0x10C) = &D_00640C80__00255A40;
    M2C_FIELD(arg0, M2C_UNK **, 0x120) = &D_00640C90__00255A40;
    M2C_FIELD(arg0, M2C_UNK **, 0x134) = &D_00640CA0__00255A40;
    M2C_FIELD(arg0, M2C_UNK **, 0x148) = &D_00640CB0__00255A40;
    M2C_FIELD(arg0, M2C_UNK **, 0x15C) = &D_00640CB8__00255A40;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = &D_00640CC0__00255A40;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00253154", func_00255A40);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.82 */
/* ghidra */
struct code_00255B04 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_003B2608__00255B04(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__00255B04(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00255B04(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_004583F4__00255B04(void *, s32, s32) __asm__("func_004583F4");

extern "C" u8 D_00640CC8__00255B04 __asm__("D_00640CC8");
extern "C" u8 D_00640CD0__00255B04 __asm__("D_00640CD0");
extern "C" u8 D_00640CD8__00255B04 __asm__("D_00640CD8");
extern "C" u8 D_00640CE8__00255B04 __asm__("D_00640CE8");
extern "C" u8 D_00640CF8__00255B04 __asm__("D_00640CF8");
extern "C" s64 func_00255B04(s32 param_1, void *param_2, float param_3, s32 param_4) {
  bool bVar1;
  s64 *plVar2;
  s64 *plVar3;
  u32 uVar4;
  s64 lVar5;
  s64 lVar6;
  int *piVar7;
  int iVar8;
  u8 *puVar9;
  int iVar10;
  s64 lVar11;
  int iVar12;
  u8 _frame[0xD0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_d0)[16] = *(u8 (*)[16])(_frame + 0x0);
  s64 (&alStack_c0)[4] = *(s64 (*)[4])(_frame + 0x10);
  int (&aiStack_a0)[4] = *(int (*)[4])(_frame + 0x30);
  u8 (&auStack_90)[16] = *(u8 (*)[16])(_frame + 0x40);
  u8 (&auStack_80)[16] = *(u8 (*)[16])(_frame + 0x50);
  int &iStack_70 = *(int *)(_frame + 0x60);
  int &iStack_6c = *(int *)(_frame + 0x64);
  int &iStack_68 = *(int *)(_frame + 0x68);
  
  lVar11 = (s64)(int)auStack_d0;
  lVar5 = (s64)(int)auStack_90;
  lVar6 = (s64)(int)aiStack_a0;
  puVar9 = auStack_80;
  iVar8 = (int)param_1;
  piVar7 = (int *)(iVar8 + 0x44);
  iStack_70 = 0;
  iVar12 = 0;
  iStack_6c = 0;
  iVar10 = 0;
  iStack_68 = 0;
  do {
    func_00457AB0__00255B04(lVar11,((s32)&D_00640CC8__00255B04),-1);
    func_004583F4__00255B04(auStack_90,lVar11,(s64)*piVar7);
    func_004583F4__00255B04(aiStack_a0,lVar5,((s32)&D_00640CD0__00255B04));
    func_003B2608__00255B04(alStack_c0,(s64)aiStack_a0[0],0x33);
    func_00457DD0__00255B04(lVar6,2);
    func_00457DD0__00255B04(lVar5,2);
    uVar4 = 0;
    plVar2 = param_2;
    plVar3 = alStack_c0;
    do {
      uVar4 = uVar4 + 1;
      if (*plVar2 != *plVar3) {
        bVar1 = false;
        goto LAB_00255bf8;
      }
      plVar3 = plVar3 + 1;
      plVar2 = plVar2 + 1;
    } while (uVar4 < 4);
    bVar1 = true;
LAB_00255bf8:
    if (bVar1) {
      *(float *)(iVar8 + iVar10 + 0x34) = param_3;
LAB_00255df0:
      func_00457DD0__00255B04(lVar11,2);
      return 1;
    }
    func_004583F4__00255B04(puVar9,lVar11,(s64)*piVar7);
    func_004583F4__00255B04(aiStack_a0,(s64)(int)puVar9,((s32)&D_00640CD8__00255B04));
    func_003B2608__00255B04(alStack_c0,(s64)aiStack_a0[0],0x33);
    func_00457DD0__00255B04(lVar6,2);
    func_00457DD0__00255B04((s64)(int)puVar9,2);
    uVar4 = 0;
    plVar2 = param_2;
    plVar3 = alStack_c0;
    do {
      uVar4 = uVar4 + 1;
      if (*plVar2 != *plVar3) {
        bVar1 = false;
        goto LAB_00255c9c;
      }
      plVar3 = plVar3 + 1;
      plVar2 = plVar2 + 1;
    } while (uVar4 < 4);
    bVar1 = true;
LAB_00255c9c:
    if (bVar1) {
      *(float *)(iVar8 + iVar12 + 0x38) = param_3;
      goto LAB_00255df0;
    }
    func_004583F4__00255B04(auStack_90,lVar11,(s64)*piVar7);
    func_004583F4__00255B04(aiStack_a0,lVar5,((s32)&D_00640CE8__00255B04));
    func_003B2608__00255B04(alStack_c0,(s64)aiStack_a0[0],0x33);
    func_00457DD0__00255B04(lVar6,2);
    func_00457DD0__00255B04(lVar5,2);
    uVar4 = 0;
    plVar2 = param_2;
    plVar3 = alStack_c0;
    do {
      uVar4 = uVar4 + 1;
      if (*plVar2 != *plVar3) {
        bVar1 = false;
        goto LAB_00255d38;
      }
      plVar3 = plVar3 + 1;
      plVar2 = plVar2 + 1;
    } while (uVar4 < 4);
    bVar1 = true;
LAB_00255d38:
    if (bVar1) {
      *(float *)(iVar8 + iStack_68 + 0x3c) = param_3;
      goto LAB_00255df0;
    }
    func_004583F4__00255B04(auStack_90,lVar11,(s64)*piVar7);
    func_004583F4__00255B04(aiStack_a0,lVar5,((s32)&D_00640CF8__00255B04));
    func_003B2608__00255B04(alStack_c0,(s64)aiStack_a0[0],0x33);
    func_00457DD0__00255B04(lVar6,2);
    func_00457DD0__00255B04(lVar5,2);
    uVar4 = 0;
    plVar2 = param_2;
    plVar3 = alStack_c0;
    do {
      uVar4 = uVar4 + 1;
      if (*plVar2 != *plVar3) {
        bVar1 = false;
        goto LAB_00255dd8;
      }
      plVar3 = plVar3 + 1;
      plVar2 = plVar2 + 1;
    } while (uVar4 < 4);
    bVar1 = true;
LAB_00255dd8:
    if (bVar1) {
      *(float *)(iVar8 + iStack_6c + 0x40) = param_3;
      goto LAB_00255df0;
    }
    func_00457DD0__00255B04(lVar11,2);
    piVar7 = piVar7 + 5;
    iVar12 = iVar12 + 0x14;
    iStack_70 = iStack_70 + 1;
    iStack_6c = iStack_6c + 0x14;
    iStack_68 = iStack_68 + 0x14;
    iVar10 = iVar10 + 0x14;
    if (0xf < iStack_70) {
      return 0;
    }
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00253154", func_00255B04);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640C38);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640C48);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640C58);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640C68);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640C70);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640C80);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640C90);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640CA0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640CB0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640CB8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640CC0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640CC8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640CD0);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640CD8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640CE8);

INCLUDE_RODATA("asm/nonmatchings/cod/00253154", D_00640CF8);
