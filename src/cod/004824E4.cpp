#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0040FCB8__004824E4(s32) __asm__("func_0040FCB8");
extern "C" s32 func_00422700__004824E4(s32, M2C_UNK *) __asm__("func_00422700");
extern "C" M2C_UNK func_00457AB0__004824E4(void *, s32, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__004824E4(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK func_0058BA2C__004824E4(s32, s32 *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" M2C_UNK D_0066AE98__004824E4 __asm__("D_0066AE98");

extern "C" s32 func_004824E4(s32, void *arg1) {
    s64 sp[2];
    s32 sp10;
    s32 sp14;
    s32 *var_5;
    s32 temp_16;
    s32 temp_2;
    s32 temp_4;

    temp_4 = M2C_FIELD(arg1, s32 *, 0x104) - 4;
    M2C_FIELD(arg1, s32 *, 0x104) = temp_4;
    temp_2 = func_0040FCB8__004824E4(temp_4);
    if (temp_2 != 0) {
        temp_16 = M2C_FIELD(arg1, s32 *, 0x108);
        func_00457AB0__004824E4(sp, temp_2 + 0x10, -1);
        sp10 = func_00422700__004824E4(temp_16, (*(s32 *)((u8 *)sp + 0x0)));
        func_00457DD0__004824E4(sp, 2);
        var_5 = &sp10;
    } else {
        __typeof__(M2C_FIELD(arg1, s32 *, 0x108)) sm2_h26_0 = M2C_FIELD(arg1, s32 *, 0x108);
        sp14 = func_00422700__004824E4(sm2_h26_0, &D_0066AE98__004824E4);
        var_5 = &sp14;
    }
    func_0058BA2C__004824E4(M2C_FIELD(arg1, s32 *, 0x104), var_5, 4);
    M2C_FIELD(arg1, s32 *, 0x104) = (s32) (M2C_FIELD(arg1, s32 *, 0x104) + 4);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_004824E4);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00482598(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_0040FCB8__004825B4(void *) __asm__("func_0040FCB8");
extern "C" s32 func_004825B4(s32 arg0, void *arg1) {
    f32 *p = (f32 *)M2C_FIELD(arg1, void **, 0x104) - 2;
    M2C_FIELD(arg1, void **, 0x104) = p;
    s32 *o = (s32 *)func_0040FCB8__004825B4(p);
    if (o == 0) return 1;
    s32 b = p[1] != 0.0f;
    if (b) o[1] |= 0x1000;
    else o[1] &= ~0x1000;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00482628(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00482644(...);
extern "C" u32 D_006721C0;
extern "C" s32 func_0040FCB8__00482644(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0040FCF4__00482644(void *) __asm__("func_0040FCF4");
extern "C" s32 func_0058BA2C__00482644(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00482644(s32 param_1,void *param_2) {
  int iVar1;
  s32 lVar2;
  void *pvVar3;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  auStack_30[0] = 0;
  pvVar3 = (void *)(iVar1 + -4);
  *(void **)((int)param_2 + 0x104) = pvVar3;
  if (*(int *)(iVar1 + -4) != 0) {
    auStack_30[0] = 0;
    lVar2 = func_0040FCF4__00482644(pvVar3);
    if (lVar2 == 0) {
      pvVar3 = *(void **)((int)param_2 + 0x104);
    }
    else {
      lVar2 = func_0040FCB8__00482644(pvVar3);
      if (lVar2 != 0) {
        auStack_30[0] = D_006721C0;
      }
      pvVar3 = *(void **)((int)param_2 + 0x104);
    }
  }
  func_0058BA2C__00482644(pvVar3,auStack_30,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_00482644);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004826E0(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.92; arm 24/24 states, cover 0.90 (structured inputs) */
extern "C" s32 func_00311DF0__004826FC(s32, void *, s32, void *, f32) __asm__("func_00311DF0");
extern "C" void *func_003C7EA0__004826FC(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__004826FC(void *) __asm__("func_003C7EF0");
extern "C" void *func_00139810__004826FC(s32) __asm__("func_00139810");
extern "C" void func_001395AC__004826FC(void *, s32) __asm__("func_001395AC");
extern "C" void func_0058BA2C__004826FC(void *, void *, s32) __asm__("func_0058BA2C");
extern "C" u8 D_005E1AC4__004826FC[] __asm__("D_005E1AC4");

struct Frame_004826FC {
    u8 *node;
    s32 pad04[3];
    u8 *head;
    s32 pad14[3];
    s32 value;
    u32 size;
    u32 n;
    f32 result;
    u32 *sizeRef;
    u32 *nRef;
    f32 *resultRef;
    s32 pad3C;
};

extern "C" s32 func_004826FC(s32 unused, u8 *obj) {
    Frame_004826FC f;
    f.result = 0.0f;
    u8 *top = *(u8 **)(obj + 0x104);
    f.resultRef = &f.result;
    u8 *args = top - 0x18;
    *(u8 **)(obj + 0x104) = args;
    u8 *vec = *(u8 **)args;

    if (vec != 0) {
        s32 type = (s32)*(f32 *)(args + 0x14);
        if (type == 0) {
            type = 1;
        }
        s32 *first = *(s32 **)vec;
        s32 *last = *(s32 **)(vec + 4);
        s32 *it = first;
        while (it != last) {
            it++;
        }
        *(s32 **)(vec + 4) = first;

        s32 found = func_00311DF0__004826FC(type, args + 4, 0, vec, *(f32 *)(args + 0x10));
        if (found > 0) {
            f32 count = (f32)found;
            u8 *list = *(u8 **)D_005E1AC4__004826FC;
            f.node = *(u8 **)*(u8 **)(list + 4);
            f.head = *(u8 **)(list + 4);

            if (f.node != f.head) {
                f.sizeRef = &f.size;
                f.nRef = &f.n;
                do {
                    u8 *data = *(u8 **)(f.node + 8);
                    f.value = *(s32 *)(data + 0x38);
                    u8 *v = *(u8 **)args;
                    s32 *finish = *(s32 **)(v + 4);

                    if (finish != *(s32 **)(v + 0xC)) {
                        if (finish != 0) {
                            *finish = f.value;
                        }
                        *(s32 **)(v + 4) = *(s32 **)(v + 4) + 1;
                    } else {
                        s32 *start = *(s32 **)v;
                        f.n = 1;
                        u32 oldSize = finish - start;
                        f.size = oldSize;
                        u32 *sel = f.nRef;
                        if (oldSize >= 1) {
                            sel = f.sizeRef;
                        }
                        u32 len = oldSize + *sel;
                        s32 bytes;
                        s32 *newStart;

                        if (len != 0) {
                            bytes = len * 4;
                            if ((u32)bytes > 0x80) {
                                newStart = (s32 *)func_003C7EA0__004826FC(bytes);
                            } else {
                                newStart = (s32 *)func_00139810__004826FC(bytes);
                            }
                        } else {
                            newStart = 0;
                            bytes = 0;
                        }

                        s32 *src = *(s32 **)v;
                        s32 *dst = newStart;
                        while (src != finish) {
                            if (dst != 0) {
                                *dst = *src;
                            }
                            src++;
                            dst++;
                        }

                        u32 i = f.n;
                        if (i == 1) {
                            if (dst != 0) {
                                *dst = f.value;
                            }
                            dst++;
                        } else {
                            while (i != 0) {
                                if (dst != 0) {
                                    *dst = f.value;
                                }
                                i--;
                                dst++;
                            }
                        }

                        s32 *oldStart = *(s32 **)v;
                        s32 *oldFinish = *(s32 **)(v + 4);
                        s32 *p = oldStart;
                        while (p != oldFinish) {
                            p++;
                        }
                        s32 cap = *(s32 **)(v + 0xC) - oldStart;
                        if (oldStart != 0) {
                            s32 oldBytes = cap * 4;
                            if ((u32)oldBytes > 0x80) {
                                func_003C7EF0__004826FC(oldStart);
                            } else {
                                func_001395AC__004826FC(oldStart, oldBytes);
                            }
                        }

                        *(s32 **)v = newStart;
                        *(u8 **)(v + 0xC) = (u8 *)newStart + bytes;
                        *(s32 **)(v + 4) = dst;
                    }

                    f.node = *(u8 **)f.node;
                } while (f.node != f.head);
            }
            f.result = count;
        }
    }

    func_0058BA2C__004826FC(*(u8 **)(obj + 0x104), f.resultRef, 4);
    *(u8 **)(obj + 0x104) = *(u8 **)(obj + 0x104) + 4;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_004826FC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004829F4(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0017F568__00482A10(s32, M2C_UNK) __asm__("func_0017F568");
extern "C" void *func_0040FCB8__00482A10(void *) __asm__("func_0040FCB8");

extern "C" s32 func_00482A10(s32, void *arg1) {
    M2C_UNK var_5;
    void *temp_17;
    void *temp_2;
    void *temp_3;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__00482A10(temp_17);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, void **, 0);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0xAC)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xA8)) != 0) {
            var_5 = 1;
            if (M2C_FIELD(temp_17, f32 *, 4) != 1.0f) {
                var_5 = 0;
            }
            func_0017F568__00482A10(M2C_FIELD(temp_2, s32 *, 0x38), var_5);
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00482A9C(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0017F7C8(s32);
extern "C" void *func_0040FCB8(s32);

extern "C" s32 func_00482AB8(s32, void *arg1) {
    s32 temp_4;
    void *temp_2;
    void *temp_3;

    temp_4 = M2C_FIELD(arg1, s32 *, 0x104) - 4;
    M2C_FIELD(arg1, s32 *, 0x104) = temp_4;
    temp_2 = func_0040FCB8(temp_4);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, void **, 0);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0xAC)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xA8)) != 0) {
            func_0017F7C8(M2C_FIELD(temp_2, s32 *, 0x38));
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00482B18(void) {
    func_0041C22C();
}

extern "C" void **func_0040FCB8__00482B34(void *) __asm__("func_0040FCB8");

extern "C" s32 func_00482B34(s32, void *arg1) {
    s32 temp_2_2;
    s32 var_2;
    s32 var_2_2;
    void **temp_2;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__00482B34(temp_17);
    if (!(temp_2 != NULL)) {
        return 1;
    }
    temp_3 = *temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x22C)((char *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x228)) != 0) {
        temp_3_2 = *temp_2;
        temp_4 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x234)((char *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x230));
        var_2 = 1;
        if (M2C_FIELD(temp_17, f32 *, 4) == 0.0f) {
            var_2 = 0;
        }
        if (var_2 != 0) { M2C_FIELD(temp_4, s32 *, 0xC) |= 0x100; } else { M2C_FIELD(temp_4, s32 *, 0xC) &= ~0x100; }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00482BE8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.78 */
extern "C" M2C_UNK func_0013647C__00482C04(s32, s32, s32, M2C_UNK *) __asm__("func_0013647C");
extern "C" void **func_0040FCB8__00482C04(s32) __asm__("func_0040FCB8");
extern "C" M2C_UNK D_00698C30__00482C04 __asm__("D_00698C30");

extern "C" s32 func_00482C04(s32, void *arg1) {
    s32 (*temp_6)(void *, M2C_UNK);
    s32 (*temp_6_2)(void *, M2C_UNK);
    s32 temp_17;
    s32 temp_4;
    s32 var_2;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    temp_17 = M2C_FIELD(arg1, s32 *, 0x104);
    temp_4 = temp_17 - 0x1C;
    M2C_FIELD(arg1, s32 *, 0x104) = temp_4;
    temp_2 = func_0040FCB8__00482C04(temp_4);
    if (!(temp_2 != NULL)) {
        return 1;
    }
    temp_3 = *temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)((char *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
        temp_3_2 = *temp_2;
        temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x214)((char *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210));
        temp_3_3 = *temp_2_2;
        temp_6 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x7C);
        var_2 = temp_6((char *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x78), 6);
        if (var_2 == 0) {
            temp_3_4 = *temp_2;
            temp_2_3 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x214)((char *)temp_2 + M2C_FIELD(temp_3_4, s16 *, 0x210));
            temp_3_5 = *temp_2_3;
            temp_6_2 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x74);
            var_2 = temp_6_2((char *)temp_2_3 + M2C_FIELD(temp_3_5, s16 *, 0x70), 6);
        }
        func_0013647C__00482C04(var_2, temp_17 - 0x18, temp_17 - 0xC, &D_00698C30__00482C04);
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_00482C04);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00482CDC(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00136504__00482CF8(s32) __asm__("func_00136504");
extern "C" void **func_0040FCB8__00482CF8(s32) __asm__("func_0040FCB8");

extern "C" s32 func_00482CF8(s32, void *arg1) {
    s32 (*temp_6)(void *, M2C_UNK);
    s32 (*temp_6_2)(void *, M2C_UNK);
    s32 temp_4;
    s32 var_2;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    temp_4 = M2C_FIELD(arg1, s32 *, 0x104) - 4;
    M2C_FIELD(arg1, s32 *, 0x104) = temp_4;
    temp_2 = func_0040FCB8__00482CF8(temp_4);
    if (!(temp_2 != NULL)) {
        return 0x1;
    }
    temp_3 = *temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
        temp_3_2 = *temp_2;
        temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210));
        temp_3_3 = *temp_2_2;
        temp_6 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x7C);
        var_2 = temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x78), 6);
        if (var_2 == 0) {
            temp_3_4 = *temp_2;
            temp_2_3 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_4, s16 *, 0x210));
            temp_3_5 = *temp_2_3;
            temp_6_2 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x74);
            var_2 = temp_6_2((void *)temp_2_3 + M2C_FIELD(temp_3_5, s16 *, 0x70), 6);
        }
        func_00136504__00482CF8(var_2);
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00482DB8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.83 */
extern "C" M2C_UNK func_001363F8__00482DD4(s32, s32, M2C_UNK) __asm__("func_001363F8");
extern "C" void **func_0040FCB8__00482DD4(void *) __asm__("func_0040FCB8");

extern "C" s32 func_00482DD4(s32, void *arg1) {
    s32 var_6;
    s32 (*temp_6)(void *, M2C_UNK);
    s32 (*temp_6_2)(void *, M2C_UNK);
    s32 var_2;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void *temp_17;
    void *temp_18;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    temp_18 = M2C_FIELD(arg1, void **, 0x104);
    temp_17 = temp_18 - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__00482DD4(temp_17);
    if (!((temp_2 != NULL) && ((temp_2_2 = func_0040FCB8__00482DD4(temp_18 - 8), (temp_2_2 == NULL)) || (M2C_FIELD(temp_2_2, s32 *, 4) & 4)))) {
        return 1;
    }
    temp_3 = *temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)((char *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
        temp_3_2 = *temp_2;
        temp_2_3 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x214)((char *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210));
        temp_3_3 = *temp_2_3;
        temp_6 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x7C);
        var_2 = temp_6((char *)temp_2_3 + M2C_FIELD(temp_3_3, s16 *, 0x78), 6);
        if (var_2 == 0) {
            temp_3_4 = *temp_2;
            temp_2_4 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x214)((char *)temp_2 + M2C_FIELD(temp_3_4, s16 *, 0x210));
            temp_3_5 = *temp_2_4;
            temp_6_2 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x74);
            var_2 = temp_6_2((char *)temp_2_4 + M2C_FIELD(temp_3_5, s16 *, 0x70), 6);
        }
        var_6 = M2C_FIELD(temp_17, f32 *, 8) != 0.0f;
        func_001363F8__00482DD4(var_2, M2C_FIELD(temp_18, s32 *, -8), var_6);
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_00482DD4);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00482EE8(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00132BD8__00482F04(s32, f32, f32, f32) __asm__("func_00132BD8");
extern "C" void **func_0040FCB8__00482F04(void *) __asm__("func_0040FCB8");

extern "C" s32 func_00482F04(s32, void *arg1) {
    s32 (*temp_6)(void *, M2C_UNK);
    s32 (*temp_6_2)(void *, M2C_UNK);
    s32 var_2;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 0x10;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__00482F04(temp_17);
    if (!(temp_2 != NULL)) {
        return 0x1;
    }
    temp_3 = *temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
        temp_3_2 = *temp_2;
        temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210));
        temp_3_3 = *temp_2_2;
        temp_6 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x7C);
        var_2 = temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x78), 6);
        if (var_2 == 0) {
            temp_3_4 = *temp_2;
            temp_2_3 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_4, s16 *, 0x210));
            temp_3_5 = *temp_2_3;
            temp_6_2 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x74);
            var_2 = temp_6_2((void *)temp_2_3 + M2C_FIELD(temp_3_5, s16 *, 0x70), 6);
        }
        func_00132BD8__00482F04(var_2, M2C_FIELD(temp_17, f32 *, 4), M2C_FIELD(temp_17, f32 *, 8), M2C_FIELD(temp_17, f32 *, 0xC));
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00482FDC(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0013484C__00482FF8(s32, void *, void *) __asm__("func_0013484C");
extern "C" M2C_UNK func_003B239C__00482FF8(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__00482FF8(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" void **func_0040FCB8__00482FF8(void *) __asm__("func_0040FCB8");

extern "C" s32 func_00482FF8(s32, void *arg1) {
    s64 sp[4];
    s32 (*temp_6)(void *, M2C_UNK);
    s32 (*temp_6_2)(void *, M2C_UNK);
    s32 temp_16;
    s32 var_17;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_18;
    void *temp_19;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    temp_19 = M2C_FIELD(arg1, void **, 0x104);
    temp_18 = temp_19 - 0x14;
    M2C_FIELD(arg1, void **, 0x104) = temp_18;
    temp_2 = func_0040FCB8__00482FF8(temp_18);
    if (!(temp_2 != NULL)) {
        return 1;
    }
    temp_3 = *temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
        temp_3_2 = *temp_2;
        temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210));
        temp_3_3 = *temp_2_2;
        temp_6 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x7C);
        var_17 = temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x78), 6);
        if (var_17 == 0) {
            temp_3_4 = *temp_2;
            temp_2_3 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_4, s16 *, 0x210));
            temp_3_5 = *temp_2_3;
            temp_6_2 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x74);
            var_17 = temp_6_2((void *)temp_2_3 + M2C_FIELD(temp_3_5, s16 *, 0x70), 6);
        }
        temp_16 = M2C_FIELD(temp_18, s32 *, 4);
        func_003B239C__00482FF8(sp);
        func_003B2608__00482FF8(sp, temp_16, 0x2C);
        func_0013484C__00482FF8(var_17, sp, temp_19 - 0xC);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483100(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00135AF8__0048311C(s32, void *, void *) __asm__("func_00135AF8");
extern "C" M2C_UNK func_003B239C__0048311C(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__0048311C(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" void **func_0040FCB8__0048311C(void *) __asm__("func_0040FCB8");

extern "C" s32 func_0048311C(s32, void *arg1) {
    s64 sp[4];
    s32 (*temp_6)(void *, M2C_UNK);
    s32 (*temp_6_2)(void *, M2C_UNK);
    s32 temp_16;
    s32 var_17;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_18;
    void *temp_19;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    temp_19 = M2C_FIELD(arg1, void **, 0x104);
    temp_18 = temp_19 - 0x14;
    M2C_FIELD(arg1, void **, 0x104) = temp_18;
    temp_2 = func_0040FCB8__0048311C(temp_18);
    if (!(temp_2 != NULL)) {
        return 1;
    }
    temp_3 = *temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
        temp_3_2 = *temp_2;
        temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210));
        temp_3_3 = *temp_2_2;
        temp_6 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x7C);
        var_17 = temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x78), 6);
        if (var_17 == 0) {
            temp_3_4 = *temp_2;
            temp_2_3 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_4, s16 *, 0x210));
            temp_3_5 = *temp_2_3;
            temp_6_2 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x74);
            var_17 = temp_6_2((void *)temp_2_3 + M2C_FIELD(temp_3_5, s16 *, 0x70), 6);
        }
        temp_16 = M2C_FIELD(temp_18, s32 *, 4);
        func_003B239C__0048311C(sp);
        func_003B2608__0048311C(sp, temp_16, 0x2C);
        func_00135AF8__0048311C(var_17, sp, temp_19 - 0xC);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483224(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* ghidra */
typedef s32 code_00483240(...);
extern "C" float D_006721C8;
extern "C" void * func_00108C30__00483240(void *, s32) __asm__("func_00108C30");
extern "C" s32 func_00183340__00483240(void *) __asm__("func_00183340");
extern "C" s32 func_0040FCB8__00483240(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0058BA2C__00483240(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00483240(s32 param_1,void *param_2) {
  int iVar1;
  u32 uVar2;
  s32 lVar3;
  void *pvVar4;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_20)[4] = *(float (*)[4])(_frame + 0x0);
  
  afStack_20[0] = 0.0;
  pvVar4 = (void *)(*(int *)((int)param_2 + 0x104) + -4);
  *(void **)((int)param_2 + 0x104) = pvVar4;
  lVar3 = func_0040FCB8__00483240(pvVar4);
  if (lVar3 != 0) {
    iVar1 = *(int *)lVar3;
    pvVar4 = (void *)(**(code_00483240 **)(iVar1 + 0x214))
                               ((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x210));
    pvVar4 = func_00108C30__00483240(pvVar4,0x33);
    if (pvVar4 == (void *)0x0) {
      uVar2 = *(u32 *)((int)param_2 + 0x104);
    }
    else {
      lVar3 = func_00183340__00483240(pvVar4);
      afStack_20[0] = (float)(int)lVar3;
      if (lVar3 < 0) {
        afStack_20[0] = afStack_20[0] + D_006721C8;
      }
      uVar2 = *(u32 *)((int)param_2 + 0x104);
    }
    func_0058BA2C__00483240(uVar2,afStack_20,4);
    *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_00483240);
#endif

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_004832F8(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483314(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_00483330 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_00337A10__00483330(void *) __asm__("func_00337A10");
extern "C" s32 func_0040FFE4__00483330(void *) __asm__("func_0040FFE4");
extern "C" s32 func_0058BA2C__00483330(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00483330(s32 param_1,void *param_2) {
  u32 uVar1;
  s32 lVar2;
  void *pvVar3;
  u32 *puVar4;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 (&auStack_2c)[3] = *(u32 (*)[3])(_frame + 0x4);
  
  puVar4 = &uStack_30;
  pvVar3 = (void *)(*(int *)((int)param_2 + 0x104) + -4);
  *(void **)((int)param_2 + 0x104) = pvVar3;
  lVar2 = func_0040FFE4__00483330(pvVar3);
  if (lVar2 == 0) {
    uStack_30 = 0;
    uVar1 = *(u32 *)((int)param_2 + 0x104);
  }
  else {
    auStack_2c[0] = 0;
    puVar4 = auStack_2c;
    if ((*(u32 *)((int)(void *)lVar2 + 0x11c) & 0x800) != 0) {
      lVar2 = func_00337A10__00483330((void *)lVar2);
      auStack_2c[0] = *(u32 *)((int)lVar2 + 0x38);
    }
    uVar1 = *(u32 *)((int)param_2 + 0x104);
  }
  func_0058BA2C__00483330(uVar1,puVar4,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_00483330);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004833CC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__004833E8 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_0040FCB8__004833E8(void *) __asm__("func_0040FCB8");
extern "C" s32 * func_0058BA2C__004833E8(s32 *, s32 *, u32) __asm__("func_0058BA2C");

extern "C" u32 func_004833E8(s32 param_1,int param_2) {
  u32 uVar1;
  s32 lVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_30 = *(int *)(_frame + 0x0);
  int (&aiStack_2c)[3] = *(int (*)[3])(_frame + 0x4);
  
  piVar5 = &iStack_30;
  pvVar3 = (void *)(*(int *)(param_2 + 0x104) + -4);
  *(void **)(param_2 + 0x104) = pvVar3;
  lVar2 = func_0040FCB8__004833E8(pvVar3);
  if (lVar2 == 0) {
    iStack_30 = 0;
    uVar1 = *(u32 *)(param_2 + 0x104);
  }
  else {
    aiStack_2c[0] = 0;
    piVar5 = aiStack_2c;
    piVar4 = (int *)lVar2;
    lVar2 = (**(code__004833E8 **)(*piVar4 + 0x1a4))((int)piVar4 + (int)*(short *)(*piVar4 + 0x1a0));
    if (lVar2 == 0) {
      uVar1 = *(u32 *)(param_2 + 0x104);
    }
    else {
      aiStack_2c[0] = piVar4[0xe];
      uVar1 = *(u32 *)(param_2 + 0x104);
    }
  }
  func_0058BA2C__004833E8(uVar1,piVar5,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_004833E8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483494(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 46/46 seeds, cover 1.00 */
/* hand repair: the found object's field 0x38 is what gets pushed (m2c lost the store) */
extern "C" u8 *func_00339458__004834B0(s32) __asm__("func_00339458");
extern "C" s32 func_0040FF30__004834B0(s32) __asm__("func_0040FF30");
extern "C" void func_0058BA2C__004834B0(s32, s32 *, s32) __asm__("func_0058BA2C");

extern "C" s32 func_004834B0(s32, u8 *vm) {
    s32 frame[4] __attribute__((aligned(16)));
    s32 *src;
    s32 h;
    s32 top;

    top = *(s32 *)(vm + 0x104) - 4;
    *(s32 *)(vm + 0x104) = top;
    h = func_0040FF30__004834B0(top);
    if (h == 0) {
        frame[1] = 0;
        src = &frame[1];
    } else {
        frame[0] = *(s32 *)(func_00339458__004834B0(h) + 0x38);
        src = &frame[0];
    }
    func_0058BA2C__004834B0(*(s32 *)(vm + 0x104), src, 4);
    *(s32 *)(vm + 0x104) += 4;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_004834B0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048352C(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00339AEC__00483548(void **, void *, f32) __asm__("func_00339AEC");
extern "C" void **func_0040FF30__00483548(void *) __asm__("func_0040FF30");

extern "C" s32 func_00483548(s32, void *arg1) {
    void **temp_2;
    void *temp_17;
    void *temp_18;
    void *temp_3;

    temp_18 = M2C_FIELD(arg1, void **, 0x104);
    temp_17 = temp_18 - 0x14;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FF30__00483548(temp_17);
    if (!(temp_2 != NULL)) {
        return 0x1;
    }
    temp_3 = *temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x19C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x198)) != 0) {
        func_00339AEC__00483548(temp_2, temp_18 - 0x10, M2C_FIELD(temp_17, f32 *, 0x10));
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_004835C0(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004835DC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
extern "C" s32 func_003C7EA0__004835F8(s32) __asm__("func_003C7EA0");
extern "C" void func_003FCC74__004835F8(s32) __asm__("func_003FCC74");
extern "C" void func_0041D9C0__004835F8(s32, s32, s32) __asm__("func_0041D9C0");
extern "C" void func_0058BA2C__004835F8(s32, s32*, s32) __asm__("func_0058BA2C");
extern "C" f32 D_00698C40__004835F8[3] __asm__("D_00698C40");
extern "C" f32 D_00698C50__004835F8[3] __asm__("D_00698C50");
extern "C" s32 D_00608ED8__004835F8 __asm__("D_00608ED8");

extern "C" s32 func_004835F8(s32 a0, s32 a1) {
    s32 sp_val = *(s32*)(a1 + 0x104);
    s32 base = sp_val - 0x18;
    *(s32*)(a1 + 0x104) = base;
    s32 obj = func_003C7EA0__004835F8(0x64);
    *(f32*)(obj + 0x0) = *(f32*)(base + 0x0);
    *(f32*)(obj + 0x4) = *(f32*)(base + 0x4);
    *(f32*)(obj + 0x8) = *(f32*)(base + 0x8);
    *(f32*)(obj + 0xC) = *(f32*)(base + 0xC);
    *(f32*)(obj + 0x10) = *(f32*)(base + 0x10);
    *(f32*)(obj + 0x14) = *(f32*)(base + 0x14);
    *(s8*)(obj + 0x62) = 0;
    *(s8*)(obj + 0x63) = 0;
    *(s8*)(obj + 0x60) = 0;
    *(s8*)(obj + 0x61) = 0;
    *(s32*)(obj + 0x58) = 0;
    *(s32*)(obj + 0x5C) = 0;
    *(s32*)(obj + 0x4C) = 0;
    *(f32*)(obj + 0x24) = D_00698C40__004835F8[0];
    *(f32*)(obj + 0x28) = D_00698C40__004835F8[1];
    *(f32*)(obj + 0x2C) = D_00698C40__004835F8[2];
    *(f32*)(obj + 0x18) = D_00698C50__004835F8[0];
    *(f32*)(obj + 0x1C) = D_00698C50__004835F8[1];
    *(f32*)(obj + 0x20) = D_00698C50__004835F8[2];
    *(f32*)(obj + 0x30) = D_00698C50__004835F8[0];
    *(f32*)(obj + 0x34) = D_00698C50__004835F8[1];
    *(f32*)(obj + 0x38) = D_00698C50__004835F8[2];
    *(f32*)(obj + 0x3C) = D_00698C40__004835F8[0];
    *(f32*)(obj + 0x40) = D_00698C40__004835F8[1];
    *(f32*)(obj + 0x44) = D_00698C40__004835F8[2];
    *(s32*)(obj + 0x48) = 0;
    *(s32*)(obj + 0x50) = 0;
    if (*(s8*)(obj + 0x62) != 0) {
        func_003FCC74__004835F8(obj);
    }
    *(s32*)(obj + 0x48) = 0;
    s32 tmp = obj;
    func_0041D9C0__004835F8(*(s32*)*(s32*)(a1 + 0x108), D_00608ED8__004835F8, obj);
    func_0058BA2C__004835F8(*(s32*)(a1 + 0x104), &tmp, 4);
    *(s32*)(a1 + 0x104) += 4;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_004835F8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483760(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003C7EF0__0048377C(s32) __asm__("func_003C7EF0");
extern "C" void func_003FC198__0048377C(s32) __asm__("func_003FC198");
extern "C" void func_0041DA80__0048377C(void *, s32, s32) __asm__("func_0041DA80");
extern "C" s32 D_00608ED8__0048377C __asm__("D_00608ED8");

extern "C" s32 func_0048377C(s32 arg0, void *arg1) {
    s32 temp_16;
    void *temp_17;

    temp_17 = M2C_SFIELD(arg1, void **, 0x104);
    M2C_SFIELD(arg1, void **, 0x104) = (void *) (temp_17 - 4);
    func_0041DA80__0048377C(*M2C_SFIELD(arg1, void ***, 0x108), D_00608ED8__0048377C, M2C_FIELD(temp_17, s32 *, -4));
    temp_16 = M2C_FIELD(temp_17, s32 *, -4);
    if (temp_16 != 0) {
        func_003FC198__0048377C(temp_16);
        func_003C7EF0__0048377C(temp_16);
    }
    M2C_FIELD(temp_17, s32 *, -4) = 0;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004837EC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* ghidra */
typedef void code__00483808(...);
extern "C" float D_006721CC__00483808 __asm__("D_006721CC");
extern "C" void func_003FC294__00483808(void *, s32, s32) __asm__("func_003FC294");
extern "C" s32 func_003FC2C8__00483808(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" s32 func_0058BA2C__00483808(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_00483808(s32 param_1,int param_2,s32 param_3) {
  int iVar1;
  s32 lVar2;
  int iVar3;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_20)[4] = *(float (*)[4])(_frame + 0x0);
  
  iVar1 = *(int *)(param_2 + 0x104);
  afStack_20[0] = 0.0f;
  iVar3 = iVar1 + -0xc;
  *(int *)(param_2 + 0x104) = iVar3;
  if (param_3 == 0) {
    if (0.0f < *(float *)(iVar1 + -4)) {
      func_003FC294__00483808(*(u32 *)(iVar1 + -0xc),(int)*(float *)(iVar1 + -8),0);
      return 0;
    }
    lVar2 = func_003FC2C8__00483808(*(u32 *)(iVar1 + -0xc),(int)*(float *)(iVar1 + -8),0,0);
    afStack_20[0] = (float)(int)lVar2;
    if (lVar2 < 0) {
      afStack_20[0] = afStack_20[0] + D_006721CC__00483808;
    }
    iVar3 = *(int *)(param_2 + 0x104);
  }
  else {
    if (*(char *)(*(int *)(iVar1 + -0xc) + 0x61) == '\0') {
      return 0;
    }
    afStack_20[0] = (float)(*(char *)(*(int *)(iVar1 + -0xc) + 0x60) != '\0');
  }
  func_0058BA2C__00483808(iVar3,afStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_00483808);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483908(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_00483924(s32 arg0, void *arg1) {
    void *temp_3;
    void *temp_4;
    void *temp_6;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_6 = temp_3 - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 0x10);
    temp_4 = M2C_FIELD(temp_3, void **, -0x10);
    M2C_FIELD(temp_4, f32 *, 0) = (f32) M2C_FIELD(temp_3, f32 *, -0xC);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483958(void) {
    func_0041C22C();
}

extern "C" void func_0058BA2C__00483974(void *, void *, s32) __asm__("func_0058BA2C");
struct V3_00483974 { f32 x, y, z; V3_00483974() {} V3_00483974(const V3_00483974 &o) { x = o.x; y = o.y; z = o.z; } };
extern "C" s32 func_00483974(s32 arg0, void *arg1) {
    s32 *p = M2C_FIELD(arg1, s32 **, 0x104);
    M2C_FIELD(arg1, s32 **, 0x104) = p - 1;
    V3_00483974 v(*(V3_00483974 *)p[-1]);
    func_0058BA2C__00483974(p - 1, &v, 0xc);
    M2C_FIELD(arg1, s32 *, 0x104) += 0xc;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004839D8(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_004839F4(s32 arg0, void *arg1) {
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_6;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_6 = temp_3 - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 0x10);
    temp_4 = M2C_FIELD(temp_3, void **, -0x10);
    M2C_FIELD(temp_4, f32 *, 0xC) = (f32) M2C_FIELD(temp_3, f32 *, -0xC);
    temp_4_2 = temp_4 + 0xC;
    M2C_FIELD(temp_4_2, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_4_2, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483A2C(void) {
    func_0041C22C();
}

extern "C" void func_0058BA2C__00483A48(void *, void *, s32) __asm__("func_0058BA2C");
struct V3_00483A48 { f32 x, y, z; V3_00483A48() {} V3_00483A48(const V3_00483A48 &o) { x = o.x; y = o.y; z = o.z; } };
struct O_00483A48 { char pad[0xC]; V3_00483A48 pos; };
extern "C" s32 func_00483A48(s32 arg0, void *arg1) {
    s32 *p = M2C_FIELD(arg1, s32 **, 0x104);
    M2C_FIELD(arg1, s32 **, 0x104) = p - 1;
    V3_00483A48 v(((O_00483A48 *)p[-1])->pos);
    func_0058BA2C__00483A48(p - 1, &v, 0xc);
    M2C_FIELD(arg1, s32 *, 0x104) += 0xc;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483AB0(void) {
    func_0041C22C();
}

extern "C" void func_0058BA2C__00483ACC(void *, void *, s32) __asm__("func_0058BA2C");
struct V3_00483ACC { f32 x, y, z; V3_00483ACC() {} V3_00483ACC(const V3_00483ACC &o) { x = o.x; y = o.y; z = o.z; } };
struct O_00483ACC { char pad[0x18]; V3_00483ACC pos; };
extern "C" s32 func_00483ACC(s32 arg0, void *arg1) {
    s32 *p = M2C_FIELD(arg1, s32 **, 0x104);
    M2C_FIELD(arg1, s32 **, 0x104) = p - 1;
    V3_00483ACC v(((O_00483ACC *)p[-1])->pos);
    func_0058BA2C__00483ACC(p - 1, &v, 0xc);
    M2C_FIELD(arg1, s32 *, 0x104) += 0xc;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483B34(void) {
    func_0041C22C();
}

extern "C" void func_0058BA2C__00483B50(void *, void *, s32) __asm__("func_0058BA2C");
struct V3_00483B50 { f32 x, y, z; V3_00483B50() {} V3_00483B50(const V3_00483B50 &o) { x = o.x; y = o.y; z = o.z; } };
struct O_00483B50 { char pad[0x24]; V3_00483B50 pos; };
extern "C" s32 func_00483B50(s32 arg0, void *arg1) {
    s32 *p = M2C_FIELD(arg1, s32 **, 0x104);
    M2C_FIELD(arg1, s32 **, 0x104) = p - 1;
    V3_00483B50 v(((O_00483B50 *)p[-1])->pos);
    func_0058BA2C__00483B50(p - 1, &v, 0xc);
    M2C_FIELD(arg1, s32 *, 0x104) += 0xc;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483BB8(void) {
    func_0041C22C();
}

struct Unk00483BD4_0;
struct Unk00483BD4_0 {
    char pad0[0x104];
    int f104;
};

extern "C" int func_00483BD4(int, Unk00483BD4_0* a5) {
    a5->f104 = (a5->f104 + -8);
    return 1;
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_00483BE8(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483C04(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code(...);
extern "C" u32 D_005E2710;
extern "C" s32 func_003AA328__00483C20(s32) __asm__("func_003AA328");
extern "C" s32 func_0058BA2C__00483C20(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_00483C20(s32 param_1,int param_2) {
  s32 lVar1;
  float afStack_20 [4];
  
  lVar1 = func_003AA328__00483C20(D_005E2710);
  afStack_20[0] = (float)(int)lVar1;
  if (lVar1 < 0) {
    afStack_20[0] = afStack_20[0] + 4.2949673e+09f;
  }
  func_0058BA2C__00483C20(*(u32 *)(param_2 + 0x104),afStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483C90(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0046151C(M2C_UNK);

extern "C" s32 func_00483CAC(void) {
    func_0046151C(0);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483CCC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u32 D_005E2710;
extern "C" int D_00608EF0;
extern "C" u32 D_00608EDC;
extern "C" u8 D_00698FD0;
extern "C" void func_003A8B08__00483CE8(int, s32) __asm__("func_003A8B08");
extern "C" void func_0041D9C0__00483CE8(int, int, int) __asm__("func_0041D9C0");
extern "C" int func_0041DB5C__00483CE8(int, int) __asm__("func_0041DB5C");
extern "C" s32 func_00457AB0__00483CE8(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00483CE8(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E60__00483CE8(s32, s32) __asm__("func_00457E60");
extern "C" void * func_00458168__00483CE8(void *) __asm__("func_00458168");

extern "C" u32 func_00483CE8(s64 param_1,int param_2) {
  int iVar1;
  int iVar2;
  s64 lVar3;
  s64 lVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  lVar4 = (s64)(int)auStack_40;
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -4;
  func_00457AB0__00483CE8(lVar4,(s64)*(int *)(iVar1 + -4),-1);
  func_00458168__00483CE8(auStack_40);
  func_003A8B08__00483CE8(D_005E2710,lVar4);
  iVar2 = D_00608EF0 * 0xc;
  D_00608EF0 = D_00608EF0 + 1;
  func_00457E60__00483CE8((s64)(int)(&D_00698FD0 + iVar2),(s64)*(int *)(iVar1 + -4));
  lVar3 = func_0041DB5C__00483CE8(**(u32 **)(param_2 + 0x108),D_00608EDC);
  if (lVar3 == 0) {
    func_0041D9C0__00483CE8(**(u32 **)(param_2 + 0x108),D_00608EDC,1);
  }
  func_00457DD0__00483CE8(lVar4,2);
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_00483CE8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483DC0(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" int D_00608EF4;
extern "C" u8 D_00699150;
extern "C" u32 D_0069915C;
extern "C" s32 func_00457E60__00483DDC(s32, s32) __asm__("func_00457E60");

extern "C" u32 func_00483DDC(s32 param_1,int param_2) {
  int iVar1;
  int iVar2;
  
  iVar2 = D_00608EF4;
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -8;
  (&D_0069915C)[iVar2 * 4] = *(u32 *)(iVar1 + -8);
  func_00457E60__00483DDC(&D_00699150 + iVar2 * 0x10,*(u32 *)(iVar1 + -4));
  D_00608EF4 = D_00608EF4 + 1;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004824E4", func_00483DDC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00483E44(void) {
    func_0041C22C();
}
