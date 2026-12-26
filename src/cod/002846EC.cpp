#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_002846EC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_00291978__00286AA4(void *, s32, void *, s32) __asm__("func_00291978");

extern "C" void func_00286AA4(void *arg0, s32 *arg1, s32 arg2) {
    s32 temp_2;

    func_00291978__00286AA4(arg0 + ((M2C_FIELD(arg0, s32 *, 0x1CF0) * 0x10) + 0x1CC), *arg1, arg0, arg2);
    temp_2 = M2C_FIELD(arg0, s32 *, 0x1CF0) + 1;
    M2C_FIELD(arg0, s32 *, 0x1CF0) = temp_2;
    if (temp_2 >= 3) {
        M2C_FIELD(arg0, s32 *, 0x1CF0) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_00286AA4);
#endif

extern "C" void func_00286AFC(void) {
}

extern "C" void func_00286B04(void) {
}

extern "C" M2C_UNK (*D_005E0AFC)();

extern "C" void func_00286B0C(void) {
    D_005E0AFC();
}

extern "C" M2C_UNK (*D_005E0B00)();

extern "C" void func_00286B30(void) {
    D_005E0B00();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00286B54(...);

extern "C" s32 func_00286B54(void *param_1) {
  bool bVar1;
  u32 uVar2;
  
  bVar1 = (*(u32 *)(*(int *)((int)param_1 + 0x638) + 4) & 0x200) != 0;
  uVar2 = (u32)bVar1;
  if ((*(u32 *)(*(int *)((int)param_1 + 0x690) + 4) & 0x200) != 0) {
    uVar2 = (s32)(int)(bVar1 + 1);
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_00286B54);
#endif

extern "C" s32 func_00286B7C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18C4) == 4;
}

extern "C" s32 func_00286B8C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18C4) == 5;
}

extern "C" s32 func_00286B9C(void *arg0) {
    s32 temp_3;
    s32 var_5;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x18C4);
    var_5 = 0;
    if ((((temp_3 ^ 1) == 0) || ((temp_3 ^ 2) == 0)) && (M2C_FIELD(arg0, f32 *, 0x18A4) > 0.0f)) {
        var_5 = 1;
    }
    return var_5;
}

extern "C" s32 func_00286BD8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18C4) == 3;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__00286BE8(...);
extern "C" float D_00642024__00286BE8 __asm__("D_00642024");
extern "C" s32 func_0013E0E4__00286BE8(...) __asm__("func_0013E0E4");
extern "C" s32 func_0025705C__00286BE8(void *) __asm__("func_0025705C");
extern "C" s32 func_00302E54__00286BE8(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__00286BE8(s32) __asm__("func_0030AD58");

extern "C" bool func_00286BE8(s32 param_1) {
  bool bVar1;
  int *piVar2;
  s32 uVar3;
  s32 lVar4;
  int iVar5;
  
  uVar3 = func_0013E0E4__00286BE8();
  iVar5 = (int)uVar3;
  if ((*(u32 *)(iVar5 + 8) & 0x10000000) == 0) {
    iVar5 = *(int *)(iVar5 + 0x30);
  }
  else {
    func_0030AD58__00286BE8(uVar3);
    iVar5 = *(int *)(iVar5 + 0x30);
  }
  bVar1 = false;
  if (D_00642024__00286BE8 < *(float *)(iVar5 + 0x14)) {
    piVar2 = (int *)func_0013E0E4__00286BE8(param_1);
    uVar3 = (**(code__00286BE8 **)(*piVar2 + 0x234))((int)piVar2 + (int)*(short *)(*piVar2 + 0x230));
    lVar4 = func_00302E54__00286BE8(uVar3);
    bVar1 = false;
    if (lVar4 != 0) {
      lVar4 = func_0025705C__00286BE8(param_1);
      bVar1 = lVar4 == 0;
    }
  }
  return bVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_00286BE8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 577/577 seeds, cover 0.78 */
/* m2c --context */
extern "C" s32 func_0013E0E4__00286CA0(void *) __asm__("func_0013E0E4");
extern "C" s32 func_00302E54__00286CA0(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__00286CA0(void *) __asm__("func_0030AD58");
extern "C" s32 func_00286CA0(void *arg0) {
    s32 ret = 0;
    s32 temp_3;
    void *(*temp_5)(void *, M2C_UNK);
    void **temp_2_2;
    void *temp_2;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x18C4);
    if (((temp_3 ^ 2) == 0) || (~temp_3 == 0)) {
        temp_2 = func_0013E0E4__00286CA0(arg0);
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__00286CA0(temp_2);
        }
        if (M2C_FIELD(M2C_FIELD(temp_2, void **, 0x30), f32 *, 0x14) < -0.8300781f) {
            temp_2_2 = func_0013E0E4__00286CA0(arg0);
            temp_3_2 = *temp_2_2;
            temp_5 = M2C_FIELD(temp_3_2, void *(**)(void *, M2C_UNK), 0x234);
            ret = func_00302E54__00286CA0(temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0x230), temp_5)) != 0;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_00286CA0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.91 */
/* ghidra */
typedef s32 code__00286D64(...);
extern "C" float D_0064202C__00286D64 __asm__("D_0064202C");
extern "C" float D_00642030__00286D64 __asm__("D_00642030");
extern "C" s32 func_0013E0E4__00286D64(void *) __asm__("func_0013E0E4");
extern "C" s32 func_00302E54__00286D64(void *) __asm__("func_00302E54");
extern "C" s32 func_0030AD58__00286D64(s32) __asm__("func_0030AD58");

extern "C" bool func_00286D64(s32 param_1) {
  bool bVar1;
  int *piVar2;
  s32 uVar3;
  s32 lVar4;
  int iVar5;
  
  iVar5 = *(int *)((int)param_1 + 0x18c4);
  if ((iVar5 == 2) || (bVar1 = false, iVar5 == -1)) {
    uVar3 = func_0013E0E4__00286D64(param_1);
    iVar5 = (int)uVar3;
    if ((*(u32 *)(iVar5 + 8) & 0x10000000) == 0) {
      iVar5 = *(int *)(iVar5 + 0x30);
    }
    else {
      func_0030AD58__00286D64(uVar3);
      iVar5 = *(int *)(iVar5 + 0x30);
    }
    bVar1 = false;
    if (D_0064202C__00286D64 <= *(float *)(iVar5 + 0x14)) {
      uVar3 = func_0013E0E4__00286D64(param_1);
      iVar5 = (int)uVar3;
      if ((*(u32 *)(iVar5 + 8) & 0x10000000) == 0) {
        iVar5 = *(int *)(iVar5 + 0x30);
      }
      else {
        func_0030AD58__00286D64(uVar3);
        iVar5 = *(int *)(iVar5 + 0x30);
      }
      bVar1 = false;
      if (*(float *)(iVar5 + 0x14) <= D_00642030__00286D64) {
        piVar2 = (int *)func_0013E0E4__00286D64(param_1);
        uVar3 = (**(code__00286D64 **)(*piVar2 + 0x234))((int)piVar2 + (int)*(short *)(*piVar2 + 0x230));
        lVar4 = func_00302E54__00286D64(uVar3);
        bVar1 = lVar4 != 0;
      }
    }
  }
  return bVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_00286D64);
#endif

extern "C" s32 func_00286E78(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18C4) == 2;
}

/* m2c --context */
extern "C" s32 func_00286E88(void *arg0) {
    s32 temp_2;
    s32 temp_5;

    temp_5 = M2C_FIELD(arg0, s32 *, 0x1CEC);
    temp_2 = temp_5 == 0;
    return (M2C_FIELD(((temp_2 * 0x58) + arg0), s8 *, 0x61C) == 0) ? temp_5 : temp_2;
}

extern "C" s32 func_00286EA8(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x1ED1) != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.96; ARM 24/24 states, cover 0.15 */
/* m2c --context */
extern "C" s32 func_00106CC4__00286EB4(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_0013E0E4__00286EB4(void *) __asm__("func_0013E0E4");
extern "C" s32 func_0013E174__00286EB4(void *) __asm__("func_0013E174");
extern "C" s32 func_0013E200__00286EB4(void *) __asm__("func_0013E200");
extern "C" s32 func_0013E248__00286EB4(void *) __asm__("func_0013E248");
extern "C" f32 func_002FE174__00286EB4(void *) __asm__("func_002FE174");
extern "C" void func_00314594__00286EB4(void *, f32) __asm__("func_00314594");
extern "C" void func_003B2608__00286EB4(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_003FC2C8__00286EB4(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" M2C_UNK D_00641B40__00286EB4 __asm__("D_00641B40");

extern "C" void func_00286EB4(void *arg0) {
    struct { f32 x, y, z, w; } sp[2];       /* first a 32-byte string, then two vectors */
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f4;
    f32 temp_f5;
    s32 temp_16_2;
    s32 temp_17;
    s32 temp_3;
    void *(*temp_5)(void *, M2C_UNK);
    void **temp_2_3;
    void *temp_16;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x18C4);
    if (temp_3 == 2) {
        if (M2C_FIELD(arg0, s32 *, 0x18C0) == temp_3) {
            if (M2C_FIELD(arg0, s8 *, 0x1ED1) == 0) {
                temp_16 = M2C_FIELD(arg0, void **, 0x20);
                func_003B2608__00286EB4(sp, (s32) &D_00641B40__00286EB4, 1);
                if (func_00106CC4__00286EB4(temp_16, (s32) sp, 0xA, 9, 0, 0, 0, 0, 1) != 0) {
                    func_00314594__00286EB4(func_0013E0E4__00286EB4(arg0), 0.0f);
                }
                M2C_FIELD(arg0, s8 *, 0x1EDC) = 1;
                M2C_FIELD(arg0, s8 *, 0x1ED1) = 1;
                temp_18 = arg0 + 0x18CC;
                temp_2 = func_0013E248__00286EB4(arg0);
                temp_3_2 = arg0 + 0x19B8;
                M2C_FIELD(arg0, f32 *, 0x19B8) = (f32) M2C_FIELD(temp_2, f32 *, 0);
                M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
                M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
                temp_2_2 = func_0013E174__00286EB4(arg0);
                M2C_FIELD(arg0, f32 *, 0x18CC) = (f32) M2C_FIELD(temp_2_2, f32 *, 0);
                M2C_FIELD(temp_18, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
                M2C_FIELD(temp_18, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
                temp_17 = func_0013E174__00286EB4(arg0);
                temp_16_2 = func_0013E200__00286EB4(arg0);
                temp_2_3 = func_0013E0E4__00286EB4(arg0);
                temp_3_3 = *temp_2_3;
                temp_5 = M2C_FIELD(temp_3_3, void *(**)(void *, M2C_UNK), 0x234);
                temp_f0 = func_002FE174__00286EB4(temp_5((u8 *)temp_2_3 + M2C_FIELD(temp_3_3, s16 *, 0x230), temp_5)) + 1.0f;
                temp_2_4 = arg0 + 0x18D8;
                temp_f5 = temp_f0 * M2C_FIELD(temp_16_2, f32 *, 8);
                temp_f4 = temp_f0 * M2C_FIELD(temp_16_2, f32 *, 0);
                sp[1].z = temp_f5;
                temp_f0_2 = temp_f0 * M2C_FIELD(temp_16_2, f32 *, 4);
                sp[1].x = temp_f4;
                sp[1].y = temp_f0_2;
                temp_f1 = M2C_FIELD(temp_17, f32 *, 0) - temp_f4;
                sp[0].y = M2C_FIELD(temp_17, f32 *, 4) - temp_f0_2;
                sp[0].z = M2C_FIELD(temp_17, f32 *, 8) - temp_f5;
                M2C_FIELD(arg0, f32 *, 0x18D8) = temp_f1;
                sp[0].x = temp_f1;
                M2C_FIELD(temp_2_4, f32 *, 4) = (f32) M2C_FIELD(&sp[0].x, f32 *, 4);
                M2C_FIELD(temp_2_4, f32 *, 8) = (f32) M2C_FIELD(&sp[0].x, f32 *, 8);
                if (func_003FC2C8__00286EB4(temp_18, 0x4003, 0, NULL) == 0) {
                    temp_2_5 = func_0013E174__00286EB4(arg0);
                    temp_3_4 = arg0 + 0x18E4;
                    M2C_FIELD(arg0, f32 *, 0x18E4) = (f32) M2C_FIELD(temp_2_5, f32 *, 0);
                    M2C_FIELD(temp_3_4, f32 *, 4) = (f32) M2C_FIELD(temp_2_5, f32 *, 4);
                    M2C_FIELD(temp_3_4, f32 *, 8) = (f32) M2C_FIELD(temp_2_5, f32 *, 8);
                    temp_2_6 = func_0013E200__00286EB4(arg0);
                    temp_3_5 = arg0 + 0x18F0;
                    M2C_FIELD(arg0, f32 *, 0x18F0) = (f32) M2C_FIELD(temp_2_6, f32 *, 0);
                    M2C_FIELD(temp_3_5, f32 *, 4) = (f32) M2C_FIELD(temp_2_6, f32 *, 4);
                    M2C_FIELD(temp_3_5, f32 *, 8) = (f32) M2C_FIELD(temp_2_6, f32 *, 8);
                }
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_00286EB4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_002870D8);

#ifdef NON_MATCHING
/* equivalent: eq 358/358 seeds, cover 0.99; arm 24/24 states, cover 0.28 (drafted by LLM) */
extern "C" u8 *func_0013E0E4__00289690(void *) __asm__("func_0013E0E4");
extern "C" s32 func_0025705C__00289690(void *) __asm__("func_0025705C");
extern "C" void func_0028F7D4__00289690(void *, f32) __asm__("func_0028F7D4");
extern "C" s32 func_0029A8E0__00289690(void *, s32, s32, s32) __asm__("func_0029A8E0");
extern "C" s32 func_002F6DF4__00289690(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_002FB0C8__00289690(void *) __asm__("func_002FB0C8");
extern "C" s32 *func_00302924__00289690(void *, void *) __asm__("func_00302924");
extern "C" void func_00302A60__00289690(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_0030AD58__00289690(void *) __asm__("func_0030AD58");
extern "C" void func_0030CCD8__00289690(void *, void *) __asm__("func_0030CCD8");
extern "C" void func_00317544__00289690(void *, void *, f32) __asm__("func_00317544");
extern "C" void func_003739D8__00289690(s32, void *) __asm__("func_003739D8");
extern "C" s32 func_0038D450__00289690(void *, s32) __asm__("func_0038D450");
extern "C" void func_003B2608__00289690(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_003C74EC__00289690(void *) __asm__("func_003C74EC");
extern "C" s32 *func_003C759C__00289690(void *, void *) __asm__("func_003C759C");
extern "C" s32 func_0040FCB8__00289690(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00457AB0__00289690(void *, s32, s32) __asm__("func_00457AB0");
extern "C" u8 D_005E0B18__00289690[] __asm__("D_005E0B18");
extern "C" u8 D_005E20C0__00289690[] __asm__("D_005E20C0");
extern "C" u8 D_00608314__00289690[] __asm__("D_00608314");
extern "C" u8 D_00642130__00289690[] __asm__("D_00642130");
extern "C" u8 D_00642140__00289690[] __asm__("D_00642140");
extern "C" u8 D_00642144__00289690[] __asm__("D_00642144");
extern "C" u8 D_00682F18__00289690[] __asm__("D_00682F18");
extern "C" u8 D_006830A0__00289690[] __asm__("D_006830A0");

struct Frame_00289690 {
    f32 pos[4];
    f32 out[4];
    f32 buf[4];
};

extern "C" void func_00289690(void *self, f32 dt) {
    Frame_00289690 frame;
    u8 *p = (u8 *)self;
    u8 *obj;
    u8 *vt;
    u8 *src;
    s32 i;

    obj = func_0013E0E4__00289690(p);
    if (*(s32 *)(obj + 8) & 0x10000000) {
        func_0030AD58__00289690(obj);
    }
    src = *(u8 **)(obj + 0x30);
    frame.pos[0] = *(f32 *)(src + 0x30);
    frame.pos[1] = *(f32 *)(src + 0x34);
    frame.pos[2] = *(f32 *)(src + 0x38);

    if (func_003C74EC__00289690(&frame) == 0) {
        for (i = 0; i < 2; i++) {
            u8 *e = p + (i * 0x58 + 0x5EC);
            if (*(s8 *)(e + 0x30) != 0) {
                if (func_0040FCB8__00289690(e) != 0) {
                    func_0029A8E0__00289690(p, i, 0, 1);
                    break;
                }
            }
        }
        if (func_0025705C__00289690(p) != 0) {
            func_0028F7D4__00289690(p, dt);
        }
        func_003C759C__00289690(&frame, frame.out);
        func_00317544__00289690(func_0013E0E4__00289690(p), D_006830A0__00289690, 0.0f);
        func_0030CCD8__00289690(func_0013E0E4__00289690(p), frame.out);

        obj = func_0013E0E4__00289690(p);
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228)) != 0) {
            obj = func_0013E0E4__00289690(p);
            vt = *(u8 **)obj;
            func_00302924__00289690(frame.buf, ((void *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230)));
            obj = func_0013E0E4__00289690(p);
            vt = *(u8 **)obj;
            func_002FB0C8__00289690(((void *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230)));
            frame.buf[0] = 0.0f;
            frame.buf[2] = 0.0f;
            obj = func_0013E0E4__00289690(p);
            vt = *(u8 **)obj;
            func_00302A60__00289690(((void *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230)), frame.buf, 0);
        }

        if (*(f32 *)(p + 0x1AAC) == 0.0f) {
            if (*(s32 *)D_005E0B18__00289690 == 0) {
                func_003B2608__00289690(D_00682F18__00289690, D_00642130__00289690, 0x18);
                *(s32 *)D_005E0B18__00289690 = 1;
            }
            obj = func_0013E0E4__00289690(p);
            vt = *(u8 **)obj;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x1C))(obj + *(s16 *)(vt + 0x18)) != 0) {
                obj = func_0013E0E4__00289690(p);
                vt = *(u8 **)obj;
                void *r = ((void *(*)(void *))*(u32 *)(vt + 0x24))(obj + *(s16 *)(vt + 0x20));
                f32 f = *(f32 *)D_00642140__00289690;
                func_002F6DF4__00289690(r, D_00682F18__00289690, f, f, f, f, f);
            }
            func_00457AB0__00289690(frame.buf, func_0038D450__00289690(*(void **)(*(u8 **)D_00608314__00289690 + 0x100), 0x5D), -1);
            func_003739D8__00289690(*(s32 *)D_005E20C0__00289690, frame.buf);
        }
        *(f32 *)(p + 0x1AAC) += dt;
    } else {
        *(f32 *)(p + 0x1AAC) -= dt;
        if (*(f32 *)(p + 0x1AAC) < 0.0f) {
            *(f32 *)(p + 0x1AAC) = 0.0f;
        }
    }

    if (*(f32 *)D_00642144__00289690 < *(f32 *)(p + 0x1AAC)) {
        *(f32 *)(p + 0x1AAC) = 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_00289690);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0013E0E4__002899AC(void *) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_0033822C__002899AC(s32, M2C_UNK, f32 *, void *, M2C_UNK, s32, s32, M2C_UNK *, s32, s32) __asm__("func_0033822C");
extern "C" s32 func_0040FD8C__002899AC(void *) __asm__("func_0040FD8C");
extern "C" M2C_UNK D_006830A0__002899AC __asm__("D_006830A0");

extern "C" void func_002899AC(s32 arg0, void *arg1) {
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f4;
    s32 temp_17;
    void *temp_18;
    void *temp_2;

    temp_18 = arg1 + 0x24;
    temp_2 = arg1 + 0x18;
    temp_f0 = M2C_FIELD(arg1, f32 *, 0x24) * 0.05f;
    temp_f4 = M2C_FIELD(temp_18, f32 *, 4) * 0.05f;
    temp_f2 = M2C_FIELD(temp_18, f32 *, 8) * 0.05f;
    spv20.x = temp_f0;
    spv20.y = temp_f4;
    spv20.z = temp_f2;
    spv10.x = M2C_FIELD(arg1, f32 *, 0x18) + temp_f0;
    spv10.z = M2C_FIELD(temp_2, f32 *, 8) + temp_f2;
    spv10.y = M2C_FIELD(temp_2, f32 *, 4) + temp_f4;
    temp_17 = func_0013E0E4__002899AC(arg0);
    func_0033822C__002899AC(arg0 + 0x158, 0, &spv10.x, temp_18, 0, temp_17, func_0040FD8C__002899AC(arg1 + 0x4C), &D_006830A0__002899AC, 0, 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_002899AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0013E0E4__00289A88(void *) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_0033822C__00289A88(s32, M2C_UNK, f32 *, void *, M2C_UNK, s32, s32, M2C_UNK *, s32, s32) __asm__("func_0033822C");
extern "C" M2C_UNK D_006830A0__00289A88 __asm__("D_006830A0");

extern "C" void func_00289A88(s32 arg0, void *arg1, void *arg2, s32 arg3) {
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;

    temp_f2 = M2C_FIELD(arg2, f32 *, 0) * 0.05f;
    temp_f3 = M2C_FIELD(arg2, f32 *, 4) * 0.05f;
    temp_f4 = M2C_FIELD(arg2, f32 *, 8) * 0.05f;
    spv20.x = temp_f2;
    spv20.y = temp_f3;
    spv20.z = temp_f4;
    spv10.x = M2C_FIELD(arg1, f32 *, 0) + temp_f2;
    spv10.y = M2C_FIELD(arg1, f32 *, 4) + temp_f3;
    spv10.z = M2C_FIELD(arg1, f32 *, 8) + temp_f4;
    func_0033822C__00289A88(arg0 + 0x158, 0, &spv10.x, arg2, 0, func_0013E0E4__00289A88(arg0), arg3, &D_006830A0__00289A88, 0, 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_00289A88);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.81 */
/* m2c --context */
extern "C" s32 func_0028B310__00289B4C(void *) __asm__("func_0028B310");
extern "C" s32 func_002C5FC8__00289B4C(void *) __asm__("func_002C5FC8");
extern "C" s32 func_00289B4C(void *arg0) {
    s32 var_2;
    s32 var_2_2;
    void *temp_3;
    void *temp_4;

    temp_3 = arg0 + 0x15C8;
    if (M2C_FIELD(temp_3, s16 *, 0x2A) & 0x10) {
        var_2_2 = 0;
    } else {
        var_2_2 = ((u16) M2C_FIELD(temp_3, s16 *, 0x2A) >> 1) & 1;
    }
    var_2 = 0;
    if (var_2_2 != 0) {
        var_2 = 0;
        if ((func_0028B310__00289B4C(arg0) == 0) && ((temp_4 = M2C_FIELD(arg0, void **, 0x1CDC), (M2C_FIELD(temp_4, s32 *, 0xC) == 0)) || (var_2 = 0, (func_002C5FC8__00289B4C(temp_4) != 0)))) {
            var_2 = 1;
        }
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_00289B4C);
#endif

extern "C" void func_00289BF8(void);

extern "C" void func_00289BDC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1D08) = arg1;
    func_00289BF8();
}

extern "C" M2C_UNK (*D_005E0D94)();
extern "C" void func_00289BF8(void)
{
  D_005E0D94();
}

struct V_00289C1C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();  virtual void f(s32, s32); };
struct E_00289C1C { V_00289C1C *o; s32 pad[3]; };
extern "C" void func_0029A8E0__00289C1C(void *, s32, s32, s32) __asm__("func_0029A8E0");
extern "C" void func_00289C1C(u8 *self) {
    func_0029A8E0__00289C1C(self, 0, 0, 1);
    (*(V_00289C1C **)(self + 0x1CE8))->f(0, 0);
    E_00289C1C *e = (E_00289C1C *)(self + 0x1D4);
    s32 i = 2;
    do {
        i--;
        e->o->f(0, 0);
        e++;
    } while (i >= 0);
}
