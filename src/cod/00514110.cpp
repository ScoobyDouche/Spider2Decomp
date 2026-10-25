#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00514110", func_00514110);

INCLUDE_ASM("asm/nonmatchings/cod/00514110", func_00514190);

extern "C" void func_005146B8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 1);
}

/* m2c --context */
extern "C" void **D_00611D70__005146C8 __asm__("D_00611D70");

struct func_005146C8_V1 { virtual void v0(); virtual void v1(); virtual s32 f(s32); };
extern "C" void func_005146C8(s32 arg0) {
    void *temp_3;

    temp_3 = *D_00611D70__005146C8;
    ((func_005146C8_V1 *)D_00611D70__005146C8)->f(arg0);
}

/* m2c --context */
extern "C" void **D_00611D70__005146FC __asm__("D_00611D70");

struct func_005146FC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual s32 f(s32, s32, s32); };
extern "C" void func_005146FC() {
    void *temp_3;

    if (D_00611D70__005146FC != NULL) {
        temp_3 = *D_00611D70__005146FC;
        ((func_005146FC_V1 *)D_00611D70__005146FC)->f(1, 0, 2);
    }
}

/* m2c --context */
extern "C" void **D_00611D70__0051473C __asm__("D_00611D70");

struct func_0051473C_V1 { virtual void v0(); virtual void v1(); virtual void * f(s32); };
struct func_0051473C_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void * f(s32); };
extern "C" s32 *func_0051473C(s32 arg0) {
    s32 *temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3_2 = *D_00611D70__0051473C;
    temp_2 = ((func_0051473C_V1 *)D_00611D70__0051473C)->f(arg0);
    if (temp_2 == NULL) {
        goto block_2;
    }
    goto block_4;
block_2:
    temp_3 = *D_00611D70__0051473C;
    return ((func_0051473C_V2 *)D_00611D70__0051473C)->f(arg0);
block_4:
    M2C_FIELD(temp_2, s32 *, 0xB4) = (s32) (M2C_FIELD(temp_2, s32 *, 0xB4) + 1);
    return temp_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/00514110", func_005147C0);

INCLUDE_ASM("asm/nonmatchings/cod/00514110", func_005148A0);

/* m2c --context */
extern "C" void **D_00611D70__005148CC __asm__("D_00611D70");

struct func_005148CC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual s32 f(s32, s32, s32); };
extern "C" void func_005148CC(s32 arg0) {
    void *temp_3;

    temp_3 = *D_00611D70__005148CC;
    ((func_005148CC_V1 *)D_00611D70__005148CC)->f(arg0, 0, 0);
}
