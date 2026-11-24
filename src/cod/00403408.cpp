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

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00405F30);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00405FAC);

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

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00407504);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00407684);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00407A30);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00407EF0);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_004080B0);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00408414);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_0066234C);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00408664);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00408EE8);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_004090C0);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409284);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409398);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409534);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_004095D4);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409798);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409BA4);

extern "C" void func_00409E10(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409E18);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662384);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409F28);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040A024);

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040A1A8);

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

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040AF14);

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

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B3B0);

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

INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B474);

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
