#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void func_0031F1DC__0031F368(void *, void *) __asm__("func_0031F1DC");
extern "C" void func_003C7EF0__0031F368(s32) __asm__("func_003C7EF0");
extern "C" s32 func_00457AB0__0031F368(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0031F368(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_003C7EA0__0031F368(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_00649180__0031F368 __asm__("D_00649180");

extern "C" void func_0031F368(void *arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;

    if (arg1 != 0) {
        temp_2 = M2C_FIELD(arg0, s32 *, 0xFC);
        if (temp_2 == 0) {
            temp_2_2 = func_003C7EA0__0031F368(0x28);
            M2C_UCOPY(temp_2_2, 0, arg1, 0, 40);
            M2C_FIELD(arg0, s32 *, 0xFC) = temp_2_2;
            return;
        }
        M2C_UCOPY(temp_2, 0, arg1, 0, 40);
        return;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0xFC);
    if (temp_4 != 0) {
        func_003C7EF0__0031F368(temp_4);
        M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    }
    func_00457AB0__0031F368((s32) sp, (s32) &D_00649180__0031F368, -1);
    func_0031F1DC__0031F368(arg0, sp);
    func_00457DD0__0031F368((s32) sp, 2);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__0031F49C(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK func_004584C4__0031F49C(void *) __asm__("func_004584C4");

extern "C" f32 func_0031F49C(void *arg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f2;
    void *temp_16;
    void *temp_17;
    void *temp_19;
    void *temp_2;

    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__0031F49C(arg0);
    }
    temp_2 = M2C_FIELD(arg0, void **, 0);
    temp_17 = M2C_FIELD(arg0, void **, 0x30);
    temp_19 = arg0 + 0xAC;
    temp_16 = temp_17 + 0x30;
    M2C_FIELD(temp_2, M2C_UNK (**)(f32 *, void *), 0x36C)(&spv10.x, arg0 + M2C_FIELD(temp_2, s16 *, 0x368));
    temp_f0 = M2C_FIELD(temp_17, f32 *, 0x30) - spv10.x;
    temp_f1 = M2C_FIELD(temp_16, f32 *, 4) - spv10.y;
    temp_f2 = M2C_FIELD(temp_16, f32 *, 8) - spv10.z;
    spv0.x = temp_f0;
    spv0.y = temp_f1;
    spv0.z = temp_f2;
    temp_f20 = sqrtf((temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f2 * temp_f2));
    if (M2C_FIELD(arg0, s8 *, 0xE9) != 0) {
        func_004584C4__0031F49C(temp_19);
    }
    return temp_f20 + M2C_FIELD(temp_19, f32 *, 0x40);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031F49C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" M2C_UNK func_004584C4__0031F57C(void *) __asm__("func_004584C4");

extern "C" f32 func_0031F57C(void *arg0) {
    s64 sp[2];
    f32 sp10;
    f32 sp14;
    f32 sp18[2];
    f32 *var_2;
    f32 *var_3;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f2;
    s32 temp_cond;
    void *temp_17;
    void *temp_2;

    temp_17 = arg0 + 0xAC;
    if (M2C_FIELD(arg0, s8 *, 0xE9) != 0) {
        func_004584C4__0031F57C(temp_17);
    }
    temp_2 = M2C_FIELD(arg0, void **, 0);
    temp_f20 = M2C_FIELD(temp_17, f32 *, 0x40);
    M2C_FIELD(temp_2, void (**)(void *, void *), 0x3AC)(sp, arg0 + M2C_FIELD(temp_2, s16 *, 0x3A8));
    var_3 = &sp10;
    temp_f1 = fabsf((*(f32 *)((u8 *)sp + 0x4)));
    temp_f0 = fabsf((*(f32 *)((u8 *)sp + 0x8)));
    temp_f2 = fabsf((*(f32 *)((u8 *)sp + 0x0)));
    temp_cond = temp_f1 < temp_f0;
    sp10 = temp_f1;
    sp14 = temp_f0;
    sp18[0] = temp_f2;
    if (temp_cond) {
        var_3 = &sp14;
    }
    var_2 = sp18;
    if (temp_f2 < *var_3) {
        var_2 = var_3;
    }
    return temp_f20 * *var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031F57C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct R_31F634 { s32 a, b, c, d; };
struct S_31F634;
extern "C" void func_004584C4__0031F634(S_31F634 *) __asm__("func_004584C4");
struct S_31F634 { char pad[0x3D]; s8 on; char p2[2]; void upd() { if (on) func_004584C4__0031F634(this); } };
struct O_31F634 { char pad[8]; s32 flags; char p1[0x30 - 0xC]; void *x; char p2[0xAC - 0x34]; S_31F634 sub; char p3[0xF0 - 0xEC]; char tail[4]; };
extern "C" void func_0030AD58__0031F634(O_31F634 *) __asm__("func_0030AD58");
extern R_31F634 func_00449180__0031F634(void *, void *) __asm__("func_00449180");

extern "C" R_31F634 func_0031F634(O_31F634 *arg1) {
    void *temp_17;

    if (arg1->flags & 0x10000000) {
        func_0030AD58__0031F634(arg1);
    }
    temp_17 = arg1->x;
    arg1->sub.upd();
    return func_00449180__0031F634(temp_17, arg1->tail);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031F634);
#endif

struct func_0031F6AC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual s32 f(); };
extern "C" void func_0031F6AC(void **arg0) {
    void *temp_5;

    temp_5 = *arg0;
    ((func_0031F6AC_V1 *)arg0)->f();
}

#ifdef NON_MATCHING
/* equivalent: eq 180/180 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0031FE68__0031F6D4(void *, s32, s32) __asm__("func_0031FE68");
extern "C" void func_00320F48__0031F6D4(void *) __asm__("func_00320F48");
extern "C" void func_00320EE4__0031F6D4(void *) __asm__("func_00320EE4");

extern "C" void func_0031F6D4(u8 *self) {
    func_0031FE68__0031F6D4(self, -1, 0);
    func_00320F48__0031F6D4(self);
    func_00320EE4__0031F6D4(self);

    // Both vectors hold 12-byte records with trivial destructors.
    *(u32 *)(self + 0xB0) = *(u32 *)(self + 0xAC);
    *(u32 *)(self + 0xD0) = *(u32 *)(self + 0xCC);
    self[0xE9] = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031F6D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 346/346 seeds, cover 0.91; arm 24/24 states, cover 0.31 (drafted by LLM) */
extern "C" void *func_00139810__0031F788(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__0031F788(s32) __asm__("func_003C7EA0");
extern "C" void func_001395AC__0031F788(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__0031F788(void *) __asm__("func_003C7EF0");
extern "C" void func_0031FFC4__0031F788(void *, s32) __asm__("func_0031FFC4");
extern "C" void func_00320F48__0031F788(void *) __asm__("func_00320F48");
extern "C" void func_00320EF0__0031F788(void *) __asm__("func_00320EF0");

extern "C" void func_0031F788(void *obj, void *elem)
{
    u8 *self = (u8 *)obj;
    u8 *vec = self + 0xAC;
    f32 *src = (f32 *)elem;
    u8 *finish = *(u8 **)(vec + 0x4);

    if (finish != *(u8 **)(vec + 0xC)) {
        if (finish != 0) {
            ((f32 *)finish)[0] = src[0];
            ((f32 *)finish)[1] = src[1];
            ((f32 *)finish)[2] = src[2];
        }
        *(u8 **)(vec + 0x4) = *(u8 **)(vec + 0x4) + 0xC;
    } else {
        u8 *position = finish;
        u32 diff = (u32)position - (u32)*(u8 **)(self + 0xAC);
        s32 oldSize = (s32)(diff * 0xAAAAAAABu) >> 2;
        s32 len = oldSize + (oldSize != 0 ? oldSize : 1);
        u8 *newStart = 0;
        u8 *newFinish;
        u8 *it;
        u8 *start;
        u8 *end;
        u8 *eos;

        if (len != 0) {
            u32 size = (u32)len * 12;
            if (size > 0x80) {
                newStart = (u8 *)func_003C7EA0__0031F788(size);
            } else {
                newStart = (u8 *)func_00139810__0031F788(size);
            }
        }

        newFinish = newStart;
        for (it = *(u8 **)(vec + 0x0); it != position; it += 0xC) {
            if (newFinish != 0) {
                ((f32 *)newFinish)[0] = ((f32 *)it)[0];
                ((f32 *)newFinish)[1] = ((f32 *)it)[1];
                ((f32 *)newFinish)[2] = ((f32 *)it)[2];
            }
            newFinish += 0xC;
        }

        if (newFinish != 0) {
            ((f32 *)newFinish)[0] = src[0];
            ((f32 *)newFinish)[1] = src[1];
            ((f32 *)newFinish)[2] = src[2];
        }
        newFinish += 0xC;

        start = *(u8 **)(vec + 0x0);
        end = *(u8 **)(vec + 0x4);
        eos = *(u8 **)(vec + 0xC);
        for (it = start; it != end; it += 0xC) {
        }

        if (start != 0) {
            u32 capDiff = (u32)eos - (u32)start;
            s32 capacity = (s32)(capDiff * 0xAAAAAAABu) >> 2;
            u32 oldBytes = (u32)capacity * 12;
            if (oldBytes > 0x80) {
                func_003C7EF0__0031F788(start);
            } else {
                func_001395AC__0031F788(start, oldBytes);
            }
        }

        *(u8 **)(vec + 0x0) = newStart;
        *(u8 **)(vec + 0x4) = newFinish;
        *(u8 **)(vec + 0xC) = newStart + (u32)len * 12;
    }

    *(u8 *)(vec + 0x3E) = 1;
    *(u8 *)(vec + 0x3D) = 1;
    func_0031FFC4__0031F788(self, 0);

    if (*(s32 *)(self + 0x140) != 0) {
        func_00320F48__0031F788(self);
        func_00320EF0__0031F788(self);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031F788);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 156/156 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0031E848__0031FA04(void *) __asm__("func_0031E848");
extern "C" void func_0033EA98__0031FA04(void *, void *, u32, const u32 *) __asm__("func_0033EA98");

extern "C" void func_0031FA04(u8 *self, s32 value) {
    *(s32 *)(self + 0x150) = value;

    // One word per 12-byte record. Preserve the EE's low-word multiply by 1/3.
    u32 bytes = *(u32 *)(self + 0xB0) - *(u32 *)(self + 0xAC);
    u32 count = (s32)(bytes * 0xAAAAAAABu) >> 2;
    u32 *words = (u32 *)(self + 0x154);
    u32 size = (s32)(words[1] - words[0]) >> 2;
    if (count < size) {
        words[1] = words[0] + count * 4;
    } else {
        u32 zero = 0;
        func_0033EA98__0031FA04(words, (void *)words[1], count - size, &zero);
    }
    func_0031E848__0031FA04(self);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031FA04);
#endif

/* m2c --context */
extern "C" void func_0031FAB8(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(M2C_FIELD(arg0, s32 *, 0x154) + (arg1 << 2)) = arg2;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_0031FACC {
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
extern "C" void func_0031E848__0031FACC(s32) __asm__("func_0031E848");
extern "C" void func_0033EA98__0031FACC(int *, u32 *, u32, u32 *) __asm__("func_0033EA98");

extern "C" void func_0031FACC(s32 param_1) {
  int iVar1;
  int iVar2;
  int iVar3;
  u32 auStack_20 [4];
  
  auStack_20[0] = 0;
  iVar3 = (int)param_1;
  iVar1 = *(int *)(iVar3 + 0x154);
  if (*(int *)(iVar3 + 0x158) - iVar1 >> 2 == 0) {
    func_0033EA98__0031FACC(iVar3 + 0x154,*(int *)(iVar3 + 0x158),0,auStack_20);
  }
  else {
    for (iVar2 = iVar1; iVar2 != *(int *)(iVar3 + 0x158); iVar2 = iVar2 + 4) {
    }
    *(int *)(iVar3 + 0x158) = iVar1;
  }
  *(u32 *)(iVar3 + 0x150) = 0;
  func_0031E848__0031FACC(param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031FACC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
struct V3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Frame {
    V3 r;
    f32 pad;
    V3 d;
};

extern "C" f32 D_00649194__0031FB58 __asm__("D_00649194");
extern "C" f32 D_00649198__0031FB58 __asm__("D_00649198");
extern "C" f32 func_00584138__0031FB58(f32) __asm__("func_00584138");
extern "C" void func_0022DDD4__0031FB58(void *, f32) __asm__("func_0022DDD4");
extern "C" void func_0022EBE8__0031FB58(s32) __asm__("func_0022EBE8");
extern "C" void func_0030AD58__0031FB58(void *) __asm__("func_0030AD58");
extern "C" void func_0030CCD8__0031FB58(void *, void *) __asm__("func_0030CCD8");
extern "C" void func_00320428__0031FB58(void *, void *, f32) __asm__("func_00320428");
extern "C" void func_003D89B8__0031FB58(s32) __asm__("func_003D89B8");
extern "C" u8 *func_0040FCB8__0031FB58(void *) __asm__("func_0040FCB8");

extern "C" void func_0031FB58(void *self, f32 dt)
{
    u8 *obj = (u8 *)self;

    if (*(f32 *)(obj + 0x110) != 0.0f) {
        f32 step = *(f32 *)(obj + 0x110) * dt;
        f32 t = *(f32 *)(obj + 0x114) + step;
        *(f32 *)(obj + 0x114) = t;
        if (D_00649194__0031FB58 < t) {
            f32 f = func_00584138__0031FB58(t);
            *(f32 *)(obj + 0x114) = *(f32 *)(obj + 0x114) - f;
        }
        f32 u = *(f32 *)(obj + 0x114);
        if (u < D_00649198__0031FB58) {
            f32 g = func_00584138__0031FB58(__builtin_fabsf(u));
            *(f32 *)(obj + 0x114) = *(f32 *)(obj + 0x114) + g;
        }
    }

    u8 *p = *(u8 **)(obj + 0x11C);
    u8 *end = *(u8 **)(obj + 0x120);
    if (p != end) {
        u8 *q = *(u8 **)(obj + 0xAC);
        while (p != end) {
            if (*(s32 *)p & 1) {
                func_00320428__0031FB58(p, q, dt);
                *(u8 *)(obj + 0xE9) = 1;
            }
            p += 0x2C;
            q += 0xC;
        }
    }

    u8 *vec = obj + 0x154;

    if (*(void **)(obj + 0x140) != 0) {
        func_0022DDD4__0031FB58(*(void **)(obj + 0x140), dt);
        func_0022EBE8__0031FB58(*(s32 *)(obj + 0x140));
    }

    if (*(s32 *)(obj + 0x154) != *(s32 *)(vec + 4)) {
        u8 *s = func_0040FCB8__0031FB58(obj + 0x150);
        if (s != 0) {
            if (*(s32 *)(s + 8) & 0x10000000) {
                func_0030AD58__0031FB58(s);
            }
            func_0030CCD8__0031FB58(obj, *(u8 **)(s + 0x30) + 0x30);
            func_003D89B8__0031FB58(*(s32 *)(obj + 0x38));
        }

        Frame fr;
        s32 i;
        for (i = 0; (u32)i < (u32)((*(s32 *)(vec + 4) - *(s32 *)(obj + 0x154)) >> 2); i++) {
            u8 *e = func_0040FCB8__0031FB58(*(u8 **)(obj + 0x154) + i * 4);
            if (e != 0) {
                if (*(s32 *)(e + 8) & 0x10000000) {
                    func_0030AD58__0031FB58(e);
                }
                u8 *node = *(u8 **)(e + 0x30);
                if (*(s32 *)(obj + 8) & 0x10000000) {
                    func_0030AD58__0031FB58(obj);
                }
                f32 *pos = (f32 *)(node + 0x30);
                f32 *m = *(f32 **)(obj + 0x30);
                V3 *arr = (V3 *)(obj + 0xAC);

                f32 dx = pos[0] - m[12];
                f32 dy = pos[1] - m[13];
                f32 dz = pos[2] - m[14];
                fr.d.x = dx;
                fr.d.y = dy;
                fr.d.z = dz;

                f32 rx = m[0] * dx + m[1] * dy + m[2] * dz;
                f32 ry = m[4] * dx + m[5] * dy + m[6] * dz;
                f32 rz = m[8] * dx + m[9] * dy + m[10] * dz;
                fr.r.x = rx;
                fr.r.y = ry;
                fr.r.z = rz;

                if (i >= 0 && i < (s32)((*(V3 **)((u8 *)arr + 4)) - (*(V3 **)(obj + 0xAC)))) {
                    V3 *dst = *(V3 **)(obj + 0xAC) + i;
                    dst->x = rx;
                    dst->y = fr.r.y;
                    dst->z = fr.r.z;
                    *(u8 *)(obj + 0xE9) = 1;
                    *(u8 *)(obj + 0xEA) = 1;
                }
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031FB58);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 281/281 seeds, cover 0.99 */
/* ghidra */
struct code__0031FE68 {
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
extern "C" void func_0031E848__0031FE68(void *) __asm__("func_0031E848");

extern "C" void func_0031FE68(int param_1,u32 param_2,s32 param_3) {
  u32 *puVar1;
  int iVar2;
  u32 uVar3;
  u32 *puVar4;
  u32 *puVar5;
  u32 *puVar6;
  int iVar7;
  u32 *puVar8;
  
  if ((int)param_2 < 0) {
    puVar5 = *(u32 **)(param_1 + 0xac);
    puVar1 = *(u32 **)(param_1 + 0xb0);
    iVar7 = *(int *)(param_1 + 0x11c);
    iVar2 = *(int *)(param_1 + 0x120);
    if (iVar7 != iVar2) {
      puVar4 = (u32 *)(iVar7 + 4);
      do {
        if (puVar5 == puVar1) break;
        if (param_3 == 0) {
          uVar3 = puVar4[-1];
        }
        else {
          *puVar5 = *puVar4;
          puVar5[1] = puVar4[1];
          puVar5[2] = puVar4[2];
          uVar3 = puVar4[-1];
        }
        puVar5 = puVar5 + 3;
        iVar7 = iVar7 + 0x2c;
        puVar4[-1] = uVar3 & 0xfffffffe;
        puVar4 = puVar4 + 0xb;
      } while (iVar7 != iVar2);
    }
    for (iVar7 = *(int *)(param_1 + 0x11c); iVar7 != *(int *)(param_1 + 0x120); iVar7 = iVar7 + 0x2c
        ) {
    }
    *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x11c);
  }
  else if ((param_2 < (u32)((*(int *)(param_1 + 0x120) - *(int *)(param_1 + 0x11c)) * -0x45d1745d
                            >> 2)) &&
          (param_2 < (u32)((*(int *)(param_1 + 0xb0) - *(int *)(param_1 + 0xac)) * -0x55555555 >> 2
                           ))) {
    puVar6 = (u32 *)(*(int *)(param_1 + 0x11c) + param_2 * 0x2c);
    puVar8 = (u32 *)(*(int *)(param_1 + 0xac) + param_2 * 0xc);
    if (param_3 != 0) {
      *puVar8 = puVar6[1];
      puVar8[1] = puVar6[2];
      puVar8[2] = puVar6[3];
    }
    *puVar6 = *puVar6 & 0xfffffffe;
  }
  func_0031E848__0031FE68((void *)param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031FE68);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 406/406 seeds, cover 0.87; arm 24/24 states, cover 0.16 (drafted by LLM) */
extern "C" void func_001395AC__0031FFC4(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__0031FFC4(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__0031FFC4(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0031FFC4(void *, s32) __asm__("func_003C7EF0");
extern "C" u8 D_006852C8__0031FFC4[] __asm__("D_006852C8");

extern "C" void func_0031FFC4(void *arg0, s32 arg1)
{
    u8 *obj = (u8 *)arg0;
    u8 *vec = obj + 0x11C;
    u8 *begin = *(u8 **)(vec + 0x00);
    u8 *end = *(u8 **)(vec + 0x04);
    s32 count;
    s32 limit;
    s32 temp[11];

    if (begin == end && arg1 == 0)
        return;

    count = (s32)(((u32)end - (u32)begin) * 0xBA2E8BA3U) >> 2;
    limit = (s32)((*(u32 *)(obj + 0xB0) - *(u32 *)(obj + 0xAC)) * 0xAAAAAAABU) >> 2;

    while (count < limit) {
        u8 *item = (u8 *)temp;
        u8 *dst;
        u8 *src;
        u8 *newBegin;
        u8 *oldEnd;
        u8 *oldCapacity;
        s32 size;
        s32 capacity;
        u32 bytes;
        s32 i;
        f32 x;
        f32 y;
        f32 z;

        *(s32 *)(item + 0x00) = 0;
        x = *(f32 *)(D_006852C8__0031FFC4 + 0x00);
        *(f32 *)(item + 0x04) = x;
        y = *(f32 *)(D_006852C8__0031FFC4 + 0x04);
        z = *(f32 *)(D_006852C8__0031FFC4 + 0x08);
        *(f32 *)(item + 0x08) = y;
        *(f32 *)(item + 0x0C) = z;
        *(f32 *)(item + 0x10) = x;
        *(f32 *)(item + 0x14) = y;
        *(f32 *)(item + 0x18) = z;
        *(s32 *)(item + 0x1C) = 0;
        *(s32 *)(item + 0x20) = 0;
        *(s32 *)(item + 0x24) = 0;
        *(s32 *)(item + 0x28) = 0;

        end = *(u8 **)(vec + 0x04);
        if (end != *(u8 **)(vec + 0x0C)) {
            if (end != 0) {
                *(s32 *)(end + 0x00) = *(s32 *)(item + 0x00);
                for (i = 4; i < 0x2C; i += 4)
                    *(f32 *)(end + i) = *(f32 *)(item + i);
            }
            *(u8 **)(vec + 0x04) = *(u8 **)(vec + 0x04) + 0x2C;
        } else {
            oldEnd = end;
            begin = *(u8 **)(vec + 0x00);
            size = (s32)(((u32)oldEnd - (u32)begin) * 0xBA2E8BA3U) >> 2;
            capacity = size + (size != 0 ? size : 1);

            if (capacity != 0) {
                bytes = (u32)capacity * 0x2C;
                if (bytes > 0x80)
                    newBegin = (u8 *)func_003C7EA0__0031FFC4((s32)bytes);
                else
                    newBegin = (u8 *)func_00139810__0031FFC4((s32)bytes);
            } else {
                newBegin = 0;
            }

            src = *(u8 **)(vec + 0x00);
            dst = newBegin;
            while (src != oldEnd) {
                if (dst != 0) {
                    *(s32 *)(dst + 0x00) = *(s32 *)(src + 0x00);
                    for (i = 4; i < 0x2C; i += 4)
                        *(f32 *)(dst + i) = *(f32 *)(src + i);
                }
                src += 0x2C;
                dst += 0x2C;
            }

            if (dst != 0) {
                *(s32 *)(dst + 0x00) = *(s32 *)(item + 0x00);
                for (i = 4; i < 0x2C; i += 4)
                    *(f32 *)(dst + i) = *(f32 *)(item + i);
            }
            dst += 0x2C;

            begin = *(u8 **)(vec + 0x00);
            oldCapacity = *(u8 **)(vec + 0x0C);
            size = (s32)(((u32)oldCapacity - (u32)begin) * 0xBA2E8BA3U) >> 2;

            if (begin != 0) {
                bytes = (u32)size * 0x2C;
                if (bytes > 0x80)
                    func_003C7EF0__0031FFC4(begin, (s32)bytes);
                else
                    func_001395AC__0031FFC4(begin, (s32)bytes);
            }

            *(u8 **)(vec + 0x00) = newBegin;
            *(u8 **)(vec + 0x04) = dst;
            *(u8 **)(vec + 0x0C) = newBegin + (u32)capacity * 0x2C;
        }

        ++count;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031FFC4);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0031F368", D_00649198);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0058E6C8__00320428(f32) __asm__("func_0058E6C8");

extern "C" void func_00320428(void *arg0, void *arg1, f32 fparg0) {
    f32 sp8;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 var_f12;
    s32 temp_3;
    void *temp_18;
    void *temp_2;

    var_f12 = fparg0;
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x24);
    if (temp_f0 < var_f12) {
        var_f12 = temp_f0;
        M2C_FIELD(arg0, f32 *, 0x24) = 0.0f;
    } else {
        M2C_FIELD(arg0, f32 *, 0x24) = (f32) (temp_f0 - var_f12);
    }
    temp_18 = arg0 + 0x10;
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x28) * var_f12;
    temp_f1 = temp_f0_2 * M2C_FIELD(temp_18, f32 *, 8);
    sp8 = temp_f1;
    M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(arg1, f32 *, 8) + temp_f1);
    M2C_FIELD(arg1, f32 *, 0) = (f32) (M2C_FIELD(arg1, f32 *, 0) + (temp_f0_2 * M2C_FIELD(arg0, f32 *, 0x10)));
    M2C_FIELD(arg1, f32 *, 4) = (f32) (M2C_FIELD(arg1, f32 *, 4) + (temp_f0_2 * M2C_FIELD(temp_18, f32 *, 4)));
    if (M2C_FIELD(arg0, f32 *, 0x24) <= 0.0f) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_3 & 6) {
            if (temp_3 & 8) {
                temp_f20 = (((f32) func_0058E6C8__00320428(var_f12) * 9.313226e-10f) - 1.0f) * M2C_FIELD(arg0, f32 *, 0x1C);
                temp_f21 = (((f32) func_0058E6C8__00320428(fparg0) * 9.313226e-10f) - 1.0f) * M2C_FIELD(arg0, f32 *, 0x1C);
                temp_f0_3 = (f32) func_0058E6C8__00320428(fparg0);
                temp_2 = arg0 + 4;
                spv20.x = temp_f20;
                spv20.y = temp_f21;
                temp_f4 = M2C_FIELD(arg0, f32 *, 4) + temp_f20;
                temp_f0_4 = ((temp_f0_3 * 9.313226e-10f) - 1.0f) * M2C_FIELD(arg0, f32 *, 0x1C);
                spv20.z = temp_f0_4;
                temp_f1_2 = M2C_FIELD(temp_2, f32 *, 8) + temp_f0_4;
                temp_f2 = M2C_FIELD(temp_2, f32 *, 4) + temp_f21;
                M2C_FIELD(arg0, f32 *, 0x10) = (f32) (temp_f4 - M2C_FIELD(arg1, f32 *, 0));
                temp_f5 = temp_f2 - M2C_FIELD(arg1, f32 *, 4);
                spv10.x = temp_f4;
                sp8 = temp_f1_2 - M2C_FIELD(arg1, f32 *, 8);
                spv10.z = temp_f1_2;
                spv10.y = temp_f2;
                M2C_FIELD(temp_18, f32 *, 4) = temp_f5;
                M2C_FIELD(temp_18, f32 *, 8) = sp8;
                temp_f1_3 = M2C_FIELD(arg0, f32 *, 0x10);
                temp_f3 = sqrtf((temp_f1_3 * temp_f1_3) + (temp_f5 * temp_f5) + (sp8 * sp8));
                if (temp_f3 > 0.0f) {
                    temp_f2_2 = 1.0f / temp_f3;
                    M2C_FIELD(arg0, f32 *, 0x10) = (f32) (temp_f1_3 * temp_f2_2);
                    M2C_FIELD(temp_18, f32 *, 4) = (f32) (M2C_FIELD(temp_18, f32 *, 4) * temp_f2_2);
                    M2C_FIELD(temp_18, f32 *, 8) = (f32) (M2C_FIELD(temp_18, f32 *, 8) * temp_f2_2);
                }
                temp_f0_5 = M2C_FIELD(arg0, f32 *, 0x20);
                M2C_FIELD(arg0, f32 *, 0x24) = temp_f0_5;
                M2C_FIELD(arg0, f32 *, 0x28) = (f32) (temp_f3 / temp_f0_5);
                return;
            }
            sp8 = -M2C_FIELD(temp_18, f32 *, 8);
            M2C_FIELD(arg0, f32 *, 0x10) = (f32) -M2C_FIELD(arg0, f32 *, 0x10);
            M2C_FIELD(temp_18, f32 *, 4) = (f32) -M2C_FIELD(temp_18, f32 *, 4);
            M2C_FIELD(temp_18, f32 *, 8) = sp8;
            temp_f0_6 = M2C_FIELD(arg0, f32 *, 0x20);
            if (M2C_FIELD(arg0, s32 *, 0) & 4) {
                M2C_FIELD(arg0, f32 *, 0x24) = (f32) (2.0f * temp_f0_6);
                return;
            }
            M2C_FIELD(arg0, f32 *, 0x24) = temp_f0_6;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_3 & 0xFFFFFFFE);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00320428);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 35/35 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_0030AD58__003206D8(void *) __asm__("func_0030AD58");
extern "C" void func_0030CCD8__003206D8(void *, void *) __asm__("func_0030CCD8");
extern "C" void func_003D89B8__003206D8(s32) __asm__("func_003D89B8");
extern "C" void func_004584C4__003206D8(void *) __asm__("func_004584C4");
extern "C" M2C_UNK D_006852A8__003206D8 __asm__("D_006852A8");

extern "C" void func_003206D8(void *arg0, void *arg1, void *arg2, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 temp_f9_3;
    f32 temp_f9_4;
    f32 var_f20;
    s32 temp_19;
    s32 temp_21;
    s32 temp_3_2;
    s32 var_17;
    s32 var_17_2;
    s32 var_3;
    s32 var_3_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_3;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;

    func_0030CCD8__003206D8(arg0, arg1);
    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__003206D8(arg0);
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x30);
    temp_3 = arg0 + 0xAC;
    temp_f5 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(temp_2, f32 *, 0x30);
    temp_4 = M2C_FIELD(arg0, void **, 0xAC);
    temp_f2 = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(temp_2, f32 *, 0x34);
    temp_f3 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(temp_2, f32 *, 0x38);
    spv10.x = temp_f5;
    spv10.y = temp_f2;
    spv10.z = temp_f3;
    temp_f9 = (M2C_FIELD(temp_2, f32 *, 0) * temp_f5) + (M2C_FIELD(temp_2, f32 *, 4) * temp_f2) + (M2C_FIELD(temp_2, f32 *, 8) * temp_f3);
    spv0.x = temp_f9;
    spv0.y = (M2C_FIELD(temp_2, f32 *, 0x10) * temp_f5) + (M2C_FIELD(temp_2, f32 *, 0x14) * temp_f2) + (M2C_FIELD(temp_2, f32 *, 0x18) * temp_f3);
    spv0.z = (M2C_FIELD(temp_2, f32 *, 0x20) * temp_f5) + (M2C_FIELD(temp_2, f32 *, 0x24) * temp_f2) + (M2C_FIELD(temp_2, f32 *, 0x28) * temp_f3);
    if (((s32) (((s32) (M2C_FIELD(temp_3, s32 *, 4)) - (s32) (temp_4)) * 0xAAAAAAAB) >> 2) > 0) {
        M2C_FIELD(temp_4, f32 *, 0) = temp_f9;
        M2C_FIELD(temp_4, f32 *, 4) = spv0.y;
        M2C_FIELD(temp_4, f32 *, 8) = spv0.z;
        M2C_FIELD(arg0, s8 *, 0xEA) = 1;
        M2C_FIELD(arg0, s8 *, 0xE9) = 1;
    }
    temp_19 = ((s32) (((s32) (M2C_FIELD(temp_3, s32 *, 4)) - (s32) (M2C_FIELD(arg0, void **, 0xAC))) * 0xAAAAAAAB) >> 2) - 1;
    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__003206D8(arg0);
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0x30);
    temp_f4 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(temp_2_2, f32 *, 0x30);
    temp_f2_2 = M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(temp_2_2, f32 *, 0x34);
    temp_f3_2 = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(temp_2_2, f32 *, 0x38);
    spv10.x = temp_f4;
    spv10.y = temp_f2_2;
    spv10.z = temp_f3_2;
    temp_f9_2 = (M2C_FIELD(temp_2_2, f32 *, 0) * temp_f4) + (M2C_FIELD(temp_2_2, f32 *, 4) * temp_f2_2) + (M2C_FIELD(temp_2_2, f32 *, 8) * temp_f3_2);
    spv0.x = temp_f9_2;
    spv0.y = (M2C_FIELD(temp_2_2, f32 *, 0x10) * temp_f4) + (M2C_FIELD(temp_2_2, f32 *, 0x14) * temp_f2_2) + (M2C_FIELD(temp_2_2, f32 *, 0x18) * temp_f3_2);
    spv0.z = (M2C_FIELD(temp_2_2, f32 *, 0x20) * temp_f4) + (M2C_FIELD(temp_2_2, f32 *, 0x24) * temp_f2_2) + (M2C_FIELD(temp_2_2, f32 *, 0x28) * temp_f3_2);
    if (temp_19 >= 0) {
        temp_4_2 = M2C_FIELD(arg0, void **, 0xAC);
        if (temp_19 < ((s32) (((s32) (M2C_FIELD(temp_3, s32 *, 4)) - (s32) (temp_4_2)) * 0xAAAAAAAB) >> 2)) {
            temp_2_3 = temp_4_2 + (temp_19 * 0xC);
            M2C_FIELD(temp_2_3, f32 *, 0) = temp_f9_2;
            M2C_FIELD(temp_2_3, f32 *, 4) = spv0.y;
            M2C_FIELD(temp_2_3, f32 *, 8) = spv0.z;
            M2C_FIELD(arg0, s8 *, 0xEA) = 1;
            M2C_FIELD(arg0, s8 *, 0xE9) = 1;
        }
    }
    temp_f4_2 = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(arg2, f32 *, 4);
    temp_f6 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(arg2, f32 *, 0);
    temp_f1 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(arg2, f32 *, 8);
    spv10.y = temp_f4_2;
    spv0.y = temp_f4_2;
    spv10.x = temp_f6;
    spv0.x = temp_f6;
    temp_f5_2 = sqrtf((temp_f6 * temp_f6) + (temp_f4_2 * temp_f4_2) + (temp_f1 * temp_f1));
    spv10.z = temp_f1;
    spv0.z = temp_f1;
    temp_f12 = fparg0 - temp_f5_2;
    if (temp_f5_2 > 0.0001f) {
        temp_f0 = 1.0f / temp_f5_2;
        spv0.x = temp_f6 * temp_f0;
        spv0.y = temp_f4_2 * temp_f0;
        spv0.z = temp_f1 * temp_f0;
    }
    temp_3_2 = (s32) (((s32) (M2C_FIELD(temp_3, s32 *, 4)) - (s32) (M2C_FIELD(arg0, void **, 0xAC))) * 0xAAAAAAAB) >> 2;
    temp_f22 = temp_f5_2 / (f32) (temp_3_2 - 1);
    temp_21 = temp_3_2 - 2;
    if ((temp_f12 > 0.1f) && (temp_21 > 0)) {
        var_17 = temp_21;
        temp_f0_2 = (f32) (temp_3_2 - 3) * 0.5f;
        spv10.x = M2C_FIELD(&D_006852A8__003206D8, f32 *, 0);
        spv10.y = M2C_FIELD(&D_006852A8__003206D8, f32 *, 4);
        temp_f21 = (temp_f12 * 0.5f) / (temp_f0_2 + 1.0f);
        spv10.z = M2C_FIELD(&D_006852A8__003206D8, f32 *, 8);
        var_f20 = temp_f21;
        var_3 = var_17 - 1;
        do {
            temp_f0_3 = temp_f22 * (f32) (temp_21 - var_3);
            temp_f3_3 = var_f20 * spv10.x;
            temp_f2_3 = var_f20 * spv10.y;
            temp_f1_2 = var_f20 * spv10.z;
            spv30.x = temp_f3_3;
            spv30.y = temp_f2_3;
            spv30.z = temp_f1_2;
            spv20.x = (M2C_FIELD(arg2, f32 *, 0) + (temp_f0_3 * spv0.x)) - temp_f3_3;
            spv20.y = (M2C_FIELD(arg2, f32 *, 4) + (temp_f0_3 * spv0.y)) - temp_f2_3;
            spv20.z = (M2C_FIELD(arg2, f32 *, 8) + (temp_f0_3 * spv0.z)) - temp_f1_2;
            if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
                func_0030AD58__003206D8(arg0);
            }
            temp_2_4 = M2C_FIELD(arg0, void **, 0x30);
            temp_f7 = spv20.x - M2C_FIELD(temp_2_4, f32 *, 0x30);
            temp_f3_4 = spv20.y - M2C_FIELD(temp_2_4, f32 *, 0x34);
            temp_f4_3 = spv20.z - M2C_FIELD(temp_2_4, f32 *, 0x38);
            spv50.x = temp_f7;
            spv50.y = temp_f3_4;
            spv50.z = temp_f4_3;
            temp_f9_3 = (M2C_FIELD(temp_2_4, f32 *, 0) * temp_f7) + (M2C_FIELD(temp_2_4, f32 *, 4) * temp_f3_4) + (M2C_FIELD(temp_2_4, f32 *, 8) * temp_f4_3);
            spv40.x = temp_f9_3;
            spv40.y = (M2C_FIELD(temp_2_4, f32 *, 0x10) * temp_f7) + (M2C_FIELD(temp_2_4, f32 *, 0x14) * temp_f3_4) + (M2C_FIELD(temp_2_4, f32 *, 0x18) * temp_f4_3);
            spv40.z = (M2C_FIELD(temp_2_4, f32 *, 0x20) * temp_f7) + (M2C_FIELD(temp_2_4, f32 *, 0x24) * temp_f3_4) + (M2C_FIELD(temp_2_4, f32 *, 0x28) * temp_f4_3);
            if (var_17 >= 0) {
                temp_4_3 = M2C_FIELD(arg0, void **, 0xAC);
                if (var_17 < ((s32) (((s32) (M2C_FIELD(temp_3, s32 *, 4)) - (s32) (temp_4_3)) * 0xAAAAAAAB) >> 2)) {
                    temp_2_5 = temp_4_3 + (var_17 * 0xC);
                    M2C_FIELD(temp_2_5, f32 *, 0) = temp_f9_3;
                    M2C_FIELD(temp_2_5, f32 *, 4) = (f32) M2C_FIELD(&spv40.x, f32 *, 4);
                    M2C_FIELD(temp_2_5, f32 *, 8) = (f32) M2C_FIELD(&spv40.x, f32 *, 8);
                    M2C_FIELD(arg0, s8 *, 0xE9) = 1;
                    M2C_FIELD(arg0, s8 *, 0xEA) = 1;
                }
            }
            if (((s32) temp_f0_2 + 1) >= var_17) {
                var_f20 -= temp_f21;
                if (var_f20 < 0.0f) {
                    var_f20 = 0.0f;
                }
            } else {
                var_f20 += temp_f21;
            }
            var_17 = var_3;
            var_3 = var_17 - 1;
        } while (var_17 > 0);
    } else {
        var_17_2 = temp_21;
        if (var_17_2 > 0) {
            var_3_2 = var_17_2 - 1;
            do {
                temp_f0_4 = temp_f22 * (f32) (temp_21 - var_3_2);
                temp_f1_3 = temp_f0_4 * spv0.z;
                temp_f3_5 = temp_f0_4 * spv0.x;
                temp_f0_5 = temp_f0_4 * spv0.y;
                spv20.x = temp_f3_5;
                spv20.y = temp_f0_5;
                spv20.z = temp_f1_3;
                spv10.x = M2C_FIELD(arg2, f32 *, 0) + temp_f3_5;
                spv10.y = M2C_FIELD(arg2, f32 *, 4) + temp_f0_5;
                spv10.z = M2C_FIELD(arg2, f32 *, 8) + temp_f1_3;
                if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
                    func_0030AD58__003206D8(arg0);
                }
                temp_2_6 = M2C_FIELD(arg0, void **, 0x30);
                temp_f7_2 = spv10.x - M2C_FIELD(temp_2_6, f32 *, 0x30);
                temp_f3_6 = spv10.y - M2C_FIELD(temp_2_6, f32 *, 0x34);
                temp_f4_4 = spv10.z - M2C_FIELD(temp_2_6, f32 *, 0x38);
                spv40.x = temp_f7_2;
                spv40.y = temp_f3_6;
                spv40.z = temp_f4_4;
                temp_f9_4 = (M2C_FIELD(temp_2_6, f32 *, 0) * temp_f7_2) + (M2C_FIELD(temp_2_6, f32 *, 4) * temp_f3_6) + (M2C_FIELD(temp_2_6, f32 *, 8) * temp_f4_4);
                spv30.x = temp_f9_4;
                spv30.y = (M2C_FIELD(temp_2_6, f32 *, 0x10) * temp_f7_2) + (M2C_FIELD(temp_2_6, f32 *, 0x14) * temp_f3_6) + (M2C_FIELD(temp_2_6, f32 *, 0x18) * temp_f4_4);
                spv30.z = (M2C_FIELD(temp_2_6, f32 *, 0x20) * temp_f7_2) + (M2C_FIELD(temp_2_6, f32 *, 0x24) * temp_f3_6) + (M2C_FIELD(temp_2_6, f32 *, 0x28) * temp_f4_4);
                if (var_17_2 >= 0) {
                    temp_3_3 = M2C_FIELD(arg0, void **, 0xAC);
                    if (var_17_2 < ((s32) (((s32) (M2C_FIELD(temp_3, s32 *, 4)) - (s32) (temp_3_3)) * 0xAAAAAAAB) >> 2)) {
                        temp_2_7 = temp_3_3 + (var_17_2 * 0xC);
                        M2C_FIELD(temp_2_7, f32 *, 0) = temp_f9_4;
                        M2C_FIELD(temp_2_7, f32 *, 4) = (f32) M2C_FIELD(&spv30.x, f32 *, 4);
                        M2C_FIELD(temp_2_7, f32 *, 8) = (f32) M2C_FIELD(&spv30.x, f32 *, 8);
                        M2C_FIELD(arg0, s8 *, 0xE9) = 1;
                        M2C_FIELD(arg0, s8 *, 0xEA) = 1;
                    }
                }
                var_17_2 = var_3_2;
                var_3_2 = var_17_2 - 1;
            } while (var_17_2 > 0);
        }
    }
    if (M2C_FIELD(arg0, s8 *, 0xE9) != 0) {
        func_004584C4__003206D8(temp_3);
    }
    func_003D89B8__003206D8(M2C_FIELD(arg0, s32 *, 0x38));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_003206D8);
#endif

/* m2c --context */
extern "C" void func_003206D8__00320DEC(void *, void *, void *, f32) __asm__("func_003206D8");
extern "C" void func_00320EE4__00320DEC(void *) __asm__("func_00320EE4");
extern "C" s32 func_0040FCB8__00320DEC(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK func_0030AD58__00320DEC(void *) __asm__("func_0030AD58");

extern "C" void func_00320DEC(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    void *temp_16;
    void *temp_18_2;
    void *temp_2;
    void *temp_2_2;

    M2C_FIELD(arg0, s32 *, 0x12C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x130) = arg2;
    M2C_FIELD(arg0, f32 *, 0x134) = fparg0;
    if (fparg0 < 0.1f) {
        M2C_FIELD(arg0, f32 *, 0x134) = 0.1f;
    }
    temp_16 = arg0 + 0x12C;
    if ((func_0040FCB8__00320DEC(temp_16) == 0) || (func_0040FCB8__00320DEC((arg0 + 0x130)) == 0)) {
        func_00320EE4__00320DEC(arg0);
        return;
    }
    temp_2 = func_0040FCB8__00320DEC(temp_16);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__00320DEC(temp_2);
    }
    temp_18_2 = M2C_FIELD(temp_2, s32 *, 0x30) + 0x30;
    temp_2_2 = func_0040FCB8__00320DEC((arg0 + 0x130));
    if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__00320DEC(temp_2_2);
    }
    func_003206D8__00320DEC(arg0, temp_18_2, M2C_FIELD(temp_2_2, s32 *, 0x30) + 0x30, M2C_FIELD(arg0, f32 *, 0x134));
}

struct Unk00320EE4_0;
struct Unk00320EE4_0 {
    char pad0[0x12C];
    int f12C;
    int f130;
};

extern "C" void func_00320EE4(Unk00320EE4_0* a4) {
    a4->f12C = 0;
    a4->f130 = 0;
}

extern "C" s32 func_0022D688__00320EF0(s32, M2C_UNK) __asm__("func_0022D688");
extern "C" M2C_UNK func_00232740__00320EF0(s32, void *) __asm__("func_00232740");
extern "C" M2C_UNK func_0031E848__00320EF0(void *) __asm__("func_0031E848");
extern "C" s32 func_003C7EA0__00320EF0(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_00320EF0(void *arg0) {
    s32 temp_2;

    if (M2C_FIELD(arg0, s32 *, 0x140) == 0) {
        temp_2 = func_0022D688__00320EF0(func_003C7EA0__00320EF0(0xF0), 0);
        M2C_FIELD(arg0, s32 *, 0x140) = temp_2;
        func_00232740__00320EF0(temp_2, arg0);
        func_0031E848__00320EF0(arg0);
    }
}

extern "C" M2C_UNK func_0022D82C(s32, M2C_UNK);
extern "C" M2C_UNK func_0031E848(void *);

extern "C" void func_00320F48(void *arg0) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x140);
    if (temp_4 != 0) {
        func_0022D82C(temp_4, 3);
        M2C_FIELD(arg0, s32 *, 0x140) = 0;
        func_0031E848(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs; the row-of-six half can never run, so it was tested with the count constant patched alike in both)
 */
typedef struct { f32 x, y; } Spot_00320F88;
typedef struct { Spot_00320F88 *at; s32 room, count; } Spots_00320F88;
extern "C" void *func_003C7EA0__00320F88(s32) __asm__("func_003C7EA0");
extern "C" Spots_00320F88 *func_004A93DC__00320F88(void *, s32) __asm__("func_004A93DC");
extern "C" f32 func_00584030__00320F88(f32) __asm__("func_00584030");
extern "C" f32 func_00584220__00320F88(f32) __asm__("func_00584220");
static inline void spot_00320F88(Spots_00320F88 *l, f32 x, f32 y) {
    l->at[l->count].x = x;
    l->at[l->count].y = y;
    l->count++;
}
/* the outline of a light's glow: a row of spots across, or a ring of them */
extern "C" void func_00320F88(u8 *self) {
    if (*(s8 *)(self + 0xA6) != 0) *(s32 *)(self + 0x104) = 12;
    if (*(s32 *)(self + 0x104) < 3) {
        f32 *size = (f32 *)(self + 0x100);
        Spots_00320F88 **l = (Spots_00320F88 **)(self + 0x98);
        if (*(s8 *)(self + 0xA6) != 0) {                 /* (never: the line above made it 12) */
            *l = func_004A93DC__00320F88(func_003C7EA0__00320F88(0x10), 6);
            spot_00320F88(*l, *size * -0.5f, 0.0f);
            spot_00320F88(*l, *size * -0.400000006f, 0.0f);
            spot_00320F88(*l, *size * -0.150000006f, 0.0f);
            spot_00320F88(*l, *size * 0.150000006f, 0.0f);
            spot_00320F88(*l, *size * 0.400000006f, 0.0f);
        } else {
            *l = func_004A93DC__00320F88(func_003C7EA0__00320F88(0x10), 2);
            spot_00320F88(*l, -*size * 0.5f, 0.0f);
        }
        spot_00320F88(*l, *size * 0.5f, 0.0f);
    } else {
        u32 i;
        void *mem = func_003C7EA0__00320F88(0x10);
        *(Spots_00320F88 **)(self + 0x98) = func_004A93DC__00320F88(mem, *(s32 *)(self + 0x104) + 1);
        for (i = 0; i <= (u32)*(s32 *)(self + 0x104); i++) {
            f32 turn = (f32)i * 6.283180237f / (f32)*(s32 *)(self + 0x104), x, y;
            x = *(f32 *)(self + 0x100) * func_00584030__00320F88(turn);
            y = *(f32 *)(self + 0x100) * func_00584220__00320F88(turn);
            spot_00320F88(*(Spots_00320F88 **)(self + 0x98), x, y);
        }
    }
    *(s32 *)(self + 0x9C) = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00320F88);
#endif

extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_004D3514(s32);

extern "C" void func_00321334(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 0x98);
    if (temp_16 != NULL) {
        func_004D3514(M2C_FIELD(temp_16, s32 *, 4));
        func_003C7EF0(temp_16);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0032136C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__00321F58(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FD8C__00321F58(void *) __asm__("func_0040FD8C");
extern "C" f32 func_00321F58(void *arg0, s32 arg1) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    s32 temp_16;
    s32 temp_18;
    void *temp_16_2;
    void *temp_19;
    void *temp_2;
    void *temp_2_2;

    temp_18 = func_0040FD8C__00321F58(arg0 + 4);
    temp_16 = func_0040FD8C__00321F58(arg0 + 8);
    if (!((M2C_FIELD(arg0, s32 *, 0) ^ 1) & 1)) {
        if (arg1 != 0) {
            goto block_2;
        }
    } else {
block_2:
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__00321F58((void *) temp_16);
        }
        temp_16_2 = M2C_FIELD(temp_16, void **, 0x30);
        temp_19 = temp_16_2 + 0x30;
        if (M2C_FIELD(temp_18, s32 *, 8) & 0x10000000) {
            func_0030AD58__00321F58((void *) temp_18);
        }
        temp_2 = M2C_FIELD(temp_18, void **, 0x30);
        temp_f2 = M2C_FIELD(temp_16_2, f32 *, 0x30) - M2C_FIELD(temp_2, f32 *, 0x30);
        temp_2_2 = temp_2 + 0x30;
        temp_f0 = M2C_FIELD(temp_19, f32 *, 8) - M2C_FIELD(temp_2_2, f32 *, 8);
        temp_f1 = M2C_FIELD(temp_19, f32 *, 4) - M2C_FIELD(temp_2_2, f32 *, 4);
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 1);
        M2C_FIELD(arg0, f32 *, 0xC) = (f32) ((temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0));
    }
    return M2C_FIELD(arg0, f32 *, 0xC);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00321F58);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.99 */
/* m2c --context */
extern "C" void func_0030AD58__0032205C(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FD8C__0032205C(void *) __asm__("func_0040FD8C");
extern "C" struct V3_0032205C { f32 x, y, z;
  V3_0032205C() {}
  V3_0032205C(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_0032205C operator-(const V3_0032205C &o) const { return V3_0032205C(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" f32 func_0032205C(void *arg0, s32 arg1) {
    f32 temp_f0_2;
    s32 temp_17;
    s32 temp_18;
    s32 temp_3;
    void *temp_17_2;
    void *temp_19;
    void *temp_2;
    void *temp_2_2;

    temp_18 = func_0040FD8C__0032205C(arg0 + 4);
    temp_17 = func_0040FD8C__0032205C(arg0 + 8);
    temp_3 = M2C_FIELD(arg0, s32 *, 0);
    if (!(temp_3 & 2) || (arg1 != 0)) {
        if (((temp_3 ^ 1) & 1) || (arg1 != 0)) {
            if (M2C_FIELD(temp_17, s32 *, 8) & 0x10000000) {
                func_0030AD58__0032205C((void *) temp_17);
            }
            temp_17_2 = M2C_FIELD(temp_17, void **, 0x30);
            temp_19 = temp_17_2 + 0x30;
            if (M2C_FIELD(temp_18, s32 *, 8) & 0x10000000) {
                func_0030AD58__0032205C((void *) temp_18);
            }
            temp_2 = M2C_FIELD(temp_18, void **, 0x30);
            V3_0032205C v3d = *(V3_0032205C *)((char *)temp_17_2 + 48) - *(V3_0032205C *)((char *)temp_2 + 48);
            temp_2_2 = temp_2 + 0x30;
            M2C_FIELD(arg0, f32 *, 0xC) = (f32) (v3d.lenSq());
        }
        temp_f0_2 = sqrtf(M2C_FIELD(arg0, f32 *, 0xC));
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 3);
        M2C_FIELD(arg0, f32 *, 0x10) = temp_f0_2;
    }
    return M2C_FIELD(arg0, f32 *, 0x10);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0032205C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.99 */
/* m2c --context */
extern "C" s32 func_0040FD8C__00322188(void *) __asm__("func_0040FD8C");
extern "C" M2C_UNK func_0030AD58__00322188(s32) __asm__("func_0030AD58");

extern "C" f32 func_00322188(void *arg0, s32 arg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    s32 temp_17;
    s32 temp_18;
    s32 temp_3;
    void *temp_17_2;
    void *temp_19;
    void *temp_2;

    temp_18 = func_0040FD8C__00322188(arg0 + 4);
    temp_17 = func_0040FD8C__00322188(arg0 + 8);
    temp_3 = M2C_FIELD(arg0, s32 *, 0);
    if (!(temp_3 & 0x100) || (arg1 != 0)) {
        if (temp_3 & 4) {
            if (arg1 == 0) {
                temp_f0 = M2C_FIELD(arg0, f32 *, 0x44);
                temp_f1 = M2C_FIELD(arg0, f32 *, 0x4C);
                M2C_FIELD(arg0, f32 *, 0x14) = (f32) (sqrtf((temp_f0 * temp_f0) + (temp_f1 * temp_f1)) * M2C_FIELD(arg0, f32 *, 0x10));
            } else {
                goto block_6;
            }
        } else {
block_6:
            if (M2C_FIELD(temp_17, s32 *, 8) & 0x10000000) {
                func_0030AD58__00322188(temp_17);
            }
            temp_17_2 = M2C_FIELD(temp_17, void **, 0x30);
            temp_19 = temp_17_2 + 0x30;
            if (M2C_FIELD(temp_18, s32 *, 8) & 0x10000000) {
                func_0030AD58__00322188(temp_18);
            }
            temp_2 = M2C_FIELD(temp_18, void **, 0x30);
            temp_f0_2 = M2C_FIELD(temp_17_2, f32 *, 0x30) - M2C_FIELD(temp_2, f32 *, 0x30);
            temp_f1_2 = M2C_FIELD(temp_19, f32 *, 8) - M2C_FIELD((temp_2 + 0x30), f32 *, 8);
            M2C_FIELD(arg0, f32 *, 0x14) = sqrtf((temp_f0_2 * temp_f0_2) + (temp_f1_2 * temp_f1_2));
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x100);
    }
    return M2C_FIELD(arg0, f32 *, 0x14);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00322188);
#endif

extern "C" M2C_UNK func_0030AD58(void *);
extern "C" void *func_0040FD8C(s32);

extern "C" f32 func_003222CC(s32 arg0) {
    void *temp_16;
    void *temp_17;
    void *temp_2;

    temp_17 = func_0040FD8C(arg0 + 4);
    temp_2 = func_0040FD8C(arg0 + 8);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_2);
    }
    temp_16 = M2C_FIELD(temp_2, s32 *, 0x30) + 0x30;
    if (M2C_FIELD(temp_17, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_17);
    }
    return M2C_FIELD(temp_16, f32 *, 4) - M2C_FIELD(M2C_FIELD(temp_17, void **, 0x30), f32 *, 0x34);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__0032235C(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FD8C__0032235C(void *) __asm__("func_0040FD8C");
extern "C" f32 D_006491F0__0032235C __asm__("D_006491F0");

extern "C" s32 func_0032235C(void *arg0, s32 arg1) {
    f32 sp8;
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f4;
    s32 temp_17;
    s32 temp_18;
    void *temp_17_2;
    void *temp_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *var_4;

    temp_18 = func_0040FD8C__0032235C(arg0 + 4);
    temp_17 = func_0040FD8C__0032235C(arg0 + 8);
    if (!(M2C_FIELD(arg0, s32 *, 0) & 4) || (var_4 = arg0 + 0x44, (arg1 != 0))) {
        if (M2C_FIELD(temp_17, s32 *, 8) & 0x10000000) {
            func_0030AD58__0032235C((void *) temp_17);
        }
        temp_17_2 = M2C_FIELD(temp_17, void **, 0x30);
        temp_19 = temp_17_2 + 0x30;
        if (M2C_FIELD(temp_18, s32 *, 8) & 0x10000000) {
            func_0030AD58__0032235C((void *) temp_18);
        }
        temp_2 = M2C_FIELD(temp_18, void **, 0x30);
        temp_3 = arg0 + 0x44;
        temp_2_2 = temp_2 + 0x30;
        M2C_FIELD(arg0, f32 *, 0x44) = (f32) (M2C_FIELD(temp_17_2, f32 *, 0x30) - M2C_FIELD(temp_2, f32 *, 0x30));
        temp_f4 = M2C_FIELD(temp_19, f32 *, 4) - M2C_FIELD(temp_2_2, f32 *, 4);
        sp8 = M2C_FIELD(temp_19, f32 *, 8) - M2C_FIELD(temp_2_2, f32 *, 8);
        M2C_FIELD(temp_3, f32 *, 4) = temp_f4;
        M2C_FIELD(temp_3, f32 *, 8) = sp8;
        var_4 = temp_3;
        if (((M2C_FIELD(arg0, s32 *, 0) ^ 1) & 1) || (arg1 != 0)) {
            temp_f0 = M2C_FIELD(arg0, f32 *, 0x44);
            M2C_FIELD(arg0, f32 *, 0xC) = (f32) ((temp_f0 * temp_f0) + (temp_f4 * temp_f4) + (sp8 * sp8));
        }
        if (!(M2C_FIELD(arg0, s32 *, 0) & 2) || (arg1 != 0)) {
            M2C_FIELD(arg0, f32 *, 0x10) = sqrtf(M2C_FIELD(arg0, f32 *, 0xC));
        }
        if (M2C_FIELD(arg0, f32 *, 0xC) != 0.0f) {
            temp_f2 = D_006491F0__0032235C / M2C_FIELD(arg0, f32 *, 0x10);
            M2C_FIELD(arg0, f32 *, 0x44) = (f32) (M2C_FIELD(arg0, f32 *, 0x44) * temp_f2);
            M2C_FIELD(var_4, f32 *, 4) = (f32) (M2C_FIELD(var_4, f32 *, 4) * temp_f2);
            M2C_FIELD(var_4, f32 *, 8) = (f32) (M2C_FIELD(var_4, f32 *, 8) * temp_f2);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 7);
    }
    return (s32) var_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0032235C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0040FD8C__0032251C(void *) __asm__("func_0040FD8C");
extern "C" M2C_UNK func_0030AD58__0032251C(void *) __asm__("func_0030AD58");

extern "C" s32 *func_0032251C(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_17;
    void *temp_16;
    void *temp_19;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_17 = func_0040FD8C__0032251C(arg1 + 4);
    temp_2 = func_0040FD8C__0032251C(arg1 + 8);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0032251C(temp_2);
    }
    temp_16 = M2C_FIELD(temp_2, void **, 0x30);
    temp_19 = temp_16 + 0x30;
    if (M2C_FIELD(temp_17, s32 *, 8) & 0x10000000) {
        func_0030AD58__0032251C((void *) temp_17);
    }
    temp_3 = M2C_FIELD(temp_17, void **, 0x30);
    temp_3_2 = temp_3 + 0x30;
    M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(temp_16, f32 *, 0x30) - M2C_FIELD(temp_3, f32 *, 0x30));
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(temp_19, f32 *, 8) - M2C_FIELD(temp_3_2, f32 *, 8));
    M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(temp_19, f32 *, 4) - M2C_FIELD(temp_3_2, f32 *, 4));
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0032251C);
#endif

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 1.00, ARM pass (2026-12-18) */
/* ghidra */
struct code__003225EC {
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
extern "C" s32 func_0030AD58__003225EC(s32) __asm__("func_0030AD58");
extern "C" f32 func_00322B14__003225EC(s32, f32 *) __asm__("func_00322B14");
extern "C" s32 func_0040FD8C__003225EC(void *) __asm__("func_0040FD8C");

extern "C" f32 func_003225EC(u32 *param_1,s32 param_2) {
  int iVar1;
  s32 uVar2;
  s32 uVar3;
  int iVar4;
  f32 uVar5;
  float fVar6;
  u8 _frame[0x10] __attribute__((aligned(16)));
  float &fStack_40 = *(float *)(_frame + 0x0);
  float &fStack_3c = *(float *)(_frame + 0x4);
  float &fStack_38 = *(float *)(_frame + 0x8);
  
  uVar2 = func_0040FD8C__003225EC(param_1 + 1);
  uVar3 = func_0040FD8C__003225EC(param_1 + 2);
  if (((*param_1 & 0x10) == 0) || (param_2 != 0)) {
    iVar4 = (int)uVar3;
    if ((*(u32 *)(iVar4 + 8) & 0x10000000) == 0) {
      iVar4 = *(int *)(iVar4 + 0x30);
    }
    else {
      func_0030AD58__003225EC(uVar3);
      iVar4 = *(int *)(iVar4 + 0x30);
    }
    if ((*(u32 *)((int)uVar2 + 8) & 0x10000000) != 0) {
      func_0030AD58__003225EC(uVar2);
    }
    iVar1 = *(int *)((int)uVar2 + 0x30);
    fStack_40 = *(float *)(iVar4 + 0x30) - *(float *)(iVar1 + 0x30);
    fStack_38 = *(float *)(iVar4 + 0x38) - *(float *)(iVar1 + 0x38);
    fStack_3c = *(float *)(iVar4 + 0x34) - *(float *)(iVar1 + 0x34);
    fVar6 = func_00322B14__003225EC(uVar2,&fStack_40);
    *param_1 = *param_1 | 0x10;
    *(f32 *)&param_1[7] = -fVar6;
    uVar5 = *(f32 *)&param_1[7];
  }
  else {
    uVar5 = *(f32 *)&param_1[7];
  }
  return uVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_003225EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_0030AD58__003226F0(void *) __asm__("func_0030AD58");
extern "C" void func_003FC294__003226F0(void *, s32, s32) __asm__("func_003FC294");
extern "C" s32 func_003FC2C8__003226F0(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" s32 func_0040FD8C__003226F0(void *) __asm__("func_0040FD8C");
extern "C" s32 func_003226F0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_17;
    s32 temp_18;
    s32 var_20;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;

    temp_17 = func_0040FD8C__003226F0(arg0 + 4);
    temp_18 = func_0040FD8C__003226F0(arg0 + 8);
    if (M2C_FIELD(arg0, s8 *, 0xB5) != 0) {
        if (M2C_FIELD(arg0, s8 *, 0xB4) != 0) {
            M2C_FIELD(arg0, s8 *, 0xB8) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 0xB8) = 1;
        }
    }
    var_20 = 0;
    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x20) || (arg3 != 0) || ((arg2 != 0) && (M2C_FIELD(arg0, s8 *, 0xB6) != 0))) {
        var_20 = 1;
    }
    if ((var_20 != 0) || (M2C_FIELD(arg0, s8 *, 0xB6) != 0)) {
        if (M2C_FIELD(temp_17, s32 *, 8) & 0x10000000) {
            func_0030AD58__003226F0((void *) temp_17);
        }
        temp_2 = M2C_FIELD(temp_17, void **, 0x30);
        temp_3 = arg0 + 0x54;
        M2C_FIELD(arg0, f32 *, 0x54) = (f32) M2C_FIELD(temp_2, f32 *, 0x30);
        temp_2_2 = temp_2 + 0x30;
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
        if (M2C_FIELD(temp_18, s32 *, 8) & 0x10000000) {
            func_0030AD58__003226F0((void *) temp_18);
        }
        temp_2_3 = M2C_FIELD(temp_18, void **, 0x30);
        temp_3_2 = arg0 + 0x60;
        M2C_FIELD(arg0, f32 *, 0x60) = (f32) M2C_FIELD(temp_2_3, f32 *, 0x30);
        temp_2_4 = temp_2_3 + 0x30;
        M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(temp_2_4, f32 *, 4);
        M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(temp_2_4, f32 *, 8);
    }
    if (var_20 != 0) {
        if (arg2 != 0) {
            func_003FC2C8__003226F0(arg0 + 0x54, arg1 | 0x20000, 0, NULL);
        } else if (M2C_FIELD(arg0, s8 *, 0xB6) == 0) {
            func_003FC294__003226F0(arg0 + 0x54, arg1 | 0x20000, 0);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x20);
    }
    if (M2C_FIELD(arg0, s8 *, 0xB5) != 0) {
        if (M2C_FIELD(arg0, s8 *, 0xB4) != 0) {
            M2C_FIELD(arg0, s8 *, 0xB8) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 0xB8) = 1;
        }
    }
    return M2C_FIELD(arg0, s8 *, 0xB8) != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_003226F0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0031F368", D_006491F0);

#ifdef NON_MATCHING
/* equivalent: eq 44/44 seeds, cover 0.99 */
/* ghidra */
struct code_003228C0 {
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
extern "C" float D_00649210__003228C0 __asm__("D_00649210");
extern "C" float D_006852B8__003228C0 __asm__("D_006852B8");
extern "C" float D_006852C8__003228C0 __asm__("D_006852C8");
extern "C" float D_006852C0__003228C0 __asm__("D_006852C0");
extern "C" float D_006852D0__003228C0 __asm__("D_006852D0");
extern "C" float D_006852BC__003228C0 __asm__("D_006852BC");
extern "C" float D_006852CC__003228C0 __asm__("D_006852CC");
extern "C" float D_00649214__003228C0 __asm__("D_00649214");
extern "C" void func_0030AD58__003228C0(void *) __asm__("func_0030AD58");
extern "C" void func_003FC198__003228C0(s32) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__003228C0(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" s32 func_0040FD8C__003228C0(void *) __asm__("func_0040FD8C");

extern "C" s64 func_003228C0(void *param_1,s32 param_2) {
  s64 lVar1;
  int iVar2;
  void *pvVar3;
  float fVar4;
  u32 uVar5;
  u8 _frame[0xB0] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_b0 = *(u32 *)(_frame + 0x0);
  u32 &uStack_ac = *(u32 *)(_frame + 0x4);
  u32 &uStack_a8 = *(u32 *)(_frame + 0x8);
  u32 &uStack_a4 = *(u32 *)(_frame + 0xC);
  u32 &uStack_a0 = *(u32 *)(_frame + 0x10);
  u32 &uStack_9c = *(u32 *)(_frame + 0x14);
  float &fStack_98 = *(float *)(_frame + 0x18);
  float &fStack_94 = *(float *)(_frame + 0x1C);
  float &fStack_90 = *(float *)(_frame + 0x20);
  float &fStack_8c = *(float *)(_frame + 0x24);
  float &fStack_88 = *(float *)(_frame + 0x28);
  float &fStack_84 = *(float *)(_frame + 0x2C);
  float &fStack_80 = *(float *)(_frame + 0x30);
  float &fStack_7c = *(float *)(_frame + 0x34);
  float &fStack_78 = *(float *)(_frame + 0x38);
  float &fStack_74 = *(float *)(_frame + 0x3C);
  float &fStack_70 = *(float *)(_frame + 0x40);
  float &fStack_6c = *(float *)(_frame + 0x44);
  u32 &uStack_68 = *(u32 *)(_frame + 0x48);
  u32 &uStack_64 = *(u32 *)(_frame + 0x4C);
  u32 &uStack_60 = *(u32 *)(_frame + 0x50);
  u32 &uStack_58 = *(u32 *)(_frame + 0x58);
  u32 &uStack_54 = *(u32 *)(_frame + 0x5C);
  u8 &uStack_50 = *(u8 *)(_frame + 0x60);
  u8 &uStack_4f = *(u8 *)(_frame + 0x61);
  u8 &uStack_4e = *(u8 *)(_frame + 0x62);
  u8 &uStack_4d = *(u8 *)(_frame + 0x63);
  float &fStack_40 = *(float *)(_frame + 0x70);
  float &fStack_3c = *(float *)(_frame + 0x74);
  float &fStack_38 = *(float *)(_frame + 0x78);
  
  lVar1 = func_0040FD8C__003228C0((void *)((int)param_1 + 4));
  if (((*(u32 *)param_1 & 0x400) == 0) || (param_2 != 0)) {
    pvVar3 = (void *)lVar1;
    if ((*(u32 *)((int)pvVar3 + 8) & 0x10000000) == 0) {
      iVar2 = *(int *)((int)pvVar3 + 0x30);
    }
    else {
      func_0030AD58__003228C0(pvVar3);
      iVar2 = *(int *)((int)pvVar3 + 0x30);
    }
    uVar5 = *(u32 *)(iVar2 + 0x38);
    fVar4 = EE_CLAMP(*(float *)(iVar2 + 0x34) - D_00649210__003228C0);
    *(float *)((int)param_1 + 0x38) = EE_CLAMP(*(float *)(iVar2 + 0x30) - 0.0f);
    *(float *)((int)param_1 + 0x3c) = fVar4;
    *(u32 *)((int)param_1 + 0x40) = uVar5;
    if ((*(u32 *)((int)pvVar3 + 8) & 0x10000000) != 0) {
      func_0030AD58__003228C0(pvVar3);
    }
    iVar2 = *(int *)((int)pvVar3 + 0x30);
    uStack_a4 = *(u32 *)((int)param_1 + 0x38);
    uStack_b0 = *(u32 *)(iVar2 + 0x30);
    uStack_ac = *(u32 *)(iVar2 + 0x34);
    uStack_a8 = *(u32 *)(iVar2 + 0x38);
    uStack_a0 = *(u32 *)((int)param_1 + 0x3c);
    uStack_9c = *(u32 *)((int)param_1 + 0x40);
    fStack_80 = D_006852C8__003228C0;
    uStack_4e = 0;
    uStack_4d = 0;
    uStack_50 = 0;
    uStack_4f = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_64 = 0;
    fStack_8c = D_006852B8__003228C0;
    fStack_88 = D_006852BC__003228C0;
    fStack_84 = D_006852C0__003228C0;
    fStack_98 = D_006852C8__003228C0;
    fStack_94 = D_006852CC__003228C0;
    fStack_90 = D_006852D0__003228C0;
    fStack_7c = D_006852CC__003228C0;
    fStack_78 = D_006852D0__003228C0;
    fStack_74 = D_006852B8__003228C0;
    fStack_70 = D_006852BC__003228C0;
    fStack_6c = D_006852C0__003228C0;
    uStack_60 = 0;
    uStack_68 = 0;
    lVar1 = func_003FC2C8__003228C0(&uStack_b0,0x4003,0,(void *)0x0);
    if (lVar1 != 0) {
      fStack_40 = EE_CLAMP(fStack_8c * D_00649214__003228C0);
      fStack_3c = EE_CLAMP(fStack_88 * D_00649214__003228C0);
      fStack_38 = EE_CLAMP(fStack_84 * D_00649214__003228C0);
      *(float *)((int)param_1 + 0x38) = EE_CLAMP(fStack_98 + fStack_40);
      *(float *)((int)param_1 + 0x3c) = EE_CLAMP(fStack_94 + fStack_3c);
      *(float *)((int)param_1 + 0x40) = EE_CLAMP(fStack_90 + fStack_38);
    }
    *(u32 *)param_1 = *(u32 *)param_1 | 0x400;
    func_003FC198__003228C0((s64)(int)&uStack_b0);
  }
  return (s64)((int)param_1 + 0x38);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_003228C0);
#endif

extern "C" M2C_UNK func_003FC198(s32);

extern "C" void func_00322AF8(s32 arg0) {
    func_003FC198(arg0 + 0x54);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_00322B14 {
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
extern "C" u32 D_006852C8__00322B14 __asm__("D_006852C8");
extern "C" u32 D_006852D0__00322B14 __asm__("D_006852D0");
extern "C" u32 D_006852CC__00322B14 __asm__("D_006852CC");
extern "C" void func_0030D28C__00322B14(void *, void *, void *, void *) __asm__("func_0030D28C");
extern "C" f32 func_00322BD0__00322B14(void *, s32, void *, void *) __asm__("func_00322BD0");

extern "C" void func_00322B14(s32 param_1,s32 param_2) {
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_50 = *(u32 *)(_frame + 0x0);
  u32 &uStack_4c = *(u32 *)(_frame + 0x4);
  u32 &uStack_48 = *(u32 *)(_frame + 0x8);
  u32 &uStack_40 = *(u32 *)(_frame + 0x10);
  u32 &uStack_3c = *(u32 *)(_frame + 0x14);
  u32 &uStack_38 = *(u32 *)(_frame + 0x18);
  u32 &uStack_30 = *(u32 *)(_frame + 0x20);
  u32 &uStack_2c = *(u32 *)(_frame + 0x24);
  u32 &uStack_28 = *(u32 *)(_frame + 0x28);
  
  if (param_1 == 0) {
    uStack_28 = D_006852D0__00322B14;
    uStack_2c = D_006852CC__00322B14;
    uStack_30 = D_006852C8__00322B14;
    uStack_40 = D_006852C8__00322B14;
    uStack_3c = D_006852CC__00322B14;
    uStack_50 = D_006852C8__00322B14;
    uStack_38 = D_006852D0__00322B14;
    uStack_4c = D_006852CC__00322B14;
    uStack_48 = D_006852D0__00322B14;
  }
  else {
    func_0030D28C__00322B14((void *)param_1,&uStack_50,&uStack_40,&uStack_30);
  }
  func_00322BD0__00322B14(&uStack_50,(s32)(int)&uStack_40,&uStack_30,(void *)param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00322B14);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.99 */
/* ghidra */
struct code_00322BD0 {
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
extern "C" float D_00649218__00322BD0 __asm__("D_00649218");
extern "C" float D_0064921C__00322BD0 __asm__("D_0064921C");
extern "C" float D_00649220__00322BD0 __asm__("D_00649220");
extern "C" float D_00649224__00322BD0 __asm__("D_00649224");
extern "C" float D_00649228__00322BD0 __asm__("D_00649228");
extern "C" float D_0064922C__00322BD0 __asm__("D_0064922C");
extern "C" float D_00649230__00322BD0 __asm__("D_00649230");
extern "C" float D_00649234__00322BD0 __asm__("D_00649234");
extern "C" float D_00649238__00322BD0 __asm__("D_00649238");
extern "C" float D_0064923C__00322BD0 __asm__("D_0064923C");
extern "C" float D_00649240__00322BD0 __asm__("D_00649240");
extern "C" float D_00649244__00322BD0 __asm__("D_00649244");

extern "C" float func_00322BD0(void *param_1,s32 param_2,void *param_3,void *param_4) {
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = *(float *)param_4 * *(float *)param_3 + *(float *)((int)param_4 + 4) * *(float *)((int)param_3 + 4) +
          *(float *)((int)param_4 + 8) * *(float *)((int)param_3 + 8);
  fVar5 = -(*(float *)param_4 * *(float *)param_1 + *(float *)((int)param_4 + 4) * *(float *)((int)param_1 + 4) +
          *(float *)((int)param_4 + 8) * *(float *)((int)param_1 + 8));
  fVar1 = M2C_ABS(fVar6);
  fVar3 = M2C_ABS(fVar5);
  if (fVar1 + fVar3 == 0.0f) {
    return 0.0f;
  }
  fVar2 = EE_RSQRT(D_00649218__00322BD0, fVar6 * fVar6 + fVar5 * fVar5);
  if (fVar1 < fVar3) {
    fVar1 = fVar1 * fVar2;
    fVar2 = M2C_ABS(fVar1);
    if (fVar2 < D_0064921C__00322BD0) {
      fVar4 = fVar2 * fVar2;
      fVar3 = fVar4 * fVar4 * fVar2;
      fVar2 = fVar4 * fVar3 * D_00649220__00322BD0 + fVar3 * D_00649224__00322BD0 + fVar4 * fVar2 * D_00649228__00322BD0 + fVar2;
    }
    else {
      fVar4 = EE_SQRT((D_00649218__00322BD0 - fVar2) * D_0064921C__00322BD0);
      fVar2 = fVar4 * fVar4;
      fVar3 = fVar2 * fVar2 * fVar4;
      fVar2 = fVar2 * fVar3 * D_0064922C__00322BD0 + fVar3 * D_00649230__00322BD0 + fVar2 * fVar4 * D_00649234__00322BD0 + fVar4 * D_00649238__00322BD0 +
              D_0064923C__00322BD0;
    }
    if (fVar1 < 0.0f) {
      fVar2 = -fVar2;
    }
    fVar2 = D_00649240__00322BD0 - fVar2;
  }
  else {
    fVar3 = fVar3 * fVar2;
    fVar2 = M2C_ABS(fVar3);
    if (fVar2 < D_0064921C__00322BD0) {
      fVar4 = fVar2 * fVar2;
      fVar1 = fVar4 * fVar4 * fVar2;
      fVar2 = fVar4 * fVar1 * D_00649220__00322BD0 + fVar1 * D_00649224__00322BD0 + fVar4 * fVar2 * D_00649228__00322BD0 + fVar2;
    }
    else {
      fVar4 = EE_SQRT((D_00649218__00322BD0 - fVar2) * D_0064921C__00322BD0);
      fVar2 = fVar4 * fVar4;
      fVar1 = fVar2 * fVar2 * fVar4;
      fVar2 = fVar2 * fVar1 * D_0064922C__00322BD0 + fVar1 * D_00649230__00322BD0 + fVar2 * fVar4 * D_00649234__00322BD0 + fVar4 * D_00649238__00322BD0 +
              D_0064923C__00322BD0;
    }
    if (fVar3 < 0.0f) {
      fVar2 = -fVar2;
    }
  }
  if (fVar6 < 0.0f) {
    fVar2 = D_00649244__00322BD0 - fVar2;
  }
  if (fVar5 < 0.0f) {
    fVar2 = -fVar2;
  }
  return fVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00322BD0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0031F368", D_00649244);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99 */
/* ghidra */
struct code_00322E8C {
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
extern "C" float D_00649278__00322E8C __asm__("D_00649278");
extern "C" float D_0064927C__00322E8C __asm__("D_0064927C");
extern "C" float D_00649280__00322E8C __asm__("D_00649280");
extern "C" float D_00649284__00322E8C __asm__("D_00649284");
extern "C" float D_00649288__00322E8C __asm__("D_00649288");
extern "C" float D_0064928C__00322E8C __asm__("D_0064928C");
extern "C" float D_00649290__00322E8C __asm__("D_00649290");
extern "C" float D_00649294__00322E8C __asm__("D_00649294");
extern "C" float D_00649298__00322E8C __asm__("D_00649298");
extern "C" float D_0064929C__00322E8C __asm__("D_0064929C");
extern "C" float D_006492A0__00322E8C __asm__("D_006492A0");
extern "C" float D_006492A4__00322E8C __asm__("D_006492A4");

extern "C" float func_00322E8C(s32 param_1,void *param_2,void *param_3,void *param_4) {
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = *(float *)((int)param_4 + 8) * *(float *)((int)param_3 + 8) +
          *(float *)((int)param_4 + 4) * *(float *)((int)param_3 + 4) +
          *(float *)param_4 * *(float *)param_3;
  fVar1 = M2C_ABS(fVar6);
  fVar4 = *(float *)((int)param_4 + 8) * *(float *)((int)param_2 + 8) +
          *(float *)((int)param_4 + 4) * *(float *)((int)param_2 + 4) +
          *(float *)param_4 * *(float *)param_2;
  fVar3 = M2C_ABS(fVar4);
  if (fVar1 + fVar3 == 0.0f) {
    return 0.0f;
  }
  fVar2 = EE_RSQRT(D_00649278__00322E8C, fVar4 * fVar4 + fVar6 * fVar6);
  if (fVar1 < fVar3) {
    fVar1 = fVar1 * fVar2;
    fVar2 = M2C_ABS(fVar1);
    if (fVar2 < D_0064927C__00322E8C) {
      fVar5 = fVar2 * fVar2;
      fVar3 = fVar5 * fVar5 * fVar2;
      fVar2 = fVar5 * fVar2 * D_00649288__00322E8C + fVar3 * D_00649284__00322E8C + fVar5 * fVar3 * D_00649280__00322E8C +
              fVar2;
    }
    else {
      fVar5 = EE_SQRT((D_00649278__00322E8C - fVar2) * D_0064927C__00322E8C);
      fVar2 = fVar5 * fVar5;
      fVar3 = fVar2 * fVar2 * fVar5;
      fVar2 = fVar5 * D_00649298__00322E8C +
              fVar2 * fVar5 * D_00649294__00322E8C + fVar3 * D_00649290__00322E8C + fVar2 * fVar3 * D_0064928C__00322E8C +
              D_0064929C__00322E8C;
    }
    if (fVar1 < 0.0f) {
      fVar2 = -fVar2;
    }
    fVar2 = D_006492A0__00322E8C - fVar2;
  }
  else {
    fVar3 = fVar3 * fVar2;
    fVar2 = M2C_ABS(fVar3);
    if (fVar2 < D_0064927C__00322E8C) {
      fVar5 = fVar2 * fVar2;
      fVar1 = fVar5 * fVar5 * fVar2;
      fVar2 = fVar5 * fVar2 * D_00649288__00322E8C + fVar1 * D_00649284__00322E8C + fVar5 * fVar1 * D_00649280__00322E8C +
              fVar2;
    }
    else {
      fVar5 = EE_SQRT((D_00649278__00322E8C - fVar2) * D_0064927C__00322E8C);
      fVar2 = fVar5 * fVar5;
      fVar1 = fVar2 * fVar2 * fVar5;
      fVar2 = fVar5 * D_00649298__00322E8C +
              fVar2 * fVar5 * D_00649294__00322E8C + fVar1 * D_00649290__00322E8C + fVar2 * fVar1 * D_0064928C__00322E8C +
              D_0064929C__00322E8C;
    }
    if (fVar3 < 0.0f) {
      fVar2 = -fVar2;
    }
  }
  if (fVar6 < 0.0f) {
    fVar2 = D_006492A4__00322E8C - fVar2;
  }
  if (fVar4 < 0.0f) {
    fVar2 = -fVar2;
  }
  return fVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00322E8C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0031F368", D_006492A4);

#ifdef NON_MATCHING
/* equivalent: eq 110/110 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" void *func_003C7F50__00323144(s32, s32) __asm__("func_003C7F50");
extern "C" u32 D_00611F74__00323144 __asm__("D_00611F74");
extern "C" u32 D_00612008__00323144 __asm__("D_00612008");

extern "C" void *func_00323144(u8 *a0) {
    u32 p = (D_00612008__00323144 + 7u) & ~7u;
    D_00612008__00323144 = p + ((D_00611F74__00323144 + 2u) << 2);
    *(u32 *)(a0 + 8) = p;
    *(u64 *)p = 0;
    *(u32 *)(a0 + 0x10) = 0;
    *(u32 *)(a0 + 0x40) = 0;
    f32 *m = (f32 *)func_003C7F50__00323144(0x10, 0x40);
    for (s32 i = 0; i < 16; i++) {
        m[i] = 0.0f;
    }
    m[0] = 1.0f;
    m[5] = 1.0f;
    m[10] = 1.0f;
    m[15] = 1.0f;
    *(f32 **)a0 = m;
    return a0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00323144);
#endif

extern "C" M2C_UNK func_003C7EF0__00323204(M2C_UNK *) __asm__("func_003C7EF0");

extern "C" void func_00323204(M2C_UNK *arg0, s32 arg1) {
    func_003C7EF0__00323204(*arg0);
    if (arg1 & 1) {
        func_003C7EF0__00323204(arg0);
    }
}

extern "C" s32 D_00611F74__0032324C __asm__("D_00611F74");
extern "C" s32 D_00612008__0032324C __asm__("D_00612008");

extern "C" void func_0032324C(void *arg0, s32 arg1, s32 arg2, s32 *arg3, f32 fparg0, f32 fparg1) {
    s32 temp_3;

    if ((arg0 + 8) != 0) {
        temp_3 = (D_00612008__0032324C + 7) & ~7;
        D_00612008__0032324C = temp_3 + ((D_00611F74__0032324C + 2) * 4);
        M2C_FIELD(arg0, s32 *, 8) = temp_3;
        *(s64 *)temp_3 = 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, f32 *, 0x48) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 0x40);
    M2C_FIELD(arg0, s32 *, 0x44) = arg2;
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) *arg3;
    M2C_FIELD(arg0, f32 *, 0x4C) = fparg1;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 D_00611F80__003232B8 __asm__("D_00611F80");
extern "C" s32 D_00611F78__003232B8 __asm__("D_00611F78");
extern "C" u32 D_00612008__003232B8 __asm__("D_00612008");
extern "C" u8 *D_00611FFC__003232B8 __asm__("D_00611FFC");
extern "C" u8 D_00611EA8__003232B8[] __asm__("D_00611EA8");
extern "C" s32 D_006110CC__003232B8 __asm__("D_006110CC");
extern "C" void func_00579568__003232B8(void *, void *, void *) __asm__("func_00579568");
extern "C" void func_0051A720__003232B8(s32) __asm__("func_0051A720");
extern "C" void func_0051F2A4__003232B8(void *, f32) __asm__("func_0051F2A4");
extern "C" s32 func_0051F308__003232B8(void *, s32, f32) __asm__("func_0051F308");

struct Frame_003232B8 {
    f32 position[4];
    f32 input[4];
    f32 output[4];
};

extern "C" void func_003232B8(void *arg0)
{
    u8 *p = (u8 *)arg0;
    Frame_003232B8 frame;
    s32 value = *(s32 *)(p + 0x44);

    if (value != -1) {
        u8 *state = *(u8 **)(p + 0x08);
        s32 index = D_00611F80__003232B8;
        s32 mask = (s32)(1U << ((u32)index & 31));
        *(u64 *)(state + 0x00) |= (u64)(s64)mask;
        state = *(u8 **)(p + 0x08);
        *(s32 *)(state + ((u32)index << 2) + 0x08) = value;
    }

    if (*(s32 *)(p + 0x40) != -1 || *(f32 *)(p + 0x4C) < 1.0f) {
        f32 scale = 0.003921568859f;
        f32 alpha = *(f32 *)(p + 0x4C);
        u32 address = (D_00612008__003232B8 + 0x0FU) & 0xFFFFFFF0U;
        u8 *color = (u8 *)address;

        frame.position[0] = (f32)*(u8 *)(p + 0x42) * scale;
        frame.position[2] = (f32)*(u8 *)(p + 0x40) * scale;
        frame.position[1] = (f32)*(u8 *)(p + 0x41) * scale;
        u8 a = *(u8 *)(p + 0x43);
        D_00612008__003232B8 = address + 0x10;
        frame.position[3] = ((f32)a * scale) * alpha;

        if (color != 0) {
            *(f32 *)(color + 0x00) = frame.position[0];
            *(f32 *)(color + 0x04) = frame.position[1];
            *(f32 *)(color + 0x08) = frame.position[2];
            *(f32 *)(color + 0x0C) = frame.position[3];
        }

        u8 *state = *(u8 **)(p + 0x08);
        s32 index = D_00611F78__003232B8;
        s32 mask = (s32)(1U << ((u32)index & 31));
        *(u64 *)(state + 0x00) |= (u64)(s64)mask;
        state = *(u8 **)(p + 0x08);
        *(u8 **)(state + ((u32)index << 2) + 0x08) = color;
    }

    u8 *matrix = *(u8 **)(p + 0x00);
    f32 z = *(f32 *)(matrix + 0x38) * *(f32 *)(p + 0x48);
    u32 saved = D_00612008__003232B8;
    u32 address = (saved + 0x3FU) & 0xFFFFFFC0U;
    u8 *packet = (u8 *)address;

    *(f32 *)(matrix + 0x38) = z;
    D_00612008__003232B8 = address + 0x60;

    matrix = *(u8 **)(p + 0x00);
    s32 offset;
    for (offset = 0; offset < 0x40; offset += 0x10) {
        s64 lo = *(s64 *)(matrix + offset);
        s64 hi = *(s64 *)(matrix + offset + 0x08);
        *(s64 *)(packet + offset) = lo;
        *(s64 *)(packet + offset + 0x08) = hi;
    }

    u8 *model = *(u8 **)(p + 0x04);
    frame.input[0] = *(f32 *)(model + 0x20);
    frame.input[1] = *(f32 *)(model + 0x24);
    frame.input[2] = *(f32 *)(model + 0x28);
    frame.input[3] = *(f32 *)(model + 0x2C);
    frame.input[3] = 1.0f;

    func_00579568__003232B8(frame.output, packet, frame.input);

    frame.position[0] = frame.output[0];
    frame.position[1] = frame.output[1];
    frame.position[2] = frame.output[2];
    frame.position[3] = frame.output[3];

    if (*(s32 *)(D_00611FFC__003232B8 + 0x358) != 0) {
        func_0051A720__003232B8(0);
    }

    model = *(u8 **)(p + 0x04);
    func_0051F2A4__003232B8(frame.position, *(f32 *)(model + 0x30));

    *(f32 *)(packet + 0x58) = 1.0f;
    *(s32 *)(packet + 0x44) = 0;
    *(u8 **)(packet + 0x54) = p + 0x10;
    *(s32 *)(packet + 0x40) = 0;
    *(u8 **)(packet + 0x50) = *(u8 **)(p + 0x08);
    *(u8 **)(packet + 0x4C) = *(u8 **)(p + 0x04);

    model = *(u8 **)(p + 0x04);
    s32 result = func_0051F308__003232B8(frame.position, 0x40, *(f32 *)(model + 0x30));

    if (result == -1) {
        D_00612008__003232B8 = saved;
        return;
    }

    *(s32 *)(packet + 0x48) = result;

    u32 i = 0;
    model = *(u8 **)(p + 0x04);
    while (i < *(u32 *)(model + 0x08)) {
        u8 *entries = *(u8 **)(model + 0x0C);
        u8 *item = *(u8 **)(entries + (i << 3) + 0x04);
        i++;

        *(u32 *)(D_00611EA8__003232B8 + 0x34) += *(u32 *)(item + 0x40);

        u8 *resource = *(u8 **)(item + 0x38);
        u8 *obj = *(u8 **)(resource + 0x04);
        u8 *vt = *(u8 **)(obj + 0x04);

        ((void (*)(void *, void *, void *, void *))*(u32 *)(vt + 0x24))(
            obj + *(s16 *)(vt + 0x20), packet, item, resource);

        model = *(u8 **)(p + 0x04);
    }

    model = *(u8 **)(p + 0x04);
    *(u32 *)(D_00611EA8__003232B8 + 0x30) += *(u32 *)(model + 0x3C);

    model = *(u8 **)(p + 0x04);
    u8 *sub = *(u8 **)(model + 0x34);
    if (sub != 0) {
        *(s32 *)(sub + 0x44) = D_006110CC__003232B8;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_003232B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 *func_003C7F50__00323628(s32, s32) __asm__("func_003C7F50");

extern "C" void **func_00323628(void **arg0) {
    f32 *m;
    arg0[2] = 0;
    m = func_003C7F50__00323628(0x10, 0x40);
    m[1] = 0.0f;
    m[15] = 1.0f;
    m[0] = 1.0f;
    m[2] = 0.0f; m[3] = 0.0f; m[4] = 0.0f;
    m[5] = 1.0f;
    m[6] = 0.0f; m[7] = 0.0f; m[8] = 0.0f; m[9] = 0.0f;
    m[10] = 1.0f;
    m[11] = 0.0f; m[12] = 0.0f; m[13] = 0.0f; m[14] = 0.0f;
    arg0[0] = m;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00323628);
#endif

extern "C" M2C_UNK func_003C7EF0__003236B0(M2C_UNK *) __asm__("func_003C7EF0");

extern "C" void func_003236B0(M2C_UNK *arg0, s32 arg1) {
    func_003C7EF0__003236B0(*arg0);
    if (arg1 & 1) {
        func_003C7EF0__003236B0(arg0);
    }
}

extern "C" void func_003236F8(void *arg0, s32 arg1, s32 *arg2, f32 fparg0)
{
  *((s32 *) (((s8 *) arg0) + 4)) = arg1;
  *((s32 *) (((s8 *) arg0) + 8)) = (s32) (*arg2);
  *((f32 *) (((s8 *) arg0) + 0xC)) = fparg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0032370C {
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
extern "C" float D_006492E8__0032370C __asm__("D_006492E8");
extern "C" float D_006492EC__0032370C __asm__("D_006492EC");
extern "C" void func_003FD888__0032370C(void *, void *, void *) __asm__("func_003FD888");

extern "C" void func_0032370C(void *param_1) {
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_20 = *(float *)(_frame + 0x0);
  float &fStack_1c = *(float *)(_frame + 0x4);
  float &fStack_18 = *(float *)(_frame + 0x8);
  float &fStack_14 = *(float *)(_frame + 0xC);
  
  fStack_14 = D_006492E8__0032370C;
  fStack_20 = D_006492E8__0032370C;
  fStack_1c = D_006492E8__0032370C;
  fStack_18 = D_006492E8__0032370C;
  if (*(int *)((int)param_1 + 8) != -1) {
    fStack_20 = (float)*(u8 *)((int)param_1 + 10) * D_006492EC__0032370C;
    fStack_18 = (float)*(u8 *)((int)param_1 + 8) * D_006492EC__0032370C;
    fStack_1c = (float)*(u8 *)((int)param_1 + 9) * D_006492EC__0032370C;
    fStack_14 = (float)*(u8 *)((int)param_1 + 0xb) * D_006492EC__0032370C;
  }
  fStack_14 = fStack_14 * *(float *)((int)param_1 + 0xc);
  func_003FD888__0032370C(*(void **)((int)param_1 + 4),*(void **)param_1,&fStack_20);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0032370C);
#endif

extern "C" s32 func_00304244(s32, void *);
extern "C" s32 func_003C7EA0(M2C_UNK);

extern "C" void func_003237CC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x124) = func_00304244(func_003C7EA0(0x14), arg0);
}

/* m2c --context */
struct func_00323804_V1 { virtual ~func_00323804_V1(); };
struct func_00323804_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void f(); };
extern "C" void func_00323804(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x124);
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
    delete (func_00323804_V1 *)temp_6;
    goto block_6;
block_5:
    ((func_00323804_V2 *)temp_6)->f();
block_6:
    M2C_FIELD(arg0, void **, 0x124) = NULL;
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00313808__0032386C(void *, s32, s32) __asm__("func_00313808");
extern "C" void func_00323924__0032386C(void *) __asm__("func_00323924");
extern "C" M2C_UNK D_0064EF48__0032386C __asm__("D_0064EF48");

extern "C" s32 *func_0032386C(void *arg0, s32 arg1, s32 arg2) {
    func_00313808__0032386C(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s16 *, 0xD4) = 0;
    M2C_FIELD(arg0, s8 *, 0xD7) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064EF48__0032386C;
    M2C_FIELD(arg0, s8 *, 0xD6) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s16 *, 0xDC) = 0;
    M2C_FIELD(arg0, s8 *, 0xDF) = 0;
    M2C_FIELD(arg0, s8 *, 0xDE) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s16 *, 0xE4) = 0;
    M2C_FIELD(arg0, s8 *, 0xE7) = 0;
    M2C_FIELD(arg0, s8 *, 0xE6) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s16 *, 0xEC) = 0;
    M2C_FIELD(arg0, s8 *, 0xEF) = 0;
    M2C_FIELD(arg0, s8 *, 0xEE) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s16 *, 0xF4) = 0;
    M2C_FIELD(arg0, s8 *, 0xF7) = 0;
    M2C_FIELD(arg0, s8 *, 0xF6) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s16 *, 0xFC) = 0;
    M2C_FIELD(arg0, s8 *, 0xFF) = 0;
    M2C_FIELD(arg0, s8 *, 0xFE) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s16 *, 0x104) = 0;
    M2C_FIELD(arg0, s8 *, 0x107) = 0;
    M2C_FIELD(arg0, s8 *, 0x106) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    func_00323924__0032386C(arg0);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0032386C);
#endif

extern "C" void func_0032391C(void) {
}
