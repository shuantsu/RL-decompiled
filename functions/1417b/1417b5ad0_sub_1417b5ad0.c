/* sub_1417b5ad0 @ 0x1417b5ad0
 * 7128 bytes, 84 blocks, 1473 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417b5b3d sub_141771df0
 *   0x1417b5b4d sub_141771df0
 *   0x1417b5b59 sub_1417b1460
 *   0x1417b5b68 sub_141771df0
 *   0x1417b5f03 sub_14177ad10
 *   0x1417b5f5e sub_1417b53d0
 *   0x1417b5fa6 sub_14177ad10
 *   0x1417b6001 sub_1417b53d0
 *   0x1417b605b sub_1417b3d90
 *   0x1417b6095 sub_1417b3d90
 *   0x1417b60e8 sub_14177ad10
 *   0x1417b6143 sub_1417b53d0
 *   0x1417b6172 sub_1417b3d90
 *   0x1417b61aa sub_1417b3d90
 *   0x1417b6201 sub_14177ad10
 *   0x1417b625c sub_1417b53d0
 *   0x1417b6287 sub_141771df0
 *   0x1417b62ab sub_14177ad10
 *   0x1417b6308 sub_1417b53d0
 *   0x1417b6376 sub_14177ad10
 *   0x1417b63d1 sub_1417b53d0
 *   0x1417b63fc sub_141771df0
 *   0x1417b6420 sub_14177ad10
 *   0x1417b647d sub_1417b53d0
 *   0x1417b64d6 sub_141771df0
 *   0x1417b64fa sub_14177ad10
 *   0x1417b6555 sub_1417b53d0
 *   0x1417b6590 sub_1417b3d90
 *   0x1417b65f8 sub_14177ad10
 *   0x1417b6653 sub_1417b53d0
 *   0x1417b669b sub_14177ad10
 *   0x1417b66f6 sub_1417b53d0
 *   0x1417b674f sub_14177ad10
 *   0x1417b67aa sub_1417b53d0
 *   0x1417b68cc sub_14177ad10
 *   0x1417b6927 sub_1417b53d0
 *   0x1417b6952 sub_141771df0
 *   0x1417b6976 sub_14177ad10
 *   0x1417b69d3 sub_1417b53d0
 *   0x1417b6a36 sub_14177ad10
 *   0x1417b6a91 sub_1417b53d0
 *   0x1417b6abc sub_141771df0
 *   0x1417b6ae0 sub_14177ad10
 *   0x1417b6b3d sub_1417b53d0
 *   0x1417b6b85 sub_141771df0
 *   0x1417b6ba9 sub_14177ad10
 *   0x1417b6c04 sub_1417b53d0
 *   0x1417b6c6a sub_14177ad10
 *   0x1417b6cc5 sub_1417b53d0
 *   0x1417b6d0d sub_14177ad10
 *   0x1417b6d68 sub_1417b53d0
 *   0x1417b6da5 sub_14177ad10
 *   0x1417b6dde sub_1417b3d90
 *   0x1417b6e36 sub_14177ad10
 *   0x1417b6e91 sub_1417b53d0
 *   0x1417b6ea9 sub_14177ad10
 *   0x1417b6ee2 sub_1417b3d90
 *   0x1417b6f09 sub_14177ad10
 *   0x1417b6f40 sub_1417b3d90
 *   0x1417b6f93 sub_14177ad10
 *   0x1417b6fee sub_1417b53d0
 *   0x1417b7019 sub_141771df0
 *   0x1417b703d sub_14177ad10
 *   0x1417b709a sub_1417b53d0
 *   0x1417b7106 sub_14177ad10
 *   0x1417b7161 sub_1417b53d0
 *   0x1417b718c sub_141771df0
 *   0x1417b71b0 sub_14177ad10
 *   0x1417b720d sub_1417b53d0
 *   0x1417b7268 sub_141771df0
 *   0x1417b728c sub_14177ad10
 *   0x1417b72e7 sub_1417b53d0
 *   0x1417b730b sub_14177ad10
 *   0x1417b7344 sub_1417b3d90
 *   0x1417b738f sub_14177ad10
 *   0x1417b73ec sub_1417b53d0
 *   0x1417b741e sub_14177ad10
 *   0x1417b746a sub_1417b53d0
 *   0x1417b74b8 sub_141771df0
 *   0x1417b74dc sub_14177ad10
 *   0x1417b7539 sub_1417b53d0
 *   0x1417b7596 sub_1417b3d90
 *   0x1417b75c3 sub_14177ad10
 *   0x1417b75fc sub_1417b3d90
 * structure: 44 ifs, 0 switches, 0 loops, 31 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417b5ad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1417b5ad0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_2) == 12, "");

struct s_1417b5ad0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_1) == 12, "");

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417b5ad0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_32) == 12, "");

struct s_1417b5ad0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_33) == 12, "");

struct s_1417b5ad0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_34) == 12, "");

struct s_1417b5ad0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_35) == 12, "");

struct s_1417b5ad0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_36) == 12, "");

struct s_1417b5ad0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_37) == 12, "");

struct s_1417b5ad0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_38) == 12, "");

struct s_1417b5ad0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_39) == 12, "");

struct s_1417b5ad0_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_40) == 12, "");

struct s_1417b5ad0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_41) == 12, "");

struct s_1417b5ad0_42 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_42) == 12, "");

struct s_1417b5ad0_43 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_43) == 12, "");

struct s_1417b5ad0_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_44) == 12, "");

struct s_1417b5ad0_45 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_45) == 12, "");

struct s_1417b5ad0_46 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_46) == 12, "");

struct s_1417b5ad0_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_47) == 12, "");

struct s_1417b5ad0_48 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_48) == 12, "");

struct s_1417b5ad0_49 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_49) == 12, "");

struct s_1417b5ad0_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_50) == 12, "");

struct s_1417b5ad0_51 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_51) == 12, "");

struct s_1417b5ad0_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_52) == 12, "");

struct s_1417b5ad0_53 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_53) == 12, "");

struct s_1417b5ad0_54 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_54) == 12, "");

struct s_1417b5ad0_55 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_55) == 12, "");

struct s_1417b5ad0_56 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_56) == 12, "");

struct s_1417b5ad0_57 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_57) == 12, "");

struct s_1417b5ad0_58 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_58) == 12, "");

struct s_1417b5ad0_59 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_59) == 12, "");

struct s_1417b5ad0_60 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_60) == 12, "");

struct s_1417b5ad0_61 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_61) == 12, "");

struct s_1417b5ad0_62 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_62) == 12, "");

struct s_1417b5ad0_63 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_63) == 12, "");

struct s_1417b5ad0_64 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_64) == 12, "");

struct s_1417b5ad0_65 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_65) == 12, "");

struct s_1417b5ad0_66 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_66) == 12, "");

struct s_1417b5ad0_67 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_67) == 12, "");

struct s_1417b5ad0_68 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_68) == 12, "");

struct s_1417b5ad0_69 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_69) == 12, "");

struct s_1417b5ad0_70 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_70) == 12, "");

struct s_1417b5ad0_71 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_71) == 12, "");

struct s_1417b5ad0_72 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_72) == 12, "");

struct s_1417b5ad0_73 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5ad0_73) == 12, "");

// 0x1417b5ad0 sub_1417b5ad0 (7128 bytes)
// likely: the result (heuristic)
float sub_1417b5ad0(struct s_141771df0_0 *a1, struct s_1417b5ad0_1 *a2, struct s_1417b5ad0_2 *a3, struct s_141771df0_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v50, v116,
        v243, v244, v293, v294;
    uint32_t v39, v41, v43, v44, v45, v46, v47, v51, v53, v55, v56, v57, v58, v59, v62, v64, v65, v66,
        v67, v68, v69, v71, v73, v74, v75, v76, v77, v80, v82, v83, v84, v85, v86, v87, v89, v91, v92,
        v93, v94, v95, v96, v98, v100, v101, v102, v103, v104, v106, v108, v110, v111, v112, v113, v114,
        v117, v119, v121, v122, v123, v124, v125, v128, v130, v132, v133, v134, v135, v136, v138, v140,
        v141, v142, v143, v144, v146, v148, v150, v151, v152, v153, v154, v156, v158, v159, v160, v161,
        v162, v166, v168, v170, v171, v172, v173, v174, v177, v179, v181, v182, v183, v184, v185, v188,
        v190, v192, v193, v194, v195, v196, v198, v200, v202, v203, v204, v205, v206, v208, v210, v211,
        v212, v213, v214, v216, v218, v220, v221, v222, v223, v224, v225, v227, v229, v230, v231, v232,
        v233, v235, v237, v238, v239, v240, v241, v245, v247, v249, v250, v251, v252, v253, v254, v256,
        v258, v259, v260, v261, v262, v263, v265, v267, v268, v269, v270, v271, v272, v274, v276, v277,
        v278, v279, v282, v283, v285, v287, v288, v289, v290, v291;
    struct s_1417b5ad0_41 *v40;
    struct s_1417b5ad0_42 *v42;
    uint128_t v48, v49, v60, v78, v105, v115, v145, v163, v197, v215, v242, v280, v292, v295;
    uint64_t v52, v70, v88, v97, v107, v127, v129, v147, v165, v167, v176, v178, v187, v189, v199, v226,
        v246, v255, v264, v273, v297;
    struct s_1417b5ad0_38 *v54;
    struct s_1417b5ad0_39 *v61;
    struct s_1417b5ad0_40 *v63;
    struct s_1417b5ad0_35 *v72;
    struct s_1417b5ad0_36 *v79;
    struct s_1417b5ad0_37 *v81;
    struct s_1417b5ad0_34 *v90;
    struct s_1417b5ad0_32 *v99;
    struct s_1417b5ad0_33 *v109;
    struct s_1417b5ad0_66 *v118;
    struct s_1417b5ad0_67 *v120;
    struct s_1417b5ad0_68 *v126;
    struct s_1417b5ad0_63 *v131;
    struct s_1417b5ad0_64 *v137;
    struct s_1417b5ad0_65 *v139;
    struct s_1417b5ad0_60 *v149;
    struct s_1417b5ad0_61 *v155;
    struct s_1417b5ad0_62 *v157;
    struct s_1417b5ad0_59 *v164;
    struct s_1417b5ad0_57 *v169;
    struct s_1417b5ad0_58 *v175;
    struct s_1417b5ad0_54 *v180;
    struct s_1417b5ad0_56 *v186;
    struct s_1417b5ad0_55 *v191;
    struct s_1417b5ad0_46 *v201;
    struct s_1417b5ad0_47 *v207;
    struct s_1417b5ad0_48 *v209;
    struct s_1417b5ad0_52 *v217;
    struct s_1417b5ad0_53 *v219;
    struct s_1417b5ad0_49 *v228;
    struct s_1417b5ad0_50 *v234;
    struct s_1417b5ad0_51 *v236;
    struct s_1417b5ad0_45 *v248;
    struct s_1417b5ad0_43 *v257;
    struct s_1417b5ad0_44 *v266;
    struct s_1417b5ad0_69 *v275;
    struct s_1417b5ad0_70 *v281;
    struct s_1417b5ad0_71 *v284;
    struct s_1417b5ad0_72 *v286;
    struct s_1417b5ad0_73 *v296;
    void *v298, *v299, *v300;
    uint8_t local_158[8];
    uint32_t local_150;
    uint64_t local_14c;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_110[8];
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint8_t local_f0[8];
    uint32_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_141771df0(a3, local_f0, a2);
    sub_141771df0(a4, local_110, a2);
    sub_1417b1460(a1, &local_e0);
    sub_141771df0(a2, &local_100, a1);
    v1 = as_f32(local_e0);
    v2 = as_f32(local_dc);
    v3 = as_f32(local_d8);
    v4 = *(float_u *)local_f0;
    v5 = *(float_u *)&local_f0[4];
    v6 = as_f32(local_e8);
    v7 = *(float_u *)local_110;
    v8 = *(float_u *)&local_110[4];
    shadow_0 = as_u32(v1 * v1 + v2 * v2 + v3 * v3);
    v9 = as_f32(local_108);
    v10 = as_f32(as_u32(v4 * v1 + v5 * v2 + v6 * v3) ^ 0x80000000);
    local_c8 = as_u32(v10);
    local_d0 = as_u32(v7 * v1 + v8 * v2 + v9 * v3) ^ 0x80000000;
    local_118 = as_u32(v4 * v4 + v5 * v5 + v6 * v6);
    local_140 = as_u32(v7 * v4 + v8 * v5 + v9 * v6);
    local_cc = as_u32(v7 * v7 + v8 * v8 + v9 * v9);
    v11 = as_f32(local_100);
    v12 = as_f32(local_fc);
    v13 = as_f32(local_f8);
    v14 = as_f32(local_d0);
    v15 = as_f32(shadow_0);
    v16 = as_f32(local_cc);
    v17 = v11 * v4 + v12 * v5 + v13 * v6;
    v18 = as_f32(local_140);
    v19 = v11 * v7 + v12 * v8 + v13 * v9;
    v20 = as_f32(local_118);
    v21 = v16 * v20 - v18 * v18;
    v22 = v18 * v14 - v16 * v10;
    local_13c = as_u32(v21);
    local_114 = as_u32(v22);
    v23 = v18 * v10 - v20 * v14;
    local_138 = as_u32(v23);
    v24 = v22 * v10 + v21 * v15 + v23 * v14;
    if (as_f32(as_u32(v24) & 0x7fffffff) >= 0.01f) {
        v25 = v14 * v10 - v18 * v15;
        v26 = 1.0f / v24;
        v27 = as_f32(as_u32(v11 * v1 + v12 * v2 + v13 * v3) ^ 0x80000000);
        v28 = as_f32(as_u32(v17 * v26) ^ 0x80000000);
        v29 = as_f32(as_u32(v19 * v26) ^ 0x80000000);
        v30 = as_f32(as_u32(v27 * v26) ^ 0x80000000);
        v31 = v28 * as_f32(local_114) + v30 * as_f32(local_13c) + v29 * as_f32(local_138);
        v32 = v30 * as_f32(local_138);
        v33 = (v16 * v15 - v14 * v14) * v28 + v30 * as_f32(local_114);
        local_13c = as_u32(v31);
        v34 = v33 + v29 * v25;
        v35 = as_f32(local_118);
        v36 = v35 * as_f32(shadow_0);
        local_114 = as_u32(v34);
        v37 = (v36 - v10 * v10) * v29 + (v28 * v25 + v32);
        local_138 = as_u32(v37);
        v38 = v37 + v34;
        if (!(v31 >= 0.0f)) {
            if (v38 > 1.0f) {
                if (v34 >= 0.0f) {
                    if (v37 >= 0.0f) {
                        v39 = a3->f0x8_32;
                        *(uint64_u *)local_158 = a3->f0x0_64;
                        local_150 = v39;
                        v40 = (struct s_1417b5ad0_41 *)sub_141771df0(local_110, &local_100, local_f0);
                        v41 = v40->f0x8_32;
                        local_14c = v40->f0x0_64;
                        local_144 = v41;
                        v42 = (struct s_1417b5ad0_42 *)sub_14177ad10(local_158, &local_100, &local_14c);
                        v43 = *(uint32_u *)&local_158[4];
                        local_134 = *(uint32_u *)local_158;
                        v44 = local_150;
                        local_130 = v43;
                        v45 = v42->f0x0_32;
                        local_12c = v44;
                        v46 = v42->f0x4_32;
                        local_128 = v45;
                        v47 = v42->f0x8_32;
                        local_124 = v46;
                        local_120 = v47;
                        v48 = sub_1417b53d0(a1, &local_134, &local_13c, &local_138);
                        v37 = as_f32(local_138);
                        v49 = sub_1417b3d90(a1, a2, a3, a4, &local_140, &shadow_0);
                        if (as_f32((uint32_t)v49) >= as_f32((uint32_t)v48)) {
                            v34 = 1.0f - v37;
                            v31 = as_f32(local_13c);
                            v50 = 0.0f;
                            goto L_b77;
                        }
                        v31 = 0.0f;
                        v50 = 0.0f;
                        v37 = as_f32(shadow_0);
                        goto L_b75;
                    }
                    v51 = a2->f0x8_32;
                    *(uint64_u *)local_158 = a2->f0x0_64;
                    v52 = *(uint64_u *)local_f0;
                    local_150 = v51;
                    v53 = local_e8;
                    local_14c = v52;
                    local_144 = v53;
                    v54 = (struct s_1417b5ad0_38 *)sub_14177ad10(local_158, &local_100, &local_14c);
                    v55 = *(uint32_u *)&local_158[4];
                    local_134 = *(uint32_u *)local_158;
                    v56 = local_150;
                    local_130 = v55;
                    v57 = v54->f0x0_32;
                    local_12c = v56;
                    v58 = v54->f0x4_32;
                    local_128 = v57;
                    v59 = v54->f0x8_32;
                    local_124 = v58;
                    local_120 = v59;
                    v60 = sub_1417b53d0(a1, &local_134, &local_13c, &local_114);
                    local_150 = a3->f0x8_32;
                    *(uint64_u *)local_158 = a3->f0x0_64;
                    v61 = (struct s_1417b5ad0_39 *)sub_141771df0(local_110, &local_100, local_f0);
                    v62 = v61->f0x8_32;
                    local_14c = v61->f0x0_64;
                    local_144 = v62;
                    v63 = (struct s_1417b5ad0_40 *)sub_14177ad10(local_158, &local_100, &local_14c);
                    v64 = *(uint32_u *)&local_158[4];
                    local_134 = *(uint32_u *)local_158;
                    v65 = local_150;
                    local_130 = v64;
                    v66 = v63->f0x0_32;
                    local_12c = v65;
                    v67 = v63->f0x4_32;
                    local_128 = v66;
                    v68 = v63->f0x8_32;
                    local_124 = v67;
                    local_120 = v68;
                    v48 = sub_1417b53d0(a1, &local_134, &local_118, &shadow_0);
                    v37 = as_f32(shadow_0);
                    v34 = 1.0f - v37;
                    local_140 = as_u32(v34);
                    if (as_f32((uint32_t)v48) >= as_f32((uint32_t)v60)) {
                        v34 = as_f32(local_114);
                        v37 = 0.0f;
                        v48 = v60;
                        v31 = as_f32(local_13c);
                    } else {
                        v31 = as_f32(local_118);
                    }
                } else {
                    v69 = a2->f0x8_32;
                    *(uint64_u *)local_158 = a2->f0x0_64;
                    v70 = *(uint64_u *)local_110;
                    local_150 = v69;
                    v71 = local_108;
                    local_14c = v70;
                    local_144 = v71;
                    v72 = (struct s_1417b5ad0_35 *)sub_14177ad10(local_158, &local_100, &local_14c);
                    v73 = *(uint32_u *)&local_158[4];
                    local_134 = *(uint32_u *)local_158;
                    v74 = local_150;
                    local_130 = v73;
                    v75 = v72->f0x0_32;
                    local_12c = v74;
                    v76 = v72->f0x4_32;
                    local_128 = v75;
                    v77 = v72->f0x8_32;
                    local_124 = v76;
                    local_120 = v77;
                    v78 = sub_1417b53d0(a1, &local_134, &local_13c, &local_138);
                    local_150 = a3->f0x8_32;
                    *(uint64_u *)local_158 = a3->f0x0_64;
                    v79 = (struct s_1417b5ad0_36 *)sub_141771df0(local_110, &local_100, local_f0);
                    v80 = v79->f0x8_32;
                    local_14c = v79->f0x0_64;
                    local_144 = v80;
                    v81 = (struct s_1417b5ad0_37 *)sub_14177ad10(local_158, &local_100, &local_14c);
                    v82 = *(uint32_u *)&local_158[4];
                    local_134 = *(uint32_u *)local_158;
                    v83 = local_150;
                    local_130 = v82;
                    v84 = v81->f0x0_32;
                    local_12c = v83;
                    v85 = v81->f0x4_32;
                    local_128 = v84;
                    v86 = v81->f0x8_32;
                    local_124 = v85;
                    local_120 = v86;
                    v48 = sub_1417b53d0(a1, &local_134, &local_118, &shadow_0);
                    v37 = as_f32(shadow_0);
                    v34 = 1.0f - v37;
                    local_140 = as_u32(v34);
                    if (as_f32((uint32_t)v48) >= as_f32((uint32_t)v78)) {
                        v34 = 0.0f;
                        v37 = as_f32(local_138);
                        v48 = v78;
                        v31 = as_f32(local_13c);
                    } else {
                        v31 = as_f32(local_118);
                    }
                }
            } else {
                if (v34 >= 0.0f) {
                    if (v37 >= 0.0f) {
                        v48 = sub_1417b3d90(a1, a2, a3, a4, &local_114, &local_138);
                        v31 = 0.0f;
                        v34 = as_f32(local_114);
                        v37 = as_f32(local_138);
                        v50 = 0.0f;
                        goto L_b77;
                    }
                    v87 = a2->f0x8_32;
                    *(uint64_u *)local_158 = a2->f0x0_64;
                    v88 = *(uint64_u *)local_f0;
                    local_150 = v87;
                    v89 = local_e8;
                    local_14c = v88;
                    local_144 = v89;
                    v90 = (struct s_1417b5ad0_34 *)sub_14177ad10(local_158, &local_100, &local_14c);
                    v91 = *(uint32_u *)&local_158[4];
                    local_134 = *(uint32_u *)local_158;
                    v92 = local_150;
                    local_130 = v91;
                    v93 = v90->f0x0_32;
                    local_12c = v92;
                    v94 = v90->f0x4_32;
                    local_128 = v93;
                    v95 = v90->f0x8_32;
                    local_124 = v94;
                    local_120 = v95;
                    v48 = sub_1417b53d0(a1, &local_134, &local_13c, &local_114);
                    v49 = sub_1417b3d90(a1, a2, a3, a4, &local_140, &shadow_0);
                    if (as_f32((uint32_t)v49) >= as_f32((uint32_t)v48)) {
                        v31 = as_f32(local_13c);
                        v34 = as_f32(local_114);
                        v37 = 0.0f;
                        v50 = 0.0f;
                        goto L_b77;
                    }
                    v31 = 0.0f;
                    v50 = 0.0f;
                    v37 = as_f32(shadow_0);
                    goto L_b75;
                }
                v96 = a2->f0x8_32;
                *(uint64_u *)local_158 = a2->f0x0_64;
                v97 = *(uint64_u *)local_110;
                local_150 = v96;
                v98 = local_108;
                local_14c = v97;
                local_144 = v98;
                v99 = (struct s_1417b5ad0_32 *)sub_14177ad10(local_158, &local_100, &local_14c);
                v100 = *(uint32_u *)&local_158[4];
                local_134 = *(uint32_u *)local_158;
                v101 = local_150;
                local_130 = v100;
                v102 = v99->f0x0_32;
                local_12c = v101;
                v103 = v99->f0x4_32;
                local_128 = v102;
                v104 = v99->f0x8_32;
                local_124 = v103;
                local_120 = v104;
                v105 = sub_1417b53d0(a1, &local_134, &local_13c, &local_138);
                if (v37 >= 0.0f) {
                    v49 = sub_1417b3d90(a1, a2, a3, a4, &local_140, &shadow_0);
                    if (as_f32((uint32_t)v49) >= as_f32((uint32_t)v105)) {
                        v31 = as_f32(local_13c);
                        v34 = 0.0f;
                        v37 = as_f32(local_138);
                        v48 = v105;
                        v50 = 0.0f;
                        goto L_b77;
                    }
                    v31 = 0.0f;
                    v50 = 0.0f;
                    v37 = as_f32(shadow_0);
                    goto L_b75;
                }
                v106 = a2->f0x8_32;
                *(uint64_u *)local_158 = a2->f0x0_64;
                v107 = *(uint64_u *)local_f0;
                local_150 = v106;
                v108 = local_e8;
                local_14c = v107;
                local_144 = v108;
                v109 = (struct s_1417b5ad0_33 *)sub_14177ad10(local_158, &local_100, &local_14c);
                v110 = *(uint32_u *)&local_158[4];
                local_134 = *(uint32_u *)local_158;
                v111 = local_150;
                local_130 = v110;
                v112 = v109->f0x0_32;
                local_12c = v111;
                v113 = v109->f0x4_32;
                local_128 = v112;
                v114 = v109->f0x8_32;
                local_124 = v113;
                local_120 = v114;
                v48 = sub_1417b53d0(a1, &local_134, &local_118, &local_140);
                shadow_0 = 0;
                if (as_f32((uint32_t)v48) >= as_f32((uint32_t)v105)) {
                    v34 = 0.0f;
                    v37 = as_f32(local_138);
                    v48 = v105;
                    v31 = as_f32(local_13c);
                } else {
                    v31 = as_f32(local_118);
                    v34 = as_f32(local_140);
                    v37 = 0.0f;
                }
            }
            v115 = sub_1417b3d90(a1, a2, a3, a4, &local_140, &shadow_0);
            if (as_f32((uint32_t)v115) >= as_f32((uint32_t)v48)) {
                v50 = 0.0f;
                goto L_b77;
            }
            v116 = 0.0f;
            v50 = 0.0f;
            goto L_b74;
        }
        if (v31 > 1.0f) {
            if (v38 > 1.0f) {
                if (v34 >= 0.0f) {
                    if (v37 >= 0.0f) {
                        v117 = a3->f0x8_32;
                        *(uint64_u *)local_158 = a3->f0x0_64;
                        local_150 = v117;
                        v118 = (struct s_1417b5ad0_66 *)sub_141771df0(local_110, &local_100, local_f0);
                        v119 = v118->f0x8_32;
                        local_14c = v118->f0x0_64;
                        local_144 = v119;
                        v120 = (struct s_1417b5ad0_67 *)sub_14177ad10(local_158, &local_100, &local_14c);
                        v121 = *(uint32_u *)&local_158[4];
                        local_134 = *(uint32_u *)local_158;
                        v122 = local_150;
                        local_130 = v121;
                        v123 = v120->f0x0_32;
                        local_12c = v122;
                        v124 = v120->f0x4_32;
                        local_128 = v123;
                        v125 = v120->f0x8_32;
                        local_124 = v124;
                        local_120 = v125;
                        v48 = sub_1417b53d0(a1, &local_134, &local_13c, &local_138);
                        v37 = as_f32(local_138);
                        v126 = (struct s_1417b5ad0_68 *)sub_14177ad10(a1, &local_100, &local_e0);
                        v127 = v126->f0x0_64;
                        local_108 = v126->f0x8_32;
                        *(uint64_u *)local_110 = v127;
                        v115 = sub_1417b3d90(local_110, a2, a3, a4, &local_140, &shadow_0);
                        if (!(as_f32((uint32_t)v115) >= as_f32((uint32_t)v48))) {
                            v116 = 1.0f;
                            v50 = 0.0f;
                            goto L_b74;
                        }
                        v34 = 1.0f - v37;
                        v31 = as_f32(local_13c);
                        v50 = 0.0f;
                        goto L_b77;
                    }
                    v128 = a2->f0x8_32;
                    *(uint64_u *)local_158 = a2->f0x0_64;
                    v129 = *(uint64_u *)local_f0;
                    local_150 = v128;
                    v130 = local_e8;
                    local_14c = v129;
                    local_144 = v130;
                    v131 = (struct s_1417b5ad0_63 *)sub_14177ad10(local_158, &local_100, &local_14c);
                    v132 = *(uint32_u *)&local_158[4];
                    local_134 = *(uint32_u *)local_158;
                    v133 = local_150;
                    local_130 = v132;
                    v134 = v131->f0x0_32;
                    local_12c = v133;
                    v135 = v131->f0x4_32;
                    local_128 = v134;
                    v136 = v131->f0x8_32;
                    local_124 = v135;
                    local_120 = v136;
                    v48 = sub_1417b53d0(a1, &local_134, &local_13c, &local_114);
                    local_150 = a3->f0x8_32;
                    *(uint64_u *)local_158 = a3->f0x0_64;
                    v137 = (struct s_1417b5ad0_64 *)sub_141771df0(local_110, &local_100, local_f0);
                    v138 = v137->f0x8_32;
                    local_14c = v137->f0x0_64;
                    local_144 = v138;
                    v139 = (struct s_1417b5ad0_65 *)sub_14177ad10(local_158, &local_100, &local_14c);
                    v140 = *(uint32_u *)&local_158[4];
                    local_134 = *(uint32_u *)local_158;
                    v141 = local_150;
                    local_130 = v140;
                    v142 = v139->f0x0_32;
                    local_12c = v141;
                    v143 = v139->f0x4_32;
                    local_128 = v142;
                    v144 = v139->f0x8_32;
                    local_124 = v143;
                    local_120 = v144;
                    v145 = sub_1417b53d0(a1, &local_134, &local_118, &shadow_0);
                    v37 = as_f32(shadow_0);
                    v34 = 1.0f - v37;
                    local_140 = as_u32(v34);
                    if (as_f32((uint32_t)v145) >= as_f32((uint32_t)v48)) {
                        v116 = 1.0f;
                        v31 = as_f32(local_13c);
                        v34 = as_f32(local_114);
                        v37 = 0.0f;
                        v50 = 0.0f;
                        goto L_b72;
                    }
                    v116 = 1.0f;
                    v31 = as_f32(local_118);
                    v50 = 0.0f;
                    v48 = v145;
                    goto L_b72;
                }
                v146 = a2->f0x8_32;
                *(uint64_u *)local_158 = a2->f0x0_64;
                v147 = *(uint64_u *)local_110;
                local_150 = v146;
                v148 = local_108;
                local_14c = v147;
                local_144 = v148;
                v149 = (struct s_1417b5ad0_60 *)sub_14177ad10(local_158, &local_100, &local_14c);
                v150 = *(uint32_u *)&local_158[4];
                local_134 = *(uint32_u *)local_158;
                v151 = local_150;
                local_130 = v150;
                v152 = v149->f0x0_32;
                local_12c = v151;
                v153 = v149->f0x4_32;
                local_128 = v152;
                v154 = v149->f0x8_32;
                local_124 = v153;
                local_120 = v154;
                v48 = sub_1417b53d0(a1, &local_134, &local_13c, &local_138);
                local_150 = a3->f0x8_32;
                *(uint64_u *)local_158 = a3->f0x0_64;
                v155 = (struct s_1417b5ad0_61 *)sub_141771df0(local_110, &local_100, local_f0);
                v156 = v155->f0x8_32;
                local_14c = v155->f0x0_64;
                local_144 = v156;
                v157 = (struct s_1417b5ad0_62 *)sub_14177ad10(local_158, &local_100, &local_14c);
                v158 = *(uint32_u *)&local_158[4];
                local_134 = *(uint32_u *)local_158;
                v159 = local_150;
                local_130 = v158;
                v160 = v157->f0x0_32;
                local_12c = v159;
                v161 = v157->f0x4_32;
                local_128 = v160;
                v162 = v157->f0x8_32;
                local_124 = v161;
                local_120 = v162;
                v163 = sub_1417b53d0(a1, &local_134, &local_118, &shadow_0);
                v37 = as_f32(shadow_0);
                v34 = 1.0f - v37;
                local_140 = as_u32(v34);
                if (!(as_f32((uint32_t)v163) >= as_f32((uint32_t)v48))) {
                    v116 = 1.0f;
                    v31 = as_f32(local_118);
                    v50 = 0.0f;
                    v48 = v163;
                    goto L_b72;
                }
            } else {
                if (v34 >= 0.0f) {
                    if (v37 >= 0.0f) {
                        v164 = (struct s_1417b5ad0_59 *)sub_14177ad10(a1, &local_100, &local_e0);
                        v165 = v164->f0x0_64;
                        local_108 = v164->f0x8_32;
                        *(uint64_u *)local_110 = v165;
                        v48 = sub_1417b3d90(local_110, a2, a3, a4, &local_114, &local_138);
                        v31 = 1.0f;
                        v34 = as_f32(local_114);
                        v37 = as_f32(local_138);
                        v50 = 0.0f;
                        goto L_b77;
                    }
                    v166 = a2->f0x8_32;
                    *(uint64_u *)local_158 = a2->f0x0_64;
                    v167 = *(uint64_u *)local_f0;
                    local_150 = v166;
                    v168 = local_e8;
                    local_14c = v167;
                    local_144 = v168;
                    v169 = (struct s_1417b5ad0_57 *)sub_14177ad10(local_158, &local_100, &local_14c);
                    v170 = *(uint32_u *)&local_158[4];
                    local_134 = *(uint32_u *)local_158;
                    v171 = local_150;
                    local_130 = v170;
                    v172 = v169->f0x0_32;
                    local_12c = v171;
                    v173 = v169->f0x4_32;
                    local_128 = v172;
                    v174 = v169->f0x8_32;
                    local_124 = v173;
                    local_120 = v174;
                    v48 = sub_1417b53d0(a1, &local_134, &local_13c, &local_114);
                    v175 = (struct s_1417b5ad0_58 *)sub_14177ad10(a1, &local_100, &local_e0);
                    v176 = v175->f0x0_64;
                    local_108 = v175->f0x8_32;
                    *(uint64_u *)local_110 = v176;
                    v115 = sub_1417b3d90(local_110, a2, a3, a4, &local_140, &shadow_0);
                    if (!(as_f32((uint32_t)v115) >= as_f32((uint32_t)v48))) {
                        v116 = 1.0f;
                        v50 = 0.0f;
                        goto L_b74;
                    }
                    v31 = as_f32(local_13c);
                    v34 = as_f32(local_114);
                    v37 = 0.0f;
                    v50 = 0.0f;
                    goto L_b77;
                }
                v177 = a2->f0x8_32;
                *(uint64_u *)local_158 = a2->f0x0_64;
                v178 = *(uint64_u *)local_110;
                local_150 = v177;
                v179 = local_108;
                local_14c = v178;
                local_144 = v179;
                v180 = (struct s_1417b5ad0_54 *)sub_14177ad10(local_158, &local_100, &local_14c);
                v181 = *(uint32_u *)&local_158[4];
                local_134 = *(uint32_u *)local_158;
                v182 = local_150;
                local_130 = v181;
                v183 = v180->f0x0_32;
                local_12c = v182;
                v184 = v180->f0x4_32;
                local_128 = v183;
                v185 = v180->f0x8_32;
                local_124 = v184;
                local_120 = v185;
                v48 = sub_1417b53d0(a1, &local_134, &local_13c, &local_138);
                if (v37 >= 0.0f) {
                    v186 = (struct s_1417b5ad0_56 *)sub_14177ad10(a1, &local_100, &local_e0);
                    v187 = v186->f0x0_64;
                    local_108 = v186->f0x8_32;
                    *(uint64_u *)local_110 = v187;
                    v49 = sub_1417b3d90(local_110, a2, a3, a4, &local_140, &shadow_0);
                    if (as_f32((uint32_t)v49) >= as_f32((uint32_t)v48)) {
                        v31 = as_f32(local_13c);
                        v34 = 0.0f;
                        v37 = as_f32(local_138);
                        v50 = 0.0f;
                        goto L_b77;
                    }
                    v31 = 1.0f;
                    v50 = 0.0f;
                    v37 = as_f32(shadow_0);
                    goto L_b75;
                }
                v188 = a2->f0x8_32;
                *(uint64_u *)local_158 = a2->f0x0_64;
                v189 = *(uint64_u *)local_f0;
                local_150 = v188;
                v190 = local_e8;
                local_14c = v189;
                local_144 = v190;
                v191 = (struct s_1417b5ad0_55 *)sub_14177ad10(local_158, &local_100, &local_14c);
                v192 = *(uint32_u *)&local_158[4];
                local_134 = *(uint32_u *)local_158;
                v193 = local_150;
                local_130 = v192;
                v194 = v191->f0x0_32;
                local_12c = v193;
                v195 = v191->f0x4_32;
                local_128 = v194;
                v196 = v191->f0x8_32;
                local_124 = v195;
                local_120 = v196;
                v197 = sub_1417b53d0(a1, &local_134, &local_118, &local_140);
                shadow_0 = 0;
                if (!(as_f32((uint32_t)v197) >= as_f32((uint32_t)v48))) {
                    v116 = 1.0f;
                    v31 = as_f32(local_118);
                    v37 = 0.0f;
                    v50 = 0.0f;
                    v34 = as_f32(local_140);
                    v48 = v197;
                    goto L_b72;
                }
            }
            v116 = 1.0f;
            v31 = as_f32(local_13c);
            v34 = 0.0f;
            v37 = as_f32(local_138);
            v50 = 0.0f;
            goto L_b72;
        }
        if (v38 > 1.0f) {
            if (!(v34 >= 0.0f)) {
                v198 = a2->f0x8_32;
                *(uint64_u *)local_158 = a2->f0x0_64;
                v199 = *(uint64_u *)local_110;
                local_150 = v198;
                v200 = local_108;
                local_14c = v199;
                local_144 = v200;
                v201 = (struct s_1417b5ad0_46 *)sub_14177ad10(local_158, &local_100, &local_14c);
                v202 = *(uint32_u *)&local_158[4];
                local_134 = *(uint32_u *)local_158;
                v203 = local_150;
                local_130 = v202;
                v204 = v201->f0x0_32;
                local_12c = v203;
                v205 = v201->f0x4_32;
                local_128 = v204;
                v206 = v201->f0x8_32;
                local_124 = v205;
                local_120 = v206;
                v48 = sub_1417b53d0(a1, &local_134, &local_13c, &local_138);
                local_150 = a3->f0x8_32;
                *(uint64_u *)local_158 = a3->f0x0_64;
                v207 = (struct s_1417b5ad0_47 *)sub_141771df0(local_110, &local_100, local_f0);
                v208 = v207->f0x8_32;
                local_14c = v207->f0x0_64;
                local_144 = v208;
                v209 = (struct s_1417b5ad0_48 *)sub_14177ad10(local_158, &local_100, &local_14c);
                v210 = *(uint32_u *)&local_158[4];
                local_134 = *(uint32_u *)local_158;
                v211 = local_150;
                local_130 = v210;
                v212 = v209->f0x0_32;
                local_12c = v211;
                v213 = v209->f0x4_32;
                local_128 = v212;
                v214 = v209->f0x8_32;
                local_124 = v213;
                local_120 = v214;
                v215 = sub_1417b53d0(a1, &local_134, &local_118, &shadow_0);
                v37 = as_f32(shadow_0);
                if (as_f32((uint32_t)v215) >= as_f32((uint32_t)v48)) {
                    v31 = as_f32(local_13c);
                    v34 = 0.0f;
                    v37 = as_f32(local_138);
                    v50 = 0.0f;
                    goto L_b77;
                }
                v31 = as_f32(local_118);
                v34 = 1.0f - v37;
                v50 = 0.0f;
                v48 = v215;
                goto L_b77;
            }
            if (v37 >= 0.0f) {
                v216 = a3->f0x8_32;
                *(uint64_u *)local_158 = a3->f0x0_64;
                local_150 = v216;
                v217 = (struct s_1417b5ad0_52 *)sub_141771df0(local_110, &local_100, local_f0);
                v218 = v217->f0x8_32;
                local_14c = v217->f0x0_64;
                local_144 = v218;
                v219 = (struct s_1417b5ad0_53 *)sub_14177ad10(local_158, &local_100, &local_14c);
                v220 = *(uint32_u *)&local_158[4];
                local_134 = *(uint32_u *)local_158;
                v221 = local_150;
                local_130 = v220;
                v222 = v219->f0x0_32;
                local_12c = v221;
                v223 = v219->f0x4_32;
                local_128 = v222;
                v224 = v219->f0x8_32;
                local_124 = v223;
                local_120 = v224;
                v48 = sub_1417b53d0(a1, &local_134, &local_13c, &local_138);
                v37 = as_f32(local_138);
                v31 = as_f32(local_13c);
                v34 = 1.0f - v37;
                v50 = 0.0f;
                goto L_b77;
            }
            v225 = a2->f0x8_32;
            *(uint64_u *)local_158 = a2->f0x0_64;
            v226 = *(uint64_u *)local_f0;
            local_150 = v225;
            v227 = local_e8;
            local_14c = v226;
            local_144 = v227;
            v228 = (struct s_1417b5ad0_49 *)sub_14177ad10(local_158, &local_100, &local_14c);
            v229 = *(uint32_u *)&local_158[4];
            local_134 = *(uint32_u *)local_158;
            v230 = local_150;
            local_130 = v229;
            v231 = v228->f0x0_32;
            local_12c = v230;
            v232 = v228->f0x4_32;
            local_128 = v231;
            v233 = v228->f0x8_32;
            local_124 = v232;
            local_120 = v233;
            v48 = sub_1417b53d0(a1, &local_134, &local_13c, &local_114);
            local_150 = a3->f0x8_32;
            *(uint64_u *)local_158 = a3->f0x0_64;
            v234 = (struct s_1417b5ad0_50 *)sub_141771df0(local_110, &local_100, local_f0);
            v235 = v234->f0x8_32;
            local_14c = v234->f0x0_64;
            local_144 = v235;
            v236 = (struct s_1417b5ad0_51 *)sub_14177ad10(local_158, &local_100, &local_14c);
            v237 = *(uint32_u *)&local_158[4];
            local_134 = *(uint32_u *)local_158;
            v238 = local_150;
            local_130 = v237;
            v239 = v236->f0x0_32;
            local_12c = v238;
            v240 = v236->f0x4_32;
            local_128 = v239;
            v241 = v236->f0x8_32;
            local_124 = v240;
            local_120 = v241;
            v242 = sub_1417b53d0(a1, &local_134, &local_118, &shadow_0);
            v37 = as_f32(shadow_0);
            if (as_f32((uint32_t)v242) >= as_f32((uint32_t)v48)) {
                v31 = as_f32(local_13c);
                v34 = as_f32(local_114);
                v37 = 0.0f;
                v50 = 0.0f;
                goto L_b77;
            }
            v31 = as_f32(local_118);
            v34 = 1.0f - v37;
            v50 = 0.0f;
            v48 = v242;
            goto L_b77;
        }
        if (v34 >= 0.0f) {
            if (v37 >= 0.0f) {
                v243 = as_f32(local_fc);
                v244 = as_f32(local_f8);
                v48 = (uint128_t)as_u32((v34 * v35 + v31 * as_f32(local_c8) + v37 * as_f32(local_140) + (v17 + v17)) * v34 + (v34 * as_f32(local_c8) + v31 * as_f32(shadow_0) + v37 * as_f32(local_d0) + (v27 + v27)) * v31 + (v34 * as_f32(local_140) + v31 * as_f32(local_d0) + v37 * as_f32(local_cc) + (v19 + v19)) * v37 + (v11 * v11 + v243 * v243 + v244 * v244));
                v50 = 0.0f;
                goto L_b77;
            }
            v245 = a2->f0x8_32;
            *(uint64_u *)local_158 = a2->f0x0_64;
            v246 = *(uint64_u *)local_f0;
            local_150 = v245;
            v247 = local_e8;
            local_14c = v246;
            local_144 = v247;
            v248 = (struct s_1417b5ad0_45 *)sub_14177ad10(local_158, &local_100, &local_14c);
            v249 = *(uint32_u *)&local_158[4];
            local_134 = *(uint32_u *)local_158;
            v250 = local_150;
            local_130 = v249;
            v251 = v248->f0x0_32;
            local_12c = v250;
            v252 = v248->f0x4_32;
            local_128 = v251;
            v253 = v248->f0x8_32;
            local_124 = v252;
            local_120 = v253;
            v48 = sub_1417b53d0(a1, &local_134, &local_13c, &local_114);
            v31 = as_f32(local_13c);
            v34 = as_f32(local_114);
            v37 = 0.0f;
            v50 = 0.0f;
            goto L_b77;
        }
        v254 = a2->f0x8_32;
        *(uint64_u *)local_158 = a2->f0x0_64;
        v255 = *(uint64_u *)local_110;
        local_150 = v254;
        v256 = local_108;
        local_14c = v255;
        local_144 = v256;
        v257 = (struct s_1417b5ad0_43 *)sub_14177ad10(local_158, &local_100, &local_14c);
        v258 = *(uint32_u *)&local_158[4];
        local_134 = *(uint32_u *)local_158;
        v259 = local_150;
        local_130 = v258;
        v260 = v257->f0x0_32;
        local_12c = v259;
        v261 = v257->f0x4_32;
        local_128 = v260;
        v262 = v257->f0x8_32;
        local_124 = v261;
        local_120 = v262;
        v48 = sub_1417b53d0(a1, &local_134, &local_13c, &local_138);
        if (v37 >= 0.0f) {
            v31 = as_f32(local_13c);
            v34 = 0.0f;
            v37 = as_f32(local_138);
            v50 = 0.0f;
            goto L_b77;
        }
        v263 = a2->f0x8_32;
        *(uint64_u *)local_158 = a2->f0x0_64;
        v264 = *(uint64_u *)local_f0;
        local_150 = v263;
        v265 = local_e8;
        local_14c = v264;
        local_144 = v265;
        v266 = (struct s_1417b5ad0_44 *)sub_14177ad10(local_158, &local_100, &local_14c);
        v267 = *(uint32_u *)&local_158[4];
        local_134 = *(uint32_u *)local_158;
        v268 = local_150;
        local_130 = v267;
        v269 = v266->f0x0_32;
        local_12c = v268;
        v270 = v266->f0x4_32;
        local_128 = v269;
        v271 = v266->f0x8_32;
        local_124 = v270;
        local_120 = v271;
        v49 = sub_1417b53d0(a1, &local_134, &local_118, &local_140);
        if (as_f32((uint32_t)v49) >= as_f32((uint32_t)v48)) {
            v31 = as_f32(local_13c);
            v34 = 0.0f;
            v37 = as_f32(local_138);
            v50 = 0.0f;
            goto L_b77;
        }
        v31 = as_f32(local_118);
        v37 = 0.0f;
        v50 = 0.0f;
    L_b75:
        v34 = as_f32(local_140);
        v48 = v49;
        goto L_b77;
    }
    v272 = a2->f0x8_32;
    *(uint64_u *)local_158 = a2->f0x0_64;
    v273 = *(uint64_u *)local_f0;
    local_150 = v272;
    v274 = local_e8;
    local_14c = v273;
    local_144 = v274;
    v275 = (struct s_1417b5ad0_69 *)sub_14177ad10(local_158, &local_100, &local_14c);
    v276 = *(uint32_u *)local_158;
    v277 = *(uint32_u *)&local_158[4];
    v278 = local_150;
    v279 = v275->f0x4_32;
    local_128 = v275->f0x0_32;
    local_120 = v275->f0x8_32;
    local_134 = v276;
    local_130 = v277;
    local_12c = v278;
    local_124 = v279;
    v280 = sub_1417b53d0(a1, &local_134, &local_13c, &local_114);
    local_144 = local_108;
    local_14c = *(uint64_u *)local_110;
    v281 = (struct s_1417b5ad0_70 *)sub_14177ad10(local_158, &local_100, &local_14c);
    local_134 = v276;
    local_130 = v277;
    local_12c = v278;
    v282 = v281->f0x4_32;
    local_128 = v281->f0x0_32;
    local_120 = v281->f0x8_32;
    local_124 = v282;
    v48 = sub_1417b53d0(a1, &local_134, &local_118, &shadow_0);
    if (as_f32((uint32_t)v48) >= as_f32((uint32_t)v280)) {
        v48 = v280;
        v31 = as_f32(local_13c);
        v34 = as_f32(local_114);
        v37 = 0.0f;
    } else {
        v31 = as_f32(local_118);
        v34 = 0.0f;
        v37 = as_f32(shadow_0);
    }
    v283 = a3->f0x8_32;
    *(uint64_u *)local_158 = a3->f0x0_64;
    local_150 = v283;
    v284 = (struct s_1417b5ad0_71 *)sub_141771df0(local_110, &local_100, local_f0);
    v285 = v284->f0x8_32;
    local_14c = v284->f0x0_64;
    local_144 = v285;
    v286 = (struct s_1417b5ad0_72 *)sub_14177ad10(local_158, &local_100, &local_14c);
    v287 = *(uint32_u *)&local_158[4];
    local_134 = *(uint32_u *)local_158;
    v288 = local_150;
    local_130 = v287;
    v289 = v286->f0x0_32;
    local_12c = v288;
    v290 = v286->f0x4_32;
    local_128 = v289;
    v291 = v286->f0x8_32;
    local_124 = v290;
    local_120 = v291;
    v292 = sub_1417b53d0(a1, &local_134, &local_118, &shadow_0);
    v293 = as_f32(shadow_0);
    v294 = 1.0f - v293;
    local_140 = as_u32(v294);
    if (!(as_f32((uint32_t)v292) >= as_f32((uint32_t)v48))) {
        v48 = v292;
        v31 = as_f32(local_118);
        v34 = v294;
        v37 = v293;
    }
    v295 = sub_1417b3d90(a1, a2, a3, a4, &local_140, &shadow_0);
    if (as_f32((uint32_t)v295) >= as_f32((uint32_t)v48)) {
        v116 = 1.0f;
        v50 = 0.0f;
    } else {
        v116 = 1.0f;
        v31 = 0.0f;
        v37 = as_f32(shadow_0);
        v50 = 0.0f;
        v34 = as_f32(local_140);
        v48 = v295;
    }
L_b72:
    v296 = (struct s_1417b5ad0_73 *)sub_14177ad10(a1, &local_100, &local_e0);
    v297 = v296->f0x0_64;
    local_108 = v296->f0x8_32;
    *(uint64_u *)local_110 = v297;
    v115 = sub_1417b3d90(local_110, a2, a3, a4, &local_140, &shadow_0);
    if (!(as_f32((uint32_t)v115) >= as_f32((uint32_t)v48))) {
    L_b74:
        v37 = as_f32(shadow_0);
        v34 = as_f32(local_140);
        v31 = v116;
        v48 = v115;
    }
L_b77:
    v298 = (void *)a5;
    if (v298 != NULL) {
        *(float_u *)v298 = v31;
    }
    v299 = (void *)a6;
    if (v299 != NULL) {
        *(float_u *)v299 = v34;
    }
    v300 = (void *)a7;
    if (v300 != NULL) {
        *(float_u *)v300 = v37;
    }
    return f32_max_x86(as_f32((uint32_t)v48), v50);
}
