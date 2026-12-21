#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* 2026-12-14: passes its own param_1 on to func_0014BCC8 explicitly (tools/passthrough_fix.py) */
/* ghidra */
typedef s32 code_0014F404(...);
extern "C" s32 func_00106CC4__0014F404(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_0014BCC8__0014F404(int) __asm__("func_0014BCC8");
extern "C" void func_003B2608__0014F404(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00629BA8__0014F404 __asm__("D_00629BA8");
extern "C" void func_0014F404(int param_1) {
  s32 uVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  func_0014BCC8__0014F404(param_1);
  uVar1 = (**(code_0014F404 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  func_003B2608__0014F404(auStack_40,((s32)&D_00629BA8__0014F404),1);
  func_00106CC4__0014F404(uVar1,auStack_40,2,0x805,0,0,0,0, 1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014F404", func_0014F404);
#endif

extern "C" M2C_UNK func_0014D29C();

extern "C" void func_0014F488(void) {
    func_0014D29C();
}

#ifdef NON_MATCHING
extern "C" f32* func_0014BB68__0014F4A4(s32) __asm__("func_0014BB68");
extern "C" void func_003F4698__0014F4A4(f32*, f32*, u32, s32, f32) __asm__("func_003F4698");
extern "C" void func_0014E260__0014F4A4(s32, s32, s32, void*) __asm__("func_0014E260");
extern "C" f32 D_00629C6C__0014F4A4 __asm__("D_00629C6C");
extern "C" u8 D_00629C60__0014F4A4[] __asm__("D_00629C60");

extern "C" s32 func_0014F4A4(s32 a0, s32 a1, s32 a2) {
    if (*(s32*)(a1 + 0x1F4) == 2) {
        f32* p = func_0014BB68__0014F4A4(a1);
        f32 prev[4];
        prev[0] = p[0];
        prev[1] = p[1];
        prev[2] = p[2];
        s32 head = *(s32*)(a1 + 0x1F0);
        s32 cur = *(s32*)head;
        while (cur != head) {
            f32* pt = (f32*)(cur + 8);
            func_003F4698__0014F4A4(prev, pt, 0x80804080U, 0, D_00629C6C__0014F4A4);
            prev[0] = pt[0];
            prev[1] = pt[1];
            prev[2] = pt[2];
            cur = *(s32*)cur;
        }
    }
    func_0014E260__0014F4A4(a0, a1, a2, D_00629C60__0014F4A4);
    return a0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014F404", func_0014F4A4);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0014F404", D_00629C6C);
