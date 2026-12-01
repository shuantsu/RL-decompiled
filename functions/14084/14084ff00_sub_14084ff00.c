/* sub_14084ff00 @ 0x14084ff00
 * 6485 bytes, 268 blocks, 1532 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ceaf0, unwind sub_1419ceb00, unwind sub_1419ceb30
 * calls:
 *   0x14084ff5c sub_1405b0510
 *   0x14084ff64 sub_1404b6340
 *   0x14084ff82 sub_1403962c0
 *   0x14084ffa8 sub_1403963c0
 *   0x14084ffbd sub_140324820
 *   0x14084ffe0 sub_1405b0510
 *   0x140850008 sub_14036c520
 *   0x140850014 class_141b55b08::class_141b55b08
 *   0x14085004a sub_1403ab8b0
 *   0x140850065 sub_1403ab840
 *   0x140850095 sub_14030d350
 *   0x1408500ab sub_14030d350
 *   0x1408500be sub_1403ed890
 *   0x1408500d1 sub_140839910
 *   0x1408500e4 sub_140839910
 *   0x1408500f7 sub_1402d3ec0
 *   0x14085010a sub_140839af0
 *   0x14085013b sub_14032b190
 *   0x1408501a5 sub_14040ea50
 *   0x1408501e0 (indirect)
 *   0x1408501f0 sub_140322df0
 *   0x14085021d class_141cac030::class_141cac030
 *   0x14085022d sub_14083cca0
 *   0x1408502a6 sub_14083e300
 *   0x1408502ae sub_1403b2190
 *   0x1408502c6 sub_140324820
 *   0x1408502d9 sub_1402d3ad0
 *   0x1408502f3 sub_1402d86e0
 *   0x140850304 sub_1403139c0
 *   0x140850363 sub_140319400
 *   0x1408503a8 sub_1405b61e0
 *   0x1408503b4 sub_1405ba710
 *   0x1408503fd sub_14036c520
 *   0x140850505 sub_1403886e0
 *   0x14085056c sub_14073dc20
 *   0x14085057a sub_14083e300
 *   0x140850595 sub_140301160
 *   0x1408505e3 sub_140319400
 *   0x140850634 sub_1405b61e0
 *   0x140850640 sub_1405ba710
 *   0x140850682 sub_14086f0a0
 *   0x14085069a sub_14072ec30
 *   0x1408506b5 sub_140301160
 *   0x1408506ea sub_14032b190
 *   0x14085087e sub_140315950
 *   0x1408508d2 sub_140344020
 *   0x1408508f2 (indirect)
 *   0x14085090a (indirect)
 *   0x14085091f sub_140324820
 *   0x140850954 sub_140324c10
 *   0x140850985 sub_1402dae00
 *   0x140850997 sub_140324820
 *   0x1408509b6 sub_140324820
 *   0x1408509d1 sub_1402d86e0
 *   0x140850a6f sub_14030ce40
 *   0x140850b22 sub_140324c10
 *   0x140850b54 memcpy (import)
 *   0x140850bb9 sub_14087e400
 *   0x140850bc5 sub_140885b90
 *   0x140850ca0 sub_140324c10
 *   0x140850cc0 memcpy (import)
 *   0x140850d10 sub_140324c10
 *   0x140850d2f memcpy (import)
 *   0x140850d57 sub_1402d7bd0
 *   0x140850d79 sub_140324c10
 *   0x140850dc1 sub_140324820
 *   0x140850e7e sub_140842fe0
 *   0x140850eb3 sub_140839320
 *   0x140850edb sub_140842fe0
 *   0x140850f0a sub_1408430a0
 *   0x140850f41 sub_1406fc230
 *   0x140850f67 sub_1408430a0
 *   0x140850f95 (indirect)
 *   0x140850fb1 (indirect)
 *   0x140850fc2 (indirect)
 *   0x140850fdb (indirect)
 *   0x140850ff6 sub_140849a60
 *   0x140851060 sub_1404a4d70
 *   0x14085108f sub_140324c10
 *   0x1408510b1 memcpy (import)
 *   0x1408511b0 _wcsicmp (import)
 *   0x140851209 sub_140324c10
 *   0x14085128d sub_140324c10
 *   0x1408512b0 sub_140324820
 *   0x1408512c6 sub_140324820
 *   0x14085134a sub_140324c10
 *   0x140851362 memcpy (import)
 *   0x140851399 sub_140324c10
 *   0x1408513be memcpy (import)
 *   0x1408514fe _wcsicmp (import)
 *   0x14085155d sub_140324c10
 *   0x140851574 memcpy (import)
 *   0x1408515cf sub_140324c10
 *   0x1408515ef sub_140324820
 *   0x140851605 sub_140324820
 *   0x140851694 _wcsicmp (import)
 *   0x1408516f6 sub_1402d7bd0
 *   0x140851719 sub_140324c10
 *   0x14085177e sub_14083dba0
 *   0x14085179b sub_14084ef10
 *   0x1408517a5 sub_1406fc950
 *   0x1408517af sub_1406fc8b0
 *   0x1408517cd sub_140324820
 *   0x1408517e7 sub_140324820
 *   0x1408517f9 sub_140324820
 *   0x140851806 sub_1402d35a0
 *   0x140851812 class_141b55b08::~class_141b55b08
 *   0x140851821 __security_check_cookie
 * structure: 136 ifs, 0 switches, 20 loops, 8 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141ca8080 u"UnrealEd"
 *   0x141ca80a0 u"Error_OperationDisallowedOnLockedLevel"
 *   0x141ca80f0 u"UpdatePrefab: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141caab50 g_141caab50 stored
 *   0x141cac030 g_141cac030 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f20d8 g_1424f20d8 read 4
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fef90 g_1424fef90 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_14084ff00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14084ff00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[608];
    uint64_t f0x268_64; /* struct s_14084ff00_38 * */
    uint32_t f0x270_32;
    uint8_t _pad_0x274[4];
    uint64_t f0x278_64; /* pointer */
    uint32_t f0x280_32;
    uint8_t _pad_0x284[40];
    uint32_t f0x2ac_32;
    uint8_t _pad_0x2b0[24];
    uint64_t f0x2c8_64; /* struct s_14084ff00_47 * */
    uint32_t f0x2d0_32;
    uint32_t f0x2d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_0) == 728, "");

struct s_1404b6340_0; /* likely: accessed elsewhere (types.h) */

struct s_14084ff00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14084ff00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_33) == 160, "");

struct s_14084ff00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_34) == 160, "");

struct s_140839910_0; /* likely: accessed elsewhere (types.h) */

struct s_14084ff00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_35) == 28, "");

struct s_14084ff00_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_36) == 8, "");

struct s_14084ff00_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[156];
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[156];
            uint64_t f0x9c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_37) == 168, "");

struct s_14083e300_1; /* likely: accessed elsewhere (types.h) */

struct s_14084ff00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* struct s_140849a60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_38) == 144, "");

struct s_14084ff00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14084ff00_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_39) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14084ff00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14084ff00_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_40) == 136, "");

struct s_1403886e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_14083e300_0; /* likely: accessed elsewhere (types.h) */

struct s_14084ff00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14084ff00_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_41) == 88, "");

struct s_14084ff00_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14084ff00_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_42) == 136, "");

struct s_14086f0a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

struct s_14084ff00_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_43) == 28, "");

struct s_14084ff00_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64; /* struct s_14084ff00_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_44) == 88, "");

struct s_14084ff00_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_45) == 8, "");

struct s_14084ff00_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_46) == 76, "");

struct s_14084ff00_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14084ff00_52 * */
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64; /* struct s_14084ff00_49 * */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[108];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_47) == 284, "");

struct s_14084ff00_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_48) == 12, "");

struct s_14084ff00_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_49) == 340, "");

struct s_14084ff00_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14084ff00_51 * */
    uint8_t _pad_0x58[168];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_50) == 268, "");

struct s_14084ff00_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14084ff00_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_51) == 136, "");

struct s_14084ff00_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[264];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_52) == 340, "");

struct s_140849a60_1; /* likely: accessed elsewhere (types.h) */

struct s_14084ff00_53 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_53) == 40, "");

struct s_14084ff00_54 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_54) == 72, "");

struct s_14084ff00_55 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_55) == 12, "");

struct s_14084ff00_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_56) == 264, "");

struct s_14084ff00_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ff00_57) == 160, "");

// 0x14084ff00 sub_14084ff00 (6485 bytes)
// likely: the result (heuristic)
uint64_t sub_14084ff00(struct s_14084ff00_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v8, v14, v22, v28, v32, v42, v44, v46, v47, v54, v55, v58, v59, v60, v68, v72,
        v73, v74, v76, v82, v85, v88, v89, v92, v93, v95, v96, v100, v101, v103, v113, v122, v132, v134,
        v135, v136, v143, v145, v146, v147, v148, v153, v156, v161, v166, v168, v169, v170, v178, v179,
        v180, v181, v183, v187, v189, v190, v194, v196, v197, v198, v201, v208, v209, v211, v212, v213,
        v215, v216;
    uint32_t v3, v12, v13, v15, v17, v19, v20, v62, v64, v78, v102, v110, v120, v137, v138, v139, v140,
        v141, v144, v152, v155, v171, v172, v173, v174, v175, v176, v186, v193, v195, v199, v203;
    void *v5, *v6, *v33, *v49, *v67, *v69, *v80, *v84, *v111, *v119, *v127, *v128, *v150, *v151, *v164,
        *v182, *v185, *v202, *v205, *v210;
    int32_t v7, v16, v18, v21, v29, v31, v41, v43, v45, v52, v53, v63, v65, v71, v77, v83, v86, v90, v97,
        v98, v99, v104, v105, v106, v108, v109, v112, v114, v115, v117, v118, v121, v123, v124, v130,
        v133, v149, v154, v157, v158, v159, v160, v162, v165, v167, v184, v188, v200, v204, v206, v207;
    struct s_14084ff00_36 *v9;
    struct s_14084ff00_37 *v10;
    bool v11, v91, v94;
    struct s_14084ff00_38 *v23;
    uint128_t v24, v25, v26, v27, v36, v37, v38, v39;
    struct s_14084ff00_39 *v30;
    struct s_14084ff00_40 *v34;
    struct s_14083e300_0 *v35;
    struct s_1403886e0_1 *v40;
    struct s_14084ff00_41 *v48;
    struct s_14084ff00_42 *v50;
    struct s_14086f0a0_0 *v51;
    struct s_14084ff00_44 *v56;
    struct s_14084ff00_45 *v57;
    struct s_14084ff00_46 *v61;
    struct s_14084ff00_47 *v66, *v87, *v107, *v116, *v125, *v129, *v142, *v177, *v192;
    struct s_14084ff00_48 *v70;
    struct s_14084ff00_49 *v75;
    struct s_14084ff00_50 *v79;
    struct s_14084ff00_51 *v81;
    struct s_14084ff00_52 *v126;
    struct s_14084ff00_53 *v131;
    struct s_14084ff00_54 *v163;
    struct s_14084ff00_55 *v191;
    struct s_14084ff00_32 *v214;
    uint8_t local_7d8[96];
    uint32_t local_778;
    uint32_t local_774;
    uint32_t local_770;
    uint32_t local_76c;
    uint32_t local_768;
    uint64_t local_760;
    uint32_t local_758;
    uint8_t local_750[8];
    uint8_t local_748[8];
    uint32_t local_740;
    uint64_t local_738;
    uint64_t local_730;
    uint8_t local_728[8];
    uint64_t local_720;
    uint64_t local_718;
    uint32_t local_710;
    uint32_t local_70c;
    uint32_t local_708;
    uint64_t local_700;
    uint64_t local_6f0;
    uint32_t local_6e8;
    uint32_t local_6e4;
    uint64_t local_6e0;
    uint64_t local_6d8;
    uint64_t local_6d0;
    uint64_t local_6c8;
    uint8_t local_6c0[8];
    uint64_t local_6b8;
    uint8_t local_6b0[8];
    uint32_t local_6a8;
    uint64_t local_6a0;
    uint32_t local_698;
    uint32_t local_694;
    uint32_t local_690;
    uint32_t local_68c;
    uint32_t local_688;
    uint32_t local_684;
    uint64_t local_678;
    uint64_t local_670;
    uint8_t local_668[8];
    uint64_t local_660;
    uint8_t local_658[8];
    uint64_t local_650;
    uint64_t local_648;
    uint32_t local_640;
    uint32_t local_63c;
    uint32_t local_638;
    uint32_t local_634;
    uint64_t local_630;
    uint32_t local_628;
    uint32_t local_624;
    uint64_t local_618;
    uint8_t local_610[8];
    uint8_t local_608[16];
    uint8_t local_5f8[16];
    uint128_t local_5e8;
    uint8_t local_5d8[16];
    uint64_t local_5c8;
    uint8_t local_5c0[8];
    uint64_t local_5b8;
    uint64_t local_5b0;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint64_t local_568;
    uint32_t local_560;
    uint32_t local_55c;
    uint32_t local_558;
    uint32_t local_554;
    uint8_t local_550[8];
    uint8_t local_548[8];
    uint64_t local_540;
    uint32_t local_538;
    uint32_t local_534;
    uint32_t local_530;
    uint64_t local_52c;
    uint64_t local_524;
    uint64_t local_51c;
    uint32_t local_514;
    uint32_t local_510;
    uint64_t local_50c;
    uint64_t local_504;
    uint32_t local_4fc;
    uint64_t local_4f8;
    uint64_t local_4f0;
    uint64_t local_4e8;
    uint32_t local_4e0;
    uint64_t local_4d8;
    uint64_t local_4d0;
    uint32_t local_4c8;
    uint64_t local_4c0;
    uint8_t local_4b8[8];
    uint8_t local_4b0[16];
    uint64_t local_4a0;
    uint8_t local_498[8];
    uint64_t local_490;
    uint64_t local_480;
    uint32_t local_478;
    uint64_t local_470;
    uint64_t local_468;
    uint32_t local_460;
    uint32_t local_458;
    uint64_t local_450;
    uint32_t local_43c;
    uint8_t local_298[16];
    uint8_t local_288[96];
    uint8_t local_228[288];
    uint8_t local_108[96];
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_7d8;
    local_6d0 = a2;
    local_738 = (uint64_t)a1;
    if (a1->f0x268_64 == 0) {
        return v1;
    }
    if ((uint32_t)sub_1404b6340(sub_1405b0510(a1)) == 0) {
        local_5b0 = *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 152);
        v2 = sub_1405b0510(a1);
        *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 152) = v2;
        sub_14036c520(&local_5a8, (void *)a1 + 156, (void *)a1 + 144);
        class_141b55b08__ctor((struct class_141b55b08 *)&local_468);
        local_468 = (uint64_t)&g_141caab50;
        local_a0 = 0;
        local_98 = 0;
        local_a8 = 0;
        if (a1->f0x2d0_32 == -1) {
            a1->f0x2d0_32 = (uint32_t)sub_1403ab8b0(a1);
        }
        v3 = a1->f0x2d4_32;
        if (v3 != -1) {
            v4 = v3;
        } else {
            v4 = sub_1403ab840(a1);
            a1->f0x2d4_32 = v4;
        }
        local_460 = a1->f0x2d0_32;
        local_458 = v4;
        local_760 = 0;
        v5 = (void *)a1 + 744;
        sub_14030d350(v5, &local_760);
        local_760 = 0;
        v6 = (void *)a1 + 760;
        sub_14030d350(v6, &local_760);
        sub_1403ed890(local_298, (void *)a1 + 728);
        sub_140839910(local_288, v5);
        sub_140839910(local_228, v6);
        sub_1402d3ec0(&local_a0, (void *)a1 + 776);
        sub_140839af0(local_108, (void *)a1 + 792);
        local_43c = 1;
        local_450 = 1;
        sub_14032b190(local_608, (void *)a1 + 632, 0, 0);
        for (;;) {
            v7 = *(uint32_u *)&local_5f8[12];
            if (v7 < 0 || v7 >= *(int32_u *)(*(uint64_u *)local_5f8 + 24)) break;
            v8 = *(uint64_u *)*(uint64_u *)local_608 + (int64_t)v7 * 24;
            local_760 = *(uint64_u *)v8;
            v9 = *(ptr_u *)(v8 + 8);
            if (v9 == NULL) goto continue_b27;
            *(uint64_u *)local_748 = 0;
            local_768 = 0;
            v10 = (struct s_14084ff00_37 *)sub_14040ea50(v9);
            v11 = v10 == NULL;
            if (v11) {
                v12 = 0;
                v13 = 0;
                v14 = *(uint64_u *)local_748;
            } else {
                v14 = v10->f0x9c_64;
                *(uint64_u *)local_748 = v14;
                local_768 = v10->f0xa4_32;
                v12 = *(uint32_u *)local_748;
                v13 = *(uint32_u *)&local_748[4];
            }
            VCALL(v9, 17)(v9, 0) /* likely */;
            sub_140322df0(&local_468, v9);
            class_141cac030__ctor((struct class_141cac030 *)&local_568, v9, (void *)a1 + 632, 0, 1, 1, 0, 0);
            sub_14083cca0(v9, &local_5a8);
            if (!v11) {
                v15 = v10->f0x9c_32;
                v16 = v15 - v12;
                if (91.022224f > as_f32((uint32_t)v_sitof32x4((uint128_t)(v16 < 0 ? v12 - v15 : (uint32_t)v16)))) {
                    v17 = v10->f0xa0_32;
                    v18 = v17 - v13;
                    if (91.022224f > as_f32((uint32_t)v_sitof32x4((uint128_t)(v18 < 0 ? v13 - v17 : (uint32_t)v18)))) {
                        v19 = local_768;
                        v20 = v10->f0xa4_32;
                        v21 = v20 - v19;
                        if (91.022224f > as_f32((uint32_t)v_sitof32x4((uint128_t)(v21 < 0 ? v19 - v20 : (uint32_t)v21)))) {
                            v10->f0x9c_64 = v14;
                            v10->f0xa4_32 = v19;
                        }
                    }
                }
            }
            sub_14083e300(v9, local_760);
            sub_1403b2190(v9);
            local_478 = 0;
            v22 = local_480;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                local_480 = 0;
            }
            sub_1402d3ad0(&local_4c0);
        continue_b27:
            *(uint32_u *)&local_5f8[8] = *(uint32_u *)&local_5f8[8] & ~*(uint32_u *)&local_608[12];
            sub_1402d86e0(&local_608[8]);
        }
        sub_1403139c0(local_608);
        v23 = (struct s_14084ff00_38 *)a1->f0x268_64;
        if ((int32_t)v23->f0x70_32 >= 1) {
            v24 = local_578;
            v25 = local_588;
            v26 = local_598;
            v27 = local_5a8;
            v28 = 0;
            v29 = 0;
            do {
                v30 = *(ptr_u *)(v28 + v23->f0x68_64);
                sub_140319400((void *)a1 + 632, &local_778, v30);
                v31 = local_778;
                if (v31 != -1 && (v32 = a1->f0x278_64 + (int64_t)v31 * 24, (v32 == 0 ? 0 : v32 + 8) != 0)) goto continue_b40;
                v33 = *(ptr_u *)&g_1424f7ea8;
                if (v33 == NULL) {
                    *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                    sub_1405ba710();
                    v33 = *(ptr_u *)&g_1424f7ea8;
                    if (v33 == NULL) goto L_1408503e8;
                }
                v34 = (struct s_14084ff00_40 *)v30->f0x50_64;
                if (v34 == NULL) {
                    v35 = NULL;
                } else {
                    while (v34 != v33) {
                        v34 = (struct s_14084ff00_40 *)v34->f0x80_64;
                        if (v34 == NULL) {
                            v35 = NULL;
                            goto L_b39;
                        }
                    }
                L_1408503e8:
                    sub_14036c520(&local_5a8, (void *)v30 + 156, (void *)v30 + 144);
                    v36 = local_5a8;
                    *(uint128_u *)local_608 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v26), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 4, 4), v27)), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v25)), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v24));
                    v37 = local_598;
                    *(uint128_u *)local_5f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v26), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 4, 4), v27)), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v25)), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v24));
                    v38 = local_588;
                    local_5e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v26), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 4, 4), v27)), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v25)), v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v24));
                    v39 = local_578;
                    *(uint128_u *)local_5d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v26), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 4, 4), v27)), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v25)), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v24));
                    v40 = (struct s_1403886e0_1 *)sub_1403886e0(local_608, &local_700);
                    *(uint32_u *)local_748 = *(uint32_u *)local_5d8;
                    *(uint32_u *)&local_748[4] = *(uint32_u *)&local_5d8[4];
                    local_740 = *(uint32_u *)&local_5d8[8];
                    local_720 = 0;
                    v35 = (struct s_14083e300_0 *)sub_14073dc20(*(uint64_u *)&g_1424ffc98, v30->f0x50_64, 0, local_748, v40, v30, 0, 0, 0, 0, 0, 0);
                    sub_14083e300(v35, v30);
                }
            L_b39:
                local_730 = (uint64_t)v30;
                *(ptr_u *)local_728 = v35;
                sub_140301160((void *)a1 + 632, local_750, &local_730, 0);
            continue_b40:
                v41 = v29 + 1;
                v23 = (struct s_14084ff00_38 *)a1->f0x268_64;
                v28 = v28 + 8;
                v29 = v41;
            } while (v29 < (int32_t)v23->f0x70_32);
        }
        if ((int32_t)v23->f0x80_32 >= 1) {
            v42 = 0;
            v43 = 0;
            do {
                v44 = *(uint64_u *)(v42 + v23->f0x78_64);
                sub_140319400((void *)a1 + 632, &local_778, v44);
                v45 = local_778;
                if (v45 == -1) goto continue_b58;
                v46 = a1->f0x278_64 + (int64_t)v45 * 24;
                v47 = v46 == 0 ? 0 : v46 + 8;
                if (v47 == 0) goto continue_b58;
                v48 = *(ptr_u *)v47;
                if (v48 != NULL) {
                    v49 = *(ptr_u *)&g_1424f7ea8;
                    if (v49 == NULL) {
                        *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                        sub_1405ba710();
                        v49 = *(ptr_u *)&g_1424f7ea8;
                        if (v49 == NULL) goto L_b53;
                    }
                    v50 = (struct s_14084ff00_42 *)v48->f0x50_64;
                    if (v50 != NULL) {
                        while (v50 != v49) {
                            v50 = (struct s_14084ff00_42 *)v50->f0x80_64;
                            if (v50 == NULL) goto L_b56;
                        }
                    L_b53:
                        v51 = (struct s_14086f0a0_0 *)local_6d0;
                        if (v51 == NULL) {
                            sub_14072ec30(*(uint64_u *)&g_1424ffc98, v48, 0, 1);
                        } else {
                            sub_14086f0a0(v51, v48);
                            sub_14072ec30(*(uint64_u *)&g_1424ffc98, v48, 0, 1);
                        }
                    }
                L_b56:
                    local_730 = v44;
                    *(uint64_u *)local_728 = 0;
                    sub_140301160((void *)a1 + 632, local_750, &local_730, 0);
                }
            continue_b58:
                v52 = v43 + 1;
                v23 = (struct s_14084ff00_38 *)a1->f0x268_64;
                v42 = v42 + 8;
                v43 = v52;
            } while (v43 < (int32_t)v23->f0x80_32);
        }
        sub_14032b190(local_608, (void *)a1 + 632, 0, 0);
        for (;;) {
            v53 = *(uint32_u *)&local_5f8[12];
            if (v53 < 0 || v53 >= *(int32_u *)(*(uint64_u *)local_5f8 + 24)) break;
            v54 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)local_608 + (int64_t)v53 * 24 + 8);
            local_560 = *(uint32_u *)&g_1422b5170;
            local_55c = 0;
            local_558 = *(uint32_u *)&g_1422b5178;
            local_554 = *(uint32_u *)&g_1424f20d8;
            *(uint64_u *)local_550 = 0;
            *(uint64_u *)local_548 = 0;
            local_540 = 0;
            local_52c = 0;
            local_538 = 1;
            local_534 = 1;
            local_530 = 1;
            local_524 = 0;
            local_51c = 0;
            local_514 = 0;
            local_50c = 1;
            local_504 = 1;
            local_4f8 = 0;
            local_4f0 = 0;
            local_4e8 = 0;
            local_4e0 = 0;
            local_568 = (uint64_t)&g_141cac030;
            local_4d8 = v54;
            local_4d0 = (uint64_t)&a1->f0x278_64;
            local_4c8 = 0;
            local_700 = (uint64_t)&local_4c0;
            local_4c0 = 0;
            *(uint64_u *)local_4b8 = 0;
            local_4a0 = 0;
            *(uint64_u *)local_498 = 0;
            local_490 = 0;
            local_480 = 0;
            local_478 = 0;
            local_470 = 0;
            local_4fc = 1;
            local_510 = 1;
            if (v54 == 0 || (int32_t)(a1->f0x280_32 - a1->f0x2ac_32) < 1) {
                v55 = 0;
            } else {
                sub_140315950(&local_4c0, &local_778, &local_4d8, 0);
                v56 = (struct s_14084ff00_44 *)local_4d8;
                if ((v56->f0x10_32 >> 9) & 1) {
                    v57 = (struct s_14084ff00_45 *)v56->f0x50_64;
                    local_514 = local_514 + 1;
                    if (*(uint32_u *)&local_548[4] != 0 || (*(uint32_u *)local_550 == 0 && *(uint32_u *)&local_550[4] == 0)) {
                        VCALL(v57, 84)(v57, &local_568, v56, 0) /* likely */;
                        local_514 = local_514 - 1;
                    } else {
                        sub_140344020(v57, &local_568, v56, v57, 0, 0);
                        local_514 = local_514 - 1;
                    }
                } else {
                    VCALL(v56, 13)(v56, &local_568) /* likely */;
                }
                v55 = local_480;
            }
            local_478 = 0;
            if (v55 != 0) {
                sub_140324820(v55) /* likely */;
                local_480 = 0;
            }
            *(uint32_u *)local_4b8 = 0;
            if (*(uint32_u *)&local_4b8[4] != 0) {
                *(uint32_u *)&local_4b8[4] = 0;
                v58 = local_4c0;
                if (v58 != 0) {
                    local_4c0 = sub_140324c10(v58, 0, 8) /* likely */;
                }
            }
            local_490 = 0;
            *(uint32_u *)local_498 = 0;
            if (*(uint32_u *)&local_498[4] != 0) {
                *(uint32_u *)&local_498[4] = 0;
                sub_1402dae00(local_4b0, 0);
            }
            v59 = local_4a0;
            if (v59 != 0) {
                sub_140324820(v59) /* likely */;
                local_4a0 = 0;
            }
            *(uint64_u *)local_4b8 = 0;
            v60 = local_4c0;
            if (v60 != 0) {
                sub_140324820(v60) /* likely */;
            }
            *(uint32_u *)&local_5f8[8] = *(uint32_u *)&local_5f8[8] & ~*(uint32_u *)&local_608[12];
            sub_1402d86e0(&local_608[8]);
        }
        if (*(uint32_u *)&local_5d8[8] != 0 && *(uint32_u *)&local_5d8[12] != 0) {
            v61 = *(ptr_u *)local_5d8;
            v62 = v61->f0x8_32 - v61->f0x34_32;
            if (v62 < 4) {
                v63 = 1;
            } else {
                v64 = v62 >> 1;
                v63 = (uint32_t)1 << ((uint8_t)((32 - clz32(v64 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v64 + 8)) << 26)) >> 31)) & 0x1f);
            }
            if ((int32_t)v62 >= 1) {
                v65 = v61->f0x48_32;
                if (v65 != 0) {
                    if (v65 >= v63 && v65 <= v63) goto L_b94;
                }
                v61->f0x48_32 = v63;
                sub_14030ce40(v61);
            }
        }
    L_b94:
        *(uint32_u *)local_750 = 0;
        local_778 = 0;
        local_618 = 0;
        *(uint64_u *)local_610 = 0;
        local_730 = 0;
        local_76c = 0;
        *(uint64_u *)local_728 = 0;
        local_718 = 0;
        local_774 = 0;
        local_710 = 0;
        local_70c = 0;
        local_6d8 = 0;
        local_6f0 = 0;
        local_758 = 0;
        local_6e8 = 0;
        local_6e4 = 0;
        v66 = (struct s_14084ff00_47 *)a1->f0x2c8_64;
        if (v66 == NULL) {
            v67 = NULL;
            v68 = 0;
            v69 = NULL;
        } else {
            *(uint32_u *)local_750 = v66->f0x70_32;
            local_778 = v66->f0x74_32;
            v70 = (void *)v66 + 120;
            local_760 = (uint64_t)v70;
            if ((void *)&local_618 != v70) {
                v71 = v66->f0x80_32;
                *(uint32_u *)&local_610[4] = v71;
                *(uint32_u *)local_610 = v71;
                if (v71 < 1) {
                    if (v71 == 0) goto L_b103;
                    v72 = 0;
                } else {
                    v72 = sub_140324c10(0, (uint32_t)(v71 << 1), 8) /* likely */;
                    local_618 = v72;
                    v70 = (struct s_14084ff00_48 *)local_760;
                }
                if (v70->f0x8_32 == 0) {
                    v73 = (uint64_t)&g_141a682c0;
                    memcpy(v72, v73, (int64_t)v71 << 1) /* likely */;
                } else {
                    v74 = v70->f0x0_64;
                    memcpy(v72, v74, (int64_t)v71 << 1) /* likely */;
                }
            }
        L_b103:
            v75 = *(ptr_u *)(a1->f0x2c8_64 + 104);
            local_700 = (uint64_t)v75;
            if (v75 == NULL) {
                v68 = 0;
                v69 = NULL;
            } else {
                local_768 = 0;
                if ((int32_t)v75->f0x150_32 < 1) {
                    v68 = 0;
                    v69 = NULL;
                } else {
                    local_720 = 0;
                    v76 = 0;
                    v77 = 0;
                    v78 = 0;
                    v69 = NULL;
                    do {
                        v79 = *(ptr_u *)(v76 + v75->f0x148_64);
                        local_6e0 = (uint64_t)v79;
                        if (v79 == NULL) goto continue_b138;
                        if (*(uint64_u *)&g_1424fef90 == 0) {
                            *(uint64_u *)&g_1424fef90 = sub_14087e400(u"Engine");
                            sub_140885b90();
                            v79 = (struct s_14084ff00_50 *)local_6e0;
                            v77 = local_768;
                            v76 = local_720;
                        }
                        v80 = *(ptr_u *)&g_1424fef90;
                        if (v80 != NULL) {
                            v81 = (struct s_14084ff00_51 *)v79->f0x50_64;
                            if (v81 == NULL) goto continue_b138;
                            while (v81 != v80) {
                                v81 = (struct s_14084ff00_51 *)v81->f0x80_64;
                                if (v81 == NULL) goto continue_b138;
                            }
                        }
                        local_770 = 0;
                        if ((int32_t)v79->f0x108_32 < 1) goto continue_b138;
                        local_760 = 0;
                        v82 = 0;
                        v83 = 0;
                        do {
                            v84 = (void *)v79->f0x100_64;
                            local_5b8 = (uint64_t)v84;
                            local_708 = 0;
                            if (*(int32_u *)(v84 + v82 + 8) < 1) goto continue_b136;
                            local_6d0 = 0;
                            v85 = 0;
                            v86 = 0;
                            do {
                                v87 = (struct s_14084ff00_47 *)a1->f0x2c8_64;
                                v88 = *(uint64_u *)(v84 + v82) + v85;
                                if (*(uint64_u *)v88 != (uint64_t)v87) goto continue_b135;
                                v89 = ((int64_t)*(int32_u *)(v88 + 8) << 6) + v87->f0xf0_64;
                                v90 = *(uint32_u *)(v89 + 8);
                                local_5c8 = 0;
                                *(uint32_u *)local_5c0 = v90;
                                *(uint32_u *)&local_5c0[4] = v90;
                                v91 = v90 < 1;
                                if (v91) {
                                    v92 = 0;
                                    v93 = 0;
                                } else {
                                    v92 = sub_140324c10(0, (uint32_t)(v90 << 1), 8) /* likely */;
                                    local_5c8 = v92;
                                    v93 = v92;
                                }
                                v94 = v90 == 0;
                                if (!v94) {
                                    memcpy(v92, *(uint64_u *)v89, (int64_t)v90 << 1) /* likely */;
                                }
                                *(uint64_u *)local_608 = local_6e0;
                                *(uint32_u *)&local_608[8] = local_770;
                                *(uint128_u *)local_5f8 = 0;
                                *(uint32_u *)&local_5f8[12] = v90;
                                *(uint32_u *)&local_5f8[8] = v90;
                                v95 = *(uint64_u *)local_5f8;
                                if (v95 != 0 || !v91) {
                                    v96 = sub_140324c10(v95, (uint32_t)(v90 << 1), 8) /* likely */;
                                    *(uint64_u *)local_5f8 = v96;
                                    v95 = v96;
                                } else {
                                    v96 = 0;
                                }
                                if (!v94) {
                                    memcpy(v96, v93, (int64_t)v90 << 1) /* likely */;
                                }
                                v97 = local_76c;
                                v98 = v97 + 1;
                                local_76c = v98;
                                *(uint32_u *)local_728 = v98;
                                if (v98 > (int32_t)v78) {
                                    v99 = (uint32_t)sub_1402d7bd0((uint32_t)v98, v78, 32);
                                    *(uint32_u *)&local_728[4] = v99;
                                    if (v69 != NULL || v99 >= 1) {
                                        v69 = (void *)sub_140324c10(v69, (uint32_t)(v99 << 5), 8) /* likely */;
                                        local_730 = (uint64_t)v69;
                                        v78 = v99;
                                    } else {
                                        v78 = v99;
                                    }
                                }
                                v100 = (int64_t)v97 << 5;
                                v79 = (struct s_14084ff00_50 *)local_6e0;
                                v101 = v100 + (uint64_t)v69;
                                *(ptr_u *)v101 = v79;
                                v102 = local_770;
                                *(uint32_u *)(v101 + 8) = v102;
                                v103 = v100 + 16 + (uint64_t)v69;
                                *(uint64_u *)local_748 = v103;
                                *(uint64_u *)v103 = v95;
                                *(uint32_u *)(v103 + 8) = v90;
                                *(uint32_u *)(v103 + 12) = v90;
                                *(uint64_u *)local_5c0 = 0;
                                if (v93 == 0) {
                                    v83 = v102;
                                } else {
                                    sub_140324820(v93) /* likely */;
                                    local_5c8 = 0;
                                    v83 = local_770;
                                    v79 = (struct s_14084ff00_50 *)local_6e0;
                                }
                                v86 = local_708;
                                v85 = local_6d0;
                                v82 = local_760;
                                a1 = (struct s_14084ff00_0 *)local_738;
                            continue_b135:
                                v104 = v86 + 1;
                                local_708 = v104;
                                v85 = v85 + 16;
                                local_6d0 = v85;
                                v84 = (void *)local_5b8;
                                v86 = v104;
                            } while (v86 < *(int32_u *)(v84 + v82 + 8));
                        continue_b136:
                            v105 = v83 + 1;
                            local_770 = v105;
                            v82 = v82 + 72;
                            local_760 = v82;
                            v83 = v105;
                        } while (v83 < (int32_t)v79->f0x108_32);
                        v77 = local_768;
                        v76 = local_720;
                    continue_b138:
                        v106 = v77 + 1;
                        local_768 = v106;
                        v76 = v76 + 8;
                        local_720 = v76;
                        v75 = (struct s_14084ff00_49 *)local_700;
                        v77 = v106;
                    } while (v77 < (int32_t)v75->f0x150_32);
                    v68 = local_76c;
                }
            }
            v107 = (struct s_14084ff00_47 *)a1->f0x2c8_64;
            if ((void *)&local_718 != &v107->f0x100_64) {
                v108 = v107->f0x108_32;
                if (v108 < 1) {
                    sub_140842fe0(&local_718, 0);
                    local_774 = local_710;
                } else {
                    sub_140842fe0(&local_718, (uint32_t)v108);
                    v109 = v107->f0x108_32;
                    local_774 = v109;
                    if (v109 < 1) {
                        v110 = v109;
                    } else {
                        v111 = (void *)local_718;
                        v112 = 0;
                        do {
                            v113 = (int64_t)v112 * 72;
                            sub_140839320(v111 + v113, v107->f0x100_64 + v113);
                            v114 = v112 + 1;
                            v115 = v107->f0x108_32;
                            local_774 = v115;
                            v112 = v114;
                        } while (v112 < v115);
                        v110 = local_774;
                        a1 = (struct s_14084ff00_0 *)local_738;
                        v68 = local_76c;
                    }
                    local_710 = v110;
                }
            }
            v116 = (struct s_14084ff00_47 *)a1->f0x2c8_64;
            if ((void *)&local_6f0 != &v116->f0x110_64) {
                v117 = v116->f0x118_32;
                if (v117 < 1) {
                    sub_1408430a0(&local_6f0, 0);
                    local_758 = local_6e8;
                    local_6d8 = local_6f0;
                } else {
                    sub_1408430a0(&local_6f0, (uint32_t)v117);
                    v118 = v116->f0x118_32;
                    local_758 = v118;
                    v119 = (void *)local_6f0;
                    local_6d8 = (uint64_t)v119;
                    if (v118 < 1) {
                        v120 = v118;
                    } else {
                        v121 = 0;
                        do {
                            v122 = (int64_t)v121 * 88;
                            sub_1406fc230(v119 + v122, v116->f0x110_64 + v122);
                            v123 = v121 + 1;
                            v124 = v116->f0x118_32;
                            local_758 = v124;
                            v121 = v123;
                        } while (v121 < v124);
                        v120 = local_758;
                        a1 = (struct s_14084ff00_0 *)local_738;
                        v68 = local_76c;
                    }
                    local_6e8 = v120;
                }
            }
            v67 = (void *)local_718;
        }
        v125 = (struct s_14084ff00_47 *)a1->f0x2c8_64;
        if (v125 != NULL) {
            v126 = (struct s_14084ff00_52 *)v125->f0x40_64;
            VCALL(v126, 106)(v126, v125) /* likely */;
            if (v126->f0x150_32 == 0) {
                v127 = (void *)v126->f0x40_64;
                VCALL(v127, 106)(v127, v126) /* likely */;
            }
            VCALL(a1, 6)(a1, 1) /* likely */;
            a1->f0x2c8_64 = 0;
            v128 = *(ptr_u *)&g_1423b8df0;
            VCALL(v128, 9)(v128, 22) /* likely */;
        }
        sub_140849a60(a1, *(uint64_u *)(a1->f0x268_64 + 136), &local_618);
        v129 = (struct s_14084ff00_47 *)a1->f0x2c8_64;
        if (v129 != NULL) {
            v129->f0x70_32 = *(uint32_u *)local_750;
            *(uint32_u *)(a1->f0x2c8_64 + 116) = local_778;
            v130 = local_774;
            if (v130 >= 1) {
                *(ptr_u *)local_748 = &local_6c8;
                local_700 = (uint64_t)&local_6b8;
                local_738 = (uint32_t)v130;
                v131 = v67 + 32;
                v132 = (uint32_t)v130;
                do {
                    local_6c8 = 0;
                    *(uint64_u *)local_6c0 = 0;
                    sub_1404a4d70(&local_6c8, (void *)v131 - 32);
                    v133 = *(uint32_u *)((void *)v131 - 8);
                    local_6b8 = 0;
                    *(uint32_u *)local_6b0 = v133;
                    *(uint32_u *)&local_6b0[4] = v133;
                    if (v133 > 0) {
                        v134 = sub_140324c10(0, (uint32_t)(v133 << 1), 8) /* likely */;
                        local_6b8 = v134;
                        v135 = *(uint32_u *)local_6b0;
                        v136 = v134;
                    } else {
                        v135 = (uint32_t)v133;
                        v134 = 0;
                        v136 = 0;
                    }
                    if ((uint32_t)v135 != 0) {
                        memcpy(v134, *(uint64_u *)((void *)v131 - 16), (int64_t)(int32_t)v135 << 1, v135) /* likely */;
                        v135 = *(uint32_u *)local_6b0;
                        v136 = local_6b8;
                    }
                    v137 = (local_6a8 & 0xfffffffe) | (v131->f0x0_32 & 1);
                    local_6a8 = v137;
                    v138 = ((v137 ^ v131->f0x0_32) & 2) ^ v137;
                    local_6a8 = v138;
                    local_6a8 = ((v138 ^ v131->f0x0_32) & 4) ^ v138;
                    local_6a0 = v131->f0x8_64;
                    local_698 = v131->f0x10_32;
                    local_694 = v131->f0x14_32;
                    v139 = (v131->f0x18_32 & 1) | (local_690 & 0xfffffffe);
                    local_690 = v139;
                    v140 = ((v139 ^ v131->f0x18_32) & 2) ^ v139;
                    local_690 = v140;
                    v141 = ((v140 ^ v131->f0x18_32) & 4) ^ v140;
                    local_690 = v141;
                    local_690 = ((v141 ^ v131->f0x18_32) & 8) ^ v141;
                    local_68c = v131->f0x1c_32;
                    local_688 = v131->f0x20_32;
                    local_684 = (v131->f0x24_32 & 1) | (local_684 & 0xfffffffe);
                    local_774 = 0;
                    local_778 = 0;
                    v142 = (struct s_14084ff00_47 *)a1->f0x2c8_64;
                    if ((int32_t)v142->f0x108_32 < 1) {
                        v143 = v132;
                    } else {
                        v144 = 0;
                        v145 = 0;
                        for (;;) {
                            if (v144 != 0) break;
                            v146 = v142->f0x100_64 + v145;
                            if (*(uint32_u *)(v146 + 24) == v144) {
                                v147 = (uint64_t)&g_141a682c0;
                            } else {
                                v147 = *(uint64_u *)(v146 + 16);
                            }
                            if ((uint32_t)_wcsicmp((uint32_t)v135 != 0 ? v136 : (uint64_t)&g_141a682c0, v147, v136, v135) /* likely */ != 0) {
                                v144 = local_774;
                            } else {
                                local_774 = 1;
                                v148 = *(uint64_u *)(a1->f0x2c8_64 + 256) + v145;
                                if (v148 == (uint64_t)&local_6c8) {
                                    v144 = 1;
                                } else {
                                    v149 = *(uint32_u *)local_6c0;
                                    v150 = (void *)(v148 + 8);
                                    *(uint32_u *)v150 = 0;
                                    v151 = (void *)(v148 + 12);
                                    v152 = *(uint32_u *)v151;
                                    if (v149 < 1) {
                                        if (v152 != 0) {
                                            *(uint32_u *)v151 = 0;
                                            v153 = *(uint64_u *)v148;
                                            if (v153 != 0) {
                                                *(uint64_u *)v148 = sub_140324c10(v153, 0, 8) /* likely */;
                                            }
                                        }
                                    } else {
                                        if (v152 != (uint32_t)v149) {
                                            *(uint32_u *)v151 = v149;
                                            *(uint64_u *)v148 = sub_140324c10(*(uint64_u *)v148, (uint32_t)(v149 << 4), 8) /* likely */;
                                        }
                                        v154 = *(uint32_u *)local_6c0;
                                        if (v154 < 1) {
                                            v155 = v154;
                                        } else {
                                            v156 = 0;
                                            v157 = 0;
                                            do {
                                                *(uint128_u *)(v156 + *(uint64_u *)v148) = *(uint128_u *)(local_6c8 + v156);
                                                v158 = v157 + 1;
                                                v159 = *(uint32_u *)local_6c0;
                                                v156 = v156 + 16;
                                                v157 = v158;
                                            } while (v157 < v159);
                                            v155 = v159;
                                        }
                                        *(uint32_u *)v150 = v155;
                                    }
                                    v144 = local_774;
                                }
                            }
                            v160 = local_778 + 1;
                            local_778 = v160;
                            v142 = (struct s_14084ff00_47 *)a1->f0x2c8_64;
                            v136 = local_6b8;
                            if (v160 >= (int32_t)v142->f0x108_32) break;
                            v145 = v145 + 72;
                            v135 = *(uint32_u *)local_6b0;
                        }
                        v143 = local_738;
                    }
                    *(uint64_u *)local_6b0 = 0;
                    if (v136 != 0) {
                        sub_140324820(v136) /* likely */;
                        local_6b8 = 0;
                    }
                    *(uint64_u *)local_6c0 = 0;
                    v161 = local_6c8;
                    if (v161 != 0) {
                        sub_140324820(v161) /* likely */;
                    }
                    v132 = v143 - 1;
                    local_738 = v132;
                    v131 = (void *)v131 + 72;
                } while (v143 != 1);
            }
            v162 = local_758;
            if (v162 >= 1) {
                *(ptr_u *)local_748 = &local_670;
                local_700 = (uint64_t)&local_660;
                v163 = (struct s_14084ff00_54 *)(local_6d8 + 16);
                local_760 = (uint32_t)v162;
                do {
                    local_678 = *(uint64_u *)((void *)v163 - 16);
                    local_670 = 0;
                    *(uint64_u *)local_668 = 0;
                    v164 = (void *)v163 - 8;
                    if ((void *)&local_670 != v164) {
                        v165 = v163->f0x0_32;
                        *(uint32_u *)local_668 = 0;
                        if (v165 >= 1) {
                            *(uint32_u *)&local_668[4] = v165;
                            v166 = sub_140324c10(0, (uint32_t)(v165 << 3), 8) /* likely */;
                            local_670 = v166;
                            memcpy(v166, *(uint64_u *)v164, (int64_t)(int32_t)v163->f0x0_32 << 3) /* likely */;
                            *(uint32_u *)local_668 = v163->f0x0_32;
                        }
                    }
                    v167 = v163->f0x10_32;
                    local_660 = 0;
                    *(uint32_u *)local_658 = v167;
                    *(uint32_u *)&local_658[4] = v167;
                    if (v167 < 1) {
                        v168 = (uint32_t)v167;
                        v169 = 0;
                        v170 = 0;
                    } else {
                        v169 = sub_140324c10(0, (uint32_t)(v167 << 1), 8) /* likely */;
                        local_660 = v169;
                        v168 = *(uint32_u *)local_658;
                        v170 = v169;
                    }
                    if ((uint32_t)v168 != 0) {
                        memcpy(v169, v163->f0x8_64, (int64_t)(int32_t)v168 << 1) /* likely */;
                        v168 = *(uint32_u *)local_658;
                        v170 = local_660;
                    }
                    local_650 = v163->f0x18_64;
                    local_648 = v163->f0x20_64;
                    v171 = (v163->f0x28_32 & 1) | (local_640 & 0xfffffffe);
                    local_640 = v171;
                    v172 = ((v171 ^ v163->f0x28_32) & 2) ^ v171;
                    local_640 = v172;
                    v173 = ((v172 ^ v163->f0x28_32) & 4) ^ v172;
                    local_640 = v173;
                    local_640 = ((v173 ^ v163->f0x28_32) & 8) ^ v173;
                    local_63c = v163->f0x2c_32;
                    local_638 = v163->f0x30_32;
                    local_634 = v163->f0x34_32;
                    local_630 = v163->f0x38_64;
                    v174 = (local_628 & 0xfffffffe) | (v163->f0x40_32 & 1);
                    local_628 = v174;
                    v175 = ((v174 ^ v163->f0x40_32) & 2) ^ v174;
                    local_628 = v175;
                    v176 = ((v175 ^ v163->f0x40_32) & 4) ^ v175;
                    local_628 = v176;
                    local_628 = ((v176 ^ v163->f0x40_32) & 8) ^ v176;
                    local_624 = v163->f0x44_32;
                    local_770 = 0;
                    local_778 = 0;
                    v177 = (struct s_14084ff00_47 *)a1->f0x2c8_64;
                    if ((int32_t)v177->f0x118_32 >= 1) {
                        v178 = 0;
                        v179 = 0;
                        for (;;) {
                            if ((uint32_t)v178 != 0) break;
                            v180 = v177->f0x110_64 + v179;
                            if (*(uint32_u *)(v180 + 32) == (uint32_t)v178) {
                                v181 = (uint64_t)&g_141a682c0;
                            } else {
                                v181 = *(uint64_u *)(v180 + 24);
                            }
                            if ((uint32_t)_wcsicmp((uint32_t)v168 != 0 ? v170 : (uint64_t)&g_141a682c0, v181, v168, v178) /* likely */ != 0) {
                                v178 = local_770;
                            } else {
                                local_770 = 1;
                                v182 = *(ptr_u *)(a1->f0x2c8_64 + 272);
                                v183 = (uint64_t)v182 + 8 + v179;
                                if (v183 == (uint64_t)&local_670) {
                                    v178 = 1;
                                } else {
                                    v184 = *(uint32_u *)local_668;
                                    v185 = v182 + v179;
                                    v186 = *(uint32_u *)(v185 + 20);
                                    *(uint32_u *)(v185 + 16) = 0;
                                    if (v184 < 1) {
                                        if (v186 == 0) {
                                            v178 = 1;
                                        } else {
                                            *(uint32_u *)(v183 + 12) = 0;
                                            v187 = *(uint64_u *)v183;
                                            if (v187 == 0) {
                                                v178 = 1;
                                            } else {
                                                *(uint64_u *)v183 = sub_140324c10(v187, 0, 8) /* likely */;
                                                v178 = local_770;
                                            }
                                        }
                                    } else {
                                        if (v186 != (uint32_t)v184) {
                                            *(uint32_u *)(v183 + 12) = v184;
                                            *(uint64_u *)v183 = sub_140324c10(*(uint64_u *)v183, (uint32_t)(v184 << 3), 8) /* likely */;
                                        }
                                        memcpy(*(uint64_u *)v183, local_670, (int64_t)*(int32_u *)local_668 << 3) /* likely */;
                                        *(uint32_u *)(v183 + 8) = *(uint32_u *)local_668;
                                        v178 = local_770;
                                    }
                                }
                            }
                            v188 = local_778 + 1;
                            local_778 = v188;
                            v177 = (struct s_14084ff00_47 *)a1->f0x2c8_64;
                            v170 = local_660;
                            if (v188 >= (int32_t)v177->f0x118_32) break;
                            v179 = v179 + 88;
                            v168 = *(uint32_u *)local_658;
                        }
                    }
                    *(uint64_u *)local_658 = 0;
                    if (v170 != 0) {
                        sub_140324820(v170) /* likely */;
                        local_660 = 0;
                    }
                    *(uint64_u *)local_668 = 0;
                    v189 = local_670;
                    if (v189 != 0) {
                        sub_140324820(v189) /* likely */;
                    }
                    v190 = local_760;
                    local_760 = v190 - 1;
                    v163 = (void *)v163 + 88;
                } while (v190 != 1);
            }
            if (*(uint64_u *)(a1->f0x2c8_64 + 104) != 0 && (int32_t)v68 >= 1) {
                v191 = v69 + 16;
                *(ptr_u *)local_750 = v191;
                do {
                    v192 = (struct s_14084ff00_47 *)a1->f0x2c8_64;
                    if ((int32_t)v192->f0xf8_32 < 1) goto continue_b252;
                    v193 = 0xffffffff;
                    v194 = 0;
                    v195 = 0;
                    for (;;) {
                        if (v193 != -1) break;
                        v196 = v192->f0xf0_64 + v194;
                        if (*(uint32_u *)(v196 + 8) == 0) {
                            v197 = (uint64_t)&g_141a682c0;
                        } else {
                            v197 = *(uint64_u *)v196;
                        }
                        if (v191->f0x8_32 == 0) {
                            v198 = (uint64_t)&g_141a682c0;
                        } else {
                            v198 = v191->f0x0_64;
                        }
                        v199 = (uint32_t)_wcsicmp(v198, v197, v191) /* likely */ == 0 ? v195 : v193;
                        v200 = v195 + 1;
                        v192 = (struct s_14084ff00_47 *)a1->f0x2c8_64;
                        v191 = *(ptr_u *)local_750;
                        if (v200 >= (int32_t)v192->f0xf8_32) {
                            if (v199 == -1) goto continue_b252;
                            v193 = v199;
                            break;
                        }
                        v193 = v199;
                        v194 = v194 + 64;
                        v195 = v200;
                    }
                    v201 = *(uint64_u *)(*(uint64_u *)((void *)v191 - 16) + 256) + (int64_t)*(int32_u *)((void *)v191 - 8) * 72;
                    v202 = (void *)(v201 + 8);
                    v203 = *(uint32_u *)v202;
                    local_778 = v203;
                    v204 = v203 + 1;
                    *(uint32_u *)v202 = v204;
                    v205 = (void *)(v201 + 12);
                    v206 = *(uint32_u *)v205;
                    if (v204 > v206) {
                        v207 = (uint32_t)sub_1402d7bd0((uint32_t)v204, (uint32_t)v206, 16);
                        *(uint32_u *)v205 = v207;
                        v208 = *(uint64_u *)v201;
                        if (v208 != 0 || v207 >= 1) {
                            *(uint64_u *)v201 = sub_140324c10(v208, (uint32_t)(v207 << 4), 8) /* likely */;
                        }
                        v191 = *(ptr_u *)local_750;
                    }
                    v209 = (int64_t)(int32_t)local_778 << 4;
                    *(uint128_u *)(*(uint64_u *)v201 + v209) = 0;
                    *(uint64_u *)(*(uint64_u *)v201 + v209) = a1->f0x2c8_64;
                    *(uint32_u *)(*(uint64_u *)v201 + v209 + 8) = v193;
                continue_b252:
                    v191 = (void *)v191 + 32;
                    *(ptr_u *)local_750 = v191;
                    v68 = v68 - 1;
                } while (v68 != 0);
                v68 = local_76c;
            }
        }
        a1->f0x270_32 = *(uint32_u *)(a1->f0x268_64 + 96);
        sub_14083dba0(a1);
        *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 152) = local_5b0;
        sub_14084ef10(a1);
        sub_1406fc950(&local_6f0);
        sub_1406fc8b0(&local_718);
        if ((int32_t)v68 >= 1) {
            v210 = v69 + 16;
            v211 = (int32_t)v68;
            do {
                *(uint64_u *)(v210 + 8) = 0;
                v212 = *(uint64_u *)v210;
                if (v212 != 0) {
                    sub_140324820(v212) /* likely */;
                    *(uint64_u *)v210 = 0;
                }
                v210 = v210 + 32;
                v211 = v211 - 1;
            } while (v211 != 0);
        }
        if (v69 != NULL) {
            sub_140324820(v69) /* likely */;
        }
        v213 = local_618;
        if (v213 != 0) {
            sub_140324820(v213) /* likely */;
        }
        sub_1402d35a0(&local_a0);
        v1 = class_141b55b08__dtor((struct class_141b55b08 *)&local_468);
    } else {
        v214 = (struct s_14084ff00_32 *)sub_1403962c0(&local_730, u"Error_OperationDisallowedOnLockedLevel", u"UnrealEd", 0);
        if (v214->f0x8_32 == 0) {
            v215 = (uint64_t)&g_141a682c0;
        } else {
            v215 = v214->f0x0_64;
        }
        v1 = sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UpdatePrefab: %s", v215) /* likely */;
        *(uint64_u *)local_728 = 0;
        v216 = local_730;
        if (v216 != 0) {
            v1 = sub_140324820(v216) /* likely */;
        }
    }
    return v1;
}
