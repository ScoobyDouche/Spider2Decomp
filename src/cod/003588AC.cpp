#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003588AC(...);
extern "C" short D_00658718__003588AC __asm__("D_00658718");
extern "C" u8 * D_0065871C__003588AC __asm__("D_0065871C");
extern "C" u8 D_006585F8__003588AC __asm__("D_006585F8");
extern "C" s32 * func_00350984__003588AC(void *, void *, s32, s32, s32, s32) __asm__("func_00350984");

extern "C" void * func_003588AC(void *param_1,s32 param_2,s32 param_3,s32 param_4) {
  func_00350984__003588AC(param_1,(void *)param_2,param_3,param_4,8,0);
  *(void **)((int)param_1 + 0x60) = (void *)param_2;
  *(u8 **)((int)param_1 + 0x5c) = &D_006585F8__003588AC;
  *(u8 *)((int)param_1 + 0x1e0) = 0;
  *(u8 *)((int)param_1 + 0x1e1) = 0;
  *(u8 *)((int)param_1 + 0x1e2) = 0;
  *(u8 *)((int)param_1 + 0x1e3) = 0;
  *(u8 *)((int)param_1 + 0x1e4) = 0;
  *(u8 *)((int)param_1 + 0x1e5) = 0;
  *(u8 *)((int)param_1 + 0x1e6) = 0;
  *(u8 *)((int)param_1 + 0x1e7) = 0;
  (*(code_003588AC *)D_0065871C__003588AC)
            ((int)param_1 + (int)D_00658718__003588AC,0x7fb4b4b4,0xffb4b4b4,0xffb4b4b4);
  *(u32 *)((int)param_1 + 0x1c8) = 0;
  *(u8 *)((int)param_1 + 0x1e6) = 1;
  *(u32 *)((int)param_1 + 0x1cc) = 0;
  *(u32 *)((int)param_1 + 0x48) = *(u32 *)((int)param_1 + 0x48) & 0xffffffef | 2;
  *(u32 *)((int)param_1 + 0x1d0) = 0;
  *(u8 *)((int)param_1 + 0x1e5) = 1;
  *(u8 *)((int)param_1 + 0x1e7) = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003588AC", func_003588AC);
#endif

/* m2c --context */
extern "C" void func_00350B24__00358994(void *, s32) __asm__("func_00350B24");
extern "C" M2C_UNK D_006585F8__00358994 __asm__("D_006585F8");

struct func_00358994_V1B { char pad[76]; };
struct func_00358994_V1 : func_00358994_V1B { virtual ~func_00358994_V1(); };
struct func_00358994_V2B { char pad[76]; };
struct func_00358994_V2 : func_00358994_V2B { virtual ~func_00358994_V2(); };
struct func_00358994_V3B { char pad[76]; };
struct func_00358994_V3 : func_00358994_V3B { virtual ~func_00358994_V3(); };
struct func_00358994_V4B { char pad[76]; };
struct func_00358994_V4 : func_00358994_V4B { virtual ~func_00358994_V4(); };
struct func_00358994_V5B { char pad[76]; };
struct func_00358994_V5 : func_00358994_V5B { virtual ~func_00358994_V5(); };
struct func_00358994_V6B { char pad[76]; };
struct func_00358994_V6 : func_00358994_V6B { virtual ~func_00358994_V6(); };
struct func_00358994_V7B { char pad[76]; };
struct func_00358994_V7 : func_00358994_V7B { virtual ~func_00358994_V7(); };
extern "C" void func_00358994(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;
    void *temp_6_6;
    void *temp_6_7;

    temp_6 = M2C_FIELD(arg0, void **, 0x7C);
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &D_006585F8__00358994;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        delete (func_00358994_V1 *)temp_6;
    }
    temp_6_2 = M2C_FIELD(arg0, void **, 0x80);
    if (temp_6_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
        delete (func_00358994_V2 *)temp_6_2;
    }
    temp_6_3 = M2C_FIELD(arg0, void **, 0x84);
    if (temp_6_3 != NULL) {
        temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
        delete (func_00358994_V3 *)temp_6_3;
    }
    temp_6_4 = M2C_FIELD(arg0, void **, 0x88);
    if (temp_6_4 != NULL) {
        temp_2_4 = M2C_FIELD(temp_6_4, void **, 0x4C);
        delete (func_00358994_V4 *)temp_6_4;
    }
    temp_6_5 = M2C_FIELD(arg0, void **, 0xA8);
    if (temp_6_5 != NULL) {
        temp_2_5 = M2C_FIELD(temp_6_5, void **, 0x4C);
        delete (func_00358994_V5 *)temp_6_5;
    }
    temp_6_6 = M2C_FIELD(arg0, void **, 0xAC);
    if (temp_6_6 != NULL) {
        temp_2_6 = M2C_FIELD(temp_6_6, void **, 0x4C);
        delete (func_00358994_V6 *)temp_6_6;
    }
    temp_6_7 = M2C_FIELD(arg0, void **, 0xB0);
    if (temp_6_7 != NULL) {
        temp_2_7 = M2C_FIELD(temp_6_7, void **, 0x4C);
        delete (func_00358994_V7 *)temp_6_7;
    }
    func_00350B24__00358994(arg0, arg1);
}
