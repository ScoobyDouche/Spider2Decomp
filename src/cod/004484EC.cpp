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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_0066A1B4__00448B58 __asm__("D_0066A1B4");

extern "C" s32 func_00448B58(void *arg0, void *arg1, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;

    temp_f2 = M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0) = temp_f2;
    temp_f1 = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 4) = temp_f1;
    temp_f3 = M2C_FIELD(arg1, f32 *, 8);
    temp_f0 = sqrtf((temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f3 * temp_f3));
    temp_f4 = D_0066A1B4__00448B58 / temp_f0;
    temp_f3_2 = temp_f3 * temp_f4;
    temp_f1_2 = temp_f1 * temp_f4;
    temp_f2_2 = temp_f2 * temp_f4;
    M2C_FIELD(arg0, f32 *, 8) = temp_f3_2;
    M2C_FIELD(arg0, f32 *, 4) = temp_f1_2;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) (-fparg0 / temp_f0);
    M2C_FIELD(arg0, f32 *, 0) = temp_f2_2;
    spv0.x = temp_f2_2;
    spv0.y = temp_f1_2;
    spv0.z = temp_f3_2;
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00448B58);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_0066A1C8__00448C98 __asm__("D_0066A1C8");

extern "C" s32 *func_00448C98(void *arg0, void *arg1, void *arg2, void *arg3) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f8;

    temp_f7 = M2C_FIELD(arg1, f32 *, 4);
    temp_f8 = M2C_FIELD(arg1, f32 *, 8);
    temp_f6 = M2C_FIELD(arg1, f32 *, 0);
    temp_f3 = M2C_FIELD(arg3, f32 *, 0) - temp_f6;
    temp_f1 = M2C_FIELD(arg2, f32 *, 0) - temp_f6;
    temp_f4 = M2C_FIELD(arg3, f32 *, 8) - temp_f8;
    temp_f5 = M2C_FIELD(arg2, f32 *, 8) - temp_f8;
    temp_f2 = M2C_FIELD(arg3, f32 *, 4) - temp_f7;
    temp_f0 = M2C_FIELD(arg2, f32 *, 4) - temp_f7;
    spv20.z = temp_f4;
    spv30.x = temp_f1;
    temp_f6_2 = (temp_f2 * temp_f5) - (temp_f4 * temp_f0);
    spv20.y = temp_f2;
    temp_f2_2 = (temp_f3 * temp_f0) - (temp_f2 * temp_f1);
    temp_f4_2 = (temp_f4 * temp_f1) - (temp_f3 * temp_f5);
    spv30.z = temp_f5;
    temp_f1_2 = (temp_f6_2 * temp_f6_2) + (temp_f4_2 * temp_f4_2) + (temp_f2_2 * temp_f2_2);
    spv20.x = temp_f3;
    spv30.y = temp_f0;
    spv40.x = temp_f6_2;
    spv10.x = temp_f6_2;
    spv40.z = temp_f2_2;
    spv10.z = temp_f2_2;
    spv40.y = temp_f4_2;
    spv10.y = temp_f4_2;
    if (temp_f1_2 > 9.9999994e-11f) {
        temp_f0_2 = D_0066A1C8__00448C98 / sqrtf(temp_f1_2);
        spv0.x = temp_f0_2 * temp_f6_2;
        spv0.y = temp_f0_2 * temp_f4_2;
        spv0.z = temp_f0_2 * temp_f2_2;
    } else {
        spv0.x = temp_f6_2;
        spv0.y = temp_f4_2;
        spv0.z = temp_f2_2;
    }
    M2C_FIELD(arg0, f32 *, 0) = spv0.x;
    M2C_FIELD(arg0, f32 *, 4) = spv0.y;
    M2C_FIELD(arg0, f32 *, 8) = spv0.z;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) -((M2C_FIELD(arg1, f32 *, 0) * spv0.x) + (M2C_FIELD(arg1, f32 *, 4) * spv0.y) + (M2C_FIELD(arg1, f32 *, 8) * spv0.z));
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00448C98);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00448F08(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, s32 arg5) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg4, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00448F08);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00448F88(void *arg0, void *arg1, void *arg2, void *arg3) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;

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
    temp_f1_2 = M2C_FIELD(arg1, f32 *, 8);
    temp_f3_2 = M2C_FIELD(arg1, f32 *, 4);
    temp_f2_2 = M2C_FIELD(arg1, f32 *, 0);
    spv10.y = temp_f3_2;
    temp_f4_2 = (temp_f2_2 * temp_f2_2) + (temp_f3_2 * temp_f3_2) + (temp_f1_2 * temp_f1_2);
    spv10.x = temp_f2_2;
    spv10.z = temp_f1_2;
    if (temp_f4_2 > 9.9999994e-11f) {
        temp_f0_2 = 1.0f / sqrtf(temp_f4_2);
        spv10.x = temp_f2_2 * temp_f0_2;
        spv10.y = temp_f3_2 * temp_f0_2;
        spv10.z = temp_f1_2 * temp_f0_2;
    }
    temp_f6 = (spv0.y * spv10.z) - (spv0.z * spv10.y);
    temp_f4_3 = (spv0.z * spv10.x) - (spv0.x * spv10.z);
    temp_f1_3 = (spv0.x * spv10.y) - (spv0.y * spv10.x);
    spv20.x = temp_f6;
    temp_f2_3 = (temp_f6 * temp_f6) + (temp_f4_3 * temp_f4_3) + (temp_f1_3 * temp_f1_3);
    spv20.y = temp_f4_3;
    spv20.z = temp_f1_3;
    if (temp_f2_3 > 9.9999994e-11f) {
        temp_f0_3 = 1.0f / sqrtf(temp_f2_3);
        spv20.x = temp_f6 * temp_f0_3;
        spv20.y = temp_f4_3 * temp_f0_3;
        spv20.z = temp_f1_3 * temp_f0_3;
    }
    M2C_FIELD(arg0, f32 *, 4) = spv20.y;
    temp_f7 = (spv20.y * spv0.z) - (spv20.z * spv0.y);
    temp_f6_2 = (spv20.z * spv0.x) - (spv20.x * spv0.z);
    temp_f5 = (spv20.x * spv0.y) - (spv20.y * spv0.x);
    M2C_FIELD(arg0, f32 *, 8) = spv20.z;
    M2C_FIELD(arg0, f32 *, 0x10) = spv0.x;
    M2C_FIELD(arg0, f32 *, 0x14) = spv0.y;
    M2C_FIELD(arg0, f32 *, 0x18) = spv0.z;
    M2C_FIELD(arg0, f32 *, 0x20) = temp_f7;
    M2C_FIELD(arg0, f32 *, 0x24) = temp_f6_2;
    M2C_FIELD(arg0, f32 *, 0x28) = temp_f5;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, f32 *, 0) = spv20.x;
    spv10.x = temp_f7;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg3, f32 *, 0);
    spv10.y = temp_f6_2;
    spv10.z = temp_f5;
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg3, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00448F88);
#endif

extern "C" void func_00449178(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_00449180(void *arg0, void *arg1, void *arg2) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f8;

    temp_f8 = M2C_FIELD(arg2, f32 *, 8);
    temp_f5 = M2C_FIELD(arg2, f32 *, 4);
    temp_f6 = M2C_FIELD(arg2, f32 *, 0);
    temp_f3 = (M2C_FIELD(arg1, f32 *, 4) * temp_f6) + (M2C_FIELD(arg1, f32 *, 0x14) * temp_f5) + (M2C_FIELD(arg1, f32 *, 0x24) * temp_f8) + M2C_FIELD(arg1, f32 *, 0x34);
    temp_f2 = (M2C_FIELD(arg1, f32 *, 8) * temp_f6) + (M2C_FIELD(arg1, f32 *, 0x18) * temp_f5) + (M2C_FIELD(arg1, f32 *, 0x28) * temp_f8) + M2C_FIELD(arg1, f32 *, 0x38);
    temp_f4 = (M2C_FIELD(arg1, f32 *, 0) * temp_f6) + (M2C_FIELD(arg1, f32 *, 0x10) * temp_f5) + (M2C_FIELD(arg1, f32 *, 0x20) * temp_f8) + M2C_FIELD(arg1, f32 *, 0x30);
    M2C_FIELD(arg0, f32 *, 4) = temp_f3;
    M2C_FIELD(arg0, f32 *, 8) = temp_f2;
    M2C_FIELD(arg0, f32 *, 0) = temp_f4;
    sp0 = temp_f4;
    sp4 = temp_f3;
    sp8 = temp_f2;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00449180);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_00449214(void *arg0, void *arg1, void *arg2) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f5;
    f32 temp_f7;
    f32 temp_f8;

    temp_f7 = M2C_FIELD(arg2, f32 *, 8);
    temp_f5 = M2C_FIELD(arg2, f32 *, 4);
    temp_f2 = M2C_FIELD(arg2, f32 *, 0);
    temp_f1 = (M2C_FIELD(arg1, f32 *, 0) * temp_f2) + (M2C_FIELD(arg1, f32 *, 0x10) * temp_f5) + (M2C_FIELD(arg1, f32 *, 0x20) * temp_f7);
    temp_f0 = (M2C_FIELD(arg1, f32 *, 4) * temp_f2) + (M2C_FIELD(arg1, f32 *, 0x14) * temp_f5) + (M2C_FIELD(arg1, f32 *, 0x24) * temp_f7);
    spv0.x = temp_f1;
    M2C_FIELD(arg0, f32 *, 4) = temp_f0;
    temp_f8 = (M2C_FIELD(arg1, f32 *, 8) * temp_f2) + (M2C_FIELD(arg1, f32 *, 0x18) * temp_f5) + (M2C_FIELD(arg1, f32 *, 0x28) * temp_f7);
    spv0.y = temp_f0;
    M2C_FIELD(arg0, f32 *, 0) = temp_f1;
    M2C_FIELD(arg0, f32 *, 8) = temp_f8;
    spv0.z = temp_f8;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00449214);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004141F0__00449408(s32, s32, f32) __asm__("func_004141F0");
extern "C" M2C_UNK D_006984C0__00449408 __asm__("D_006984C0");

extern "C" void func_00449408(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 sp[1];
    f32 sp4[3];
    void *temp_10;
    void *temp_3;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    temp_6 = arg0 + 0x10;
    temp_8 = arg0 + 0x20;
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_006984C0__00449408, f32 *, 0);
    temp_3 = &D_006984C0__00449408 + 0x10;
    temp_7 = &D_006984C0__00449408 + 0x20;
    temp_10 = &D_006984C0__00449408 + 0x30;
    temp_9 = arg0 + 0x30;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_006984C0__00449408, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&D_006984C0__00449408, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(&D_006984C0__00449408, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(&D_006984C0__00449408, f32 *, 0x10);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(temp_3, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(&D_006984C0__00449408, f32 *, 0x20);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
    M2C_FIELD(temp_8, f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(&D_006984C0__00449408, f32 *, 0x30);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_10, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_10, f32 *, 8);
    M2C_FIELD(temp_9, f32 *, 0xC) = (f32) M2C_FIELD(temp_10, f32 *, 0xC);
    func_004141F0__00449408((s32) sp, (s32) sp4, fparg0);
    M2C_FIELD(arg0, f32 *, 0x24) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(arg0, f32 *, 0x28) = sp4[0];
    M2C_FIELD(arg0, f32 *, 0x14) = sp4[0];
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) -(*(f32 *)((u8 *)sp + 0x0));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00449408);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004141F0__004494F0(s32, s32, f32) __asm__("func_004141F0");
extern "C" M2C_UNK D_006984C0__004494F0 __asm__("D_006984C0");

extern "C" void func_004494F0(void *arg0, f32 fparg0) {
    s32 sp[1];
    f32 sp4[3];
    void *temp_10;
    void *temp_3;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    temp_6 = arg0 + 0x10;
    temp_8 = arg0 + 0x20;
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_006984C0__004494F0, f32 *, 0);
    temp_3 = &D_006984C0__004494F0 + 0x10;
    temp_7 = &D_006984C0__004494F0 + 0x20;
    temp_10 = &D_006984C0__004494F0 + 0x30;
    temp_9 = arg0 + 0x30;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_006984C0__004494F0, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&D_006984C0__004494F0, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(&D_006984C0__004494F0, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(&D_006984C0__004494F0, f32 *, 0x10);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(temp_3, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(&D_006984C0__004494F0, f32 *, 0x20);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
    M2C_FIELD(temp_8, f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(&D_006984C0__004494F0, f32 *, 0x30);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_10, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_10, f32 *, 8);
    M2C_FIELD(temp_9, f32 *, 0xC) = (f32) M2C_FIELD(temp_10, f32 *, 0xC);
    func_004141F0__004494F0((s32) sp, (s32) sp4, fparg0);
    M2C_FIELD(arg0, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(arg0, f32 *, 0x28) = sp4[0];
    M2C_FIELD(arg0, f32 *, 0) = sp4[0];
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) -(*(f32 *)((u8 *)sp + 0x0));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_004494F0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004141F0__004495D8(s32, s32, f32) __asm__("func_004141F0");
extern "C" M2C_UNK D_006984C0__004495D8 __asm__("D_006984C0");

extern "C" void func_004495D8(void *arg0, f32 fparg0) {
    s32 sp[1];
    f32 sp4[3];
    void *temp_10;
    void *temp_3;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    temp_6 = arg0 + 0x10;
    temp_8 = arg0 + 0x20;
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_006984C0__004495D8, f32 *, 0);
    temp_3 = &D_006984C0__004495D8 + 0x10;
    temp_7 = &D_006984C0__004495D8 + 0x20;
    temp_10 = &D_006984C0__004495D8 + 0x30;
    temp_9 = arg0 + 0x30;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_006984C0__004495D8, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&D_006984C0__004495D8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(&D_006984C0__004495D8, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(&D_006984C0__004495D8, f32 *, 0x10);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(temp_3, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(&D_006984C0__004495D8, f32 *, 0x20);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
    M2C_FIELD(temp_8, f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(&D_006984C0__004495D8, f32 *, 0x30);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_10, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_10, f32 *, 8);
    M2C_FIELD(temp_9, f32 *, 0xC) = (f32) M2C_FIELD(temp_10, f32 *, 0xC);
    func_004141F0__004495D8((s32) sp, (s32) sp4, fparg0);
    M2C_FIELD(arg0, f32 *, 0x10) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(arg0, f32 *, 0x14) = sp4[0];
    M2C_FIELD(arg0, f32 *, 0) = sp4[0];
    M2C_FIELD(arg0, f32 *, 4) = (f32) -(*(f32 *)((u8 *)sp + 0x0));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_004495D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_004141F0__004496C0(void *, f32 *) __asm__("func_004141F0");

extern "C" void func_004496C0(void *arg0, void *arg1, f32 fparg0) {
    s32 sp[1];
    f32 sp4[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f6;
    f32 temp_f8;

    func_004141F0__004496C0(sp, sp4);
    temp_f1 = M2C_FIELD(arg1, f32 *, 8);
    temp_f3 = M2C_FIELD(arg1, f32 *, 0);
    temp_f2 = M2C_FIELD(arg1, f32 *, 4);
    temp_f4 = 1.0f - sp4[0];
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    temp_f0 = 1.0f / sqrtf((temp_f3 * temp_f3) + (temp_f2 * temp_f2) + (temp_f1 * temp_f1));
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    temp_f1_2 = temp_f1 * temp_f0;
    temp_f3_2 = temp_f3 * temp_f0;
    temp_f2_2 = temp_f2 * temp_f0;
    temp_f6 = temp_f3_2 * temp_f1_2 * temp_f4;
    temp_f0_2 = temp_f3_2 * temp_f2_2 * temp_f4;
    temp_f3_3 = temp_f3_2 * (*(f32 *)((u8 *)sp + 0x0));
    temp_f2_3 = temp_f2_2 * (*(f32 *)((u8 *)sp + 0x0));
    temp_f1_3 = temp_f1_2 * (*(f32 *)((u8 *)sp + 0x0));
    temp_f8 = temp_f2_2 * temp_f1_2 * temp_f4;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) (temp_f8 + temp_f3_3);
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) ((temp_f1_2 * temp_f1_2 * temp_f4) + sp4[0]);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) (temp_f0_2 + temp_f1_3);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) (temp_f6 - temp_f2_3);
    M2C_FIELD(arg0, f32 *, 0) = (f32) ((temp_f3_2 * temp_f3_2 * temp_f4) + sp4[0]);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) ((temp_f2_2 * temp_f2_2 * temp_f4) + sp4[0]);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (temp_f0_2 - temp_f1_3);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_f6 + temp_f2_3);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) (temp_f8 - temp_f3_3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_004496C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004141F0__004497E0(f32 *, f32 *, f32) __asm__("func_004141F0");

extern "C" void func_004497E0(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    struct { f32 x, y, z; } spv0;
    f32 sp10;
    f32 sp14[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f5;
    f32 temp_f8;
    f32 temp_f9;

    temp_f0 = M2C_FIELD(arg1, f32 *, 0);
    temp_f1 = M2C_FIELD(arg1, f32 *, 4);
    temp_f2 = M2C_FIELD(arg1, f32 *, 8);
    spv0.x = temp_f0;
    spv0.y = temp_f1;
    spv0.z = temp_f2;
    temp_f20 = sqrtf((temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f2 * temp_f2));
    func_004141F0__004497E0(&sp10, sp14, temp_f20);
    if (fabsf(temp_f20) > 0.00001f) {
        temp_f1_2 = 1.0f / temp_f20;
        spv0.z *= temp_f1_2;
        spv0.x *= temp_f1_2;
        spv0.y *= temp_f1_2;
    }
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    temp_f0_2 = 1.0f - sp14[0];
    temp_f8 = spv0.x * spv0.y * temp_f0_2;
    temp_f3 = spv0.x * sp10;
    temp_f1_3 = spv0.z * sp10;
    temp_f2_2 = spv0.y * sp10;
    temp_f9 = spv0.y * spv0.z * temp_f0_2;
    temp_f5 = spv0.x * spv0.z * temp_f0_2;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) (temp_f8 + temp_f1_3);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) (temp_f5 - temp_f2_2);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) (temp_f9 + temp_f3);
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) ((spv0.z * spv0.z * temp_f0_2) + sp14[0]);
    M2C_FIELD(arg0, f32 *, 0) = (f32) ((spv0.x * spv0.x * temp_f0_2) + sp14[0]);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) ((spv0.y * spv0.y * temp_f0_2) + sp14[0]);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (temp_f8 - temp_f1_3);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_f5 + temp_f2_2);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) (temp_f9 - temp_f3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_004497E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00449968(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0x30);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x34);
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x38);
    temp_f6 = M2C_FIELD(arg1, f32 *, 0x30);
    temp_f7 = M2C_FIELD(arg1, f32 *, 0x34);
    temp_f8 = M2C_FIELD(arg1, f32 *, 0x38);
    temp_f0 = temp_f3 + temp_f8;
    spv0.x = temp_f1;
    spv0.y = temp_f2;
    spv0.z = temp_f3;
    spv20.x = temp_f1 + temp_f6;
    spv20.y = temp_f2 + temp_f7;
    spv20.z = temp_f0;
    spv10.x = temp_f6;
    spv10.y = temp_f7;
    spv10.z = temp_f8;
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(arg1));
    sm2_port_vu0_lqc2(2, (char *)(long)(arg1) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(arg1) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(arg1) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(arg0));
    sm2_port_vu0_lqc2(6, (char *)(long)(arg0) + 0x10);
    sm2_port_vu0_lqc2(7, (char *)(long)(arg0) + 0x20);
    sm2_port_vu0_lqc2(8, (char *)(long)(arg0) + 0x30);
    sm2_port_vu0_op(0x4BE509BC); /* vmulax.xyzw $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BE510BD); /* vmadday.xyzw $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BE51A4A); /* vmaddz.xyzw $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BE609BC); /* vmulax.xyzw $ACC, $vf1, $vf6x */
    sm2_port_vu0_op(0x4BE610BD); /* vmadday.xyzw $ACC, $vf2, $vf6y */
    sm2_port_vu0_op(0x4BE61A8A); /* vmaddz.xyzw $vf10, $vf3, $vf6z */
    sm2_port_vu0_op(0x4BE709BC); /* vmulax.xyzw $ACC, $vf1, $vf7x */
    sm2_port_vu0_op(0x4BE710BD); /* vmadday.xyzw $ACC, $vf2, $vf7y */
    sm2_port_vu0_op(0x4BE71ACA); /* vmaddz.xyzw $vf11, $vf3, $vf7z */
    sm2_port_vu0_op(0x4BE809BC); /* vmulax.xyzw $ACC, $vf1, $vf8x */
    sm2_port_vu0_op(0x4BE810BD); /* vmadday.xyzw $ACC, $vf2, $vf8y */
    sm2_port_vu0_op(0x4BE818BE); /* vmaddaz.xyzw $ACC, $vf3, $vf8z */
    sm2_port_vu0_op(0x4BE8230B); /* vmaddw.xyzw $vf12, $vf4, $vf8w */
    sm2_port_vu0_sqc2(9, (char *)(long)(arg0));
    sm2_port_vu0_sqc2(10, (char *)(long)(arg0) + 0x10);
    sm2_port_vu0_sqc2(11, (char *)(long)(arg0) + 0x20);
    sm2_port_vu0_sqc2(12, (char *)(long)(arg0) + 0x30);
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tlqc2 $vf6, 0x10(%1)\n\tlqc2 $vf7, 0x20(%1)\n\tlqc2 $vf8, 0x30(%1)\n\tvmulax.xyzw $ACC, $vf1, $vf5x\n\tvmadday.xyzw $ACC, $vf2, $vf5y\n\tvmaddz.xyzw $vf9, $vf3, $vf5z\n\tvmulax.xyzw $ACC, $vf1, $vf6x\n\tvmadday.xyzw $ACC, $vf2, $vf6y\n\tvmaddz.xyzw $vf10, $vf3, $vf6z\n\tvmulax.xyzw $ACC, $vf1, $vf7x\n\tvmadday.xyzw $ACC, $vf2, $vf7y\n\tvmaddz.xyzw $vf11, $vf3, $vf7z\n\tvmulax.xyzw $ACC, $vf1, $vf8x\n\tvmadday.xyzw $ACC, $vf2, $vf8y\n\tvmaddaz.xyzw $ACC, $vf3, $vf8z\n\tvmaddw.xyzw $vf12, $vf4, $vf8w\n\tsqc2 $vf9, 0x0(%1)\n\tsqc2 $vf10, 0x10(%1)\n\tsqc2 $vf11, 0x20(%1)\n\tsqc2 $vf12, 0x30(%1)" :  : "r"(arg1), "r"(arg0) : "memory");
#endif
    M2C_FIELD(arg0, f32 *, 0x38) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = spv20.x;
    M2C_FIELD(arg0, f32 *, 0x34) = spv20.y;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
}
#else
#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00449968(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0x30);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x34);
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x38);
    temp_f6 = M2C_FIELD(arg1, f32 *, 0x30);
    temp_f7 = M2C_FIELD(arg1, f32 *, 0x34);
    temp_f8 = M2C_FIELD(arg1, f32 *, 0x38);
    temp_f0 = temp_f3 + temp_f8;
    spv0.x = temp_f1;
    spv0.y = temp_f2;
    spv0.z = temp_f3;
    spv20.x = temp_f1 + temp_f6;
    spv20.y = temp_f2 + temp_f7;
    spv20.z = temp_f0;
    spv10.x = temp_f6;
    spv10.y = temp_f7;
    spv10.z = temp_f8;
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(arg1));
    sm2_port_vu0_lqc2(2, (char *)(long)(arg1) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(arg1) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(arg1) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(arg0));
    sm2_port_vu0_lqc2(6, (char *)(long)(arg0) + 0x10);
    sm2_port_vu0_lqc2(7, (char *)(long)(arg0) + 0x20);
    sm2_port_vu0_lqc2(8, (char *)(long)(arg0) + 0x30);
    sm2_port_vu0_op(0x4BE509BC); /* vmulax.xyzw $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BE510BD); /* vmadday.xyzw $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BE51A4A); /* vmaddz.xyzw $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BE609BC); /* vmulax.xyzw $ACC, $vf1, $vf6x */
    sm2_port_vu0_op(0x4BE610BD); /* vmadday.xyzw $ACC, $vf2, $vf6y */
    sm2_port_vu0_op(0x4BE61A8A); /* vmaddz.xyzw $vf10, $vf3, $vf6z */
    sm2_port_vu0_op(0x4BE709BC); /* vmulax.xyzw $ACC, $vf1, $vf7x */
    sm2_port_vu0_op(0x4BE710BD); /* vmadday.xyzw $ACC, $vf2, $vf7y */
    sm2_port_vu0_op(0x4BE71ACA); /* vmaddz.xyzw $vf11, $vf3, $vf7z */
    sm2_port_vu0_op(0x4BE809BC); /* vmulax.xyzw $ACC, $vf1, $vf8x */
    sm2_port_vu0_op(0x4BE810BD); /* vmadday.xyzw $ACC, $vf2, $vf8y */
    sm2_port_vu0_op(0x4BE818BE); /* vmaddaz.xyzw $ACC, $vf3, $vf8z */
    sm2_port_vu0_op(0x4BE8230B); /* vmaddw.xyzw $vf12, $vf4, $vf8w */
    sm2_port_vu0_sqc2(9, (char *)(long)(arg0));
    sm2_port_vu0_sqc2(10, (char *)(long)(arg0) + 0x10);
    sm2_port_vu0_sqc2(11, (char *)(long)(arg0) + 0x20);
    sm2_port_vu0_sqc2(12, (char *)(long)(arg0) + 0x30);
#else
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(arg1));
    sm2_port_vu0_lqc2(2, (char *)(long)(arg1) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(arg1) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(arg1) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(arg0));
    sm2_port_vu0_lqc2(6, (char *)(long)(arg0) + 0x10);
    sm2_port_vu0_lqc2(7, (char *)(long)(arg0) + 0x20);
    sm2_port_vu0_lqc2(8, (char *)(long)(arg0) + 0x30);
    sm2_port_vu0_op(0x4BE509BC); /* vmulax.xyzw $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BE510BD); /* vmadday.xyzw $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BE51A4A); /* vmaddz.xyzw $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BE609BC); /* vmulax.xyzw $ACC, $vf1, $vf6x */
    sm2_port_vu0_op(0x4BE610BD); /* vmadday.xyzw $ACC, $vf2, $vf6y */
    sm2_port_vu0_op(0x4BE61A8A); /* vmaddz.xyzw $vf10, $vf3, $vf6z */
    sm2_port_vu0_op(0x4BE709BC); /* vmulax.xyzw $ACC, $vf1, $vf7x */
    sm2_port_vu0_op(0x4BE710BD); /* vmadday.xyzw $ACC, $vf2, $vf7y */
    sm2_port_vu0_op(0x4BE71ACA); /* vmaddz.xyzw $vf11, $vf3, $vf7z */
    sm2_port_vu0_op(0x4BE809BC); /* vmulax.xyzw $ACC, $vf1, $vf8x */
    sm2_port_vu0_op(0x4BE810BD); /* vmadday.xyzw $ACC, $vf2, $vf8y */
    sm2_port_vu0_op(0x4BE818BE); /* vmaddaz.xyzw $ACC, $vf3, $vf8z */
    sm2_port_vu0_op(0x4BE8230B); /* vmaddw.xyzw $vf12, $vf4, $vf8w */
    sm2_port_vu0_sqc2(9, (char *)(long)(arg0));
    sm2_port_vu0_sqc2(10, (char *)(long)(arg0) + 0x10);
    sm2_port_vu0_sqc2(11, (char *)(long)(arg0) + 0x20);
    sm2_port_vu0_sqc2(12, (char *)(long)(arg0) + 0x30);
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tlqc2 $vf6, 0x10(%1)\n\tlqc2 $vf7, 0x20(%1)\n\tlqc2 $vf8, 0x30(%1)\n\tvmulax.xyzw $ACC, $vf1, $vf5x\n\tvmadday.xyzw $ACC, $vf2, $vf5y\n\tvmaddz.xyzw $vf9, $vf3, $vf5z\n\tvmulax.xyzw $ACC, $vf1, $vf6x\n\tvmadday.xyzw $ACC, $vf2, $vf6y\n\tvmaddz.xyzw $vf10, $vf3, $vf6z\n\tvmulax.xyzw $ACC, $vf1, $vf7x\n\tvmadday.xyzw $ACC, $vf2, $vf7y\n\tvmaddz.xyzw $vf11, $vf3, $vf7z\n\tvmulax.xyzw $ACC, $vf1, $vf8x\n\tvmadday.xyzw $ACC, $vf2, $vf8y\n\tvmaddaz.xyzw $ACC, $vf3, $vf8z\n\tvmaddw.xyzw $vf12, $vf4, $vf8w\n\tsqc2 $vf9, 0x0(%1)\n\tsqc2 $vf10, 0x10(%1)\n\tsqc2 $vf11, 0x20(%1)\n\tsqc2 $vf12, 0x30(%1)" :  : "r"(arg1), "r"(arg0) : "memory");
#endif
#endif
    M2C_FIELD(arg0, f32 *, 0x38) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = spv20.x;
    M2C_FIELD(arg0, f32 *, 0x34) = spv20.y;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00449968);
#endif
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00449214__00449A54(void *, void *, void *) __asm__("func_00449214");
extern "C" f32 D_0066A1EC__00449A54 __asm__("D_0066A1EC");
extern "C" M2C_UNK D_00698AF0__00449A54 __asm__("D_00698AF0");

extern "C" s32 func_00449A54(void *arg0) {
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;

    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0);
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x10);
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x20);
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x10) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x14) = (f32) M2C_FIELD(arg0, f32 *, 0x14);
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x18) = (f32) M2C_FIELD(arg0, f32 *, 0x24);
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x24) = (f32) M2C_FIELD(arg0, f32 *, 0x18);
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x3C) = (f32) D_0066A1EC__00449A54;
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x28) = (f32) M2C_FIELD(arg0, f32 *, 0x28);
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x30) = 0.0f;
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x34) = 0.0f;
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x38) = 0.0f;
    M2C_FIELD(&D_00698AF0__00449A54, s32 *, 0xC) = 0;
    M2C_FIELD(&D_00698AF0__00449A54, s32 *, 0x1C) = 0;
    M2C_FIELD(&D_00698AF0__00449A54, s32 *, 0x2C) = 0;
    spv20.x = M2C_FIELD(arg0, f32 *, 0x30);
    spv20.y = M2C_FIELD(arg0, f32 *, 0x34);
    spv20.z = M2C_FIELD(arg0, f32 *, 0x38);
    func_00449214__00449A54(&spv10.x, &D_00698AF0__00449A54, &spv20.x);
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x30) = (f32) -spv10.x;
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x34) = (f32) -spv10.y;
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x38) = (f32) -spv10.z;
    return (s32) &D_00698AF0__00449A54;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00449A54);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00449B48);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_00449FA8(void *arg0, void *arg1, void *arg2) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f5;
    f32 temp_f7;
    f32 temp_f8;

    temp_f7 = M2C_FIELD(arg2, f32 *, 8);
    temp_f5 = M2C_FIELD(arg2, f32 *, 4);
    temp_f2 = M2C_FIELD(arg2, f32 *, 0);
    temp_f1 = (M2C_FIELD(arg1, f32 *, 0) * temp_f2) + (M2C_FIELD(arg1, f32 *, 4) * temp_f5) + (M2C_FIELD(arg1, f32 *, 8) * temp_f7);
    temp_f0 = (M2C_FIELD(arg1, f32 *, 0x10) * temp_f2) + (M2C_FIELD(arg1, f32 *, 0x14) * temp_f5) + (M2C_FIELD(arg1, f32 *, 0x18) * temp_f7);
    spv0.x = temp_f1;
    M2C_FIELD(arg0, f32 *, 4) = temp_f0;
    temp_f8 = (M2C_FIELD(arg1, f32 *, 0x20) * temp_f2) + (M2C_FIELD(arg1, f32 *, 0x24) * temp_f5) + (M2C_FIELD(arg1, f32 *, 0x28) * temp_f7);
    spv0.y = temp_f0;
    M2C_FIELD(arg0, f32 *, 0) = temp_f1;
    M2C_FIELD(arg0, f32 *, 8) = temp_f8;
    spv0.z = temp_f8;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00449FA8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004484EC", D_0066A1EC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0044A024(...);
extern "C" float D_0066A1FC__0044A024 __asm__("D_0066A1FC");
extern "C" float D_0066A200__0044A024 __asm__("D_0066A200");
extern "C" float D_0066A204__0044A024 __asm__("D_0066A204");
extern "C" float D_0066A208__0044A024 __asm__("D_0066A208");
extern "C" float D_0066A20C__0044A024 __asm__("D_0066A20C");
extern "C" float D_0066A210__0044A024 __asm__("D_0066A210");
extern "C" float D_0066A214__0044A024 __asm__("D_0066A214");

extern "C" void func_0044A024(float *param_1,float *param_2) {
  float fVar1;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_50 = *(float *)(_frame + 0x0);
  float &fStack_4c = *(float *)(_frame + 0x4);
  float &fStack_48 = *(float *)(_frame + 0x8);
  float &fStack_40 = *(float *)(_frame + 0x10);
  float &fStack_3c = *(float *)(_frame + 0x14);
  float &fStack_38 = *(float *)(_frame + 0x18);
  float &fStack_30 = *(float *)(_frame + 0x20);
  float &fStack_2c = *(float *)(_frame + 0x24);
  float &fStack_28 = *(float *)(_frame + 0x28);
  
  fStack_48 = param_2[2] - param_1[0xe];
  fStack_50 = *param_2 - param_1[0xc];
  fStack_4c = param_2[1] - param_1[0xd];
  fVar1 = fStack_48 * fStack_48 + fStack_4c * fStack_4c + fStack_50 * fStack_50;
  if (D_0066A1FC__0044A024 < fVar1) {
    fVar1 = D_0066A200__0044A024 / sqrtf(fVar1);
    fStack_48 = fStack_48 * fVar1;
    fStack_50 = fStack_50 * fVar1;
    fStack_4c = fStack_4c * fVar1;
  }
  if ((fStack_4c <= D_0066A204__0044A024) || (D_0066A208__0044A024 <= fStack_4c)) {
    if ((D_0066A210__0044A024 <= fStack_4c) || (fStack_4c <= D_0066A214__0044A024)) {
      fStack_2c = -(fStack_48 * 0.0f);
      fStack_28 = fStack_4c * 0.0f - D_0066A200__0044A024 * fStack_50;
      fStack_30 = D_0066A200__0044A024 * fStack_48;
      fVar1 = fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30;
      if (D_0066A1FC__0044A024 < fVar1) {
        fVar1 = D_0066A200__0044A024 / sqrtf(fVar1);
        fStack_28 = fStack_28 * fVar1;
        fStack_30 = fStack_30 * fVar1;
        fStack_2c = fStack_2c * fVar1;
      }
      fStack_40 = fStack_4c * fStack_28 - fStack_48 * fStack_2c;
      fStack_3c = fStack_48 * fStack_30 - fStack_50 * fStack_28;
      fStack_38 = fStack_50 * fStack_2c - fStack_4c * fStack_30;
      fVar1 = fStack_38 * fStack_38 + fStack_3c * fStack_3c + fStack_40 * fStack_40;
      if (D_0066A1FC__0044A024 < fVar1) {
        fVar1 = D_0066A200__0044A024 / sqrtf(fVar1);
        fStack_38 = fStack_38 * fVar1;
        fStack_40 = fStack_40 * fVar1;
        fStack_3c = fStack_3c * fVar1;
      }
      *param_1 = fStack_30;
      param_1[10] = fStack_48;
      param_1[1] = fStack_2c;
      param_1[2] = fStack_28;
      param_1[4] = fStack_40;
      param_1[5] = fStack_3c;
      param_1[6] = fStack_38;
      param_1[8] = fStack_50;
      param_1[9] = fStack_4c;
      return;
    }
    param_1[10] = 0.0f;
    param_1[1] = 0.0f;
    fVar1 = D_0066A200__0044A024;
    param_1[2] = 0.0f;
    param_1[6] = fVar1;
    *param_1 = fVar1;
    fVar1 = D_0066A20C__0044A024;
    param_1[4] = 0.0f;
    param_1[9] = fVar1;
  }
  else {
    param_1[10] = 0.0f;
    param_1[1] = 0.0f;
    fVar1 = D_0066A200__0044A024;
    param_1[2] = 0.0f;
    param_1[9] = fVar1;
    *param_1 = fVar1;
    fVar1 = D_0066A20C__0044A024;
    param_1[4] = 0.0f;
    param_1[6] = fVar1;
  }
  param_1[5] = 0.0f;
  param_1[8] = 0.0f;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_0044A024);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef void code__0044A308(...);
extern "C" int D_00608D70__0044A308 __asm__("D_00608D70");
extern "C" float D_0066A218__0044A308 __asm__("D_0066A218");
extern "C" float D_0066A21C__0044A308 __asm__("D_0066A21C");

/* WARNING: Removing unreachable block (ram,0x0044a3bc) */

extern "C" u32 func_0044A308(float *param_1) {
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_20)[4] = *(float (*)[4])(_frame + 0x0);
  float &fStack_10 = *(float *)(_frame + 0x10);
  float &fStack_c = *(float *)(_frame + 0x14);
  float &fStack_8 = *(float *)(_frame + 0x18);
  
  pfVar1 = afStack_20;
  if (D_00608D70__0044A308 == 0) {
    iVar3 = 2;
    do {
      fStack_10 = *param_1;
      iVar3 = iVar3 + -1;
      fStack_c = param_1[1];
      fStack_8 = param_1[2];
      param_1 = param_1 + 4;
      *pfVar1 = fStack_8 * fStack_8 + fStack_c * fStack_c + fStack_10 * fStack_10;
      pfVar1 = pfVar1 + 1;
    } while (-1 < iVar3);
    iVar3 = 1;
    iVar4 = 0;
    do {
      iVar2 = iVar3;
      if (afStack_20[iVar4] < afStack_20[iVar2 % 3] * D_0066A218__0044A308) {
        return 1;
      }
      if (afStack_20[iVar2 % 3] * D_0066A21C__0044A308 < afStack_20[iVar4]) {
        return 1;
      }
      iVar3 = iVar2 + 1;
      iVar4 = iVar2;
    } while (iVar2 < 3);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_0044A308);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_0044A3F0);

INCLUDE_RODATA("asm/nonmatchings/cod/004484EC", D_0066A21C);

INCLUDE_RODATA("asm/nonmatchings/cod/004484EC", D_0066A234);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0044A548(void *arg0, void *arg1, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    s32 var_2;

    temp_f2 = M2C_FIELD(arg0, f32 *, 0);
    temp_f3 = M2C_FIELD(arg0, f32 *, 4);
    temp_f1 = M2C_FIELD(arg0, f32 *, 8);
    temp_f4 = (temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
    if (temp_f4 > 9.9999994e-11f) {
        temp_f0 = 1.0f / sqrtf(temp_f4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_f1 * temp_f0);
        M2C_FIELD(arg0, f32 *, 0) = (f32) (temp_f2 * temp_f0);
        M2C_FIELD(arg0, f32 *, 4) = (f32) (temp_f3 * temp_f0);
    }
    temp_f2_2 = M2C_FIELD(arg1, f32 *, 0);
    temp_f3_2 = M2C_FIELD(arg1, f32 *, 4);
    temp_f1_2 = M2C_FIELD(arg1, f32 *, 8);
    temp_f4_2 = (temp_f2_2 * temp_f2_2) + (temp_f3_2 * temp_f3_2) + (temp_f1_2 * temp_f1_2);
    if (temp_f4_2 > 9.9999994e-11f) {
        temp_f0_2 = 1.0f / sqrtf(temp_f4_2);
        M2C_FIELD(arg1, f32 *, 8) = (f32) (temp_f1_2 * temp_f0_2);
        M2C_FIELD(arg1, f32 *, 0) = (f32) (temp_f2_2 * temp_f0_2);
        M2C_FIELD(arg1, f32 *, 4) = (f32) (temp_f3_2 * temp_f0_2);
    }
    var_2 = 1;
    if (!(!((1.0f - fparg0) < fabsf((M2C_FIELD(arg0, f32 *, 0) * M2C_FIELD(arg1, f32 *, 0)) + (M2C_FIELD(arg0, f32 *, 4) * M2C_FIELD(arg1, f32 *, 4)) + (M2C_FIELD(arg0, f32 *, 8) * M2C_FIELD(arg1, f32 *, 8)))))) {
        return var_2;
    }
    var_2 = 0;
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_0044A548);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0044A650 {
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
extern "C" float D_0066A244__0044A650 __asm__("D_0066A244");
extern "C" s32 func_0044A6AC__0044A650(void *, void *, void *) __asm__("func_0044A6AC");

extern "C" s32 func_0044A650(s32 param_1,s32 param_2,float *param_3) {
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_20 = *(float *)(_frame + 0x0);
  float &fStack_1c = *(float *)(_frame + 0x4);
  float &fStack_18 = *(float *)(_frame + 0x8);
  
  fStack_18 = param_3[2] * D_0066A244__0044A650;
  fStack_20 = *param_3 * D_0066A244__0044A650;
  fStack_1c = param_3[1] * D_0066A244__0044A650;
  func_0044A6AC__0044A650(param_1,param_2,&fStack_20);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_0044A650);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_0044A6AC);

INCLUDE_RODATA("asm/nonmatchings/cod/004484EC", D_0066A24C);

INCLUDE_RODATA("asm/nonmatchings/cod/004484EC", D_0066A258);
