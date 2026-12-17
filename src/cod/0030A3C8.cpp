#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_003B2608__0030A3C8(M2C_UNK *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 D_005E19AC__0030A3C8 __asm__("D_005E19AC");
extern "C" M2C_UNK D_00647630__0030A3C8 __asm__("D_00647630");
extern "C" M2C_UNK D_006844F0__0030A3C8 __asm__("D_006844F0");

extern "C" M2C_UNK *func_0030A3C8(M2C_UNK *arg0) {
    if (D_005E19AC__0030A3C8 == 0) {
        func_003B2608__0030A3C8(&D_006844F0__0030A3C8, &D_00647630__0030A3C8, 0x2C);
        D_005E19AC__0030A3C8 = 1;
    }
    func_003B2608__0030A3C8(&D_006844F0__0030A3C8, arg0, 0x2C);
    return &D_006844F0__0030A3C8;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030A3C8", func_0030A3C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 73/73 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00457DD0__0030A43C(s32, s32) __asm__("func_00457DD0");
extern "C" s32 D_005E19B0__0030A43C __asm__("D_005E19B0");
extern "C" M2C_UNK D_005E19B8__0030A43C __asm__("D_005E19B8");

extern "C" void func_0030A43C() {
    s32 temp_17;
    s32 temp_18;
    s32 temp_4;
    s32 var_16;
    s32 var_4;

    temp_18 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E19B8__0030A43C; sm2_s; }), s32 *, 0);
    D_005E19B0__0030A43C = 0;
    temp_17 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E19B8__0030A43C; sm2_s; }), s32 *, 4);
    var_16 = temp_18;
    if (temp_18 != temp_17) {
        var_4 = var_16 + 0x38;
        do {
            func_00457DD0__0030A43C(var_4, 2);
            func_00457DD0__0030A43C(var_16 + 0x2C, 2);
            func_00457DD0__0030A43C(var_16 + 0x20, 2);
            func_00457DD0__0030A43C(var_16 + 0xC, 2);
            temp_4 = var_16;
            var_16 += 0x68;
            func_00457DD0__0030A43C(temp_4, 2);
            var_4 = var_16 + 0x38;
        } while (var_16 != temp_17);
    }
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E19B8__0030A43C; sm2_s; }), s32 *, 4) = temp_18;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030A3C8", func_0030A43C);
#endif

extern "C" s32 func_002F5D64(s32, void *);
extern "C" s32 func_003C7EA0(M2C_UNK);

extern "C" void func_0030A4DC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x54) = func_002F5D64(func_003C7EA0(0x78), arg0);
}

/* m2c --context */
struct func_0030A514_V1 { virtual ~func_0030A514_V1(); };
struct func_0030A514_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void f(); };
extern "C" void func_0030A514(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x54);
    if (M2C_FIELD(temp_6, s8 *, 8) != 0) {
        goto block_2;
    }
    temp_2 = M2C_FIELD(temp_6, void **, 0);
    goto block_5;
block_2:
    if (temp_6 == NULL) {
        goto block_6;
    }
    temp_2_2 = M2C_FIELD(temp_6, void **, 0);
    delete (func_0030A514_V1 *)temp_6;
    goto block_6;
block_5:
    ((func_0030A514_V2 *)temp_6)->f();
block_6:
    M2C_FIELD(arg0, void **, 0x54) = NULL;
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0030A57C(...);
extern "C" u8 D_00647630__0030A57C[] __asm__("D_00647630");
extern "C" u32 D_0064876C__0030A57C __asm__("D_0064876C");
extern "C" u8 D_006513D8__0030A57C __asm__("D_006513D8");
extern "C" void func_0030A900__0030A57C(void *) __asm__("func_0030A900");
extern "C" s32 func_00328D08__0030A57C(s32) __asm__("func_00328D08");
extern "C" void func_0032905C__0030A57C(s32) __asm__("func_0032905C");
extern "C" void func_003B2608__0030A57C(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_003C7F50__0030A57C(s32, s32) __asm__("func_003C7F50");

extern "C" s32 func_0030A57C(s32 param_1,s32 param_2) {
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  u32 *puVar4;
  
  puVar4 = (u32 *)param_1;
  *puVar4 = &D_006513D8__0030A57C;
  func_003B2608__0030A57C(puVar4 + 4,(int)D_00647630__0030A57C,0x2c);
  puVar4[0x15] = 0;
  *(u8 *)((int)puVar4 + 0x5e) = 0xff;
  uVar3 = 0x80000000;
  puVar4[1] = 0;
  if (param_2 != 0) {
    uVar3 = 0x80020000;
  }
  *(u8 *)(puVar4 + 0x17) = 0xff;
  puVar4[2] = uVar3;
  *(u16 *)(puVar4 + 0x16) = 0xffff;
  puVar4[0x14] = 0;
  puVar4[0xe] = 0;
  puVar4[3] = 0;
  if ((uVar3 & 0x20000) == 0) {
    puVar1 = (u32 *)func_003C7F50__0030A57C(0x10,0x40);
    puVar1[1] = 0;
    puVar1[2] = 0;
    uVar2 = D_0064876C__0030A57C;
    puVar1[3] = 0;
    puVar1[0xf] = uVar2;
    *puVar1 = uVar2;
    puVar1[4] = 0;
    puVar1[5] = uVar2;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = uVar2;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar4[3] = puVar1;
  }
  uVar2 = func_00328D08__0030A57C(param_1);
  puVar4[0xe] = uVar2;
  *(u8 *)((int)puVar4 + 0x5d) = 0;
  if ((puVar4[2] & 0x20000) == 0) {
    func_0032905C__0030A57C(param_1);
  }
  *(u8 *)((int)puVar4 + 0x5b) = 0xff;
  *(u8 *)((int)puVar4 + 0x4a) = 0xff;
  func_0030A900__0030A57C(param_1);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030A3C8", func_0030A57C);
#endif
