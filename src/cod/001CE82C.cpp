#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001CE82C(void *arg0) {
    f32 var_f0;
    void *temp_3;

    if ((M2C_FIELD(arg0, s32 *, 0xC) != 0) || (temp_3 = M2C_FIELD(arg0, void **, 0x10), (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), void **, 0x34), s32 *, 0xA8) != 0))) {
        var_f0 = 4.505f;
    } else {
        var_f0 = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x4C) = var_f0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001CE82C", func_001CE82C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 418/418 seeds, cover 0.76; arm 24/24 states, cover 0.40 (drafted by LLM) */
extern "C" void func_001C8910__001CE890(void *, s32) __asm__("func_001C8910");
extern "C" u8 *func_00126DF8__001CE890(void *, s32) __asm__("func_00126DF8");
extern "C" f32 func_0010463C__001CE890(void *, void *, s32) __asm__("func_0010463C");
extern "C" void func_00104808__001CE890(void *, s32, f32) __asm__("func_00104808");
extern "C" void *func_003C7EA0__001CE890(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_001C0B54__001CE890(void *, void *) __asm__("func_001C0B54");
extern "C" s32 func_00457AB0__001CE890(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_001C12CC__001CE890(void *, void *, s32, void *, s32, s32, s32, f32, s32, s32) __asm__("func_001C12CC");
extern "C" void func_00457DD0__001CE890(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00302A60__001CE890(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_00302150__001CE890(void *) __asm__("func_00302150");
extern "C" u8 *func_00302900__001CE890(void *) __asm__("func_00302900");
extern "C" void func_0056B458__001CE890(void *, s32, void *) __asm__("func_0056B458");
extern "C" void func_00302E94__001CE890(void *) __asm__("func_00302E94");
extern "C" u8 D_00631BF0__001CE890[] __asm__("D_00631BF0");
extern "C" u8 D_00681F60__001CE890[] __asm__("D_00681F60");
extern "C" u8 D_00681F40__001CE890[] __asm__("D_00681F40");

extern "C" void func_001CE890(void *a0, s32 a1)
{
    struct Frame {
        f32 dir[4];
        f32 second[4];
        f32 tmp[4];
        f32 imp0[4];
        f32 imp1[4];
    } frame;

    u8 *self = (u8 *)a0;
    u8 *vt;
    u8 *obj;
    u8 *info;
    u8 *target;
    u8 *redir;
    u8 *rag;
    u8 *phys;
    u8 *body;
    f32 value;
    f32 lenSq;
    f32 invLen;
    f32 invMass;

    func_001C8910__001CE890(self, a1);

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));

    if (*(s32 *)(*(u8 **)(obj + 0x34) + 0xA8) != 0) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        info = func_00126DF8__001CE890(*(u8 **)(obj + 0x34), 13);

        if (*(s8 *)(self + 0x58) != 0) {
            vt = *(u8 **)(self + 0x10);
            target = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));

            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));

            frame.dir[0] = *(f32 *)(info + 0x1C);
            frame.dir[1] = *(f32 *)(info + 0x20);
            frame.dir[2] = *(f32 *)(info + 0x24);

            value = func_0010463C__001CE890(obj, frame.dir, 0);
            func_00104808__001CE890(target, 1, value);

            redir = func_001C0B54__001CE890(func_003C7EA0__001CE890(0x74), self);

            vt = *(u8 **)(redir + 0x10);
            ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(redir + *(s16 *)(vt + 0x90), self);

            vt = *(u8 **)(redir + 0x10);
            ((void (*)(void *))*(u32 *)(vt + 0xB4))(redir + *(s16 *)(vt + 0xB0));

            func_00457AB0__001CE890(frame.dir, D_00631BF0__001CE890, -1);
            func_00457AB0__001CE890(frame.second, D_00631BF0__001CE890, -1);
            func_001C12CC__001CE890(redir, frame.dir, 9, frame.second, 0, 0, 0, 1.0f, 1, 0);
            func_00457DD0__001CE890(frame.second, 2);
            func_00457DD0__001CE890(frame.dir, 2);

            vt = *(u8 **)(self + 0x10);
            ((void (*)(void *, void *))*(u32 *)(vt + 0x3C))(self + *(s16 *)(vt + 0x38), redir);
        } else {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));

            vt = *(u8 **)(obj + 0x00);
            if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228)) != 0) {
                vt = *(u8 **)(self + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));

                vt = *(u8 **)(obj + 0x00);
                rag = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));

                if ((*(s32 *)(rag + 0x0C) & 0x80000) == 0) {
                    *(f32 *)(rag + 0xC8) = 1.0f;
                    *(f32 *)(rag + 0xCC) = 1.0f;

                    func_00302A60__001CE890(rag, D_00681F60__001CE890, 0);
                    func_00302150__001CE890(rag);
                    func_00302A60__001CE890(rag, D_00681F60__001CE890, 0);
                    phys = func_00302900__001CE890(rag);

                    frame.dir[0] = *(f32 *)(info + 0x1C);
                    frame.dir[1] = *(f32 *)(info + 0x20);
                    frame.dir[2] = *(f32 *)(info + 0x24);

                    lenSq = frame.dir[0] * frame.dir[0]
                          + frame.dir[1] * frame.dir[1]
                          + frame.dir[2] * frame.dir[2];

                    if (9.99999944e-11f < lenSq) {
                        invLen = EE_DIV(1.0f, EE_SQRT(lenSq));
                        frame.dir[0] *= invLen;
                        frame.dir[1] *= invLen;
                        frame.dir[2] *= invLen;
                    }

                    frame.tmp[1] = frame.dir[1] * 20.0f;
                    frame.tmp[2] = frame.dir[2] * 20.0f;
                    frame.tmp[0] = frame.dir[0] * 20.0f;

                    body = *(u8 **)(*(u8 **)(phys + 0x28) + 0x00);
                    invMass = EE_DIV(1.0f, *(f32 *)(body + 0xF0));

                    frame.imp0[2] = invMass * frame.tmp[2];
                    frame.imp0[0] = invMass * frame.tmp[0];
                    frame.imp0[1] = invMass * frame.tmp[1];
                    func_0056B458__001CE890(phys, 0, frame.imp0);

                    frame.tmp[0] = *(f32 *)(D_00681F40__001CE890 + 0x00) * 0.5f;
                    frame.tmp[2] = *(f32 *)(D_00681F40__001CE890 + 0x08) * 0.5f;
                    frame.dir[0] += frame.tmp[0];
                    frame.tmp[1] = *(f32 *)(D_00681F40__001CE890 + 0x04) * 0.5f;
                    frame.dir[1] += frame.tmp[1];
                    frame.dir[2] += frame.tmp[2];

                    lenSq = frame.dir[0] * frame.dir[0]
                          + frame.dir[1] * frame.dir[1]
                          + frame.dir[2] * frame.dir[2];

                    if (9.99999944e-11f < lenSq) {
                        invLen = EE_DIV(1.0f, EE_SQRT(lenSq));
                        frame.dir[0] *= invLen;
                        frame.dir[1] *= invLen;
                        frame.dir[2] *= invLen;
                    }

                    frame.tmp[1] = frame.dir[1] * -10.0f;
                    frame.tmp[0] = frame.dir[0] * -10.0f;
                    frame.tmp[2] = frame.dir[2] * -10.0f;

                    body = *(u8 **)(*(u8 **)(phys + 0x28) + 0x1C);
                    invMass = EE_DIV(1.0f, *(f32 *)(body + 0xF0));

                    frame.imp1[2] = invMass * frame.tmp[2];
                    frame.imp1[0] = invMass * frame.tmp[0];
                    frame.imp1[1] = invMass * frame.tmp[1];
                    func_0056B458__001CE890(phys, 7, frame.imp1);

                    frame.tmp[2] = frame.dir[2] * -10.0f;
                    frame.tmp[1] = frame.dir[1] * -10.0f;
                    frame.tmp[0] = frame.dir[0] * -10.0f;

                    body = *(u8 **)(*(u8 **)(phys + 0x28) + 0x24);
                    invMass = EE_DIV(1.0f, *(f32 *)(body + 0xF0));

                    frame.imp0[2] = invMass * frame.tmp[2];
                    frame.imp0[0] = invMass * frame.tmp[0];
                    frame.imp0[1] = invMass * frame.tmp[1];
                    func_0056B458__001CE890(phys, 9, frame.imp0);

                    func_00302E94__001CE890(rag);
                }
            }
        }
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    *(s32 *)(obj + 0x18) |= 0x40000;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));

    vt = *(u8 **)(obj + 0x00);
    ((void (*)(void *))*(u32 *)(vt + 0x94))(obj + *(s16 *)(vt + 0x90));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001CE82C", func_001CE890);
#endif

/* m2c --context */
extern "C" void func_001C895C__001CEDF0(void *, s32) __asm__("func_001C895C");
struct func_001CEDF0_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual s32 f(); };
extern "C" void func_001CEDF0(void *arg0, s32 arg1) {
    M2C_UNK (*temp_5)(void *);
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) & 0xFFFBFFFF);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    temp_3_3 = *temp_2_2;
    temp_5 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x8C);
    ((func_001CEDF0_V1 *)temp_2_2)->f();
    func_001C895C__001CEDF0(arg0, arg1);
}

extern "C" void func_001CEE78(void) {
}

extern "C" s32 func_001C89B8__001CEE80(void *, s64 *, s32, f32) __asm__("func_001C89B8");
extern "C" M2C_UNK func_003B2608__001CEE80(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00631C10__001CEE80 __asm__("D_00631C10");

extern "C" s32 func_001CEE80(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__001CEE80(sp, &D_00631C10__001CEE80, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_7;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_10;
    }
    if ((s32) fparg0 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, s8 *, 0x58) = 1;
    goto block_9;
block_7:
    var_2 = 0;
    goto block_4;
block_8:
    M2C_FIELD(arg0, s8 *, 0x58) = 0;
block_9:
    return 1;
block_10:
    return func_001C89B8__001CEE80(arg0, arg1, arg2, fparg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/001CE82C", D_00631C10);

extern "C" s32 func_001C8A4C__001CEF50(void *, s64 *, f32 *, s32) __asm__("func_001C8A4C");
extern "C" M2C_UNK func_003B2608__001CEF50(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00631C10__001CEF50 __asm__("D_00631C10");

extern "C" s32 func_001CEF50(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f1;
    s32 temp_2;
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__001CEF50(sp, &D_00631C10__001CEF50, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_10;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 != 0) {
        goto block_6;
    }
    goto block_11;
block_6:
    temp_2 = M2C_FIELD(arg0, s8 *, 0x58) != 0;
    var_f1 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_9;
    }
    var_f1 += 4294967296.0f;
block_9:
    *arg2 = var_f1;
    return 1;
block_10:
    var_2 = 0;
    goto block_4;
block_11:
    return func_001C8A4C__001CEF50(arg0, arg1, arg2, arg3);
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001CF028(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001CF044(void) {
    func_001C8BCC();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_001C87AC__001CF060(void *, s32, s32) __asm__("func_001C87AC");
extern "C" s32 D_005E1CB8__001CF060 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00637420__001CF060 __asm__("D_00637420");
extern "C" M2C_UNK D_00681F50__001CF060 __asm__("D_00681F50");
extern "C" M2C_UNK D_00681F60__001CF060 __asm__("D_00681F60");

extern "C" s32 *func_001CF060(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_4;
    void *temp_8;

    func_001C87AC__001CF060(arg0, arg1, arg2);
    M2C_FIELD(arg0, s8 *, 0x9C) = 0;
    M2C_FIELD(arg0, s8 *, 0x9D) = 0;
    M2C_FIELD(arg0, s8 *, 0x9E) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00637420__001CF060;
    temp_8 = arg0 + 0xB4;
    M2C_FIELD(arg0, s8 *, 0x9F) = 0;
    M2C_FIELD(arg0, s8 *, 0xA0) = 0;
    M2C_FIELD(arg0, s8 *, 0xA1) = 0;
    M2C_FIELD(arg0, s8 *, 0xA2) = 0;
    M2C_FIELD(arg0, s8 *, 0xA3) = 0;
    M2C_FIELD(arg0, s8 *, 0xA4) = 0;
    M2C_FIELD(arg0, s8 *, 0xA5) = 0;
    M2C_FIELD(arg0, s8 *, 0xA6) = 0;
    M2C_FIELD(arg0, s8 *, 0xA7) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(temp_8, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0xB4) = 0;
    if (D_005E1CB8__001CF060 == 0) {
        M2C_FIELD(arg0, s8 *, 0x9F) = 0;
        M2C_FIELD(arg0, s8 *, 0x9C) = 0;
        M2C_FIELD(arg0, s8 *, 0xA0) = 0;
        temp_4 = arg0 + 0x58;
        M2C_FIELD(arg0, f32 *, 0x58) = (f32) M2C_FIELD(&D_00681F50__001CF060, f32 *, 0);
        temp_2 = arg0 + 0x84;
        M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(&D_00681F50__001CF060, f32 *, 4);
        M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(&D_00681F50__001CF060, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x64) = 1.0f;
        M2C_FIELD(arg0, s8 *, 0x9D) = 0;
        M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(&D_00681F60__001CF060, f32 *, 0);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001CF060, f32 *, 4);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001CF060, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x74) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x70) = 2.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 5.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 4.0f;
        M2C_FIELD(arg0, M2C_UNK32 *, 0xB4) = 0x3FC00000;
        M2C_FIELD(arg0, s8 *, 0xA5) = 1;
        M2C_FIELD(arg0, f32 *, 0x6C) = 1.0f;
        M2C_FIELD(arg0, s8 *, 0xA1) = 0;
        M2C_FIELD(arg0, s8 *, 0xA2) = 0;
        M2C_FIELD(arg0, s8 *, 0xA3) = 0;
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
        M2C_FIELD(arg0, s8 *, 0xA4) = 0;
        M2C_FIELD(temp_8, M2C_UNK32 *, 4) = 0x3F000000;
        M2C_FIELD(arg0, s8 *, 0xA6) = 1;
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001CE82C", func_001CF060);
#endif

extern "C" M2C_UNK func_001C8888__001CF1C8(void *, s32) __asm__("func_001C8888");
extern "C" M2C_UNK D_00637420__001CF1C8 __asm__("D_00637420");

extern "C" void func_001CF1C8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00637420__001CF1C8;
    func_001C8888__001CF1C8(arg0, arg1);
}

/* ghidra */
typedef s32 code(...);
extern "C" s32 func_00302E54__001CF1F0(void *) __asm__("func_00302E54");

extern "C" bool func_001CF1F0(s32 param_1,int *param_2) {
  s32 lVar1;
  s32 lVar2;
  bool bVar3;
  
  lVar1 = (**(code **)(*param_2 + 0x22c))((int)param_2 + (int)*(short *)(*param_2 + 0x228));
  if (lVar1 != 0) {
    lVar2 = (**(code **)(*param_2 + 0x234))((int)param_2 + (int)*(short *)(*param_2 + 0x230));
  } else {
    lVar2 = 0;
  }
  bVar3 = false;
  if (lVar2 != 0) {
    lVar1 = func_00302E54__001CF1F0(lVar2);
    bVar3 = lVar1 != 0;
  }
  return bVar3;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001CE82C", D_00631C40);

INCLUDE_RODATA("asm/nonmatchings/cod/001CE82C", D_00631C50);
