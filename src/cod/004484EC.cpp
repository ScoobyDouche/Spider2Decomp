#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_004484EC);

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_004487C4);

struct V4_00448B18 { f32 x, y, z, w; };
struct L_00448B18 { s32 n; V4_00448B18 v[1]; };
extern "C" void func_00448B18(L_00448B18 *l, V4_00448B18 *s) {
    V4_00448B18 *d = (V4_00448B18 *)(l->n * 16 + (s32)l); d = (V4_00448B18 *)((char *)d + 4);
    d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w;
    l->n++;
}

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00448B58);

INCLUDE_RODATA("asm/nonmatchings/cod/004484EC", D_0066A1B4);

/* m2c --context */
extern "C" s32 *func_00448BE4(void *arg0, void *arg1, void *arg2) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;

    temp_f1 = M2C_FIELD(arg2, f32 *, 8);
    temp_f3 = M2C_FIELD(arg2, f32 *, 4);
    temp_f2 = M2C_FIELD(arg2, f32 *, 0);
    temp_f4 = (temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
    spv0.x = temp_f2;
    spv0.y = temp_f3;
    spv0.z = temp_f1;
    if (temp_f4 > 9.9999994e-11f) {
        temp_f0 = 1.0f / sqrtf(temp_f4);
        spv0.x = temp_f2 * temp_f0;
        spv0.y = temp_f3 * temp_f0;
        spv0.z = temp_f1 * temp_f0;
    }
    M2C_FIELD(arg0, f32 *, 0) = spv0.x;
    M2C_FIELD(arg0, f32 *, 4) = spv0.y;
    M2C_FIELD(arg0, f32 *, 8) = spv0.z;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) -((M2C_FIELD(arg1, f32 *, 0) * spv0.x) + (M2C_FIELD(arg1, f32 *, 4) * spv0.y) + (M2C_FIELD(arg1, f32 *, 8) * spv0.z));
    return (s32 *) arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00448C98);

/* m2c --context */
extern "C" s32 * func_00449214__00448DC4(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_00448DC4(void *arg0, s32 arg1, void *arg2) {
    s64 sp[2];
    func_00449214__00448DC4(sp, (void *) arg1, arg0);
    M2C_FIELD(arg0, f32 *, 0) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(arg0, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
    M2C_FIELD(arg0, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) -((M2C_FIELD(arg2, f32 *, 0) * (*(f32 *)((u8 *)sp + 0x0))) + (M2C_FIELD(arg2, f32 *, 4) * (*(f32 *)((u8 *)sp + 0x4))) + (M2C_FIELD(arg2, f32 *, 8) * (*(f32 *)((u8 *)sp + 0x8))));
}

/* m2c --context */
extern "C" void func_00411A18__00448E34(void *, f32) __asm__("func_00411A18");
extern "C" void func_00411CD4__00448E34(void *, void *) __asm__("func_00411CD4");
extern "C" s32 *func_00448E34(void *arg0, void *arg1, s32 arg2, f32 fparg0) {
    func_00411CD4__00448E34((void *) arg2, arg0);
    func_00411A18__00448E34(arg0, fparg0);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg1, f32 *, 8);
    return (s32 *) arg0;
}

/* m2c --context */
extern "C" void func_00411A18__00448EA0(void *, f32) __asm__("func_00411A18");
extern "C" void func_00411CD4__00448EA0(void *, void *) __asm__("func_00411CD4");
extern "C" void func_00448EA0(void *arg0, void *arg1, s32 arg2, f32 fparg0) {
    func_00411CD4__00448EA0((void *) arg2, arg0);
    func_00411A18__00448EA0(arg0, fparg0);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

INCLUDE_RODATA("asm/nonmatchings/cod/004484EC", D_0066A1C8);

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00448F08);

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00448F88);

extern "C" void func_00449178(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00449180);

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00449214);

extern "C" s8 D_006984C0;
extern "C" void func_00449290(void *arg0, void *arg1)
{
  void *temp_10;
  void *temp_3;
  void *temp_6;
  void *temp_7;
  void *temp_8;
  void *temp_9;
  temp_6 = arg0 + 0x10;
  temp_8 = arg0 + 0x20;
  temp_9 = arg0 + 0x30;
  *((f32 *) (((s8 *) arg0) + 0)) = (f32) (*((f32 *) (((s8 *) (&D_006984C0)) + 0)));
  temp_3 = (&D_006984C0) + 0x10;
  temp_7 = 0x20 + (&D_006984C0);
  temp_10 = 0x30 + (&D_006984C0);
  *((f32 *) (4 + ((s8 *) arg0))) = (f32) (*((f32 *) (4 + ((s8 *) (&D_006984C0)))));
  *((f32 *) (((u8 *) arg0) + 8)) = (f32) (*((f32 *) (((u8 *) (&D_006984C0)) + 8)));
  *((f32 *) (0xC + ((u8 *) arg0))) = (f32) (*((f32 *) (((s8 *) (&D_006984C0)) + 0xC)));
  *((f32 *) (((s8 *) arg0) + 0x10)) = (f32) (*((f32 *) (((u8 *) (&D_006984C0)) + 0x10)));
  *((f32 *) (((u8 *) temp_6) + 4)) = (f32) (*((f32 *) (4 + ((u8 *) temp_3))));
  *((f32 *) (8 + ((u8 *) temp_6))) = (f32) (*((f32 *) (((s8 *) temp_3) + 8)));
  *((f32 *) (0xC + ((s8 *) temp_6))) = (f32) (*((f32 *) (((u8 *) temp_3) + 0xC)));
  *((f32 *) (0x20 + ((u8 *) arg0))) = (f32) (*((f32 *) (((s8 *) (&D_006984C0)) + 0x20)));
  *((f32 *) (((s8 *) temp_8) + 4)) = (f32) (*((f32 *) (4 + ((u8 *) temp_7))));
  *((f32 *) (((u8 *) temp_8) + 8)) = (f32) (*((f32 *) (8 + ((s8 *) temp_7))));
  *((f32 *) (((s8 *) temp_8) + 0xC)) = (f32) (*((f32 *) (((s8 *) temp_7) + 0xC)));
  *((f32 *) (0x30 + ((s8 *) arg0))) = (f32) (*((f32 *) (((u8 *) (&D_006984C0)) + 0x30)));
  *((f32 *) (4 + ((u8 *) temp_9))) = (f32) (*((f32 *) (((s8 *) temp_10) + 4)));
  *((f32 *) (((u8 *) temp_9) + 8)) = (f32) (*((f32 *) (((u8 *) temp_10) + 8)));
  *((f32 *) (0xC + ((u8 *) temp_9))) = (f32) (*((f32 *) (((s8 *) temp_10) + 0xC)));
  *((f32 *) (0x30 + ((s8 *) arg0))) = (f32) (*((f32 *) (((s8 *) arg1) + 0)));
  *((f32 *) (((s8 *) arg0) + 0x34)) = (f32) (*((f32 *) (((s8 *) arg1) + 4)));
  *((f32 *) (((s8 *) arg0) + 0x38)) = (f32) (*((f32 *) (((u8 *) arg1) + 8)));
}

extern "C" void func_0044934C(void *arg0, void *arg1)
{
  void *temp_10;
  void *temp_3;
  void *temp_6;
  void *temp_7;
  void *temp_8;
  void *temp_9;
  temp_6 = arg0 + 0x10;
  temp_8 = arg0 + 0x20;
  temp_9 = arg0 + 0x30;
  *((f32 *) (((s8 *) arg0) + 0)) = (f32) (*((f32 *) (((s8 *) (&D_006984C0)) + 0)));
  temp_3 = (&D_006984C0) + 0x10;
  temp_7 = (&D_006984C0) + 0x20;
  temp_10 = (&D_006984C0) + 0x30;
  *((f32 *) (((s8 *) arg0) + 4)) = (f32) (*((f32 *) (((s8 *) (&D_006984C0)) + 4)));
  *((f32 *) (((s8 *) arg0) + 8)) = (f32) (*((f32 *) (((s8 *) (&D_006984C0)) + 8)));
  *((f32 *) (((s8 *) arg0) + 0xC)) = (f32) (*((f32 *) (((u8 *) (&D_006984C0)) + 0xC)));
  *((f32 *) (((s8 *) arg0) + 0x10)) = (f32) (*((f32 *) (((s8 *) (&D_006984C0)) + 0x10)));
  *((f32 *) (((s8 *) temp_6) + 4)) = (f32) (*((f32 *) (((s8 *) temp_3) + 4)));
  *((f32 *) (((s8 *) temp_6) + 8)) = (f32) (*((f32 *) (((s8 *) temp_3) + 8)));
  *((f32 *) (((s8 *) temp_6) + 0xC)) = (f32) (*((f32 *) (((s8 *) temp_3) + 0xC)));
  *((f32 *) (((s8 *) arg0) + 0x20)) = (f32) (*((f32 *) (((s8 *) (&D_006984C0)) + 0x20)));
  *((f32 *) (((s8 *) temp_8) + 4)) = (f32) (*((f32 *) (((s8 *) temp_7) + 4)));
  *((f32 *) (((u8 *) temp_8) + 8)) = (f32) (*((f32 *) (((s8 *) temp_7) + 8)));
  *((f32 *) (((s8 *) temp_8) + 0xC)) = (f32) (*((f32 *) (((s8 *) temp_7) + 0xC)));
  *((f32 *) (((u8 *) arg0) + 0x30)) = (f32) (*((f32 *) (((s8 *) (&D_006984C0)) + 0x30)));
  *((f32 *) (4 + ((s8 *) temp_9))) = (f32) (*((f32 *) (4 + ((s8 *) temp_10))));
  *((f32 *) (((s8 *) temp_9) + 8)) = (f32) (*((f32 *) (((s8 *) temp_10) + 8)));
  *((f32 *) (((s8 *) temp_9) + 0xC)) = (f32) (*((f32 *) (((s8 *) temp_10) + 0xC)));
  *((f32 *) (((s8 *) arg0) + 0)) = (f32) (*((f32 *) (((s8 *) arg1) + 0)));
  *((f32 *) (((s8 *) arg0) + 0x14)) = (f32) (*((f32 *) (((s8 *) arg1) + 4)));
  *((f32 *) (((s8 *) arg0) + 0x28)) = (f32) (*((f32 *) (8 + ((s8 *) arg1))));
}

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00449408);

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_004494F0);

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_004495D8);

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_004496C0);

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_004497E0);

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00449968);

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00449A54);

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00449B48);

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00449FA8);

INCLUDE_RODATA("asm/nonmatchings/cod/004484EC", D_0066A1EC);

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_0044A024);

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_0044A308);

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_0044A3F0);

INCLUDE_RODATA("asm/nonmatchings/cod/004484EC", D_0066A21C);

INCLUDE_RODATA("asm/nonmatchings/cod/004484EC", D_0066A234);

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_0044A548);

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_0044A650);

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_0044A6AC);

INCLUDE_RODATA("asm/nonmatchings/cod/004484EC", D_0066A24C);

INCLUDE_RODATA("asm/nonmatchings/cod/004484EC", D_0066A258);
