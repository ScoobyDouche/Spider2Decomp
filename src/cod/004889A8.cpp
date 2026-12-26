#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.79 */
/* m2c --context */
extern "C" void func_0036F87C__004889A8(void *, s32) __asm__("func_0036F87C");
extern "C" s32 func_0038D478__004889A8(void *, s32) __asm__("func_0038D478");
extern "C" void *D_005E20C0__004889A8 __asm__("D_005E20C0");
extern "C" void *D_00608314__004889A8 __asm__("D_00608314");
extern "C" M2C_UNK D_0066AE98__004889A8 __asm__("D_0066AE98");

extern "C" s32 func_004889A8(s32 arg0, void *arg1) {
    f32 temp_f1;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    temp_f1 = M2C_FIELD(temp_3, f32 *, -4);
    if (temp_f1 == 0.0f) {
        func_0036F87C__004889A8(M2C_FIELD(D_005E20C0__004889A8, void **, 0x20), (s32) &D_0066AE98__004889A8);
    } else {
        s32 s = func_0038D478__004889A8(M2C_FIELD(D_00608314__004889A8, void **, 0x100), (s32) temp_f1);
        func_0036F87C__004889A8(M2C_FIELD(D_005E20C0__004889A8, void **, 0x20), s);
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004889A8", func_004889A8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00488A2C(void) {
    func_0041C22C();
}

extern "C" void *D_005E20C0__00488A48 __asm__("D_005E20C0");
struct v_00488A48_B { char pad[4]; };
struct v_00488A48_V : v_00488A48_B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void f(s32, s32); };
extern "C" s32 func_00488A48(s32 arg0, void *arg1) {
    f32 *p = M2C_FIELD(arg1, f32 **, 0x104);
    M2C_FIELD(arg1, f32 **, 0x104) = p - 1;
    M2C_FIELD(D_005E20C0__00488A48, v_00488A48_V **, 0x1C)->f(p[-1] != 0.0f, 1);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00488AB0(void) {
    func_0041C22C();
}

struct VT_488ACC { u8 pad[0xF0]; s16 d; s16 p; void (*fn)(void *, void *); };
struct T_488ACC { u8 pad[0x4C]; VT_488ACC *vt; };
struct M_488ACC { u8 pad[0x14]; T_488ACC *t; };
struct G_488ACC { u8 pad[0x1C]; M_488ACC *m; };
extern "C" G_488ACC *D_005E20C0__00488ACC __asm__("D_005E20C0");
extern "C" s32 func_00457D84__00488ACC(void *, s32) __asm__("func_00457D84");

extern "C" u32 func_00488ACC(s32 param_1, void *vm) {
    u8 buf[16];
    f32 *sp = M2C_FIELD(vm, f32 **, 0x104);
    M2C_FIELD(vm, f32 **, 0x104) = sp - 1;
    M_488ACC *m = D_005E20C0__00488ACC->m;
    func_00457D84__00488ACC(buf, (s32)sp[-1]);
    T_488ACC *t = m->t;
    t->vt->fn((u8 *)t + t->vt->d, buf);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00488B34(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" f32 D_00672234__00488B50 __asm__("D_00672234");
extern "C" u8 *D_00608314__00488B50 __asm__("D_00608314");
extern "C" u8 D_0066B480__00488B50[] __asm__("D_0066B480");
extern "C" u8 D_005E20A8__00488B50[] __asm__("D_005E20A8");
extern "C" s32 func_0038D478__00488B50(void *, s32) __asm__("func_0038D478");
extern "C" void func_00457AB0__00488B50(void *, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457A7C__00488B50(void *) __asm__("func_00457A7C");
extern "C" s32 func_00458088__00488B50(void *, void *, s32) __asm__("func_00458088");
extern "C" void func_00457F78__00488B50(void *, void *, s32, s32) __asm__("func_00457F78");
extern "C" void func_00457FF4__00488B50(void *, void *) __asm__("func_00457FF4");
extern "C" void func_00457DD0__00488B50(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00457D28__00488B50(void *, f32) __asm__("func_00457D28");
extern "C" void func_00457D84__00488B50(void *, s32) __asm__("func_00457D84");
extern "C" void func_0045801C__00488B50(void *, s32) __asm__("func_0045801C");
extern "C" void func_00457E14__00488B50(void *, void *) __asm__("func_00457E14");
extern "C" void func_003737D8__00488B50(void *, void *) __asm__("func_003737D8");

struct Frame_00488B50 {
    f32 count;
    u8 *args;
    s32 pad[2];
    s32 fmt[4];
    s32 out[4];
    s32 tmp[4];
};

extern "C" s32 func_00488B50(s32 arg0, void *arg1) {
    Frame_00488B50 f;
    u8 *state = (u8 *)arg1;
    f32 scale = D_00672234__00488B50;
    u8 *top = *(u8 **)(state + 0x104);
    u8 *glob = D_00608314__00488B50;
    f32 n;
    u8 *base;
    s32 pos;
    s32 last;
    s32 off;
    s32 c;

    top -= 4;
    *(u8 **)(state + 0x104) = top;
    n = *(f32 *)top;
    f.count = n;
    base = top - (s32)(n * scale);
    *(u8 **)(state + 0x104) = base;
    f.args = base;

    func_00457AB0__00488B50(f.fmt, func_0038D478__00488B50(*(void **)(glob + 0x100), (s32)*(f32 *)base), -1);
    func_00457A7C__00488B50(f.out);
    pos = func_00458088__00488B50(f.fmt, D_0066B480__00488B50, 0);
    last = -2;
    off = 4;
    if (pos == -1) {
        last = -1;
    }

    while (pos != -1) {
        func_00457F78__00488B50(f.tmp, f.fmt, last + 2, pos - 2 - last);
        func_00457FF4__00488B50(f.out, f.tmp);
        func_00457DD0__00488B50(f.tmp, 2);
        c = *(s8 *)(*(u8 **)&f.fmt[0] + pos + 1);
        if (c == 0x66) {
            func_00457D28__00488B50(f.tmp, *(f32 *)(f.args + off));
            off += 4;
            func_00457FF4__00488B50(f.out, f.tmp);
            func_00457DD0__00488B50(f.tmp, 2);
        } else if (c == 0x25) {
            func_0045801C__00488B50(f.out, (s32)D_0066B480__00488B50);
        } else if (c == 0x64) {
            func_00457D84__00488B50(f.tmp, (s32)*(f32 *)(f.args + off));
            off += 4;
            func_00457FF4__00488B50(f.out, f.tmp);
            func_00457DD0__00488B50(f.tmp, 2);
        } else if (c == 0x73) {
            f32 v = *(f32 *)(f.args + off);
            off += 4;
            func_0045801C__00488B50(f.out, func_0038D478__00488B50(*(void **)(D_00608314__00488B50 + 0x100), (s32)v));
        }
        last = pos;
        if (last + 2 < f.fmt[1]) {
            pos = func_00458088__00488B50(f.fmt, D_0066B480__00488B50, last + 2);
        } else {
            pos = -1;
        }
    }

    if (last == -1) {
        func_00457E14__00488B50(f.out, f.fmt);
    } else if (last + 2 < f.fmt[1]) {
        func_00457F78__00488B50(f.tmp, f.fmt, last + 2, -1);
        func_00457FF4__00488B50(f.out, f.tmp);
        func_00457DD0__00488B50(f.tmp, 2);
    }

    func_00457AB0__00488B50(f.tmp, f.out[0], -1);
    func_003737D8__00488B50(*(void **)(D_005E20A8__00488B50 + 0x18), f.tmp);
    func_00457DD0__00488B50(f.out, 2);
    func_00457DD0__00488B50(f.fmt, 2);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004889A8", func_00488B50);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00488E54(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_003738F4__00488E70(s32) __asm__("func_003738F4");
extern "C" s32 D_005E20C0__00488E70 __asm__("D_005E20C0");
extern "C" s32 func_00488E70(void)
{
  func_003738F4__00488E70(D_005E20C0__00488E70);
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00488E94(void) {
    func_0041C22C();
}

extern "C" void *D_005E20C0__00488EB0 __asm__("D_005E20C0");
extern "C" void func_003859A4__00488EB0(void *, s32) __asm__("func_003859A4");
extern "C" s32 func_00488EB0(s32 arg0, void *arg1) {
    f32 *p = M2C_FIELD(arg1, f32 **, 0x104);
    M2C_FIELD(arg1, f32 **, 0x104) = p - 1;
    func_003859A4__00488EB0(M2C_FIELD(D_005E20C0__00488EB0, void **, 0x4C), p[-1] != 0.0f);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00488F04(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003859C8__00488F20(void *, s32, s32, s32, s32, s32) __asm__("func_003859C8");
extern "C" void *D_005E20C0__00488F20 __asm__("D_005E20C0");

extern "C" s32 func_00488F20(s32 arg0, void *arg1) {
    s32 var_10;
    s32 var_6;
    s32 var_7;
    s32 var_8;
    s32 var_9;
    void *temp_2;
    void *temp_4;

    var_10 = 1;
    temp_2 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_2 - 0x14;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    if (M2C_FIELD(temp_2, f32 *, -0x14) == 0.0f) {
        var_10 = 0;
    }
    var_6 = 1;
    if (M2C_FIELD(temp_4, f32 *, 4) == 0.0f) {
        var_6 = 0;
    }
    var_7 = 1;
    if (M2C_FIELD(temp_4, f32 *, 8) == 0.0f) {
        var_7 = 0;
    }
    var_8 = 1;
    if (M2C_FIELD(temp_4, f32 *, 0xC) == 0.0f) {
        var_8 = 0;
    }
    var_9 = 1;
    if (M2C_FIELD(temp_4, f32 *, 0x10) == 0.0f) {
        var_9 = 0;
    }
    func_003859C8__00488F20(M2C_FIELD(D_005E20C0__00488F20, void **, 0x4C), var_10, var_6, var_7, var_8, var_9);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004889A8", func_00488F20);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00488FD4(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_00385BE8__00488FF0(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00385BE8");
extern "C" void *D_005E20C0__00488FF0 __asm__("D_005E20C0");

extern "C" s32 func_00488FF0(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    func_00385BE8__00488FF0(M2C_FIELD(D_005E20C0__00488FF0, void **, 0x4C), (s32) M2C_FIELD(temp_3, f32 *, -4), arg2, arg3, arg4, arg5, arg6, arg7);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00489030(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_00385C5C__0048904C(void *, f32) __asm__("func_00385C5C");
extern "C" void *D_005E20C0__0048904C __asm__("D_005E20C0");

extern "C" s32 func_0048904C(s32 arg0, void *arg1) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_4 - 4);
    func_00385C5C__0048904C(M2C_FIELD(D_005E20C0__0048904C, void **, 0x4C), M2C_FIELD(temp_4, f32 *, -4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00489084(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_00385CD4__004890A0(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00385CD4");
extern "C" void *D_005E20C0__004890A0 __asm__("D_005E20C0");

extern "C" s32 func_004890A0(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    func_00385CD4__004890A0(M2C_FIELD(D_005E20C0__004890A0, void **, 0x4C), (s32) M2C_FIELD(temp_3, f32 *, -4), arg2, arg3, arg4, arg5, arg6, arg7);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004890E0(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_00385EA4__004890FC(void *, f32) __asm__("func_00385EA4");
extern "C" void *D_005E20C0__004890FC __asm__("D_005E20C0");

extern "C" s32 func_004890FC(s32 arg0, void *arg1) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_4 - 4);
    func_00385EA4__004890FC(M2C_FIELD(D_005E20C0__004890FC, void **, 0x4C), M2C_FIELD(temp_4, f32 *, -4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00489134(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__00489150(s32, void *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" void *D_005E20C0__00489150 __asm__("D_005E20C0");

extern "C" s32 func_00489150(s32 arg0, void *arg1) {
    s64 sp[2];
    M2C_FIELD(sp, f32 *, 0) = M2C_FIELD(M2C_FIELD(D_005E20C0__00489150, void **, 0x4C), f32 *, 0xC0);
    func_0058BA2C__00489150(M2C_FIELD(arg1, s32 *, 0x104), sp, 4);
    M2C_FIELD(arg1, s32 *, 0x104) = (s32) (M2C_FIELD(arg1, s32 *, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004891A4(void) {
    func_0041C22C();
}

struct Unk004891C0_0;
struct Unk004891C0_1;
struct Unk004891C0_2;
struct Unk004891C0_0 {
    char pad0[0xC5];
    char fC5;
};
struct Unk004891C0_1 {
    char pad0[0x4C];
    Unk004891C0_0* f4C;
};
struct Unk004891C0_2 {
    Unk004891C0_1* f0;
};
extern "C" Unk004891C0_2 D_005E20C0;

extern "C" int func_004891C0(void) {
    (&D_005E20C0)->f0->f4C->fC5 = 0;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004891D8(void) {
    func_0041C22C();
}

extern "C" void *D_005E20C0__004891F4 __asm__("D_005E20C0");
extern "C" s32 func_004891F4(void)
{
  *((s8 *) (((s8 *) (*((void **) (((s8 *) D_005E20C0__004891F4) + 0x4C)))) + 0xC5)) = 1;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00489210(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_00385DC4__0048922C(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00385DC4");
extern "C" void *D_005E20C0__0048922C __asm__("D_005E20C0");

extern "C" s32 func_0048922C(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    func_00385DC4__0048922C(M2C_FIELD(D_005E20C0__0048922C, void **, 0x4C), (s32) M2C_FIELD(temp_3, f32 *, -4), arg2, arg3, arg4, arg5, arg6, arg7);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048926C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_00385E38__00489288(s32, s32) __asm__("func_00385E38");
extern "C" void *D_005E20C0__00489288 __asm__("D_005E20C0");

extern "C" s32 func_00489288(s32 arg0, void *arg1) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    func_00385E38__00489288(M2C_FIELD(D_005E20C0__00489288, s32 *, 0x4C), (s32) M2C_FIELD(temp_3, f32 *, -4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004892C8(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_00385EC0__004892E4(s32, s32, s32) __asm__("func_00385EC0");
extern "C" void *D_005E20C0__004892E4 __asm__("D_005E20C0");

extern "C" s32 func_004892E4(s32 arg0, void *arg1) {
    void *temp_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104);
    temp_2 = temp_4 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_2;
    func_00385EC0__004892E4(M2C_FIELD(D_005E20C0__004892E4, s32 *, 0x4C), M2C_FIELD(temp_4, s32 *, -8), (s32) M2C_FIELD(temp_2, f32 *, 4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00489328(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_00385F14__00489344(s32, s32) __asm__("func_00385F14");
extern "C" void *D_005E20C0__00489344 __asm__("D_005E20C0");

extern "C" s32 func_00489344(s32 arg0, void *arg1) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_4 - 4);
    func_00385F14__00489344(M2C_FIELD(D_005E20C0__00489344, s32 *, 0x4C), M2C_FIELD(temp_4, s32 *, -4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048937C(void) {
    func_0041C22C();
}

extern "C" void *D_005E20C0__00489398 __asm__("D_005E20C0");
extern "C" void func_00385F6C__00489398(void *, s32, void *) __asm__("func_00385F6C");
struct V3_00489398 { f32 x, y, z; V3_00489398() {} V3_00489398(const V3_00489398 &o) { x = o.x; y = o.y; z = o.z; } };
extern "C" s32 func_00489398(s32 arg0, void *arg1) {
    s32 *p = M2C_FIELD(arg1, s32 **, 0x104);
    M2C_FIELD(arg1, s32 **, 0x104) = p - 4;
    V3_00489398 v(*(V3_00489398 *)(p - 3));
    func_00385F6C__00489398(M2C_FIELD(D_005E20C0__00489398, void **, 0x4C), p[-4], &v);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004893F0(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0036E9F8__0048940C(void *, s32) __asm__("func_0036E9F8");
extern "C" void *D_005E20C0__0048940C __asm__("D_005E20C0");

extern "C" s32 func_0048940C(s32 arg0, void *arg1) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_4 - 4);
    func_0036E9F8__0048940C(M2C_FIELD(D_005E20C0__0048940C, void **, 0x10), M2C_FIELD(temp_4, s32 *, -4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00489444(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0036EA34__00489460(void *, s32) __asm__("func_0036EA34");
extern "C" void *D_005E20C0__00489460 __asm__("D_005E20C0");

extern "C" s32 func_00489460(s32 arg0, void *arg1) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    func_0036EA34__00489460(M2C_FIELD(D_005E20C0__00489460, void **, 0x10), (s32) M2C_FIELD(temp_3, f32 *, -4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004894A0(void) {
    func_0041C22C();
}

extern "C" void *D_005E20C0__004894BC __asm__("D_005E20C0");
extern "C" s32 func_004894BC(void)
{
  void *temp_3;
  temp_3 = *((void **) (((s8 *) D_005E20C0__004894BC) + 0x10));
  if ((0 != (*((s8 *) (((u8 *) temp_3) + 0x30)))) || ((*((s8 *) (((s8 *) temp_3) + 0))) != 0))
  {
    *((s32 *) (0x2C + ((s8 *) temp_3))) = 0xA;
  }
  *((u8 *) (0x30 + ((u8 *) temp_3))) = 0;
  *((u8 *) (((u8 *) temp_3) + 0)) = 0;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004894F4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 237/237 seeds, cover 1.00; arm 24/24 states, cover 0.94 */
extern "C" s32 func_0038767C__00489510(void *, f32 *, s32, s32) __asm__("func_0038767C");
extern "C" void func_0058BA2C__00489510(void *, f32 *, s32) __asm__("func_0058BA2C");
extern "C" u8 *D_005E20C0__00489510 __asm__("D_005E20C0");

extern "C" s32 func_00489510(void *a0, u8 *a1) {
    u8 *sp = *(u8 **)(a1 + 0x104) - 0x10;
    *(u8 **)(a1 + 0x104) = sp;
    f32 w = *(f32 *)(sp + 0xC);
    s32 mode = (w == 1.0f) ? 1 : ((w == 2.0f) ? 2 : 3);
    f32 v[3];
    v[0] = *(f32 *)(sp + 0);
    v[1] = *(f32 *)(sp + 4);
    v[2] = *(f32 *)(sp + 8);
    s32 res = func_0038767C__00489510(*(void **)(D_005E20C0__00489510 + 0x50), v, mode, (s32)w);
    f32 fres = (f32)res;
    func_0058BA2C__00489510(*(void **)(a1 + 0x104), &fres, 4);
    *(u8 **)(a1 + 0x104) += 4;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004889A8", func_00489510);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004895E4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_003876E4__00489600(s32, s32, M2C_UNK) __asm__("func_003876E4");
extern "C" void *D_005E20C0__00489600 __asm__("D_005E20C0");

extern "C" s32 func_00489600(s32, void *arg1) {
    M2C_UNK var_6;
    void *temp_2;
    void *temp_3;

    var_6 = 1;
    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_2 = temp_3 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_2;
    if (M2C_FIELD(temp_2, f32 *, 4) == 0.0f) {
        var_6 = 0;
    }
    func_003876E4__00489600(M2C_FIELD(D_005E20C0__00489600, s32 *, 0x50), (s32) M2C_FIELD(temp_3, f32 *, -8), var_6);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004889A8", func_00489600);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00489658(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0038770C__00489674(s32, s32, s32) __asm__("func_0038770C");
extern "C" void *D_005E20C0__00489674 __asm__("D_005E20C0");

extern "C" s32 func_00489674(s32 arg0, void *arg1) {
    void *temp_2;
    void *temp_3;

    temp_2 = M2C_FIELD(arg1, void **, 0x104);
    temp_3 = temp_2 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_3;
    func_0038770C__00489674(M2C_FIELD(D_005E20C0__00489674, s32 *, 0x50), (s32) M2C_FIELD(temp_2, f32 *, -8), (s32) M2C_FIELD(temp_3, f32 *, 4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004896C0(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* 2026-12-15: func_0059FD28 takes the float itself (was its bits as an int) */
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* hand repair: script VM, pop a float; the callee's 2nd argument is the VM itself ($a1 untouched), the slot pointer stays in $a2, the caller's own $a3 too */
extern "C" void func_003EB198__004896DC(s32, s32) __asm__("func_003EB198");
extern "C" s32 func_0059FD28__004896DC(f32) __asm__("func_0059FD28");
extern "C" u8 *D_00608314__004896DC __asm__("D_00608314");

extern "C" s32 func_004896DC(s32 arg0, u8 *vm, s32 arg2, s32 arg3) {
    u8 *obj = D_00608314__004896DC;
    u8 *sp = *(u8 **)(vm + 0x104);
    s32 h;
    *(u8 **)(vm + 0x104) = sp - 4;
    h = *(s32 *)(obj + 0x138);
    func_003EB198__004896DC(h, func_0059FD28__004896DC(*(f32 *)(sp - 4)));
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004889A8", func_004896DC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00489728(void) {
    func_0041C22C();
}

extern "C" void *D_005E20C0__00489744 __asm__("D_005E20C0");
struct v_00489744_B { char pad[4]; };
struct v_00489744_V : v_00489744_B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
extern "C" s32 func_00489744(s32 arg0, void *arg1) {
    f32 *p = M2C_FIELD(arg1, f32 **, 0x104);
    M2C_FIELD(arg1, f32 **, 0x104) = p - 1;
    M2C_FIELD(D_005E20C0__00489744, v_00489744_V **, 0x0)->f(p[-1] != 0.0f);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004897A8(void) {
    func_0041C22C();
}

extern "C" void *D_005E20C0__004897C4 __asm__("D_005E20C0");
struct v_004897C4_B { char pad[4]; };
struct v_004897C4_V : v_004897C4_B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
extern "C" s32 func_004897C4(s32 arg0, void *arg1) {
    f32 *p = M2C_FIELD(arg1, f32 **, 0x104);
    M2C_FIELD(arg1, f32 **, 0x104) = p - 1;
    M2C_FIELD(D_005E20C0__004897C4, v_004897C4_V **, 0xC)->f(p[-1] != 0.0f);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00489828(void) {
    func_0041C22C();
}

extern "C" void *D_005E20C0__00489844 __asm__("D_005E20C0");
extern "C" s16 func_00489844(u8, void *arg1)
{
  s32 var_6;
  __typeof__((s8 *) arg1) xtmp_0 = (s8 *) arg1;
  void *temp_3;
  void *temp_3_2;
  temp_3 = *((void **) (0x104 + xtmp_0));
  var_6 = 1;
  *((void **) (0x104 + ((s8 *) arg1))) = (void *) (temp_3 - 4);
  __typeof__((s8 *) D_005E20C0__00489844) xtmp_2 = (s8 *) D_005E20C0__00489844;
  if (0.0f == (*((f32 *) ((-4) + ((u8 *) temp_3)))))
  {
    var_6 = 0;
  }
  temp_3_2 = *((void **) (xtmp_2 + 0x50));
  if (0 != var_6)
  {
    *((s8 *) (0x4FFC + ((s8 *) temp_3_2))) = 1;
  }
  else
  {
    *((s8 *) (0x4FFC + ((s8 *) temp_3_2))) = 0;
  }
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00489894(void) {
    func_0041C22C();
}
