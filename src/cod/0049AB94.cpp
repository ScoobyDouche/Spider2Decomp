#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0049AB94(...);
extern "C" u32 D_006725B8__0049AB94 __asm__("D_006725B8");

extern "C" s32 func_0049AB94(s32 param_1,void *param_2) {
  *(u32 *)((int)param_2 + 4) = D_006725B8__0049AB94;
  *(u32 *)param_2 = 1;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049AB94", func_0049AB94);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0049AB94", func_0049ABB0);

extern "C" void func_0049B2A0(void *arg0, void *arg1) {
    f32 temp_f1;

    temp_f1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x44);
    if (temp_f1 != 0.0f) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg1, f32 *, 4) = temp_f1;
    goto block_5;
block_4:
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x14);
block_5:
    M2C_FIELD(arg1, s32 *, 0) = 1;
    return;
}

struct Name_0049B2D4 { u32 hash; s8 str[28]; };
struct ObjB_0049B2D4 { s32 a; };
struct ObjV_0049B2D4 : ObjB_0049B2D4 { virtual void v0(); virtual Name_0049B2D4 GetName(); };
struct Obj_0049B2D4 : ObjV_0049B2D4 { s32 id; };
extern "C" s32 D_006110D4__0049B2D4 __asm__("D_006110D4");
extern "C" s8 D_00612050__0049B2D4 __asm__("D_00612050");
extern "C" void func_004D2E74__0049B2D4(void *, Name_0049B2D4 *, Obj_0049B2D4 *) __asm__("func_004D2E74");
static inline void reg__0049B2D4(void *list, Obj_0049B2D4 *o) {
    o->id = D_006110D4__0049B2D4;
    D_006110D4__0049B2D4++;
    Name_0049B2D4 n = o->GetName();
    func_004D2E74__0049B2D4(list, &n, o);
}
extern "C" void func_0049B2D4(Obj_0049B2D4 *o) { reg__0049B2D4(&D_00612050__0049B2D4, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/0049AB94", D_006725C8);
