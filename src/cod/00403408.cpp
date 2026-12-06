#include "common.h"
#include "m2c_macros.h"

struct Str_00403408;
extern "C" void func_00457DD0__00403408(Str_00403408 *, s32) __asm__("func_00457DD0");
struct Str_00403408 {
    const char *p; s32 len; s32 cap;
    Str_00403408() __asm__("func_00457A7C");
    Str_00403408(const char *s, s32 n = -1) __asm__("func_00457AB0");
    Str_00403408(const Str_00403408 &) __asm__("func_00457CF8");
    ~Str_00403408() { func_00457DD0__00403408(this, 2); }
    Str_00403408 &operator=(const Str_00403408 &) __asm__("func_00457E14");
    Str_00403408 &operator=(const char *) __asm__("func_00457E60");
    Str_00403408 &operator+=(const Str_00403408 &) __asm__("func_00457FF4");
    Str_00403408 &operator+=(const char *) __asm__("func_0045801C");
    void append(const char *, s32) __asm__("func_00457EC4");
    Str_00403408 substr(s32 pos, s32 n) const __asm__("func_00457F78");
    const char *c_str() const { return p; }
    s32 length() const { return len; }
};
Str_00403408 operator+(const Str_00403408 &, const Str_00403408 &) __asm__("func_00458338");
Str_00403408 operator+(const char *, const Str_00403408 &) __asm__("func_00458394");
Str_00403408 operator+(const Str_00403408 &, const char *) __asm__("func_004583F4");
struct P_00403408 { char pad[0x34]; f32 f; };
struct O_00403408 { char pad[8]; u32 flags; char pad2[0x24]; P_00403408 *p; };
extern "C" char D_00660EF8__00403408[] __asm__("D_00660EF8");
extern "C" f32 D_0068067C__00403408 __asm__("D_0068067C");
extern "C" void *D_005E5BA4__00403408 __asm__("D_005E5BA4");
extern "C" void *D_005E5BA0__00403408 __asm__("D_005E5BA0");
extern "C" char D_005E5B20__00403408[] __asm__("D_005E5B20");
extern "C" char D_006091C0__00403408[] __asm__("D_006091C0");
extern "C" void *D_00608314__00403408 __asm__("D_00608314");
extern "C" f32 *func_00421BDC__00403408(const Str_00403408 &, s32, s32) __asm__("func_00421BDC");
extern "C" void func_00403524__00403408(f32) __asm__("func_00403524");
extern "C" void func_00402CDC__00403408(void *, char *, char *, f32) __asm__("func_00402CDC");
extern "C" O_00403408 *func_003E7534__00403408(void *, s32) __asm__("func_003E7534");
extern "C" void func_0030AD58__00403408(O_00403408 *) __asm__("func_0030AD58");
extern "C" void func_00401408__00403408(void *, char *, f32, f32) __asm__("func_00401408");
extern "C" void func_00403D84__00403408(void) __asm__("func_00403D84");
extern "C" void func_00403408(void) {
    D_0068067C__00403408 = *func_00421BDC__00403408(Str_00403408(D_00660EF8__00403408), 0, 0);
    func_00403524__00403408(D_0068067C__00403408);
    if (D_005E5BA4__00403408) func_00402CDC__00403408(D_005E5BA4__00403408, D_005E5B20__00403408, D_005E5B20__00403408 + 0x40, D_0068067C__00403408);
    if (D_005E5BA0__00403408) {
        O_00403408 *o = func_003E7534__00403408(D_00608314__00403408, 0);
        if (o->flags & 0x10000000) func_0030AD58__00403408(o);
        func_00401408__00403408(D_005E5BA0__00403408, D_006091C0__00403408, D_0068067C__00403408, o->p->f);
    }
    func_00403D84__00403408();
}

extern "C" M2C_UNK D_005E5B50;

extern "C" void func_004034F8(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_005E5B50, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_005E5B50, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&D_005E5B50, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(&D_005E5B50, f32 *, 0xC);
}

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00403524);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00403D28);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_006622A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_006622B0);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00403D84);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_006622DC);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00404304);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00404480);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_004049E0);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_004059AC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00405E2C(void *arg0, void *arg1, f32 fparg0) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    void *temp_10;
    void *temp_2;
    void *temp_3;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    temp_2 = arg0 + 0x10;
    temp_3 = arg1 + 0x10;
    temp_7 = arg0 + 0x20;
    M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0);
    temp_6 = arg1 + 0x20;
    temp_8 = arg0 + 0x30;
    temp_9 = arg1 + 0x30;
    temp_10 = arg0 + 0x140;
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(arg0, f32 *, 0x10);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(temp_3, f32 *, 0xC) = (f32) M2C_FIELD(temp_2, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 0x20);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
    M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0x30);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
    M2C_FIELD(temp_9, f32 *, 0xC) = (f32) M2C_FIELD(temp_8, f32 *, 0xC);
    temp_f3 = fparg0 * M2C_FIELD(arg0, f32 *, 0x140);
    temp_f4 = fparg0 * M2C_FIELD(temp_10, f32 *, 8);
    sp10 = temp_f3;
    temp_f12 = fparg0 * M2C_FIELD(temp_10, f32 *, 4);
    sp18 = temp_f4;
    sp14 = temp_f12;
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x30) + temp_f3;
    temp_f2 = M2C_FIELD(temp_8, f32 *, 8) + temp_f4;
    temp_f0 = M2C_FIELD(temp_8, f32 *, 4) + temp_f12;
    M2C_FIELD(arg1, f32 *, 0x30) = temp_f1;
    M2C_FIELD(arg1, f32 *, 0x38) = temp_f2;
    M2C_FIELD(arg1, f32 *, 0x34) = temp_f0;
    sp0 = temp_f1;
    sp4 = temp_f0;
    sp8 = temp_f2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00405E2C);
#endif

extern "C" int func_00405F28(int a4) {
    return (a4 + 320);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00405F30(void *arg0, void *arg1) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    void *temp_2;
    void *temp_3;

    temp_2 = arg0 + 0x140;
    temp_3 = arg0 + 0x30;
    M2C_FIELD(arg0, f32 *, 0x140) = (f32) M2C_FIELD(arg1, f32 *, 0);
    temp_f6 = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 4) = temp_f6;
    temp_f0 = M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(temp_2, f32 *, 8) = temp_f0;
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x14C);
    temp_f0_2 = temp_f1 * temp_f0;
    temp_f2 = temp_f1 * M2C_FIELD(arg0, f32 *, 0x140);
    temp_f1_2 = temp_f1 * temp_f6;
    temp_f5 = M2C_FIELD(temp_3, f32 *, 8) + temp_f0_2;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x30) + temp_f2;
    sp18 = temp_f0_2;
    temp_f4 = M2C_FIELD(temp_3, f32 *, 4) + temp_f1_2;
    sp10 = temp_f2;
    sp14 = temp_f1_2;
    M2C_FIELD(arg0, f32 *, 0x78) = temp_f5;
    M2C_FIELD(arg0, f32 *, 0x70) = temp_f3;
    M2C_FIELD(arg0, f32 *, 0x74) = temp_f4;
    sp0 = temp_f3;
    sp4 = temp_f4;
    sp8 = temp_f5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00405F30);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00405FAC(...);

extern "C" void * func_00405FAC(void *param_1,void *param_2) {
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  u32 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  fVar1 = *(float *)((int)param_2 + 0xc0);
  uVar5 = *(u32 *)((int)param_2 + 0xd8);
  fVar18 = *(float *)param_2;
  fVar25 = *(float *)((int)param_2 + 0x10);
  fVar6 = *(float *)((int)param_2 + 0xc4);
  fVar15 = *(float *)((int)param_2 + 0x20);
  fVar14 = *(float *)((int)param_2 + 200);
  fVar21 = *(float *)((int)param_2 + 0x30);
  fVar16 = *(float *)((int)param_2 + 4);
  fVar20 = *(float *)((int)param_2 + 0x14);
  fVar13 = *(float *)((int)param_2 + 0x24);
  fVar23 = *(float *)((int)param_2 + 0x34);
  fVar19 = *(float *)((int)param_2 + 8);
  fVar22 = *(float *)((int)param_2 + 0x18);
  fVar12 = *(float *)((int)param_2 + 0x28);
  fVar24 = *(float *)((int)param_2 + 0x38);
  fVar17 = *(float *)((int)param_2 + 0xcc);
  fVar7 = *(float *)((int)param_2 + 0xc4);
  fVar11 = *(float *)((int)param_2 + 200);
  fVar8 = *(float *)((int)param_2 + 0xd0);
  fVar2 = *(float *)((int)param_2 + 0xd4);
  fVar9 = *(float *)((int)param_2 + 0xd0);
  fVar3 = *(float *)((int)param_2 + 0xd4);
  fVar4 = *(float *)((int)param_2 + 0xd4);
  fVar10 = *(float *)((int)param_2 + 0xd0);
  *(float *)((int)param_1 + 4) =
       fVar13 * *(float *)((int)param_2 + 200) +
       fVar20 * *(float *)((int)param_2 + 0xc4) + fVar16 * fVar1 + fVar23;
  *(float *)((int)param_1 + 8) = fVar12 * fVar11 + fVar22 * fVar7 + fVar19 * fVar1 + fVar24;
  *(float *)((int)param_1 + 0xc) = fVar15 * fVar2 + fVar25 * fVar8 + fVar18 * fVar17 + fVar21;
  *(float *)param_1 = fVar15 * fVar14 + fVar25 * fVar6 + fVar18 * fVar1 + fVar21;
  *(float *)((int)param_1 + 0x10) = fVar13 * fVar3 + fVar20 * fVar9 + fVar16 * fVar17 + fVar23;
  *(float *)((int)param_1 + 0x14) = fVar12 * fVar4 + fVar22 * fVar10 + fVar19 * fVar17 + fVar24;
  *(u32 *)((int)param_1 + 0x18) = uVar5;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00405FAC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040610C);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040629C);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040651C);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00406708);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_004070B0);

struct P_004073B8 { char pad[0x138]; s32 a; s32 b; char p2[0x15C - 0x140]; P_004073B8 *next; };
struct N_004073B8 { N_004073B8 *next; s32 a; s32 b; s32 c; s32 on; P_004073B8 *hit; };
extern "C" void func_004073B8(N_004073B8 *n, P_004073B8 *list) {
    for (; n != NULL; n = n->next) {
        if (n->on != 0) {
            P_004073B8 *p;
            for (p = list; p != NULL; p = p->next) {
                s32 a = p->a;
                if (n->a == a && n->b == p->b) {
                    n->hit = p;
                    break;
                }
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040741C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00407504(...);
extern "C" float D_00662330__00407504 __asm__("D_00662330");
extern "C" float D_00662334__00407504 __asm__("D_00662334");
extern "C" float D_0066232C__00407504 __asm__("D_0066232C");

extern "C" /* WARNING: Unknown calling convention -- yet parameter storage is locked */

void func_00407504(void *param_1,void *param_2,void *param_3,void *param_4,void *param_5,
                  float param_6,float param_7,float param_8) {
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar4 = *(float *)((int)param_1 + 8);
  fVar6 = *(float *)((int)param_1 + 4);
  fVar7 = *(float *)((int)param_3 + 4);
  fVar3 = *(float *)((int)param_3 + 8);
  fVar5 = *(float *)param_3;
  fVar1 = 0.0;
  if (param_6 != D_0066232C__00407504) {
    fVar1 = D_00662330__00407504 / param_6;
  }
  if (param_7 != D_0066232C__00407504) {
    fVar1 = fVar1 + D_00662330__00407504 / param_7;
  }
  fVar1 = ((((fVar4 - *(float *)((int)param_2 + 8)) * fVar3 +
             (fVar6 - *(float *)((int)param_2 + 4)) * fVar7 +
             (*(float *)param_1 - *(float *)param_2) * fVar5 + D_00662334__00407504) *
           -(param_8 + D_00662330__00407504)) / (fVar3 * fVar3 + fVar7 * fVar7 + fVar5 * fVar5)) *
          (D_00662330__00407504 / fVar1);
  fVar2 = fVar1 / param_7;
  fVar1 = fVar1 / param_6;
  *(float *)param_4 = *(float *)param_1 + fVar1 * fVar5;
  *(float *)((int)param_4 + 8) = fVar4 + fVar1 * fVar3;
  *(float *)((int)param_4 + 4) = fVar6 + fVar1 * fVar7;
  fVar1 = *(float *)((int)param_3 + 8);
  fVar3 = *(float *)((int)param_3 + 4);
  fVar5 = *(float *)((int)param_2 + 8);
  fVar4 = *(float *)((int)param_2 + 4);
  *(float *)param_5 = *(float *)param_2 - fVar2 * *(float *)param_3;
  *(float *)((int)param_5 + 8) = fVar5 - fVar2 * fVar1;
  *(float *)((int)param_5 + 4) = fVar4 - fVar2 * fVar3;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00407504);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00407684);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00407A30);

#ifdef NON_MATCHING
/* equivalent: eq 183/183 seeds, cover 0.96 */
/* m2c --context */
extern "C" void func_00407EF0(void *arg0, void *arg1, void *arg2) {
    struct { f32 x, y, z; } spv0;
    f32 sp10;
    f32 sp14;
    f32 sp20;
    f32 sp24;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f10;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f9;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f2;
    f32 var_f2_2;
    f32 var_f2_3;
    f32 var_f3;
    f32 var_f3_2;
    f32 var_f4;
    f32 var_f4_2;
    f32 var_f5;

    temp_f9 = M2C_FIELD(arg1, f32 *, 4);
    if (temp_f9 < 0.0f) {
        temp_f0 = M2C_FIELD(arg1, f32 *, 8);
        temp_f8 = M2C_FIELD(arg0, f32 *, 8);
        temp_f5 = M2C_FIELD(arg1, f32 *, 0);
        temp_f7 = M2C_FIELD(arg0, f32 *, 0);
        temp_f1 = M2C_FIELD(arg2, f32 *, 8);
        var_f4 = (temp_f5 * temp_f7) + (temp_f0 * temp_f8);
        temp_f2 = M2C_FIELD(arg2, f32 *, 0);
        sp10 = temp_f7;
        var_f3 = (temp_f5 * temp_f2) + (temp_f0 * temp_f1);
        sp14 = temp_f8;
        spv0.x = temp_f5;
        spv0.y = temp_f0;
        sp20 = temp_f2;
        sp24 = temp_f1;
        if (var_f4 > 0.0f) {
            var_f4 = 0.0f;
        }
        if (var_f3 > 0.0f) {
            var_f3 = 0.0f;
        }
        var_f2 = var_f4 - var_f3;
        if (var_f2 < var_f4) {
            var_f2 = var_f4;
        }
        if (var_f2 <= 0.0f) {
            M2C_FIELD(arg0, f32 *, 0) = (f32) (temp_f7 - (temp_f5 * var_f2));
            M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_f8 - (M2C_FIELD(arg1, f32 *, 8) * var_f2));
        }
        temp_f1_2 = M2C_FIELD(arg1, f32 *, 4);
        temp_f5_2 = M2C_FIELD(arg0, f32 *, 4);
        var_f4_2 = temp_f1_2 * temp_f5_2;
        var_f3_2 = temp_f1_2 * M2C_FIELD(arg2, f32 *, 4);
        if (var_f4_2 > 0.0f) {
            var_f4_2 = 0.0f;
        }
        if (var_f3_2 > 0.0f) {
            var_f3_2 = 0.0f;
        }
        var_f2_2 = var_f4_2 - var_f3_2;
        if (var_f2_2 < var_f4_2) {
            var_f2_2 = var_f4_2;
        }
        if (var_f2_2 <= 0.0f) {
            var_f0 = temp_f5_2 - (temp_f1_2 * var_f2_2);
            goto block_25;
        }
    } else {
        temp_f8_2 = M2C_FIELD(arg1, f32 *, 8);
        temp_f7_2 = M2C_FIELD(arg1, f32 *, 0);
        temp_f3 = M2C_FIELD(arg0, f32 *, 0);
        temp_f10 = M2C_FIELD(arg0, f32 *, 4);
        temp_f4 = M2C_FIELD(arg0, f32 *, 8);
        var_f5 = (temp_f7_2 * temp_f3) + (temp_f9 * temp_f10) + (temp_f8_2 * temp_f4);
        var_f0_2 = (temp_f7_2 * M2C_FIELD(arg2, f32 *, 0)) + (temp_f9 * M2C_FIELD(arg2, f32 *, 4)) + (temp_f8_2 * M2C_FIELD(arg2, f32 *, 8));
        if (var_f5 > 0.0f) {
            var_f5 = 0.0f;
        }
        if (var_f0_2 > 0.0f) {
            var_f0_2 = 0.0f;
        }
        var_f2_3 = var_f5 - var_f0_2;
        if (var_f2_3 < var_f5) {
            var_f2_3 = var_f5;
        }
        if (var_f2_3 <= 0.0f) {
            temp_f0_2 = var_f2_3 * temp_f8_2;
            temp_f1_3 = var_f2_3 * temp_f7_2;
            temp_f2_2 = var_f2_3 * temp_f9;
            spv0.z = temp_f0_2;
            spv0.x = temp_f1_3;
            var_f0 = temp_f10 - temp_f2_2;
            spv0.y = temp_f2_2;
            M2C_FIELD(arg0, f32 *, 0) = (f32) (temp_f3 - temp_f1_3);
            M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_f4 - temp_f0_2);
block_25:
            M2C_FIELD(arg0, f32 *, 4) = var_f0;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00407EF0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0040651C__004080B0(void *, void *, void *, M2C_UNK *, M2C_UNK, f32) __asm__("func_0040651C");
extern "C" M2C_UNK D_005E3CA8__004080B0 __asm__("D_005E3CA8");

extern "C" void func_004080B0(void *arg0, s32, void *arg2) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    M2C_UNK *temp_17;
    M2C_UNK *temp_3_7;
    M2C_UNK *var_4;
    f32 temp_f1;
    f32 temp_f1_2;
    void *temp_10;
    void *temp_10_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_5;
    void *temp_5_2;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;
    void *temp_7_2;
    void *temp_8;
    void *temp_8_2;
    void *temp_9;
    void *temp_9_2;

    if (M2C_FIELD(arg0, s32 *, 0x134) != 0) {
        temp_17 = M2C_FIELD(arg2, M2C_UNK **, 0x38);
        temp_7 = arg0 + 0x70;
        if (func_0040651C__004080B0(arg0, arg2, arg2 + 0x1C, temp_17, 0, M2C_FIELD(arg0, f32 *, 0x14C)) != 0) {
            temp_2 = arg0 + 0x40;
            temp_4 = arg0 + 0x10;
            temp_f1 = M2C_FIELD(temp_7, f32 *, 8);
            temp_3 = arg0 + 0x50;
            temp_6 = arg0 + 0x20;
            temp_5 = arg0 + 0x60;
            sp0 = M2C_FIELD(arg0, f32 *, 0x70);
            temp_8 = arg0 + 0x30;
            sp4 = M2C_FIELD(temp_7, f32 *, 4);
            temp_9 = arg0 + 0xC0;
            sp8 = temp_f1;
            M2C_FIELD(arg0, f32 *, 0x40) = (f32) M2C_FIELD(arg0, f32 *, 0);
            M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
            M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
            M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0xC);
            M2C_FIELD(arg0, f32 *, 0x50) = (f32) M2C_FIELD(arg0, f32 *, 0x10);
            M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_4, f32 *, 4);
            M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_4, f32 *, 8);
            M2C_FIELD(temp_3, f32 *, 0xC) = (f32) M2C_FIELD(temp_4, f32 *, 0xC);
            M2C_FIELD(arg0, f32 *, 0x60) = (f32) M2C_FIELD(arg0, f32 *, 0x20);
            M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
            M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
            M2C_FIELD(temp_5, f32 *, 0xC) = (f32) M2C_FIELD(temp_6, f32 *, 0xC);
            M2C_FIELD(arg0, f32 *, 0x70) = (f32) M2C_FIELD(arg0, f32 *, 0x30);
            M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
            M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
            M2C_FIELD(temp_7, f32 *, 0xC) = (f32) M2C_FIELD(temp_8, f32 *, 0xC);
            M2C_FIELD(arg0, f32 *, 0x70) = sp0;
            M2C_FIELD(arg0, f32 *, 0x74) = sp4;
            M2C_FIELD(arg0, f32 *, 0x78) = temp_f1;
            temp_10 = arg0 + 0xCC;
            if (M2C_FIELD(arg0, s32 *, 0x134) != 0) {
                temp_2_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x138), void **, 0xBC);
                M2C_FIELD(temp_2_2, f32 *, 0x10) = (f32) M2C_FIELD(arg0, f32 *, 0xC0);
                temp_3_2 = temp_2_2 + 0x10;
                temp_4_2 = temp_2_2 + 0x1C;
                M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(temp_9, f32 *, 4);
                M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(temp_9, f32 *, 8);
                M2C_FIELD(temp_2_2, f32 *, 0x1C) = (f32) M2C_FIELD(arg0, f32 *, 0xCC);
                M2C_FIELD(temp_4_2, f32 *, 4) = (f32) M2C_FIELD(temp_10, f32 *, 4);
                M2C_FIELD(temp_4_2, f32 *, 8) = (f32) M2C_FIELD(temp_10, f32 *, 8);
                M2C_FIELD(temp_3_2, f32 *, 0x18) = (f32) M2C_FIELD(temp_9, f32 *, 0x18);
            }
            M2C_FIELD(arg0, void **, 0x130) = (void *) (arg0 + 0xF8);
            temp_3_3 = arg0 + 0xDC;
            M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(arg0, f32 *, 0xC0);
            temp_2_3 = arg0 + 0xE8;
            M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(temp_9, f32 *, 4);
            M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(temp_9, f32 *, 8);
            M2C_FIELD(arg0, f32 *, 0xE8) = (f32) M2C_FIELD(arg0, f32 *, 0xCC);
            M2C_FIELD(temp_2_3, f32 *, 4) = (f32) M2C_FIELD(temp_10, f32 *, 4);
            M2C_FIELD(temp_2_3, f32 *, 8) = (f32) M2C_FIELD(temp_10, f32 *, 8);
            M2C_FIELD(temp_3_3, f32 *, 0x18) = (f32) M2C_FIELD(temp_9, f32 *, 0x18);
            M2C_FIELD(arg0, s32 *, 0x168) = 1;
        } else {
            temp_7_2 = arg0 + 0x30;
            temp_2_4 = arg0 + 0x40;
            temp_4_3 = arg0 + 0x50;
            temp_f1_2 = M2C_FIELD(temp_7_2, f32 *, 8);
            temp_3_4 = arg0 + 0x10;
            temp_6_2 = arg0 + 0x60;
            temp_5_2 = arg0 + 0x20;
            sp0 = M2C_FIELD(arg0, f32 *, 0x30);
            temp_8_2 = arg0 + 0x70;
            sp4 = M2C_FIELD(temp_7_2, f32 *, 4);
            temp_9_2 = arg0 + 0xDC;
            sp8 = temp_f1_2;
            M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x40);
            M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2_4, f32 *, 4);
            M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_2_4, f32 *, 8);
            M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg0, f32 *, 0x50);
            M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(temp_2_4, f32 *, 0xC);
            M2C_FIELD(temp_3_4, f32 *, 4) = (f32) M2C_FIELD(temp_4_3, f32 *, 4);
            M2C_FIELD(temp_3_4, f32 *, 8) = (f32) M2C_FIELD(temp_4_3, f32 *, 8);
            M2C_FIELD(temp_3_4, f32 *, 0xC) = (f32) M2C_FIELD(temp_4_3, f32 *, 0xC);
            M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 0x60);
            M2C_FIELD(temp_5_2, f32 *, 4) = (f32) M2C_FIELD(temp_6_2, f32 *, 4);
            M2C_FIELD(temp_5_2, f32 *, 8) = (f32) M2C_FIELD(temp_6_2, f32 *, 8);
            M2C_FIELD(temp_5_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_6_2, f32 *, 0xC);
            M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0x70);
            M2C_FIELD(temp_7_2, f32 *, 4) = (f32) M2C_FIELD(temp_8_2, f32 *, 4);
            M2C_FIELD(temp_7_2, f32 *, 8) = (f32) M2C_FIELD(temp_8_2, f32 *, 8);
            M2C_FIELD(temp_7_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_8_2, f32 *, 0xC);
            M2C_FIELD(arg0, f32 *, 0x30) = sp0;
            M2C_FIELD(arg0, f32 *, 0x34) = sp4;
            M2C_FIELD(arg0, f32 *, 0x38) = temp_f1_2;
            temp_10_2 = arg0 + 0xE8;
            if (M2C_FIELD(arg0, s32 *, 0x134) != 0) {
                temp_2_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x138), void **, 0xBC);
                M2C_FIELD(temp_2_5, f32 *, 0x10) = (f32) M2C_FIELD(arg0, f32 *, 0xDC);
                temp_3_5 = temp_2_5 + 0x10;
                temp_4_4 = temp_2_5 + 0x1C;
                M2C_FIELD(temp_3_5, f32 *, 4) = (f32) M2C_FIELD(temp_9_2, f32 *, 4);
                M2C_FIELD(temp_3_5, f32 *, 8) = (f32) M2C_FIELD(temp_9_2, f32 *, 8);
                M2C_FIELD(temp_2_5, f32 *, 0x1C) = (f32) M2C_FIELD(arg0, f32 *, 0xE8);
                M2C_FIELD(temp_4_4, f32 *, 4) = (f32) M2C_FIELD(temp_10_2, f32 *, 4);
                M2C_FIELD(temp_4_4, f32 *, 8) = (f32) M2C_FIELD(temp_10_2, f32 *, 8);
                M2C_FIELD(temp_3_5, f32 *, 0x18) = (f32) M2C_FIELD(temp_9_2, f32 *, 0x18);
            }
            M2C_FIELD(arg0, void **, 0x130) = (void *) (arg0 + 0x114);
            temp_3_6 = arg0 + 0xC0;
            M2C_FIELD(arg0, f32 *, 0xC0) = (f32) M2C_FIELD(arg0, f32 *, 0xDC);
            temp_2_6 = arg0 + 0xCC;
            M2C_FIELD(temp_3_6, f32 *, 4) = (f32) M2C_FIELD(temp_9_2, f32 *, 4);
            M2C_FIELD(temp_3_6, f32 *, 8) = (f32) M2C_FIELD(temp_9_2, f32 *, 8);
            M2C_FIELD(arg0, f32 *, 0xCC) = (f32) M2C_FIELD(arg0, f32 *, 0xE8);
            M2C_FIELD(temp_2_6, f32 *, 4) = (f32) M2C_FIELD(temp_10_2, f32 *, 4);
            M2C_FIELD(temp_2_6, f32 *, 8) = (f32) M2C_FIELD(temp_10_2, f32 *, 8);
            M2C_FIELD(temp_3_6, f32 *, 0x18) = (f32) M2C_FIELD(temp_9_2, f32 *, 0x18);
        }
        var_4 = temp_17;
        if (temp_17 != NULL) {
            do {
                temp_3_7 = *var_4;
                *var_4 = M2C_FIELD(&D_005E3CA8__004080B0, M2C_UNK **, 4);
                M2C_FIELD(&D_005E3CA8__004080B0, M2C_UNK **, 4) = var_4;
                var_4 = temp_3_7;
            } while (var_4 != NULL);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_004080B0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00408414);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_0066234C);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00408664);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00408EE8);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_004090C0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003D2310__00409284(s32, s32, f32) __asm__("func_003D2310");
extern "C" void * func_00405FAC__00409284(void *, void *) __asm__("func_00405FAC");
extern "C" s32 func_004070B0__00409284(void *, s32, s32, void *) __asm__("func_004070B0");
extern "C" void func_004073B8__00409284(void *, void *) __asm__("func_004073B8");
extern "C" void func_00407A30__00409284(void *, void *, void *) __asm__("func_00407A30");
extern "C" M2C_UNK D_005E3C80__00409284 __asm__("D_005E3C80");
extern "C" M2C_UNK D_005E3CA8__00409284 __asm__("D_005E3CA8");

extern "C" void func_00409284(void *arg0, s32 arg1) {
    s64 sp[4];
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_4_2;
    s32 var_19;
    void *temp_2_2;
    void *var_4;

    if (M2C_FIELD(arg0, s32 *, 0x134) == 0) {
        goto block_9;
    }
    func_00405FAC__00409284(sp, arg0);
    var_19 = 0;
    temp_2 = func_004070B0__00409284(sp, (s32) sp, M2C_FIELD(arg0, s32 *, 0x138), (void *) arg1);
    func_004073B8__00409284(temp_2, (void *) arg1);
loop_2:
    temp_2_2 = func_003D2310__00409284((s32) temp_2, (s32) sp, 0.0f);
    func_00407A30__00409284(sp, arg0, temp_2_2);
    var_4 = temp_2_2;
    if (temp_2_2 == NULL) {
        goto block_5;
    }
loop_4:
    M2C_FIELD(var_4, void **, 0) = (void *) M2C_FIELD(&D_005E3C80__00409284, void **, 4);
    M2C_FIELD(&D_005E3C80__00409284, void **, 4) = var_4;
    var_4 = M2C_FIELD(var_4, void **, 0x34);
    if (var_4 != NULL) {
        goto loop_4;
    }
block_5:
    var_19 += 1;
    if (var_19 <= 0) {
        goto loop_2;
    }
    var_4_2 = temp_2;
    if (temp_2 == NULL) {
        goto block_9;
    }
loop_8:
    temp_3 = *var_4_2;
    *var_4_2 = M2C_FIELD(&D_005E3CA8__00409284, M2C_UNK **, 4);
    M2C_FIELD(&D_005E3CA8__00409284, M2C_UNK **, 4) = var_4_2;
    var_4_2 = temp_3;
    if (var_4_2 != NULL) {
        goto loop_8;
    }
block_9:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409284);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409398);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_0040629C__00409534(void *, void *) __asm__("func_0040629C");
extern "C" s32 func_00409534(s32 arg0, void *arg1) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    void *var_16;

    var_16 = arg1;
    func_0040629C__00409534(sp, (void *) arg0);
    if (var_16 != NULL) {
loop_2:
        temp_f0 = M2C_FIELD(var_16, f32 *, 0) - (*(f32 *)((u8 *)sp + 0x0));
        temp_f1 = M2C_FIELD(var_16, f32 *, 4) - (*(f32 *)((u8 *)sp + 0x4));
        temp_f2 = M2C_FIELD(var_16, f32 *, 8) - (*(f32 *)((u8 *)sp + 0x8));
        temp_f3 = M2C_FIELD(var_16, f32 *, 0xC) + (*(f32 *)((u8 *)sp + 0xC));
        spv10.x = temp_f0;
        spv10.y = temp_f1;
        spv10.z = temp_f2;
        if (((temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f2 * temp_f2)) < (temp_f3 * temp_f3)) {
            return 1;
        }
        var_16 = M2C_FIELD(var_16, void **, 0x10);
        if (var_16 == NULL) {
            
            return 0;
        }
        goto loop_2;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409534);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 206/206 seeds, cover 0.96 */
/* ghidra */
typedef s32 code__004095D4(...);
extern "C" u32 * D_005F23B4__004095D4 __asm__("D_005F23B4");
extern "C" int D_005F23C8__004095D4 __asm__("D_005F23C8");
extern "C" int D_005F23C0__004095D4 __asm__("D_005F23C0");
extern "C" int D_005F23C4__004095D4 __asm__("D_005F23C4");
extern "C" int D_005F23B8__004095D4 __asm__("D_005F23B8");
extern "C" int D_005F23CC__004095D4 __asm__("D_005F23CC");
extern "C" int D_005F23BC__004095D4 __asm__("D_005F23BC");
extern "C" u32 * D_005F23B0__004095D4 __asm__("D_005F23B0");
extern "C" s32 * func_00409398__004095D4(void *, void *) __asm__("func_00409398");
extern "C" s32 func_00409534__004095D4(s32, void *) __asm__("func_00409534");

extern "C" void func_004095D4(int *param_1,u32 *param_2,int *param_3) {
  int iVar1;
  u32 *puVar2;
  int iVar3;
  u32 *puVar4;
  s32 lVar5;
  u32 *puVar6;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  u32 &uStack_38 = *(u32 *)(_frame + 0x8);
  u32 &uStack_34 = *(u32 *)(_frame + 0xC);
  
  do {
    while( true ) {
      while( true ) {
        if (*param_1 == 0) {
          return;
        }
        iVar1 = *param_1;
        if (*(int *)(iVar1 + 0x164) == 0) break;
        param_1 = (int *)(iVar1 + 0x15c);
      }
      lVar5 = func_00409534__004095D4(iVar1,*param_2);
      if (lVar5 == 1) break;
      iVar1 = *param_3;
      *param_3 = *param_1;
      *param_1 = *(int *)(*param_1 + 0x15c);
      *(int *)(*param_3 + 0x15c) = iVar1;
    }
    *(u32 *)(*param_1 + 0x164) = 1;
    func_00409398__004095D4(&uStack_40,*param_1);
    if (D_005F23B4__004095D4 == (u32 *)0x0) {
      if ((D_005F23C8__004095D4 != 0) || (puVar6 = (u32 *)0x0, D_005F23C4__004095D4 < 1)) {
        puVar2 = (u32 *)
                 (**(code__004095D4 **)(*(int *)(D_005F23CC__004095D4 + 4) + 0xc))
                           (D_005F23CC__004095D4 + *(short *)(*(int *)(D_005F23CC__004095D4 + 4) + 8),
                            D_005F23B8__004095D4 * D_005F23C0__004095D4 + D_005F23BC__004095D4 + 4);
        *puVar2 = D_005F23B0__004095D4;
        iVar1 = D_005F23B8__004095D4;
        iVar3 = D_005F23C0__004095D4 + -1;
        puVar6 = (u32 *)(((u32)(puVar2 + 1) & -D_005F23BC__004095D4) + D_005F23BC__004095D4);
        puVar4 = puVar6;
        D_005F23B0__004095D4 = puVar2;
        if (0 < iVar3) {
          puVar2 = puVar6;
          do {
            puVar4 = (u32 *)((int)puVar2 + iVar1);
            iVar3 = iVar3 + -1;
            *puVar2 = puVar4;
            puVar2 = puVar4;
          } while (iVar3 != 0);
        }
        *puVar4 = D_005F23B4__004095D4;
        D_005F23C4__004095D4 = D_005F23C4__004095D4 + 1;
        goto LAB_00409734;
      }
    }
    else {
      puVar6 = D_005F23B4__004095D4;
LAB_00409734:
      D_005F23B4__004095D4 = (u32 *)*puVar6;
    }
    iVar1 = *param_1;
    puVar6[4] = *param_2;
    *puVar6 = uStack_40;
    puVar6[1] = uStack_3c;
    puVar6[3] = uStack_34;
    puVar6[2] = uStack_38;
    puVar6[5] = iVar1;
    *param_2 = puVar6;
    param_1 = (int *)(*param_1 + 0x15c);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_004095D4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409798);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409BA4);

extern "C" void func_00409E10(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409E18);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662384);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_00686500__00409F28 __asm__("D_00686500");

extern "C" void func_00409F28(void *arg0) {
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;
    void *var_10;

    var_10 = arg0;
    if (var_10 != NULL) {
        do {
            temp_2 = var_10 + 0x40;
            if (M2C_FIELD(var_10, f32 *, 0x14C) > 0.0001f) {
                temp_4 = var_10 + 0x10;
                M2C_FIELD(var_10, f32 *, 0x40) = (f32) M2C_FIELD(var_10, f32 *, 0);
                temp_3 = var_10 + 0x50;
                temp_5 = var_10 + 0x20;
                temp_6 = var_10 + 0x60;
                M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(var_10, f32 *, 4);
                temp_7 = var_10 + 0x30;
                temp_8 = var_10 + 0x70;
                temp_9 = var_10 + 0x140;
                M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(var_10, f32 *, 8);
                M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(var_10, f32 *, 0xC);
                M2C_FIELD(var_10, f32 *, 0x50) = (f32) M2C_FIELD(var_10, f32 *, 0x10);
                M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_4, f32 *, 4);
                M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_4, f32 *, 8);
                M2C_FIELD(temp_3, f32 *, 0xC) = (f32) M2C_FIELD(temp_4, f32 *, 0xC);
                M2C_FIELD(var_10, f32 *, 0x60) = (f32) M2C_FIELD(var_10, f32 *, 0x20);
                M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
                M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
                M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(temp_5, f32 *, 0xC);
                M2C_FIELD(var_10, f32 *, 0x70) = (f32) M2C_FIELD(var_10, f32 *, 0x30);
                M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
                M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
                M2C_FIELD(temp_8, f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
                M2C_FIELD(var_10, f32 *, 0x14C) = 0.0f;
                M2C_FIELD(var_10, f32 *, 0x140) = (f32) M2C_FIELD(&D_00686500__00409F28, f32 *, 0);
                M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_00686500__00409F28, f32 *, 4);
                M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_00686500__00409F28, f32 *, 8);
            }
            var_10 = M2C_FIELD(var_10, void **, 0x15C);
        } while (var_10 != NULL);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409F28);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
extern "C" M2C_UNK func_003D8E50__0040A024(void *) __asm__("func_003D8E50");
extern "C" M2C_UNK func_003D8E80__0040A024(void *) __asm__("func_003D8E80");
extern "C" s32 func_004070B0__0040A024(void *, s32, s32, void *) __asm__("func_004070B0");
extern "C" M2C_UNK func_004073B8__0040A024(s32, void *) __asm__("func_004073B8");
extern "C" s32 func_0040741C__0040A024(void *, void *, s32) __asm__("func_0040741C");
extern "C" void *func_00408664__0040A024(void **, void *) __asm__("func_00408664");
extern "C" M2C_UNK D_005F2A40__0040A024 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__0040A024 __asm__("D_0060A4E4");

extern "C" void func_0040A024(void **arg0) {
    s64 sp[2];
    s32 temp_16;
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 var_4;
    void **var_16;
    void **var_19;
    void **var_2;
    void *temp_21;
    void *temp_2_2;
    void *var_17;
    void *var_17_2;
    void *var_18;
    void *var_2_2;

    func_003D8E50__0040A024(sp);
    var_4 = 0;
    var_2 = arg0;
    if (arg0 != NULL) {
        do {
            var_2_2 = *arg0;
            if (var_2_2 != NULL) {
                do {
                    var_2_2 = M2C_FIELD(var_2_2, void **, 0x15C);
                    var_4 += 1;
                } while (var_2_2 != NULL);
            }
            var_2 = M2C_FIELD(var_2, void ***, 4);
        } while (var_2 != NULL);
    }
    if (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__0040A024; sm2_s; }), s32 *, 0xC) == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__0040A024; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__0040A024 = 1;
    }
    var_19 = arg0;
    temp_3 = (((var_4 * 0x3C) + M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__0040A024; sm2_s; }), s32 *, 4)) - 1) & -M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__0040A024; sm2_s; }), s32 *, 4);
    temp_4 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__0040A024; sm2_s; }), s32 *, 0xC) + temp_3;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__0040A024; sm2_s; }), s32 *, 0xC) = temp_4;
    var_17 = temp_4 - temp_3;
    temp_21 = var_17;
    if (arg0 != NULL) {
        do {
            var_18 = M2C_FIELD(var_19, void **, 0);
            if (var_18 != NULL) {
                do {
                    temp_16 = var_17 + 0x1C;
                    if (func_0040741C__0040A024(var_18, var_17, temp_16) != 0) {
                        temp_2 = func_004070B0__0040A024(var_17, temp_16, M2C_FIELD(var_18, s32 *, 0x138), M2C_FIELD(var_19, void **, 0));
                        M2C_FIELD(var_17, s32 *, 0x38) = temp_2;
                        var_17 += 0x3C;
                        func_004073B8__0040A024(temp_2, M2C_FIELD(var_19, void **, 0));
                    } else {
                        var_17 += 0x3C;
                    }
                    var_18 = M2C_FIELD(var_18, void **, 0x15C);
                } while (var_18 != NULL);
            }
            var_19 = M2C_FIELD(var_19, void ***, 4);
        } while (var_19 != NULL);
    }
    var_16 = arg0;
    var_17_2 = temp_21;
    if (var_16 != NULL) {
        do {
            temp_2_2 = func_00408664__0040A024(var_16, var_17_2);
            var_16 = M2C_FIELD(var_16, void ***, 4);
            var_17_2 = temp_2_2;
        } while (var_16 != NULL);
    }
    func_003D8E80__0040A024(sp);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040A024);
#endif

/* ghidra */
typedef void code(...);

extern "C" void func_0040A1A8(int *param_1,int *param_2) {
  int iVar1;
  int iVar2;
  
  while (*param_1 != 0) {
    iVar1 = *param_1;
    if (*(int *)(*(int *)(iVar1 + 0x138) + 0xbc) == 0) {
      iVar2 = *param_2;
      *param_2 = iVar1;
      *param_1 = *(int *)(*param_1 + 0x15c);
      *(int *)(*param_2 + 0x15c) = iVar2;
    }
    else {
      param_1 = (int *)(iVar1 + 0x15c);
    }
  }
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040A1F4);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040A5A8);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040AC40);

/* ghidra */
typedef void code_0040AD84(...);
extern "C" void func_003C7EF0__0040AD84(s32) __asm__("func_003C7EF0");

extern "C" void func_0040AD84(void *param_1,void *param_2,s32 param_3) {
  u32 *puVar1;
  s32 lVar2;
  s32 lVar3;
  
  if (*(void **)param_2 != (void *)0x0) {
    func_0040AD84(param_1,*(void **)param_2,param_3);
    func_0040AD84(param_1,(void *)(*(int *)param_2 + 4),param_3);
    lVar2 = (s32)*(int *)param_2;
    if ((param_3 != 0) && (lVar3 = (s32)*(int *)(*(int *)param_2 + 0xc), lVar3 != 0)) {
      func_003C7EF0__0040AD84(lVar3);
      lVar2 = (s32)*(int *)param_2;
    }
    if (lVar2 != 0) {
      puVar1 = (u32 *)lVar2;
      puVar1[2] = 0;
      puVar1[1] = 0;
      *puVar1 = 0;
      puVar1[3] = 0;
      *(u8 *)(puVar1 + 4) = 0;
      func_003C7EF0__0040AD84(lVar2);
    }
    *(u32 *)param_2 = 0;
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + -1;
  }
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040AE30);

/* m2c --context */
extern "C" void func_001395AC__0040AEAC(void *, s32) __asm__("func_001395AC");
extern "C" void func_0040AEAC(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0040AEAC(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* ghidra */
typedef void code__0040AF14(...);

extern "C" u32 * func_0040AF14(s64 param_1,u32 *param_2,u64 *param_3) {
  u64 *puVar1;
  u64 *puVar2;
  int iVar3;
  
  do {
    if ((param_2 == (u32 *)0x0) || (param_3 == (u64 *)0x0)) {
      return (u32 *)0x0;
    }
    puVar2 = (u64 *)param_2[3];
    if (puVar2 == (u64 *)0x0) {
LAB_0040af74:
      iVar3 = -1;
    }
    else {
      iVar3 = 0;
      puVar1 = param_3;
      do {
        if (*puVar2 < *puVar1) goto LAB_0040af74;
        iVar3 = iVar3 + 1;
        if (*puVar1 < *puVar2) {
          iVar3 = 1;
          goto LAB_0040af78;
        }
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
      } while (iVar3 < 4);
      iVar3 = 0;
    }
LAB_0040af78:
    iVar3 = -iVar3;
    if (iVar3 == 0) {
      return param_2;
    }
    if (iVar3 < 0) {
      param_2 = (u32 *)*param_2;
    }
    else {
      if (iVar3 < 1) {
        return (u32 *)0x0;
      }
      param_2 = (u32 *)param_2[1];
    }
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040AF14);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040AFB4);

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_0040B030(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0040B030(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x14);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_0040B094(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0040B094(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x14);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B0F8);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B218);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B2E4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s16 func_0040B3B0(void *arg0, s32 *arg1) {
    s16 temp_4;
    u16 temp_2;

    if (M2C_FIELD(arg0, s16 *, 0x84) == 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s16 *, 0x80) = 0;
    goto block_5;
block_4:
    temp_2 = M2C_FIELD(arg0, u16 *, 0x82) + 1;
    M2C_FIELD(arg0, u16 *, 0x82) = temp_2;
    if ((s16) temp_2 < 0x20) {
        goto block_6;
    }
block_5:
    M2C_FIELD(arg0, u16 *, 0x82) = 0U;
block_6:
    *(s32 *)(arg0 + ((s16) M2C_FIELD(arg0, u16 *, 0x82) * 4)) = *arg1;
    temp_4 = (u16) M2C_FIELD(arg0, s16 *, 0x84) + 1;
    M2C_FIELD(arg0, s16 *, 0x84) = temp_4;
    return temp_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B3B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct Q40B414 { s32 buf[32]; s16 head, tail, count; };
extern "C" s32 func_0040B414(Q40B414 *q) {
    s32 v = q->buf[q->head];
    q->head++;
    if (q->head >= 32) q->head = 0;
    if (--q->count == 0) {
        q->head = -1;
        q->tail = -1;
    }
    return v;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B414);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 49/49 seeds, cover 0.90 */
extern "C" void func_0040B414__0040B474(void *, s32, s16, void *) __asm__("func_0040B414");

extern "C" s32 func_0040B474(void *arg0, s32 *arg1, s16 arg2) {
    s16 temp_2;
    s16 temp_2_2;
    s16 temp_4;
    s16 temp_4_2;
    s16 var_2_2;
    s32 *temp_8;
    s32 temp_5;
    s32 var_2;

    temp_4 = M2C_FIELD(arg0, s16 *, 0x80);
    if (M2C_FIELD(arg0, s16 *, 0x84) <= 0) {
        goto block_15;
    }
    temp_5 = *arg1;
    if (*(s32 *)(arg0 + (temp_4 * 4)) == temp_5) {
        goto block_3;
    }
    temp_2 = M2C_FIELD(arg0, s16 *, 0x82);
    goto block_6;
block_3:
    var_2 = 1;
    if (arg2 == 0) {
        goto block_16;
    }
    func_0040B414__0040B474(arg0, temp_5, arg2, arg0);
    return 1;
block_6:
    if (temp_4 == temp_2) {
        goto block_15;
    }
    var_2_2 = temp_4 + 1;
loop_8:
    temp_4_2 = (var_2_2 >= 0x20) ? 0 : var_2_2;
    temp_8 = arg0 + (temp_4_2 * 4);
    if (*temp_8 != temp_5) {
        goto block_13;
    }
    var_2 = 1;
    if (arg2 == 0) {
        goto block_16;
    }
    *temp_8 = *(s32 *)(arg0 + (M2C_FIELD(arg0, s16 *, 0x82) * 4));
    temp_2_2 = (u16) M2C_FIELD(arg0, s16 *, 0x82) - 1;
    M2C_FIELD(arg0, s16 *, 0x84) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x84) - 1);
    M2C_FIELD(arg0, s16 *, 0x82) = temp_2_2;
    if (temp_2_2 >= 0) {
        goto block_12;
    }
    M2C_FIELD(arg0, s16 *, 0x82) = 0x1F;
block_12:
    return 1;
block_13:
    var_2 = 0;
    if (temp_4_2 == temp_2) {
        goto block_16;
    }
    var_2_2 = temp_4_2 + 1;
    if (M2C_FIELD(arg0, s16 *, 0x84) > 0) {
        goto loop_8;
    }
block_15:
    var_2 = 0;
block_16:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B474);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B56C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u32 D_006091B8;
extern "C" s32 func_0051A0D8__0040B5E8() __asm__("func_0051A0D8");

extern "C" void func_0040B5E8(u32 *param_1) {
  u32 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)func_0051A0D8__0040B5E8();
  uVar1 = *param_1;
  iVar3 = D_006091B8 * 4;
  *(u64 *)*piVar2 = (s64)(1 << (D_006091B8 & 0x1f)) | *(u64 *)*piVar2;
  *(u32 *)(iVar3 + *piVar2 + 8) = uVar1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B5E8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B640);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B6BC);

/* m2c --context */
extern "C" void func_001395AC__0040B738(void *, s32) __asm__("func_001395AC");
extern "C" void func_0040B738(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0040B738(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0040B7A0(void *, s32) __asm__("func_001395AC");
extern "C" void func_0040B7A0(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0040B7A0(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__0040B808(s32) __asm__("func_00139810");
extern "C" s32 *func_0040B808(void *arg0, s32 arg1) {
    s32 *temp_2;
    s32 *temp_2_2;
    s32 *temp_2_3;
    s32 *temp_3;
    s32 *temp_3_2;
    s32 *temp_4;
    void *temp_17;

    temp_17 = arg0 + 0x10;
    M2C_FIELD(arg0, s32 **, 4) = NULL;
    temp_2 = func_00139810__0040B808(0x14);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 **, 4) = temp_2;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    *temp_2 = 0;
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 4), s32 *, 4) = 0;
    temp_2_2 = M2C_FIELD(arg0, s32 **, 4);
    M2C_FIELD(temp_2_2, s32 **, 8) = temp_2_2;
    temp_3 = M2C_FIELD(arg0, s32 **, 4);
    M2C_FIELD(temp_3, s32 **, 0xC) = temp_3;
    M2C_FIELD(temp_17, s32 **, 4) = NULL;
    temp_2_3 = func_00139810__0040B808(0x14);
    M2C_FIELD(temp_17, s32 *, 8) = 0;
    M2C_FIELD(temp_17, s8 *, 0xC) = 0;
    M2C_FIELD(temp_17, s32 **, 4) = temp_2_3;
    *temp_2_3 = 0;
    M2C_FIELD(M2C_FIELD(temp_17, s32 **, 4), s32 *, 4) = 0;
    temp_3_2 = M2C_FIELD(temp_17, s32 **, 4);
    M2C_FIELD(temp_3_2, s32 **, 8) = temp_3_2;
    temp_4 = M2C_FIELD(temp_17, s32 **, 4);
    M2C_FIELD(temp_4, s32 **, 0xC) = temp_4;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B808);
#endif

/* m2c --context */
extern "C" void func_001395AC__0040B8A4(void *, s32) __asm__("func_001395AC");
extern "C" s32 func_0033D2E8__0040B8A4(void *) __asm__("func_0033D2E8");
extern "C" void func_003C7EF0__0040B8A4(s32) __asm__("func_003C7EF0");
extern "C" void func_0040B030__0040B8A4(s32, void *) __asm__("func_0040B030");
extern "C" void func_0040B094__0040B8A4(s32, void *) __asm__("func_0040B094");
extern "C" void func_00457DD0__0040B8A4(s32, s32) __asm__("func_00457DD0");
extern "C" void func_0040B8A4(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 var_2;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_4;
    void *temp_4_2;
    void *var_17;

    temp_2 = M2C_FIELD(arg0, void **, 4);
    var_17 = M2C_FIELD(temp_2, void **, 8);
    if (var_17 != temp_2) {
        do {
            temp_16 = M2C_FIELD(var_17, s32 *, 0x10);
            if (temp_16 != 0) {
                func_00457DD0__0040B8A4(temp_16, 2);
                func_003C7EF0__0040B8A4(temp_16);
            }
            var_17 = func_0033D2E8__0040B8A4(var_17);
        } while (var_17 != M2C_FIELD(arg0, void **, 4));
    }
    temp_16_2 = arg0 + 0x10;
    if (M2C_FIELD(temp_16_2, s32 *, 8) != 0) {
        func_0040B094__0040B8A4((s32) temp_16_2, M2C_FIELD(M2C_FIELD(temp_16_2, void **, 4), void **, 4));
        temp_2_2 = M2C_FIELD(temp_16_2, void **, 4);
        M2C_FIELD(temp_2_2, void **, 8) = temp_2_2;
        M2C_FIELD(M2C_FIELD(temp_16_2, void **, 4), void **, 4) = NULL;
        temp_2_3 = M2C_FIELD(temp_16_2, void **, 4);
        M2C_FIELD(temp_2_3, void **, 0xC) = temp_2_3;
        M2C_FIELD(temp_16_2, s32 *, 8) = 0;
    }
    temp_4 = M2C_FIELD(temp_16_2, void **, 4);
    if (temp_4 != NULL) {
        func_001395AC__0040B8A4(temp_4, 0x14);
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0040B030__0040B8A4((s32) arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 4));
        temp_2_4 = M2C_FIELD(arg0, void **, 4);
        M2C_FIELD(temp_2_4, void **, 8) = temp_2_4;
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 4) = NULL;
        temp_2_5 = M2C_FIELD(arg0, void **, 4);
        M2C_FIELD(temp_2_5, void **, 0xC) = temp_2_5;
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 4);
    if (temp_4_2 != NULL) {
        func_001395AC__0040B8A4(temp_4_2, 0x14);
    }
    if (arg1 & 1) {
        func_003C7EF0__0040B8A4((s32) arg0);
    }
}

extern "C" void func_0040B9C8(void *arg0)
{
  *((s16 *) (((s8 *) arg0) + 0x84)) = 0;
  *((s16 *) (((s8 *) arg0) + 0x80)) = -1;
  *((s16 *) (((s8 *) arg0) + 0x82)) = -1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_0066239C);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662410);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662428);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662448);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662478);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_006624A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662720);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662B60);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662FA8);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662FC0);
