/* C_00650678: vtable D_00650678 (167 slots), derived from C_00650BC0.
 * Generated skeleton (tools/classgen.py); fields are filled in by hand.
 */
#ifndef GAME_C_00650678_H
#define GAME_C_00650678_H

/* the vtable is the game's: never emit a copy */
#ifndef SM2_PORT
#pragma interface
#endif

#include "game/C_00650BC0.h"

class entity_id;

class C_00650678 : public C_00650BC0 {
public:
    C_00650678(const entity_id &id, unsigned int flags) __asm__("func_00313808");

    /* BEGIN VIRTUALS (tools/classgen.py) */
    virtual ~C_00650678();                                            /*   0 override: func_00313884 */
    virtual int vfunc_01() __asm__("func_00344170");                  /*   1 override */
    virtual void vfunc_04() __asm__("func_003138CC");                 /*   4 override */
    virtual void vfunc_06() __asm__("func_00313A7C");                 /*   6 override */
    virtual int vfunc_08() __asm__("func_00313DF0");                  /*   8 override */
    virtual void vfunc_09() __asm__("func_003174B4");                 /*   9 override */
    virtual void vfunc_15() __asm__("func_003186E4");                 /*  15 override */
    virtual void vfunc_16() __asm__("func_00344160");                 /*  16 override */
    virtual void vfunc_20() __asm__("func_00344168");                 /*  20 override */
    virtual void vfunc_64() __asm__("func_003440FC");                 /*  64 override */
    virtual void vfunc_65() __asm__("func_00344108");                 /*  65 override */
    virtual void vfunc_66() __asm__("func_00344110");                 /*  66 override */
    virtual void vfunc_67() __asm__("func_0034411C");                 /*  67 override */
    virtual void vfunc_68() __asm__("func_00344124");                 /*  68 override */
    virtual void vfunc_69() __asm__("func_00344130");                 /*  69 override */
    virtual void vfunc_72() __asm__("func_00344138");                 /*  72 override */
    virtual void vfunc_73() __asm__("func_00344144");                 /*  73 override */
    virtual void vfunc_74() __asm__("func_0034414C");                 /*  74 override */
    virtual void vfunc_75() __asm__("func_00344158");                 /*  75 override */
    virtual void vfunc_76() __asm__("func_00318840");                 /*  76 override */
    virtual void vfunc_77() __asm__("func_003189EC");                 /*  77 override */
    virtual void vfunc_78() __asm__("func_00318B98");                 /*  78 override */
    virtual void vfunc_79() __asm__("func_00318D44");                 /*  79 override */
    virtual void vfunc_80() __asm__("func_00318EF0");                 /*  80 override */
    virtual void vfunc_81() __asm__("func_0031909C");                 /*  81 override */
    virtual void vfunc_82() __asm__("func_00319248");                 /*  82 override */
    virtual void vfunc_104() __asm__("func_00315ED4");                /* 104 override */
    virtual void vfunc_105() __asm__("func_003441E0");                /* 105 override */
    virtual void vfunc_106() __asm__("func_00344218");                /* 106 override */
    virtual void vfunc_107() __asm__("func_00315A64");                /* 107 override */
    virtual void vfunc_108() __asm__("func_00315B40");                /* 108 override */
    virtual void vfunc_109() __asm__("func_00318754");                /* 109 override */
    virtual void vfunc_110() __asm__("func_003187C8");                /* 110 override */
    virtual void vfunc_111() __asm__("func_00344244");                /* 111 override */
    virtual void vfunc_112() __asm__("func_00344310");                /* 112 override */
    virtual void vfunc_113() __asm__("func_00344354");                /* 113 override */
    virtual void vfunc_114() __asm__("func_00344420");                /* 114 override */
    virtual void vfunc_115() __asm__("func_00344448");                /* 115 override */
    virtual void vfunc_116() __asm__("func_0034452C");                /* 116 override */
    virtual void vfunc_117() __asm__("func_00344580");                /* 117 override */
    virtual void vfunc_118() __asm__("func_0034464C");                /* 118 override */
    virtual void vfunc_120() __asm__("func_00319AD8");                /* 120 override */
    virtual void vfunc_122() __asm__("func_00344178");                /* 122 override */
    virtual void vfunc_123() __asm__("func_003148F4");                /* 123 override */
    virtual void vfunc_124() __asm__("func_003149A0");                /* 124 override */
    virtual void vfunc_125() __asm__("func_00314A18");                /* 125 override */
    virtual void vfunc_126() __asm__("func_00314A90");                /* 126 override */
    virtual void vfunc_127() __asm__("func_00344180");                /* 127 override */
    virtual void vfunc_128() __asm__("func_003441A4");                /* 128 override */
    virtual void vfunc_129() __asm__("func_003441C8");                /* 129 override */
    virtual void vfunc_134() __asm__("func_00313DF8");                /* 134 new */
    virtual void vfunc_135() __asm__("func_00313E34");                /* 135 new */
    virtual void vfunc_136() __asm__("func_00313F70");                /* 136 new */
    virtual void vfunc_137() __asm__("func_00314098");                /* 137 new */
    virtual void vfunc_138() __asm__("func_003141F8");                /* 138 new */
    virtual void vfunc_139() __asm__("func_00314334");                /* 139 new */
    virtual void vfunc_140() __asm__("func_00314388");                /* 140 new */
    virtual void vfunc_141() __asm__("func_00314468");                /* 141 new */
    virtual void vfunc_142() __asm__("func_0031449C");                /* 142 new */
    virtual void vfunc_143() __asm__("func_003144E0");                /* 143 new */
    virtual void vfunc_144() __asm__("func_0031442C");                /* 144 new */
    virtual void vfunc_145() __asm__("func_003145D0");                /* 145 new */
    virtual void vfunc_146() __asm__("func_00314628");                /* 146 new */
    virtual void vfunc_147() __asm__("func_003146B4");                /* 147 new */
    virtual void vfunc_148() __asm__("func_00314774");                /* 148 new */
    virtual void vfunc_149() __asm__("func_00314824");                /* 149 new */
    virtual void vfunc_150() __asm__("func_003441D0");                /* 150 new */
    virtual void vfunc_151() __asm__("func_00314FB0");                /* 151 new */
    virtual void vfunc_152() __asm__("func_00315DAC");                /* 152 new */
    virtual void vfunc_153() __asm__("func_00315CC0");                /* 153 new */
    virtual void vfunc_154() __asm__("func_00315DE4");                /* 154 new */
    virtual void vfunc_155() __asm__("func_00316CFC");                /* 155 new */
    virtual void vfunc_156() __asm__("func_00316D3C");                /* 156 new */
    virtual void vfunc_157() __asm__("func_00316D78");                /* 157 new */
    virtual void vfunc_158() __asm__("func_00344674");                /* 158 new */
    virtual void vfunc_159() __asm__("func_0034469C");                /* 159 new */
    virtual void vfunc_160() __asm__("func_003446C4");                /* 160 new */
    virtual void vfunc_161() __asm__("func_00317088");                /* 161 new */
    virtual void vfunc_162() __asm__("func_003170C4");                /* 162 new */
    virtual void vfunc_163() __asm__("func_00317334");                /* 163 new */
    virtual void vfunc_164() __asm__("func_003177B0");                /* 164 new */
    virtual void vfunc_165() __asm__("func_00317C10");                /* 165 new */
    virtual void vfunc_166() __asm__("func_00318654");                /* 166 new */
    /* END VIRTUALS */

    char f090[0xD0 - 0x90];   /* not split up yet */
    /* sizeof(C_00650678) == 0xD0: slot 1 returns it */
};

#endif
