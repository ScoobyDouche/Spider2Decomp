#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0058B900__004B6AA8(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__004B6AA8(s8) __asm__("func_0058B948");
extern "C" void func_0058C688__004B6AA8(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004B6AA8(s8 *) __asm__("func_0058F980");
extern "C" s8 D_00672510__004B6AA8 __asm__("D_00672510");
static inline void name_init__004B6AA8(u32 *n, const s8 *s) {
    s32 i;
    for (i = 3; i >= 0; i--) ((s64 *)n)[i] = 0;
    *n = 0;
    const s8 *p = s;
    s8 *str = (s8 *)(n + 1);
    while (*p != 0) {
        u32 h = *n;
        *n = ((h << 5) | (h >> 27)) ^ (func_0058B900__004B6AA8(*p) ? func_0058B948__004B6AA8(*p) : *p);
        p++;
    }
    func_0058C688__004B6AA8(str, s, 0x1B);
    func_0058F980__004B6AA8(str);
}
extern "C" u32 *func_004B6AA8(u32 *arg0) {
    name_init__004B6AA8(arg0, &D_00672510__004B6AA8);
    return arg0;
}

extern "C" char D_00672520;

extern "C" void* func_004B6B8C(void) {
    return &D_00672520;
}

extern "C" M2C_UNK func_004AE048(M2C_UNK, M2C_UNK);

extern "C" void func_004B6B98(void) {
    func_004AE048(1, 0xFFFF);
}

extern "C" M2C_UNK func_004AE048(M2C_UNK, M2C_UNK);

extern "C" void func_004B6BB8(void) {
    func_004AE048(0, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 237/237 seeds, cover 0.86 */
extern "C" s32 func_00143A44__004B6BD8(void *, s64 *, s32, f32) __asm__("func_00143A44");
extern "C" s32 func_00255B04__004B6BD8(void *, s64 *, s32, f32) __asm__("func_00255B04");
extern "C" M2C_UNK func_003B2608__004B6BD8(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_004326C8__004B6BD8(s32, M2C_UNK, M2C_UNK) __asm__("func_004326C8");
extern "C" M2C_UNK func_004326E8__004B6BD8(s32, M2C_UNK, s32) __asm__("func_004326E8");
extern "C" s32 D_00608940__004B6BD8 __asm__("D_00608940");
extern "C" M2C_UNK D_00674A10__004B6BD8 __asm__("D_00674A10");
extern "C" M2C_UNK D_00674A28__004B6BD8 __asm__("D_00674A28");
extern "C" M2C_UNK D_00674A48__004B6BD8 __asm__("D_00674A48");
extern "C" M2C_UNK D_00674A68__004B6BD8 __asm__("D_00674A68");
extern "C" M2C_UNK D_00674A88__004B6BD8 __asm__("D_00674A88");
extern "C" M2C_UNK D_00674AA8__004B6BD8 __asm__("D_00674AA8");
extern "C" M2C_UNK D_00674AC0__004B6BD8 __asm__("D_00674AC0");
extern "C" M2C_UNK D_00674AD8__004B6BD8 __asm__("D_00674AD8");
extern "C" M2C_UNK D_00674AF0__004B6BD8 __asm__("D_00674AF0");
extern "C" M2C_UNK D_00674B08__004B6BD8 __asm__("D_00674B08");
extern "C" M2C_UNK D_00674B20__004B6BD8 __asm__("D_00674B20");
extern "C" M2C_UNK D_00674B30__004B6BD8 __asm__("D_00674B30");
extern "C" M2C_UNK D_00674B48__004B6BD8 __asm__("D_00674B48");
extern "C" M2C_UNK D_00674B60__004B6BD8 __asm__("D_00674B60");
extern "C" M2C_UNK D_00674B70__004B6BD8 __asm__("D_00674B70");
extern "C" M2C_UNK D_00674B88__004B6BD8 __asm__("D_00674B88");
extern "C" M2C_UNK D_00674BA0__004B6BD8 __asm__("D_00674BA0");
extern "C" M2C_UNK D_00674BC0__004B6BD8 __asm__("D_00674BC0");
extern "C" M2C_UNK D_00674BE0__004B6BD8 __asm__("D_00674BE0");
extern "C" M2C_UNK D_00674C00__004B6BD8 __asm__("D_00674C00");
extern "C" M2C_UNK D_00674C18__004B6BD8 __asm__("D_00674C18");
extern "C" M2C_UNK D_00674C30__004B6BD8 __asm__("D_00674C30");
extern "C" M2C_UNK D_00674C48__004B6BD8 __asm__("D_00674C48");
extern "C" M2C_UNK D_00674C60__004B6BD8 __asm__("D_00674C60");
extern "C" M2C_UNK D_00674C78__004B6BD8 __asm__("D_00674C78");
extern "C" M2C_UNK D_00674C98__004B6BD8 __asm__("D_00674C98");
extern "C" M2C_UNK D_00674CB8__004B6BD8 __asm__("D_00674CB8");
extern "C" M2C_UNK D_00674CD0__004B6BD8 __asm__("D_00674CD0");
extern "C" M2C_UNK D_00674CE8__004B6BD8 __asm__("D_00674CE8");
extern "C" M2C_UNK D_00674CF8__004B6BD8 __asm__("D_00674CF8");
extern "C" M2C_UNK D_00674D10__004B6BD8 __asm__("D_00674D10");
extern "C" M2C_UNK D_00674D30__004B6BD8 __asm__("D_00674D30");
extern "C" M2C_UNK D_00674D50__004B6BD8 __asm__("D_00674D50");
extern "C" M2C_UNK D_00674D68__004B6BD8 __asm__("D_00674D68");
extern "C" M2C_UNK D_00674D78__004B6BD8 __asm__("D_00674D78");
extern "C" M2C_UNK D_00674D90__004B6BD8 __asm__("D_00674D90");
extern "C" M2C_UNK D_00674DA0__004B6BD8 __asm__("D_00674DA0");
extern "C" M2C_UNK D_00674DB0__004B6BD8 __asm__("D_00674DB0");
extern "C" M2C_UNK D_00674DC0__004B6BD8 __asm__("D_00674DC0");
extern "C" M2C_UNK D_00674DD0__004B6BD8 __asm__("D_00674DD0");
extern "C" M2C_UNK D_00674DE8__004B6BD8 __asm__("D_00674DE8");
extern "C" M2C_UNK D_00674DF8__004B6BD8 __asm__("D_00674DF8");
extern "C" M2C_UNK D_00674E08__004B6BD8 __asm__("D_00674E08");
extern "C" M2C_UNK D_00674E18__004B6BD8 __asm__("D_00674E18");
extern "C" M2C_UNK D_00674E38__004B6BD8 __asm__("D_00674E38");
extern "C" M2C_UNK D_00674E58__004B6BD8 __asm__("D_00674E58");
extern "C" M2C_UNK D_00674E78__004B6BD8 __asm__("D_00674E78");
extern "C" M2C_UNK D_00674E98__004B6BD8 __asm__("D_00674E98");
extern "C" M2C_UNK D_00674EB0__004B6BD8 __asm__("D_00674EB0");
extern "C" M2C_UNK D_00674EC0__004B6BD8 __asm__("D_00674EC0");
extern "C" M2C_UNK D_00674ED8__004B6BD8 __asm__("D_00674ED8");
extern "C" M2C_UNK D_00674EF0__004B6BD8 __asm__("D_00674EF0");
extern "C" M2C_UNK D_00674F10__004B6BD8 __asm__("D_00674F10");
extern "C" M2C_UNK D_00674F30__004B6BD8 __asm__("D_00674F30");
extern "C" M2C_UNK D_00674F50__004B6BD8 __asm__("D_00674F50");
extern "C" M2C_UNK D_00674F70__004B6BD8 __asm__("D_00674F70");
extern "C" M2C_UNK D_00674F90__004B6BD8 __asm__("D_00674F90");
extern "C" M2C_UNK D_00674FA8__004B6BD8 __asm__("D_00674FA8");
extern "C" M2C_UNK D_00674FC8__004B6BD8 __asm__("D_00674FC8");
extern "C" M2C_UNK D_00674FE8__004B6BD8 __asm__("D_00674FE8");
extern "C" M2C_UNK D_00675008__004B6BD8 __asm__("D_00675008");
extern "C" M2C_UNK D_00675020__004B6BD8 __asm__("D_00675020");
extern "C" M2C_UNK D_00675040__004B6BD8 __asm__("D_00675040");
extern "C" M2C_UNK D_00675058__004B6BD8 __asm__("D_00675058");
extern "C" M2C_UNK D_00675078__004B6BD8 __asm__("D_00675078");
extern "C" M2C_UNK D_00675088__004B6BD8 __asm__("D_00675088");
extern "C" M2C_UNK D_00675098__004B6BD8 __asm__("D_00675098");
extern "C" M2C_UNK D_006750B0__004B6BD8 __asm__("D_006750B0");
extern "C" M2C_UNK D_006750C0__004B6BD8 __asm__("D_006750C0");
extern "C" M2C_UNK D_006750D8__004B6BD8 __asm__("D_006750D8");
extern "C" M2C_UNK D_006750F0__004B6BD8 __asm__("D_006750F0");
extern "C" M2C_UNK D_00675100__004B6BD8 __asm__("D_00675100");
extern "C" M2C_UNK D_00675110__004B6BD8 __asm__("D_00675110");
extern "C" M2C_UNK D_00675120__004B6BD8 __asm__("D_00675120");
extern "C" M2C_UNK D_00675138__004B6BD8 __asm__("D_00675138");
extern "C" M2C_UNK D_00675150__004B6BD8 __asm__("D_00675150");
extern "C" M2C_UNK D_00675168__004B6BD8 __asm__("D_00675168");
extern "C" M2C_UNK D_00675188__004B6BD8 __asm__("D_00675188");
extern "C" M2C_UNK D_006751A0__004B6BD8 __asm__("D_006751A0");
extern "C" M2C_UNK D_006751B8__004B6BD8 __asm__("D_006751B8");
extern "C" M2C_UNK D_006751D0__004B6BD8 __asm__("D_006751D0");
extern "C" M2C_UNK D_006751E0__004B6BD8 __asm__("D_006751E0");
extern "C" M2C_UNK D_006751F0__004B6BD8 __asm__("D_006751F0");
extern "C" M2C_UNK D_00675200__004B6BD8 __asm__("D_00675200");
extern "C" M2C_UNK D_00675218__004B6BD8 __asm__("D_00675218");
extern "C" M2C_UNK D_00675238__004B6BD8 __asm__("D_00675238");
extern "C" M2C_UNK D_00675248__004B6BD8 __asm__("D_00675248");
extern "C" M2C_UNK D_00675260__004B6BD8 __asm__("D_00675260");
extern "C" M2C_UNK D_00675278__004B6BD8 __asm__("D_00675278");
extern "C" M2C_UNK D_00675290__004B6BD8 __asm__("D_00675290");
extern "C" M2C_UNK D_006752A8__004B6BD8 __asm__("D_006752A8");
extern "C" M2C_UNK D_006752C8__004B6BD8 __asm__("D_006752C8");
extern "C" M2C_UNK D_006752E0__004B6BD8 __asm__("D_006752E0");
extern "C" M2C_UNK D_00675300__004B6BD8 __asm__("D_00675300");
extern "C" M2C_UNK D_00675320__004B6BD8 __asm__("D_00675320");
extern "C" M2C_UNK D_00675340__004B6BD8 __asm__("D_00675340");
extern "C" M2C_UNK D_00675360__004B6BD8 __asm__("D_00675360");
extern "C" M2C_UNK D_00675380__004B6BD8 __asm__("D_00675380");
extern "C" M2C_UNK D_00675398__004B6BD8 __asm__("D_00675398");
extern "C" M2C_UNK D_006753B0__004B6BD8 __asm__("D_006753B0");
extern "C" M2C_UNK D_006753D0__004B6BD8 __asm__("D_006753D0");
extern "C" M2C_UNK D_006753F0__004B6BD8 __asm__("D_006753F0");
extern "C" M2C_UNK D_00675410__004B6BD8 __asm__("D_00675410");
extern "C" M2C_UNK D_00675428__004B6BD8 __asm__("D_00675428");
extern "C" M2C_UNK D_00675448__004B6BD8 __asm__("D_00675448");
extern "C" M2C_UNK D_00675460__004B6BD8 __asm__("D_00675460");
extern "C" M2C_UNK D_00675470__004B6BD8 __asm__("D_00675470");
extern "C" M2C_UNK D_00675480__004B6BD8 __asm__("D_00675480");
extern "C" M2C_UNK D_00675498__004B6BD8 __asm__("D_00675498");
extern "C" M2C_UNK D_006754B0__004B6BD8 __asm__("D_006754B0");
extern "C" M2C_UNK D_006754C0__004B6BD8 __asm__("D_006754C0");
extern "C" M2C_UNK D_006754D8__004B6BD8 __asm__("D_006754D8");
extern "C" M2C_UNK D_006754F8__004B6BD8 __asm__("D_006754F8");
extern "C" M2C_UNK D_00675518__004B6BD8 __asm__("D_00675518");
extern "C" M2C_UNK D_00675538__004B6BD8 __asm__("D_00675538");
extern "C" M2C_UNK D_00675558__004B6BD8 __asm__("D_00675558");
extern "C" M2C_UNK D_00675578__004B6BD8 __asm__("D_00675578");
extern "C" M2C_UNK D_00675598__004B6BD8 __asm__("D_00675598");
extern "C" M2C_UNK D_006755B8__004B6BD8 __asm__("D_006755B8");
extern "C" M2C_UNK D_006755D0__004B6BD8 __asm__("D_006755D0");
extern "C" M2C_UNK D_006755E0__004B6BD8 __asm__("D_006755E0");
extern "C" M2C_UNK D_00675600__004B6BD8 __asm__("D_00675600");
extern "C" M2C_UNK D_00675620__004B6BD8 __asm__("D_00675620");
extern "C" M2C_UNK D_00675638__004B6BD8 __asm__("D_00675638");
extern "C" M2C_UNK D_00675648__004B6BD8 __asm__("D_00675648");
extern "C" M2C_UNK D_00675668__004B6BD8 __asm__("D_00675668");
extern "C" M2C_UNK D_00675678__004B6BD8 __asm__("D_00675678");
extern "C" M2C_UNK D_00675688__004B6BD8 __asm__("D_00675688");
extern "C" M2C_UNK D_006756A8__004B6BD8 __asm__("D_006756A8");
extern "C" M2C_UNK D_006756C8__004B6BD8 __asm__("D_006756C8");
extern "C" f32 D_006756E0__004B6BD8 __asm__("D_006756E0");

extern "C" s32 func_004B6BD8(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    M2C_UNK var_5_127;
    M2C_UNK var_6_131;
    s32 var_2;
    s32 var_2_100;
    s32 var_2_101;
    s32 var_2_102;
    s32 var_2_103;
    s32 var_2_104;
    s32 var_2_105;
    s32 var_2_106;
    s32 var_2_107;
    s32 var_2_108;
    s32 var_2_109;
    s32 var_2_10;
    s32 var_2_110;
    s32 var_2_111;
    s32 var_2_112;
    s32 var_2_113;
    s32 var_2_114;
    s32 var_2_115;
    s32 var_2_116;
    s32 var_2_117;
    s32 var_2_118;
    s32 var_2_119;
    s32 var_2_11;
    s32 var_2_120;
    s32 var_2_121;
    s32 var_2_122;
    s32 var_2_123;
    s32 var_2_124;
    s32 var_2_125;
    s32 var_2_126;
    s32 var_2_127;
    s32 var_2_128;
    s32 var_2_129;
    s32 var_2_12;
    s32 var_2_130;
    s32 var_2_131;
    s32 var_2_132;
    s32 var_2_133;
    s32 var_2_134;
    s32 var_2_135;
    s32 var_2_136;
    s32 var_2_137;
    s32 var_2_138;
    s32 var_2_139;
    s32 var_2_13;
    s32 var_2_14;
    s32 var_2_15;
    s32 var_2_16;
    s32 var_2_17;
    s32 var_2_18;
    s32 var_2_19;
    s32 var_2_20;
    s32 var_2_21;
    s32 var_2_22;
    s32 var_2_23;
    s32 var_2_24;
    s32 var_2_25;
    s32 var_2_26;
    s32 var_2_27;
    s32 var_2_28;
    s32 var_2_29;
    s32 var_2_2;
    s32 var_2_30;
    s32 var_2_31;
    s32 var_2_32;
    s32 var_2_33;
    s32 var_2_34;
    s32 var_2_35;
    s32 var_2_36;
    s32 var_2_37;
    s32 var_2_38;
    s32 var_2_39;
    s32 var_2_3;
    s32 var_2_40;
    s32 var_2_41;
    s32 var_2_42;
    s32 var_2_43;
    s32 var_2_44;
    s32 var_2_45;
    s32 var_2_46;
    s32 var_2_47;
    s32 var_2_48;
    s32 var_2_49;
    s32 var_2_4;
    s32 var_2_50;
    s32 var_2_51;
    s32 var_2_52;
    s32 var_2_53;
    s32 var_2_54;
    s32 var_2_55;
    s32 var_2_56;
    s32 var_2_57;
    s32 var_2_58;
    s32 var_2_59;
    s32 var_2_5;
    s32 var_2_60;
    s32 var_2_61;
    s32 var_2_62;
    s32 var_2_63;
    s32 var_2_64;
    s32 var_2_65;
    s32 var_2_66;
    s32 var_2_67;
    s32 var_2_68;
    s32 var_2_69;
    s32 var_2_6;
    s32 var_2_70;
    s32 var_2_71;
    s32 var_2_72;
    s32 var_2_73;
    s32 var_2_74;
    s32 var_2_75;
    s32 var_2_76;
    s32 var_2_77;
    s32 var_2_78;
    s32 var_2_79;
    s32 var_2_7;
    s32 var_2_80;
    s32 var_2_81;
    s32 var_2_82;
    s32 var_2_83;
    s32 var_2_84;
    s32 var_2_85;
    s32 var_2_86;
    s32 var_2_87;
    s32 var_2_88;
    s32 var_2_89;
    s32 var_2_8;
    s32 var_2_90;
    s32 var_2_91;
    s32 var_2_92;
    s32 var_2_93;
    s32 var_2_94;
    s32 var_2_95;
    s32 var_2_96;
    s32 var_2_97;
    s32 var_2_98;
    s32 var_2_99;
    s32 var_2_9;
    s64 *var_4;
    s64 *var_4_100;
    s64 *var_4_101;
    s64 *var_4_102;
    s64 *var_4_103;
    s64 *var_4_104;
    s64 *var_4_105;
    s64 *var_4_106;
    s64 *var_4_107;
    s64 *var_4_108;
    s64 *var_4_109;
    s64 *var_4_10;
    s64 *var_4_110;
    s64 *var_4_111;
    s64 *var_4_112;
    s64 *var_4_113;
    s64 *var_4_114;
    s64 *var_4_115;
    s64 *var_4_116;
    s64 *var_4_117;
    s64 *var_4_118;
    s64 *var_4_119;
    s64 *var_4_11;
    s64 *var_4_120;
    s64 *var_4_121;
    s64 *var_4_122;
    s64 *var_4_123;
    s64 *var_4_124;
    s64 *var_4_125;
    s64 *var_4_126;
    s64 *var_4_127;
    s64 *var_4_128;
    s64 *var_4_129;
    s64 *var_4_12;
    s64 *var_4_130;
    s64 *var_4_13;
    s64 *var_4_14;
    s64 *var_4_15;
    s64 *var_4_16;
    s64 *var_4_17;
    s64 *var_4_18;
    s64 *var_4_19;
    s64 *var_4_20;
    s64 *var_4_21;
    s64 *var_4_22;
    s64 *var_4_23;
    s64 *var_4_24;
    s64 *var_4_25;
    s64 *var_4_26;
    s64 *var_4_27;
    s64 *var_4_28;
    s64 *var_4_29;
    s64 *var_4_2;
    s64 *var_4_30;
    s64 *var_4_31;
    s64 *var_4_32;
    s64 *var_4_33;
    s64 *var_4_34;
    s64 *var_4_35;
    s64 *var_4_36;
    s64 *var_4_37;
    s64 *var_4_38;
    s64 *var_4_39;
    s64 *var_4_3;
    s64 *var_4_40;
    s64 *var_4_41;
    s64 *var_4_42;
    s64 *var_4_43;
    s64 *var_4_44;
    s64 *var_4_45;
    s64 *var_4_46;
    s64 *var_4_47;
    s64 *var_4_48;
    s64 *var_4_49;
    s64 *var_4_4;
    s64 *var_4_50;
    s64 *var_4_51;
    s64 *var_4_52;
    s64 *var_4_53;
    s64 *var_4_54;
    s64 *var_4_55;
    s64 *var_4_56;
    s64 *var_4_57;
    s64 *var_4_58;
    s64 *var_4_59;
    s64 *var_4_5;
    s64 *var_4_60;
    s64 *var_4_61;
    s64 *var_4_62;
    s64 *var_4_63;
    s64 *var_4_64;
    s64 *var_4_65;
    s64 *var_4_66;
    s64 *var_4_67;
    s64 *var_4_68;
    s64 *var_4_69;
    s64 *var_4_6;
    s64 *var_4_70;
    s64 *var_4_71;
    s64 *var_4_72;
    s64 *var_4_73;
    s64 *var_4_74;
    s64 *var_4_75;
    s64 *var_4_76;
    s64 *var_4_77;
    s64 *var_4_78;
    s64 *var_4_79;
    s64 *var_4_7;
    s64 *var_4_80;
    s64 *var_4_81;
    s64 *var_4_82;
    s64 *var_4_83;
    s64 *var_4_84;
    s64 *var_4_85;
    s64 *var_4_86;
    s64 *var_4_87;
    s64 *var_4_88;
    s64 *var_4_89;
    s64 *var_4_8;
    s64 *var_4_90;
    s64 *var_4_91;
    s64 *var_4_92;
    s64 *var_4_93;
    s64 *var_4_94;
    s64 *var_4_95;
    s64 *var_4_96;
    s64 *var_4_97;
    s64 *var_4_98;
    s64 *var_4_99;
    s64 *var_4_9;
    s64 *var_5;
    s64 *var_5_100;
    s64 *var_5_101;
    s64 *var_5_102;
    s64 *var_5_103;
    s64 *var_5_104;
    s64 *var_5_105;
    s64 *var_5_106;
    s64 *var_5_107;
    s64 *var_5_108;
    s64 *var_5_109;
    s64 *var_5_10;
    s64 *var_5_110;
    s64 *var_5_111;
    s64 *var_5_112;
    s64 *var_5_113;
    s64 *var_5_114;
    s64 *var_5_115;
    s64 *var_5_116;
    s64 *var_5_117;
    s64 *var_5_118;
    s64 *var_5_119;
    s64 *var_5_11;
    s64 *var_5_120;
    s64 *var_5_121;
    s64 *var_5_122;
    s64 *var_5_123;
    s64 *var_5_124;
    s64 *var_5_125;
    s64 *var_5_126;
    s64 *var_5_128;
    s64 *var_5_129;
    s64 *var_5_12;
    s64 *var_5_130;
    s64 *var_5_131;
    s64 *var_5_13;
    s64 *var_5_14;
    s64 *var_5_15;
    s64 *var_5_16;
    s64 *var_5_17;
    s64 *var_5_18;
    s64 *var_5_19;
    s64 *var_5_20;
    s64 *var_5_21;
    s64 *var_5_22;
    s64 *var_5_23;
    s64 *var_5_24;
    s64 *var_5_25;
    s64 *var_5_26;
    s64 *var_5_27;
    s64 *var_5_28;
    s64 *var_5_29;
    s64 *var_5_2;
    s64 *var_5_30;
    s64 *var_5_31;
    s64 *var_5_32;
    s64 *var_5_33;
    s64 *var_5_34;
    s64 *var_5_35;
    s64 *var_5_36;
    s64 *var_5_37;
    s64 *var_5_38;
    s64 *var_5_39;
    s64 *var_5_3;
    s64 *var_5_40;
    s64 *var_5_41;
    s64 *var_5_42;
    s64 *var_5_43;
    s64 *var_5_44;
    s64 *var_5_45;
    s64 *var_5_46;
    s64 *var_5_47;
    s64 *var_5_48;
    s64 *var_5_49;
    s64 *var_5_4;
    s64 *var_5_50;
    s64 *var_5_51;
    s64 *var_5_52;
    s64 *var_5_53;
    s64 *var_5_54;
    s64 *var_5_55;
    s64 *var_5_56;
    s64 *var_5_57;
    s64 *var_5_58;
    s64 *var_5_59;
    s64 *var_5_5;
    s64 *var_5_60;
    s64 *var_5_61;
    s64 *var_5_62;
    s64 *var_5_63;
    s64 *var_5_64;
    s64 *var_5_65;
    s64 *var_5_66;
    s64 *var_5_67;
    s64 *var_5_68;
    s64 *var_5_69;
    s64 *var_5_6;
    s64 *var_5_70;
    s64 *var_5_71;
    s64 *var_5_72;
    s64 *var_5_73;
    s64 *var_5_74;
    s64 *var_5_75;
    s64 *var_5_76;
    s64 *var_5_77;
    s64 *var_5_78;
    s64 *var_5_79;
    s64 *var_5_7;
    s64 *var_5_80;
    s64 *var_5_81;
    s64 *var_5_82;
    s64 *var_5_83;
    s64 *var_5_84;
    s64 *var_5_85;
    s64 *var_5_86;
    s64 *var_5_87;
    s64 *var_5_88;
    s64 *var_5_89;
    s64 *var_5_8;
    s64 *var_5_90;
    s64 *var_5_91;
    s64 *var_5_92;
    s64 *var_5_93;
    s64 *var_5_94;
    s64 *var_5_95;
    s64 *var_5_96;
    s64 *var_5_97;
    s64 *var_5_98;
    s64 *var_5_99;
    s64 *var_5_9;
    u32 var_6;
    u32 var_6_100;
    u32 var_6_101;
    u32 var_6_102;
    u32 var_6_103;
    u32 var_6_104;
    u32 var_6_105;
    u32 var_6_106;
    u32 var_6_107;
    u32 var_6_108;
    u32 var_6_109;
    u32 var_6_10;
    u32 var_6_110;
    u32 var_6_111;
    u32 var_6_112;
    u32 var_6_113;
    u32 var_6_114;
    u32 var_6_115;
    u32 var_6_116;
    u32 var_6_117;
    u32 var_6_118;
    u32 var_6_119;
    u32 var_6_11;
    u32 var_6_120;
    u32 var_6_121;
    u32 var_6_122;
    u32 var_6_123;
    u32 var_6_124;
    u32 var_6_125;
    u32 var_6_126;
    u32 var_6_127;
    u32 var_6_128;
    u32 var_6_129;
    u32 var_6_12;
    u32 var_6_130;
    u32 var_6_13;
    u32 var_6_14;
    u32 var_6_15;
    u32 var_6_16;
    u32 var_6_17;
    u32 var_6_18;
    u32 var_6_19;
    u32 var_6_20;
    u32 var_6_21;
    u32 var_6_22;
    u32 var_6_23;
    u32 var_6_24;
    u32 var_6_25;
    u32 var_6_26;
    u32 var_6_27;
    u32 var_6_28;
    u32 var_6_29;
    u32 var_6_2;
    u32 var_6_30;
    u32 var_6_31;
    u32 var_6_32;
    u32 var_6_33;
    u32 var_6_34;
    u32 var_6_35;
    u32 var_6_36;
    u32 var_6_37;
    u32 var_6_38;
    u32 var_6_39;
    u32 var_6_3;
    u32 var_6_40;
    u32 var_6_41;
    u32 var_6_42;
    u32 var_6_43;
    u32 var_6_44;
    u32 var_6_45;
    u32 var_6_46;
    u32 var_6_47;
    u32 var_6_48;
    u32 var_6_49;
    u32 var_6_4;
    u32 var_6_50;
    u32 var_6_51;
    u32 var_6_52;
    u32 var_6_53;
    u32 var_6_54;
    u32 var_6_55;
    u32 var_6_56;
    u32 var_6_57;
    u32 var_6_58;
    u32 var_6_59;
    u32 var_6_5;
    u32 var_6_60;
    u32 var_6_61;
    u32 var_6_62;
    u32 var_6_63;
    u32 var_6_64;
    u32 var_6_65;
    u32 var_6_66;
    u32 var_6_67;
    u32 var_6_68;
    u32 var_6_69;
    u32 var_6_6;
    u32 var_6_70;
    u32 var_6_71;
    u32 var_6_72;
    u32 var_6_73;
    u32 var_6_74;
    u32 var_6_75;
    u32 var_6_76;
    u32 var_6_77;
    u32 var_6_78;
    u32 var_6_79;
    u32 var_6_7;
    u32 var_6_80;
    u32 var_6_81;
    u32 var_6_82;
    u32 var_6_83;
    u32 var_6_84;
    u32 var_6_85;
    u32 var_6_86;
    u32 var_6_87;
    u32 var_6_88;
    u32 var_6_89;
    u32 var_6_8;
    u32 var_6_90;
    u32 var_6_91;
    u32 var_6_92;
    u32 var_6_93;
    u32 var_6_94;
    u32 var_6_95;
    u32 var_6_96;
    u32 var_6_97;
    u32 var_6_98;
    u32 var_6_99;
    u32 var_6_9;
    void *temp_4;

    func_003B2608__004B6BD8(sp, &D_00674A10__004B6BD8, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, f32 *, 0x1BD4) = fparg0;
    goto block_962;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__004B6BD8(sp, &D_00674A28__004B6BD8, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_15;
    }
    M2C_FIELD(arg0, f32 *, 0x1BD8) = fparg0;
    goto block_962;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__004B6BD8(sp, &D_00674A48__004B6BD8, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_14;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_16;
    }
    var_2_3 = 1;
block_19:
    if (var_2_3 == 0) {
        goto block_22;
    }
    M2C_FIELD(arg0, f32 *, 0x1BDC) = fparg0;
    goto block_962;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__004B6BD8(sp, &D_00674A68__004B6BD8, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_23:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_21;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_23;
    }
    var_2_4 = 1;
block_26:
    if (var_2_4 == 0) {
        goto block_29;
    }
    M2C_FIELD(arg0, f32 *, 0x1BE0) = fparg0;
    goto block_962;
block_28:
    var_2_5 = 0;
    goto block_33;
block_29:
    func_003B2608__004B6BD8(sp, &D_00674A88__004B6BD8, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_30:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_28;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_30;
    }
    var_2_5 = 1;
block_33:
    if (var_2_5 == 0) {
        goto block_36;
    }
    M2C_FIELD(arg0, f32 *, 0x1BE4) = fparg0;
    goto block_962;
block_35:
    var_2_6 = 0;
    goto block_40;
block_36:
    func_003B2608__004B6BD8(sp, &D_00674AA8__004B6BD8, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_37:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_35;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_37;
    }
    var_2_6 = 1;
block_40:
    if (var_2_6 == 0) {
        goto block_43;
    }
    M2C_FIELD(arg0, f32 *, 0x1B28) = fparg0;
    goto block_962;
block_42:
    var_2_7 = 0;
    goto block_47;
block_43:
    func_003B2608__004B6BD8(sp, &D_00674AC0__004B6BD8, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_44:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_42;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_44;
    }
    var_2_7 = 1;
block_47:
    if (var_2_7 == 0) {
        goto block_50;
    }
    M2C_FIELD(arg0, f32 *, 0x1B2C) = fparg0;
    goto block_962;
block_49:
    var_2_8 = 0;
    goto block_54;
block_50:
    func_003B2608__004B6BD8(sp, &D_00674AD8__004B6BD8, 0x33);
    var_6_8 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_51:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_49;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_51;
    }
    var_2_8 = 1;
block_54:
    if (var_2_8 == 0) {
        goto block_57;
    }
    M2C_FIELD(arg0, f32 *, 0x1B30) = fparg0;
    goto block_962;
block_56:
    var_2_9 = 0;
    goto block_61;
block_57:
    func_003B2608__004B6BD8(sp, &D_00674AF0__004B6BD8, 0x33);
    var_6_9 = 0;
    var_5_9 = arg1;
    var_4_9 = sp;
loop_58:
    var_6_9 += 1;
    if (*var_5_9 != *var_4_9) {
        goto block_56;
    }
    var_4_9 += 1;
    var_5_9 += 1;
    if (var_6_9 < 4U) {
        goto loop_58;
    }
    var_2_9 = 1;
block_61:
    if (var_2_9 == 0) {
        goto block_64;
    }
    M2C_FIELD(arg0, f32 *, 0x1B34) = fparg0;
    goto block_962;
block_63:
    var_2_10 = 0;
    goto block_68;
block_64:
    func_003B2608__004B6BD8(sp, &D_00674B08__004B6BD8, 0x33);
    var_6_10 = 0;
    var_5_10 = arg1;
    var_4_10 = sp;
loop_65:
    var_6_10 += 1;
    if (*var_5_10 != *var_4_10) {
        goto block_63;
    }
    var_4_10 += 1;
    var_5_10 += 1;
    if (var_6_10 < 4U) {
        goto loop_65;
    }
    var_2_10 = 1;
block_68:
    if (var_2_10 == 0) {
        goto block_71;
    }
    M2C_FIELD(arg0, f32 *, 0x1B38) = fparg0;
    goto block_962;
block_70:
    var_2_11 = 0;
    goto block_75;
block_71:
    func_003B2608__004B6BD8(sp, &D_00674B20__004B6BD8, 0x33);
    var_6_11 = 0;
    var_5_11 = arg1;
    var_4_11 = sp;
loop_72:
    var_6_11 += 1;
    if (*var_5_11 != *var_4_11) {
        goto block_70;
    }
    var_4_11 += 1;
    var_5_11 += 1;
    if (var_6_11 < 4U) {
        goto loop_72;
    }
    var_2_11 = 1;
block_75:
    if (var_2_11 == 0) {
        goto block_78;
    }
    M2C_FIELD(arg0, f32 *, 0x1B3C) = fparg0;
    goto block_962;
block_77:
    var_2_12 = 0;
    goto block_82;
block_78:
    func_003B2608__004B6BD8(sp, &D_00674B30__004B6BD8, 0x33);
    var_6_12 = 0;
    var_5_12 = arg1;
    var_4_12 = sp;
loop_79:
    var_6_12 += 1;
    if (*var_5_12 != *var_4_12) {
        goto block_77;
    }
    var_4_12 += 1;
    var_5_12 += 1;
    if (var_6_12 < 4U) {
        goto loop_79;
    }
    var_2_12 = 1;
block_82:
    if (var_2_12 == 0) {
        goto block_85;
    }
    M2C_FIELD(arg0, f32 *, 0x1B40) = fparg0;
    goto block_962;
block_84:
    var_2_13 = 0;
    goto block_89;
block_85:
    func_003B2608__004B6BD8(sp, &D_00674B48__004B6BD8, 0x33);
    var_6_13 = 0;
    var_5_13 = arg1;
    var_4_13 = sp;
loop_86:
    var_6_13 += 1;
    if (*var_5_13 != *var_4_13) {
        goto block_84;
    }
    var_4_13 += 1;
    var_5_13 += 1;
    if (var_6_13 < 4U) {
        goto loop_86;
    }
    var_2_13 = 1;
block_89:
    if (var_2_13 == 0) {
        goto block_92;
    }
    M2C_FIELD(arg0, f32 *, 0x1B44) = fparg0;
    goto block_962;
block_91:
    var_2_14 = 0;
    goto block_96;
block_92:
    func_003B2608__004B6BD8(sp, &D_00674B60__004B6BD8, 0x33);
    var_6_14 = 0;
    var_5_14 = arg1;
    var_4_14 = sp;
loop_93:
    var_6_14 += 1;
    if (*var_5_14 != *var_4_14) {
        goto block_91;
    }
    var_4_14 += 1;
    var_5_14 += 1;
    if (var_6_14 < 4U) {
        goto loop_93;
    }
    var_2_14 = 1;
block_96:
    if (var_2_14 == 0) {
        goto block_99;
    }
    M2C_FIELD(arg0, f32 *, 0x1B20) = fparg0;
    goto block_962;
block_98:
    var_2_15 = 0;
    goto block_103;
block_99:
    func_003B2608__004B6BD8(sp, &D_00674B70__004B6BD8, 0x33);
    var_6_15 = 0;
    var_5_15 = arg1;
    var_4_15 = sp;
loop_100:
    var_6_15 += 1;
    if (*var_5_15 != *var_4_15) {
        goto block_98;
    }
    var_4_15 += 1;
    var_5_15 += 1;
    if (var_6_15 < 4U) {
        goto loop_100;
    }
    var_2_15 = 1;
block_103:
    if (var_2_15 == 0) {
        goto block_106;
    }
    M2C_FIELD(arg0, f32 *, 0x1B48) = fparg0;
    goto block_962;
block_105:
    var_2_16 = 0;
    goto block_110;
block_106:
    func_003B2608__004B6BD8(sp, &D_00674B88__004B6BD8, 0x33);
    var_6_16 = 0;
    var_5_16 = arg1;
    var_4_16 = sp;
loop_107:
    var_6_16 += 1;
    if (*var_5_16 != *var_4_16) {
        goto block_105;
    }
    var_4_16 += 1;
    var_5_16 += 1;
    if (var_6_16 < 4U) {
        goto loop_107;
    }
    var_2_16 = 1;
block_110:
    if (var_2_16 == 0) {
        goto block_117;
    }
    var_2_17 = 1;
    if (fparg0 != 0.0f) {
        goto block_113;
    }
    var_2_17 = 0;
block_113:
    if (var_2_17 == 0) {
        goto block_115;
    }
    M2C_FIELD(arg0, s8 *, 0x1ECB) = 1;
    goto block_962;
block_115:
    M2C_FIELD(arg0, s8 *, 0x1ECB) = 0;
    goto block_962;
block_116:
    var_2_18 = 0;
    goto block_121;
block_117:
    func_003B2608__004B6BD8(sp, &D_00674BA0__004B6BD8, 0x33);
    var_6_17 = 0;
    var_5_17 = arg1;
    var_4_17 = sp;
loop_118:
    var_6_17 += 1;
    if (*var_5_17 != *var_4_17) {
        goto block_116;
    }
    var_4_17 += 1;
    var_5_17 += 1;
    if (var_6_17 < 4U) {
        goto loop_118;
    }
    var_2_18 = 1;
block_121:
    if (var_2_18 == 0) {
        goto block_124;
    }
    M2C_FIELD(arg0, f32 *, 0x1BFC) = fparg0;
    goto block_962;
block_123:
    var_2_19 = 0;
    goto block_128;
block_124:
    func_003B2608__004B6BD8(sp, &D_00674BC0__004B6BD8, 0x33);
    var_6_18 = 0;
    var_5_18 = arg1;
    var_4_18 = sp;
loop_125:
    var_6_18 += 1;
    if (*var_5_18 != *var_4_18) {
        goto block_123;
    }
    var_4_18 += 1;
    var_5_18 += 1;
    if (var_6_18 < 4U) {
        goto loop_125;
    }
    var_2_19 = 1;
block_128:
    if (var_2_19 == 0) {
        goto block_131;
    }
    M2C_FIELD(arg0, f32 *, 0x1C00) = fparg0;
    goto block_962;
block_130:
    var_2_20 = 0;
    goto block_135;
block_131:
    func_003B2608__004B6BD8(sp, &D_00674BE0__004B6BD8, 0x33);
    var_6_19 = 0;
    var_5_19 = arg1;
    var_4_19 = sp;
loop_132:
    var_6_19 += 1;
    if (*var_5_19 != *var_4_19) {
        goto block_130;
    }
    var_4_19 += 1;
    var_5_19 += 1;
    if (var_6_19 < 4U) {
        goto loop_132;
    }
    var_2_20 = 1;
block_135:
    if (var_2_20 == 0) {
        goto block_138;
    }
    M2C_FIELD(arg0, f32 *, 0x1B54) = fparg0;
    goto block_962;
block_137:
    var_2_21 = 0;
    goto block_142;
block_138:
    func_003B2608__004B6BD8(sp, &D_00674C00__004B6BD8, 0x33);
    var_6_20 = 0;
    var_5_20 = arg1;
    var_4_20 = sp;
loop_139:
    var_6_20 += 1;
    if (*var_5_20 != *var_4_20) {
        goto block_137;
    }
    var_4_20 += 1;
    var_5_20 += 1;
    if (var_6_20 < 4U) {
        goto loop_139;
    }
    var_2_21 = 1;
block_142:
    if (var_2_21 == 0) {
        goto block_145;
    }
    M2C_FIELD(arg0, f32 *, 0x1B58) = fparg0;
    goto block_962;
block_144:
    var_2_22 = 0;
    goto block_149;
block_145:
    func_003B2608__004B6BD8(sp, &D_00674C18__004B6BD8, 0x33);
    var_6_21 = 0;
    var_5_21 = arg1;
    var_4_21 = sp;
loop_146:
    var_6_21 += 1;
    if (*var_5_21 != *var_4_21) {
        goto block_144;
    }
    var_4_21 += 1;
    var_5_21 += 1;
    if (var_6_21 < 4U) {
        goto loop_146;
    }
    var_2_22 = 1;
block_149:
    if (var_2_22 == 0) {
        goto block_152;
    }
    M2C_FIELD(arg0, f32 *, 0x1B5C) = fparg0;
    goto block_962;
block_151:
    var_2_23 = 0;
    goto block_156;
block_152:
    func_003B2608__004B6BD8(sp, &D_00674C30__004B6BD8, 0x33);
    var_6_22 = 0;
    var_5_22 = arg1;
    var_4_22 = sp;
loop_153:
    var_6_22 += 1;
    if (*var_5_22 != *var_4_22) {
        goto block_151;
    }
    var_4_22 += 1;
    var_5_22 += 1;
    if (var_6_22 < 4U) {
        goto loop_153;
    }
    var_2_23 = 1;
block_156:
    if (var_2_23 == 0) {
        goto block_159;
    }
    M2C_FIELD(arg0, f32 *, 0x1B60) = fparg0;
    goto block_962;
block_158:
    var_2_24 = 0;
    goto block_163;
block_159:
    func_003B2608__004B6BD8(sp, &D_00674C48__004B6BD8, 0x33);
    var_6_23 = 0;
    var_5_23 = arg1;
    var_4_23 = sp;
loop_160:
    var_6_23 += 1;
    if (*var_5_23 != *var_4_23) {
        goto block_158;
    }
    var_4_23 += 1;
    var_5_23 += 1;
    if (var_6_23 < 4U) {
        goto loop_160;
    }
    var_2_24 = 1;
block_163:
    if (var_2_24 == 0) {
        goto block_166;
    }
    M2C_FIELD(arg0, f32 *, 0x1B64) = fparg0;
    goto block_962;
block_165:
    var_2_25 = 0;
    goto block_170;
block_166:
    func_003B2608__004B6BD8(sp, &D_00674C60__004B6BD8, 0x33);
    var_6_24 = 0;
    var_5_24 = arg1;
    var_4_24 = sp;
loop_167:
    var_6_24 += 1;
    if (*var_5_24 != *var_4_24) {
        goto block_165;
    }
    var_4_24 += 1;
    var_5_24 += 1;
    if (var_6_24 < 4U) {
        goto loop_167;
    }
    var_2_25 = 1;
block_170:
    if (var_2_25 == 0) {
        goto block_173;
    }
    M2C_FIELD(arg0, f32 *, 0x1B68) = fparg0;
    goto block_962;
block_172:
    var_2_26 = 0;
    goto block_177;
block_173:
    func_003B2608__004B6BD8(sp, &D_00674C78__004B6BD8, 0x33);
    var_6_25 = 0;
    var_5_25 = arg1;
    var_4_25 = sp;
loop_174:
    var_6_25 += 1;
    if (*var_5_25 != *var_4_25) {
        goto block_172;
    }
    var_4_25 += 1;
    var_5_25 += 1;
    if (var_6_25 < 4U) {
        goto loop_174;
    }
    var_2_26 = 1;
block_177:
    if (var_2_26 == 0) {
        goto block_180;
    }
    M2C_FIELD(arg0, f32 *, 0x1BAC) = fparg0;
    goto block_962;
block_179:
    var_2_27 = 0;
    goto block_184;
block_180:
    func_003B2608__004B6BD8(sp, &D_00674C98__004B6BD8, 0x33);
    var_6_26 = 0;
    var_5_26 = arg1;
    var_4_26 = sp;
loop_181:
    var_6_26 += 1;
    if (*var_5_26 != *var_4_26) {
        goto block_179;
    }
    var_4_26 += 1;
    var_5_26 += 1;
    if (var_6_26 < 4U) {
        goto loop_181;
    }
    var_2_27 = 1;
block_184:
    if (var_2_27 == 0) {
        goto block_187;
    }
    M2C_FIELD(arg0, f32 *, 0x1BB0) = fparg0;
    goto block_962;
block_186:
    var_2_28 = 0;
    goto block_191;
block_187:
    func_003B2608__004B6BD8(sp, &D_00674CB8__004B6BD8, 0x33);
    var_6_27 = 0;
    var_5_27 = arg1;
    var_4_27 = sp;
loop_188:
    var_6_27 += 1;
    if (*var_5_27 != *var_4_27) {
        goto block_186;
    }
    var_4_27 += 1;
    var_5_27 += 1;
    if (var_6_27 < 4U) {
        goto loop_188;
    }
    var_2_28 = 1;
block_191:
    if (var_2_28 == 0) {
        goto block_194;
    }
    M2C_FIELD(arg0, f32 *, 0x1BBC) = fparg0;
    goto block_962;
block_193:
    var_2_29 = 0;
    goto block_198;
block_194:
    func_003B2608__004B6BD8(sp, &D_00674CD0__004B6BD8, 0x33);
    var_6_28 = 0;
    var_5_28 = arg1;
    var_4_28 = sp;
loop_195:
    var_6_28 += 1;
    if (*var_5_28 != *var_4_28) {
        goto block_193;
    }
    var_4_28 += 1;
    var_5_28 += 1;
    if (var_6_28 < 4U) {
        goto loop_195;
    }
    var_2_29 = 1;
block_198:
    if (var_2_29 == 0) {
        goto block_201;
    }
    M2C_FIELD(arg0, f32 *, 0x1BC0) = fparg0;
    goto block_962;
block_200:
    var_2_30 = 0;
    goto block_205;
block_201:
    func_003B2608__004B6BD8(sp, &D_00674CE8__004B6BD8, 0x33);
    var_6_29 = 0;
    var_5_29 = arg1;
    var_4_29 = sp;
loop_202:
    var_6_29 += 1;
    if (*var_5_29 != *var_4_29) {
        goto block_200;
    }
    var_4_29 += 1;
    var_5_29 += 1;
    if (var_6_29 < 4U) {
        goto loop_202;
    }
    var_2_30 = 1;
block_205:
    if (var_2_30 == 0) {
        goto block_208;
    }
    M2C_FIELD(arg0, f32 *, 0x1B7C) = fparg0;
    goto block_962;
block_207:
    var_2_31 = 0;
    goto block_212;
block_208:
    func_003B2608__004B6BD8(sp, &D_00674CF8__004B6BD8, 0x33);
    var_6_30 = 0;
    var_5_30 = arg1;
    var_4_30 = sp;
loop_209:
    var_6_30 += 1;
    if (*var_5_30 != *var_4_30) {
        goto block_207;
    }
    var_4_30 += 1;
    var_5_30 += 1;
    if (var_6_30 < 4U) {
        goto loop_209;
    }
    var_2_31 = 1;
block_212:
    if (var_2_31 == 0) {
        goto block_215;
    }
    M2C_FIELD(arg0, f32 *, 0x1B80) = fparg0;
    goto block_962;
block_214:
    var_2_32 = 0;
    goto block_219;
block_215:
    func_003B2608__004B6BD8(sp, &D_00674D10__004B6BD8, 0x33);
    var_6_31 = 0;
    var_5_31 = arg1;
    var_4_31 = sp;
loop_216:
    var_6_31 += 1;
    if (*var_5_31 != *var_4_31) {
        goto block_214;
    }
    var_4_31 += 1;
    var_5_31 += 1;
    if (var_6_31 < 4U) {
        goto loop_216;
    }
    var_2_32 = 1;
block_219:
    if (var_2_32 == 0) {
        goto block_222;
    }
    M2C_FIELD(arg0, f32 *, 0x1B84) = fparg0;
    goto block_962;
block_221:
    var_2_33 = 0;
    goto block_226;
block_222:
    func_003B2608__004B6BD8(sp, &D_00674D30__004B6BD8, 0x33);
    var_6_32 = 0;
    var_5_32 = arg1;
    var_4_32 = sp;
loop_223:
    var_6_32 += 1;
    if (*var_5_32 != *var_4_32) {
        goto block_221;
    }
    var_4_32 += 1;
    var_5_32 += 1;
    if (var_6_32 < 4U) {
        goto loop_223;
    }
    var_2_33 = 1;
block_226:
    if (var_2_33 == 0) {
        goto block_229;
    }
    M2C_FIELD(arg0, f32 *, 0x1B88) = fparg0;
    goto block_962;
block_228:
    var_2_34 = 0;
    goto block_233;
block_229:
    func_003B2608__004B6BD8(sp, &D_00674D50__004B6BD8, 0x33);
    var_6_33 = 0;
    var_5_33 = arg1;
    var_4_33 = sp;
loop_230:
    var_6_33 += 1;
    if (*var_5_33 != *var_4_33) {
        goto block_228;
    }
    var_4_33 += 1;
    var_5_33 += 1;
    if (var_6_33 < 4U) {
        goto loop_230;
    }
    var_2_34 = 1;
block_233:
    if (var_2_34 == 0) {
        goto block_236;
    }
    M2C_FIELD(arg0, f32 *, 0x1BF8) = fparg0;
    goto block_962;
block_235:
    var_2_35 = 0;
    goto block_240;
block_236:
    func_003B2608__004B6BD8(sp, &D_00674D68__004B6BD8, 0x33);
    var_6_34 = 0;
    var_5_34 = arg1;
    var_4_34 = sp;
loop_237:
    var_6_34 += 1;
    if (*var_5_34 != *var_4_34) {
        goto block_235;
    }
    var_4_34 += 1;
    var_5_34 += 1;
    if (var_6_34 < 4U) {
        goto loop_237;
    }
    var_2_35 = 1;
block_240:
    if (var_2_35 == 0) {
        goto block_243;
    }
    M2C_FIELD(arg0, f32 *, 0x1BE8) = fparg0;
    goto block_962;
block_242:
    var_2_36 = 0;
    goto block_247;
block_243:
    func_003B2608__004B6BD8(sp, &D_00674D78__004B6BD8, 0x33);
    var_6_35 = 0;
    var_5_35 = arg1;
    var_4_35 = sp;
loop_244:
    var_6_35 += 1;
    if (*var_5_35 != *var_4_35) {
        goto block_242;
    }
    var_4_35 += 1;
    var_5_35 += 1;
    if (var_6_35 < 4U) {
        goto loop_244;
    }
    var_2_36 = 1;
block_247:
    if (var_2_36 == 0) {
        goto block_250;
    }
    M2C_FIELD(arg0, f32 *, 0x1BEC) = fparg0;
    goto block_962;
block_249:
    var_2_37 = 0;
    goto block_254;
block_250:
    func_003B2608__004B6BD8(sp, &D_00674D90__004B6BD8, 0x33);
    var_6_36 = 0;
    var_5_36 = arg1;
    var_4_36 = sp;
loop_251:
    var_6_36 += 1;
    if (*var_5_36 != *var_4_36) {
        goto block_249;
    }
    var_4_36 += 1;
    var_5_36 += 1;
    if (var_6_36 < 4U) {
        goto loop_251;
    }
    var_2_37 = 1;
block_254:
    if (var_2_37 == 0) {
        goto block_261;
    }
    var_2_38 = 1;
    if (fparg0 != 0.0f) {
        goto block_257;
    }
    var_2_38 = 0;
block_257:
    if (var_2_38 == 0) {
        goto block_259;
    }
    M2C_FIELD(arg0, s8 *, 0x1EE8) = 1;
    goto block_962;
block_259:
    M2C_FIELD(arg0, s8 *, 0x1EE8) = 0;
    goto block_962;
block_260:
    var_2_39 = 0;
    goto block_265;
block_261:
    func_003B2608__004B6BD8(sp, &D_00674DA0__004B6BD8, 0x33);
    var_6_37 = 0;
    var_5_37 = arg1;
    var_4_37 = sp;
loop_262:
    var_6_37 += 1;
    if (*var_5_37 != *var_4_37) {
        goto block_260;
    }
    var_4_37 += 1;
    var_5_37 += 1;
    if (var_6_37 < 4U) {
        goto loop_262;
    }
    var_2_39 = 1;
block_265:
    if (var_2_39 == 0) {
        goto block_272;
    }
    var_2_40 = 1;
    if (fparg0 != 0.0f) {
        goto block_268;
    }
    var_2_40 = 0;
block_268:
    if (var_2_40 == 0) {
        goto block_270;
    }
    M2C_FIELD(arg0, s8 *, 0x1EEA) = 1;
    goto block_962;
block_270:
    M2C_FIELD(arg0, s8 *, 0x1EEA) = 0;
    goto block_962;
block_271:
    var_2_41 = 0;
    goto block_276;
block_272:
    func_003B2608__004B6BD8(sp, &D_00674DB0__004B6BD8, 0x33);
    var_6_38 = 0;
    var_5_38 = arg1;
    var_4_38 = sp;
loop_273:
    var_6_38 += 1;
    if (*var_5_38 != *var_4_38) {
        goto block_271;
    }
    var_4_38 += 1;
    var_5_38 += 1;
    if (var_6_38 < 4U) {
        goto loop_273;
    }
    var_2_41 = 1;
block_276:
    if (var_2_41 == 0) {
        goto block_283;
    }
    var_2_42 = 1;
    if (fparg0 != 0.0f) {
        goto block_279;
    }
    var_2_42 = 0;
block_279:
    if (var_2_42 == 0) {
        goto block_281;
    }
    M2C_FIELD(arg0, s8 *, 0x1EE7) = 1;
    goto block_962;
block_281:
    M2C_FIELD(arg0, s8 *, 0x1EE7) = 0;
    goto block_962;
block_282:
    var_2_43 = 0;
    goto block_287;
block_283:
    func_003B2608__004B6BD8(sp, &D_00674DC0__004B6BD8, 0x33);
    var_6_39 = 0;
    var_5_39 = arg1;
    var_4_39 = sp;
loop_284:
    var_6_39 += 1;
    if (*var_5_39 != *var_4_39) {
        goto block_282;
    }
    var_4_39 += 1;
    var_5_39 += 1;
    if (var_6_39 < 4U) {
        goto loop_284;
    }
    var_2_43 = 1;
block_287:
    if (var_2_43 == 0) {
        goto block_294;
    }
    var_2_44 = 1;
    if (fparg0 != 0.0f) {
        goto block_290;
    }
    var_2_44 = 0;
block_290:
    if (var_2_44 == 0) {
        goto block_292;
    }
    M2C_FIELD(arg0, s8 *, 0x1EE9) = 1;
    goto block_962;
block_292:
    M2C_FIELD(arg0, s8 *, 0x1EE9) = 0;
    goto block_962;
block_293:
    var_2_45 = 0;
    goto block_298;
block_294:
    func_003B2608__004B6BD8(sp, &D_00674DD0__004B6BD8, 0x33);
    var_6_40 = 0;
    var_5_40 = arg1;
    var_4_40 = sp;
loop_295:
    var_6_40 += 1;
    if (*var_5_40 != *var_4_40) {
        goto block_293;
    }
    var_4_40 += 1;
    var_5_40 += 1;
    if (var_6_40 < 4U) {
        goto loop_295;
    }
    var_2_45 = 1;
block_298:
    if (var_2_45 == 0) {
        goto block_305;
    }
    var_2_46 = 1;
    if (fparg0 != 0.0f) {
        goto block_301;
    }
    var_2_46 = 0;
block_301:
    if (var_2_46 == 0) {
        goto block_303;
    }
    M2C_FIELD(arg0, s8 *, 0x1EEB) = 1;
    goto block_962;
block_303:
    M2C_FIELD(arg0, s8 *, 0x1EEB) = 0;
    goto block_962;
block_304:
    var_2_47 = 0;
    goto block_309;
block_305:
    func_003B2608__004B6BD8(sp, &D_00674DE8__004B6BD8, 0x33);
    var_6_41 = 0;
    var_5_41 = arg1;
    var_4_41 = sp;
loop_306:
    var_6_41 += 1;
    if (*var_5_41 != *var_4_41) {
        goto block_304;
    }
    var_4_41 += 1;
    var_5_41 += 1;
    if (var_6_41 < 4U) {
        goto loop_306;
    }
    var_2_47 = 1;
block_309:
    if (var_2_47 == 0) {
        goto block_316;
    }
    var_2_48 = 1;
    if (fparg0 != 0.0f) {
        goto block_312;
    }
    var_2_48 = 0;
block_312:
    if (var_2_48 == 0) {
        goto block_314;
    }
    M2C_FIELD(arg0, s8 *, 0x1EEC) = 1;
    goto block_962;
block_314:
    M2C_FIELD(arg0, s8 *, 0x1EEC) = 0;
    goto block_962;
block_315:
    var_2_49 = 0;
    goto block_320;
block_316:
    func_003B2608__004B6BD8(sp, &D_00674DF8__004B6BD8, 0x33);
    var_6_42 = 0;
    var_5_42 = arg1;
    var_4_42 = sp;
loop_317:
    var_6_42 += 1;
    if (*var_5_42 != *var_4_42) {
        goto block_315;
    }
    var_4_42 += 1;
    var_5_42 += 1;
    if (var_6_42 < 4U) {
        goto loop_317;
    }
    var_2_49 = 1;
block_320:
    if (var_2_49 == 0) {
        goto block_323;
    }
    M2C_FIELD(arg0, f32 *, 0x1A98) = fparg0;
    goto block_962;
block_322:
    var_2_50 = 0;
    goto block_327;
block_323:
    func_003B2608__004B6BD8(sp, &D_00674E08__004B6BD8, 0x33);
    var_6_43 = 0;
    var_5_43 = arg1;
    var_4_43 = sp;
loop_324:
    var_6_43 += 1;
    if (*var_5_43 != *var_4_43) {
        goto block_322;
    }
    var_4_43 += 1;
    var_5_43 += 1;
    if (var_6_43 < 4U) {
        goto loop_324;
    }
    var_2_50 = 1;
block_327:
    if (var_2_50 == 0) {
        goto block_330;
    }
    M2C_FIELD(arg0, f32 *, 0x1A9C) = fparg0;
    goto block_962;
block_329:
    var_2_51 = 0;
    goto block_334;
block_330:
    func_003B2608__004B6BD8(sp, &D_00674E18__004B6BD8, 0x33);
    var_6_44 = 0;
    var_5_44 = arg1;
    var_4_44 = sp;
loop_331:
    var_6_44 += 1;
    if (*var_5_44 != *var_4_44) {
        goto block_329;
    }
    var_4_44 += 1;
    var_5_44 += 1;
    if (var_6_44 < 4U) {
        goto loop_331;
    }
    var_2_51 = 1;
block_334:
    if (var_2_51 == 0) {
        goto block_337;
    }
    M2C_FIELD(arg0, f32 *, 0x1AA0) = fparg0;
    goto block_962;
block_336:
    var_2_52 = 0;
    goto block_341;
block_337:
    func_003B2608__004B6BD8(sp, &D_00674E38__004B6BD8, 0x33);
    var_6_45 = 0;
    var_5_45 = arg1;
    var_4_45 = sp;
loop_338:
    var_6_45 += 1;
    if (*var_5_45 != *var_4_45) {
        goto block_336;
    }
    var_4_45 += 1;
    var_5_45 += 1;
    if (var_6_45 < 4U) {
        goto loop_338;
    }
    var_2_52 = 1;
block_341:
    if (var_2_52 == 0) {
        goto block_344;
    }
    M2C_FIELD(arg0, f32 *, 0x1AA0) = (f32) (fparg0 * D_006756E0__004B6BD8);
    return 1;
block_343:
    var_2_53 = 0;
    goto block_348;
block_344:
    func_003B2608__004B6BD8(sp, &D_00674E58__004B6BD8, 0x33);
    var_6_46 = 0;
    var_5_46 = arg1;
    var_4_46 = sp;
loop_345:
    var_6_46 += 1;
    if (*var_5_46 != *var_4_46) {
        goto block_343;
    }
    var_4_46 += 1;
    var_5_46 += 1;
    if (var_6_46 < 4U) {
        goto loop_345;
    }
    var_2_53 = 1;
block_348:
    if (var_2_53 == 0) {
        goto block_351;
    }
    M2C_FIELD(arg0, f32 *, 0x1AA4) = fparg0;
    goto block_962;
block_350:
    var_2_54 = 0;
    goto block_355;
block_351:
    func_003B2608__004B6BD8(sp, &D_00674E78__004B6BD8, 0x33);
    var_6_47 = 0;
    var_5_47 = arg1;
    var_4_47 = sp;
loop_352:
    var_6_47 += 1;
    if (*var_5_47 != *var_4_47) {
        goto block_350;
    }
    var_4_47 += 1;
    var_5_47 += 1;
    if (var_6_47 < 4U) {
        goto loop_352;
    }
    var_2_54 = 1;
block_355:
    if (var_2_54 == 0) {
        goto block_358;
    }
    M2C_FIELD(arg0, f32 *, 0x1AA8) = fparg0;
    goto block_962;
block_357:
    var_2_55 = 0;
    goto block_362;
block_358:
    func_003B2608__004B6BD8(sp, &D_00674E98__004B6BD8, 0x33);
    var_6_48 = 0;
    var_5_48 = arg1;
    var_4_48 = sp;
loop_359:
    var_6_48 += 1;
    if (*var_5_48 != *var_4_48) {
        goto block_357;
    }
    var_4_48 += 1;
    var_5_48 += 1;
    if (var_6_48 < 4U) {
        goto loop_359;
    }
    var_2_55 = 1;
block_362:
    if (var_2_55 == 0) {
        goto block_365;
    }
    M2C_FIELD(arg0, f32 *, 0x1A90) = fparg0;
    goto block_962;
block_364:
    var_2_56 = 0;
    goto block_369;
block_365:
    func_003B2608__004B6BD8(sp, &D_00674EB0__004B6BD8, 0x33);
    var_6_49 = 0;
    var_5_49 = arg1;
    var_4_49 = sp;
loop_366:
    var_6_49 += 1;
    if (*var_5_49 != *var_4_49) {
        goto block_364;
    }
    var_4_49 += 1;
    var_5_49 += 1;
    if (var_6_49 < 4U) {
        goto loop_366;
    }
    var_2_56 = 1;
block_369:
    if (var_2_56 == 0) {
        goto block_372;
    }
    M2C_FIELD(arg0, f32 *, 0x1AC0) = fparg0;
    goto block_962;
block_371:
    var_2_57 = 0;
    goto block_376;
block_372:
    func_003B2608__004B6BD8(sp, &D_00674EC0__004B6BD8, 0x33);
    var_6_50 = 0;
    var_5_50 = arg1;
    var_4_50 = sp;
loop_373:
    var_6_50 += 1;
    if (*var_5_50 != *var_4_50) {
        goto block_371;
    }
    var_4_50 += 1;
    var_5_50 += 1;
    if (var_6_50 < 4U) {
        goto loop_373;
    }
    var_2_57 = 1;
block_376:
    if (var_2_57 == 0) {
        goto block_379;
    }
    M2C_FIELD(arg0, f32 *, 0x1AC4) = fparg0;
    goto block_962;
block_378:
    var_2_58 = 0;
    goto block_383;
block_379:
    func_003B2608__004B6BD8(sp, &D_00674ED8__004B6BD8, 0x33);
    var_6_51 = 0;
    var_5_51 = arg1;
    var_4_51 = sp;
loop_380:
    var_6_51 += 1;
    if (*var_5_51 != *var_4_51) {
        goto block_378;
    }
    var_4_51 += 1;
    var_5_51 += 1;
    if (var_6_51 < 4U) {
        goto loop_380;
    }
    var_2_58 = 1;
block_383:
    if (var_2_58 == 0) {
        goto block_386;
    }
    M2C_FIELD(arg0, f32 *, 0x1AC8) = fparg0;
    goto block_962;
block_385:
    var_2_59 = 0;
    goto block_390;
block_386:
    func_003B2608__004B6BD8(sp, &D_00674EF0__004B6BD8, 0x33);
    var_6_52 = 0;
    var_5_52 = arg1;
    var_4_52 = sp;
loop_387:
    var_6_52 += 1;
    if (*var_5_52 != *var_4_52) {
        goto block_385;
    }
    var_4_52 += 1;
    var_5_52 += 1;
    if (var_6_52 < 4U) {
        goto loop_387;
    }
    var_2_59 = 1;
block_390:
    if (var_2_59 == 0) {
        goto block_393;
    }
    M2C_FIELD(arg0, f32 *, 0x1ACC) = fparg0;
    goto block_962;
block_392:
    var_2_60 = 0;
    goto block_397;
block_393:
    func_003B2608__004B6BD8(sp, &D_00674F10__004B6BD8, 0x33);
    var_6_53 = 0;
    var_5_53 = arg1;
    var_4_53 = sp;
loop_394:
    var_6_53 += 1;
    if (*var_5_53 != *var_4_53) {
        goto block_392;
    }
    var_4_53 += 1;
    var_5_53 += 1;
    if (var_6_53 < 4U) {
        goto loop_394;
    }
    var_2_60 = 1;
block_397:
    if (var_2_60 == 0) {
        goto block_400;
    }
    M2C_FIELD(arg0, f32 *, 0x1AD0) = fparg0;
    goto block_962;
block_399:
    var_2_61 = 0;
    goto block_404;
block_400:
    func_003B2608__004B6BD8(sp, &D_00674F30__004B6BD8, 0x33);
    var_6_54 = 0;
    var_5_54 = arg1;
    var_4_54 = sp;
loop_401:
    var_6_54 += 1;
    if (*var_5_54 != *var_4_54) {
        goto block_399;
    }
    var_4_54 += 1;
    var_5_54 += 1;
    if (var_6_54 < 4U) {
        goto loop_401;
    }
    var_2_61 = 1;
block_404:
    if (var_2_61 == 0) {
        goto block_407;
    }
    M2C_FIELD(arg0, f32 *, 0x75C) = fparg0;
    goto block_962;
block_406:
    var_2_62 = 0;
    goto block_411;
block_407:
    func_003B2608__004B6BD8(sp, &D_00674F50__004B6BD8, 0x33);
    var_6_55 = 0;
    var_5_55 = arg1;
    var_4_55 = sp;
loop_408:
    var_6_55 += 1;
    if (*var_5_55 != *var_4_55) {
        goto block_406;
    }
    var_4_55 += 1;
    var_5_55 += 1;
    if (var_6_55 < 4U) {
        goto loop_408;
    }
    var_2_62 = 1;
block_411:
    if (var_2_62 == 0) {
        goto block_414;
    }
    M2C_FIELD(arg0, f32 *, 0x760) = fparg0;
    goto block_962;
block_413:
    var_2_63 = 0;
    goto block_418;
block_414:
    func_003B2608__004B6BD8(sp, &D_00674F70__004B6BD8, 0x33);
    var_6_56 = 0;
    var_5_56 = arg1;
    var_4_56 = sp;
loop_415:
    var_6_56 += 1;
    if (*var_5_56 != *var_4_56) {
        goto block_413;
    }
    var_4_56 += 1;
    var_5_56 += 1;
    if (var_6_56 < 4U) {
        goto loop_415;
    }
    var_2_63 = 1;
block_418:
    if (var_2_63 == 0) {
        goto block_421;
    }
    M2C_FIELD(arg0, f32 *, 0x764) = fparg0;
    goto block_962;
block_420:
    var_2_64 = 0;
    goto block_425;
block_421:
    func_003B2608__004B6BD8(sp, &D_00674F90__004B6BD8, 0x33);
    var_6_57 = 0;
    var_5_57 = arg1;
    var_4_57 = sp;
loop_422:
    var_6_57 += 1;
    if (*var_5_57 != *var_4_57) {
        goto block_420;
    }
    var_4_57 += 1;
    var_5_57 += 1;
    if (var_6_57 < 4U) {
        goto loop_422;
    }
    var_2_64 = 1;
block_425:
    if (var_2_64 == 0) {
        goto block_428;
    }
    M2C_FIELD(arg0, f32 *, 0x768) = fparg0;
    goto block_962;
block_427:
    var_2_65 = 0;
    goto block_432;
block_428:
    func_003B2608__004B6BD8(sp, &D_00674FA8__004B6BD8, 0x33);
    var_6_58 = 0;
    var_5_58 = arg1;
    var_4_58 = sp;
loop_429:
    var_6_58 += 1;
    if (*var_5_58 != *var_4_58) {
        goto block_427;
    }
    var_4_58 += 1;
    var_5_58 += 1;
    if (var_6_58 < 4U) {
        goto loop_429;
    }
    var_2_65 = 1;
block_432:
    if (var_2_65 == 0) {
        goto block_435;
    }
    M2C_FIELD(arg0, f32 *, 0x76C) = fparg0;
    goto block_962;
block_434:
    var_2_66 = 0;
    goto block_439;
block_435:
    func_003B2608__004B6BD8(sp, &D_00674FC8__004B6BD8, 0x33);
    var_6_59 = 0;
    var_5_59 = arg1;
    var_4_59 = sp;
loop_436:
    var_6_59 += 1;
    if (*var_5_59 != *var_4_59) {
        goto block_434;
    }
    var_4_59 += 1;
    var_5_59 += 1;
    if (var_6_59 < 4U) {
        goto loop_436;
    }
    var_2_66 = 1;
block_439:
    if (var_2_66 == 0) {
        goto block_442;
    }
    M2C_FIELD(arg0, f32 *, 0x770) = fparg0;
    goto block_962;
block_441:
    var_2_67 = 0;
    goto block_446;
block_442:
    func_003B2608__004B6BD8(sp, &D_00674FE8__004B6BD8, 0x33);
    var_6_60 = 0;
    var_5_60 = arg1;
    var_4_60 = sp;
loop_443:
    var_6_60 += 1;
    if (*var_5_60 != *var_4_60) {
        goto block_441;
    }
    var_4_60 += 1;
    var_5_60 += 1;
    if (var_6_60 < 4U) {
        goto loop_443;
    }
    var_2_67 = 1;
block_446:
    if (var_2_67 == 0) {
        goto block_449;
    }
    M2C_FIELD(arg0, f32 *, 0x1B98) = fparg0;
    goto block_962;
block_448:
    var_2_68 = 0;
    goto block_453;
block_449:
    func_003B2608__004B6BD8(sp, &D_00675008__004B6BD8, 0x33);
    var_6_61 = 0;
    var_5_61 = arg1;
    var_4_61 = sp;
loop_450:
    var_6_61 += 1;
    if (*var_5_61 != *var_4_61) {
        goto block_448;
    }
    var_4_61 += 1;
    var_5_61 += 1;
    if (var_6_61 < 4U) {
        goto loop_450;
    }
    var_2_68 = 1;
block_453:
    if (var_2_68 == 0) {
        goto block_456;
    }
    M2C_FIELD(arg0, f32 *, 0x784) = fparg0;
    goto block_962;
block_455:
    var_2_69 = 0;
    goto block_460;
block_456:
    func_003B2608__004B6BD8(sp, &D_00675020__004B6BD8, 0x33);
    var_6_62 = 0;
    var_5_62 = arg1;
    var_4_62 = sp;
loop_457:
    var_6_62 += 1;
    if (*var_5_62 != *var_4_62) {
        goto block_455;
    }
    var_4_62 += 1;
    var_5_62 += 1;
    if (var_6_62 < 4U) {
        goto loop_457;
    }
    var_2_69 = 1;
block_460:
    if (var_2_69 == 0) {
        goto block_463;
    }
    M2C_FIELD(arg0, f32 *, 0x1B6C) = fparg0;
    goto block_962;
block_462:
    var_2_70 = 0;
    goto block_467;
block_463:
    func_003B2608__004B6BD8(sp, &D_00675040__004B6BD8, 0x33);
    var_6_63 = 0;
    var_5_63 = arg1;
    var_4_63 = sp;
loop_464:
    var_6_63 += 1;
    if (*var_5_63 != *var_4_63) {
        goto block_462;
    }
    var_4_63 += 1;
    var_5_63 += 1;
    if (var_6_63 < 4U) {
        goto loop_464;
    }
    var_2_70 = 1;
block_467:
    if (var_2_70 == 0) {
        goto block_470;
    }
    M2C_FIELD(arg0, f32 *, 0x1AD4) = fparg0;
    goto block_962;
block_469:
    var_2_71 = 0;
    goto block_474;
block_470:
    func_003B2608__004B6BD8(sp, &D_00675058__004B6BD8, 0x33);
    var_6_64 = 0;
    var_5_64 = arg1;
    var_4_64 = sp;
loop_471:
    var_6_64 += 1;
    if (*var_5_64 != *var_4_64) {
        goto block_469;
    }
    var_4_64 += 1;
    var_5_64 += 1;
    if (var_6_64 < 4U) {
        goto loop_471;
    }
    var_2_71 = 1;
block_474:
    if (var_2_71 == 0) {
        goto block_477;
    }
    M2C_FIELD(arg0, f32 *, 0x1AD8) = fparg0;
    goto block_962;
block_476:
    var_2_72 = 0;
    goto block_481;
block_477:
    func_003B2608__004B6BD8(sp, &D_00675078__004B6BD8, 0x33);
    var_6_65 = 0;
    var_5_65 = arg1;
    var_4_65 = sp;
loop_478:
    var_6_65 += 1;
    if (*var_5_65 != *var_4_65) {
        goto block_476;
    }
    var_4_65 += 1;
    var_5_65 += 1;
    if (var_6_65 < 4U) {
        goto loop_478;
    }
    var_2_72 = 1;
block_481:
    if (var_2_72 == 0) {
        goto block_484;
    }
    M2C_FIELD(arg0, f32 *, 0x1C28) = fparg0;
    goto block_962;
block_483:
    var_2_73 = 0;
    goto block_488;
block_484:
    func_003B2608__004B6BD8(sp, &D_00675088__004B6BD8, 0x33);
    var_6_66 = 0;
    var_5_66 = arg1;
    var_4_66 = sp;
loop_485:
    var_6_66 += 1;
    if (*var_5_66 != *var_4_66) {
        goto block_483;
    }
    var_4_66 += 1;
    var_5_66 += 1;
    if (var_6_66 < 4U) {
        goto loop_485;
    }
    var_2_73 = 1;
block_488:
    if (var_2_73 == 0) {
        goto block_491;
    }
    M2C_FIELD(arg0, f32 *, 0x1C2C) = fparg0;
    goto block_962;
block_490:
    var_2_74 = 0;
    goto block_495;
block_491:
    func_003B2608__004B6BD8(sp, &D_00675098__004B6BD8, 0x33);
    var_6_67 = 0;
    var_5_67 = arg1;
    var_4_67 = sp;
loop_492:
    var_6_67 += 1;
    if (*var_5_67 != *var_4_67) {
        goto block_490;
    }
    var_4_67 += 1;
    var_5_67 += 1;
    if (var_6_67 < 4U) {
        goto loop_492;
    }
    var_2_74 = 1;
block_495:
    if (var_2_74 == 0) {
        goto block_498;
    }
    M2C_FIELD(arg0, f32 *, 0x1C30) = fparg0;
    goto block_962;
block_497:
    var_2_75 = 0;
    goto block_502;
block_498:
    func_003B2608__004B6BD8(sp, &D_006750B0__004B6BD8, 0x33);
    var_6_68 = 0;
    var_5_68 = arg1;
    var_4_68 = sp;
loop_499:
    var_6_68 += 1;
    if (*var_5_68 != *var_4_68) {
        goto block_497;
    }
    var_4_68 += 1;
    var_5_68 += 1;
    if (var_6_68 < 4U) {
        goto loop_499;
    }
    var_2_75 = 1;
block_502:
    if (var_2_75 == 0) {
        goto block_505;
    }
    M2C_FIELD(arg0, f32 *, 0x1C34) = fparg0;
    goto block_962;
block_504:
    var_2_76 = 0;
    goto block_509;
block_505:
    func_003B2608__004B6BD8(sp, &D_006750C0__004B6BD8, 0x33);
    var_6_69 = 0;
    var_5_69 = arg1;
    var_4_69 = sp;
loop_506:
    var_6_69 += 1;
    if (*var_5_69 != *var_4_69) {
        goto block_504;
    }
    var_4_69 += 1;
    var_5_69 += 1;
    if (var_6_69 < 4U) {
        goto loop_506;
    }
    var_2_76 = 1;
block_509:
    if (var_2_76 == 0) {
        goto block_512;
    }
    M2C_FIELD(arg0, f32 *, 0x1C3C) = fparg0;
    goto block_962;
block_511:
    var_2_77 = 0;
    goto block_516;
block_512:
    func_003B2608__004B6BD8(sp, &D_006750D8__004B6BD8, 0x33);
    var_6_70 = 0;
    var_5_70 = arg1;
    var_4_70 = sp;
loop_513:
    var_6_70 += 1;
    if (*var_5_70 != *var_4_70) {
        goto block_511;
    }
    var_4_70 += 1;
    var_5_70 += 1;
    if (var_6_70 < 4U) {
        goto loop_513;
    }
    var_2_77 = 1;
block_516:
    if (var_2_77 == 0) {
        goto block_519;
    }
    M2C_FIELD(arg0, f32 *, 0x1C40) = fparg0;
    goto block_962;
block_518:
    var_2_78 = 0;
    goto block_523;
block_519:
    func_003B2608__004B6BD8(sp, &D_006750F0__004B6BD8, 0x33);
    var_6_71 = 0;
    var_5_71 = arg1;
    var_4_71 = sp;
loop_520:
    var_6_71 += 1;
    if (*var_5_71 != *var_4_71) {
        goto block_518;
    }
    var_4_71 += 1;
    var_5_71 += 1;
    if (var_6_71 < 4U) {
        goto loop_520;
    }
    var_2_78 = 1;
block_523:
    if (var_2_78 == 0) {
        goto block_529;
    }
    if (fparg0 != 0.0f) {
        goto block_526;
    }
    M2C_FIELD(arg0, s8 *, 0x1EE6) = 0;
    goto block_962;
block_526:
    M2C_FIELD(arg0, s8 *, 0x1EE6) = 1;
    goto block_962;
block_528:
    var_2_79 = 0;
    goto block_533;
block_529:
    func_003B2608__004B6BD8(sp, &D_00675100__004B6BD8, 0x33);
    var_6_72 = 0;
    var_5_72 = arg1;
    var_4_72 = sp;
loop_530:
    var_6_72 += 1;
    if (*var_5_72 != *var_4_72) {
        goto block_528;
    }
    var_4_72 += 1;
    var_5_72 += 1;
    if (var_6_72 < 4U) {
        goto loop_530;
    }
    var_2_79 = 1;
block_533:
    if (var_2_79 == 0) {
        goto block_540;
    }
    var_2_80 = 1;
    if (fparg0 != 0.0f) {
        goto block_536;
    }
    var_2_80 = 0;
block_536:
    if (var_2_80 == 0) {
        goto block_538;
    }
    M2C_FIELD(arg0, s8 *, 0x1EF6) = 1;
    goto block_962;
block_538:
    M2C_FIELD(arg0, s8 *, 0x1EF6) = 0;
    goto block_962;
block_539:
    var_2_81 = 0;
    goto block_544;
block_540:
    func_003B2608__004B6BD8(sp, &D_00675110__004B6BD8, 0x33);
    var_6_73 = 0;
    var_5_73 = arg1;
    var_4_73 = sp;
loop_541:
    var_6_73 += 1;
    if (*var_5_73 != *var_4_73) {
        goto block_539;
    }
    var_4_73 += 1;
    var_5_73 += 1;
    if (var_6_73 < 4U) {
        goto loop_541;
    }
    var_2_81 = 1;
block_544:
    if (var_2_81 == 0) {
        goto block_551;
    }
    var_2_82 = 1;
    if (fparg0 != 0.0f) {
        goto block_547;
    }
    var_2_82 = 0;
block_547:
    temp_4 = M2C_FIELD(arg0, void **, 0x1CD8);
    if (var_2_82 == 0) {
        goto block_549;
    }
    M2C_FIELD(temp_4, s8 *, 0xA8E) = 1;
    goto block_962;
block_549:
    M2C_FIELD(temp_4, s8 *, 0xA8E) = 0;
    goto block_962;
block_550:
    var_2_83 = 0;
    goto block_555;
block_551:
    func_003B2608__004B6BD8(sp, &D_00675120__004B6BD8, 0x33);
    var_6_74 = 0;
    var_5_74 = arg1;
    var_4_74 = sp;
loop_552:
    var_6_74 += 1;
    if (*var_5_74 != *var_4_74) {
        goto block_550;
    }
    var_4_74 += 1;
    var_5_74 += 1;
    if (var_6_74 < 4U) {
        goto loop_552;
    }
    var_2_83 = 1;
block_555:
    if (var_2_83 == 0) {
        goto block_558;
    }
    M2C_FIELD(arg0, f32 *, 0x1C18) = fparg0;
    goto block_962;
block_557:
    var_2_84 = 0;
    goto block_562;
block_558:
    func_003B2608__004B6BD8(sp, &D_00675138__004B6BD8, 0x33);
    var_6_75 = 0;
    var_5_75 = arg1;
    var_4_75 = sp;
loop_559:
    var_6_75 += 1;
    if (*var_5_75 != *var_4_75) {
        goto block_557;
    }
    var_4_75 += 1;
    var_5_75 += 1;
    if (var_6_75 < 4U) {
        goto loop_559;
    }
    var_2_84 = 1;
block_562:
    if (var_2_84 == 0) {
        goto block_565;
    }
    M2C_FIELD(arg0, f32 *, 0x1C1C) = fparg0;
    goto block_962;
block_564:
    var_2_85 = 0;
    goto block_569;
block_565:
    func_003B2608__004B6BD8(sp, &D_00675150__004B6BD8, 0x33);
    var_6_76 = 0;
    var_5_76 = arg1;
    var_4_76 = sp;
loop_566:
    var_6_76 += 1;
    if (*var_5_76 != *var_4_76) {
        goto block_564;
    }
    var_4_76 += 1;
    var_5_76 += 1;
    if (var_6_76 < 4U) {
        goto loop_566;
    }
    var_2_85 = 1;
block_569:
    if (var_2_85 == 0) {
        goto block_572;
    }
    M2C_FIELD(arg0, f32 *, 0x1C08) = fparg0;
    goto block_962;
block_571:
    var_2_86 = 0;
    goto block_576;
block_572:
    func_003B2608__004B6BD8(sp, &D_00675168__004B6BD8, 0x33);
    var_6_77 = 0;
    var_5_77 = arg1;
    var_4_77 = sp;
loop_573:
    var_6_77 += 1;
    if (*var_5_77 != *var_4_77) {
        goto block_571;
    }
    var_4_77 += 1;
    var_5_77 += 1;
    if (var_6_77 < 4U) {
        goto loop_573;
    }
    var_2_86 = 1;
block_576:
    if (var_2_86 == 0) {
        goto block_579;
    }
    M2C_FIELD(arg0, f32 *, 0x1C0C) = fparg0;
    goto block_962;
block_578:
    var_2_87 = 0;
    goto block_583;
block_579:
    func_003B2608__004B6BD8(sp, &D_00675188__004B6BD8, 0x33);
    var_6_78 = 0;
    var_5_78 = arg1;
    var_4_78 = sp;
loop_580:
    var_6_78 += 1;
    if (*var_5_78 != *var_4_78) {
        goto block_578;
    }
    var_4_78 += 1;
    var_5_78 += 1;
    if (var_6_78 < 4U) {
        goto loop_580;
    }
    var_2_87 = 1;
block_583:
    if (var_2_87 == 0) {
        goto block_586;
    }
    M2C_FIELD(arg0, f32 *, 0x1C10) = fparg0;
    goto block_962;
block_585:
    var_2_88 = 0;
    goto block_590;
block_586:
    func_003B2608__004B6BD8(sp, &D_006751A0__004B6BD8, 0x33);
    var_6_79 = 0;
    var_5_79 = arg1;
    var_4_79 = sp;
loop_587:
    var_6_79 += 1;
    if (*var_5_79 != *var_4_79) {
        goto block_585;
    }
    var_4_79 += 1;
    var_5_79 += 1;
    if (var_6_79 < 4U) {
        goto loop_587;
    }
    var_2_88 = 1;
block_590:
    if (var_2_88 == 0) {
        goto block_593;
    }
    M2C_FIELD(arg0, f32 *, 0x1C14) = fparg0;
    goto block_962;
block_592:
    var_2_89 = 0;
    goto block_597;
block_593:
    func_003B2608__004B6BD8(sp, &D_006751B8__004B6BD8, 0x33);
    var_6_80 = 0;
    var_5_80 = arg1;
    var_4_80 = sp;
loop_594:
    var_6_80 += 1;
    if (*var_5_80 != *var_4_80) {
        goto block_592;
    }
    var_4_80 += 1;
    var_5_80 += 1;
    if (var_6_80 < 4U) {
        goto loop_594;
    }
    var_2_89 = 1;
block_597:
    if (var_2_89 != 0) {
        goto block_599;
    }
    goto block_604;
block_599:
    if ((s32) fparg0 == 0) {
        goto block_602;
    }
    M2C_FIELD(arg0, s8 *, 0x1F08) = 1;
    goto block_962;
block_602:
    M2C_FIELD(arg0, s8 *, 0x1F08) = 0;
    goto block_962;
block_603:
    var_2_90 = 0;
    goto block_608;
block_604:
    func_003B2608__004B6BD8(sp, &D_006751D0__004B6BD8, 0x33);
    var_6_81 = 0;
    var_5_81 = arg1;
    var_4_81 = sp;
loop_605:
    var_6_81 += 1;
    if (*var_5_81 != *var_4_81) {
        goto block_603;
    }
    var_4_81 += 1;
    var_5_81 += 1;
    if (var_6_81 < 4U) {
        goto loop_605;
    }
    var_2_90 = 1;
block_608:
    if (var_2_90 == 0) {
        goto block_611;
    }
    M2C_FIELD(arg0, f32 *, 0x1C20) = fparg0;
    goto block_962;
block_610:
    var_2_91 = 0;
    goto block_615;
block_611:
    func_003B2608__004B6BD8(sp, &D_006751E0__004B6BD8, 0x33);
    var_6_82 = 0;
    var_5_82 = arg1;
    var_4_82 = sp;
loop_612:
    var_6_82 += 1;
    if (*var_5_82 != *var_4_82) {
        goto block_610;
    }
    var_4_82 += 1;
    var_5_82 += 1;
    if (var_6_82 < 4U) {
        goto loop_612;
    }
    var_2_91 = 1;
block_615:
    if (var_2_91 == 0) {
        goto block_618;
    }
    M2C_FIELD(arg0, f32 *, 0x1C24) = fparg0;
    goto block_962;
block_617:
    var_2_92 = 0;
    goto block_622;
block_618:
    func_003B2608__004B6BD8(sp, &D_006751F0__004B6BD8, 0x33);
    var_6_83 = 0;
    var_5_83 = arg1;
    var_4_83 = sp;
loop_619:
    var_6_83 += 1;
    if (*var_5_83 != *var_4_83) {
        goto block_617;
    }
    var_4_83 += 1;
    var_5_83 += 1;
    if (var_6_83 < 4U) {
        goto loop_619;
    }
    var_2_92 = 1;
block_622:
    if (var_2_92 == 0) {
        goto block_625;
    }
    M2C_FIELD(arg0, s32 *, 0x1D0C) = (s32) fparg0;
    goto block_962;
block_624:
    var_2_93 = 0;
    goto block_629;
block_625:
    func_003B2608__004B6BD8(sp, &D_00675200__004B6BD8, 0x33);
    var_6_84 = 0;
    var_5_84 = arg1;
    var_4_84 = sp;
loop_626:
    var_6_84 += 1;
    if (*var_5_84 != *var_4_84) {
        goto block_624;
    }
    var_4_84 += 1;
    var_5_84 += 1;
    if (var_6_84 < 4U) {
        goto loop_626;
    }
    var_2_93 = 1;
block_629:
    if (var_2_93 == 0) {
        goto block_632;
    }
    M2C_FIELD(arg0, f32 *, 0x1C60) = fparg0;
    goto block_962;
block_631:
    var_2_94 = 0;
    goto block_636;
block_632:
    func_003B2608__004B6BD8(sp, &D_00675218__004B6BD8, 0x33);
    var_6_85 = 0;
    var_5_85 = arg1;
    var_4_85 = sp;
loop_633:
    var_6_85 += 1;
    if (*var_5_85 != *var_4_85) {
        goto block_631;
    }
    var_4_85 += 1;
    var_5_85 += 1;
    if (var_6_85 < 4U) {
        goto loop_633;
    }
    var_2_94 = 1;
block_636:
    if (var_2_94 == 0) {
        goto block_639;
    }
    M2C_FIELD(arg0, f32 *, 0x740) = fparg0;
    goto block_962;
block_638:
    var_2_95 = 0;
    goto block_643;
block_639:
    func_003B2608__004B6BD8(sp, &D_00675238__004B6BD8, 0x33);
    var_6_86 = 0;
    var_5_86 = arg1;
    var_4_86 = sp;
loop_640:
    var_6_86 += 1;
    if (*var_5_86 != *var_4_86) {
        goto block_638;
    }
    var_4_86 += 1;
    var_5_86 += 1;
    if (var_6_86 < 4U) {
        goto loop_640;
    }
    var_2_95 = 1;
block_643:
    if (var_2_95 == 0) {
        goto block_646;
    }
    M2C_FIELD(arg0, f32 *, 0x744) = fparg0;
    goto block_962;
block_645:
    var_2_96 = 0;
    goto block_650;
block_646:
    func_003B2608__004B6BD8(sp, &D_00675248__004B6BD8, 0x33);
    var_6_87 = 0;
    var_5_87 = arg1;
    var_4_87 = sp;
loop_647:
    var_6_87 += 1;
    if (*var_5_87 != *var_4_87) {
        goto block_645;
    }
    var_4_87 += 1;
    var_5_87 += 1;
    if (var_6_87 < 4U) {
        goto loop_647;
    }
    var_2_96 = 1;
block_650:
    if (var_2_96 == 0) {
        goto block_653;
    }
    M2C_FIELD(arg0, f32 *, 0x748) = fparg0;
    goto block_962;
block_652:
    var_2_97 = 0;
    goto block_657;
block_653:
    func_003B2608__004B6BD8(sp, &D_00675260__004B6BD8, 0x33);
    var_6_88 = 0;
    var_5_88 = arg1;
    var_4_88 = sp;
loop_654:
    var_6_88 += 1;
    if (*var_5_88 != *var_4_88) {
        goto block_652;
    }
    var_4_88 += 1;
    var_5_88 += 1;
    if (var_6_88 < 4U) {
        goto loop_654;
    }
    var_2_97 = 1;
block_657:
    if (var_2_97 == 0) {
        goto block_660;
    }
    M2C_FIELD(arg0, f32 *, 0x74C) = fparg0;
    goto block_962;
block_659:
    var_2_98 = 0;
    goto block_664;
block_660:
    func_003B2608__004B6BD8(sp, &D_00675278__004B6BD8, 0x33);
    var_6_89 = 0;
    var_5_89 = arg1;
    var_4_89 = sp;
loop_661:
    var_6_89 += 1;
    if (*var_5_89 != *var_4_89) {
        goto block_659;
    }
    var_4_89 += 1;
    var_5_89 += 1;
    if (var_6_89 < 4U) {
        goto loop_661;
    }
    var_2_98 = 1;
block_664:
    if (var_2_98 == 0) {
        goto block_667;
    }
    M2C_FIELD(arg0, f32 *, 0x750) = fparg0;
    goto block_962;
block_666:
    var_2_99 = 0;
    goto block_671;
block_667:
    func_003B2608__004B6BD8(sp, &D_00675290__004B6BD8, 0x33);
    var_6_90 = 0;
    var_5_90 = arg1;
    var_4_90 = sp;
loop_668:
    var_6_90 += 1;
    if (*var_5_90 != *var_4_90) {
        goto block_666;
    }
    var_4_90 += 1;
    var_5_90 += 1;
    if (var_6_90 < 4U) {
        goto loop_668;
    }
    var_2_99 = 1;
block_671:
    if (var_2_99 == 0) {
        goto block_674;
    }
    M2C_FIELD(arg0, f32 *, 0x754) = fparg0;
    goto block_962;
block_673:
    var_2_100 = 0;
    goto block_678;
block_674:
    func_003B2608__004B6BD8(sp, &D_006752A8__004B6BD8, 0x33);
    var_6_91 = 0;
    var_5_91 = arg1;
    var_4_91 = sp;
loop_675:
    var_6_91 += 1;
    if (*var_5_91 != *var_4_91) {
        goto block_673;
    }
    var_4_91 += 1;
    var_5_91 += 1;
    if (var_6_91 < 4U) {
        goto loop_675;
    }
    var_2_100 = 1;
block_678:
    if (var_2_100 == 0) {
        goto block_681;
    }
    M2C_FIELD(arg0, f32 *, 0x758) = fparg0;
    goto block_962;
block_680:
    var_2_101 = 0;
    goto block_685;
block_681:
    func_003B2608__004B6BD8(sp, &D_006752C8__004B6BD8, 0x33);
    var_6_92 = 0;
    var_5_92 = arg1;
    var_4_92 = sp;
loop_682:
    var_6_92 += 1;
    if (*var_5_92 != *var_4_92) {
        goto block_680;
    }
    var_4_92 += 1;
    var_5_92 += 1;
    if (var_6_92 < 4U) {
        goto loop_682;
    }
    var_2_101 = 1;
block_685:
    if (var_2_101 == 0) {
        goto block_688;
    }
    M2C_FIELD(arg0, f32 *, 0x6EC) = fparg0;
    goto block_962;
block_687:
    var_2_102 = 0;
    goto block_692;
block_688:
    func_003B2608__004B6BD8(sp, &D_006752E0__004B6BD8, 0x33);
    var_6_93 = 0;
    var_5_93 = arg1;
    var_4_93 = sp;
loop_689:
    var_6_93 += 1;
    if (*var_5_93 != *var_4_93) {
        goto block_687;
    }
    var_4_93 += 1;
    var_5_93 += 1;
    if (var_6_93 < 4U) {
        goto loop_689;
    }
    var_2_102 = 1;
block_692:
    if (var_2_102 == 0) {
        goto block_695;
    }
    M2C_FIELD(arg0, f32 *, 0x6F0) = fparg0;
    goto block_962;
block_694:
    var_2_103 = 0;
    goto block_699;
block_695:
    func_003B2608__004B6BD8(sp, &D_00675300__004B6BD8, 0x33);
    var_6_94 = 0;
    var_5_94 = arg1;
    var_4_94 = sp;
loop_696:
    var_6_94 += 1;
    if (*var_5_94 != *var_4_94) {
        goto block_694;
    }
    var_4_94 += 1;
    var_5_94 += 1;
    if (var_6_94 < 4U) {
        goto loop_696;
    }
    var_2_103 = 1;
block_699:
    if (var_2_103 == 0) {
        goto block_702;
    }
    M2C_FIELD(arg0, f32 *, 0x6FC) = fparg0;
    goto block_962;
block_701:
    var_2_104 = 0;
    goto block_706;
block_702:
    func_003B2608__004B6BD8(sp, &D_00675320__004B6BD8, 0x33);
    var_6_95 = 0;
    var_5_95 = arg1;
    var_4_95 = sp;
loop_703:
    var_6_95 += 1;
    if (*var_5_95 != *var_4_95) {
        goto block_701;
    }
    var_4_95 += 1;
    var_5_95 += 1;
    if (var_6_95 < 4U) {
        goto loop_703;
    }
    var_2_104 = 1;
block_706:
    if (var_2_104 == 0) {
        goto block_709;
    }
    M2C_FIELD(arg0, f32 *, 0x71C) = fparg0;
    goto block_962;
block_708:
    var_2_105 = 0;
    goto block_713;
block_709:
    func_003B2608__004B6BD8(sp, &D_00675340__004B6BD8, 0x33);
    var_6_96 = 0;
    var_5_96 = arg1;
    var_4_96 = sp;
loop_710:
    var_6_96 += 1;
    if (*var_5_96 != *var_4_96) {
        goto block_708;
    }
    var_4_96 += 1;
    var_5_96 += 1;
    if (var_6_96 < 4U) {
        goto loop_710;
    }
    var_2_105 = 1;
block_713:
    if (var_2_105 == 0) {
        goto block_716;
    }
    M2C_FIELD(arg0, f32 *, 0x720) = fparg0;
    goto block_962;
block_715:
    var_2_106 = 0;
    goto block_720;
block_716:
    func_003B2608__004B6BD8(sp, &D_00675360__004B6BD8, 0x33);
    var_6_97 = 0;
    var_5_97 = arg1;
    var_4_97 = sp;
loop_717:
    var_6_97 += 1;
    if (*var_5_97 != *var_4_97) {
        goto block_715;
    }
    var_4_97 += 1;
    var_5_97 += 1;
    if (var_6_97 < 4U) {
        goto loop_717;
    }
    var_2_106 = 1;
block_720:
    if (var_2_106 == 0) {
        goto block_723;
    }
    M2C_FIELD(arg0, f32 *, 0x724) = fparg0;
    goto block_962;
block_722:
    var_2_107 = 0;
    goto block_727;
block_723:
    func_003B2608__004B6BD8(sp, &D_00675380__004B6BD8, 0x33);
    var_6_98 = 0;
    var_5_98 = arg1;
    var_4_98 = sp;
loop_724:
    var_6_98 += 1;
    if (*var_5_98 != *var_4_98) {
        goto block_722;
    }
    var_4_98 += 1;
    var_5_98 += 1;
    if (var_6_98 < 4U) {
        goto loop_724;
    }
    var_2_107 = 1;
block_727:
    if (var_2_107 == 0) {
        goto block_730;
    }
    M2C_FIELD(arg0, f32 *, 0x728) = fparg0;
    goto block_962;
block_729:
    var_2_108 = 0;
    goto block_734;
block_730:
    func_003B2608__004B6BD8(sp, &D_00675398__004B6BD8, 0x33);
    var_6_99 = 0;
    var_5_99 = arg1;
    var_4_99 = sp;
loop_731:
    var_6_99 += 1;
    if (*var_5_99 != *var_4_99) {
        goto block_729;
    }
    var_4_99 += 1;
    var_5_99 += 1;
    if (var_6_99 < 4U) {
        goto loop_731;
    }
    var_2_108 = 1;
block_734:
    if (var_2_108 == 0) {
        goto block_737;
    }
    M2C_FIELD(arg0, f32 *, 0x1E40) = fparg0;
    goto block_962;
block_736:
    var_2_109 = 0;
    goto block_741;
block_737:
    func_003B2608__004B6BD8(sp, &D_006753B0__004B6BD8, 0x33);
    var_6_100 = 0;
    var_5_100 = arg1;
    var_4_100 = sp;
loop_738:
    var_6_100 += 1;
    if (*var_5_100 != *var_4_100) {
        goto block_736;
    }
    var_4_100 += 1;
    var_5_100 += 1;
    if (var_6_100 < 4U) {
        goto loop_738;
    }
    var_2_109 = 1;
block_741:
    if (var_2_109 == 0) {
        goto block_744;
    }
    M2C_FIELD(arg0, f32 *, 0x1E44) = fparg0;
    goto block_962;
block_743:
    var_2_110 = 0;
    goto block_748;
block_744:
    func_003B2608__004B6BD8(sp, &D_006753D0__004B6BD8, 0x33);
    var_6_101 = 0;
    var_5_101 = arg1;
    var_4_101 = sp;
loop_745:
    var_6_101 += 1;
    if (*var_5_101 != *var_4_101) {
        goto block_743;
    }
    var_4_101 += 1;
    var_5_101 += 1;
    if (var_6_101 < 4U) {
        goto loop_745;
    }
    var_2_110 = 1;
block_748:
    if (var_2_110 == 0) {
        goto block_751;
    }
    M2C_FIELD(arg0, f32 *, 0x1E48) = fparg0;
    goto block_962;
block_750:
    var_2_111 = 0;
    goto block_755;
block_751:
    func_003B2608__004B6BD8(sp, &D_006753F0__004B6BD8, 0x33);
    var_6_102 = 0;
    var_5_102 = arg1;
    var_4_102 = sp;
loop_752:
    var_6_102 += 1;
    if (*var_5_102 != *var_4_102) {
        goto block_750;
    }
    var_4_102 += 1;
    var_5_102 += 1;
    if (var_6_102 < 4U) {
        goto loop_752;
    }
    var_2_111 = 1;
block_755:
    if (var_2_111 == 0) {
        goto block_758;
    }
    M2C_FIELD(arg0, f32 *, 0x1E4C) = fparg0;
    goto block_962;
block_757:
    var_2_112 = 0;
    goto block_762;
block_758:
    func_003B2608__004B6BD8(sp, &D_00675410__004B6BD8, 0x33);
    var_6_103 = 0;
    var_5_103 = arg1;
    var_4_103 = sp;
loop_759:
    var_6_103 += 1;
    if (*var_5_103 != *var_4_103) {
        goto block_757;
    }
    var_4_103 += 1;
    var_5_103 += 1;
    if (var_6_103 < 4U) {
        goto loop_759;
    }
    var_2_112 = 1;
block_762:
    if (var_2_112 == 0) {
        goto block_765;
    }
    M2C_FIELD(arg0, f32 *, 0x6E0) = fparg0;
    goto block_962;
block_764:
    var_2_113 = 0;
    goto block_769;
block_765:
    func_003B2608__004B6BD8(sp, &D_00675428__004B6BD8, 0x33);
    var_6_104 = 0;
    var_5_104 = arg1;
    var_4_104 = sp;
loop_766:
    var_6_104 += 1;
    if (*var_5_104 != *var_4_104) {
        goto block_764;
    }
    var_4_104 += 1;
    var_5_104 += 1;
    if (var_6_104 < 4U) {
        goto loop_766;
    }
    var_2_113 = 1;
block_769:
    if (var_2_113 == 0) {
        goto block_772;
    }
    M2C_FIELD(arg0, f32 *, 0x6E4) = fparg0;
    goto block_962;
block_771:
    var_2_114 = 0;
    goto block_776;
block_772:
    func_003B2608__004B6BD8(sp, &D_00675448__004B6BD8, 0x33);
    var_6_105 = 0;
    var_5_105 = arg1;
    var_4_105 = sp;
loop_773:
    var_6_105 += 1;
    if (*var_5_105 != *var_4_105) {
        goto block_771;
    }
    var_4_105 += 1;
    var_5_105 += 1;
    if (var_6_105 < 4U) {
        goto loop_773;
    }
    var_2_114 = 1;
block_776:
    if (var_2_114 != 0) {
        goto block_778;
    }
    goto block_783;
block_778:
    if ((s32) fparg0 == 0) {
        goto block_781;
    }
    M2C_FIELD(arg0, s8 *, 0x1F1A) = 1;
    goto block_962;
block_781:
    M2C_FIELD(arg0, s8 *, 0x1F1A) = 0;
    goto block_962;
block_782:
    var_2_115 = 0;
    goto block_787;
block_783:
    func_003B2608__004B6BD8(sp, &D_00675460__004B6BD8, 0x33);
    var_6_106 = 0;
    var_5_106 = arg1;
    var_4_106 = sp;
loop_784:
    var_6_106 += 1;
    if (*var_5_106 != *var_4_106) {
        goto block_782;
    }
    var_4_106 += 1;
    var_5_106 += 1;
    if (var_6_106 < 4U) {
        goto loop_784;
    }
    var_2_115 = 1;
block_787:
    if (var_2_115 == 0) {
        goto block_790;
    }
    M2C_FIELD(arg0, f32 *, 0x1BC8) = fparg0;
    goto block_962;
block_789:
    var_2_116 = 0;
    goto block_794;
block_790:
    func_003B2608__004B6BD8(sp, &D_00675470__004B6BD8, 0x33);
    var_6_107 = 0;
    var_5_107 = arg1;
    var_4_107 = sp;
loop_791:
    var_6_107 += 1;
    if (*var_5_107 != *var_4_107) {
        goto block_789;
    }
    var_4_107 += 1;
    var_5_107 += 1;
    if (var_6_107 < 4U) {
        goto loop_791;
    }
    var_2_116 = 1;
block_794:
    if (var_2_116 == 0) {
        goto block_797;
    }
    M2C_FIELD(arg0, f32 *, 0x1BCC) = fparg0;
    goto block_962;
block_796:
    var_2_117 = 0;
    goto block_801;
block_797:
    func_003B2608__004B6BD8(sp, &D_00675480__004B6BD8, 0x33);
    var_6_108 = 0;
    var_5_108 = arg1;
    var_4_108 = sp;
loop_798:
    var_6_108 += 1;
    if (*var_5_108 != *var_4_108) {
        goto block_796;
    }
    var_4_108 += 1;
    var_5_108 += 1;
    if (var_6_108 < 4U) {
        goto loop_798;
    }
    var_2_117 = 1;
block_801:
    if (var_2_117 == 0) {
        goto block_804;
    }
    M2C_FIELD(arg0, f32 *, 0x1BC8) = (f32) (fparg0 * D_006756E0__004B6BD8);
    return 1;
block_803:
    var_2_118 = 0;
    goto block_808;
block_804:
    func_003B2608__004B6BD8(sp, &D_00675498__004B6BD8, 0x33);
    var_6_109 = 0;
    var_5_109 = arg1;
    var_4_109 = sp;
loop_805:
    var_6_109 += 1;
    if (*var_5_109 != *var_4_109) {
        goto block_803;
    }
    var_4_109 += 1;
    var_5_109 += 1;
    if (var_6_109 < 4U) {
        goto loop_805;
    }
    var_2_118 = 1;
block_808:
    if (var_2_118 == 0) {
        goto block_811;
    }
    M2C_FIELD(arg0, f32 *, 0x1BCC) = (f32) (fparg0 * D_006756E0__004B6BD8);
    return 1;
block_810:
    var_2_119 = 0;
    goto block_815;
block_811:
    func_003B2608__004B6BD8(sp, &D_006754B0__004B6BD8, 0x33);
    var_6_110 = 0;
    var_5_110 = arg1;
    var_4_110 = sp;
loop_812:
    var_6_110 += 1;
    if (*var_5_110 != *var_4_110) {
        goto block_810;
    }
    var_4_110 += 1;
    var_5_110 += 1;
    if (var_6_110 < 4U) {
        goto loop_812;
    }
    var_2_119 = 1;
block_815:
    if (var_2_119 == 0) {
        goto block_818;
    }
    M2C_FIELD(arg0, f32 *, 0x1BD0) = fparg0;
    goto block_962;
block_817:
    var_2_120 = 0;
    goto block_822;
block_818:
    func_003B2608__004B6BD8(sp, &D_006754C0__004B6BD8, 0x33);
    var_6_111 = 0;
    var_5_111 = arg1;
    var_4_111 = sp;
loop_819:
    var_6_111 += 1;
    if (*var_5_111 != *var_4_111) {
        goto block_817;
    }
    var_4_111 += 1;
    var_5_111 += 1;
    if (var_6_111 < 4U) {
        goto loop_819;
    }
    var_2_120 = 1;
block_822:
    if (var_2_120 == 0) {
        goto block_825;
    }
    M2C_FIELD(arg0, f32 *, 0x1BC4) = fparg0;
    goto block_962;
block_824:
    var_2_121 = 0;
    goto block_829;
block_825:
    func_003B2608__004B6BD8(sp, &D_006754D8__004B6BD8, 0x33);
    var_6_112 = 0;
    var_5_112 = arg1;
    var_4_112 = sp;
loop_826:
    var_6_112 += 1;
    if (*var_5_112 != *var_4_112) {
        goto block_824;
    }
    var_4_112 += 1;
    var_5_112 += 1;
    if (var_6_112 < 4U) {
        goto loop_826;
    }
    var_2_121 = 1;
block_829:
    if (var_2_121 == 0) {
        goto block_832;
    }
    M2C_FIELD(arg0, f32 *, 0x1C70) = fparg0;
    goto block_962;
block_831:
    var_2_122 = 0;
    goto block_836;
block_832:
    func_003B2608__004B6BD8(sp, &D_006754F8__004B6BD8, 0x33);
    var_6_113 = 0;
    var_5_113 = arg1;
    var_4_113 = sp;
loop_833:
    var_6_113 += 1;
    if (*var_5_113 != *var_4_113) {
        goto block_831;
    }
    var_4_113 += 1;
    var_5_113 += 1;
    if (var_6_113 < 4U) {
        goto loop_833;
    }
    var_2_122 = 1;
block_836:
    if (var_2_122 == 0) {
        goto block_839;
    }
    M2C_FIELD(arg0, f32 *, 0x1C74) = fparg0;
    goto block_962;
block_838:
    var_2_123 = 0;
    goto block_843;
block_839:
    func_003B2608__004B6BD8(sp, &D_00675518__004B6BD8, 0x33);
    var_6_114 = 0;
    var_5_114 = arg1;
    var_4_114 = sp;
loop_840:
    var_6_114 += 1;
    if (*var_5_114 != *var_4_114) {
        goto block_838;
    }
    var_4_114 += 1;
    var_5_114 += 1;
    if (var_6_114 < 4U) {
        goto loop_840;
    }
    var_2_123 = 1;
block_843:
    if (var_2_123 == 0) {
        goto block_846;
    }
    M2C_FIELD(arg0, f32 *, 0x774) = fparg0;
    goto block_962;
block_845:
    var_2_124 = 0;
    goto block_850;
block_846:
    func_003B2608__004B6BD8(sp, &D_00675538__004B6BD8, 0x33);
    var_6_115 = 0;
    var_5_115 = arg1;
    var_4_115 = sp;
loop_847:
    var_6_115 += 1;
    if (*var_5_115 != *var_4_115) {
        goto block_845;
    }
    var_4_115 += 1;
    var_5_115 += 1;
    if (var_6_115 < 4U) {
        goto loop_847;
    }
    var_2_124 = 1;
block_850:
    if (var_2_124 == 0) {
        goto block_853;
    }
    M2C_FIELD(arg0, f32 *, 0x778) = fparg0;
    goto block_962;
block_852:
    var_2_125 = 0;
    goto block_857;
block_853:
    func_003B2608__004B6BD8(sp, &D_00675558__004B6BD8, 0x33);
    var_6_116 = 0;
    var_5_116 = arg1;
    var_4_116 = sp;
loop_854:
    var_6_116 += 1;
    if (*var_5_116 != *var_4_116) {
        goto block_852;
    }
    var_4_116 += 1;
    var_5_116 += 1;
    if (var_6_116 < 4U) {
        goto loop_854;
    }
    var_2_125 = 1;
block_857:
    if (var_2_125 == 0) {
        goto block_860;
    }
    M2C_FIELD(arg0, f32 *, 0x77C) = fparg0;
    goto block_962;
block_859:
    var_2_126 = 0;
    goto block_864;
block_860:
    func_003B2608__004B6BD8(sp, &D_00675578__004B6BD8, 0x33);
    var_6_117 = 0;
    var_5_117 = arg1;
    var_4_117 = sp;
loop_861:
    var_6_117 += 1;
    if (*var_5_117 != *var_4_117) {
        goto block_859;
    }
    var_4_117 += 1;
    var_5_117 += 1;
    if (var_6_117 < 4U) {
        goto loop_861;
    }
    var_2_126 = 1;
block_864:
    if (var_2_126 == 0) {
        goto block_867;
    }
    M2C_FIELD(arg0, f32 *, 0x780) = fparg0;
    goto block_962;
block_866:
    var_2_127 = 0;
    goto block_871;
block_867:
    func_003B2608__004B6BD8(sp, &D_00675598__004B6BD8, 0x33);
    var_6_118 = 0;
    var_5_118 = arg1;
    var_4_118 = sp;
loop_868:
    var_6_118 += 1;
    if (*var_5_118 != *var_4_118) {
        goto block_866;
    }
    var_4_118 += 1;
    var_5_118 += 1;
    if (var_6_118 < 4U) {
        goto loop_868;
    }
    var_2_127 = 1;
block_871:
    if (var_2_127 == 0) {
        goto block_874;
    }
    M2C_FIELD(arg0, f32 *, 0x1E04) = fparg0;
    goto block_962;
block_873:
    var_2_128 = 0;
    goto block_878;
block_874:
    func_003B2608__004B6BD8(sp, &D_006755B8__004B6BD8, 0x33);
    var_6_119 = 0;
    var_5_119 = arg1;
    var_4_119 = sp;
loop_875:
    var_6_119 += 1;
    if (*var_5_119 != *var_4_119) {
        goto block_873;
    }
    var_4_119 += 1;
    var_5_119 += 1;
    if (var_6_119 < 4U) {
        goto loop_875;
    }
    var_2_128 = 1;
block_878:
    if (var_2_128 == 0) {
        goto block_881;
    }
    M2C_FIELD(arg0, f32 *, 0x1E08) = fparg0;
    goto block_962;
block_880:
    var_2_129 = 0;
    goto block_885;
block_881:
    func_003B2608__004B6BD8(sp, &D_006755D0__004B6BD8, 0x33);
    var_6_120 = 0;
    var_5_120 = arg1;
    var_4_120 = sp;
loop_882:
    var_6_120 += 1;
    if (*var_5_120 != *var_4_120) {
        goto block_880;
    }
    var_4_120 += 1;
    var_5_120 += 1;
    if (var_6_120 < 4U) {
        goto loop_882;
    }
    var_2_129 = 1;
block_885:
    if (var_2_129 == 0) {
        goto block_888;
    }
    M2C_FIELD(arg0, f32 *, 0x1CAC) = fparg0;
    goto block_962;
block_887:
    var_2_130 = 0;
    goto block_892;
block_888:
    func_003B2608__004B6BD8(sp, &D_006755E0__004B6BD8, 0x33);
    var_6_121 = 0;
    var_5_121 = arg1;
    var_4_121 = sp;
loop_889:
    var_6_121 += 1;
    if (*var_5_121 != *var_4_121) {
        goto block_887;
    }
    var_4_121 += 1;
    var_5_121 += 1;
    if (var_6_121 < 4U) {
        goto loop_889;
    }
    var_2_130 = 1;
block_892:
    if (var_2_130 == 0) {
        goto block_895;
    }
    M2C_FIELD(arg0, f32 *, 0x1CB0) = fparg0;
    goto block_962;
block_894:
    var_2_131 = 0;
    goto block_899;
block_895:
    func_003B2608__004B6BD8(sp, &D_00675600__004B6BD8, 0x33);
    var_6_122 = 0;
    var_5_122 = arg1;
    var_4_122 = sp;
loop_896:
    var_6_122 += 1;
    if (*var_5_122 != *var_4_122) {
        goto block_894;
    }
    var_4_122 += 1;
    var_5_122 += 1;
    if (var_6_122 < 4U) {
        goto loop_896;
    }
    var_2_131 = 1;
block_899:
    if (var_2_131 == 0) {
        goto block_902;
    }
    M2C_FIELD(arg0, f32 *, 0x1CB4) = fparg0;
    goto block_962;
block_901:
    var_2_132 = 0;
    goto block_906;
block_902:
    func_003B2608__004B6BD8(sp, &D_00675620__004B6BD8, 0x33);
    var_6_123 = 0;
    var_5_123 = arg1;
    var_4_123 = sp;
loop_903:
    var_6_123 += 1;
    if (*var_5_123 != *var_4_123) {
        goto block_901;
    }
    var_4_123 += 1;
    var_5_123 += 1;
    if (var_6_123 < 4U) {
        goto loop_903;
    }
    var_2_132 = 1;
block_906:
    if (var_2_132 == 0) {
        goto block_909;
    }
    M2C_FIELD(arg0, f32 *, 0x1CB8) = fparg0;
    goto block_962;
block_908:
    var_2_133 = 0;
    goto block_913;
block_909:
    func_003B2608__004B6BD8(sp, &D_00675638__004B6BD8, 0x33);
    var_6_124 = 0;
    var_5_124 = arg1;
    var_4_124 = sp;
loop_910:
    var_6_124 += 1;
    if (*var_5_124 != *var_4_124) {
        goto block_908;
    }
    var_4_124 += 1;
    var_5_124 += 1;
    if (var_6_124 < 4U) {
        goto loop_910;
    }
    var_2_133 = 1;
block_913:
    if (var_2_133 == 0) {
        goto block_916;
    }
    M2C_FIELD(arg0, f32 *, 0x1C88) = fparg0;
    goto block_962;
block_915:
    var_2_134 = 0;
    goto block_920;
block_916:
    func_003B2608__004B6BD8(sp, &D_00675648__004B6BD8, 0x33);
    var_6_125 = 0;
    var_5_125 = arg1;
    var_4_125 = sp;
loop_917:
    var_6_125 += 1;
    if (*var_5_125 != *var_4_125) {
        goto block_915;
    }
    var_4_125 += 1;
    var_5_125 += 1;
    if (var_6_125 < 4U) {
        goto loop_917;
    }
    var_2_134 = 1;
block_920:
    if (var_2_134 == 0) {
        goto block_923;
    }
    M2C_FIELD(arg0, f32 *, 0x1C90) = fparg0;
    goto block_962;
block_922:
    var_2_135 = 0;
    goto block_927;
block_923:
    func_003B2608__004B6BD8(sp, &D_00675668__004B6BD8, 0x33);
    var_6_126 = 0;
    var_5_126 = arg1;
    var_4_126 = sp;
loop_924:
    var_6_126 += 1;
    if (*var_5_126 != *var_4_126) {
        goto block_922;
    }
    var_4_126 += 1;
    var_5_126 += 1;
    if (var_6_126 < 4U) {
        goto loop_924;
    }
    var_2_135 = 1;
block_927:
    if (var_2_135 == 0) {
        goto block_931;
    }
    var_5_127 = 0x1E;
block_929:
    func_004326E8__004B6BD8(D_00608940__004B6BD8, var_5_127, (s32) fparg0);
    goto block_962;
block_930:
    var_2_136 = 0;
    goto block_935;
block_931:
    func_003B2608__004B6BD8(sp, &D_00675678__004B6BD8, 0x33);
    var_6_127 = 0;
    var_5_128 = arg1;
    var_4_127 = sp;
loop_932:
    var_6_127 += 1;
    if (*var_5_128 != *var_4_127) {
        goto block_930;
    }
    var_4_127 += 1;
    var_5_128 += 1;
    if (var_6_127 < 4U) {
        goto loop_932;
    }
    var_2_136 = 1;
block_935:
    if (var_2_136 == 0) {
        goto block_938;
    }
    var_5_127 = 0x1F;
    goto block_929;
block_937:
    var_2_137 = 0;
    goto block_942;
block_938:
    func_003B2608__004B6BD8(sp, &D_00675688__004B6BD8, 0x33);
    var_6_128 = 0;
    var_5_129 = arg1;
    var_4_128 = sp;
loop_939:
    var_6_128 += 1;
    if (*var_5_129 != *var_4_128) {
        goto block_937;
    }
    var_4_128 += 1;
    var_5_129 += 1;
    if (var_6_128 < 4U) {
        goto loop_939;
    }
    var_2_137 = 1;
block_942:
    if (var_2_137 == 0) {
        goto block_945;
    }
    var_5_127 = 0x20;
    goto block_929;
block_944:
    var_2_138 = 0;
    goto block_949;
block_945:
    func_003B2608__004B6BD8(sp, &D_006756A8__004B6BD8, 0x33);
    var_6_129 = 0;
    var_5_130 = arg1;
    var_4_129 = sp;
loop_946:
    var_6_129 += 1;
    if (*var_5_130 != *var_4_129) {
        goto block_944;
    }
    var_4_129 += 1;
    var_5_130 += 1;
    if (var_6_129 < 4U) {
        goto loop_946;
    }
    var_2_138 = 1;
block_949:
    if (var_2_138 == 0) {
        goto block_952;
    }
    var_5_127 = 0x21;
    goto block_929;
block_951:
    var_2_139 = 0;
    goto block_956;
block_952:
    func_003B2608__004B6BD8(sp, &D_006756C8__004B6BD8, 0x33);
    var_6_130 = 0;
    var_5_131 = arg1;
    var_4_130 = sp;
loop_953:
    var_6_130 += 1;
    if (*var_5_131 != *var_4_130) {
        goto block_951;
    }
    var_4_130 += 1;
    var_5_131 += 1;
    if (var_6_130 < 4U) {
        goto loop_953;
    }
    var_2_139 = 1;
block_956:
    if (var_2_139 == 0) {
        goto block_960;
    }
    var_6_131 = 1;
    if (fparg0 != 0.0f) {
        goto block_959;
    }
    var_6_131 = 0;
block_959:
    func_004326C8__004B6BD8(D_00608940__004B6BD8, 0x87, var_6_131);
    goto block_962;
block_960:
    if (func_00255B04__004B6BD8(arg0 + 0x754, arg1, arg2, fparg0) != 0) {
        goto block_963;
    }
    return func_00143A44__004B6BD8(arg0, arg1, arg2, fparg0);
block_962:
block_963:
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B6AA8", func_004B6BD8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674C78);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674C98);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674CB8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674CD0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674CE8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674CF8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674D10);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674D30);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674D50);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674D68);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674D78);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674D90);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674DA0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674DB0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674DC0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674DD0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674DE8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674DF8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674E08);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674E18);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674E38);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674E58);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674E78);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674E98);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674EB0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674EC0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674ED8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674EF0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674F10);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674F30);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674F50);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674F70);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674F90);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674FA8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674FC8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00674FE8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675008);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675020);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675040);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675058);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675078);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675088);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675098);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006750B0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006750C0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006750D8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006750F0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675100);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675110);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675120);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675138);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675150);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675168);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675188);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006751A0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006751B8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006751D0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006751E0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006751F0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675200);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675218);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675238);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675248);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675260);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675278);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675290);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006752A8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006752C8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006752E0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675300);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675320);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675340);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675360);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675380);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675398);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006753B0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006753D0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006753F0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675410);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675428);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675448);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675460);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675470);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675480);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675498);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006754B0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006754C0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006754D8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006754F8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675518);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675538);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675558);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675578);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675598);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006755B8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006755D0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006755E0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675600);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675620);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675638);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675648);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675668);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675678);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_00675688);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006756A8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006756C8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B6AA8", D_006756E0);
