/* class_141ce4200::vf11 @ 0x1408f9120
 * name: class_141ce4200::vf11 (vtable); C name class_141ce4200__vf11
 * 18525 bytes, 462 blocks, 4253 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f926e sub_140324c10
 *   0x1408f9293 sub_1402d7bd0
 *   0x1408f92b1 sub_140324c10
 *   0x1408f9347 sub_140901940
 *   0x1408f95b6 sub_14083a7e0
 *   0x1408f95c9 sub_14083a7e0
 *   0x1408f9740 sub_14083a7e0
 *   0x1408f9753 sub_14083a7e0
 *   0x1408f97d9 sub_140372d00
 *   0x1408f9af1 sub_1406d6040
 *   0x1408f9cc6 sub_14083a7e0
 *   0x1408f9cd9 sub_14083a7e0
 *   0x1408f9e53 sub_14083a7e0
 *   0x1408f9e66 sub_14083a7e0
 *   0x1408fa64c sub_1406d6040
 *   0x1408fa6fd sub_140324820
 *   0x1408fa761 sub_140901940
 *   0x1408fa9e2 sub_14083a7e0
 *   0x1408fa9f5 sub_14083a7e0
 *   0x1408fab69 sub_14083a7e0
 *   0x1408fab7c sub_14083a7e0
 *   0x1408fac0c sub_140372d00
 *   0x1408faf26 sub_1406d6040
 *   0x1408fb122 sub_14083a7e0
 *   0x1408fb135 sub_14083a7e0
 *   0x1408fb2ac sub_14083a7e0
 *   0x1408fb2bf sub_14083a7e0
 *   0x1408fb35e sub_140372d00
 *   0x1408fba57 sub_1406d6040
 *   0x1408fbb02 sub_140324820
 *   0x1408fbb5d sub_1408fd990
 *   0x1408fbbcf (indirect)
 *   0x1408fbbe8 sub_140459ee0
 *   0x1408fbbf2 sub_140702670
 *   0x1408fbfbd (indirect)
 *   0x1408fbfd1 (indirect)
 *   0x1408fbfe5 (indirect)
 *   0x1408fc081 sub_1408fe480
 *   0x1408fc141 sub_14083a7e0
 *   0x1408fc172 sub_14083a7e0
 *   0x1408fc1a3 sub_14083a7e0
 *   0x1408fc215 sub_14083a7e0
 *   0x1408fc43e sub_140417690
 *   0x1408fc51b sub_140324c10
 *   0x1408fc54d sub_1402d7bd0
 *   0x1408fc57a sub_140324c10
 *   0x1408fc780 sub_140324c10
 *   0x1408fc7bf sub_140324c10
 *   0x1408fc7d4 sub_140702670
 *   0x1408fc7e2 sub_140702670
 *   0x1408fd062 sub_140417690
 *   0x1408fd116 (indirect)
 *   0x1408fd122 memcpy (import)
 *   0x1408fd13f (indirect)
 *   0x1408fd16a (indirect)
 *   0x1408fd189 (indirect)
 *   0x1408fd1b2 sub_140324c10
 *   0x1408fd1c6 (indirect)
 *   0x1408fd1dd sub_1402d7bd0
 *   0x1408fd1ff sub_140324c10
 *   0x1408fd21f (indirect)
 *   0x1408fd242 sub_140324c10
 *   0x1408fd256 (indirect)
 *   0x1408fd26d sub_1402d7bd0
 *   0x1408fd28c sub_140324c10
 *   0x1408fd2bd (indirect)
 *   0x1408fd5cf (indirect)
 *   0x1408fd5e3 (indirect)
 *   0x1408fd5f7 (indirect)
 *   0x1408fd696 (indirect)
 *   0x1408fd6d7 memcpy (import)
 *   0x1408fd71c (indirect)
 *   0x1408fd88d (indirect)
 *   0x1408fd8a2 sub_140324820
 *   0x1408fd8bc sub_140324820
 *   0x1408fd8f7 (indirect)
 *   0x1408fd903 memcpy (import)
 *   0x1408fd920 (indirect)
 *   0x1408fd92d __security_check_cookie
 * structure: 199 ifs, 0 switches, 32 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 81 loads from read-only memory folded
 * diagnostics:
 *   warning[premise-violated] at 0x1408f932f: MXCSR is written: floating-point results assume the default rounding mode
 *   warning[premise-violated] at 0x1408fa6e7: MXCSR is written: floating-point results assume the default rounding mode
 *   warning[premise-violated] at 0x1408fa748: MXCSR is written: floating-point results assume the default rounding mode
 *   warning[premise-violated] at 0x1408fbaed: MXCSR is written: floating-point results assume the default rounding mode
 * globals:
 *   0x141ce438c g_141ce438c addr
 *   0x141ce43b0 g_141ce43b0 addr
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424ff9e0 g_1424ff9e0 read 16
 *   0x1424ff9f0 g_1424ff9f0 read 16
 *   0x1424ffa90 g_1424ffa90 write 16
 *   0x1424ffaa0 g_1424ffaa0 write 16
 *   0x1424ffab0 g_1424ffab0 write 16
 *   0x1424ffac0 g_1424ffac0 write 16
 *   0x1424ffad0 g_1424ffad0 write 16
 *   0x1424ffae0 g_1424ffae0 write 16
 * class: class_141ce4200 (slot 11, overrides _purecall) [likely]
 * vtable slots:
 *   slot 11 of 0x141ce4200 vtable_141ce4200 [code]
 * interface:
 *   signature: void class_141ce4200__vf11(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, mxcsr}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ce4200::vf5 at 0x14090e599, through class_141ce4200::vf11 (vf11__purecall)
 */
struct class_141ce4200; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x68_64, f0x88_64, f0x98_64, f0xa0_32, f0xa8_64, f0xb0_32, f0xb4_32, f0xb8_64, f0xc8_64, f0xd0_32, f0xd4_32, f0xd8_64, f0xe0_32, f0xe4_32, f0xe8_64, … (19 in all) */

struct s_1408f9120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[328];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[44];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[32];
    uint32_t f0x2dc_32;
    uint8_t _pad_0x2e0[136];
    uint8_t f0x368_8;
    uint8_t _pad_0x369[7];
    uint32_t f0x370_32;
    uint8_t f0x374_8;
    uint8_t _pad_0x375[27];
    uint64_t f0x390_64; /* pointer */
    uint8_t _pad_0x398[56];
    uint64_t f0x3d0_64;
    uint32_t f0x3d8_32;
    uint8_t _pad_0x3dc[52];
    uint64_t f0x410_64; /* pointer */
    uint8_t _pad_0x418[8];
    uint64_t f0x420_64; /* pointer */
    uint32_t f0x428_32;
    uint8_t _pad_0x42c[148];
    uint64_t f0x4c0_64; /* pointer */
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_32) == 1228, "");

struct s_1408f9120_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[76];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[24];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_33) == 204, "");

struct s_1408f9120_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[8];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64; /* pointer */
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_34) == 228, "");

struct s_1408f9120_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_35) == 28, "");

struct s_1408f9120_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1408f9120_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_36) == 160, "");

struct s_1408f9120_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_37) == 44, "");

struct s_1408f9120_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_38) == 68, "");

struct s_1408f9120_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_39) == 104, "");

struct s_1408f9120_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_40) == 12, "");

struct s_1408f9120_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_41) == 12, "");

struct s_1408f9120_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[952];
    uint64_t f0x3b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_42) == 960, "");

struct s_1408f9120_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_43) == 104, "");

struct s_1408f9120_44 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_44) == 12, "");

struct s_1408f9120_45 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_45) == 12, "");

struct s_1408f9120_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[952];
    uint64_t f0x3b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_46) == 960, "");

struct s_1408f9120_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1408f9120_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_47) == 160, "");

struct s_1408f9120_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_48) == 44, "");

struct s_1408f9120_49 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_49) == 68, "");

struct s_1408f9120_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_50) == 104, "");

struct s_1408f9120_51 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_51) == 12, "");

struct s_1408f9120_52 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_52) == 12, "");

struct s_1408f9120_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[952];
    uint64_t f0x3b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_53) == 960, "");

struct s_1408f9120_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_54) == 104, "");

struct s_1408f9120_55 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_55) == 12, "");

struct s_1408f9120_56 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_56) == 12, "");

struct s_1408f9120_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[952];
    uint64_t f0x3b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_57) == 960, "");

struct s_1408f9120_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_58) == 28, "");

struct s_1408fe480_3; /* likely: accessed elsewhere (types.h) */

struct s_1408f9120_59 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_59) == 12, "");

struct s_1408f9120_60 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_60) == 12, "");

struct s_1408f9120_61 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_61) == 12, "");

struct s_1408f9120_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_62) == 12, "");

struct s_1408f9120_63 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_63) == 12, "");

struct s_1408f9120_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[840];
    uint64_t f0x348_64;
    uint8_t _pad_0x350[56];
    uint64_t f0x388_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_64) == 912, "");

struct s_1408f9120_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_65) == 80, "");

struct s_1408f9120_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint64_t f0x388_64;
    uint8_t _pad_0x390[16];
    uint8_t f0x3a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_66) == 929, "");

struct s_1408f9120_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[840];
    uint64_t f0x348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f9120_67) == 848, "");

// 0x1408f9120 class_141ce4200__vf11 (18525 bytes)
// likely: that there is no result (heuristic)
void class_141ce4200__vf11(struct class_141ce4200 *this, int32_t a2, uint32_t a3)
{
    uint32_t mxcsr; // = mxcsr at entry
    uint64_t v1, v3, v4, v22, v24, v25, v27, v28, v33, v36, v37, v41, v42, v44, v47, v64, v85, v103, v109,
        v112, v113, v117, v118, v120, v123, v140, v155, v156, v158, v166, v186, v203, v220, v243, v248,
        v256, v258, v259, v261, v262, v267, v270, v271, v275, v276, v278, v282, v299, v320, v338, v344,
        v347, v348, v352, v353, v355, v359, v376, v396, v397, v399, v407, v427, v444, v461, v485, v490,
        v497, v505, v515, v516, v518, v523, v528, v547, v550, v551, v553, v555, v556, v559, v560, v567,
        v570, v573, v575, v580, v583, v589, v591, v592, v603, v627, v629, v630, v631, v633, v635, v636,
        v638, v639, v641, v642, v644, v645, v649, v655, v656, v657, v661, v664, v672, v682, v685, v688,
        v699, v700, v701, v713, v716, v719, v726, v728, v733, v734, v736, v755, v766, v785, v787, v790,
        v794, v795, v797, v800, v801, v803, v804, v806, v811, v813, v815, v816, v817, v836, v838, v852,
        v853, v855, v857, v859, v860, v861, v866, v867, v868, v870, v871, v900, v904, v906, v907, v908,
        v910, v911;
    struct s_1408f9120_33 *v2;
    void *v5, *v30, *v86, *v104, *v157, *v165, *v167, *v187, *v204, *v221, *v244, *v264, *v321, *v339,
        *v398, *v406, *v408, *v428, *v445, *v462, *v486, *v496, *v506, *v512, *v524, *v525, *v549, *v552,
        *v554, *v557, *v558, *v561, *v577, *v579, *v581, *v582, *v584, *v585, *v587, *v590, *v593, *v596,
        *v653, *v660, *v662, *v663, *v665, *v666, *v668, *v669, *v673, *v674, *v676, *v683, *v684, *v686,
        *v687, *v689, *v690, *v702, *v704, *v714, *v715, *v717, *v718, *v720, *v721, *v724, *v756, *v759,
        *v786, *v789, *v791, *v793, *v796, *v802, *v805, *v812, *v822, *v826, *v830, *v837, *v840, *v843,
        *v854, *v856, *v858, *v865, *v874, *v875, *v891, *v897, *v899, *v905, *v909, *v912;
    uint32_t v6, v9, v13, v16, v17, v21, v23, v29, v32, v79, v80, v81, v105, v107, v108, v159, v160, v161,
        v242, v245, v250, v251, v255, v257, v263, v266, v314, v315, v316, v340, v343, v400, v401, v402,
        v484, v487, v493, v498, v562, v563, v564, v566, v569, v572, v619, v624, v628, v792, v810, v834,
        v839, v842, v846, v848, v850, v873, v890;
    struct s_1408f9120_32 *v7, *v499, *v507, *v623, *v784, *v833, *v845, *v847, *v849;
    int32_t v8, v10, v11, v15, v20, v31, v34, v35, v38, v39, v40, v58, v60, v62, v65, v73, v75, v77, v106,
        v110, v111, v114, v115, v116, v134, v136, v138, v141, v149, v151, v153, v246, v247, v249, v254,
        v265, v268, v269, v272, v273, v274, v293, v295, v297, v300, v308, v310, v312, v341, v342, v345,
        v346, v349, v350, v351, v370, v372, v374, v377, v390, v392, v394, v488, v489, v495, v500, v503,
        v508, v509, v510, v511, v513, v514, v540, v542, v544, v546, v586, v588, v613, v615, v617, v625,
        v626, v632, v650, v651, v652, v658, v659, v722, v723, v748, v750, v752, v776, v778, v780, v783,
        v798, v799, v807, v808, v809, v814, v818, v819, v820, v821, v823, v824, v825, v827, v828, v829,
        v831, v832, v841, v844, v851, v862, v869, v872, v889, v898, v901, v902;
    struct s_1408f9120_35 *v12;
    struct s_1408f9120_34 *v14, *v492, *v501, *v517, *v527, *v622, *v727, *v735, *v754;
    int64_t v18, v19, v252, v253, v504, v725, v835, v863, v876, v892, v896, v903;
    struct s_1408f9120_49 *v26;
    float v43, v45, v46, v50, v51, v52, v53, v54, v55, v56, v57, v66, v67, v68, v69, v70, v71, v72, v119,
        v121, v122, v126, v127, v128, v129, v130, v131, v132, v133, v142, v143, v144, v145, v146, v147,
        v148, v277, v279, v280, v281, v285, v286, v287, v288, v289, v290, v291, v292, v301, v302, v303,
        v304, v305, v306, v307, v354, v356, v357, v358, v362, v363, v364, v365, v366, v367, v368, v369,
        v378, v379, v380, v381, v382, v383, v384, v385, v386, v387, v388, v389, v502, v519, v520, v521,
        v522, v526, v529, v530, v531, v532, v533, v534, v535, v536, v537, v538, v539, v574, v576, v578,
        v594, v595, v597, v598, v599, v600, v601, v602, v604, v605, v606, v607, v608, v609, v610, v611,
        v612, v620, v634, v637, v640, v643, v646, v647, v648, v667, v670, v671, v675, v677, v678, v679,
        v680, v681, v691, v692, v693, v694, v695, v696, v697, v698, v703, v705, v706, v707, v708, v709,
        v710, v711, v712, v729, v730, v731, v732, v737, v738, v739, v740, v741, v742, v743, v744, v745,
        v746, v747, v757, v758, v760, v761, v762, v763, v764, v765, v767, v768, v769, v770, v771, v772,
        v773, v774, v775, v782;
    struct s_1408f9120_51 *v48;
    struct s_1408f9120_52 *v49;
    uint8_t v59, v61, v63, v74, v76, v78, v84, v135, v137, v139, v150, v152, v154, v294, v296, v298, v309,
        v311, v313, v319, v371, v373, v375, v391, v393, v395, v541, v543, v545, v614, v616, v618, v749,
        v751, v753, v777, v779, v781;
    uint128_t v82, v83, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v162, v163, v164, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198,
        v199, v200, v201, v202, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216,
        v217, v218, v219, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234,
        v235, v236, v237, v238, v239, v240, v241, v317, v318, v322, v323, v324, v325, v326, v327, v328,
        v329, v330, v331, v332, v333, v334, v335, v336, v337, v403, v404, v405, v409, v410, v411, v412,
        v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423, v424, v425, v426, v429, v430,
        v431, v432, v433, v434, v435, v436, v437, v438, v439, v440, v441, v442, v443, v446, v447, v448,
        v449, v450, v451, v452, v453, v454, v455, v456, v457, v458, v459, v460, v463, v464, v465, v466,
        v467, v468, v469, v470, v471, v472, v473, v474, v475, v476, v477, v478, v479, v480, v481, v482,
        v483, v877, v878, v879, v880, v881, v882, v883, v884, v885, v886, v887, v888, v893, v894, v895;
    struct s_1408f9120_55 *v124;
    struct s_1408f9120_56 *v125;
    struct s_1408f9120_38 *v260;
    struct s_1408f9120_40 *v283;
    struct s_1408f9120_41 *v284;
    struct s_1408f9120_44 *v360;
    struct s_1408f9120_45 *v361;
    struct s_1408f9120_58 *v491;
    struct class_141ce4200 *v494;
    struct s_1408fe480_3 *v548;
    struct s_1408f9120_59 *v565;
    struct s_1408f9120_60 *v568;
    struct s_1408f9120_61 *v571;
    struct s_1408f9120_62 *v621;
    struct s_1408f9120_63 *v654;
    struct s_1408f9120_64 *v788;
    struct s_1408f9120_66 *v864;
    uint128_t local_538;
    uint8_t local_528;
    uint8_t local_520[8];
    uint8_t local_508[16];
    uint32_t local_4f8;
    uint8_t local_4e8[16];
    uint32_t local_4d8;
    uint32_t local_4d4;
    uint32_t local_4d0;
    uint32_t local_4cc;
    uint32_t local_4c8;
    uint64_t local_4c0;
    uint8_t local_4b8[8];
    uint32_t local_4b0;
    uint64_t local_4a8;
    uint8_t local_4a0[8];
    uint32_t local_498;
    uint32_t local_490;
    uint32_t local_48c;
    uint32_t local_488;
    uint32_t local_484;
    uint64_t local_480;
    uint64_t local_478;
    uint8_t local_470[8];
    uint64_t local_468;
    uint64_t local_460;
    uint8_t local_458[8];
    uint64_t local_450;
    uint8_t local_448[8];
    uint8_t local_440[8];
    uint64_t local_438;
    uint8_t local_430[8];
    uint64_t local_428;
    uint32_t local_420;
    uint32_t local_41c;
    uint32_t local_418;
    uint32_t local_410;
    uint32_t local_40c;
    uint32_t local_408;
    uint32_t local_400;
    uint32_t local_3fc;
    uint32_t local_3f8;
    uint8_t local_3e8[16];
    uint8_t local_3d8[16];
    uint32_t local_3c8;
    uint32_t local_3c4;
    uint32_t local_3c0;
    uint64_t local_3b8;
    uint8_t local_3b0[8];
    uint64_t local_3a0;
    uint32_t local_398;
    uint32_t local_394;
    uint32_t local_390;
    uint64_t local_388;
    uint8_t local_380[8];
    uint32_t local_378;
    uint8_t local_370[8];
    uint32_t local_368;
    uint8_t local_360[8];
    uint32_t local_358;
    uint8_t local_350[8];
    uint32_t local_348;
    uint128_t local_338;
    uint32_t local_328;
    uint32_t local_324;
    uint32_t local_320;
    uint32_t local_31c;
    uint32_t local_318;
    uint32_t local_314;
    uint32_t local_310;
    uint32_t local_30c;
    uint32_t local_308;
    uint32_t local_304;
    uint32_t local_300;
    uint32_t local_2fc;
    uint128_t local_2f8;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint32_t local_2b0;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_28c;
    uint32_t local_288;
    uint32_t local_280;
    uint32_t local_27c;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_26c;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint8_t local_208[12];
    uint8_t local_1fc[12];
    uint8_t local_1f0[12];
    uint8_t local_1e4[12];
    uint8_t local_1d8[12];
    uint8_t local_1cc[12];
    uint8_t local_1c0[12];
    uint8_t local_1b4[12];
    uint8_t local_1a8[12];
    uint8_t local_19c[12];
    uint8_t local_190[36];
    uint32_t local_16c;
    uint32_t local_15c;
    uint8_t local_158[16];
    uint8_t local_148[8];
    uint32_t local_140;
    uint8_t local_13c[4];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint32_t local_118;

    local_490 = a2;
    local_3b8 = (uint64_t)this;
    v1 = a2;
    v2 = *(ptr_u *)(*(uint64_u *)(this->f0x68_64 + 304) + (v1 << 3));
    local_428 = (uint64_t)v2;
    v3 = this->f0x88_64 + v1 * 992;
    local_468 = v3;
    if ((uint32_t)a2 == this->f0xa0_32 && a3 == 0) {
        return;
    }
    if (this->f0x98_64 == 0) {
        return;
    }
    if (*(uint64_u *)(v3 + 840) == 0) {
        return;
    }
    v4 = (v1 << 5) + this->f0x8_64;
    *(uint64_u *)local_4a0 = v4;
    v5 = *(ptr_u *)(this->f0x98_64 + 8);
    local_388 = (uint64_t)v5;
    v6 = v2->f0x54_32;
    local_48c = v6;
    v7 = (struct s_1408f9120_32 *)this->f0x68_64;
    if ((v7->f0x368_8 & 1) == 0 || v7->f0x2b8_32 != 0) {
        v8 = v6;
    } else {
        v9 = v6 + v7->f0x370_32;
        local_48c = v9;
        v8 = v9;
    }
    this->f0xb0_32 = 0;
    if (this->f0xb4_32 != (uint32_t)v8) {
        this->f0xb4_32 = v8;
        if (this->f0xa8_64 != 0 || v8 >= 1) {
            this->f0xa8_64 = sub_140324c10(this->f0xa8_64, (uint32_t)(v8 * 28), 8) /* likely */;
        }
    }
    v10 = this->f0xb0_32 + v8;
    this->f0xb0_32 = v10;
    if (v10 > (int32_t)this->f0xb4_32) {
        v11 = (uint32_t)sub_1402d7bd0((uint32_t)v10, this->f0xb4_32, 28);
        this->f0xb4_32 = v11;
        if (this->f0xa8_64 != 0 || v11 >= 1) {
            this->f0xa8_64 = sub_140324c10(this->f0xa8_64, (uint32_t)(v11 * 28), 8) /* likely */;
        }
    }
    v12 = (struct s_1408f9120_35 *)this->f0xa8_64;
    local_4a8 = (uint64_t)v12;
    if (v12 != NULL) {
        v13 = *(uint32_u *)(v4 + 16);
        v14 = (struct s_1408f9120_34 *)this->f0x98_64;
        if (v2->f0xa4_32 == 0) {
            local_484 = v13;
            local_4cc = *(uint32_u *)(v4 + 24);
            v15 = *(uint32_u *)(*(uint64_u *)(local_3b8 + 152) + 40);
            *(ptr_u *)local_3d8 = v12;
            *(uint32_u *)local_520 = (mxcsr & 0xffffffc0) | (__undef32() & 0x3f);
            v16 = *(uint32_u *)local_520;
            *(uint32_u *)local_508 = v16;
            *(uint32_u *)local_520 = v16 | 0x6000;
            local_450 = 0;
            *(uint64_u *)local_448 = 0;
            v17 = (uint32_t)sub_140901940((void *)v14 + 48, (uint32_t)v15, &local_450);
            local_4d4 = v17;
            v18 = 38;
            for (;;) {
                v19 = v18 - 1;
                if (v18 != 1) {
                    v18 = v19;
                } else {
                    break;
                }
            }
            v20 = v19;
            local_4d0 = v19;
            *(uint64_u *)local_158 = v19;
            *(uint32_u *)local_13c = v19;
            local_4d8 = v19;
            local_4f8 = v19;
            if ((int32_t)v2->f0x8_32 > (int32_t)v19) {
                local_3a0 = v19;
                *(uint64_u *)local_3e8 = v15;
                v21 = v17;
                v22 = v15;
                v23 = v20;
                do {
                    v24 = v19 << 4;
                    v25 = v24 + v2->f0x0_64;
                    v26 = (struct s_1408f9120_49 *)(v2->f0x10_64 + (uint64_t)*(uint16_u *)(v25 + 2) * 72);
                    local_480 = (uint64_t)v26;
                    if (local_484 == 1 && v19 >= 1) {
                        v27 = v24 + v2->f0x0_64;
                        if (*(uint16_u *)(v27 - 16) != *(uint16_u *)v25) {
                            local_4d8 = 0;
                            v20 = 0;
                        } else {
                            v28 = v2->f0x10_64 + (uint64_t)*(uint16_u *)(v27 - 14) * 72;
                            v29 = local_4d8 + (*(uint32_u *)(v28 + 60) + *(uint32_u *)(v28 + 56));
                            local_4d8 = v29;
                            v20 = v29;
                        }
                    }
                    v30 = *(ptr_u *)((void *)v26 + 40);
                    local_438 = (uint64_t)v30;
                    local_4c8 = v20;
                    if (v20 < (int32_t)v26->f0x38_32) {
                        v31 = v20;
                        do {
                            v32 = v26->f0x0_32 + v31;
                            local_488 = v32;
                            v33 = v32 * v2->f0xc8_32 + v2->f0xc0_64;
                            if (v21 == 0) {
                                v34 = v32;
                            } else {
                                *(ptr_u *)local_4e8 = local_158;
                                *(uint128_u *)local_158 = *(uint128_u *)v33;
                                *(uint64_u *)local_148 = *(uint64_u *)(v33 + 16);
                                local_140 = *(uint32_u *)(v33 + 24);
                                *(uint16_u *)local_13c = *(uint16_u *)(v33 + 28);
                                *(uint16_u *)&local_13c[2] = *(uint16_u *)(v33 + 30);
                                v35 = *(uint32_u *)local_448;
                                if (v35 < 1) {
                                    v33 = (uint64_t)local_158;
                                } else {
                                    v36 = 0;
                                    v37 = 0;
                                    v38 = 0;
                                    v39 = v35;
                                    do {
                                        v40 = *(uint32_u *)(v36 + local_450);
                                        v41 = *(uint64_u *)(*(uint64_u *)(v14->f0x30_64 + v37) + 96) + v22 * 24;
                                        if (v40 < 0 || v40 >= *(int32_u *)(v41 + 8)) goto continue_b141;
                                        v42 = (int64_t)v40 * 20;
                                        if (*(uint32_u *)(*(uint64_u *)v41 + v42 + 16) != v23) goto continue_b141;
                                        v43 = *(float_u *)(v14->f0x30_64 + v37 + 8);
                                        v44 = *(uint64_u *)v41 + v42;
                                        v45 = *(float_u *)local_148 + v43 * *(float_u *)v44;
                                        v46 = *(float_u *)&local_148[4] + v43 * *(float_u *)(v44 + 4);
                                        local_140 = as_u32(as_f32(local_140) + v43 * *(float_u *)(v44 + 8));
                                        v47 = ((uint64_t)as_u32(v46) << 32) | as_u32(v45);
                                        *(uint64_u *)local_148 = v47;
                                        *(uint64_u *)local_520 = v47;
                                        local_528 = *(uint8_t *)&local_158[7];
                                        v48 = (struct s_1408f9120_51 *)sub_14083a7e0(&local_158[4], local_1cc);
                                        v49 = (struct s_1408f9120_52 *)sub_14083a7e0(v44 + 12, local_1c0);
                                        v50 = f32_min_x86(v43, 1.0f);
                                        v51 = v50 * v49->f0x8_f32;
                                        v52 = v50 * v49->f0x4_f32;
                                        v53 = v50 * v49->f0x0_f32;
                                        local_2a8 = as_u32(v53);
                                        local_2a4 = as_u32(v52);
                                        local_2a0 = as_u32(v51);
                                        v54 = v51 + v48->f0x8_f32;
                                        v55 = v52 + v48->f0x4_f32;
                                        v56 = v53 + v48->f0x0_f32;
                                        local_29c = as_u32(v56);
                                        local_298 = as_u32(v55);
                                        local_294 = as_u32(v54);
                                        v57 = 1.0f / f32_sqrt(v56 * v56 + v55 * v55 + v54 * v54);
                                        v58 = f32_to_i32_trunc(v57 * v56 * 127.5f + 127.5f);
                                        if (v58 > -1) {
                                            v59 = v58 < 255 ? v58 : 255;
                                        } else {
                                            v59 = 0;
                                        }
                                        *(uint8_t *)&local_158[4] = v59;
                                        v60 = f32_to_i32_trunc(v57 * v55 * 127.5f + 127.5f);
                                        if (v60 > -1) {
                                            v61 = v60 < 255 ? v60 : 255;
                                        } else {
                                            v61 = 0;
                                        }
                                        *(uint8_t *)&local_158[5] = v61;
                                        v62 = f32_to_i32_trunc(v57 * v54 * 127.5f + 127.5f);
                                        if (v62 > -1) {
                                            v63 = v62 < 255 ? v62 : 255;
                                        } else {
                                            v63 = 0;
                                        }
                                        *(uint8_t *)&local_158[6] = v63;
                                        *(uint8_t *)&local_158[7] = local_528;
                                        v64 = v36 + local_450;
                                        *(uint32_u *)v64 = *(uint32_u *)v64 + 1;
                                        v39 = *(uint32_u *)local_448;
                                        v23 = local_4d0;
                                    continue_b141:
                                        v65 = v38 + 1;
                                        v36 = v36 + 4;
                                        v37 = v37 + 16;
                                        v38 = v65;
                                    } while (v38 < v39);
                                    v33 = *(uint64_u *)local_4e8;
                                    v2 = (struct s_1408f9120_33 *)local_428;
                                    v12 = *(ptr_u *)local_3d8;
                                    v26 = (struct s_1408f9120_49 *)local_480;
                                }
                                sub_14083a7e0(local_158, &local_410);
                                sub_14083a7e0(&local_158[4], &local_290);
                                v66 = as_f32(local_28c);
                                v67 = as_f32(local_40c);
                                v68 = as_f32(local_290);
                                v69 = as_f32(local_410);
                                v70 = as_f32(local_288);
                                v71 = as_f32(local_408);
                                v72 = v66 * v67 + v68 * v69 + v70 * v71;
                                local_410 = as_u32(v69 - v72 * v68);
                                local_40c = as_u32(v67 - v72 * v66);
                                local_408 = as_u32(v71 - v72 * v70);
                                sub_140372d00(&local_410, 1e-8f);
                                v73 = f32_to_i32_trunc(as_f32(local_410) * 127.5f + 127.5f);
                                if (v73 > -1) {
                                    v74 = v73 < 255 ? v73 : 255;
                                } else {
                                    v74 = 0;
                                }
                                *(uint8_t *)local_158 = v74;
                                v75 = f32_to_i32_trunc(as_f32(local_40c) * 127.5f + 127.5f);
                                if (v75 > -1) {
                                    v76 = v75 < 255 ? v75 : 255;
                                } else {
                                    v76 = 0;
                                }
                                *(uint8_t *)&local_158[1] = v76;
                                v77 = f32_to_i32_trunc(as_f32(local_408) * 127.5f + 127.5f);
                                if (v77 > -1) {
                                    v78 = v77 < 255 ? v77 : 255;
                                } else {
                                    v78 = 0;
                                }
                                *(uint8_t *)&local_158[2] = v78;
                                *(uint8_t *)&local_158[3] = 128;
                                v34 = local_488;
                                v30 = (void *)local_438;
                                v5 = (void *)local_388;
                            }
                            *(uint64_u *)local_350 = *(uint64_u *)(v33 + 16);
                            v79 = *(uint32_u *)(v33 + 24);
                            local_348 = v79;
                            v80 = *(uint32_u *)&local_350[4];
                            v81 = *(uint32_u *)local_350;
                            v82 = v_fadd32x4(v_fmul32x4(v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)v33, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11)), u128(0x3c008081, 0x3c0080813c008081)), u128(0xbf800000, 0xbf800000bf800000));
                            v83 = v_fadd32x4(v_fmul32x4(v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v33 + 4), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11)), u128(0x3c0080813c008081, 0x3c0080813c008081)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                            if (local_4cc == 0) {
                                v84 = *(uint8_t *)(v33 + 8);
                            } else {
                                v84 = *(uint8_t *)(*(uint64_u *)(local_468 + 952) + ((int64_t)v34 << 3) + 4);
                            }
                            v85 = ((uint64_t)*(uint16_u *)(v30 + ((uint64_t)v84 << 1)) << 5) + (uint64_t)v5;
                            v86 = (void *)(v85 + 16);
                            v87 = *(uint128_u *)v86;
                            v88 = v_shuffle32x4(v87, v87, 3, 3, 7, 7);
                            v89 = *(uint128_u *)v85;
                            v90 = v_fmul32x4(v_fadd32x4(v89, v89), v88);
                            v91 = v_fmul32x4(*(uint128_u *)v85, v90);
                            v92 = *(uint128_u *)v85;
                            v93 = v_fmul32x4(v_shuffle32x4(v92, v92, 0, 1, 4, 4), v_shuffle32x4(v90, v90, 1, 2, 6, 4));
                            v94 = *(uint128_u *)v85;
                            v95 = v_fmul32x4(v_shuffle32x4(v94, v94, 3, 3, 7, 7), v_shuffle32x4(v90, v90, 2, 0, 5, 4));
                            v96 = v_fadd32x4(v95, v93);
                            v97 = v_fsub32x4(v93, v95);
                            v98 = v_fsub32x4(v88, v_fadd32x4(v_shuffle32x4(v91, v91, 2, 2, 5, 4), v_shuffle32x4(v91, v91, 1, 0, 4, 4))) & *(uint128_u *)&g_1424ff9f0;
                            v99 = v_shuffle32x4(v_shuffle32x4(v96, v98, 0, 0, 4, 4), v_shuffle32x4(v97, v98, 2, 0, 7, 4), 2, 0, 4, 6);
                            v100 = v_shuffle32x4(v_shuffle32x4(v97, v98, 0, 0, 5, 4), v_shuffle32x4(v96, v98, 1, 0, 7, 4), 0, 2, 4, 6);
                            v101 = v_shuffle32x4(v_shuffle32x4(v96, v97, 2, 0, 5, 4), v98, 0, 2, 6, 7);
                            v102 = v_fadd32x4(v_fmul32x4(((uint128_t)v81 << 96) | (((uint128_t)v81 << 64) | (((uint64_t)v81 << 32) | v81)), v99), v_fadd32x4(v_fmul32x4(((uint128_t)v80 << 96) | (((uint128_t)v80 << 64) | (((uint64_t)v80 << 32) | v80)), v100), v_fadd32x4(v_fmul32x4(((uint128_t)v79 << 96) | (((uint128_t)v79 << 64) | (((uint64_t)v79 << 32) | v79)), v101), ((*(uint128_u *)v86 ^ *(uint128_u *)&g_1424ff9e0) & *(uint128_u *)&g_1424ff9f0) ^ *(uint128_u *)&g_1424ff9e0)));
                            v12->f0x0_32 = v102;
                            v12->f0x4_32 = v_shuffle32x4(v102, v102, 1, 1, 5, 5);
                            v12->f0x8_32 = v_shuffle32x4(v102, v102, 2, 2, 6, 6);
                            v12->f0xc_32 = v_truncsatsu16to8x8((uint128_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 4, 4), v99), v_fadd32x4(v_fmul32x4(v_shuffle32x4(v82, v82, 1, 1, 5, 5), v100), v_fmul32x4(v_shuffle32x4(v82, v82, 2, 2, 6, 6), v101))), u128(0x42ff0000, 0x42ff000042ff0000)), u128(0x42ff0000, 0x42ff000042ff0000)))));
                            v12->f0x10_32 = v_truncsatsu16to8x8((uint128_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v83, u128(0x3f80000000000000, 0x0)), v_fadd32x4(v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 4, 4), v99), v_fadd32x4(v_fmul32x4(v_shuffle32x4(v83, v83, 1, 1, 5, 5), v100), v_fmul32x4(v_shuffle32x4(v83, v83, 2, 2, 6, 6), v101)))), u128(0x42ff000042ff0000, 0x42ff000042ff0000)), u128(0x42ff000042ff0000, 0x42ff000042ff0000)))));
                            v103 = v34 * v2->f0xc8_32;
                            v104 = (void *)v2->f0xc0_64;
                            if (v2->f0xa4_32 != 0) {
                                *(uint64_u *)local_430 = *(uint64_u *)(v104 + v103 + 28);
                            } else {
                                sub_1406d6040(v104 + 28 + v103, local_430);
                                v30 = (void *)local_438;
                            }
                            v12->f0x14_32 = *(uint32_u *)local_430;
                            v12->f0x18_32 = *(uint32_u *)&local_430[4];
                            v105 = v23 + 1;
                            local_4d0 = v105;
                            v106 = local_4c8 + 1;
                            local_4c8 = v106;
                            v12 = (void *)v12 + 28;
                            *(ptr_u *)local_3d8 = v12;
                            v22 = *(uint64_u *)local_3e8;
                            v31 = v106;
                            v21 = local_4d4;
                            v23 = v105;
                        } while (v31 < (int32_t)v26->f0x38_32);
                        v20 = local_4d8;
                        v23 = v105;
                    }
                    local_4b0 = v20;
                    if (v20 >= (int32_t)v26->f0x3c_32) goto continue_b204;
                    v107 = v20;
                    for (;;) {
                        v108 = v26->f0x0_32 + v26->f0x38_32 + v107;
                        local_488 = v108;
                        v109 = v108 * v2->f0xc8_32 + v2->f0xc0_64;
                        if (local_4d4 == 0) {
                            v110 = v108;
                        } else {
                            *(ptr_u *)local_4e8 = local_158;
                            *(uint128_u *)local_158 = *(uint128_u *)v109;
                            *(uint64_u *)local_148 = *(uint64_u *)(v109 + 16);
                            local_140 = *(uint32_u *)(v109 + 24);
                            *(uint16_u *)local_13c = *(uint16_u *)(v109 + 28);
                            *(uint16_u *)&local_13c[2] = *(uint16_u *)(v109 + 30);
                            v111 = *(uint32_u *)local_448;
                            if (v111 < 1) {
                                v109 = (uint64_t)local_158;
                            } else {
                                v112 = 0;
                                v113 = 0;
                                v114 = 0;
                                v115 = v111;
                                do {
                                    v116 = *(uint32_u *)(v112 + local_450);
                                    v117 = *(uint64_u *)(*(uint64_u *)(v14->f0x30_64 + v113) + 96) + v22 * 24;
                                    if (v116 < 0 || v116 >= *(int32_u *)(v117 + 8)) goto continue_b180;
                                    v118 = (int64_t)v116 * 20;
                                    if (*(uint32_u *)(*(uint64_u *)v117 + v118 + 16) != v23) goto continue_b180;
                                    v119 = *(float_u *)(v14->f0x30_64 + v113 + 8);
                                    v120 = *(uint64_u *)v117 + v118;
                                    v121 = *(float_u *)local_148 + v119 * *(float_u *)v120;
                                    v122 = *(float_u *)&local_148[4] + v119 * *(float_u *)(v120 + 4);
                                    local_140 = as_u32(as_f32(local_140) + v119 * *(float_u *)(v120 + 8));
                                    v123 = ((uint64_t)as_u32(v122) << 32) | as_u32(v121);
                                    *(uint64_u *)local_148 = v123;
                                    *(uint64_u *)local_520 = v123;
                                    local_528 = *(uint8_t *)&local_158[7];
                                    v124 = (struct s_1408f9120_55 *)sub_14083a7e0(&local_158[4], local_1b4);
                                    v125 = (struct s_1408f9120_56 *)sub_14083a7e0(v120 + 12, local_190);
                                    v126 = f32_min_x86(v119, 1.0f);
                                    v127 = v126 * v125->f0x8_f32;
                                    v128 = v126 * v125->f0x4_f32;
                                    v129 = v126 * v125->f0x0_f32;
                                    local_280 = as_u32(v129);
                                    local_27c = as_u32(v128);
                                    local_278 = as_u32(v127);
                                    v130 = v127 + v124->f0x8_f32;
                                    v131 = v128 + v124->f0x4_f32;
                                    v132 = v129 + v124->f0x0_f32;
                                    local_274 = as_u32(v132);
                                    local_270 = as_u32(v131);
                                    local_26c = as_u32(v130);
                                    v133 = 1.0f / f32_sqrt(v132 * v132 + v131 * v131 + v130 * v130);
                                    v134 = f32_to_i32_trunc(v133 * v132 * 127.5f + 127.5f);
                                    if (v134 > -1) {
                                        v135 = v134 < 255 ? v134 : 255;
                                    } else {
                                        v135 = 0;
                                    }
                                    *(uint8_t *)&local_158[4] = v135;
                                    v136 = f32_to_i32_trunc(v133 * v131 * 127.5f + 127.5f);
                                    if (v136 > -1) {
                                        v137 = v136 < 255 ? v136 : 255;
                                    } else {
                                        v137 = 0;
                                    }
                                    *(uint8_t *)&local_158[5] = v137;
                                    v138 = f32_to_i32_trunc(v133 * v130 * 127.5f + 127.5f);
                                    if (v138 > -1) {
                                        v139 = v138 < 255 ? v138 : 255;
                                    } else {
                                        v139 = 0;
                                    }
                                    *(uint8_t *)&local_158[6] = v139;
                                    *(uint8_t *)&local_158[7] = local_528;
                                    v140 = v112 + local_450;
                                    *(uint32_u *)v140 = *(uint32_u *)v140 + 1;
                                    v115 = *(uint32_u *)local_448;
                                    v23 = local_4d0;
                                continue_b180:
                                    v141 = v114 + 1;
                                    v112 = v112 + 4;
                                    v113 = v113 + 16;
                                    v114 = v141;
                                } while (v114 < v115);
                                v109 = *(uint64_u *)local_4e8;
                                v2 = (struct s_1408f9120_33 *)local_428;
                                v26 = (struct s_1408f9120_49 *)local_480;
                                v12 = *(ptr_u *)local_3d8;
                            }
                            sub_14083a7e0(local_158, &local_400);
                            sub_14083a7e0(&local_158[4], &local_268);
                            v142 = as_f32(local_264);
                            v143 = as_f32(local_3fc);
                            v144 = as_f32(local_268);
                            v145 = as_f32(local_400);
                            v146 = as_f32(local_260);
                            v147 = as_f32(local_3f8);
                            v148 = v142 * v143 + v144 * v145 + v146 * v147;
                            local_400 = as_u32(v145 - v148 * v144);
                            local_3fc = as_u32(v143 - v148 * v142);
                            local_3f8 = as_u32(v147 - v148 * v146);
                            sub_140372d00(&local_400, 1e-8f);
                            v149 = f32_to_i32_trunc(as_f32(local_400) * 127.5f + 127.5f);
                            if (v149 > -1) {
                                v150 = v149 < 255 ? v149 : 255;
                            } else {
                                v150 = 0;
                            }
                            *(uint8_t *)local_158 = v150;
                            v151 = f32_to_i32_trunc(as_f32(local_3fc) * 127.5f + 127.5f);
                            if (v151 > -1) {
                                v152 = v151 < 255 ? v151 : 255;
                            } else {
                                v152 = 0;
                            }
                            *(uint8_t *)&local_158[1] = v152;
                            v153 = f32_to_i32_trunc(as_f32(local_3f8) * 127.5f + 127.5f);
                            if (v153 > -1) {
                                v154 = v153 < 255 ? v153 : 255;
                            } else {
                                v154 = 0;
                            }
                            *(uint8_t *)&local_158[2] = v154;
                            *(uint8_t *)&local_158[3] = 128;
                            v110 = local_488;
                            v5 = (void *)local_388;
                            v107 = local_4b0;
                        }
                        if (local_4cc == 0) {
                            v155 = v109 + 12;
                            v156 = v109 + 8;
                        } else {
                            v157 = *(ptr_u *)(local_468 + 952);
                            v158 = (int64_t)v110 << 3;
                            v155 = (uint64_t)v157 + v158;
                            v156 = (uint64_t)v157 + 4 + v158;
                        }
                        *(uint64_u *)local_380 = *(uint64_u *)(v109 + 16);
                        v159 = *(uint32_u *)(v109 + 24);
                        local_378 = v159;
                        v160 = *(uint32_u *)&local_380[4];
                        v161 = *(uint32_u *)local_380;
                        *(uint64_u *)&g_1424ffac0 = ((uint64_t)v160 << 32) | v161;
                        *(uint64_u *)((void *)&g_1424ffac0 + 8) = ((uint64_t)0x3f800000 << 32) | v159;
                        v162 = v_fadd32x4(v_fmul32x4(v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)v109, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11)), u128(0x3c008081, 0x3c0080813c008081)), u128(0xbf800000, 0xbf800000bf800000));
                        *(uint128_u *)&g_1424ffad0 = v162;
                        v163 = v_fadd32x4(v_fmul32x4(v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v109 + 4), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11)), u128(0x3c0080813c008081, 0x3c0080813c008081)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                        *(uint128_u *)&g_1424ffae0 = v163;
                        v164 = v_fmul32x4(v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)v155, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                        local_538 = v164;
                        v165 = (void *)local_438;
                        v166 = ((uint64_t)*(uint16_u *)(v165 + ((uint64_t)*(uint8_t *)v156 << 1)) << 5) + (uint64_t)v5;
                        v167 = (void *)(v166 + 16);
                        v168 = *(uint128_u *)v167;
                        v169 = v_shuffle32x4(v168, v168, 3, 3, 7, 7);
                        v170 = *(uint128_u *)v166;
                        v171 = v_fmul32x4(v_fadd32x4(v170, v170), v169);
                        v172 = v_fmul32x4(v171, *(uint128_u *)v166);
                        v173 = *(uint128_u *)v166;
                        v174 = v_fmul32x4(v_shuffle32x4(v173, v173, 0, 1, 4, 4), v_shuffle32x4(v171, v171, 1, 2, 6, 4));
                        v175 = *(uint128_u *)v166;
                        v176 = v_fmul32x4(v_shuffle32x4(v175, v175, 3, 3, 7, 7), v_shuffle32x4(v171, v171, 2, 0, 5, 4));
                        v177 = v_fadd32x4(v176, v174);
                        v178 = v_fsub32x4(v174, v176);
                        v179 = v_fsub32x4(v169, v_fadd32x4(v_shuffle32x4(v172, v172, 2, 2, 5, 4), v_shuffle32x4(v172, v172, 1, 0, 4, 4))) & *(uint128_u *)&g_1424ff9f0;
                        v180 = *(uint128_u *)&g_1424ff9e0;
                        v181 = v_shuffle32x4(v164, v164, 0, 0, 4, 4);
                        v182 = v_fmul32x4(v181, v_shuffle32x4(v_shuffle32x4(v177, v179, 0, 0, 4, 4), v_shuffle32x4(v178, v179, 2, 0, 7, 4), 2, 0, 4, 6));
                        v183 = v_fmul32x4(v181, v_shuffle32x4(v_shuffle32x4(v178, v179, 0, 0, 5, 4), v_shuffle32x4(v177, v179, 1, 0, 7, 4), 0, 2, 4, 6));
                        v184 = v_fmul32x4(v181, v_shuffle32x4(v_shuffle32x4(v177, v178, 2, 0, 5, 4), v179, 0, 2, 6, 7));
                        v185 = v_fmul32x4(((*(uint128_u *)v167 ^ v180) & *(uint128_u *)&g_1424ff9f0) ^ v180, v181);
                        if ((int32_t)v26->f0x40_32 >= 2) {
                            v186 = ((uint64_t)*(uint16_u *)(v165 + ((uint64_t)*(uint8_t *)(v156 + 1) << 1)) << 5) + (uint64_t)v5;
                            v187 = (void *)(v186 + 16);
                            v188 = *(uint128_u *)v187;
                            v189 = v_shuffle32x4(v188, v188, 3, 3, 7, 7);
                            v190 = *(uint128_u *)v186;
                            v191 = v_fmul32x4(v_fadd32x4(v190, v190), v189);
                            v192 = v_fmul32x4(*(uint128_u *)v186, v191);
                            v193 = *(uint128_u *)v186;
                            v194 = v_fmul32x4(v_shuffle32x4(v191, v191, 1, 2, 6, 4), v_shuffle32x4(v193, v193, 0, 1, 4, 4));
                            v195 = *(uint128_u *)v186;
                            v196 = v_fmul32x4(v_shuffle32x4(v191, v191, 2, 0, 5, 4), v_shuffle32x4(v195, v195, 3, 3, 7, 7));
                            v197 = v_fadd32x4(v196, v194);
                            v198 = v_fsub32x4(v194, v196);
                            v199 = v_fsub32x4(v189, v_fadd32x4(v_shuffle32x4(v192, v192, 2, 2, 5, 4), v_shuffle32x4(v192, v192, 1, 0, 4, 4))) & *(uint128_u *)&g_1424ff9f0;
                            v200 = ((*(uint128_u *)v187 ^ v180) & *(uint128_u *)&g_1424ff9f0) ^ v180;
                            v201 = local_538;
                            v202 = v_shuffle32x4(v201, v201, 1, 1, 5, 5);
                            v182 = v_fadd32x4(v_fmul32x4(v202, v_shuffle32x4(v_shuffle32x4(v197, v199, 0, 0, 4, 4), v_shuffle32x4(v198, v199, 2, 0, 7, 4), 2, 0, 4, 6)), v182);
                            local_538 = v182;
                            v183 = v_fadd32x4(v_fmul32x4(v202, v_shuffle32x4(v_shuffle32x4(v198, v199, 0, 0, 5, 4), v_shuffle32x4(v197, v199, 1, 0, 7, 4), 0, 2, 4, 6)), v183);
                            local_338 = v183;
                            v184 = v_fadd32x4(v_fmul32x4(v202, v_shuffle32x4(v_shuffle32x4(v197, v198, 2, 0, 5, 4), v199, 0, 2, 6, 7)), v184);
                            *(uint128_u *)local_4e8 = v184;
                            v185 = v_fadd32x4(v_fmul32x4(v202, v200), v185);
                            *(uint128_u *)local_3d8 = v185;
                            if ((int32_t)v26->f0x40_32 >= 3) {
                                v203 = ((uint64_t)*(uint16_u *)(v165 + ((uint64_t)*(uint8_t *)(v156 + 2) << 1)) << 5) + (uint64_t)v5;
                                v204 = (void *)(v203 + 16);
                                v205 = *(uint128_u *)v204;
                                v206 = v_shuffle32x4(v205, v205, 3, 3, 7, 7);
                                v207 = *(uint128_u *)v203;
                                v208 = v_fmul32x4(v_fadd32x4(v207, v207), v206);
                                v209 = v_fmul32x4(v208, *(uint128_u *)v203);
                                v210 = *(uint128_u *)v203;
                                v211 = v_fmul32x4(v_shuffle32x4(v208, v208, 1, 2, 6, 4), v_shuffle32x4(v210, v210, 0, 1, 4, 4));
                                v212 = *(uint128_u *)v203;
                                v213 = v_fmul32x4(v_shuffle32x4(v208, v208, 2, 0, 5, 4), v_shuffle32x4(v212, v212, 3, 3, 7, 7));
                                v214 = v_fadd32x4(v213, v211);
                                v215 = v_fsub32x4(v211, v213);
                                v216 = v_fsub32x4(v206, v_fadd32x4(v_shuffle32x4(v209, v209, 2, 2, 5, 4), v_shuffle32x4(v209, v209, 1, 0, 4, 4))) & *(uint128_u *)&g_1424ff9f0;
                                v217 = *(uint128_u *)&g_1424ff9f0;
                                v218 = ((*(uint128_u *)v204 ^ v180) & v217) ^ v180;
                                v219 = v_shuffle32x4(v201, v201, 2, 2, 6, 6);
                                v182 = v_fadd32x4(v_fmul32x4(v219, v_shuffle32x4(v_shuffle32x4(v214, v216, 0, 0, 4, 4), v_shuffle32x4(v215, v216, 2, 0, 7, 4), 2, 0, 4, 6)), local_538);
                                local_538 = v182;
                                v183 = v_fadd32x4(v_fmul32x4(v219, v_shuffle32x4(v_shuffle32x4(v215, v216, 0, 0, 5, 4), v_shuffle32x4(v214, v216, 1, 0, 7, 4), 0, 2, 4, 6)), local_338);
                                local_338 = v183;
                                v184 = v_fadd32x4(v_fmul32x4(v219, v_shuffle32x4(v_shuffle32x4(v214, v215, 2, 0, 5, 4), v216, 0, 2, 6, 7)), *(uint128_u *)local_4e8);
                                *(uint128_u *)local_4e8 = v184;
                                v185 = v_fadd32x4(v_fmul32x4(v219, v218), *(uint128_u *)local_3d8);
                                *(uint128_u *)local_3d8 = v185;
                                if ((int32_t)v26->f0x40_32 >= 4) {
                                    v220 = ((uint64_t)*(uint16_u *)(v165 + ((uint64_t)*(uint8_t *)(v156 + 3) << 1)) << 5) + (uint64_t)v5;
                                    v221 = (void *)(v220 + 16);
                                    v222 = *(uint128_u *)v221;
                                    v223 = v_shuffle32x4(v222, v222, 3, 3, 7, 7);
                                    v224 = *(uint128_u *)v220;
                                    v225 = v_fmul32x4(v_fadd32x4(v224, v224), v223);
                                    v226 = v_fmul32x4(v225, *(uint128_u *)v220);
                                    v227 = *(uint128_u *)v220;
                                    v228 = v_fmul32x4(v_shuffle32x4(v225, v225, 1, 2, 6, 4), v_shuffle32x4(v227, v227, 0, 1, 4, 4));
                                    v229 = *(uint128_u *)v220;
                                    v230 = v_fmul32x4(v_shuffle32x4(v225, v225, 2, 0, 5, 4), v_shuffle32x4(v229, v229, 3, 3, 7, 7));
                                    v231 = v_fadd32x4(v230, v228);
                                    v232 = v_fsub32x4(v228, v230);
                                    v233 = v_fsub32x4(v223, v_fadd32x4(v_shuffle32x4(v226, v226, 2, 2, 5, 4), v_shuffle32x4(v226, v226, 1, 0, 4, 4))) & v217;
                                    v234 = v_shuffle32x4(v201, v201, 3, 3, 7, 7);
                                    v184 = v_fadd32x4(v_fmul32x4(v234, v_shuffle32x4(v_shuffle32x4(v231, v232, 2, 0, 5, 4), v233, 0, 2, 6, 7)), *(uint128_u *)local_4e8);
                                    v185 = v_fadd32x4(v_fmul32x4(((*(uint128_u *)v221 ^ v180) & v217) ^ v180, v234), *(uint128_u *)local_3d8);
                                    v183 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v232, v233, 0, 0, 5, 4), v_shuffle32x4(v231, v233, 1, 0, 7, 4), 0, 2, 4, 6), v234), local_338);
                                    v182 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v231, v233, 0, 0, 4, 4), v_shuffle32x4(v232, v233, 2, 0, 7, 4), 2, 0, 4, 6), v234), local_538);
                                }
                            }
                        }
                        v235 = v_fadd32x4(v_fmul32x4(((uint128_t)v161 << 96) | (((uint128_t)v161 << 64) | (((uint64_t)v161 << 32) | v161)), v182), v_fadd32x4(v_fmul32x4(((uint128_t)v160 << 96) | (((uint128_t)v160 << 64) | (((uint64_t)v160 << 32) | v160)), v183), v_fadd32x4(v_fmul32x4(((uint128_t)v159 << 96) | (((uint128_t)v159 << 64) | (((uint64_t)v159 << 32) | v159)), v184), v185)));
                        v236 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v162, v162, 0, 0, 4, 4), v182), v_fadd32x4(v_fmul32x4(v_shuffle32x4(v162, v162, 1, 1, 5, 5), v183), v_fmul32x4(v_shuffle32x4(v162, v162, 2, 2, 6, 6), v184)));
                        v237 = v_fmul32x4(v236, v236);
                        v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 2, 3, 4, 5), v237);
                        v239 = v_fadd32x4(v_fmul32x4(v182, v_shuffle32x4(v163, v163, 0, 0, 4, 4)), v_fadd32x4(v_fmul32x4(v183, v_shuffle32x4(v163, v163, 1, 1, 5, 5)), v_fmul32x4(v184, v_shuffle32x4(v163, v163, 2, 2, 6, 6))));
                        v240 = v_fmul32x4(v239, v239);
                        v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 2, 3, 4, 5), v240);
                        v12->f0x0_32 = v235;
                        v12->f0x4_32 = v_shuffle32x4(v235, v235, 1, 1, 5, 5);
                        v12->f0x8_32 = v_shuffle32x4(v235, v235, 2, 2, 6, 6);
                        v12->f0xc_32 = v_truncsatsu16to8x8((uint128_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_fdiv32x4(v180, v_fsqrt32x4(v_fadd32x4(v_shuffle32x4(v238, v238, 1, 2, 7, 4), v238))), v236), u128(0x42ff0000, 0x42ff000042ff0000)), u128(0x42ff0000, 0x42ff000042ff0000)))));
                        v242 = v_truncsatsu16to8x8((uint128_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v163, u128(0x3f80000000000000, 0x0)), v_fmul32x4(v_fdiv32x4(v180, v_fsqrt32x4(v_fadd32x4(v_shuffle32x4(v241, v241, 1, 2, 7, 4), v241))), v239)), u128(0x42ff000042ff0000, 0x42ff000042ff0000)), u128(0x42ff000042ff0000, 0x42ff000042ff0000)))));
                        v12->f0x10_32 = v242;
                        v243 = (v26->f0x0_32 + v26->f0x38_32 + v107) * v2->f0xc8_32;
                        v244 = (void *)v2->f0xc0_64;
                        if (v2->f0xa4_32 != 0) {
                            *(uint64_u *)local_440 = *(uint64_u *)(v244 + v243 + 28);
                        } else {
                            sub_1406d6040(v244 + 28 + v243, local_440);
                            v107 = local_4b0;
                        }
                        v12->f0x14_32 = *(uint32_u *)local_440;
                        v12->f0x18_32 = *(uint32_u *)&local_440[4];
                        v245 = v23 + 1;
                        local_4d0 = v245;
                        v246 = v107 + 1;
                        local_4b0 = v246;
                        v12 = (void *)v12 + 28;
                        *(ptr_u *)local_3d8 = v12;
                        v22 = *(uint64_u *)local_3e8;
                        if (v246 >= (int32_t)v26->f0x3c_32) break;
                        v107 = v246;
                        v23 = v245;
                    }
                    v20 = local_4d8;
                    v23 = v245;
                continue_b204:
                    v247 = local_4f8 + 1;
                    local_4f8 = v247;
                    v19 = local_3a0 + 1;
                    local_3a0 = v19;
                    v21 = local_4d4;
                    v22 = *(uint64_u *)local_3e8;
                } while (v247 < (int32_t)v2->f0x8_32);
                v12 = (struct s_1408f9120_35 *)local_4a8;
            }
            *(uint32_u *)local_508 = *(uint32_u *)local_508;
            *(uint64_u *)local_448 = 0;
            v248 = local_450;
            if (v248 != 0) {
                sub_140324820(v248) /* likely */;
                local_450 = 0;
            }
        } else {
            local_488 = v13;
            local_4cc = *(uint32_u *)(v4 + 24);
            v249 = *(uint32_u *)(*(uint64_u *)(local_3b8 + 152) + 40);
            *(ptr_u *)local_3e8 = v12;
            local_4f8 = (mxcsr & 0xffffffc0) | (__undef32() & 0x3f);
            v250 = local_4f8;
            *(uint32_u *)local_520 = v250;
            local_4f8 = v250 | 0x6000;
            local_460 = 0;
            *(uint64_u *)local_458 = 0;
            v251 = (uint32_t)sub_140901940((void *)v14 + 48, (uint32_t)v249, &local_460);
            local_4b0 = v251;
            v252 = 38;
            for (;;) {
                v253 = v252 - 1;
                if (v252 != 1) {
                    v252 = v253;
                } else {
                    break;
                }
            }
            v254 = v253;
            local_4d0 = v253;
            *(uint64_u *)local_138 = v253;
            local_4d8 = v253;
            local_4c8 = v253;
            if ((int32_t)v2->f0x8_32 > (int32_t)v253) {
                local_480 = v253;
                *(uint64_u *)local_3d8 = v249;
                v255 = v251;
                v256 = v249;
                v257 = v254;
                do {
                    v258 = v253 << 4;
                    v259 = v258 + v2->f0x0_64;
                    v260 = (struct s_1408f9120_38 *)(v2->f0x10_64 + (uint64_t)*(uint16_u *)(v259 + 2) * 72);
                    local_3a0 = (uint64_t)v260;
                    if (local_488 == 1 && v253 >= 1) {
                        v261 = v258 + v2->f0x0_64;
                        if (*(uint16_u *)(v261 - 16) != *(uint16_u *)v259) {
                            local_4d8 = 0;
                            v254 = 0;
                        } else {
                            v262 = v2->f0x10_64 + (uint64_t)*(uint16_u *)(v261 - 14) * 72;
                            v263 = local_4d8 + (*(uint32_u *)(v262 + 60) + *(uint32_u *)(v262 + 56));
                            local_4d8 = v263;
                            v254 = v263;
                        }
                    }
                    v264 = *(ptr_u *)((void *)v260 + 40);
                    local_438 = (uint64_t)v264;
                    local_4d4 = v254;
                    if (v254 < (int32_t)v260->f0x38_32) {
                        v265 = v254;
                        do {
                            v266 = v260->f0x0_32 + v265;
                            local_484 = v266;
                            v267 = v2->f0xc0_64 + v266 * v2->f0xc8_32;
                            if (v255 == 0) {
                                v268 = v266;
                            } else {
                                *(ptr_u *)local_4e8 = local_138;
                                *(uint128_u *)local_138 = *(uint128_u *)v267;
                                *(uint128_u *)local_128 = *(uint128_u *)(v267 + 16);
                                local_118 = *(uint32_u *)(v267 + 32);
                                v269 = *(uint32_u *)local_458;
                                if (v269 < 1) {
                                    v267 = (uint64_t)local_138;
                                } else {
                                    v270 = 0;
                                    v271 = 0;
                                    v272 = 0;
                                    v273 = v269;
                                    do {
                                        v274 = *(uint32_u *)(v270 + local_460);
                                        v275 = *(uint64_u *)(*(uint64_u *)(v271 + v14->f0x30_64) + 96) + v256 * 24;
                                        if (v274 < 0 || v274 >= *(int32_u *)(v275 + 8)) goto continue_b44;
                                        v276 = (int64_t)v274 * 20;
                                        if (*(uint32_u *)(*(uint64_u *)v275 + v276 + 16) != v257) goto continue_b44;
                                        v277 = *(float_u *)(v271 + v14->f0x30_64 + 8);
                                        v278 = *(uint64_u *)v275 + v276;
                                        v279 = *(float_u *)local_128 + v277 * *(float_u *)v278;
                                        v280 = *(float_u *)&local_128[4] + v277 * *(float_u *)(v278 + 4);
                                        v281 = *(float_u *)&local_128[8] + v277 * *(float_u *)(v278 + 8);
                                        *(float_u *)&local_128[8] = v281;
                                        v282 = ((uint64_t)as_u32(v280) << 32) | as_u32(v279);
                                        *(uint64_u *)local_128 = v282;
                                        *(uint64_u *)local_508 = v282;
                                        *(float_u *)&local_508[8] = v281;
                                        local_528 = *(uint8_t *)&local_138[7];
                                        v283 = (struct s_1408f9120_40 *)sub_14083a7e0(&local_138[4], local_1fc);
                                        v284 = (struct s_1408f9120_41 *)sub_14083a7e0(v278 + 12, local_1f0);
                                        v285 = f32_min_x86(v277, 1.0f);
                                        v286 = v285 * v284->f0x8_f32;
                                        v287 = v285 * v284->f0x4_f32;
                                        v288 = v285 * v284->f0x0_f32;
                                        local_258 = as_u32(v288);
                                        local_254 = as_u32(v287);
                                        local_250 = as_u32(v286);
                                        v289 = v286 + v283->f0x8_f32;
                                        v290 = v287 + v283->f0x4_f32;
                                        v291 = v288 + v283->f0x0_f32;
                                        local_24c = as_u32(v291);
                                        local_248 = as_u32(v290);
                                        local_244 = as_u32(v289);
                                        v292 = 1.0f / f32_sqrt(v291 * v291 + v290 * v290 + v289 * v289);
                                        v293 = f32_to_i32_trunc(v292 * v291 * 127.5f + 127.5f);
                                        if (v293 > -1) {
                                            v294 = v293 < 255 ? v293 : 255;
                                        } else {
                                            v294 = 0;
                                        }
                                        *(uint8_t *)&local_138[4] = v294;
                                        v295 = f32_to_i32_trunc(v292 * v290 * 127.5f + 127.5f);
                                        if (v295 > -1) {
                                            v296 = v295 < 255 ? v295 : 255;
                                        } else {
                                            v296 = 0;
                                        }
                                        *(uint8_t *)&local_138[5] = v296;
                                        v297 = f32_to_i32_trunc(v292 * v289 * 127.5f + 127.5f);
                                        if (v297 > -1) {
                                            v298 = v297 < 255 ? v297 : 255;
                                        } else {
                                            v298 = 0;
                                        }
                                        *(uint8_t *)&local_138[6] = v298;
                                        *(uint8_t *)&local_138[7] = local_528;
                                        v299 = v270 + local_460;
                                        *(uint32_u *)v299 = *(uint32_u *)v299 + 1;
                                        v273 = *(uint32_u *)local_458;
                                        v257 = local_4d0;
                                    continue_b44:
                                        v300 = v272 + 1;
                                        v270 = v270 + 4;
                                        v271 = v271 + 16;
                                        v272 = v300;
                                    } while (v272 < v273);
                                    v267 = *(uint64_u *)local_4e8;
                                    v2 = (struct s_1408f9120_33 *)local_428;
                                    v12 = *(ptr_u *)local_3e8;
                                    v260 = (struct s_1408f9120_38 *)local_3a0;
                                }
                                sub_14083a7e0(local_138, &local_420);
                                sub_14083a7e0(&local_138[4], &local_240);
                                v301 = as_f32(local_23c);
                                v302 = as_f32(local_41c);
                                v303 = as_f32(local_240);
                                v304 = as_f32(local_420);
                                v305 = as_f32(local_238);
                                v306 = as_f32(local_418);
                                v307 = v301 * v302 + v303 * v304 + v305 * v306;
                                local_420 = as_u32(v304 - v307 * v303);
                                local_41c = as_u32(v302 - v307 * v301);
                                local_418 = as_u32(v306 - v307 * v305);
                                sub_140372d00(&local_420, 1e-8f);
                                v308 = f32_to_i32_trunc(as_f32(local_420) * 127.5f + 127.5f);
                                if (v308 > -1) {
                                    v309 = v308 < 255 ? v308 : 255;
                                } else {
                                    v309 = 0;
                                }
                                *(uint8_t *)local_138 = v309;
                                v310 = f32_to_i32_trunc(as_f32(local_41c) * 127.5f + 127.5f);
                                if (v310 > -1) {
                                    v311 = v310 < 255 ? v310 : 255;
                                } else {
                                    v311 = 0;
                                }
                                *(uint8_t *)&local_138[1] = v311;
                                v312 = f32_to_i32_trunc(as_f32(local_418) * 127.5f + 127.5f);
                                if (v312 > -1) {
                                    v313 = v312 < 255 ? v312 : 255;
                                } else {
                                    v313 = 0;
                                }
                                *(uint8_t *)&local_138[2] = v313;
                                *(uint8_t *)&local_138[3] = 128;
                                v268 = local_484;
                                v264 = (void *)local_438;
                                v5 = (void *)local_388;
                            }
                            *(uint64_u *)local_370 = *(uint64_u *)(v267 + 16);
                            v314 = *(uint32_u *)(v267 + 24);
                            local_368 = v314;
                            v315 = *(uint32_u *)&local_370[4];
                            v316 = *(uint32_u *)local_370;
                            v317 = v_fadd32x4(v_fmul32x4(v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)v267, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11)), u128(0x3c008081, 0x3c0080813c008081)), u128(0xbf800000, 0xbf800000bf800000));
                            v318 = v_fadd32x4(v_fmul32x4(v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v267 + 4), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11)), u128(0x3c0080813c008081, 0x3c0080813c008081)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                            if (local_4cc == 0) {
                                v319 = *(uint8_t *)(v267 + 8);
                            } else {
                                v319 = *(uint8_t *)(*(uint64_u *)(local_468 + 952) + ((int64_t)v268 << 3) + 4);
                            }
                            v320 = ((uint64_t)*(uint16_u *)(v264 + ((uint64_t)v319 << 1)) << 5) + (uint64_t)v5;
                            v321 = (void *)(v320 + 16);
                            v322 = *(uint128_u *)v321;
                            v323 = v_shuffle32x4(v322, v322, 3, 3, 7, 7);
                            v324 = *(uint128_u *)v320;
                            v325 = v_fmul32x4(v_fadd32x4(v324, v324), v323);
                            v326 = v_fmul32x4(v325, *(uint128_u *)v320);
                            v327 = *(uint128_u *)v320;
                            v328 = v_fmul32x4(v_shuffle32x4(v325, v325, 1, 2, 6, 4), v_shuffle32x4(v327, v327, 0, 1, 4, 4));
                            v329 = *(uint128_u *)v320;
                            v330 = v_fmul32x4(v_shuffle32x4(v325, v325, 2, 0, 5, 4), v_shuffle32x4(v329, v329, 3, 3, 7, 7));
                            v331 = v_fadd32x4(v330, v328);
                            v332 = v_fsub32x4(v328, v330);
                            v333 = v_fsub32x4(v323, v_fadd32x4(v_shuffle32x4(v326, v326, 2, 2, 5, 4), v_shuffle32x4(v326, v326, 1, 0, 4, 4))) & *(uint128_u *)&g_1424ff9f0;
                            v334 = v_shuffle32x4(v_shuffle32x4(v331, v333, 0, 0, 4, 4), v_shuffle32x4(v332, v333, 2, 0, 7, 4), 2, 0, 4, 6);
                            v335 = v_shuffle32x4(v_shuffle32x4(v332, v333, 0, 0, 5, 4), v_shuffle32x4(v331, v333, 1, 0, 7, 4), 0, 2, 4, 6);
                            v336 = v_shuffle32x4(v_shuffle32x4(v331, v332, 2, 0, 5, 4), v333, 0, 2, 6, 7);
                            v337 = v_fadd32x4(v_fmul32x4(((uint128_t)v316 << 96) | (((uint128_t)v316 << 64) | (((uint64_t)v316 << 32) | v316)), v334), v_fadd32x4(v_fmul32x4(((uint128_t)v315 << 96) | (((uint128_t)v315 << 64) | (((uint64_t)v315 << 32) | v315)), v335), v_fadd32x4(v_fmul32x4(((uint128_t)v314 << 96) | (((uint128_t)v314 << 64) | (((uint64_t)v314 << 32) | v314)), v336), ((*(uint128_u *)v321 ^ *(uint128_u *)&g_1424ff9e0) & *(uint128_u *)&g_1424ff9f0) ^ *(uint128_u *)&g_1424ff9e0)));
                            v12->f0x0_32 = v337;
                            v12->f0x4_32 = v_shuffle32x4(v337, v337, 1, 1, 5, 5);
                            v12->f0x8_32 = v_shuffle32x4(v337, v337, 2, 2, 6, 6);
                            v12->f0xc_32 = v_truncsatsu16to8x8((uint128_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v317, v317, 0, 0, 4, 4), v334), v_fadd32x4(v_fmul32x4(v_shuffle32x4(v317, v317, 1, 1, 5, 5), v335), v_fmul32x4(v_shuffle32x4(v317, v317, 2, 2, 6, 6), v336))), u128(0x42ff0000, 0x42ff000042ff0000)), u128(0x42ff0000, 0x42ff000042ff0000)))));
                            v12->f0x10_32 = v_truncsatsu16to8x8((uint128_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v318, u128(0x3f80000000000000, 0x0)), v_fadd32x4(v_fmul32x4(v_shuffle32x4(v318, v318, 0, 0, 4, 4), v334), v_fadd32x4(v_fmul32x4(v_shuffle32x4(v318, v318, 1, 1, 5, 5), v335), v_fmul32x4(v_shuffle32x4(v318, v318, 2, 2, 6, 6), v336)))), u128(0x42ff000042ff0000, 0x42ff000042ff0000)), u128(0x42ff000042ff0000, 0x42ff000042ff0000)))));
                            v338 = v268 * v2->f0xc8_32;
                            v339 = (void *)v2->f0xc0_64;
                            if (v2->f0xa4_32 != 0) {
                                *(uint64_u *)local_440 = *(uint64_u *)(v339 + v338 + 28);
                            } else {
                                sub_1406d6040(v339 + 28 + v338, local_440);
                                v264 = (void *)local_438;
                            }
                            v12->f0x14_32 = *(uint32_u *)local_440;
                            v12->f0x18_32 = *(uint32_u *)&local_440[4];
                            v340 = v257 + 1;
                            local_4d0 = v340;
                            v341 = local_4d4 + 1;
                            local_4d4 = v341;
                            v12 = (void *)v12 + 28;
                            *(ptr_u *)local_3e8 = v12;
                            v256 = *(uint64_u *)local_3d8;
                            v265 = v341;
                            v255 = local_4b0;
                            v257 = v340;
                        } while (v265 < (int32_t)v260->f0x38_32);
                        v254 = local_4d8;
                        v257 = v340;
                    }
                    local_4d4 = v254;
                    if (v254 >= (int32_t)v260->f0x3c_32) goto continue_b108;
                    v342 = v254;
                    do {
                        v343 = v260->f0x0_32 + v342 + v260->f0x38_32;
                        local_4f8 = v343;
                        v344 = v2->f0xc0_64 + v343 * v2->f0xc8_32;
                        if (local_4b0 == 0) {
                            v345 = v343;
                        } else {
                            *(ptr_u *)local_4e8 = local_138;
                            *(uint128_u *)local_138 = *(uint128_u *)v344;
                            *(uint128_u *)local_128 = *(uint128_u *)(v344 + 16);
                            local_118 = *(uint32_u *)(v344 + 32);
                            v346 = *(uint32_u *)local_458;
                            if (v346 < 1) {
                                v344 = (uint64_t)local_138;
                            } else {
                                v347 = 0;
                                v348 = 0;
                                v349 = 0;
                                v350 = v346;
                                do {
                                    v351 = *(uint32_u *)(v347 + local_460);
                                    v352 = *(uint64_u *)(*(uint64_u *)(v348 + v14->f0x30_64) + 96) + v256 * 24;
                                    if (v351 < 0 || v351 >= *(int32_u *)(v352 + 8)) goto continue_b82;
                                    v353 = (int64_t)v351 * 20;
                                    if (*(uint32_u *)(*(uint64_u *)v352 + v353 + 16) != v257) goto continue_b82;
                                    v354 = *(float_u *)(v348 + v14->f0x30_64 + 8);
                                    v355 = *(uint64_u *)v352 + v353;
                                    v356 = *(float_u *)local_128 + v354 * *(float_u *)v355;
                                    v357 = *(float_u *)&local_128[4] + v354 * *(float_u *)(v355 + 4);
                                    v358 = *(float_u *)&local_128[8] + v354 * *(float_u *)(v355 + 8);
                                    *(float_u *)&local_128[8] = v358;
                                    v359 = ((uint64_t)as_u32(v357) << 32) | as_u32(v356);
                                    *(uint64_u *)local_128 = v359;
                                    *(uint64_u *)local_508 = v359;
                                    *(float_u *)&local_508[8] = v358;
                                    local_528 = *(uint8_t *)&local_138[7];
                                    v360 = (struct s_1408f9120_44 *)sub_14083a7e0(&local_138[4], local_1e4);
                                    v361 = (struct s_1408f9120_45 *)sub_14083a7e0(v355 + 12, local_1d8);
                                    v362 = f32_min_x86(v354, 1.0f);
                                    v363 = v362 * v361->f0x8_f32;
                                    v364 = v362 * v361->f0x4_f32;
                                    v365 = v362 * v361->f0x0_f32;
                                    local_2d0 = as_u32(v365);
                                    local_2cc = as_u32(v364);
                                    local_2c8 = as_u32(v363);
                                    v366 = v363 + v360->f0x8_f32;
                                    v367 = v364 + v360->f0x4_f32;
                                    v368 = v365 + v360->f0x0_f32;
                                    local_2c4 = as_u32(v368);
                                    local_2c0 = as_u32(v367);
                                    local_2bc = as_u32(v366);
                                    v369 = 1.0f / f32_sqrt(v368 * v368 + v367 * v367 + v366 * v366);
                                    v370 = f32_to_i32_trunc(v369 * v368 * 127.5f + 127.5f);
                                    if (v370 > -1) {
                                        v371 = v370 < 255 ? v370 : 255;
                                    } else {
                                        v371 = 0;
                                    }
                                    *(uint8_t *)&local_138[4] = v371;
                                    v372 = f32_to_i32_trunc(v369 * v367 * 127.5f + 127.5f);
                                    if (v372 > -1) {
                                        v373 = v372 < 255 ? v372 : 255;
                                    } else {
                                        v373 = 0;
                                    }
                                    *(uint8_t *)&local_138[5] = v373;
                                    v374 = f32_to_i32_trunc(v369 * v366 * 127.5f + 127.5f);
                                    if (v374 > -1) {
                                        v375 = v374 < 255 ? v374 : 255;
                                    } else {
                                        v375 = 0;
                                    }
                                    *(uint8_t *)&local_138[6] = v375;
                                    *(uint8_t *)&local_138[7] = local_528;
                                    v376 = v347 + local_460;
                                    *(uint32_u *)v376 = *(uint32_u *)v376 + 1;
                                    v350 = *(uint32_u *)local_458;
                                    v257 = local_4d0;
                                continue_b82:
                                    v377 = v349 + 1;
                                    v347 = v347 + 4;
                                    v348 = v348 + 16;
                                    v349 = v377;
                                } while (v349 < v350);
                                v344 = *(uint64_u *)local_4e8;
                                v2 = (struct s_1408f9120_33 *)local_428;
                                v260 = (struct s_1408f9120_38 *)local_3a0;
                                v12 = *(ptr_u *)local_3e8;
                            }
                            sub_14083a7e0(local_138, &local_3c8);
                            sub_14083a7e0(&local_138[4], &local_2b8);
                            v378 = as_f32(local_2b4);
                            v379 = as_f32(local_3c4);
                            v380 = as_f32(local_2b8);
                            v381 = as_f32(local_3c8);
                            v382 = as_f32(local_2b0);
                            v383 = as_f32(local_3c0);
                            v384 = v378 * v379 + v380 * v381 + v382 * v383;
                            v385 = v383 - v384 * v382;
                            v386 = v379 - v384 * v378;
                            v387 = v381 - v384 * v380;
                            local_3c8 = as_u32(v387);
                            local_3c4 = as_u32(v386);
                            local_3c0 = as_u32(v385);
                            v388 = v387 * v387 + v386 * v386 + v385 * v385;
                            if (v388 > 1e-8f) {
                                v389 = 1.0f / f32_sqrt(v388);
                                v387 = v389 * v387;
                                local_3c8 = as_u32(v387);
                                v386 = v389 * v386;
                                local_3c4 = as_u32(v386);
                                v385 = v389 * v385;
                                local_3c0 = as_u32(v385);
                            }
                            v390 = f32_to_i32_trunc(v387 * 127.5f + 127.5f);
                            if (v390 > -1) {
                                v391 = v390 < 255 ? v390 : 255;
                            } else {
                                v391 = 0;
                            }
                            *(uint8_t *)local_138 = v391;
                            v392 = f32_to_i32_trunc(v386 * 127.5f + 127.5f);
                            if (v392 > -1) {
                                v393 = v392 < 255 ? v392 : 255;
                            } else {
                                v393 = 0;
                            }
                            *(uint8_t *)&local_138[1] = v393;
                            v394 = f32_to_i32_trunc(v385 * 127.5f + 127.5f);
                            if (v394 > -1) {
                                v395 = v394 < 255 ? v394 : 255;
                            } else {
                                v395 = 0;
                            }
                            *(uint8_t *)&local_138[2] = v395;
                            *(uint8_t *)&local_138[3] = 128;
                            v345 = local_4f8;
                            v5 = (void *)local_388;
                            v342 = local_4d4;
                        }
                        if (local_4cc == 0) {
                            v396 = v344 + 12;
                            v397 = v344 + 8;
                        } else {
                            v398 = *(ptr_u *)(local_468 + 952);
                            v399 = (int64_t)v345 << 3;
                            v396 = (uint64_t)v398 + v399;
                            v397 = (uint64_t)v398 + 4 + v399;
                        }
                        *(uint64_u *)local_360 = *(uint64_u *)(v344 + 16);
                        v400 = *(uint32_u *)(v344 + 24);
                        local_358 = v400;
                        v401 = *(uint32_u *)&local_360[4];
                        v402 = *(uint32_u *)local_360;
                        *(uint64_u *)&g_1424ffa90 = ((uint64_t)v401 << 32) | v402;
                        *(uint64_u *)((void *)&g_1424ffa90 + 8) = ((uint64_t)0x3f800000 << 32) | v400;
                        v403 = v_fadd32x4(v_fmul32x4(v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)v344, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11)), u128(0x3c008081, 0x3c0080813c008081)), u128(0xbf800000, 0xbf800000bf800000));
                        *(uint128_u *)&g_1424ffaa0 = v403;
                        v404 = v_fadd32x4(v_fmul32x4(v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v344 + 4), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11)), u128(0x3c0080813c008081, 0x3c0080813c008081)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                        *(uint128_u *)&g_1424ffab0 = v404;
                        v405 = v_fmul32x4(v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)v396, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                        *(uint128_u *)local_4e8 = v405;
                        v406 = (void *)local_438;
                        v407 = ((uint64_t)*(uint16_u *)(v406 + ((uint64_t)*(uint8_t *)v397 << 1)) << 5) + (uint64_t)v5;
                        v408 = (void *)(v407 + 16);
                        v409 = *(uint128_u *)v408;
                        v410 = v_shuffle32x4(v409, v409, 3, 3, 7, 7);
                        v411 = *(uint128_u *)v407;
                        v412 = v_fmul32x4(v_fadd32x4(v411, v411), v410);
                        v413 = v_fmul32x4(*(uint128_u *)v407, v412);
                        v414 = *(uint128_u *)v407;
                        v415 = v_fmul32x4(v_shuffle32x4(v414, v414, 0, 1, 4, 4), v_shuffle32x4(v412, v412, 1, 2, 6, 4));
                        v416 = *(uint128_u *)v407;
                        v417 = v_fmul32x4(v_shuffle32x4(v416, v416, 3, 3, 7, 7), v_shuffle32x4(v412, v412, 2, 0, 5, 4));
                        v418 = v_fadd32x4(v417, v415);
                        v419 = v_fsub32x4(v415, v417);
                        v420 = v_fsub32x4(v410, v_fadd32x4(v_shuffle32x4(v413, v413, 2, 2, 5, 4), v_shuffle32x4(v413, v413, 1, 0, 4, 4))) & *(uint128_u *)&g_1424ff9f0;
                        v421 = *(uint128_u *)&g_1424ff9e0;
                        v422 = v_shuffle32x4(v405, v405, 0, 0, 4, 4);
                        v423 = v_fmul32x4(v422, v_shuffle32x4(v_shuffle32x4(v418, v420, 0, 0, 4, 4), v_shuffle32x4(v419, v420, 2, 0, 7, 4), 2, 0, 4, 6));
                        v424 = v_fmul32x4(v422, v_shuffle32x4(v_shuffle32x4(v419, v420, 0, 0, 5, 4), v_shuffle32x4(v418, v420, 1, 0, 7, 4), 0, 2, 4, 6));
                        v425 = v_fmul32x4(v422, v_shuffle32x4(v_shuffle32x4(v418, v419, 2, 0, 5, 4), v420, 0, 2, 6, 7));
                        v426 = v_fmul32x4(((*(uint128_u *)v408 ^ v421) & *(uint128_u *)&g_1424ff9f0) ^ v421, v422);
                        if ((int32_t)v260->f0x40_32 >= 2) {
                            v427 = ((uint64_t)*(uint16_u *)(v406 + ((uint64_t)*(uint8_t *)(v397 + 1) << 1)) << 5) + (uint64_t)v5;
                            v428 = (void *)(v427 + 16);
                            v429 = *(uint128_u *)v428;
                            v430 = v_shuffle32x4(v429, v429, 3, 3, 7, 7);
                            v431 = *(uint128_u *)v427;
                            v432 = v_fmul32x4(v_fadd32x4(v431, v431), v430);
                            v433 = v_fmul32x4(*(uint128_u *)v427, v432);
                            v434 = *(uint128_u *)v427;
                            v435 = v_fmul32x4(v_shuffle32x4(v434, v434, 0, 1, 4, 4), v_shuffle32x4(v432, v432, 1, 2, 6, 4));
                            v436 = *(uint128_u *)v427;
                            v437 = v_fmul32x4(v_shuffle32x4(v436, v436, 3, 3, 7, 7), v_shuffle32x4(v432, v432, 2, 0, 5, 4));
                            v438 = v_fadd32x4(v437, v435);
                            v439 = v_fsub32x4(v435, v437);
                            v440 = v_fsub32x4(v430, v_fadd32x4(v_shuffle32x4(v433, v433, 2, 2, 5, 4), v_shuffle32x4(v433, v433, 1, 0, 4, 4))) & *(uint128_u *)&g_1424ff9f0;
                            v441 = ((*(uint128_u *)v428 ^ v421) & *(uint128_u *)&g_1424ff9f0) ^ v421;
                            v442 = *(uint128_u *)local_4e8;
                            v443 = v_shuffle32x4(v442, v442, 1, 1, 5, 5);
                            v423 = v_fadd32x4(v_fmul32x4(v443, v_shuffle32x4(v_shuffle32x4(v438, v440, 0, 0, 4, 4), v_shuffle32x4(v439, v440, 2, 0, 7, 4), 2, 0, 4, 6)), v423);
                            *(uint128_u *)local_3e8 = v423;
                            v424 = v_fadd32x4(v_fmul32x4(v443, v_shuffle32x4(v_shuffle32x4(v439, v440, 0, 0, 5, 4), v_shuffle32x4(v438, v440, 1, 0, 7, 4), 0, 2, 4, 6)), v424);
                            *(uint128_u *)local_508 = v424;
                            v425 = v_fadd32x4(v_fmul32x4(v443, v_shuffle32x4(v_shuffle32x4(v438, v439, 2, 0, 5, 4), v440, 0, 2, 6, 7)), v425);
                            local_338 = v425;
                            v426 = v_fadd32x4(v_fmul32x4(v441, v443), v426);
                            local_538 = v426;
                            if ((int32_t)v260->f0x40_32 >= 3) {
                                v444 = ((uint64_t)*(uint16_u *)(v406 + ((uint64_t)*(uint8_t *)(v397 + 2) << 1)) << 5) + (uint64_t)v5;
                                v445 = (void *)(v444 + 16);
                                v446 = *(uint128_u *)v445;
                                v447 = v_shuffle32x4(v446, v446, 3, 3, 7, 7);
                                v448 = *(uint128_u *)v444;
                                v449 = v_fmul32x4(v_fadd32x4(v448, v448), v447);
                                v450 = v_fmul32x4(*(uint128_u *)v444, v449);
                                v451 = *(uint128_u *)v444;
                                v452 = v_fmul32x4(v_shuffle32x4(v451, v451, 0, 1, 4, 4), v_shuffle32x4(v449, v449, 1, 2, 6, 4));
                                v453 = *(uint128_u *)v444;
                                v454 = v_fmul32x4(v_shuffle32x4(v453, v453, 3, 3, 7, 7), v_shuffle32x4(v449, v449, 2, 0, 5, 4));
                                v455 = v_fadd32x4(v454, v452);
                                v456 = v_fsub32x4(v452, v454);
                                v457 = v_fsub32x4(v447, v_fadd32x4(v_shuffle32x4(v450, v450, 2, 2, 5, 4), v_shuffle32x4(v450, v450, 1, 0, 4, 4))) & *(uint128_u *)&g_1424ff9f0;
                                v458 = ((*(uint128_u *)v445 ^ v421) & *(uint128_u *)&g_1424ff9f0) ^ v421;
                                v459 = *(uint128_u *)local_4e8;
                                v460 = v_shuffle32x4(v459, v459, 2, 2, 6, 6);
                                v423 = v_fadd32x4(v_fmul32x4(v460, v_shuffle32x4(v_shuffle32x4(v455, v457, 0, 0, 4, 4), v_shuffle32x4(v456, v457, 2, 0, 7, 4), 2, 0, 4, 6)), *(uint128_u *)local_3e8);
                                *(uint128_u *)local_3e8 = v423;
                                v424 = v_fadd32x4(v_fmul32x4(v460, v_shuffle32x4(v_shuffle32x4(v456, v457, 0, 0, 5, 4), v_shuffle32x4(v455, v457, 1, 0, 7, 4), 0, 2, 4, 6)), *(uint128_u *)local_508);
                                *(uint128_u *)local_508 = v424;
                                v425 = v_fadd32x4(v_fmul32x4(v460, v_shuffle32x4(v_shuffle32x4(v455, v456, 2, 0, 5, 4), v457, 0, 2, 6, 7)), local_338);
                                local_338 = v425;
                                v426 = v_fadd32x4(v_fmul32x4(v458, v460), local_538);
                                local_538 = v426;
                                if ((int32_t)v260->f0x40_32 >= 4) {
                                    v461 = ((uint64_t)*(uint16_u *)(v406 + ((uint64_t)*(uint8_t *)(v397 + 3) << 1)) << 5) + (uint64_t)v5;
                                    v462 = (void *)(v461 + 16);
                                    v463 = *(uint128_u *)v462;
                                    v464 = v_shuffle32x4(v463, v463, 3, 3, 7, 7);
                                    v465 = *(uint128_u *)v461;
                                    v466 = v_fmul32x4(v_fadd32x4(v465, v465), v464);
                                    v467 = v_fmul32x4(*(uint128_u *)v461, v466);
                                    v468 = *(uint128_u *)v461;
                                    v469 = v_fmul32x4(v_shuffle32x4(v468, v468, 0, 1, 4, 4), v_shuffle32x4(v466, v466, 1, 2, 6, 4));
                                    v470 = *(uint128_u *)v461;
                                    v471 = v_fmul32x4(v_shuffle32x4(v470, v470, 3, 3, 7, 7), v_shuffle32x4(v466, v466, 2, 0, 5, 4));
                                    v472 = v_fadd32x4(v471, v469);
                                    v473 = v_fsub32x4(v469, v471);
                                    v474 = v_fsub32x4(v464, v_fadd32x4(v_shuffle32x4(v467, v467, 2, 2, 5, 4), v_shuffle32x4(v467, v467, 1, 0, 4, 4))) & *(uint128_u *)&g_1424ff9f0;
                                    v475 = *(uint128_u *)local_4e8;
                                    v476 = v_shuffle32x4(v475, v475, 3, 3, 7, 7);
                                    v425 = v_fadd32x4(v_fmul32x4(v476, v_shuffle32x4(v_shuffle32x4(v472, v473, 2, 0, 5, 4), v474, 0, 2, 6, 7)), local_338);
                                    v426 = v_fadd32x4(v_fmul32x4(((*(uint128_u *)v462 ^ v421) & *(uint128_u *)&g_1424ff9f0) ^ v421, v476), local_538);
                                    v424 = v_fadd32x4(v_fmul32x4(v476, v_shuffle32x4(v_shuffle32x4(v473, v474, 0, 0, 5, 4), v_shuffle32x4(v472, v474, 1, 0, 7, 4), 0, 2, 4, 6)), *(uint128_u *)local_508);
                                    v423 = v_fadd32x4(v_fmul32x4(v476, v_shuffle32x4(v_shuffle32x4(v472, v474, 0, 0, 4, 4), v_shuffle32x4(v473, v474, 2, 0, 7, 4), 2, 0, 4, 6)), *(uint128_u *)local_3e8);
                                }
                            }
                        }
                        v477 = v_fadd32x4(v_fmul32x4(((uint128_t)v402 << 96) | (((uint128_t)v402 << 64) | (((uint64_t)v402 << 32) | v402)), v423), v_fadd32x4(v_fmul32x4(((uint128_t)v401 << 96) | (((uint128_t)v401 << 64) | (((uint64_t)v401 << 32) | v401)), v424), v_fadd32x4(v_fmul32x4(((uint128_t)v400 << 96) | (((uint128_t)v400 << 64) | (((uint64_t)v400 << 32) | v400)), v425), v426)));
                        v478 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v403, v403, 0, 0, 4, 4), v423), v_fadd32x4(v_fmul32x4(v_shuffle32x4(v403, v403, 1, 1, 5, 5), v424), v_fmul32x4(v_shuffle32x4(v403, v403, 2, 2, 6, 6), v425)));
                        v479 = v_fmul32x4(v478, v478);
                        v480 = v_fadd32x4(v_shuffle32x4(v479, v479, 2, 3, 4, 5), v479);
                        v481 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v404, v404, 0, 0, 4, 4), v423), v_fadd32x4(v_fmul32x4(v_shuffle32x4(v404, v404, 1, 1, 5, 5), v424), v_fmul32x4(v425, v_shuffle32x4(v404, v404, 2, 2, 6, 6))));
                        v482 = v_fmul32x4(v481, v481);
                        v483 = v_fadd32x4(v_shuffle32x4(v482, v482, 2, 3, 4, 5), v482);
                        v12->f0x0_32 = v477;
                        v12->f0x4_32 = v_shuffle32x4(v477, v477, 1, 1, 5, 5);
                        v12->f0x8_32 = v_shuffle32x4(v477, v477, 2, 2, 6, 6);
                        v12->f0xc_32 = v_truncsatsu16to8x8((uint128_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_fdiv32x4(v421, v_fsqrt32x4(v_fadd32x4(v_shuffle32x4(v480, v480, 1, 2, 7, 4), v480))), v478), u128(0x42ff0000, 0x42ff000042ff0000)), u128(0x42ff0000, 0x42ff000042ff0000)))));
                        v484 = v_truncsatsu16to8x8((uint128_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v404, u128(0x3f80000000000000, 0x0)), v_fmul32x4(v_fdiv32x4(v421, v_fsqrt32x4(v_fadd32x4(v_shuffle32x4(v483, v483, 1, 2, 7, 4), v483))), v481)), u128(0x42ff000042ff0000, 0x42ff000042ff0000)), u128(0x42ff000042ff0000, 0x42ff000042ff0000)))));
                        v12->f0x10_32 = v484;
                        v485 = (v260->f0x0_32 + v342 + v260->f0x38_32) * v2->f0xc8_32;
                        v486 = (void *)v2->f0xc0_64;
                        if (v2->f0xa4_32 != 0) {
                            *(uint64_u *)local_430 = *(uint64_u *)(v486 + v485 + 28);
                        } else {
                            sub_1406d6040(v486 + 28 + v485, local_430);
                            v342 = local_4d4;
                        }
                        v12->f0x14_32 = *(uint32_u *)local_430;
                        v12->f0x18_32 = *(uint32_u *)&local_430[4];
                        v487 = v257 + 1;
                        local_4d0 = v487;
                        v488 = v342 + 1;
                        local_4d4 = v488;
                        v12 = (void *)v12 + 28;
                        *(ptr_u *)local_3e8 = v12;
                        v342 = v488;
                        v256 = *(uint64_u *)local_3d8;
                        v257 = v487;
                    } while (v342 < (int32_t)v260->f0x3c_32);
                    v254 = local_4d8;
                    v257 = v487;
                continue_b108:
                    v489 = local_4c8 + 1;
                    local_4c8 = v489;
                    v253 = local_480 + 1;
                    local_480 = v253;
                    v255 = local_4b0;
                    v256 = *(uint64_u *)local_3d8;
                } while (v489 < (int32_t)v2->f0x8_32);
                v12 = (struct s_1408f9120_35 *)local_4a8;
            }
            *(uint32_u *)local_520 = *(uint32_u *)local_520;
            *(uint64_u *)local_458 = 0;
            v490 = local_460;
            if (v490 != 0) {
                sub_140324820(v490) /* likely */;
                local_460 = 0;
            }
        }
        this = (struct class_141ce4200 *)local_3b8;
        if (this->f0x108_32 != 0) {
            v491 = *(ptr_u *)local_4a0;
            sub_1408fd990(v12, v2, (void *)this + 248, this->f0x108_32, v491->f0x18_32, local_468 + 952, v491->f0x10_32 == 1);
        }
    }
    v492 = (struct s_1408f9120_34 *)this->f0x98_64;
    v493 = local_490;
    if ((int32_t)v492->f0x88_32 < 1) {
        v494 = this;
        v495 = v493;
    } else if (v493 != 0) {
        v494 = this;
        v495 = v493;
    } else if (!(v492->f0xa0_f32 > 0.0f)) {
        v494 = this;
        v495 = v493;
    } else {
        v496 = (void *)v2->f0x48_64;
        v497 = VCALL(v496, 12)(v496) /* likely */;
        v498 = v2->f0x54_32;
        *(uint32_u *)local_520 = v498;
        sub_140459ee0((void *)this + 184, 0);
        sub_140702670((void *)this + 184, v498);
        v499 = (struct s_1408f9120_32 *)this->f0x68_64;
        if ((v499->f0x368_8 & 1) == 0) {
            v500 = v499->f0x2dc_32;
        } else {
            v501 = (struct s_1408f9120_34 *)this->f0x98_64;
            if (v499->f0x2b8_32 != 0) {
                v500 = v501->f0x88_32;
            } else {
                v500 = v501->f0xb8_32;
            }
        }
        if (v500 < 1) {
            v502 = 1e-8f;
        } else {
            v503 = 0;
            v504 = 0;
            v505 = 0;
            v506 = (void *)local_4a8;
            do {
                v507 = (struct s_1408f9120_32 *)this->f0x68_64;
                if (v503 >= (int32_t)v507->f0x288_32) {
                    v508 = v503 - v507->f0x288_32 + v498;
                } else {
                    v508 = *(uint32_u *)(v507->f0x280_64 + (v504 << 2));
                }
                if (v503 >= *(int32_u *)(this->f0x68_64 + 648)) {
                    v509 = *(uint32_u *)(*(uint64_u *)(this->f0x98_64 + 192) + (v504 << 2));
                    v510 = *(uint32_u *)(this->f0x68_64 + 648);
                    if (v509 < v510) {
                        v511 = v509;
                    } else {
                        v512 = *(ptr_u *)(this->f0x98_64 + 192);
                        v513 = v509;
                        do {
                            v514 = *(uint32_u *)(v512 + ((int64_t)v513 << 2));
                            v513 = v514;
                        } while (v513 >= v510);
                        v511 = v514;
                    }
                    v515 = (int64_t)*(int32_u *)(*(uint64_u *)(this->f0x68_64 + 640) + ((int64_t)v511 << 2)) * 28;
                    v516 = (int64_t)v508 * 28;
                    *(uint32_u *)(v516 + local_4a8 + 20) = *(uint32_u *)(v515 + local_4a8 + 20);
                    v506 = (void *)local_4a8;
                    *(uint32_u *)(v506 + v516 + 24) = *(uint32_u *)(v506 + v515 + 24);
                }
                v517 = (struct s_1408f9120_34 *)this->f0x98_64;
                v518 = v517->f0x80_64 + v505;
                v519 = *(float_u *)(v518 + 8) * 50.0f;
                v520 = *(float_u *)(v518 + 4) * 50.0f;
                v521 = *(float_u *)v518 * 50.0f;
                v522 = v517->f0xa0_f32;
                v523 = (int64_t)v508 * 28 + (uint64_t)v506;
                v524 = (void *)(v523 + 4);
                v525 = (void *)(v523 + 8);
                v526 = (v521 * v517->f0x48_f32 + v520 * v517->f0x58_f32 + v519 * v517->f0x68_f32 + v517->f0x78_f32 - *(float_u *)v525) * v522 + *(float_u *)v525;
                *(float_u *)v523 = (v520 * v517->f0x50_f32 + v521 * v517->f0x40_f32 + v519 * v517->f0x60_f32 + v517->f0x70_f32 - *(float_u *)v523) * v522 + *(float_u *)v523;
                *(float_u *)((void *)v523 + 4) = (v521 * v517->f0x44_f32 + v520 * v517->f0x54_f32 + v519 * v517->f0x64_f32 + v517->f0x74_f32 - *(float_u *)v524) * v522 + *(float_u *)v524;
                *(float_u *)v525 = v526;
                v527 = (struct s_1408f9120_34 *)this->f0x98_64;
                v528 = v527->f0x90_64 + v505;
                v529 = *(float_u *)(v528 + 8);
                v530 = *(float_u *)(v528 + 4);
                v531 = *(float_u *)v528;
                v532 = v530 * v527->f0x50_f32 + v531 * v527->f0x40_f32 + v529 * v527->f0x60_f32 + v527->f0x70_f32 * 0.0f;
                v533 = v531 * v527->f0x44_f32 + v530 * v527->f0x54_f32 + v529 * v527->f0x64_f32 + v527->f0x74_f32 * 0.0f;
                v534 = v531 * v527->f0x48_f32 + v530 * v527->f0x58_f32 + v529 * v527->f0x68_f32 + v527->f0x78_f32 * 0.0f;
                v535 = v533 * v533 + v532 * v532 + v534 * v534;
                if (!(v535 > 1e-8f)) {
                    v536 = 0.0f;
                    v537 = 0.0f;
                    v538 = 0.0f;
                } else {
                    v539 = 1.0f / f32_sqrt(v535);
                    local_15c = 0;
                    v536 = v532 * v539;
                    v537 = v533 * v539;
                    v538 = v534 * v539;
                }
                v540 = f32_to_i32_trunc(v536 * 127.5f + 127.5f);
                if (v540 > -1) {
                    v541 = v540 < 255 ? v540 : 255;
                } else {
                    v541 = 0;
                }
                *(uint8_t *)(v523 + 16) = v541;
                v542 = f32_to_i32_trunc(v537 * 127.5f + 127.5f);
                if (v542 > -1) {
                    v543 = v542 < 255 ? v542 : 255;
                } else {
                    v543 = 0;
                }
                *(uint8_t *)(v523 + 17) = v543;
                v544 = f32_to_i32_trunc(v538 * 127.5f + 127.5f);
                if (v544 > -1) {
                    v545 = v544 < 255 ? v544 : 255;
                } else {
                    v545 = 0;
                }
                *(uint8_t *)(v523 + 18) = v545;
                *(uint8_t *)(v523 + 19) = 128;
                v504 = v504 + 1;
                v503 = v503 + 1;
                v505 = v505 + 12;
            } while (v504 < v500);
            v502 = 1e-8f;
        }
        if ((int32_t)v497 < 1) {
            v546 = v498;
            v494 = this;
        } else {
            v547 = 0;
            v548 = NULL;
            do {
                v549 = (void *)v2->f0x48_64;
                v550 = *(uint64_u *)(*(uint64_u *)v549 + 112);
                v551 = (int32_t)((fn_t)v550)(v549, (uint32_t)v547, v550, v548) /* likely */;
                v552 = (void *)v2->f0x48_64;
                v553 = (int32_t)VCALL(v552, 14)(v552, (uint32_t)(v547 + 1)) /* likely */;
                v554 = (void *)v2->f0x48_64;
                v555 = (int32_t)VCALL(v554, 14)(v554, (uint32_t)(v547 + 2)) /* likely */;
                v556 = v551 * 28;
                v557 = (void *)local_4a8;
                v558 = v557 + v556;
                v559 = v553 * 28;
                v548 = v557 + v559;
                v560 = v555 * 28;
                v561 = v557 + v560;
                v562 = *(uint32_u *)(v561 + 24);
                local_2d8 = *(uint32_u *)(v561 + 20);
                local_2d4 = v562;
                v563 = *(uint32_u *)((void *)v548 + 24);
                local_2e0 = *(uint32_u *)((void *)v548 + 20);
                local_2dc = v563;
                v564 = *(uint32_u *)(v558 + 24);
                local_2e8 = *(uint32_u *)(v558 + 20);
                local_2e4 = v564;
                if ((uint32_t)sub_1408fe480(local_4a0, v558, &local_2e8, v548, &local_2e0, v561, &local_2d8) == 0) {
                    v565 = (struct s_1408f9120_59 *)sub_14083a7e0(v557 + 12 + v556, local_1a8);
                    v566 = v565->f0x8_32;
                    v567 = this->f0xb8_64 + v551 * 12;
                    *(uint64_u *)v567 = v565->f0x0_64;
                    *(uint32_u *)(v567 + 8) = v566;
                    v568 = (struct s_1408f9120_60 *)sub_14083a7e0(v559 + 12 + local_4a8, local_19c);
                    v569 = v568->f0x8_32;
                    v570 = this->f0xb8_64 + v553 * 12;
                    *(uint64_u *)v570 = v568->f0x0_64;
                    *(uint32_u *)(v570 + 8) = v569;
                    v571 = (struct s_1408f9120_61 *)sub_14083a7e0(v560 + 12 + local_4a8, local_208);
                    v572 = v571->f0x8_32;
                    v573 = this->f0xb8_64 + v555 * 12;
                    *(uint64_u *)v573 = v571->f0x0_64;
                    *(uint32_u *)(v573 + 8) = v572;
                } else {
                    v574 = *(float_u *)local_4a0;
                    v575 = this->f0xb8_64 + v551 * 12;
                    *(float_u *)v575 = v574 + *(float_u *)v575;
                    v576 = *(float_u *)&local_4a0[4];
                    v577 = (void *)(v575 + 4);
                    *(float_u *)v577 = v576 + *(float_u *)v577;
                    v578 = as_f32(local_498);
                    v579 = (void *)(v575 + 8);
                    *(float_u *)v579 = v578 + *(float_u *)v579;
                    v580 = this->f0xb8_64 + v553 * 12;
                    *(float_u *)v580 = v574 + *(float_u *)v580;
                    v581 = (void *)(v580 + 4);
                    *(float_u *)v581 = v576 + *(float_u *)v581;
                    v582 = (void *)(v580 + 8);
                    *(float_u *)v582 = v578 + *(float_u *)v582;
                    v583 = this->f0xb8_64 + v555 * 12;
                    *(float_u *)v583 = v574 + *(float_u *)v583;
                    v584 = (void *)(v583 + 4);
                    *(float_u *)v584 = v576 + *(float_u *)v584;
                    v585 = (void *)(v583 + 8);
                    *(float_u *)v585 = v578 + *(float_u *)v585;
                }
                v586 = (uint32_t)v547 + 3;
                v547 = (uint32_t)v586;
            } while (v586 < (int32_t)v497);
            v546 = *(uint32_u *)local_520;
            v494 = (struct class_141ce4200 *)local_3b8;
        }
        if (v546 >= 1) {
            v587 = (void *)local_4a8;
            v588 = 0;
            v589 = 0;
            v590 = v587 + 14;
            v591 = v546;
            do {
                sub_14083a7e0(v587 + ((int64_t)v588 * 28 + 16), &local_398);
                v592 = this->f0xb8_64 + v589;
                v593 = (void *)(v592 + 4);
                v594 = *(float_u *)v593;
                v595 = *(float_u *)v592;
                v596 = (void *)(v592 + 8);
                v597 = *(float_u *)v596;
                v598 = v595 * v595 + v594 * v594 + v597 * v597;
                if (f32_unordered(v598, 1.0f) || f32_lessgreater(v598, 1.0f)) {
                    if (!(v502 > v598)) {
                        v599 = 1.0f / f32_sqrt(v598);
                        v600 = v599 * *(float_u *)v593;
                        v601 = v599 * *(float_u *)v592;
                        v602 = v599 * *(float_u *)v596;
                    } else {
                        v600 = 0.0f;
                        v601 = 0.0f;
                        v602 = 0.0f;
                    }
                } else {
                    v603 = *(uint64_u *)v592;
                    v602 = *(float_u *)v596;
                    *(uint64_u *)local_4a0 = v603;
                    v600 = as_f32((uint32_t)(v603 >> 32));
                    v601 = *(float_u *)local_4a0;
                }
                v604 = as_f32(local_398);
                v605 = as_f32(local_394);
                v606 = v604 * v600 - v605 * v601;
                v607 = as_f32(local_390);
                v608 = v607 * v601 - v604 * v602;
                v609 = v605 * v602 - v607 * v600;
                v610 = v609 * v605 - v608 * v604;
                v611 = v606 * v604 - v609 * v607;
                v612 = v608 * v607 - v606 * v605;
                v613 = f32_to_i32_trunc(v612 * 127.5f + 127.5f);
                if (v613 > -1) {
                    v614 = v613 < 255 ? v613 : 255;
                } else {
                    v614 = 0;
                }
                *(uint8_t *)(v590 - 2) = v614;
                v615 = f32_to_i32_trunc(v611 * 127.5f + 127.5f);
                if (v615 > -1) {
                    v616 = v615 < 255 ? v615 : 255;
                } else {
                    v616 = 0;
                }
                *(uint8_t *)(v590 - 1) = v616;
                v617 = f32_to_i32_trunc(v610 * 127.5f + 127.5f);
                if (v617 > -1) {
                    v618 = v617 < 255 ? v617 : 255;
                } else {
                    v618 = 0;
                }
                *(uint8_t *)v590 = v618;
                *(uint8_t *)(v590 + 1) = 128;
                v619 = local_390;
                local_328 = as_u32(v612);
                local_324 = as_u32(v611);
                local_320 = as_u32(v610);
                local_31c = 0;
                local_318 = as_u32(v609);
                local_314 = as_u32(v608);
                local_310 = as_u32(v606);
                local_30c = 0;
                local_308 = local_398;
                local_304 = local_394;
                local_300 = v619;
                local_2fc = 0;
                local_2f8 = u128(0x3f80000000000000, 0x0);
                if (!(0.0f > as_f32((uint32_t)sub_140417690(&local_328)))) {
                    v620 = 1.0f;
                } else {
                    v620 = -1.0f;
                }
                *(uint8_t *)(v590 + 5) = 0.0f > v620 ? (uint32_t)0 : 255;
                v588 = v588 + 1;
                v589 = v589 + 12;
                v502 = 1e-8f;
                v590 = v590 + 28;
                v591 = v591 - 1;
            } while (v591 != 0);
            v494 = (struct class_141ce4200 *)local_3b8;
            v2 = (struct s_1408f9120_33 *)local_428;
        }
        v495 = local_490;
    }
    if (*(int32_u *)(v494->f0x98_64 + 224) >= 1) {
        if (v495 == 0) {
            *(uint64_u *)local_4e8 = v494->f0x68_64 + 992;
            v621 = (struct s_1408f9120_62 *)(v494->f0x68_64 + 1008);
            local_480 = (uint64_t)v621;
            v622 = (struct s_1408f9120_34 *)v494->f0x98_64;
            v623 = (struct s_1408f9120_32 *)v494->f0x68_64;
            v624 = v623->f0x428_32;
            local_4cc = v624;
            v625 = v494->f0xd4_32;
            v494->f0xd0_32 = 0;
            if (v625 < v495 && v625 != v495) {
                v494->f0xd4_32 = 0;
                if (v494->f0xc8_64 != 0) {
                    v494->f0xc8_64 = sub_140324c10(v494->f0xc8_64, 0, 8) /* likely */;
                }
            }
            v626 = v494->f0xd0_32 + v624;
            v494->f0xd0_32 = v626;
            if (v626 > (int32_t)v494->f0xd4_32) {
                v627 = sub_1402d7bd0((uint32_t)v626, v494->f0xd4_32, 12);
                v494->f0xd4_32 = v627;
                if (v494->f0xc8_64 != 0 || (int32_t)v627 >= 1) {
                    v494->f0xc8_64 = sub_140324c10(v494->f0xc8_64, (uint32_t)(v627 * 3) << 2, 8) /* likely */;
                }
            }
            local_4f8 = 0;
            if ((int32_t)v623->f0x428_32 < 1) {
                v628 = v624;
            } else {
                v629 = 0;
                v630 = 0;
                do {
                    v631 = v629 + v623->f0x420_64;
                    v632 = *(uint32_u *)v631;
                    v633 = *(uint64_u *)(v631 + 4);
                    v634 = *(float_u *)(v631 + 12);
                    v635 = v622->f0xd8_64 + (int64_t)*(int32_u *)(v623->f0x410_64 + ((int64_t)v632 << 2)) * 12;
                    v636 = *(uint64_u *)v635;
                    v637 = *(float_u *)(v635 + 8);
                    v638 = v622->f0xd8_64 + (int64_t)*(int32_u *)(v623->f0x410_64 + ((int64_t)(v632 + 1) << 2)) * 12;
                    v639 = *(uint64_u *)v638;
                    v640 = *(float_u *)(v638 + 8);
                    v641 = v622->f0xd8_64 + (int64_t)*(int32_u *)(v623->f0x410_64 + ((int64_t)(v632 + 2) << 2)) * 12;
                    v642 = *(uint64_u *)v641;
                    v643 = *(float_u *)(v641 + 8);
                    v644 = v622->f0xd8_64 + (int64_t)*(int32_u *)(v623->f0x410_64 + ((int64_t)(v632 + 3) << 2)) * 12;
                    v645 = *(uint64_u *)v644;
                    *(uint64_u *)local_4a0 = v633;
                    v646 = *(float_u *)&local_4a0[4];
                    v647 = 1.0f - as_f32((uint32_t)v633) - v646 - v634;
                    v648 = v640 * v646 + v637 * as_f32((uint32_t)v633) + v643 * v634 + v647 * *(float_u *)(v644 + 8);
                    v649 = v630 + v494->f0xc8_64;
                    *(uint64_u *)v649 = v_shuffle32x4(insert128((uint128_t)v639, as_u32(as_f32((uint32_t)v639) * v646 + as_f32((uint32_t)v636) * as_f32((uint32_t)v633) + as_f32((uint32_t)v642) * v634 + v647 * as_f32((uint32_t)v645)), 0, 32), insert128(((uint128_t)(uint32_t)(v639 >> 32) << 96) | (((uint128_t)(uint32_t)(v639 >> 32) << 64) | (((uint64_t)(uint32_t)(v639 >> 32) << 32) | (uint32_t)(v639 >> 32))), as_u32(as_f32((uint32_t)(v639 >> 32)) * v646 + as_f32((uint32_t)(v636 >> 32)) * as_f32((uint32_t)v633) + as_f32((uint32_t)(v642 >> 32)) * v634 + v647 * as_f32((uint32_t)(v645 >> 32))), 0, 32), 0, 4, 1, 5);
                    *(float_u *)(v649 + 8) = v648;
                    v650 = local_4f8 + 1;
                    local_4f8 = v650;
                    v629 = v629 + 16;
                    v630 = v630 + 12;
                } while (v650 < (int32_t)v623->f0x428_32);
                v628 = local_4cc;
                v621 = (struct s_1408f9120_62 *)local_480;
                v2 = (struct s_1408f9120_33 *)local_428;
            }
            v651 = v494->f0xe4_32;
            v494->f0xe0_32 = 0;
            if (v651 <= -1 && v494->f0xe4_32 != 0) {
                v494->f0xe4_32 = 0;
                if (v494->f0xd8_64 != 0) {
                    v494->f0xd8_64 = sub_140324c10(v494->f0xd8_64, 0, 8) /* likely */;
                }
            }
            v652 = v494->f0xf4_32;
            v494->f0xf0_32 = 0;
            if (v652 <= -1 && v652 != 0) {
                v494->f0xf4_32 = 0;
                if (v494->f0xe8_64 != 0) {
                    v494->f0xe8_64 = sub_140324c10(v494->f0xe8_64, 0, 8) /* likely */;
                }
            }
            sub_140702670((void *)v494 + 216, v628);
            sub_140702670((void *)v494 + 232, v628);
            local_4c8 = 0;
            if ((int32_t)v621->f0x8_32 < 1) {
                v653 = (void *)local_4a8;
            } else {
                v654 = (struct s_1408f9120_63 *)local_480;
                v655 = 0;
                do {
                    v656 = v655 + v654->f0x0_64;
                    v657 = *(int32_u *)v656;
                    v658 = *(uint32_u *)(v656 + 4);
                    *(uint32_u *)local_508 = v658;
                    v659 = *(uint32_u *)(v656 + 8);
                    local_4f8 = v659;
                    v660 = (void *)v494->f0xc8_64;
                    v661 = (int64_t)v658 * 12;
                    v662 = v660 + v661;
                    v663 = v662 + 8;
                    v664 = v657 * 12;
                    v665 = v660 + v664;
                    v666 = v665 + 8;
                    v667 = *(float_u *)v663 - *(float_u *)v666;
                    v668 = v662 + 4;
                    v669 = v665 + 4;
                    v670 = *(float_u *)v668 - *(float_u *)v669;
                    v671 = *(float_u *)v662 - *(float_u *)v665;
                    v672 = (int64_t)v659 * 12;
                    v673 = v660 + v672;
                    v674 = v673 + 8;
                    v675 = *(float_u *)v674 - *(float_u *)v666;
                    v676 = v673 + 4;
                    v677 = *(float_u *)v676 - *(float_u *)v669;
                    v678 = *(float_u *)v673 - *(float_u *)v665;
                    v679 = v677 * v671 - v678 * v670;
                    v680 = v678 * v667 - v675 * v671;
                    v681 = v675 * v670 - v677 * v667;
                    v682 = v494->f0xd8_64 + v664;
                    *(float_u *)v682 = v681 + *(float_u *)v682;
                    v683 = (void *)(v682 + 4);
                    *(float_u *)v683 = v680 + *(float_u *)v683;
                    v684 = (void *)(v682 + 8);
                    *(float_u *)v684 = v679 + *(float_u *)v684;
                    v685 = v494->f0xd8_64 + v661;
                    *(float_u *)v685 = v681 + *(float_u *)v685;
                    v686 = (void *)(v685 + 4);
                    *(float_u *)v686 = v680 + *(float_u *)v686;
                    v687 = (void *)(v685 + 8);
                    *(float_u *)v687 = v679 + *(float_u *)v687;
                    v688 = v494->f0xd8_64 + v672;
                    *(float_u *)v688 = v681 + *(float_u *)v688;
                    v689 = (void *)(v688 + 4);
                    *(float_u *)v689 = v680 + *(float_u *)v689;
                    v690 = (void *)(v688 + 8);
                    *(float_u *)v690 = v679 + *(float_u *)v690;
                    v691 = *(float_u *)((int64_t)v659 * 28 + local_4a8 + 24);
                    v653 = (void *)local_4a8;
                    v692 = *(float_u *)(v653 + (int64_t)(int32_t)local_4f8 * 28 + 20);
                    v693 = *(float_u *)v663 - *(float_u *)v666;
                    v694 = *(float_u *)v668 - *(float_u *)v669;
                    v695 = *(float_u *)v662 - *(float_u *)v665;
                    v696 = *(float_u *)v674 - *(float_u *)v666;
                    v697 = *(float_u *)v676 - *(float_u *)v669;
                    v698 = *(float_u *)v673 - *(float_u *)v665;
                    v699 = *(int32_u *)local_508;
                    v700 = v699 * 28 + (uint64_t)v653;
                    v701 = v657 * 28 + (uint64_t)v653;
                    v702 = (void *)(v701 + 20);
                    v703 = *(float_u *)(v700 + 20) - *(float_u *)v702;
                    v704 = (void *)(v701 + 24);
                    v705 = *(float_u *)(v700 + 24) - *(float_u *)v704;
                    if (!(0.0001f > as_f32(as_u32(v705) & 0x7fffffff)) || !(as_f32(as_u32(v703) & 0x7fffffff) >= 0.0001f)) {
                        v706 = v691 - *(float_u *)v704;
                        v707 = (v692 - *(float_u *)v702) * v705 - v706 * v703;
                        if (!(as_f32((uint32_t)((uint128_t)as_u32(v707) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 0.0001f)) goto continue_b305;
                        v708 = 1.0f / v707;
                        v709 = (v698 * v705 - v706 * v695) * v708;
                        v710 = (v697 * v705 - v694 * v706) * v708;
                        v711 = (v696 * v705 - v693 * v706) * v708;
                    } else {
                        v712 = 1.0f / v703;
                        v709 = v712 * v695;
                        v710 = v712 * v694;
                        v711 = v712 * v693;
                    }
                    v713 = v494->f0xe8_64 + v664;
                    *(float_u *)v713 = v709 + *(float_u *)v713;
                    v714 = (void *)(v713 + 4);
                    *(float_u *)v714 = v710 + *(float_u *)v714;
                    v715 = (void *)(v713 + 8);
                    *(float_u *)v715 = v711 + *(float_u *)v715;
                    v716 = v494->f0xe8_64 + v699 * 12;
                    *(float_u *)v716 = v709 + *(float_u *)v716;
                    v717 = (void *)(v716 + 4);
                    *(float_u *)v717 = v710 + *(float_u *)v717;
                    v718 = (void *)(v716 + 8);
                    *(float_u *)v718 = v711 + *(float_u *)v718;
                    v719 = v494->f0xe8_64 + (int64_t)(int32_t)local_4f8 * 12;
                    *(float_u *)v719 = v709 + *(float_u *)v719;
                    v720 = (void *)(v719 + 4);
                    *(float_u *)v720 = v710 + *(float_u *)v720;
                    v721 = (void *)(v719 + 8);
                    *(float_u *)v721 = v711 + *(float_u *)v721;
                continue_b305:
                    v722 = local_4c8 + 3;
                    local_4c8 = v722;
                    v655 = v655 + 12;
                } while (v722 < (int32_t)v654->f0x8_32);
                v2 = (struct s_1408f9120_33 *)local_428;
            }
            v723 = local_4cc;
            if (v723 >= 1) {
                v724 = *(ptr_u *)local_4e8;
                v725 = 0;
                v726 = 0;
                do {
                    v727 = (struct s_1408f9120_34 *)v494->f0x98_64;
                    v728 = v726 + v494->f0xc8_64;
                    v729 = *(float_u *)(v728 + 8) * 50.0f;
                    v730 = *(float_u *)(v728 + 4) * 50.0f;
                    v731 = *(float_u *)v728 * 50.0f;
                    v732 = v731 * v727->f0x48_f32 + v730 * v727->f0x58_f32 + v729 * v727->f0x68_f32 + v727->f0x78_f32;
                    v733 = (int64_t)*(int32_u *)(*(uint64_u *)v724 + (v725 << 2)) * 28;
                    v734 = v733 + (uint64_t)v653;
                    *(float_u *)v734 = v730 * v727->f0x50_f32 + v731 * v727->f0x40_f32 + v729 * v727->f0x60_f32 + v727->f0x70_f32;
                    *(float_u *)((void *)v734 + 4) = v731 * v727->f0x44_f32 + v730 * v727->f0x54_f32 + v729 * v727->f0x64_f32 + v727->f0x74_f32;
                    *(float_u *)(v734 + 8) = v732;
                    v735 = (struct s_1408f9120_34 *)v494->f0x98_64;
                    v736 = v726 + v494->f0xd8_64;
                    v737 = *(float_u *)(v736 + 8);
                    v738 = *(float_u *)(v736 + 4);
                    v739 = *(float_u *)v736;
                    v740 = v738 * v735->f0x50_f32 + v739 * v735->f0x40_f32 + v737 * v735->f0x60_f32 + v735->f0x70_f32 * 0.0f;
                    v741 = v739 * v735->f0x44_f32 + v738 * v735->f0x54_f32 + v737 * v735->f0x64_f32 + v735->f0x74_f32 * 0.0f;
                    v742 = v739 * v735->f0x48_f32 + v738 * v735->f0x58_f32 + v737 * v735->f0x68_f32 + v735->f0x78_f32 * 0.0f;
                    v743 = v741 * v741 + v740 * v740 + v742 * v742;
                    if (!(v743 > 1e-8f)) {
                        v744 = 0.0f;
                        v745 = 0.0f;
                        v746 = 0.0f;
                    } else {
                        v747 = 1.0f / f32_sqrt(v743);
                        local_16c = 0;
                        v744 = v747 * v740;
                        v745 = v747 * v741;
                        v746 = v747 * v742;
                    }
                    v748 = f32_to_i32_trunc(v744 * 127.5f + 127.5f);
                    if (v748 > -1) {
                        v749 = v748 < 255 ? v748 : 255;
                    } else {
                        v749 = 0;
                    }
                    *(uint8_t *)(v734 + 16) = v749;
                    v750 = f32_to_i32_trunc(v745 * 127.5f + 127.5f);
                    if (v750 > -1) {
                        v751 = v750 < 255 ? v750 : 255;
                    } else {
                        v751 = 0;
                    }
                    *(uint8_t *)(v734 + 17) = v751;
                    v752 = f32_to_i32_trunc(v746 * 127.5f + 127.5f);
                    if (v752 > -1) {
                        v753 = v752 < 255 ? v752 : 255;
                    } else {
                        v753 = 0;
                    }
                    *(uint8_t *)(v734 + 18) = v753;
                    *(uint8_t *)(v734 + 19) = 128;
                    v754 = (struct s_1408f9120_34 *)v494->f0x98_64;
                    v755 = v726 + v494->f0xe8_64;
                    v756 = (void *)(v755 + 4);
                    v757 = *(float_u *)v756;
                    v758 = *(float_u *)v755;
                    v759 = (void *)(v755 + 8);
                    v760 = *(float_u *)v759;
                    v761 = v758 * v758 + v757 * v757 + v760 * v760;
                    if (f32_unordered(v761, 1.0f) || f32_lessgreater(v761, 1.0f)) {
                        if (!(1e-8f > v761)) {
                            v762 = 1.0f / f32_sqrt(v761);
                            v763 = v762 * *(float_u *)v755;
                            v764 = v762 * *(float_u *)v756;
                            v765 = v762 * *(float_u *)v759;
                        } else {
                            v763 = 0.0f;
                            v764 = 0.0f;
                            v765 = 0.0f;
                        }
                        *(float_u *)local_3b0 = v763;
                    } else {
                        v766 = *(uint64_u *)v755;
                        v765 = *(float_u *)v759;
                        *(uint64_u *)local_3b0 = v766;
                        v764 = as_f32((uint32_t)(v766 >> 32));
                        v763 = *(float_u *)local_3b0;
                    }
                    v767 = v764 * v754->f0x50_f32 + v763 * v754->f0x40_f32 + v765 * v754->f0x60_f32 + v754->f0x70_f32 * 0.0f;
                    v768 = v764 * v754->f0x54_f32 + v763 * v754->f0x44_f32 + v765 * v754->f0x64_f32 + v754->f0x74_f32 * 0.0f;
                    v769 = v764 * v754->f0x58_f32 + v763 * v754->f0x48_f32 + v765 * v754->f0x68_f32 + v754->f0x78_f32 * 0.0f;
                    v770 = v768 * v744 - v767 * v745;
                    v771 = v767 * v746 - v769 * v744;
                    v772 = v769 * v745 - v768 * v746;
                    v773 = v772 * v745 - v771 * v744;
                    v774 = v770 * v744 - v772 * v746;
                    v775 = v771 * v746 - v770 * v745;
                    v776 = f32_to_i32_trunc(v775 * 127.5f + 127.5f);
                    if (v776 > -1) {
                        v777 = v776 < 255 ? v776 : 255;
                    } else {
                        v777 = 0;
                    }
                    *(uint8_t *)(v734 + 12) = v777;
                    v778 = f32_to_i32_trunc(v774 * 127.5f + 127.5f);
                    if (v778 > -1) {
                        v779 = v778 < 255 ? v778 : 255;
                    } else {
                        v779 = 0;
                    }
                    *(uint8_t *)(v734 + 13) = v779;
                    v780 = f32_to_i32_trunc(v773 * 127.5f + 127.5f);
                    if (v780 > -1) {
                        v781 = v780 < 255 ? v780 : 255;
                    } else {
                        v781 = 0;
                    }
                    *(uint8_t *)(v734 + 14) = v781;
                    *(uint8_t *)(v734 + 15) = 128;
                    local_328 = as_u32(v775);
                    local_324 = as_u32(v774);
                    local_320 = as_u32(v773);
                    local_31c = 0;
                    local_318 = as_u32(v772);
                    local_314 = as_u32(v771);
                    local_310 = as_u32(v770);
                    local_30c = 0;
                    local_308 = as_u32(v744);
                    local_304 = as_u32(v745);
                    local_300 = as_u32(v746);
                    local_2fc = 0;
                    local_2f8 = u128(0x3f80000000000000, 0x0);
                    if (!(0.0f > as_f32((uint32_t)sub_140417690(&local_328)))) {
                        v782 = 1.0f;
                    } else {
                        v782 = -1.0f;
                    }
                    v653 = (void *)local_4a8;
                    *(uint8_t *)(v653 + v733 + 19) = 0.0f > v782 ? (uint32_t)0 : 255;
                    v725 = v725 + 1;
                    v726 = v726 + 12;
                } while (v725 < v723);
            }
        }
    }
    v783 = local_490;
    v494->f0xa0_32 = v783;
    v784 = (struct s_1408f9120_32 *)v494->f0x68_64;
    if (((v784->f0x368_8 & 1) != 0 || (v784->f0x374_8 & 1) != 0) && *(uint32_u *)(v494->f0x68_64 + 696) == 0) {
        v785 = v494->f0xa8_64;
        v786 = *(ptr_u *)&g_1424f43b0;
        v787 = local_48c * 28;
        v788 = (struct s_1408f9120_64 *)local_468;
        memcpy(VCALL(v786, 29)(v786, v788->f0x348_64, 0, v787, 0) /* likely */, v785, v787) /* likely */;
        v789 = *(ptr_u *)&g_1424f43b0;
        VCALL(v789, 30)(v789, v788->f0x348_64) /* likely */;
        if (v788->f0x388_64 == 0) {
            return;
        }
        v790 = *(uint64_u *)(*(uint64_u *)(v494->f0x68_64 + 304) + ((int64_t)v783 << 3)) + 72;
        v791 = *(ptr_u *)v790;
        v792 = (uint32_t)VCALL(v791, 12)(v791) /* likely */;
        *(uint32_u *)local_508 = v792;
        local_4c0 = 0;
        *(uint64_u *)local_4b8 = 0;
        v793 = *(ptr_u *)v790;
        v794 = VCALL(v793, 12)(v793) /* likely */;
        *(uint32_u *)local_4b8 = 0;
        if (*(uint32_u *)&local_4b8[4] != (uint32_t)v794) {
            *(uint32_u *)&local_4b8[4] = v794;
            v795 = local_4c0;
            if (v795 != 0 || (int32_t)v794 >= 1) {
                local_4c0 = sub_140324c10(v795, (uint32_t)(v794 << 2), 8) /* likely */;
            }
        }
        v796 = *(ptr_u *)v790;
        v797 = VCALL(v796, 12)(v796) /* likely */;
        v798 = *(uint32_u *)local_4b8 + (uint32_t)v797;
        *(uint32_u *)local_4b8 = v798;
        v799 = *(uint32_u *)&local_4b8[4];
        if (v798 > v799) {
            v800 = sub_1402d7bd0((uint32_t)v798, (uint32_t)v799, 4);
            *(uint32_u *)&local_4b8[4] = v800;
            v801 = local_4c0;
            if (v801 != 0 || (int32_t)v800 >= 1) {
                local_4c0 = sub_140324c10(v801, (uint32_t)(v800 << 2), 8) /* likely */;
            }
        }
        local_478 = 0;
        *(uint64_u *)local_470 = 0;
        v802 = *(ptr_u *)v790;
        v803 = VCALL(v802, 12)(v802) /* likely */;
        *(uint32_u *)local_470 = 0;
        if (*(uint32_u *)&local_470[4] != (uint32_t)v803) {
            *(uint32_u *)&local_470[4] = v803;
            v804 = local_478;
            if (v804 != 0 || (int32_t)v803 >= 1) {
                local_478 = sub_140324c10(v804, (uint32_t)v803, 8) /* likely */;
            }
        }
        v805 = *(ptr_u *)v790;
        v806 = VCALL(v805, 12)(v805) /* likely */;
        v807 = *(uint32_u *)local_470 + (uint32_t)v806;
        *(uint32_u *)local_470 = v807;
        v808 = *(uint32_u *)&local_470[4];
        if (v807 > v808) {
            v809 = (uint32_t)sub_1402d7bd0((uint32_t)v807, (uint32_t)v808, 1);
            *(uint32_u *)&local_470[4] = v809;
            if (local_478 != 0 || v809 >= 1) {
                local_478 = sub_140324c10(local_478, (uint32_t)v809, 8) /* likely */;
            }
        }
        if (*(int32_u *)local_4b8 >= 1) {
            v810 = 0;
            v811 = 0;
            do {
                v812 = *(ptr_u *)v790;
                v813 = VCALL(v812, 14)(v812, v810) /* likely */;
                *(uint32_u *)(local_4c0 + (v811 << 2)) = v813;
                *(uint8_t *)(local_478 + v811) = 0;
                v814 = v810 + 1;
                v810 = v814;
                v811 = v811 + 1;
            } while ((int32_t)v810 < *(int32_u *)local_4b8);
        }
        local_48c = 0;
        if (*(int32_u *)(v494->f0x98_64 + 176) < 1) {
            v815 = v792;
        } else {
            local_480 = 0;
            v816 = 0;
            do {
                v817 = v494->f0x98_64 + 168;
                v818 = *(uint32_u *)(v816 + *(uint64_u *)v817);
                v819 = *(uint32_u *)(*(uint64_u *)v817 + v816 + 8);
                v820 = *(uint32_u *)(*(uint64_u *)v817 + v816 + 4);
                *(uint32_u *)local_4a0 = v818;
                v821 = *(uint32_u *)(v494->f0x68_64 + 648);
                if (v818 >= v821) {
                    v822 = *(ptr_u *)(v494->f0x98_64 + 192);
                    v823 = v818;
                    do {
                        v824 = *(uint32_u *)(v822 + ((int64_t)v823 << 2));
                        v823 = v824;
                    } while (v823 >= v821);
                    *(uint32_u *)local_4a0 = v824;
                }
                *(uint32_u *)&local_4a0[4] = v819;
                v825 = *(uint32_u *)(v494->f0x68_64 + 648);
                if (v819 >= v825) {
                    v826 = *(ptr_u *)(v494->f0x98_64 + 192);
                    v827 = v819;
                    do {
                        v828 = *(uint32_u *)(v826 + ((int64_t)v827 << 2));
                        v827 = v828;
                    } while (v827 >= v825);
                    *(uint32_u *)&local_4a0[4] = v828;
                }
                local_498 = v820;
                v829 = *(uint32_u *)(v494->f0x68_64 + 648);
                if (v820 >= v829) {
                    v830 = *(ptr_u *)(v494->f0x98_64 + 192);
                    v831 = v820;
                    do {
                        v832 = *(uint32_u *)(v830 + ((int64_t)v831 << 2));
                        v831 = v832;
                    } while (v831 >= v829);
                    local_498 = v832;
                }
                v833 = (struct s_1408f9120_32 *)v494->f0x68_64;
                v834 = v833->f0x3d8_32;
                v835 = (uint64_t)&g_141ce438c;
                do {
                    v836 = ((((int64_t)*(int32_u *)((void *)&local_488 + ((int64_t)*(int32_u *)(v835 + 4) << 2) - 24) << 16) + *(int32_u *)((void *)&local_488 + ((int64_t)*(int32_u *)v835 << 2) - 24)) << 16) + *(int32_u *)((void *)&local_488 + ((int64_t)*(int32_u *)(v835 - 4) << 2) - 24);
                    if (v834 == 0) {
                        v837 = NULL;
                    } else {
                        v838 = v833->f0x3d0_64;
                        v839 = *(uint32_u *)(((-(int32_t)(v838 == 0) & ((uint64_t)v833 + 968)) | v838) + (((int32_t)((uint32_t)(v836 >> 32) * 23 + (uint32_t)v836) & (int64_t)(int32_t)(v834 - 1)) << 2));
                        if (v839 == -1) {
                            v837 = NULL;
                        } else {
                            v840 = (void *)v833->f0x390_64;
                            v841 = v839;
                            for (;;) {
                                v837 = v840 + (int64_t)v841 * 24;
                                if (*(uint64_u *)v837 == v836) break;
                                v842 = *(uint32_u *)(v837 + 16);
                                if (v842 == -1) {
                                    v837 = NULL;
                                    goto L_b387;
                                }
                                v841 = v842;
                            }
                            if (v841 == -1) {
                                v837 = NULL;
                            }
                        }
                    }
                L_b387:
                    if (v837 == NULL) {
                        v843 = NULL;
                    } else {
                        v843 = v837 + 8;
                    }
                    if (v843 == NULL) goto continue_1408fd499;
                    v844 = *(uint32_u *)v843;
                    *(uint8_t *)(v844 + local_478) = 1;
                    v845 = (struct s_1408f9120_32 *)v494->f0x68_64;
                    if (v818 >= (int32_t)v845->f0x288_32) {
                        v846 = v818 - v845->f0x288_32 + v2->f0x54_32;
                    } else {
                        v846 = *(uint32_u *)(v845->f0x280_64 + ((int64_t)v818 << 2));
                    }
                    *(uint32_u *)(local_4c0 + ((int64_t)v844 << 2)) = v846;
                    v847 = (struct s_1408f9120_32 *)v494->f0x68_64;
                    if (v819 >= (int32_t)v847->f0x288_32) {
                        v848 = v819 - v847->f0x288_32 + v2->f0x54_32;
                    } else {
                        v848 = *(uint32_u *)(v847->f0x280_64 + ((int64_t)v819 << 2));
                    }
                    *(uint32_u *)(local_4c0 + ((int64_t)(v844 + 1) << 2)) = v848;
                    v849 = (struct s_1408f9120_32 *)v494->f0x68_64;
                    if (v820 >= (int32_t)v849->f0x288_32) {
                        v850 = v820 - v849->f0x288_32 + v2->f0x54_32;
                    } else {
                        v850 = *(uint32_u *)(v849->f0x280_64 + ((int64_t)v820 << 2));
                    }
                    *(uint32_u *)(local_4c0 + ((int64_t)(v844 + 2) << 2)) = v850;
                    break;
                continue_1408fd499:
                    v835 = v835 + 12;
                } while (v835 < (int64_t)&g_141ce43b0);
                v851 = local_48c + 3;
                local_48c = v851;
                v816 = local_480 + 12;
                local_480 = v816;
            } while (v851 < *(int32_u *)(v494->f0x98_64 + 176));
            v815 = *(uint32_u *)local_508;
        }
        if (*(int32_u *)(v494->f0x68_64 + 1224) >= 1 && *(int32_u *)local_4b8 >= 1) {
            v852 = 0;
            v853 = 0;
            do {
                if (*(uint32_u *)(v494->f0x98_64 + 208) == 0 || *(uint8_t *)(v852 + local_478) != 0) goto continue_b416;
                v854 = (void *)v2->f0x48_64;
                v855 = (int32_t)VCALL(v854, 14)(v854, (uint32_t)v853) /* likely */;
                v856 = (void *)v2->f0x48_64;
                v857 = (int32_t)VCALL(v856, 14)(v856, (uint32_t)(v853 + 1)) /* likely */;
                v858 = (void *)v2->f0x48_64;
                v859 = VCALL(v858, 14)(v858, (uint32_t)(v853 + 2)) /* likely */;
                v860 = v494->f0x68_64 + 1216;
                if (*(uint32_u *)(*(uint64_u *)v860 + (v855 << 2)) != 0 || *(uint32_u *)(*(uint64_u *)v860 + (v857 << 2)) != 0 || *(uint32_u *)(*(uint64_u *)v860 + ((int64_t)(int32_t)v859 << 2)) != 0) {
                    v861 = v852 << 2;
                    *(uint32_u *)(local_4c0 + v861) = 0;
                    *(uint32_u *)(local_4c0 + v861 + 4) = 0;
                    *(uint32_u *)(local_4c0 + v861 + 8) = 0;
                }
            continue_b416:
                v862 = (uint32_t)v853 + 3;
                v852 = v852 + 3;
                v853 = (uint32_t)v862;
            } while (v862 < *(int32_u *)local_4b8);
        }
        v863 = (int32_t)v815;
        v864 = (struct s_1408f9120_66 *)local_468;
        v865 = *(ptr_u *)&g_1424f43b0;
        v866 = v864->f0x388_64;
        v867 = *(uint64_u *)(*(uint64_u *)v865 + 208);
        if (v864->f0x3a0_8 != 4) {
            v868 = ((fn_t)v867)(v865, v866, 0, (uint32_t)(v815 << 1)) /* likely */;
            if ((int32_t)v815 < 1) {
                v869 = 0;
            } else if ((uint32_t)v815 < 2) {
                v869 = 0;
            } else {
                v870 = (int32_t)(v815 - 1);
                v871 = local_4c0;
                if (v868 > v871 + (v870 << 2) || v868 + (v870 << 1) < v871) {
                    if ((uint32_t)v815 < 16) {
                        v869 = 0;
                    } else {
                        v872 = (uint32_t)v815 & 0x8000000f;
                        if (v872 > -1) {
                            v873 = v872;
                        } else {
                            v873 = ((uint32_t)(v872 - 1) | 0xfffffff0) + 1;
                        }
                        v874 = (void *)(local_4c0 + 32);
                        v875 = (void *)(v868 + 16);
                        v869 = 0;
                        v876 = 0;
                        do {
                            v877 = *(uint128_u *)(v874 - 32);
                            v878 = v_shuffle16x8(v877, v877, 0, 1, 2, 3, 4, 6, 5, 7);
                            v879 = v_shuffle16x8(v878, v878, 0, 2, 1, 3, 4, 5, 6, 7);
                            *(uint64_u *)(v875 - 16) = v_shuffle32x4(v879, v879, 0, 2, 1, 3);
                            v880 = *(uint128_u *)(v874 - 16);
                            v881 = v_shuffle16x8(v880, v880, 0, 1, 2, 3, 4, 6, 5, 7);
                            v882 = v_shuffle16x8(v881, v881, 0, 2, 1, 3, 4, 5, 6, 7);
                            *(uint64_u *)(v875 - 8) = v_shuffle32x4(v882, v882, 0, 2, 1, 3);
                            v883 = *(uint128_u *)v874;
                            v884 = v_shuffle16x8(v883, v883, 0, 1, 2, 3, 4, 6, 5, 7);
                            v885 = v_shuffle16x8(v884, v884, 0, 2, 1, 3, 4, 5, 6, 7);
                            *(uint64_u *)v875 = v_shuffle32x4(v885, v885, 0, 2, 1, 3);
                            v886 = *(uint128_u *)(v874 + 16);
                            v887 = v_shuffle16x8(v886, v886, 0, 1, 2, 3, 4, 6, 5, 7);
                            v888 = v_shuffle16x8(v887, v887, 0, 2, 1, 3, 4, 5, 6, 7);
                            *(uint64_u *)(v875 + 8) = v_shuffle32x4(v888, v888, 0, 2, 1, 3);
                            v869 = v869 + 16;
                            v876 = v876 + 16;
                            v874 = v874 + 64;
                            v875 = v875 + 32;
                        } while (v876 < (int32_t)((uint32_t)v815 - v873));
                        if (((uint8_t)v815 & 0xf) < 2) goto L_b443;
                    }
                    v889 = (uint32_t)v815 & 0x80000001;
                    if (v889 > -1) {
                        v890 = v889;
                    } else {
                        v890 = ((uint32_t)(v889 - 1) | 0xfffffffe) + 1;
                    }
                    v891 = (void *)local_4c0;
                    v892 = v869;
                    do {
                        v893 = *(uint64_u *)(v891 + (v892 << 2));
                        v894 = v_shuffle16x8(v893, v893, 0, 1, 2, 3, 4, 6, 5, 7);
                        v895 = v_shuffle16x8(v894, v894, 0, 2, 1, 3, 4, 5, 6, 7);
                        *(uint32_u *)(v868 + (v892 << 1)) = v_shuffle32x4(v895, v895, 0, 2, 1, 3);
                        v869 = v869 + 2;
                        v892 = v892 + 2;
                    } while (v892 < (int32_t)((uint32_t)v815 - v890));
                } else {
                    v869 = 0;
                }
            }
        L_b443:
            if (v869 < (int32_t)v815) {
                v896 = v869;
                do {
                    *(uint16_u *)(v868 + (v896 << 1)) = *(uint16_u *)(local_4c0 + (v896 << 2));
                    v896 = v896 + 1;
                } while (v896 < v863);
            }
        } else {
            v897 = (void *)((fn_t)v867)(v865, v866, 0, (uint32_t)(v815 << 2)) /* likely */;
            if ((int32_t)v815 < 1) {
                v898 = 0;
                v899 = (void *)local_4c0;
            } else if ((uint32_t)v815 < 4) {
                v898 = 0;
                v899 = (void *)local_4c0;
            } else {
                v900 = (int64_t)(int32_t)(v815 - 1) << 2;
                v899 = (void *)local_4c0;
                if ((uint64_t)v897 > (uint64_t)v899 + v900 || (uint64_t)v897 + v900 < (uint64_t)v899) {
                    memcpy(v897, v899, v863 << 2) /* likely */;
                    v901 = 0;
                    do {
                        v902 = v901 + 1;
                        v901 = v902;
                    } while (v901 < (int32_t)v815);
                    v898 = v902;
                    v899 = (void *)local_4c0;
                } else {
                    v898 = 0;
                }
            }
            if (v898 < (int32_t)v815) {
                v903 = v898;
                for (;;) {
                    v904 = v903 << 2;
                    *(uint32_u *)(v897 + v904) = *(uint32_u *)(v899 + v904);
                    v903 = v903 + 1;
                    if (v903 >= v863) break;
                    v899 = (void *)local_4c0;
                }
            }
        }
        v905 = *(ptr_u *)&g_1424f43b0;
        VCALL(v905, 27)(v905, v864->f0x388_64) /* likely */;
        *(uint64_u *)local_470 = 0;
        v906 = local_478;
        if (v906 != 0) {
            sub_140324820(v906) /* likely */;
            local_478 = 0;
        }
        *(uint64_u *)local_4b8 = 0;
        v907 = local_4c0;
        if (v907 != 0) {
            sub_140324820(v907) /* likely */;
        }
    } else {
        v908 = v494->f0xa8_64;
        v909 = *(ptr_u *)&g_1424f43b0;
        v910 = v2->f0x54_32 * 28;
        v911 = local_468 + 840;
        memcpy(VCALL(v909, 29)(v909, *(uint64_u *)v911, 0, v910, 0) /* likely */, v908, v910) /* likely */;
        v912 = *(ptr_u *)&g_1424f43b0;
        VCALL(v912, 30)(v912, *(uint64_u *)v911) /* likely */;
    }
    return;
}
