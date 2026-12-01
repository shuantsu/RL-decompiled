/* sub_140bad9f0 @ 0x140bad9f0
 * 6699 bytes, 333 blocks, 1656 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bada4f sub_140324c10
 *   0x140bada72 memcpy (import)
 *   0x140badaa1 sub_140324c10
 *   0x140badac4 memcpy (import)
 *   0x140badad4 sub_1403c4d50
 *   0x140badafb sub_140398300
 *   0x140badb10 sub_140324820
 *   0x140badb2e sub_1403963c0
 *   0x140badb4c class_141d66210::class_141d66210
 *   0x140badc27 sub_1402d7bd0
 *   0x140badc4c sub_140324c10
 *   0x140badcce (indirect)
 *   0x140badcee (indirect)
 *   0x140badd38 sub_14059cfb0
 *   0x140badd92 sub_14059cfb0
 *   0x140badddc sub_1406c2b40
 *   0x140bade8b sub_140324c10
 *   0x140badeae memcpy (import)
 *   0x140badedc sub_140324c10
 *   0x140badeff memcpy (import)
 *   0x140badf0f sub_1403c4d50
 *   0x140badf52 sub_140324c10
 *   0x140badf75 memcpy (import)
 *   0x140badfa1 sub_140324c10
 *   0x140badfc4 memcpy (import)
 *   0x140badfd4 sub_1403c4d50
 *   0x140bae00d sub_140324c10
 *   0x140bae030 memcpy (import)
 *   0x140bae03c sub_1402ee560
 *   0x140bae06d sub_140396550
 *   0x140bae084 sub_140324820
 *   0x140bae09d sub_140324820
 *   0x140bae0b6 sub_140324820
 *   0x140bae0e4 (indirect)
 *   0x140bae10f sub_140bb1150
 *   0x140bae11a (indirect)
 *   0x140bae143 (indirect)
 *   0x140bae163 (indirect)
 *   0x140bae285 memset (import)
 *   0x140bae2bd sub_140390380
 *   0x140bae317 sub_1403378d0
 *   0x140bae357 (indirect)
 *   0x140bae413 (indirect)
 *   0x140bae427 (indirect)
 *   0x140bae452 sub_140338d40
 *   0x140bae4c2 (indirect)
 *   0x140bae502 (indirect)
 *   0x140bae530 sub_140338d40
 *   0x140bae59f (indirect)
 *   0x140bae76e sub_1402d7bd0
 *   0x140bae793 sub_140324c10
 *   0x140bae8b9 sub_140324c10
 *   0x140bae8dc memcpy (import)
 *   0x140bae90b sub_140324c10
 *   0x140bae92e memcpy (import)
 *   0x140bae93e sub_1403c4d50
 *   0x140bae981 sub_140324c10
 *   0x140bae9a3 memcpy (import)
 *   0x140bae9b3 sub_1403c4d50
 *   0x140bae9ef sub_140396550
 *   0x140baea06 sub_140324820
 *   0x140baea1f sub_140324820
 *   0x140baea4f sub_1403a6150
 *   0x140baeba5 sub_1403a6150
 *   0x140baeddc sub_140348940
 *   0x140baee13 (indirect)
 *   0x140baee38 (indirect)
 *   0x140baee83 (indirect)
 *   0x140baeef6 sub_1402d7bd0
 *   0x140baef18 sub_140324c10
 *   0x140baef49 sub_14033dc80
 *   0x140baef72 (indirect)
 *   0x140baefc3 sub_140324c10
 *   0x140baeff1 memcpy (import)
 *   0x140baf00d sub_1403a9c70
 *   0x140baf01f (indirect)
 *   0x140baf02f sub_140324820
 *   0x140baf05c (indirect)
 *   0x140baf10a memmove (import)
 *   0x140baf1a0 sub_1402d7bd0
 *   0x140baf1c5 sub_140324c10
 *   0x140baf23e sub_1402d7bd0
 *   0x140baf263 sub_140324c10
 *   0x140baf369 sub_1403933c0
 *   0x140baf39d sub_140324820
 *   0x140baf3c9 sub_1403933c0
 *   0x140baf401 sub_140324820
 * structure: 172 ifs, 0 switches, 23 loops, 12 gotos, 10 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141d64510 u"Attempt to replicate '%s' while already replicating that Act..."
 *   0x141d64590 u"Attempt to replicate %s with archetype class (%s) different ..."
 *   0x141d64640 u"Failed to replicate element '%i/%i' of property '%s' in clas..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b62628 g_141b62628 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1424fc100 g_1424fc100 read 8
 * interface:
 *   signature: void sub_140bad9f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bad9f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[88];
            uint64_t f0x60_64; /* struct s_140bad9f0_33 * */
            uint8_t f0x68_8;
            uint8_t _pad_0x69[7];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint8_t _pad_0x78[48];
            uint64_t f0xa8_64; /* struct s_140bad9f0_32 * */
            uint64_t f0xb0_64; /* struct s_140bad9f0_44 * */
            uint8_t _pad_0xb8[8];
            uint64_t f0xc0_64;
            uint8_t f0xc8_8;
            uint8_t _pad_0xc9[7];
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[4];
            uint64_t f0xe0_64; /* pointer */
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[4];
            uint64_t f0xf0_64; /* pointer */
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint64_t f0x100_64; /* pointer */
            uint32_t f0x108_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[200];
            uint32_t f0xc8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_0) == 268, "");

struct s_140bad9f0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[48];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[20];
            uint64_t f0x50_64; /* struct s_140bad9f0_40 * */
            uint64_t f0x58_64; /* struct s_140bad9f0_41 * */
            uint8_t _pad_0x60[106];
            uint8_t f0xca_8;
            uint8_t _pad_0xcb[45];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[3];
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
            uint8_t _pad_0x104[36];
            uint64_t f0x128_64; /* struct s_140bad9f0_43 * */
            uint64_t f0x130_64; /* struct s_140bad9f0_37 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint32_t f0xf8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_32) == 312, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bad9f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140bad9f0_38 * */
    uint8_t _pad_0xc8[104];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[44992];
    uint64_t f0xb0f8_64; /* pointer */
    uint32_t f0xb100_32;
    uint32_t f0xb104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_33) == 45320, "");

struct s_140bad9f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_34) == 12, "");

struct s_140bad9f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64; /* struct s_140bad9f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_35) == 1152, "");

struct s_140bad9f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bad9f0_39 * */
    uint8_t _pad_0x58[45472];
    uint64_t f0xb1f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_36) == 45568, "");

struct s_140bad9f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_37) == 1497, "");

struct s_14059cfb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bad9f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[16];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[76];
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint8_t _pad_0x148[104];
    uint64_t f0x1b0_64; /* pointer */
    uint8_t _pad_0x1b8[56];
    uint64_t f0x1f0_64;
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_38) == 508, "");

struct s_140bad9f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bad9f0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_39) == 136, "");

struct s_140bad9f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_40) == 60, "");

struct s_140bad9f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bad9f0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_41) == 88, "");

struct s_140bad9f0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_42) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140bad9f0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_43) == 260, "");

struct s_140bad9f0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[452];
    uint64_t f0x200_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_44) == 520, "");

struct s_140bad9f0_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140bad9f0_46 * */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_45) == 16, "");

struct s_140bad9f0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140bad9f0_47 * */
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint16_t f0x80_16;
    uint16_t f0x82_16;
    uint8_t _pad_0x84[20];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_46) == 156, "");

struct s_140bad9f0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_47) == 492, "");

struct s_140bad9f0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_48) == 160, "");

struct s_140bad9f0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_49) == 160, "");

struct s_140bad9f0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_50) == 116, "");

struct s_140bad9f0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[130];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_51) == 132, "");

struct s_140bad9f0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_52) == 116, "");

struct s_140bad9f0_53 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[52];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[28];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_53) == 196, "");

struct s_140bad9f0_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_54) == 8, "");

struct s_140bad9f0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_140bad9f0_55 * */
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[56];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_55) == 140, "");

struct s_140bad9f0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_56) == 12, "");

struct s_140bad9f0_57 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_57) == 8, "");

struct s_140bad9f0_58 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_58) == 8, "");

struct s_140bad9f0_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_59) == 68, "");

struct s_140bad9f0_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_60) == 48, "");

struct s_140bad9f0_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_61) == 56, "");

struct s_140bad9f0_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_62) == 48, "");

struct s_140bad9f0_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad9f0_63) == 56, "");

// 0x140bad9f0 sub_140bad9f0 (6699 bytes)
// likely: that there is no result (heuristic)
void sub_140bad9f0(struct s_140bad9f0_0 *a1)
{
    uint64_t v1, v3, v7, v9, v16, v17, v21, v28, v30, v32, v34, v35, v37, v40, v42, v44, v47, v49, v51,
        v54, v56, v57, v58, v61, v62, v67, v71, v72, v73, v79, v82, v88, v90, v91, v92, v96, v98, v99,
        v100, v114, v118, v120, v122, v130, v131, v135, v136, v141, v158, v164, v173, v179, v188, v195,
        v196, v199, v203, v205, v206, v207, v216, v218, v220, v222, v224, v226, v227, v233, v238, v239,
        v244, v245, v248, v256, v257, v258, v265, v267, v269, v271, v274, v276, v278;
    uint32_t v2, v5, v27, v29, v39, v46, v53, v66, v68, v69, v107, v108, v109, v110, v111, v112, v113,
        v115, v119, v126, v138, v151, v152, v153, v154, v155, v156, v157, v159, v163, v166, v167, v168,
        v169, v170, v171, v172, v174, v178, v181, v182, v183, v184, v185, v186, v187, v189, v193, v194,
        v204, v210, v217, v223, v231, v234, v235, v250, v259, v262, v263, v264, v273;
    uint8_t v4, v64, v86, v87, v93, v94, v95, v101;
    int32_t v6, v8, v10, v12, v13, v14, v15, v18, v41, v43, v48, v50, v55, v70, v74, v81, v103, v106,
        v117, v123, v125, v127, v128, v129, v132, v133, v134, v143, v144, v150, v161, v165, v176, v180,
        v191, v200, v202, v208, v212, v213, v214, v215, v219, v221, v225, v228, v229, v232, v237, v241,
        v242, v243, v246, v249, v252, v253, v254, v255, v275, v277;
    void *v11, *v19, *v83, *v84, *v85, *v102, *v116, *v121, *v124, *v139, *v160, *v162, *v175, *v177,
        *v190, *v192, *v209, *v211, *v236, *v247, *v251;
    struct s_140bad9f0_34 *v20;
    struct s_140bad9f0_32 *v22, *v25, *v33, *v36, *v52, *v59, *v60, *v63, *v75, *v104, *v197, *v261, *v272;
    struct s_140bad9f0_35 *v23;
    struct s_140bad9f0_36 *v24;
    struct s_140bad9f0_33 *v26, *v240;
    struct s_140bad9f0_39 *v31;
    struct s_140bad9f0_40 *v38;
    struct s_140bad9f0_42 *v45;
    struct s_140bad9f0_43 *v65;
    int64_t v76, v137, v230;
    struct s_140bad9f0_45 *v77;
    struct s_140bad9f0_46 *v78, *v80;
    struct s_140bad9f0_48 *v89;
    struct s_140bad9f0_49 *v97;
    struct s_140bad9f0_38 *v105;
    struct s_140bad9f0_44 *v140;
    struct s_140bad9f0_53 *v142;
    struct s_140bad9f0_54 *v145;
    struct s_140bad9f0_57 *v146;
    struct s_140bad9f0_55 *v147, *v149;
    struct s_140bad9f0_56 *v148;
    struct s_140bad9f0_58 *v198;
    bool v201, v260;
    struct s_140bad9f0_59 *v266;
    struct s_140bad9f0_60 *v268;
    struct s_140bad9f0_62 *v270;
    uint64_t local_228;
    uint8_t local_220[8];
    uint64_t local_218;
    uint8_t local_210[8];
    uint64_t local_208;
    uint8_t local_200[8];
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[8];
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint128_t local_138;
    uint64_t local_128;
    uint32_t local_ec;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint8_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    if ((a1->f0xc8_8 & 0x10) == 0) {
        class_141d66210__ctor((struct class_141d66210 *)&local_128, a1, 0);
        if (local_ec == 0) {
            a1->f0xc8_32 = a1->f0xc8_32 | 0x10;
            v1 = a1->f0xa8_64 + 256;
            v2 = *(uint32_u *)v1;
            local_1d0 = 8;
            if (a1->f0x74_32 == -1) {
                *(uint32_u *)v1 = v2 | 0x1000;
                v3 = a1->f0xa8_64 + 248;
                v4 = (((uint8_t)(*(uint32_u *)v3 >> 19) & 1) << 2) | (local_58 & 0xfb);
                local_58 = v4;
                local_58 = ((~((uint8_t)(*(uint32_u *)v3 >> 19) << 3) ^ v4) & 8) ^ v4;
            } else {
                *(uint32_u *)v1 = v2 & 0xffffefff;
                v5 = a1->f0xc8_32;
                if (((uint8_t)v5 & 1) == 0 && (a1->f0x68_8 & 1) != 0) {
                    a1->f0xc8_32 = v5 | 1;
                    v6 = a1->f0x108_32 - 1;
                    if (v6 >= 0) {
                        v7 = (int64_t)v6 * 12;
                        v8 = v6;
                        do {
                            v9 = a1->f0x100_64 + v7;
                            if (*(uint32_u *)(v9 + 4) == -1 || *(uint8_t *)(v9 + 8) != 0) goto continue_b29;
                            v10 = a1->f0xf8_32;
                            if (v10 >= 1) {
                                v11 = (void *)a1->f0xf0_64;
                                v12 = 0;
                                do {
                                    if (*(uint32_u *)v11 == (uint32_t)v8) goto continue_b29;
                                    v13 = v12 + 1;
                                    v11 = v11 + 4;
                                    v12 = v13;
                                } while (v12 < v10);
                            }
                            v14 = v10 + 1;
                            a1->f0xf8_32 = v14;
                            v15 = a1->f0xfc_32;
                            if (v14 <= v15) {
                                *(uint32_u *)(a1->f0xf0_64 + ((int64_t)v10 << 2)) = v8;
                            } else {
                                v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 4);
                                a1->f0xfc_32 = v16;
                                v17 = a1->f0xf0_64;
                                if (v17 != 0 || (int32_t)v16 >= 1) {
                                    a1->f0xf0_64 = sub_140324c10(v17, (uint32_t)(v16 << 2), 8) /* likely */;
                                    *(uint32_u *)(a1->f0xf0_64 + ((int64_t)v10 << 2)) = v8;
                                } else {
                                    *(uint32_u *)(a1->f0xf0_64 + ((int64_t)v10 << 2)) = v8;
                                }
                            }
                        continue_b29:
                            v18 = v8 - 1;
                            v7 = v7 - 12;
                            v8 = v18;
                        } while (v8 > -1);
                    }
                }
            }
            v19 = *(ptr_u *)(a1->f0x60_64 + 304);
            v20 = (struct s_140bad9f0_34 *)VCALL(v19, 83)(v19, *(uint64_u *)(a1->f0xa8_64 + 80)) /* likely */;
            local_1e0 = (uint64_t)v20;
            v21 = a1->f0xa8_64 + 256;
            *(uint32_u *)v21 = *(uint32_u *)v21 & 0xffffdfff;
            v22 = (struct s_140bad9f0_32 *)a1->f0xa8_64;
            v23 = (struct s_140bad9f0_35 *)VCALL(v22, 186)(v22) /* likely */;
            if (v23 == NULL) {
                v24 = NULL;
            } else {
                v24 = (struct s_140bad9f0_36 *)v23->f0x478_64;
            }
            v25 = (struct s_140bad9f0_32 *)a1->f0xa8_64;
            if ((v25->f0xf8_32 & 0x40000000) == 0) {
                v26 = (struct s_140bad9f0_33 *)a1->f0x60_64;
                if (*(uint64_u *)(v26->f0xc0_64 + 208) == 0) {
                    v27 = (void *)v24 == v26;
                } else {
                    v27 = sub_14059cfb0(v24) != 0;
                }
                v28 = a1->f0xa8_64 + 256;
                *(uint32_u *)v28 = (*(uint32_u *)v28 & 0xffffdfff) | (v27 << 13);
                if (*(uint64_u *)(*(uint64_u *)(a1->f0x60_64 + 192) + 208) != 0 || v24 == NULL) {
                    v29 = 0;
                } else {
                    v30 = sub_1406c2b40();
                    if (v30 != 0) {
                        v31 = (struct s_140bad9f0_39 *)v24->f0x50_64;
                        if (v31 == NULL) {
                            v29 = 0;
                            goto L_b53;
                        }
                        while ((uint64_t)v31 != v30) {
                            v31 = (struct s_140bad9f0_39 *)v31->f0x80_64;
                            if (v31 == NULL) {
                                v29 = 0;
                                goto L_b53;
                            }
                        }
                    }
                    if (v24->f0xb1f8_64 != a1->f0x60_64) {
                        v29 = 0;
                    } else {
                        v32 = a1->f0xa8_64 + 256;
                        *(uint32_u *)v32 = *(uint32_u *)v32 | 0x2000;
                        v29 = 0;
                    }
                }
            } else {
                v25->f0x100_32 = v25->f0x100_32 | 0x2000;
                v33 = (struct s_140bad9f0_32 *)a1->f0xa8_64;
                if (*(uint8_t *)(v33->f0x130_64 + 1496) != 3) {
                    v29 = v33->f0xf8_32 >> 31;
                    v34 = a1->f0xa8_64 + 256;
                    *(uint32_u *)v34 = ((uint64_t)v24 == a1->f0x60_64 ? (uint32_t)8192 : 0) | (*(uint32_u *)v34 & 0xffffdfff);
                } else {
                    v29 = sub_14059cfb0(v24) != 0;
                    v35 = a1->f0xa8_64 + 256;
                    *(uint32_u *)v35 = ((uint64_t)v24 == a1->f0x60_64 ? (uint32_t)8192 : 0) | (*(uint32_u *)v35 & 0xffffdfff);
                }
            }
        L_b53:
            v36 = (struct s_140bad9f0_32 *)a1->f0xa8_64;
            if ((v36->f0x100_32 & 0x1000) != 0 && a1->f0x70_32 != 0) {
                if ((v36->f0xf8_8 & 9) != 0) {
                    v37 = *(uint64_u *)(local_128 + 56);
                    if (v37 != (uint64_t)sub_1402d4060) {
                        ((fn_t)v37)(&local_128, (void *)a1 + 168) /* likely */;
                    }
                } else {
                    v38 = (struct s_140bad9f0_40 *)v36->f0x50_64;
                    if (*(uint64_u *)(v36->f0x58_64 + 80) != (uint64_t)v38) {
                        if (v38 != NULL) {
                            if (v38->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v38 + 72, &local_218);
                                v39 = *(uint32_u *)local_210;
                            } else {
                                local_218 = 0;
                                *(uint32_u *)local_210 = 16;
                                *(uint32_u *)&local_210[4] = 16;
                                v40 = sub_140324c10(0, 32, 8) /* likely */;
                                local_218 = v40;
                                v41 = *(uint32_u *)local_210;
                                if (v41 == 0) {
                                    v39 = v41;
                                } else {
                                    memcpy(v40, u"<uninitialized>", (int64_t)v41 << 1) /* likely */;
                                    v39 = *(uint32_u *)local_210;
                                }
                            }
                        } else {
                            local_218 = 0;
                            *(uint32_u *)local_210 = 5;
                            *(uint32_u *)&local_210[4] = 5;
                            v42 = sub_140324c10(v38, 10, 8) /* likely */;
                            local_218 = v42;
                            v43 = *(uint32_u *)local_210;
                            if (v43 == 0) {
                                v39 = v43;
                            } else {
                                memcpy(v42, u"None", (int64_t)v43 << 1) /* likely */;
                                v39 = *(uint32_u *)local_210;
                            }
                        }
                        v44 = v39 != 0 ? local_218 : (uint64_t)&g_141a682c0;
                        v45 = *(ptr_u *)(*(uint64_u *)(a1->f0xa8_64 + 88) + 80);
                        if (v45 != NULL) {
                            if (v45->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v45 + 72, &local_228);
                                v46 = *(uint32_u *)local_220;
                            } else {
                                local_228 = 0;
                                *(uint32_u *)local_220 = 16;
                                *(uint32_u *)&local_220[4] = 16;
                                v47 = sub_140324c10(0, 32, 8) /* likely */;
                                local_228 = v47;
                                v48 = *(uint32_u *)local_220;
                                if (v48 == 0) {
                                    v46 = v48;
                                } else {
                                    memcpy(v47, u"<uninitialized>", (int64_t)v48 << 1) /* likely */;
                                    v46 = *(uint32_u *)local_220;
                                }
                            }
                        } else {
                            local_228 = 0;
                            *(uint32_u *)local_220 = 5;
                            *(uint32_u *)&local_220[4] = 5;
                            v49 = sub_140324c10(v45, 10, 8) /* likely */;
                            local_228 = v49;
                            v50 = *(uint32_u *)local_220;
                            if (v50 == 0) {
                                v46 = v50;
                            } else {
                                memcpy(v49, u"None", (int64_t)v50 << 1) /* likely */;
                                v46 = *(uint32_u *)local_220;
                            }
                        }
                        v51 = v46 != 0 ? local_228 : (uint64_t)&g_141a682c0;
                        v52 = (struct s_140bad9f0_32 *)a1->f0xa8_64;
                        if (v52 != NULL) {
                            sub_1402ee560(v52, &local_208);
                            v53 = *(uint32_u *)local_200;
                        } else {
                            local_208 = (uint64_t)v52;
                            *(uint32_u *)local_200 = 5;
                            *(uint32_u *)&local_200[4] = 5;
                            v54 = sub_140324c10(v52, 10, 8) /* likely */;
                            local_208 = v54;
                            v55 = *(uint32_u *)local_200;
                            if (v55 == 0) {
                                v53 = v55;
                            } else {
                                memcpy(v54, u"None", (int64_t)v55 << 1) /* likely */;
                                v53 = *(uint32_u *)local_200;
                            }
                        }
                        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Attempt to replicate %s with archetype class (%s) different from Actor class (%s)", v53 != 0 ? local_208 : (uint64_t)&g_141a682c0, v51, v44) /* likely */;
                        *(uint64_u *)local_200 = 0;
                        v56 = local_208;
                        if (v56 != 0) {
                            sub_140324820(v56) /* likely */;
                            local_208 = 0;
                        }
                        *(uint64_u *)local_220 = 0;
                        v57 = local_228;
                        if (v57 != 0) {
                            sub_140324820(v57) /* likely */;
                            local_228 = 0;
                        }
                        *(uint64_u *)local_210 = 0;
                        v58 = local_218;
                        if (v58 != 0) {
                            sub_140324820(v58) /* likely */;
                        }
                        v20 = (struct s_140bad9f0_34 *)local_1e0;
                    }
                    *(uint64_u *)shadow_1 = *(uint64_u *)(a1->f0xa8_64 + 88);
                    VCALL(&local_128, 7)(&local_128, shadow_1) /* likely */;
                    v59 = (struct s_140bad9f0_32 *)a1->f0xa8_64;
                    sub_140bb1150(&local_128, (void *)v59 + 144, (void *)v59 + 156, (v59->f0xfc_32 >> 1) & 1, a1);
                    v60 = (struct s_140bad9f0_32 *)a1->f0xa8_64;
                    v61 = VCALL(v60, 179)(v60) /* likely */;
                    if (v61 != 0) {
                        v62 = *(uint64_u *)(local_128 + 8);
                        if (v62 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                            ((fn_t)v62)(&local_128, v61 + 1197, 1) /* likely */;
                        }
                    }
                }
            }
            v63 = (struct s_140bad9f0_32 *)a1->f0xa8_64;
            v64 = v63->f0xca_8;
            shadow_2 = v64;
            if (v64 == 2) {
                v65 = (struct s_140bad9f0_43 *)v63->f0x128_64;
                if (((v65 == NULL || (v65->f0x100_32 & 0x2000) == 0) && (v63->f0x100_32 & 0x2000) == 0) || ((v63->f0xf8_32 & 0x40000000) != 0 && v29 == 0)) {
                    v63->f0xca_8 = 1;
                    v63 = (struct s_140bad9f0_32 *)a1->f0xa8_64;
                }
            }
            if ((a1->f0xc8_8 & 2) != 0 || (v63->f0x100_32 & 0x1000) != 0 || (v63->f0xf8_32 & 0x40000000) != 0) {
                v66 = 0x200000;
            } else {
                v66 = 0;
            }
            v63->f0xf8_32 = v63->f0xf8_32 & 0xffdfffff;
            v63->f0xf8_32 = v63->f0xf8_32 | v66;
            v67 = a1->f0xa8_64 + 256;
            v68 = *(uint32_u *)v67;
            if ((v68 >> 12) & 1 || (a1->f0xc8_8 & 8) != 0) {
                v69 = 4096;
            } else {
                v69 = 0;
            }
            *(uint32_u *)v67 = (v68 & 0xffffefff) | v69;
            a1->f0xc8_32 = a1->f0xc8_32 & 0xfffffff3;
            local_1c0 = (uint64_t)&g_1423b0d20;
            local_1b8 = *(uint64_u *)&g_1423b0d30;
            local_1b0 = *(uint64_u *)&g_1423b0d48;
            local_1a8 = 0;
            local_1a0 = *(uint64_u *)&g_1423b0d50;
            *(ptr_u *)&g_1423b0d50 = &local_1c0;
            *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
            memset(a1->f0xe0_64, 0, (int64_t)(int32_t)a1->f0xe8_32) /* likely */;
            v70 = a1->f0x108_32 << 2;
            v71 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
            local_1f8 = v71;
            v72 = v70 + v71;
            if (v72 > *(uint64_u *)&g_1423b0d38) {
                sub_140390380(&g_1423b0d20, (uint32_t)(v70 + 8));
                v71 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                local_1f8 = v71;
                v72 = v70 + v71;
            }
            *(uint64_u *)&g_1423b0d30 = v72;
            shadow_3 = 0;
            if (a1->f0xd8_32 == 0) {
                v73 = *(uint64_u *)(a1->f0xa8_64 + 88);
                local_198 = v73;
                if (v73 == 0) {
                    v73 = sub_1403378d0(a1->f0xb0_64, 0);
                    local_198 = v73;
                }
            } else {
                v73 = a1->f0xd0_64;
                local_198 = v73;
            }
            v74 = v20->f0x8_32;
            v75 = (struct s_140bad9f0_32 *)a1->f0xa8_64;
            local_1d8 = VCALL(v75, 87)(v75, v73, a1->f0x100_64, v71, *(uint64_u *)(a1->f0x60_64 + 304), a1) /* likely */;
            if ((*(uint32_u *)(a1->f0xa8_64 + 248) & 0x200000) != 0) {
                local_228 = v74;
                if (v74 >= 1) {
                    *(uint64_u *)local_1c8 = 0;
                    v76 = 0;
                    do {
                        v77 = *(ptr_u *)(v20->f0x0_64 + (v76 << 3));
                        v78 = (struct s_140bad9f0_46 *)v77->f0x0_64;
                        v79 = (int32_t)v77->f0xc_32 + a1->f0xe0_64;
                        if (*(uint8_t *)v79 == 2) goto continue_b139;
                        if (v78 == NULL || (*(uint32_u *)(v78->f0x50_64 + 488) & 0x10000) == 0) {
                            v80 = NULL;
                        } else {
                            v80 = v78;
                        }
                        if ((int32_t)v78->f0x70_32 >= 1) {
                            v81 = 0;
                            do {
                                v82 = (int32_t)(v81 * v78->f0x74_32 + v78->f0x98_32);
                                v83 = (void *)(v82 + a1->f0xa8_64);
                                if (v80 != NULL) {
                                    v84 = *(ptr_u *)(a1->f0x60_64 + 304);
                                    if ((uint32_t)VCALL(v84, 78)(v84, *(uint64_u *)v83) /* likely */ == 0) {
                                        v85 = *(ptr_u *)v83;
                                        if ((uint32_t)VCALL(v85, 14)(v85) /* likely */ == 0) {
                                            v86 = *(uint8_t *)v79;
                                            if ((v86 & 2) != 0) {
                                                v87 = v86;
                                            } else {
                                                *(uint32_u *)shadow_1 = 0;
                                                v88 = v78->f0x80_16;
                                                v89 = (struct s_140bad9f0_48 *)sub_140338d40(v78);
                                                v90 = a1->f0xa8_64;
                                                local_170 = 1;
                                                local_168 = 1;
                                                local_178 = (uint64_t)&g_141b62628;
                                                local_160 = (uint64_t)v89;
                                                local_158 = v90;
                                                v91 = v89->f0x98_64 + v88;
                                                local_150 = v91;
                                                local_148 = 0;
                                                local_140 = 0;
                                                local_138 = 0;
                                                v92 = *(uint8_t *)v91;
                                                local_150 = v91 + 1;
                                                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v92 << 3)))(v90, &local_178, shadow_1) /* likely */;
                                                v93 = *(uint8_t *)shadow_1 | 2;
                                                *(uint8_t *)v79 = v93;
                                                v87 = v93;
                                            }
                                            if ((v87 & 1) != 0) {
                                                a1->f0xc8_32 = a1->f0xc8_32 | 4;
                                            }
                                        }
                                        v83 = NULL;
                                    }
                                }
                                if (a1->f0x74_32 != -1 || !((v78->f0x78_32 >> 14) & 1)) {
                                    if ((uint32_t)VCALL(v78, 86)(v78, v82 + local_198, v83, 0) /* likely */ != 0) goto continue_b136;
                                }
                                v94 = *(uint8_t *)v79;
                                if ((v94 & 2) != 0) {
                                    v95 = v94;
                                } else {
                                    *(uint32_u *)shadow_1 = 0;
                                    v96 = v78->f0x80_16;
                                    v97 = (struct s_140bad9f0_49 *)sub_140338d40(v78);
                                    v98 = a1->f0xa8_64;
                                    local_170 = 1;
                                    local_168 = 1;
                                    local_178 = (uint64_t)&g_141b62628;
                                    local_160 = (uint64_t)v97;
                                    local_158 = v98;
                                    v99 = v97->f0x98_64 + v96;
                                    local_150 = v99;
                                    local_148 = 0;
                                    local_140 = 0;
                                    local_138 = 0;
                                    v100 = *(uint8_t *)v99;
                                    local_150 = v99 + 1;
                                    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v100 << 3)))(v98, &local_178, shadow_1) /* likely */;
                                    v101 = *(uint8_t *)shadow_1 | 2;
                                    *(uint8_t *)v79 = v101;
                                    v95 = v101;
                                }
                                if ((v95 & 1) != 0) {
                                    v102 = (void *)local_1d8;
                                    *(uint32_u *)v102 = v78->f0x82_16 + (uint32_t)v81;
                                    local_1d8 = (uint64_t)v102 + 4;
                                }
                            continue_b136:
                                v103 = v81 + 1;
                                v81 = v103;
                            } while (v81 < (int32_t)v78->f0x70_32);
                        }
                        v20 = (struct s_140bad9f0_34 *)local_1e0;
                    continue_b139:
                        v76 = *(uint64_u *)local_1c8 + 1;
                        *(uint64_u *)local_1c8 = v76;
                    } while (v76 < (int64_t)local_228);
                }
            }
            v104 = (struct s_140bad9f0_32 *)a1->f0xa8_64;
            if ((v104->f0x100_32 & 0x1000) != 0) {
                v105 = *(ptr_u *)(a1->f0x60_64 + 192);
                v106 = v105->f0x1f8_32;
                if (v106 != 0) {
                    v107 = ((uint32_t)(uint64_t)v104 << 8) ^ (0x9e3779b9 - (uint32_t)(uint64_t)v104);
                    v108 = -(uint32_t)((uint64_t)v104 + v107) ^ (v107 >> 13);
                    v109 = ((uint32_t)(uint64_t)v104 - v108 - v107) ^ (v108 >> 12);
                    v110 = (v107 - v109 - v108) ^ (v109 << 16);
                    v111 = (v108 - v110 - v109) ^ (v110 >> 5);
                    v112 = (v109 - v111 - v110) ^ (v111 >> 3);
                    v113 = (v112 << 10) ^ (v110 - v112 - v111);
                    v114 = v105->f0x1f0_64;
                    v115 = *(uint32_u *)(((v114 == 0 ? (uint64_t)v105 + 488 : 0) | v114) + ((((int32_t)(v111 - v113 - v112) ^ ((uint64_t)v113 >> 15)) & ((int64_t)v106 - 1)) << 2));
                    if (v115 != -1) {
                        v116 = (void *)v105->f0x1b0_64;
                        v117 = v115;
                        for (;;) {
                            v118 = ((int64_t)v117 << 5) + (uint64_t)v116;
                            if (*(uint64_u *)v118 == (uint64_t)v104) break;
                            v119 = *(uint32_u *)(v118 + 24);
                            if (v119 == -1) goto L_b159;
                            v117 = v119;
                        }
                        v120 = v118 == 0 ? 0 : v118 + 8;
                        if (v120 != 0) {
                            *(uint32_u *)shadow_1 = 0;
                            v121 = (void *)(v120 + 8);
                            if (*(int32_u *)v121 >= 1) {
                                v122 = 0;
                                v123 = 0;
                                do {
                                    v124 = *(ptr_u *)v120;
                                    if (*(int32_u *)(*(uint64_u *)(v124 + v122) + 112) < 1) goto continue_b158;
                                    v125 = 0;
                                    do {
                                        v126 = *(uint16_u *)(*(uint64_u *)(v124 + v122) + 130) + (uint32_t)v125;
                                        v127 = a1->f0xf8_32;
                                        v128 = v127 + 1;
                                        a1->f0xf8_32 = v128;
                                        v129 = a1->f0xfc_32;
                                        if (v128 <= v129) goto continue_b156;
                                        v130 = sub_1402d7bd0((uint32_t)v128, (uint32_t)v129, 4);
                                        a1->f0xfc_32 = v130;
                                        v131 = a1->f0xf0_64;
                                        if (v131 != 0 || (int32_t)v130 >= 1) {
                                            a1->f0xf0_64 = sub_140324c10(v131, (uint32_t)(v130 << 2), 8) /* likely */;
                                        }
                                    continue_b156:
                                        *(uint32_u *)(a1->f0xf0_64 + ((int64_t)v127 << 2)) = v126;
                                        v132 = v125 + 1;
                                        v124 = *(ptr_u *)v120;
                                        v125 = v132;
                                    } while (v125 < *(int32_u *)(*(uint64_u *)(v124 + v122) + 112));
                                    v123 = *(uint32_u *)shadow_1;
                                continue_b158:
                                    v133 = v123 + 1;
                                    *(uint32_u *)shadow_1 = v133;
                                    v122 = v122 + 8;
                                    v123 = v133;
                                } while (v123 < *(int32_u *)v121);
                            }
                        }
                    }
                }
            }
        L_b159:
            v134 = a1->f0xf8_32 - 1;
            v135 = local_1d8;
            v136 = local_1f8;
            if (v134 >= 0) {
                v137 = v134;
                do {
                    v138 = *(uint32_u *)(a1->f0xf0_64 + (v137 << 2));
                    v139 = (void *)v136;
                    while ((uint64_t)v139 < v135) {
                        if (*(uint32_u *)v139 == v138) goto continue_b166;
                        v139 = v139 + 4;
                    }
                    if ((uint64_t)v139 == v135) {
                        *(uint32_u *)v135 = v138;
                        v135 = v135 + 4;
                    }
                continue_b166:
                    v137 = v137 - 1;
                } while (v137 > -1);
                local_1d8 = v135;
            }
            local_208 = 0;
            *(uint64_u *)local_200 = 0;
            if (v136 < v135) {
                for (;;) {
                    v140 = (struct s_140bad9f0_44 *)a1->f0xb0_64;
                    v141 = v140->f0x200_64 + ((int64_t)*(int32_u *)v136 << 4);
                    v142 = *(ptr_u *)v141;
                    v143 = *(uint32_u *)(v141 + 8);
                    v144 = v143 * v142->f0x74_32 + v142->f0x98_32;
                    if (v142->f0x70_32 == 1 || v143 < 256) {
                        if (v142->f0x38_32 == -1) {
                            v145 = (struct s_140bad9f0_54 *)sub_1403a6150(&local_228, u"<uninitialized>", 1);
                        } else {
                            v145 = (void *)v142 + 72;
                        }
                        if (v145->f0x0_64 != 742) {
                            if (v142->f0x38_32 == -1) {
                                v146 = (struct s_140bad9f0_57 *)sub_1403a6150(&local_198, u"<uninitialized>", 1);
                            } else {
                                v146 = (void *)v142 + 72;
                            }
                            v147 = (struct s_140bad9f0_55 *)local_1e0;
                            if (v146->f0x0_64 != 743) {
                                if (v147 == NULL) {
                                    v148 = NULL;
                                } else {
                                    v149 = v147;
                                    do {
                                        v150 = v149->f0x88_32;
                                        if (v150 == 0) {
                                            v148 = NULL;
                                        } else {
                                            v151 = (0x9e3779b9 - (uint32_t)(uint64_t)v142) ^ ((uint32_t)(uint64_t)v142 << 8);
                                            v152 = -(uint32_t)(v151 + (uint64_t)v142) ^ (v151 >> 13);
                                            v153 = ((uint32_t)(uint64_t)v142 - v152 - v151) ^ (v152 >> 12);
                                            v154 = (v151 - v153 - v152) ^ (v153 << 16);
                                            v155 = (v152 - v153 - v154) ^ (v154 >> 5);
                                            v156 = (v153 - v155 - v154) ^ (v155 >> 3);
                                            v157 = (v156 << 10) ^ (v154 - v156 - v155);
                                            v158 = v149->f0x80_64;
                                            v159 = *(uint32_u *)(((v158 == 0 ? (uint64_t)v149 + 120 : 0) | v158) + ((((int32_t)(v155 - v157 - v156) ^ ((uint64_t)v157 >> 15)) & ((int64_t)v150 - 1)) << 2));
                                            if (v159 == -1) {
                                                v148 = NULL;
                                            } else {
                                                v160 = (void *)v149->f0x40_64;
                                                v161 = v159;
                                                for (;;) {
                                                    v162 = v160 + (int64_t)v161 * 24;
                                                    if (*(uint64_u *)v162 == (uint64_t)v142) break;
                                                    v163 = *(uint32_u *)(v162 + 16);
                                                    if (v163 == -1) {
                                                        v148 = NULL;
                                                        goto continue_b232;
                                                    }
                                                    v161 = v163;
                                                }
                                                if (v162 == NULL) {
                                                    v148 = NULL;
                                                } else {
                                                    v148 = *(ptr_u *)(v162 + 8);
                                                    if (v148 != NULL) break;
                                                }
                                            }
                                        }
                                    continue_b232:
                                        v149 = (struct s_140bad9f0_55 *)v149->f0x18_64;
                                    } while (v149 != NULL);
                                }
                            } else {
                                v164 = *(uint64_u *)(*(uint64_u *)(a1->f0x60_64 + 192) + 312);
                                if (v147 == NULL) {
                                    v148 = NULL;
                                } else {
                                    do {
                                        v165 = v147->f0x88_32;
                                        if (v165 == 0) {
                                            v148 = NULL;
                                        } else {
                                            v166 = ((uint32_t)v164 << 8) ^ (0x9e3779b9 - (uint32_t)v164);
                                            v167 = -(uint32_t)(v164 + v166) ^ (v166 >> 13);
                                            v168 = ((uint32_t)v164 - v167 - v166) ^ (v167 >> 12);
                                            v169 = (v166 - v168 - v167) ^ (v168 << 16);
                                            v170 = (v167 - v169 - v168) ^ (v169 >> 5);
                                            v171 = (v168 - v170 - v169) ^ (v170 >> 3);
                                            v172 = (v171 << 10) ^ (v169 - v171 - v170);
                                            v173 = v147->f0x80_64;
                                            v174 = *(uint32_u *)(((v173 == 0 ? (uint64_t)v147 + 120 : 0) | v173) + ((((int32_t)(v170 - v172 - v171) ^ ((uint64_t)v172 >> 15)) & ((int64_t)v165 - 1)) << 2));
                                            if (v174 == -1) {
                                                v148 = NULL;
                                            } else {
                                                v175 = (void *)v147->f0x40_64;
                                                v176 = v174;
                                                for (;;) {
                                                    v177 = v175 + (int64_t)v176 * 24;
                                                    if (*(uint64_u *)v177 == v164) break;
                                                    v178 = *(uint32_u *)(v177 + 16);
                                                    if (v178 == -1) {
                                                        v148 = NULL;
                                                        goto continue_b219;
                                                    }
                                                    v176 = v178;
                                                }
                                                if (v177 == NULL) {
                                                    v148 = NULL;
                                                } else {
                                                    v148 = *(ptr_u *)(v177 + 8);
                                                    if (v148 != NULL) {
                                                        v147 = (struct s_140bad9f0_55 *)local_1e0;
                                                        goto L_b233;
                                                    }
                                                }
                                            }
                                        }
                                    continue_b219:
                                        v147 = (struct s_140bad9f0_55 *)v147->f0x18_64;
                                    } while (v147 != NULL);
                                    v147 = (struct s_140bad9f0_55 *)local_1e0;
                                }
                            }
                        } else {
                            v179 = *(uint64_u *)(*(uint64_u *)(a1->f0x60_64 + 192) + 320);
                            v147 = (struct s_140bad9f0_55 *)local_1e0;
                            if (v147 == NULL) {
                                v148 = NULL;
                            } else {
                                do {
                                    v180 = v147->f0x88_32;
                                    if (v180 == 0) {
                                        v148 = NULL;
                                    } else {
                                        v181 = ((uint32_t)v179 << 8) ^ (0x9e3779b9 - (uint32_t)v179);
                                        v182 = -(uint32_t)(v179 + v181) ^ (v181 >> 13);
                                        v183 = ((uint32_t)v179 - v182 - v181) ^ (v182 >> 12);
                                        v184 = (v181 - v183 - v182) ^ (v183 << 16);
                                        v185 = (v182 - v184 - v183) ^ (v184 >> 5);
                                        v186 = (v183 - v185 - v184) ^ (v185 >> 3);
                                        v187 = (v186 << 10) ^ (v184 - v186 - v185);
                                        v188 = v147->f0x80_64;
                                        v189 = *(uint32_u *)(((v188 == 0 ? (uint64_t)v147 + 120 : 0) | v188) + ((((int32_t)(v185 - v187 - v186) ^ ((uint64_t)v187 >> 15)) & ((int64_t)v180 - 1)) << 2));
                                        if (v189 == -1) {
                                            v148 = NULL;
                                        } else {
                                            v190 = (void *)v147->f0x40_64;
                                            v191 = v189;
                                            for (;;) {
                                                v192 = v190 + (int64_t)v191 * 24;
                                                if (*(uint64_u *)v192 == v179) break;
                                                v193 = *(uint32_u *)(v192 + 16);
                                                if (v193 == -1) {
                                                    v148 = NULL;
                                                    goto continue_b202;
                                                }
                                                v191 = v193;
                                            }
                                            if (v192 == NULL) {
                                                v148 = NULL;
                                            } else {
                                                v148 = *(ptr_u *)(v192 + 8);
                                                if (v148 != NULL) {
                                                    v147 = (struct s_140bad9f0_55 *)local_1e0;
                                                    goto L_b233;
                                                }
                                            }
                                        }
                                    }
                                continue_b202:
                                    v147 = (struct s_140bad9f0_55 *)v147->f0x18_64;
                                } while (v147 != NULL);
                                v147 = (struct s_140bad9f0_55 *)local_1e0;
                            }
                        }
                    L_b233:
                        v194 = local_88;
                        *(uint32_u *)local_1c8 = local_ec;
                        *(uint32_u *)&local_1c8[4] = v194;
                        sub_140348940(&local_128, v148->f0x8_32, v147->f0x38_32 + v147->f0x10_32);
                        if (v142->f0x70_32 != 1) {
                            *(uint8_t *)shadow_1 = v143;
                            v195 = *(uint64_u *)(local_128 + 8);
                            if (v195 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                                ((fn_t)v195)(&local_128, shadow_1, 1) /* likely */;
                            }
                        }
                        v196 = VCALL(v142, 88)(v142, &local_128, *(uint64_u *)(a1->f0x60_64 + 304), a1->f0xa8_64 + v144) /* likely */;
                        if (local_ec != 0) {
                            sub_14033dc80(local_1c8, &local_128);
                            local_1d8 = v136;
                            shadow_3 = 1;
                            if (v194 != 0) {
                                v135 = v136;
                                break;
                            }
                            v197 = (struct s_140bad9f0_32 *)a1->f0xa8_64;
                            v198 = (struct s_140bad9f0_58 *)VCALL(v197, 186)(v197) /* likely */;
                            if (v198 == NULL) {
                                v135 = v136;
                                break;
                            }
                            v199 = a1->f0xa8_64;
                            local_188 = 0;
                            *(uint64_u *)local_180 = 0;
                            local_190 = v199;
                            if ((void *)&local_188 != &v142->f0xb8_64) {
                                v200 = v142->f0xc0_32;
                                *(uint32_u *)&local_180[4] = v200;
                                *(uint32_u *)local_180 = v200;
                                if (v200 < 1) {
                                    v201 = v200 == 0;
                                    v202 = v200;
                                    v203 = 0;
                                } else {
                                    v203 = sub_140324c10(0, (uint32_t)(v200 << 1), 8) /* likely */;
                                    local_188 = v203;
                                    v204 = *(uint32_u *)local_180;
                                    v201 = v204 == 0;
                                    v202 = v204;
                                }
                                if (!v201) {
                                    if (v142->f0xc0_32 == 0) {
                                        v205 = (uint64_t)&g_141a682c0;
                                    } else {
                                        v205 = v142->f0xb8_64;
                                    }
                                    memcpy(v203, v205, (int64_t)v202 << 1) /* likely */;
                                }
                            }
                            v206 = *(uint64_u *)(v198->f0x0_64 + 536);
                            ((fn_t)v206)(v198, sub_1403a9c70(v198, *(uint64_u *)&g_1424fc100, 0), &local_190, 0) /* likely */;
                            *(uint64_u *)local_180 = 0;
                            v207 = local_188;
                            if (v207 != 0) {
                                sub_140324820(v207) /* likely */;
                            }
                            v135 = v136;
                            break;
                        }
                        if (a1->f0xd8_32 != 0) {
                            if ((uint32_t)v196 == 0) {
                                v208 = *(uint32_u *)local_200;
                                v209 = (void *)local_208;
                                if (v208 >= 1) {
                                    v210 = *(uint32_u *)v136;
                                    v211 = v209;
                                    v212 = 0;
                                    do {
                                        if (*(uint32_u *)v211 == v210) goto continue_b253;
                                        v213 = v212 + 1;
                                        v211 = v211 + 4;
                                        v212 = v213;
                                    } while (v212 < v208);
                                }
                                v214 = v208 + 1;
                                *(uint32_u *)local_200 = v214;
                                v215 = *(uint32_u *)&local_200[4];
                                if (v214 > v215) {
                                    v216 = sub_1402d7bd0((uint32_t)v214, (uint32_t)v215, 4);
                                    *(uint32_u *)&local_200[4] = v216;
                                    if (v209 != NULL || (int32_t)v216 >= 1) {
                                        v209 = (void *)sub_140324c10(v209, (uint32_t)(v216 << 2), 8) /* likely */;
                                        local_208 = (uint64_t)v209;
                                    }
                                }
                                *(uint32_u *)(v209 + ((int64_t)v208 << 2)) = *(uint32_u *)v136;
                            } else {
                                VCALL(v142, 93)(v142, a1->f0xd0_64 + v144, a1->f0xa8_64 + v144, 0, 0, 0) /* likely */;
                            }
                        }
                    } else {
                        if (v140 != NULL) {
                            if (v140->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v140 + 72, &local_218);
                                v217 = *(uint32_u *)local_210;
                            } else {
                                local_218 = 0;
                                *(uint32_u *)local_210 = 16;
                                *(uint32_u *)&local_210[4] = 16;
                                v218 = sub_140324c10(0, 32, 8) /* likely */;
                                local_218 = v218;
                                v219 = *(uint32_u *)local_210;
                                if (v219 == 0) {
                                    v217 = v219;
                                } else {
                                    memcpy(v218, u"<uninitialized>", (int64_t)v219 << 1) /* likely */;
                                    v217 = *(uint32_u *)local_210;
                                }
                            }
                        } else {
                            local_218 = 0;
                            *(uint32_u *)local_210 = 5;
                            *(uint32_u *)&local_210[4] = 5;
                            v220 = sub_140324c10(0, 10, 8) /* likely */;
                            local_218 = v220;
                            v221 = *(uint32_u *)local_210;
                            if (v221 == 0) {
                                v217 = v221;
                            } else {
                                memcpy(v220, u"None", (int64_t)v221 << 1) /* likely */;
                                v217 = *(uint32_u *)local_210;
                            }
                        }
                        v222 = v217 != 0 ? local_218 : (uint64_t)&g_141a682c0;
                        if (v142->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v142 + 72, &local_1f0);
                            v223 = *(uint32_u *)local_1e8;
                        } else {
                            local_1f0 = 0;
                            *(uint32_u *)local_1e8 = 16;
                            *(uint32_u *)&local_1e8[4] = 16;
                            v224 = sub_140324c10(0, 32, 8) /* likely */;
                            local_1f0 = v224;
                            v225 = *(uint32_u *)local_1e8;
                            if (v225 == 0) {
                                v223 = v225;
                            } else {
                                memcpy(v224, u"<uninitialized>", (int64_t)v225 << 1) /* likely */;
                                v223 = *(uint32_u *)local_1e8;
                            }
                        }
                        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Failed to replicate element '%i/%i' of property '%s' in class '%s'; can only replicate elements 0-255", (uint32_t)v143, v142->f0x70_32 - 1, v223 != 0 ? local_1f0 : (uint64_t)&g_141a682c0, v222) /* likely */;
                        *(uint64_u *)local_1e8 = 0;
                        v226 = local_1f0;
                        if (v226 != 0) {
                            sub_140324820(v226) /* likely */;
                            local_1f0 = 0;
                        }
                        *(uint64_u *)local_210 = 0;
                        v227 = local_218;
                        if (v227 != 0) {
                            sub_140324820(v227) /* likely */;
                            local_218 = 0;
                        }
                    }
                continue_b253:
                    v136 = v136 + 4;
                    if (v136 >= v135) break;
                }
                v136 = local_1f8;
            }
            if (local_88 != 0) {
                *(uint32_u *)shadow_1 = (uint32_t)VCALL(a1, 85)(a1, &local_128, 1) /* likely */;
                if (v136 < v135) {
                    for (;;) {
                        v228 = a1->f0xf8_32;
                        if (v228 != 0) {
                            v229 = 0;
                            v230 = 0;
                            v231 = *(uint32_u *)a1->f0xf0_64 != *(uint32_u *)v136;
                            v232 = 0;
                            do {
                                v233 = v229;
                                v234 = v229 + 1;
                                v230 = v230 + 1;
                                if (v230 < v228) {
                                    v235 = *(uint32_u *)v136;
                                    v236 = (void *)(a1->f0xf0_64 + (v230 << 2));
                                    while (v231 == (*(uint32_u *)v236 != v235)) {
                                        v234 = v234 + 1;
                                        v230 = v230 + 1;
                                        if (v230 >= v228) break;
                                        v236 = v236 + 4;
                                    }
                                    a1 = (struct s_140bad9f0_0 *)shadow_0;
                                }
                                v237 = v234 - v229;
                                if (v231 == 0) goto continue_b285;
                                if (v232 != v229) {
                                    v238 = a1->f0xf0_64;
                                    memmove(v238 + ((int64_t)v232 << 2), v238 + (v233 << 2), (int64_t)v237 << 2, v233) /* likely */;
                                }
                                v232 = v232 + v237;
                            continue_b285:
                                v136 = local_1f8;
                                v229 = v234;
                                v231 = v231 ^ 1;
                            } while (v230 < v228);
                            a1->f0xf8_32 = v232;
                            v135 = local_1d8;
                        }
                        v239 = a1->f0x100_64 + (int64_t)*(int32_u *)v136 * 12;
                        *(uint32_u *)(v239 + 4) = *(uint32_u *)shadow_1;
                        *(uint8_t *)(v239 + 8) = (local_58 >> 3) & 1;
                        v136 = v136 + 4;
                        local_1f8 = v136;
                        if (v136 >= v135) break;
                    }
                }
                if ((*(uint32_u *)(a1->f0xa8_64 + 248) & 0x80000) != 0) {
                    v240 = (struct s_140bad9f0_33 *)a1->f0x60_64;
                    v241 = v240->f0xb100_32;
                    v242 = v241 + 1;
                    v240->f0xb100_32 = v242;
                    v243 = v240->f0xb104_32;
                    if (v242 > v243) {
                        v244 = sub_1402d7bd0((uint32_t)v242, (uint32_t)v243, 8);
                        v240->f0xb104_32 = v244;
                        v245 = v240->f0xb0f8_64;
                        if (v245 != 0 || (int32_t)v244 >= 1) {
                            v240->f0xb0f8_64 = sub_140324c10(v245, (uint32_t)(v244 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(v240->f0xb0f8_64 + ((int64_t)v241 << 3)) = a1->f0xa8_64;
                }
            }
            v246 = *(uint32_u *)local_200;
            if (v246 >= 1) {
                v247 = (void *)local_208;
                v248 = (uint32_t)v246;
                do {
                    v249 = a1->f0xf8_32;
                    if (v249 >= 1) {
                        v250 = *(uint32_u *)v247;
                        v251 = (void *)a1->f0xf0_64;
                        v252 = 0;
                        do {
                            if (*(uint32_u *)v251 == v250) goto continue_b305;
                            v253 = v252 + 1;
                            v251 = v251 + 4;
                            v252 = v253;
                        } while (v252 < v249);
                    }
                    v254 = v249 + 1;
                    a1->f0xf8_32 = v254;
                    v255 = a1->f0xfc_32;
                    if (v254 <= v255) {
                        *(uint32_u *)(a1->f0xf0_64 + ((int64_t)v249 << 2)) = *(uint32_u *)v247;
                    } else {
                        v256 = sub_1402d7bd0((uint32_t)v254, (uint32_t)v255, 4);
                        a1->f0xfc_32 = v256;
                        v257 = a1->f0xf0_64;
                        if (v257 != 0 || (int32_t)v256 >= 1) {
                            a1->f0xf0_64 = sub_140324c10(v257, (uint32_t)(v256 << 2), 8) /* likely */;
                            *(uint32_u *)(a1->f0xf0_64 + ((int64_t)v249 << 2)) = *(uint32_u *)v247;
                        } else {
                            *(uint32_u *)(a1->f0xf0_64 + ((int64_t)v249 << 2)) = *(uint32_u *)v247;
                        }
                    }
                continue_b305:
                    v247 = v247 + 4;
                    v248 = v248 - 1;
                } while (v248 != 0);
            }
            v258 = local_208;
            v259 = shadow_3;
            v260 = v259 != 0;
            if (!v260) {
                a1->f0xc0_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(*(uint64_u *)(a1->f0x60_64 + 192) + 232));
            }
            v261 = (struct s_140bad9f0_32 *)a1->f0xa8_64;
            v262 = v261->f0xf8_32;
            if ((v262 >> 30) & 1 || (v261->f0x100_32 & 0x1000) == 0 || (!v260 && ((v262 >> 19) & 1 || (a1->f0xc8_8 & 4) == 0))) {
                local_1d0 = 0;
            }
            v263 = (a1->f0xc8_32 & 0xfffffff7) | local_1d0;
            if (((uint8_t)v263 & 4) != 0 || v259 != 0) {
                v264 = 2;
            } else {
                v264 = 0;
            }
            a1->f0xc8_32 = (v263 & 0xfffffffd) | v264;
            v261->f0x100_32 = v261->f0x100_32 & 0xffffdfff;
            *(uint8_t *)(a1->f0xa8_64 + 202) = shadow_2;
            v265 = a1->f0xa8_64 + 248;
            *(uint32_u *)v265 = *(uint32_u *)v265 & 0xffdfffff;
            v266 = (struct s_140bad9f0_59 *)local_1c0;
            if (v266 != NULL && local_1a8 == 0) {
                local_1a8 = 1;
                v266->f0x40_32 = v266->f0x40_32 - 1;
                v267 = local_1b0;
                v268 = (struct s_140bad9f0_60 *)local_1c0;
                if (v267 != v268->f0x28_64) {
                    sub_1403933c0(v268, v267);
                    v268 = (struct s_140bad9f0_60 *)local_1c0;
                }
                v268->f0x10_64 = local_1b8;
                *(uint64_u *)(local_1c0 + 48) = local_1a0;
                local_1b8 = 0;
                v266 = (struct s_140bad9f0_59 *)local_1c0;
            }
            a1->f0xc8_32 = a1->f0xc8_32 & 0xffffffef;
            if (v258 != 0) {
                sub_140324820(v258) /* likely */;
                v266 = (struct s_140bad9f0_59 *)local_1c0;
            }
            if (v266 != NULL && local_1a8 == 0) {
                local_1a8 = 1;
                v266->f0x40_32 = v266->f0x40_32 - 1;
                v269 = local_1b0;
                v270 = (struct s_140bad9f0_62 *)local_1c0;
                if (v269 != v270->f0x28_64) {
                    sub_1403933c0(v270, v269);
                    v270 = (struct s_140bad9f0_62 *)local_1c0;
                }
                v270->f0x10_64 = local_1b8;
                *(uint64_u *)(local_1c0 + 48) = local_1a0;
                local_1b8 = 0;
            }
        }
        local_90 = 0;
        v271 = local_98;
    } else {
        v272 = (struct s_140bad9f0_32 *)a1->f0xa8_64;
        if (v272 != NULL) {
            if (v272->f0x38_32 != -1) {
                sub_1403c4d50((void *)v272 + 72, &local_228);
                v273 = *(uint32_u *)local_220;
            } else {
                local_228 = 0;
                *(uint32_u *)local_220 = 16;
                *(uint32_u *)&local_220[4] = 16;
                v274 = sub_140324c10(0, 32, 8) /* likely */;
                local_228 = v274;
                v275 = *(uint32_u *)local_220;
                if (v275 == 0) {
                    v273 = v275;
                } else {
                    memcpy(v274, u"<uninitialized>", (int64_t)v275 << 1) /* likely */;
                    v273 = *(uint32_u *)local_220;
                }
            }
        } else {
            local_228 = 0;
            *(uint32_u *)local_220 = 5;
            *(uint32_u *)&local_220[4] = 5;
            v276 = sub_140324c10(v272, 10, 8) /* likely */;
            local_228 = v276;
            v277 = *(uint32_u *)local_220;
            if (v277 == 0) {
                v273 = v277;
            } else {
                memcpy(v276, u"None", (int64_t)v277 << 1) /* likely */;
                v273 = *(uint32_u *)local_220;
            }
        }
        sub_140398300(&local_1f0, u"Attempt to replicate '%s' while already replicating that Actor!", v273 != 0 ? local_228 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_220 = 0;
        v278 = local_228;
        if (v278 != 0) {
            sub_140324820(v278) /* likely */;
            local_228 = 0;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, *(uint32_u *)local_1e8 != 0 ? local_1f0 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_1e8 = 0;
        v271 = local_1f0;
    }
    if (v271 != 0) {
        sub_140324820(v271) /* likely */;
    }
    return;
}
