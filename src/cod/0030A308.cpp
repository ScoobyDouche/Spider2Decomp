#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" int D_005E19A8;
extern "C" int D_005E19A4;
extern "C" void func_003B2608__0030A308(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__0030A308(s32, s32, s32) __asm__("func_00457AB0");
extern "C" s32 func_00457D84__0030A308(s32, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__0030A308(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457FF4__0030A308(s32, s32) __asm__("func_00457FF4");

extern "C" u8 D_006844D0;
extern "C" u8 D_00647630;
extern "C" u8 D_00648490;
extern "C" s32 func_0030A308() {
  int iVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x10);
  
  if (D_005E19A8 == 0) {
    func_003B2608__0030A308(((s32)&D_006844D0),((s32)&D_00647630),0x2c);
    D_005E19A8 = 1;
  }
  func_00457AB0__0030A308(auStack_40,((s32)&D_00648490),0xffffffffffffffff);
  iVar1 = D_005E19A4;
  D_005E19A4 = D_005E19A4 + 1;
  func_00457D84__0030A308(auStack_30,iVar1);
  func_00457FF4__0030A308(auStack_40,auStack_30);
  func_00457DD0__0030A308(auStack_30,2);
  func_003B2608__0030A308(((s32)&D_006844D0),auStack_40[0],0x2c);
  func_00457DD0__0030A308(auStack_40,2);
  return ((s32)&D_006844D0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030A308", func_0030A308);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648498);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_006484A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_006484B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_006484B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_006484C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_006484C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_006484D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_006484E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_006484F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_006484F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648508);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648520);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648540);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648558);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648560);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648568);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648570);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648578);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648588);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648598);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_006485A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_006485B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_006485D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_006485E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_006485F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648600);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648610);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648620);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648628);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648630);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648638);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648648);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648658);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648668);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648678);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648688);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648698);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_006486B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_006486C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_006486E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_006486F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648710);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648720);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648730);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648740);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648750);

INCLUDE_RODATA("asm/nonmatchings/cod/0030A308", D_00648760);
