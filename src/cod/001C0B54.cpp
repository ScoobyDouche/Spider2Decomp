#include "common.h"

extern "C" int func_001C09C8__001C0B54(void *, s32) __asm__("func_001C09C8");
extern "C" void func_00457A7C__001C0B54(void *) __asm__("func_00457A7C");
extern "C" int D_006347E8__001C0B54 __asm__("D_006347E8");
struct R { char pad[0x10]; int *vt; char p2[0x2C-0x14]; char m1[0x38-0x2C]; char m2[0x5C-0x38]; float f; char p3[0x6C-0x60]; char b[7]; };
extern "C" R *func_001C0B54(R *p, s32 arg1) {
  func_001C09C8__001C0B54(p, arg1); p->vt = &D_006347E8__001C0B54; func_00457A7C__001C0B54(p->m1); func_00457A7C__001C0B54(p->m2);
  p->b[0]=0; p->b[1]=0; p->b[2]=0; p->f = 1.0f; p->b[3]=0; p->b[5]=0; p->b[6]=0; p->b[4]=0; return p; }
