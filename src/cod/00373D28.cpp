#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00373D28(...);
extern "C" int D_005E20C4__00373D28 __asm__("D_005E20C4");
extern "C" void func_00382084__00373D28(s32, s32, s32, s32, s32, s32, s32, int) __asm__("func_00382084");
extern "C" void func_00382CDC__00373D28(void *) __asm__("func_00382CDC");
extern "C" s32 func_00457AB0__00373D28(s32, s32, s32) __asm__("func_00457AB0");

extern "C" u8 D_00651D58__00373D28 __asm__("D_00651D58");
extern "C" void func_00373D28(int param_1) {
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x10);
  
  if (*(char *)(param_1 + 0x178) != '\0') {
    func_00457AB0__00373D28(auStack_40,*(u32 *)(param_1 + 0x120),0xffffffffffffffff);
    func_00457AB0__00373D28(auStack_30,((s32)&D_00651D58__00373D28),0xffffffffffffffff);
    func_00382084__00373D28(*(u32 *)(*(int *)(D_005E20C4__00373D28 + 0xc) + 0x30),auStack_40,0,auStack_30,1,0,0
                  ,1);
    func_00382CDC__00373D28(*(u32 *)(*(int *)(D_005E20C4__00373D28 + 0xc) + 0x30));
    *(u8 *)(param_1 + 0x179) = 1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00373D28", func_00373D28);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__00373DD8(...);

extern "C" u32 func_00373DD8(int param_1) {
  int iVar1;
  s32 lVar2;
  
  iVar1 = *(int *)(param_1 + 0x110);
  if ((*(int *)(iVar1 + 0x50) == 0) &&
     (lVar2 = (**(code__00373DD8 **)(*(int *)(iVar1 + 0x4c) + 0xa4))
                        (iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0xa0)), lVar2 == 0)) {
    return 0;
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00373D28", func_00373DD8);
#endif

struct Str_00373E28;
extern "C" void func_00457DD0__00373E28(Str_00373E28 *, s32) __asm__("func_00457DD0");
struct Str_00373E28 {
    const char *p; s32 len; s32 cap;
    Str_00373E28() __asm__("func_00457A7C");
    Str_00373E28(const char *s, s32 n = -1) __asm__("func_00457AB0");
    Str_00373E28(const Str_00373E28 &) __asm__("func_00457CF8");
    ~Str_00373E28() { func_00457DD0__00373E28(this, 2); }
    Str_00373E28 &operator=(const Str_00373E28 &) __asm__("func_00457E14");
    Str_00373E28 &operator=(const char *) __asm__("func_00457E60");
    Str_00373E28 &operator+=(const Str_00373E28 &) __asm__("func_00457FF4");
    Str_00373E28 &operator+=(const char *) __asm__("func_0045801C");
    void append(const char *, s32) __asm__("func_00457EC4");
    Str_00373E28 substr(s32 pos, s32 n) const __asm__("func_00457F78");
    const char *c_str() const { return p; }
    s32 length() const { return len; }
};
Str_00373E28 operator+(const Str_00373E28 &, const Str_00373E28 &) __asm__("func_00458338");
Str_00373E28 operator+(const char *, const Str_00373E28 &) __asm__("func_00458394");
Str_00373E28 operator+(const Str_00373E28 &, const char *) __asm__("func_004583F4");
extern "C" f32 *func_00421BDC__00373E28(const Str_00373E28 &, s32, s32) __asm__("func_00421BDC");
extern "C" void func_00348EF4__00373E28(s32, s32, s32, f32) __asm__("func_00348EF4");
struct A_00373E28 { char pad[0x110]; s32 h; };
extern "C" void func_00373E28(A_00373E28 *a, s32 x, f32 t) {
    f32 *v = func_00421BDC__00373E28(Str_00373E28("sv_bool_prepping_new_game"), 0, 0);
    bool b = *v == 0.0f;
    if (x || b) func_00348EF4__00373E28(a->h, 1, x, t);
}

#ifdef NON_MATCHING
/* equivalent: eq 101/101 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0037418C__00373ED8(void *, f32) __asm__("func_0037418C");
extern "C" void func_00373ED8(void *arg0, f32 fparg0, f32 fparg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_6;
    void *temp_6_2;

    if (fparg0 == 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x148) = -1.0f;
        func_0037418C__00373ED8(arg0, fparg1);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x148) = fparg0;
    temp_6 = M2C_FIELD(arg0, void **, 0x114);
    M2C_FIELD(arg0, f32 *, 0x154) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x14C) = (f32) ((fparg1 - M2C_FIELD(arg0, f32 *, 0x150)) / fparg0);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *, f32), 0x9C)((void *)temp_6 + M2C_FIELD(temp_2, s16 *, 0x98), 1, temp_6, fparg1);
    temp_6_2 = M2C_FIELD(arg0, void **, 0x118);
    temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x9C)((void *)temp_6_2 + M2C_FIELD(temp_2_2, s16 *, 0x98), 1, temp_6_2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00373D28", func_00373ED8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00373D28", D_00655128);
