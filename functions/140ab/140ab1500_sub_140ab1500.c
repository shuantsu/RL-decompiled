/* sub_140ab1500 @ 0x140ab1500
 * 6066 bytes, 260 blocks, 1448 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab160e sub_140a8b720
 *   0x140ab161f sub_140a9e850
 *   0x140ab162a sub_140ab2cc0
 *   0x140ab163c sub_140a8f3f0
 *   0x140ab1641 sub_140a644c0
 *   0x140ab16f2 sub_140a73320
 *   0x140ab172e virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140ab1748 sub_140a9d030
 *   0x140ab175a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ab176f sub_140a8ba20
 *   0x140ab1815 (indirect)
 *   0x140ab181b virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140ab1866 sub_1404343a0
 *   0x140ab191b sub_140a9c490
 *   0x140ab1948 sub_140a8ba20
 *   0x140ab194d sub_1404501d0
 *   0x140ab1969 (indirect)
 *   0x140ab1993 sub_140a9d030
 *   0x140ab19b3 sub_140a8ba20
 *   0x140ab19e5 (indirect)
 *   0x140ab1a59 (indirect)
 *   0x140ab1a68 (indirect)
 *   0x140ab1a6c sub_140506bf0
 *   0x140ab1a92 sub_140aab870
 *   0x140ab1af1 sub_14044e7c0
 *   0x140ab1b36 (indirect)
 *   0x140ab1bc3 (indirect)
 *   0x140ab1bd2 (indirect)
 *   0x140ab1bd6 sub_140506bf0
 *   0x140ab1c01 sub_140aab870
 *   0x140ab1c71 class_141d23de8::~class_141d23de8
 *   0x140ab1ca9 (indirect)
 *   0x140ab1cb8 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140ab1d02 (indirect)
 *   0x140ab1d0e (indirect)
 *   0x140ab1d22 (indirect)
 *   0x140ab1d31 (indirect)
 *   0x140ab1d70 sub_140a19cc0
 *   0x140ab1db0 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140ab1e01 sub_1404343a0
 *   0x140ab1ebc sub_140a9c490
 *   0x140ab1ee9 sub_140a8ba20
 *   0x140ab1eee sub_1404501d0
 *   0x140ab1f0a (indirect)
 *   0x140ab1f34 sub_140a9d030
 *   0x140ab1f54 sub_140a8ba20
 *   0x140ab1f83 (indirect)
 *   0x140ab1ff9 (indirect)
 *   0x140ab2008 (indirect)
 *   0x140ab200c sub_140506bf0
 *   0x140ab2032 sub_140aab870
 *   0x140ab2094 sub_14044e7c0
 *   0x140ab20d6 (indirect)
 *   0x140ab2158 (indirect)
 *   0x140ab2167 (indirect)
 *   0x140ab216b sub_140506bf0
 *   0x140ab2196 sub_140aab870
 *   0x140ab2207 class_141d23de8::~class_141d23de8
 *   0x140ab222d virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140ab2247 sub_140a9d030
 *   0x140ab225e sub_140a8ba20
 *   0x140ab22ed (indirect)
 *   0x140ab22f3 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140ab2344 sub_1404343a0
 *   0x140ab2400 sub_140a9c490
 *   0x140ab242d sub_140a8ba20
 *   0x140ab2432 sub_1404501d0
 *   0x140ab244e (indirect)
 *   0x140ab2478 sub_140a9d030
 *   0x140ab2498 sub_140a8ba20
 *   0x140ab24c7 (indirect)
 *   0x140ab2539 (indirect)
 *   0x140ab2548 (indirect)
 *   0x140ab254c sub_140506bf0
 *   0x140ab2572 sub_140aab870
 *   0x140ab25d4 sub_14044e7c0
 *   0x140ab2616 (indirect)
 *   0x140ab2698 (indirect)
 *   0x140ab26a7 (indirect)
 *   0x140ab26ab sub_140506bf0
 *   0x140ab26d6 sub_140aab870
 *   0x140ab2747 class_141d23de8::~class_141d23de8
 *   0x140ab2778 (indirect)
 *   0x140ab2797 sub_140a8b960
 *   0x140ab279c virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140ab27ed sub_1404343a0
 *   0x140ab28b9 sub_140a9c490
 *   0x140ab28e6 sub_140a8ba20
 *   0x140ab28eb sub_1404501d0
 *   0x140ab2907 (indirect)
 *   0x140ab2931 sub_140a9d030
 *   0x140ab2951 sub_140a8ba20
 *   0x140ab2980 (indirect)
 *   0x140ab29f9 (indirect)
 *   0x140ab2a08 (indirect)
 *   0x140ab2a0c sub_140506bf0
 *   0x140ab2a32 sub_140aab870
 *   0x140ab2a94 sub_14044e7c0
 *   0x140ab2ad6 (indirect)
 *   0x140ab2b58 (indirect)
 *   0x140ab2b67 (indirect)
 *   0x140ab2b6b sub_140506bf0
 *   0x140ab2b96 sub_140aab870
 *   0x140ab2c01 class_141d23de8::~class_141d23de8
 *   0x140ab2c14 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ab2c30 sub_140aa6460
 *   0x140ab2c66 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140ab2c7d sub_140ab0bc0
 *   0x140ab2c92 __security_check_cookie
 * structure: 145 ifs, 0 switches, 20 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x141d23de8 g_141d23de8 stored
 *   0x1422c3e5c g_1422c3e5c read 4
 *   0x1422fb29c g_1422fb29c read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb750 g_1424fb750 read 4
 *   0x142505eb0 g_142505eb0 arg
 * interface:
 *   signature: i32@rax sub_140ab1500(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140ab1500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[108];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_0) == 280, "");

struct s_140ab1500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ab1500_35 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[32];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[72];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[36];
    uint64_t f0xc8_64; /* struct s_140ab1500_33 * */
    uint8_t _pad_0xd0[56];
    uint64_t f0x108_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_32) == 272, "");

struct s_140ab1500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ab1500_34 * */
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[31];
    uint64_t f0x40_64; /* struct s_140ab1500_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_33) == 72, "");

struct s_140ab1500_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_34) == 308, "");

struct s_140ab1500_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_35) == 116, "");

struct s_140ab1500_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[40];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_36) == 344, "");

struct s_140ab1500_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_140ab1500_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_37) == 472, "");

struct s_140ab1500_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[40];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_38) == 344, "");

struct s_140ab1500_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[24];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_39) == 324, "");

struct s_140ab1500_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ab1500_43 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[32];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[72];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[36];
    uint64_t f0xc8_64; /* struct s_140ab1500_41 * */
    uint8_t _pad_0xd0[56];
    uint64_t f0x108_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_40) == 272, "");

struct s_140ab1500_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ab1500_42 * */
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[31];
    uint64_t f0x40_64; /* struct s_140ab1500_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_41) == 72, "");

struct s_140ab1500_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_42) == 308, "");

struct s_140a9c490_0; /* likely: accessed elsewhere (types.h) */

struct s_140ab1500_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_43) == 116, "");

struct s_140ab1500_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[40];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_44) == 344, "");

struct s_140ab1500_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_140ab1500_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_45) == 472, "");

struct s_140ab1500_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[40];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_46) == 344, "");

struct s_140ab1500_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ab1500_50 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[32];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[72];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[36];
    uint64_t f0xc8_64; /* struct s_140ab1500_48 * */
    uint8_t _pad_0xd0[56];
    uint64_t f0x108_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_47) == 272, "");

struct s_140ab1500_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ab1500_49 * */
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[31];
    uint64_t f0x40_64; /* struct s_140ab1500_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_48) == 72, "");

struct s_140ab1500_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_49) == 308, "");

struct s_140ab1500_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_50) == 116, "");

struct s_140ab1500_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[40];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_51) == 344, "");

struct s_140ab1500_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_140ab1500_53 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_52) == 472, "");

struct s_140ab1500_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[40];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_53) == 344, "");

struct s_140ab1500_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ab1500_57 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[32];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[72];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[36];
    uint64_t f0xc8_64; /* struct s_140ab1500_55 * */
    uint8_t _pad_0xd0[56];
    uint64_t f0x108_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_54) == 272, "");

struct s_140ab1500_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ab1500_56 * */
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[31];
    uint64_t f0x40_64; /* struct s_140ab1500_55 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_55) == 72, "");

struct s_140ab1500_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_56) == 308, "");

struct s_140ab1500_57 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_57) == 116, "");

struct s_140ab1500_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[40];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_58) == 344, "");

struct s_140ab1500_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_140ab1500_60 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_59) == 472, "");

struct s_140ab1500_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[40];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1500_60) == 344, "");

// 0x140ab1500 sub_140ab1500 (6066 bytes)
// likely: the result (heuristic)
int32_t sub_140ab1500(struct s_140ab1500_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v12, v13, v38, v41, v44, v45, v48, v53, v58, v63, v68, v74, v80, v81, v84, v89, v92,
        v98, v104, v108, v111, v112, v115, v120, v125, v130, v135, v141, v146, v168, v172, v175, v176,
        v179, v184, v189, v194, v199, v205, v211, v217, v221, v224, v225, v228, v233, v238, v243, v248,
        v254;
    int32_t v2, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v50, v52, v55, v59, v64, v67,
        v70, v76, v77, v82, v85, v94, v95, v96, v117, v119, v122, v126, v131, v134, v137, v143, v144,
        v148, v149, v150, v152, v153, v154, v155, v156, v157, v158, v159, v160, v181, v183, v186, v190,
        v195, v198, v201, v207, v208, v230, v232, v235, v239, v244, v247, v250, v256, v257, v260;
    uint32_t v3, v4, v8, v9, v10, v11, v16, v17, v34, v35, v36, v37, v39, v49, v60, v71, v78, v83, v93,
        v97, v99, v100, v101, v102, v103, v105, v106, v116, v127, v138, v145, v162, v163, v164, v165,
        v166, v167, v169, v170, v180, v191, v202, v209, v212, v213, v214, v215, v216, v218, v219, v229,
        v240, v251, v258, v259, v261, v262;
    void *v6, *v14, *v15, *v18, *v19, *v23, *v33, *v46, *v54, *v56, *v57, *v69, *v72, *v73, *v79, *v87,
        *v88, *v90, *v91, *v113, *v121, *v123, *v124, *v136, *v139, *v140, *v147, *v151, *v161, *v177,
        *v185, *v187, *v188, *v200, *v203, *v204, *v210, *v226, *v234, *v236, *v237, *v249, *v252, *v253;
    int64_t v7;
    struct s_140ab1500_32 *v40;
    struct s_140ab1500_33 *v42;
    struct s_140ab1500_34 *v43;
    struct s_140ab1500_35 *v47, *v61, *v62;
    struct s_140ab1500_36 *v51;
    struct s_140ab1500_37 *v65;
    struct s_140ab1500_38 *v66, *v75;
    struct s_140ab1500_39 *v86;
    struct s_140ab1500_40 *v107;
    struct s_140ab1500_41 *v109;
    struct s_140ab1500_42 *v110;
    struct s_140ab1500_43 *v114, *v128, *v129;
    struct s_140ab1500_44 *v118;
    struct s_140ab1500_45 *v132;
    struct s_140ab1500_46 *v133, *v142;
    struct s_140ab1500_47 *v171;
    struct s_140ab1500_48 *v173;
    struct s_140ab1500_49 *v174;
    struct s_140ab1500_50 *v178, *v192, *v193;
    struct s_140ab1500_51 *v182;
    struct s_140ab1500_52 *v196;
    struct s_140ab1500_53 *v197, *v206;
    struct s_140ab1500_54 *v220;
    struct s_140ab1500_55 *v222;
    struct s_140ab1500_56 *v223;
    struct s_140ab1500_57 *v227, *v241, *v242;
    struct s_140ab1500_58 *v231;
    struct s_140ab1500_59 *v245;
    struct s_140ab1500_60 *v246, *v255;
    uint32_t local_368;
    uint32_t local_364;
    uint32_t local_360;
    uint32_t local_35c;
    uint32_t local_358;
    uint64_t local_350;
    uint8_t local_348[8];
    uint32_t local_340;
    uint32_t local_33c;
    uint64_t local_338;
    uint32_t local_330;
    uint32_t local_32c;
    uint64_t local_328;
    uint32_t local_320;
    uint32_t local_31c;
    uint64_t local_318;
    uint64_t local_310;
    uint32_t local_308;
    uint32_t local_304;
    uint32_t local_300;
    uint32_t local_2fc;
    uint32_t local_2f8;
    uint32_t local_2f4;
    uint32_t local_2f0;
    uint32_t local_2ec;
    uint128_t local_2e8;
    uint64_t local_2d8;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint32_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint32_t local_278;
    uint8_t local_268[496];
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;

    v1 = a2;
    local_360 = a2;
    local_310 = (uint64_t)a1;
    local_31c = 0;
    v2 = a1->f0xa0_32;
    if (v2 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = v1 * 144;
        v6 = (void *)(a1->f0x98_64 + 1928 + v5);
        v4 = 0;
        v3 = 0;
        v7 = 0;
        do {
            v8 = *(uint32_u *)(v6 + (2664 - v5)) & ((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & 0xf;
            if ((int32_t)(*(uint32_u *)(v6 - 32) + *(uint32_u *)(v6 - 16) + *(uint32_u *)(v6 + 16) + *(uint32_u *)v6) > 0 || v8 != 0) {
                if (v4 != 0) {
                    v3 = 1;
                    break;
                }
                v3 = 1;
            }
            if (*(int32_u *)(v6 + 32) >= 1) {
                if (v3 != 0) {
                    v4 = 1;
                    break;
                }
                v4 = 1;
            }
            v7 = v7 + 1;
            v6 = v6 + 5248;
        } while (v7 < v2);
        local_31c = v3;
    }
    local_35c = 0;
    if (v3 == 0) {
        v9 = 0;
    } else {
        if (v4 == 0) {
            v9 = 0;
        } else {
            sub_140a8b720(&g_142505eb0);
            sub_140a9e850();
            v10 = (uint32_t)sub_140ab2cc0(a1, a2);
            local_35c = v10;
            sub_140a8f3f0();
            v9 = v10;
        }
        sub_140a644c0();
        if (a2 != 1) {
            local_32c = 0;
        } else {
            v11 = *(uint32_u *)&g_1422c3e5c;
            local_32c = a2;
            if (v11 == 0) {
                local_32c = 0;
            }
        }
        local_320 = 0;
        if ((int32_t)a1->f0xa0_32 >= 1) {
            local_2c0 = v1;
            v12 = v1 * 144;
            local_318 = v12;
            local_2d8 = 0;
            v13 = 0;
            for (;;) {
                v14 = (void *)(a1->f0x98_64 + v13);
                *(uint64_u *)local_348 = 0;
                local_340 = a1->f0x110_32;
                local_33c = a1->f0x114_32;
                local_330 = 0;
                v15 = v14 + v12;
                if (*(int32_u *)(v15 + 1928) > 0 || *(int32_u *)(v15 + 1896) >= 1) {
                    v16 = v3;
                    local_330 = v3;
                    if (*(uint32_u *)&g_1422fb29c != 0) {
                        if ((uint32_t)sub_140a73320(a1, 0xffffffff, (uint32_t)v1, &local_2d0) == 0) {
                            local_330 = 0;
                            v16 = 0;
                        } else {
                            *(uint32_u *)local_348 = local_2d0;
                            local_340 = local_2c8;
                            *(uint32_u *)&local_348[4] = local_2cc;
                            local_33c = local_2c4;
                        }
                    }
                    if (*(int32_u *)(v15 + 1896) >= 1 && v16 != 0) {
                        if ((uint32_t)AK__WriteBytesCount__Bytes() == 0) {
                            sub_140a9d030(&g_142505eb0, 1, local_348);
                        }
                    }
                } else {
                    v16 = 0;
                }
                v17 = local_32c;
                if (v17 != 0) {
                    AK__TempAlloc__DumpTempAllocsToFile();
                }
                sub_140a8ba20(&g_142505eb0, v14, v17, v17);
                v18 = v15 + 1896;
                if (*(int32_u *)v18 >= 1 && v16 != 0) {
                    v19 = v14 + 128;
                    v20 = *(uint32_u *)v19;
                    v21 = *(uint32_u *)local_348;
                    v22 = v21 < v20 ? v20 : v21;
                    *(uint32_u *)local_348 = v22;
                    v23 = v14 + 132;
                    v24 = *(uint32_u *)v23;
                    v25 = *(uint32_u *)&local_348[4];
                    v26 = v25 < v24 ? v24 : v25;
                    *(uint32_u *)&local_348[4] = v26;
                    v27 = *(uint32_u *)(v14 + 136) + *(uint32_u *)v19;
                    v28 = local_340;
                    v29 = v28 > v27 ? v27 : v28;
                    local_340 = v29;
                    v30 = *(uint32_u *)(v14 + 140) + *(uint32_u *)v23;
                    v31 = local_33c;
                    v32 = v31 > v30 ? v30 : v31;
                    local_33c = v32;
                    if (*(uint32_u *)&g_1422fb29c != 0) {
                        v33 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v33, 94)(v33, 1, (uint32_t)v22, (uint32_t)v26, v29, v32) /* likely */;
                    }
                    AK__WriteBytesCount__Bytes();
                    local_364 = 0;
                    if (*(uint32_u *)v18 == 0) {
                        v34 = 0;
                    } else {
                        local_350 = 0;
                        local_2a0 = (uint64_t)v14;
                        local_2a8 = (uint64_t)&g_141d23de8;
                        local_298 = (uint64_t)v14;
                        local_290 = v1;
                        local_288 = (uint64_t)&local_350;
                        local_278 = 0xffffffff;
                        sub_1404343a0(local_268);
                        local_78 = 0;
                        local_70 = 0;
                        v35 = local_68 & 0xffffffe0;
                        local_68 = v35;
                        local_368 = 0;
                        local_358 = 0;
                        if (*(int32_u *)v18 < 1) {
                            v36 = v35;
                            v37 = 0;
                        } else {
                            local_338 = 0;
                            v38 = 0;
                            v39 = 0;
                            v37 = 0;
                            do {
                                v40 = *(ptr_u *)(v38 + *(uint64_u *)(v14 + v12 + 1888));
                                v41 = *(uint64_u *)(v14 + 1536) + ((int64_t)(int32_t)v40->f0x30_32 << 2);
                                local_328 = v41;
                                local_350 = 0;
                                if ((v40->f0x54_32 & 0x1000002) == 0x1000002) {
                                    v42 = (struct s_140ab1500_33 *)v40->f0xc8_64;
                                    if (v42 == NULL) {
                                        v39 = local_368;
                                    } else {
                                        do {
                                            if ((v42->f0x20_8 & 1) == 0) goto continue_b42;
                                            v43 = (struct s_140ab1500_34 *)v42->f0x10_64;
                                            if ((v43->f0x130_32 & 0x100) == 0 || (uint64_t)v43 != v40->f0x108_64) goto continue_b42;
                                            v44 = sub_140a9c490(a1, v43, v40, (uint32_t)v1);
                                            local_350 = v44;
                                            if (v44 == 0) goto continue_b42;
                                            sub_140a8ba20(&g_142505eb0, v14, 0, 1);
                                            v45 = sub_1404501d0();
                                            v46 = *(ptr_u *)&g_1424f43b0;
                                            VCALL(v46, 149)(v46, v45) /* likely */;
                                            v39 = local_368;
                                            goto L_b46;
                                        continue_b42:
                                            v42 = (struct s_140ab1500_33 *)v42->f0x40_64;
                                        } while (v42 != NULL);
                                        v39 = local_368;
                                    }
                                }
                            L_b46:
                                if ((*(uint32_u *)v41 & 0x10000) != 0 && v39 == 0) {
                                    local_2e8 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                                    sub_140a9d030(&g_142505eb0, 1, &local_2e8);
                                    local_368 = 1;
                                    sub_140a8ba20(&g_142505eb0, v14, 0, 1);
                                }
                                if ((*(uint8_t *)v41 & 2) != 0) {
                                    local_280 = (uint64_t)v40;
                                    local_278 = v40->f0xa0_32;
                                    v47 = (struct s_140ab1500_35 *)v40->f0x8_64;
                                    VCALL(v47, 4)(v47, &local_2a8, v14, (uint32_t)v1, 0) /* likely */;
                                }
                                if ((*(uint8_t *)v41 & 1) != 0) {
                                    if ((int32_t)v40->f0x28_32 >= 1) {
                                        v48 = 0;
                                        v49 = local_364;
                                        v50 = 0;
                                        do {
                                            v51 = *(ptr_u *)(v48 + v40->f0x20_64);
                                            v52 = v51->f0x154_32;
                                            v53 = *(uint64_u *)(v14 + 1568);
                                            v54 = (void *)((v53 == 0 ? (uint64_t)v14 + 1552 : 0) | v53);
                                            if (v52 > -1) {
                                                v55 = v52;
                                            } else {
                                                v55 = v52 + 31;
                                            }
                                            if (!((*(uint32_u *)(v54 + ((int64_t)(v55 >> 5) << 2)) >> ((uint32_t)v52 & 0x1f)) & 1)) goto continue_b60;
                                            v56 = (void *)v51->f0x120_64;
                                            if (v56 == NULL) goto continue_b60;
                                            v57 = (void *)VCALL(v56, 0)(v56, v54) /* likely */;
                                            v58 = VCALL(v57, 60)(v57) /* likely */;
                                            if ((uint32_t)sub_140506bf0((uint32_t)v58) != 0) {
                                                v49 = v49 | (uint32_t)sub_140aab870(v14, &local_350, v51, 0, v40, v51->f0x150_32);
                                            }
                                        continue_b60:
                                            v59 = v50 + 1;
                                            v48 = v48 + 8;
                                            v50 = v59;
                                        } while (v50 < (int32_t)v40->f0x28_32);
                                        local_364 = v49;
                                        v41 = local_328;
                                        v37 = local_364;
                                    }
                                    v1 = local_360;
                                }
                                v60 = *(uint32_u *)v41;
                                if (((uint8_t)v60 & 0x30) == 0) goto continue_b78;
                                if (((uint8_t)v60 & 0x20) != 0) {
                                    sub_14044e7c0((uint8_t)((v60 >> 10) & 1), (v60 >> 12) & 1, 1, &local_304, &local_308);
                                    local_280 = (uint64_t)v40;
                                    local_278 = v40->f0xa0_32;
                                    v61 = (struct s_140ab1500_35 *)v40->f0x8_64;
                                    VCALL(v61, 9)(v61, &local_2a8, v14, (uint32_t)v1, 0, local_304, local_308, 1) /* likely */;
                                }
                                if ((*(uint8_t *)v41 & 0x10) == 0) goto continue_b78;
                                v62 = (struct s_140ab1500_35 *)v40->f0x8_64;
                                if ((int32_t)v62->f0x70_32 < 1) goto continue_b78;
                                v63 = 0;
                                v64 = 0;
                                do {
                                    v65 = *(ptr_u *)(v63 + v62->f0x68_64);
                                    if (v65 == NULL) goto continue_b76;
                                    v66 = (struct s_140ab1500_38 *)v65->f0x1d0_64;
                                    v67 = v66->f0x154_32;
                                    v68 = *(uint64_u *)(v14 + 1728);
                                    v69 = (void *)((v68 == 0 ? (uint64_t)v14 + 1712 : 0) | v68);
                                    if (v67 > -1) {
                                        v70 = v67;
                                    } else {
                                        v70 = v67 + 31;
                                    }
                                    v71 = (uint32_t)v67 & 0x1f;
                                    if (!(lshr32(*(uint32_u *)(v69 + ((int64_t)(v70 >> 5) << 2)), v71) & 1)) goto continue_b76;
                                    v72 = (void *)v66->f0x120_64;
                                    if (v72 == NULL) goto continue_b76;
                                    v73 = (void *)VCALL(v72, 0)(v72, v71, v69, v66) /* likely */;
                                    v74 = VCALL(v73, 60)(v73) /* likely */;
                                    if ((uint32_t)sub_140506bf0((uint32_t)v74) != 0) {
                                        v75 = (struct s_140ab1500_38 *)v65->f0x1d0_64;
                                        v37 = v37 | (uint32_t)sub_140aab870(v14, &local_350, v75, 0, v40, v75->f0x150_32);
                                    }
                                continue_b76:
                                    v76 = v64 + 1;
                                    v62 = (struct s_140ab1500_35 *)v40->f0x8_64;
                                    v63 = v63 + 8;
                                    v64 = v76;
                                } while (v64 < (int32_t)v62->f0x70_32);
                                local_364 = v37;
                            continue_b78:
                                v77 = local_358 + 1;
                                local_358 = v77;
                                v38 = local_338 + 24;
                                local_338 = v38;
                                v12 = local_318;
                                v1 = local_360;
                                a1 = (struct s_140ab1500_0 *)local_310;
                                v39 = local_368;
                            } while (v77 < *(int32_u *)(v14 + v12 + 1896));
                            v36 = local_68;
                        }
                        class_141d23de8__dtor((struct class_141d23de8 *)&local_2a8);
                        v9 = local_35c;
                        v34 = v37 | ((v36 >> 1) & 1);
                    }
                    v78 = v9 | v34;
                    local_35c = v78;
                    if (*(uint32_u *)&g_1422fb29c == 0) {
                        v9 = v78;
                    } else {
                        v79 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v79, 94)(v79, 0, 0, 0, 0, 0) /* likely */;
                        v9 = v78;
                    }
                }
                local_2b8 = 0;
                if ((uint32_t)AK__WriteBytesCount__Bytes() == 0) {
                    v80 = local_2c0;
                    v81 = (uint64_t)v14 + (v80 << 4) + 4536;
                    v82 = *(uint32_u *)v81;
                    if (v82 < 1) {
                        v83 = v82;
                    } else {
                        v84 = 0;
                        v85 = 0;
                        do {
                            v86 = *(ptr_u *)(v84 + *(uint64_u *)(v14 + ((v80 + 283) << 4)));
                            v87 = (void *)v86->f0x120_64;
                            v88 = (void *)VCALL(v87, 0)(v87) /* likely */;
                            v89 = VCALL(v88, 7)(v88) /* likely */;
                            v90 = (void *)v86->f0x120_64;
                            v91 = (void *)VCALL(v90, 0)(v90) /* likely */;
                            v92 = VCALL(v91, 61)(v91) /* likely */;
                            if ((uint32_t)v89 == 0 || (uint32_t)v92 == 1) {
                                v93 = 0;
                            } else {
                                v93 = 1;
                            }
                            do {
                                sub_140a19cc0(v14, &local_2b8, v86, v93, 0, 0, v86->f0x140_32);
                                v94 = v93 - 1;
                                v93 = v94;
                            } while ((int32_t)v93 > -1);
                            v95 = v85 + 1;
                            v96 = *(uint32_u *)v81;
                            v84 = v84 + 8;
                            v85 = v95;
                        } while (v85 < v96);
                        v83 = v96;
                        v9 = local_35c;
                    }
                    v97 = v9 | (v83 != 0);
                    local_35c = v97;
                    v12 = local_318;
                    v9 = v97;
                }
                AK__WriteBytesCount__Bytes();
                local_364 = 0;
                v98 = (uint64_t)v14 + v12 + 1912;
                if (*(uint32_u *)v98 == 0) {
                    v99 = 0;
                } else {
                    local_350 = 0;
                    local_2a0 = (uint64_t)v14;
                    local_2a8 = (uint64_t)&g_141d23de8;
                    local_298 = (uint64_t)v14;
                    v100 = local_360;
                    local_290 = v100;
                    local_288 = (uint64_t)&local_350;
                    local_278 = 0xffffffff;
                    sub_1404343a0(local_268);
                    local_78 = 0;
                    local_70 = 0;
                    v101 = local_68 & 0xffffffe0;
                    local_68 = v101;
                    local_368 = 0;
                    local_358 = 0;
                    if (*(int32_u *)v98 < 1) {
                        v102 = v101;
                        v103 = 0;
                    } else {
                        local_338 = 0;
                        v104 = 0;
                        v105 = v100;
                        v106 = 0;
                        v103 = 0;
                        do {
                            v107 = *(ptr_u *)(v104 + *(uint64_u *)(v14 + v12 + 1904));
                            v108 = *(uint64_u *)(v14 + 1536) + ((int64_t)(int32_t)v107->f0x30_32 << 2);
                            local_328 = v108;
                            local_350 = 0;
                            if ((v107->f0x54_32 & 0x1000002) == 0x1000002) {
                                v109 = (struct s_140ab1500_41 *)v107->f0xc8_64;
                                if (v109 == NULL) {
                                    v106 = local_368;
                                } else {
                                    do {
                                        if ((v109->f0x20_8 & 1) == 0) goto continue_b104;
                                        v110 = (struct s_140ab1500_42 *)v109->f0x10_64;
                                        if ((v110->f0x130_32 & 0x100) == 0 || (uint64_t)v110 != v107->f0x108_64) goto continue_b104;
                                        v111 = sub_140a9c490(local_310, v110, v107, v105);
                                        local_350 = v111;
                                        if (v111 == 0) goto continue_b104;
                                        sub_140a8ba20(&g_142505eb0, v14, 0, 1);
                                        v112 = sub_1404501d0();
                                        v113 = *(ptr_u *)&g_1424f43b0;
                                        VCALL(v113, 149)(v113, v112) /* likely */;
                                        v106 = local_368;
                                        goto L_b108;
                                    continue_b104:
                                        v109 = (struct s_140ab1500_41 *)v109->f0x40_64;
                                    } while (v109 != NULL);
                                    v106 = local_368;
                                }
                            }
                        L_b108:
                            if ((*(uint32_u *)v108 & 0x10000) != 0 && v106 == 0) {
                                local_2e8 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                                sub_140a9d030(&g_142505eb0, 1, &local_2e8);
                                local_368 = 1;
                                sub_140a8ba20(&g_142505eb0, v14, 0, 1);
                            }
                            if ((*(uint8_t *)v108 & 2) != 0) {
                                local_280 = (uint64_t)v107;
                                local_278 = v107->f0xa0_32;
                                v114 = (struct s_140ab1500_43 *)v107->f0x8_64;
                                VCALL(v114, 4)(v114, &local_2a8, v14, v105, 0) /* likely */;
                            }
                            if ((*(uint8_t *)v108 & 1) != 0) {
                                if ((int32_t)v107->f0x28_32 >= 1) {
                                    v115 = 0;
                                    v116 = local_364;
                                    v117 = 0;
                                    do {
                                        v118 = *(ptr_u *)(v115 + v107->f0x20_64);
                                        v119 = v118->f0x154_32;
                                        v120 = *(uint64_u *)(v14 + 1568);
                                        v121 = (void *)((v120 == 0 ? (uint64_t)v14 + 1552 : 0) | v120);
                                        if (v119 > -1) {
                                            v122 = v119;
                                        } else {
                                            v122 = v119 + 31;
                                        }
                                        if (!((*(uint32_u *)(v121 + ((int64_t)(v122 >> 5) << 2)) >> ((uint32_t)v119 & 0x1f)) & 1)) goto continue_b122;
                                        v123 = (void *)v118->f0x120_64;
                                        if (v123 == NULL) goto continue_b122;
                                        v124 = (void *)VCALL(v123, 0)(v123, v121) /* likely */;
                                        v125 = VCALL(v124, 60)(v124) /* likely */;
                                        if ((uint32_t)sub_140506bf0((uint32_t)v125) != 0) {
                                            v116 = v116 | (uint32_t)sub_140aab870(v14, &local_350, v118, 0, v107, v118->f0x150_32);
                                        }
                                    continue_b122:
                                        v126 = v117 + 1;
                                        v115 = v115 + 8;
                                        v117 = v126;
                                    } while (v117 < (int32_t)v107->f0x28_32);
                                    local_364 = v116;
                                    v108 = local_328;
                                    v103 = local_364;
                                }
                                v105 = local_360;
                            }
                            v127 = *(uint32_u *)v108;
                            if (((uint8_t)v127 & 0x30) == 0) goto continue_b140;
                            if (((uint8_t)v127 & 0x20) != 0) {
                                sub_14044e7c0((uint8_t)((v127 >> 10) & 1), (v127 >> 12) & 1, 1, &local_2fc, &local_300);
                                local_280 = (uint64_t)v107;
                                local_278 = v107->f0xa0_32;
                                v128 = (struct s_140ab1500_43 *)v107->f0x8_64;
                                VCALL(v128, 9)(v128, &local_2a8, v14, v105, 0, local_2fc, local_300, 1) /* likely */;
                            }
                            if ((*(uint8_t *)v108 & 0x10) == 0) goto continue_b140;
                            v129 = (struct s_140ab1500_43 *)v107->f0x8_64;
                            if ((int32_t)v129->f0x70_32 < 1) goto continue_b140;
                            v130 = 0;
                            v131 = 0;
                            do {
                                v132 = *(ptr_u *)(v130 + v129->f0x68_64);
                                if (v132 == NULL) goto continue_b138;
                                v133 = (struct s_140ab1500_46 *)v132->f0x1d0_64;
                                v134 = v133->f0x154_32;
                                v135 = *(uint64_u *)(v14 + 1728);
                                v136 = (void *)((v135 == 0 ? (uint64_t)v14 + 1712 : 0) | v135);
                                if (v134 > -1) {
                                    v137 = v134;
                                } else {
                                    v137 = v134 + 31;
                                }
                                v138 = (uint32_t)v134 & 0x1f;
                                if (!(lshr32(*(uint32_u *)(v136 + ((int64_t)(v137 >> 5) << 2)), v138) & 1)) goto continue_b138;
                                v139 = (void *)v133->f0x120_64;
                                if (v139 == NULL) goto continue_b138;
                                v140 = (void *)VCALL(v139, 0)(v139, v138, v136, v133) /* likely */;
                                v141 = VCALL(v140, 60)(v140) /* likely */;
                                if ((uint32_t)sub_140506bf0((uint32_t)v141) != 0) {
                                    v142 = (struct s_140ab1500_46 *)v132->f0x1d0_64;
                                    v103 = v103 | (uint32_t)sub_140aab870(v14, &local_350, v142, 0, v107, v142->f0x150_32);
                                }
                            continue_b138:
                                v143 = v131 + 1;
                                v129 = (struct s_140ab1500_43 *)v107->f0x8_64;
                                v130 = v130 + 8;
                                v131 = v143;
                            } while (v131 < (int32_t)v129->f0x70_32);
                            local_364 = v103;
                        continue_b140:
                            v144 = local_358 + 1;
                            local_358 = v144;
                            v104 = local_338 + 24;
                            local_338 = v104;
                            v12 = local_318;
                            v105 = local_360;
                            v106 = local_368;
                        } while (v144 < *(int32_u *)(v14 + v12 + 1912));
                        v102 = local_68;
                        v9 = local_35c;
                    }
                    class_141d23de8__dtor((struct class_141d23de8 *)&local_2a8);
                    v99 = v103 | ((v102 >> 1) & 1);
                }
                v145 = v9 | v99;
                local_35c = v145;
                v146 = (uint64_t)v14 + v12 + 1928;
                if (*(int32_u *)v146 < 1 || local_330 == 0) {
                    v9 = v145;
                } else {
                    if ((uint32_t)AK__WriteBytesCount__Bytes() == 0) {
                        sub_140a9d030(&g_142505eb0, 1, local_348);
                    }
                    sub_140a8ba20(&g_142505eb0, v14, local_32c, 0);
                    v147 = v14 + 128;
                    v148 = *(uint32_u *)v147;
                    v149 = *(uint32_u *)local_348;
                    v150 = v149 < v148 ? v148 : v149;
                    *(uint32_u *)local_348 = v150;
                    v151 = v14 + 132;
                    v152 = *(uint32_u *)v151;
                    v153 = *(uint32_u *)&local_348[4];
                    v154 = v153 < v152 ? v152 : v153;
                    *(uint32_u *)&local_348[4] = v154;
                    v155 = *(uint32_u *)(v14 + 136) + *(uint32_u *)v147;
                    v156 = local_340;
                    v157 = v156 > v155 ? v155 : v156;
                    local_340 = v157;
                    v158 = *(uint32_u *)(v14 + 140) + *(uint32_u *)v151;
                    v159 = local_33c;
                    v160 = v159 > v158 ? v158 : v159;
                    local_33c = v160;
                    if (*(uint32_u *)&g_1422fb29c != 0) {
                        v161 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v161, 94)(v161, 1, (uint32_t)v150, (uint32_t)v154, v157, v160) /* likely */;
                    }
                    AK__WriteBytesCount__Bytes();
                    local_364 = 0;
                    if (*(uint32_u *)v146 == 0) {
                        v162 = v145;
                        v163 = 0;
                    } else {
                        local_350 = 0;
                        local_2a0 = (uint64_t)v14;
                        local_2a8 = (uint64_t)&g_141d23de8;
                        local_298 = (uint64_t)v14;
                        v164 = local_360;
                        local_290 = v164;
                        local_288 = (uint64_t)&local_350;
                        local_278 = 0xffffffff;
                        sub_1404343a0(local_268);
                        local_78 = 0;
                        local_70 = 0;
                        v165 = local_68 & 0xffffffe0;
                        local_68 = v165;
                        local_368 = 0;
                        local_358 = 0;
                        if (*(int32_u *)v146 < 1) {
                            v166 = v165;
                            v167 = 0;
                            v162 = v145;
                        } else {
                            local_338 = 0;
                            v168 = 0;
                            v169 = v164;
                            v170 = 0;
                            v167 = 0;
                            do {
                                v171 = *(ptr_u *)(v168 + *(uint64_u *)(v14 + v12 + 1920));
                                v172 = *(uint64_u *)(v14 + 1536) + ((int64_t)(int32_t)v171->f0x30_32 << 2);
                                local_328 = v172;
                                local_350 = 0;
                                if ((v171->f0x54_32 & 0x1000002) == 0x1000002) {
                                    v173 = (struct s_140ab1500_48 *)v171->f0xc8_64;
                                    if (v173 == NULL) {
                                        v170 = local_368;
                                    } else {
                                        do {
                                            if ((v173->f0x20_8 & 1) == 0) goto continue_b158;
                                            v174 = (struct s_140ab1500_49 *)v173->f0x10_64;
                                            if ((v174->f0x130_32 & 0x100) == 0 || (uint64_t)v174 != v171->f0x108_64) goto continue_b158;
                                            v175 = sub_140a9c490(local_310, v174, v171, v169);
                                            local_350 = v175;
                                            if (v175 == 0) goto continue_b158;
                                            sub_140a8ba20(&g_142505eb0, v14, 0, 1);
                                            v176 = sub_1404501d0();
                                            v177 = *(ptr_u *)&g_1424f43b0;
                                            VCALL(v177, 149)(v177, v176) /* likely */;
                                            v170 = local_368;
                                            goto L_b162;
                                        continue_b158:
                                            v173 = (struct s_140ab1500_48 *)v173->f0x40_64;
                                        } while (v173 != NULL);
                                        v170 = local_368;
                                    }
                                }
                            L_b162:
                                if ((*(uint32_u *)v172 & 0x10000) != 0 && v170 == 0) {
                                    local_2e8 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                                    sub_140a9d030(&g_142505eb0, 1, &local_2e8);
                                    local_368 = 1;
                                    sub_140a8ba20(&g_142505eb0, v14, 0, 1);
                                }
                                if ((*(uint8_t *)v172 & 2) != 0) {
                                    local_280 = (uint64_t)v171;
                                    local_278 = v171->f0xa0_32;
                                    v178 = (struct s_140ab1500_50 *)v171->f0x8_64;
                                    VCALL(v178, 4)(v178, &local_2a8, v14, v169, 0) /* likely */;
                                }
                                if ((*(uint8_t *)v172 & 1) != 0) {
                                    if ((int32_t)v171->f0x28_32 >= 1) {
                                        v179 = 0;
                                        v180 = local_364;
                                        v181 = 0;
                                        do {
                                            v182 = *(ptr_u *)(v179 + v171->f0x20_64);
                                            v183 = v182->f0x154_32;
                                            v184 = *(uint64_u *)(v14 + 1568);
                                            v185 = (void *)((v184 == 0 ? (uint64_t)v14 + 1552 : 0) | v184);
                                            if (v183 > -1) {
                                                v186 = v183;
                                            } else {
                                                v186 = v183 + 31;
                                            }
                                            if (!((*(uint32_u *)(v185 + ((int64_t)(v186 >> 5) << 2)) >> ((uint32_t)v183 & 0x1f)) & 1)) goto continue_b176;
                                            v187 = (void *)v182->f0x120_64;
                                            if (v187 == NULL) goto continue_b176;
                                            v188 = (void *)VCALL(v187, 0)(v187, v185) /* likely */;
                                            v189 = VCALL(v188, 60)(v188) /* likely */;
                                            if ((uint32_t)sub_140506bf0((uint32_t)v189) != 0) {
                                                v180 = v180 | (uint32_t)sub_140aab870(v14, &local_350, v182, 0, v171, v182->f0x150_32);
                                            }
                                        continue_b176:
                                            v190 = v181 + 1;
                                            v179 = v179 + 8;
                                            v181 = v190;
                                        } while (v181 < (int32_t)v171->f0x28_32);
                                        local_364 = v180;
                                        v172 = local_328;
                                        v167 = local_364;
                                    }
                                    v169 = local_360;
                                }
                                v191 = *(uint32_u *)v172;
                                if (((uint8_t)v191 & 0x30) == 0) goto continue_b194;
                                if (((uint8_t)v191 & 0x20) != 0) {
                                    sub_14044e7c0((uint8_t)((v191 >> 10) & 1), (v191 >> 12) & 1, 1, &local_2f4, &local_2f8);
                                    local_280 = (uint64_t)v171;
                                    local_278 = v171->f0xa0_32;
                                    v192 = (struct s_140ab1500_50 *)v171->f0x8_64;
                                    VCALL(v192, 9)(v192, &local_2a8, v14, v169, 0, local_2f4, local_2f8, 1) /* likely */;
                                }
                                if ((*(uint8_t *)v172 & 0x10) == 0) goto continue_b194;
                                v193 = (struct s_140ab1500_50 *)v171->f0x8_64;
                                if ((int32_t)v193->f0x70_32 < 1) goto continue_b194;
                                v194 = 0;
                                v195 = 0;
                                do {
                                    v196 = *(ptr_u *)(v194 + v193->f0x68_64);
                                    if (v196 == NULL) goto continue_b192;
                                    v197 = (struct s_140ab1500_53 *)v196->f0x1d0_64;
                                    v198 = v197->f0x154_32;
                                    v199 = *(uint64_u *)(v14 + 1728);
                                    v200 = (void *)((v199 == 0 ? (uint64_t)v14 + 1712 : 0) | v199);
                                    if (v198 > -1) {
                                        v201 = v198;
                                    } else {
                                        v201 = v198 + 31;
                                    }
                                    v202 = (uint32_t)v198 & 0x1f;
                                    if (!(lshr32(*(uint32_u *)(v200 + ((int64_t)(v201 >> 5) << 2)), v202) & 1)) goto continue_b192;
                                    v203 = (void *)v197->f0x120_64;
                                    if (v203 == NULL) goto continue_b192;
                                    v204 = (void *)VCALL(v203, 0)(v203, v202, v200, v197) /* likely */;
                                    v205 = VCALL(v204, 60)(v204) /* likely */;
                                    if ((uint32_t)sub_140506bf0((uint32_t)v205) != 0) {
                                        v206 = (struct s_140ab1500_53 *)v196->f0x1d0_64;
                                        v167 = v167 | (uint32_t)sub_140aab870(v14, &local_350, v206, 0, v171, v206->f0x150_32);
                                    }
                                continue_b192:
                                    v207 = v195 + 1;
                                    v193 = (struct s_140ab1500_50 *)v171->f0x8_64;
                                    v194 = v194 + 8;
                                    v195 = v207;
                                } while (v195 < (int32_t)v193->f0x70_32);
                                local_364 = v167;
                            continue_b194:
                                v208 = local_358 + 1;
                                local_358 = v208;
                                v168 = local_338 + 24;
                                local_338 = v168;
                                v12 = local_318;
                                v169 = local_360;
                                v170 = local_368;
                            } while (v208 < *(int32_u *)(v14 + v12 + 1928));
                            v166 = local_68;
                            v162 = local_35c;
                        }
                        class_141d23de8__dtor((struct class_141d23de8 *)&local_2a8);
                        v163 = v167 | ((v166 >> 1) & 1);
                    }
                    v209 = v162 | v163;
                    local_35c = v209;
                    if (*(uint32_u *)&g_1422fb29c == 0) {
                        v9 = v209;
                    } else {
                        v210 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v210, 94)(v210, 0, 0, 0, 0, 0) /* likely */;
                        v9 = v209;
                    }
                }
                v211 = (uint64_t)v14 + v12 + 1944;
                if (*(int32_u *)v211 >= 1) {
                    sub_140a8b960(&g_142505eb0, v14);
                    AK__WriteBytesCount__Bytes();
                    local_364 = 0;
                    if (*(uint32_u *)v211 == 0) {
                        v212 = 0;
                    } else {
                        local_350 = 0;
                        local_2a0 = (uint64_t)v14;
                        local_2a8 = (uint64_t)&g_141d23de8;
                        local_298 = (uint64_t)v14;
                        v213 = local_360;
                        local_290 = v213;
                        local_288 = (uint64_t)&local_350;
                        local_278 = 0xffffffff;
                        sub_1404343a0(local_268);
                        local_78 = 0;
                        local_70 = 0;
                        v214 = local_68 & 0xffffffe0;
                        local_68 = v214;
                        local_368 = 0;
                        local_358 = 0;
                        if (*(int32_u *)v211 < 1) {
                            v215 = v214;
                            v216 = 0;
                        } else {
                            local_338 = 0;
                            v217 = 0;
                            v218 = v213;
                            v219 = 0;
                            v216 = 0;
                            for (;;) {
                                v220 = *(ptr_u *)(v217 + *(uint64_u *)(v14 + v12 + 1936));
                                v221 = *(uint64_u *)(v14 + 1536) + ((int64_t)(int32_t)v220->f0x30_32 << 2);
                                local_328 = v221;
                                local_350 = 0;
                                if ((v220->f0x54_32 & 0x1000002) == 0x1000002) {
                                    v222 = (struct s_140ab1500_55 *)v220->f0xc8_64;
                                    if (v222 == NULL) {
                                        v219 = local_368;
                                    } else {
                                        do {
                                            if ((v222->f0x20_8 & 1) == 0) goto continue_b211;
                                            v223 = (struct s_140ab1500_56 *)v222->f0x10_64;
                                            if ((v223->f0x130_32 & 0x100) == 0 || (uint64_t)v223 != v220->f0x108_64) goto continue_b211;
                                            v224 = sub_140a9c490(local_310, v223, v220, v218);
                                            local_350 = v224;
                                            if (v224 == 0) goto continue_b211;
                                            sub_140a8ba20(&g_142505eb0, v14, 0, 1);
                                            v225 = sub_1404501d0();
                                            v226 = *(ptr_u *)&g_1424f43b0;
                                            VCALL(v226, 149)(v226, v225) /* likely */;
                                            v219 = local_368;
                                            goto L_b215;
                                        continue_b211:
                                            v222 = (struct s_140ab1500_55 *)v222->f0x40_64;
                                        } while (v222 != NULL);
                                        v219 = local_368;
                                    }
                                }
                            L_b215:
                                if ((*(uint32_u *)v221 & 0x10000) != 0 && v219 == 0) {
                                    local_2e8 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                                    sub_140a9d030(&g_142505eb0, 1, &local_2e8);
                                    local_368 = 1;
                                    sub_140a8ba20(&g_142505eb0, v14, 0, 1);
                                }
                                if ((*(uint8_t *)v221 & 2) != 0) {
                                    local_280 = (uint64_t)v220;
                                    local_278 = v220->f0xa0_32;
                                    v227 = (struct s_140ab1500_57 *)v220->f0x8_64;
                                    VCALL(v227, 4)(v227, &local_2a8, v14, v218, 0) /* likely */;
                                }
                                if ((*(uint8_t *)v221 & 1) != 0) {
                                    if ((int32_t)v220->f0x28_32 >= 1) {
                                        v228 = 0;
                                        v229 = local_364;
                                        v230 = 0;
                                        do {
                                            v231 = *(ptr_u *)(v228 + v220->f0x20_64);
                                            v232 = v231->f0x154_32;
                                            v233 = *(uint64_u *)(v14 + 1568);
                                            v234 = (void *)((v233 == 0 ? (uint64_t)v14 + 1552 : 0) | v233);
                                            if (v232 > -1) {
                                                v235 = v232;
                                            } else {
                                                v235 = v232 + 31;
                                            }
                                            if (!((*(uint32_u *)(v234 + ((int64_t)(v235 >> 5) << 2)) >> ((uint32_t)v232 & 0x1f)) & 1)) goto continue_b229;
                                            v236 = (void *)v231->f0x120_64;
                                            if (v236 == NULL) goto continue_b229;
                                            v237 = (void *)VCALL(v236, 0)(v236, v234) /* likely */;
                                            v238 = VCALL(v237, 60)(v237) /* likely */;
                                            if ((uint32_t)sub_140506bf0((uint32_t)v238) != 0) {
                                                v229 = v229 | (uint32_t)sub_140aab870(v14, &local_350, v231, 0, v220, v231->f0x150_32);
                                            }
                                        continue_b229:
                                            v239 = v230 + 1;
                                            v228 = v228 + 8;
                                            v230 = v239;
                                        } while (v230 < (int32_t)v220->f0x28_32);
                                        local_364 = v229;
                                        v221 = local_328;
                                        v216 = local_364;
                                    }
                                    v218 = local_360;
                                }
                                v240 = *(uint32_u *)v221;
                                if (((uint8_t)v240 & 0x30) != 0) {
                                    if (((uint8_t)v240 & 0x20) != 0) {
                                        sub_14044e7c0((uint8_t)((v240 >> 10) & 1), (v240 >> 12) & 1, 1, &local_2ec, &local_2f0);
                                        local_280 = (uint64_t)v220;
                                        local_278 = v220->f0xa0_32;
                                        v241 = (struct s_140ab1500_57 *)v220->f0x8_64;
                                        VCALL(v241, 9)(v241, &local_2a8, v14, v218, 0, local_2ec, local_2f0, 1) /* likely */;
                                    }
                                    if ((*(uint8_t *)v221 & 0x10) != 0) {
                                        v242 = (struct s_140ab1500_57 *)v220->f0x8_64;
                                        if ((int32_t)v242->f0x70_32 >= 1) {
                                            v243 = 0;
                                            v244 = 0;
                                            do {
                                                v245 = *(ptr_u *)(v243 + v242->f0x68_64);
                                                if (v245 == NULL) goto continue_b245;
                                                v246 = (struct s_140ab1500_60 *)v245->f0x1d0_64;
                                                v247 = v246->f0x154_32;
                                                v248 = *(uint64_u *)(v14 + 1728);
                                                v249 = (void *)((v248 == 0 ? (uint64_t)v14 + 1712 : 0) | v248);
                                                if (v247 > -1) {
                                                    v250 = v247;
                                                } else {
                                                    v250 = v247 + 31;
                                                }
                                                v251 = (uint32_t)v247 & 0x1f;
                                                if (!(lshr32(*(uint32_u *)(v249 + ((int64_t)(v250 >> 5) << 2)), v251) & 1)) goto continue_b245;
                                                v252 = (void *)v246->f0x120_64;
                                                if (v252 == NULL) goto continue_b245;
                                                v253 = (void *)VCALL(v252, 0)(v252, v251, v249, v246) /* likely */;
                                                v254 = VCALL(v253, 60)(v253) /* likely */;
                                                if ((uint32_t)sub_140506bf0((uint32_t)v254) != 0) {
                                                    v255 = (struct s_140ab1500_60 *)v245->f0x1d0_64;
                                                    v216 = v216 | (uint32_t)sub_140aab870(v14, &local_350, v255, 0, v220, v255->f0x150_32);
                                                }
                                            continue_b245:
                                                v256 = v244 + 1;
                                                v242 = (struct s_140ab1500_57 *)v220->f0x8_64;
                                                v243 = v243 + 8;
                                                v244 = v256;
                                            } while (v244 < (int32_t)v242->f0x70_32);
                                            local_364 = v216;
                                        }
                                    }
                                }
                                v257 = local_358 + 1;
                                local_358 = v257;
                                v217 = local_338 + 24;
                                local_338 = v217;
                                v12 = local_318;
                                v219 = local_368;
                                v218 = local_360;
                                if (v257 >= *(int32_u *)(v14 + v12 + 1944)) break;
                            }
                            v215 = local_68;
                            v9 = local_35c;
                        }
                        class_141d23de8__dtor((struct class_141d23de8 *)&local_2a8);
                        v212 = v216 | ((v215 >> 1) & 1);
                    }
                    v258 = v9 | v212;
                    local_35c = v258;
                    AK__TempAlloc__DumpTempAllocsToFile();
                    v9 = v258;
                }
                v259 = local_360;
                if (v259 == 1 && *(uint32_u *)&g_1422c3e5c != 0) {
                    sub_140aa6460(v14);
                }
                v260 = local_320 + 1;
                local_320 = v260;
                v13 = local_2d8 + 5248;
                local_2d8 = v13;
                a1 = (struct s_140ab1500_0 *)local_310;
                if (v260 < (int32_t)a1->f0xa0_32) {
                    v3 = local_31c;
                    v1 = v259;
                } else {
                    v1 = v259;
                    break;
                }
            }
        }
    }
    v261 = (uint32_t)AK__WriteBytesCount__Bytes();
    if (v261 != 0 || *(uint32_u *)&g_1424fb750 == v261) {
        v262 = v9;
    } else {
        v262 = (uint32_t)sub_140ab0bc0(a1, (uint32_t)v1) | v9;
    }
    return v262;
}
