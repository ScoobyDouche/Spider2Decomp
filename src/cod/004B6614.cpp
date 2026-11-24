#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B6614", func_004B6614);

extern "C" M2C_UNK func_004D3514(void *);

extern "C" void func_004B66D8(void *arg0) {
    func_004D3514(M2C_FIELD(arg0, void **, 0xC));
    func_004D3514(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_004D34D4__004B6708(s32, s32, s32) __asm__("func_004D34D4");
extern "C" s32 func_0058BA2C__004B6708(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" void func_004B6708(int *param_1,s32 param_2) {
  s32 uVar1;
  
  uVar1 = func_004D34D4__004B6708(param_1[2] * 0x14,4,0);
  func_0058BA2C__004B6708(uVar1,param_1[3],param_1[2] * 0x14);
  param_1[3] = (int)uVar1;
  (**(code **)(*param_1 + 0x3c))((int)param_1 + (int)*(short *)(*param_1 + 0x38),param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B6614", func_004B6708);
#endif

extern "C" void func_004B6790(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK (**)(), 8)();
}

struct Name_004B67B0 { u32 hash; s8 str[28]; };
struct ObjB_004B67B0 { s32 a; };
struct ObjV_004B67B0 : ObjB_004B67B0 { virtual void v0(); virtual Name_004B67B0 GetName(); };
struct Obj_004B67B0 : ObjV_004B67B0 { s32 id; };
extern "C" s32 D_006110D4__004B67B0 __asm__("D_006110D4");
extern "C" s8 D_00612050__004B67B0 __asm__("D_00612050");
extern "C" void func_004D2E74__004B67B0(void *, Name_004B67B0 *, Obj_004B67B0 *) __asm__("func_004D2E74");
static inline void reg__004B67B0(void *list, Obj_004B67B0 *o) {
    o->id = D_006110D4__004B67B0;
    D_006110D4__004B67B0++;
    Name_004B67B0 n = o->GetName();
    func_004D2E74__004B67B0(list, &n, o);
}
extern "C" void func_004B67B0(Obj_004B67B0 *o) { reg__004B67B0(&D_00612050__004B67B0, o); }

extern "C" void func_004B681C(void) {
}

extern "C" void func_004B6824(void) {
}

extern "C" void func_004B682C(void) {
}

extern "C" M2C_UNK func_003C7EF0__004B6834(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B6834 __asm__("D_006744C8");

extern "C" void func_004B6834(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B6834;
    if (temp_5 != 0) {
        func_003C7EF0__004B6834(arg0, temp_5);
    }
}
