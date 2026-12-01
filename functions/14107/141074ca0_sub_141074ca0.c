/* sub_141074ca0 @ 0x141074ca0
 * 2487 bytes, 7 blocks, 468 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f209a0 g_141f209a0 read 32
 * interface:
 *   signature: void sub_141074ca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141074ca0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ca0_3) == 56, "");

struct s_141074ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ca0_0) == 56, "");

struct s_141074ca0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141074ca0_32 * */
    uint64_t f0x8_64; /* struct s_141074ca0_35 * */
    uint64_t f0x10_64; /* struct s_141074ca0_36 * */
    uint64_t f0x18_64; /* struct s_141074ca0_38 * */
    uint64_t f0x20_64; /* struct s_141074ca0_33 * */
    uint64_t f0x28_64; /* struct s_141074ca0_34 * */
    uint64_t f0x30_64; /* struct s_141074ca0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ca0_2) == 56, "");

struct s_141074ca0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ca0_1) == 56, "");

struct s_141074ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ca0_32) == 20, "");

struct s_141074ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ca0_33) == 20, "");

struct s_141074ca0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ca0_34) == 20, "");

struct s_141074ca0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ca0_35) == 20, "");

struct s_141074ca0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ca0_36) == 20, "");

struct s_141074ca0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ca0_37) == 20, "");

struct s_141074ca0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ca0_38) == 20, "");

struct s_141074ca0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ca0_39) == 20, "");

struct s_141074ca0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ca0_40) == 20, "");

struct s_141074ca0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ca0_41) == 20, "");

struct s_141074ca0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ca0_42) == 20, "");

struct s_141074ca0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ca0_43) == 20, "");

struct s_141074ca0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ca0_44) == 20, "");

struct s_141074ca0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ca0_45) == 20, "");

struct s_141074ca0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141074ca0_40 * */
    uint64_t f0x8_64; /* struct s_141074ca0_42 * */
    uint64_t f0x10_64; /* struct s_141074ca0_39 * */
    uint64_t f0x18_64; /* struct s_141074ca0_45 * */
    uint64_t f0x20_64; /* struct s_141074ca0_41 * */
    uint64_t f0x28_64; /* struct s_141074ca0_43 * */
    uint64_t f0x30_64; /* struct s_141074ca0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ca0_46) == 56, "");

struct s_141074ca0_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ca0_47) == 56, "");

// 0x141074ca0 sub_141074ca0 (2487 bytes)
// likely: that there is no result (heuristic)
void sub_141074ca0(struct s_141074ca0_0 *a1, struct s_141074ca0_1 *a2, struct s_141074ca0_2 *a3, struct s_141074ca0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v242;
    struct s_141074ca0_47 *v2;
    struct s_141074ca0_46 *v3;
    uint64_t v4, v11, v13, v14, v20, v21, v24, v39, v42, v45, v46, v47, v58, v80, v84, v87, v88, v89,
        v100, v101, v138, v148, v194, v199, v208;
    uint128_t v5, v15, v16, v17, v18, v19, v35, v40, v43, v76, v81, v85, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v140, v141, v142, v143, v144,
        v145, v146, v147;
    struct s_141074ca0_32 *v6;
    struct s_141074ca0_33 *v7;
    struct s_141074ca0_34 *v8;
    struct s_141074ca0_35 *v9;
    v256_t v10, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v37, v38, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v78, v79, v83, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v102, v103, v104, v105, v106, v107, v108, v109, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v195, v196, v197, v198, v200, v201, v202, v203, v205, v206, v207,
        v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v221, v222, v223, v224, v226,
        v229, v231, v232, v233, v234, v236, v238, v239, v240, v241, v243, v244, v245, v246, v247, v248,
        v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264,
        v265, v266, v267, v268, v269, v270;
    struct s_141074ca0_36 *v12;
    struct s_141074ca0_37 *v22;
    struct s_141074ca0_38 *v23;
    void *v36, *v41, *v44, *v77, *v82, *v86, *v126, *v127, *v128, *v129, *v130, *v131, *v132, *v133, *v134,
        *v135, *v136, *v137, *v139, *v149, *v150, *v151, *v152, *v153, *v154, *v155, *v204, *v220, *v225,
        *v227, *v228, *v230, *v235, *v237;
    struct s_141074ca0_39 *v59;
    struct s_141074ca0_40 *v60;
    struct s_141074ca0_41 *v61;
    struct s_141074ca0_42 *v62;
    struct s_141074ca0_43 *v63;
    struct s_141074ca0_44 *v64;
    struct s_141074ca0_45 *v65;
    uint8_t local_368[672];

    v1 = a7;
    v2 = (struct s_141074ca0_47 *)a6;
    v3 = (struct s_141074ca0_46 *)a5;
    v4 = (uint64_t)local_368 & 0xffffffffffffffe0;
    v5 = *(uint128_u *)((void *)a1 + 32);
    v6 = (struct s_141074ca0_32 *)a3->f0x0_64;
    v7 = (struct s_141074ca0_33 *)a3->f0x20_64;
    v8 = (struct s_141074ca0_34 *)a3->f0x28_64;
    v9 = (struct s_141074ca0_35 *)a3->f0x8_64;
    v10 = *(v256_t *)&g_141f209a0;
    v11 = v4 + 96;
    *(v256_t *)v11 = *(v256_t *)a1;
    v12 = (struct s_141074ca0_36 *)a3->f0x10_64;
    v13 = v4 + 144;
    *(uint64_u *)v13 = a1->f0x30_64;
    v14 = v4 + 64;
    *(uint128_u *)v14 = *(uint128_u *)((void *)a2 + 32);
    v15 = *(uint128_u *)v6;
    v16 = *(uint128_u *)v7;
    v17 = *(uint128_u *)v9;
    v18 = *(uint128_u *)v8;
    v19 = *(uint128_u *)v12;
    v20 = v4 + 128;
    *(uint128_u *)v20 = v5;
    v21 = v4 + 32;
    *(v256_t *)v21 = *(v256_t *)a2;
    v22 = (struct s_141074ca0_37 *)a3->f0x30_64;
    v23 = (struct s_141074ca0_38 *)a3->f0x18_64;
    v24 = v4 + 80;
    *(uint64_u *)v24 = a2->f0x30_64;
    v25 = concat256_128(v16, v15);
    v26 = concat256_128(v18, v17);
    v27 = v_shuffle32x8(v25, v26, 0, 1, 8, 9, 4, 5, 12, 13);
    v28 = concat256_128(*(uint128_u *)v22, v19);
    v29 = zext256_128(*(uint128_u *)v23);
    v30 = v_shuffle32x8(v28, v29, 0, 1, 8, 9, 4, 5, 12, 13);
    v31 = v_shuffle32x8(v27, v30, 1, 3, 9, 11, 5, 7, 13, 15);
    v32 = v_shuffle32x8(v28, v29, 2, 3, 10, 11, 6, 7, 14, 15);
    v33 = v_shuffle32x8(v25, v26, 2, 3, 10, 11, 6, 7, 14, 15);
    v34 = xor256(v_shuffle32x8(v33, v32, 1, 3, 9, 11, 5, 7, 13, 15), v10);
    v35 = *(uint128_u *)a4->f0x20_64;
    v36 = (void *)a4->f0x0_64;
    v37 = xor256(concat256_128((uint128_t)(((uint128_t)v22->f0x10_32 << 64) | (((uint64_t)v8->f0x10_32 << 32) | v7->f0x10_32)), ((uint128_t)v23->f0x10_32 << 96) | (((uint128_t)v12->f0x10_32 << 64) | (((uint64_t)v9->f0x10_32 << 32) | v6->f0x10_32))), v10);
    v38 = v_shuffle32x8(v33, v32, 0, 2, 8, 10, 4, 6, 12, 14);
    v39 = v4 + 192;
    *(v256_t *)v39 = v_shuffle32x8(v27, v30, 0, 2, 8, 10, 4, 6, 12, 14);
    v40 = *(uint128_u *)v36;
    v41 = (void *)a4->f0x28_64;
    v42 = v4 + 320;
    *(v256_t *)v42 = v31;
    v43 = *(uint128_u *)v41;
    v44 = (void *)a4->f0x8_64;
    v45 = v4 + 352;
    *(v256_t *)v45 = v38;
    v46 = v4 + 288;
    *(v256_t *)v46 = v34;
    v47 = v4 + 256;
    *(v256_t *)v47 = v37;
    v48 = concat256_128(v35, v40);
    v49 = concat256_128(v43, *(uint128_u *)v44);
    v50 = v_shuffle32x8(v48, v49, 0, 1, 8, 9, 4, 5, 12, 13);
    v51 = v_shuffle32x8(v48, v49, 2, 3, 10, 11, 6, 7, 14, 15);
    v52 = concat256_128(*(uint128_u *)a4->f0x30_64, *(uint128_u *)a4->f0x10_64);
    v53 = zext256_128(*(uint128_u *)a4->f0x18_64);
    v54 = v_shuffle32x8(v52, v53, 2, 3, 10, 11, 6, 7, 14, 15);
    v55 = v_shuffle32x8(v52, v53, 0, 1, 8, 9, 4, 5, 12, 13);
    v56 = v_shuffle32x8(v51, v54, 1, 3, 9, 11, 5, 7, 13, 15);
    v57 = v_shuffle32x8(v50, v55, 1, 3, 9, 11, 5, 7, 13, 15);
    v58 = v4 + 384;
    *(v256_t *)v58 = v_fadd32x8(v_fmuladd32x8(v_shuffle32x8(v50, v55, 0, 2, 8, 10, 4, 6, 12, 14), v37, v_fmul32x8(v_shuffle32x8(v51, v54, 0, 2, 8, 10, 4, 6, 12, 14), v38)), v_fmuladd32x8(v56, v31, v_fmul32x8(v57, v34)));
    v59 = (struct s_141074ca0_39 *)v3->f0x10_64;
    v60 = (struct s_141074ca0_40 *)v3->f0x0_64;
    v61 = (struct s_141074ca0_41 *)v3->f0x20_64;
    v62 = (struct s_141074ca0_42 *)v3->f0x8_64;
    v63 = (struct s_141074ca0_43 *)v3->f0x28_64;
    v64 = (struct s_141074ca0_44 *)v3->f0x30_64;
    v65 = (struct s_141074ca0_45 *)v3->f0x18_64;
    v66 = concat256_128(*(uint128_u *)v64, *(uint128_u *)v59);
    v67 = zext256_128(*(uint128_u *)v65);
    v68 = v_shuffle32x8(v66, v67, 0, 1, 8, 9, 4, 5, 12, 13);
    v69 = v_shuffle32x8(v66, v67, 2, 3, 10, 11, 6, 7, 14, 15);
    v70 = concat256_128(*(uint128_u *)v61, *(uint128_u *)v60);
    v71 = concat256_128(*(uint128_u *)v63, *(uint128_u *)v62);
    v72 = v_shuffle32x8(v70, v71, 0, 1, 8, 9, 4, 5, 12, 13);
    v73 = v_shuffle32x8(v72, v68, 1, 3, 9, 11, 5, 7, 13, 15);
    v74 = v_shuffle32x8(v70, v71, 2, 3, 10, 11, 6, 7, 14, 15);
    v75 = xor256(v_shuffle32x8(v74, v69, 1, 3, 9, 11, 5, 7, 13, 15), v10);
    v76 = *(uint128_u *)v2->f0x20_64;
    v77 = (void *)v2->f0x0_64;
    v78 = xor256(concat256_128((uint128_t)(((uint128_t)v64->f0x10_32 << 64) | (((uint64_t)v63->f0x10_32 << 32) | v61->f0x10_32)), ((uint128_t)v65->f0x10_32 << 96) | (((uint128_t)v59->f0x10_32 << 64) | (((uint64_t)v62->f0x10_32 << 32) | v60->f0x10_32))), v10);
    v79 = v_shuffle32x8(v74, v69, 0, 2, 8, 10, 4, 6, 12, 14);
    v80 = v4 + 224;
    *(v256_t *)v80 = v_shuffle32x8(v72, v68, 0, 2, 8, 10, 4, 6, 12, 14);
    v81 = *(uint128_u *)v77;
    v82 = (void *)v2->f0x28_64;
    v83 = v_fmuladd32x8(v57, v37, v_fmul32x8(v56, v38));
    v84 = v4 + 480;
    *(v256_t *)v84 = v73;
    v85 = *(uint128_u *)v82;
    v86 = (void *)v2->f0x8_64;
    v87 = v4 + 448;
    *(v256_t *)v87 = v79;
    v88 = v4 + 512;
    *(v256_t *)v88 = v75;
    v89 = v4 + 416;
    *(v256_t *)v89 = v78;
    v90 = concat256_128(v76, v81);
    v91 = concat256_128(v85, *(uint128_u *)v86);
    v92 = v_shuffle32x8(v90, v91, 0, 1, 8, 9, 4, 5, 12, 13);
    v93 = v_shuffle32x8(v90, v91, 2, 3, 10, 11, 6, 7, 14, 15);
    v94 = concat256_128(*(uint128_u *)v2->f0x30_64, *(uint128_u *)v2->f0x10_64);
    v95 = zext256_128(*(uint128_u *)v2->f0x18_64);
    v96 = v_shuffle32x8(v94, v95, 2, 3, 10, 11, 6, 7, 14, 15);
    v97 = v_shuffle32x8(v94, v95, 0, 1, 8, 9, 4, 5, 12, 13);
    v98 = v_shuffle32x8(v93, v96, 1, 3, 9, 11, 5, 7, 13, 15);
    v99 = v_shuffle32x8(v92, v97, 1, 3, 9, 11, 5, 7, 13, 15);
    v100 = v4 + 160;
    *(v256_t *)v100 = v_fadd32x8(v_fmuladd32x8(v_shuffle32x8(v92, v97, 0, 2, 8, 10, 4, 6, 12, 14), v78, v_fmul32x8(v_shuffle32x8(v93, v96, 0, 2, 8, 10, 4, 6, 12, 14), v79)), v_fmuladd32x8(v98, v73, v_fmul32x8(v99, v75)));
    v101 = v4 + 544;
    *(v256_t *)v101 = v_fmuladd32x8(v99, v78, v_fmul32x8(v98, v79));
    *(uint32_u *)v4 = 0;
    if (v1 == 0) {
        v102 = *(v256_t *)v14;
        v103 = *(v256_t *)v21;
        v104 = *(v256_t *)v14;
        v105 = *(v256_t *)v21;
        v106 = *(v256_t *)v14;
        v107 = *(v256_t *)v21;
        v108 = *(v256_t *)v14;
        v109 = *(v256_t *)v21;
        v110 = trunc128_256(v103);
        v111 = extract128_256(v103, 128);
        v112 = trunc128_256(v105);
        v113 = extract128_256(v105, 128);
        v114 = trunc128_256(v107);
        v115 = extract128_256(v107, 128);
        v116 = trunc128_256(v109);
        v117 = extract128_256(v109, 128);
        v118 = trunc128_256(v106);
        v119 = extract128_256(v106, 128);
        v120 = trunc128_256(v108);
        v121 = extract128_256(v108, 128);
        v122 = trunc128_256(v102);
        v123 = extract128_256(v102, 128);
        v124 = trunc128_256(v104);
        v125 = extract128_256(v104, 128);
    } else {
        v126 = *(ptr_u *)v13;
        v127 = *(ptr_u *)(v4 + 136);
        v128 = *(ptr_u *)(v4 + 120);
        v129 = *(ptr_u *)(v4 + 112);
        v130 = *(ptr_u *)(v4 + 104);
        v131 = *(ptr_u *)v11;
        v132 = *(ptr_u *)v24;
        v133 = *(ptr_u *)(v4 + 72);
        v134 = *(ptr_u *)v14;
        v135 = *(ptr_u *)(v4 + 56);
        v136 = *(ptr_u *)(v4 + 48);
        v137 = *(ptr_u *)(v4 + 40);
        v138 = 0;
        v139 = *(ptr_u *)v20;
        v140 = trunc128_256(v83);
        v141 = extract128_256(v83, 128);
        v142 = trunc128_256(v31);
        v143 = extract128_256(v31, 128);
        v144 = trunc128_256(v38);
        v145 = extract128_256(v38, 128);
        v146 = trunc128_256(v37);
        v147 = extract128_256(v37, 128);
        for (;;) {
            v148 = v138 << 2;
            v149 = v131 + v148;
            v150 = v139 + v148;
            v151 = v130 + v148;
            v152 = v127 + v148;
            v153 = v129 + v148;
            v154 = v126 + v148;
            v155 = v128 + v148;
            v156 = concat256_128(*(uint128_u *)v154, *(uint128_u *)v153);
            v157 = zext256_128(*(uint128_u *)v155);
            v158 = v_shuffle32x8(v156, v157, 0, 1, 8, 9, 4, 5, 12, 13);
            v159 = concat256_128(*(uint128_u *)v150, *(uint128_u *)v149);
            v160 = concat256_128(*(uint128_u *)v152, *(uint128_u *)v151);
            v161 = v_shuffle32x8(v159, v160, 0, 1, 8, 9, 4, 5, 12, 13);
            v162 = v_shuffle32x8(v156, v157, 2, 3, 10, 11, 6, 7, 14, 15);
            v163 = v_shuffle32x8(v161, v158, 1, 3, 9, 11, 5, 7, 13, 15);
            v164 = v_shuffle32x8(v159, v160, 2, 3, 10, 11, 6, 7, 14, 15);
            v165 = v_shuffle32x8(v161, v158, 0, 2, 8, 10, 4, 6, 12, 14);
            v166 = *(v256_t *)v46;
            v167 = concat256_128(v143, v142);
            v168 = v_shuffle32x8(v164, v162, 0, 2, 8, 10, 4, 6, 12, 14);
            v169 = v_shuffle32x8(v164, v162, 1, 3, 9, 11, 5, 7, 13, 15);
            v170 = *(v256_t *)v39;
            v171 = concat256_128(v145, v144);
            v172 = v_fmuladd32x8(v170, v165, *(v256_t *)v58);
            v173 = v_fmuladd32x8(v166, v172, v_fmuladd32x8(v170, v163, v_fmuladd32x8(v167, v165, concat256_128(v141, v140))));
            v174 = concat256_128(v147, v146);
            v175 = v_fmuladd32x8(v166, v173, v_fmuladd32x8(v174, v172, v_fmuladd32x8(v170, v168, v_fmuladd32x8(v167, v163, v_fmul32x8(v165, v171)))));
            v176 = v_fmuladd32x8(v166, v175, v_fmuladd32x8(v174, v173, v_fmuladd32x8(v170, v169, v_fmuladd32x8(v167, v168, v_fmul32x8(v163, v171)))));
            v177 = *(v256_t *)v46;
            v178 = *(v256_t *)v39;
            v179 = concat256_128(*(uint128_u *)(v154 + 16), *(uint128_u *)(v153 + 16));
            v180 = zext256_128(*(uint128_u *)(v155 + 16));
            v181 = v_shuffle32x8(v179, v180, 0, 1, 8, 9, 4, 5, 12, 13);
            v182 = concat256_128(*(uint128_u *)(v150 + 16), *(uint128_u *)(v149 + 16));
            v183 = concat256_128(*(uint128_u *)(v152 + 16), *(uint128_u *)(v151 + 16));
            v184 = v_shuffle32x8(v182, v183, 0, 1, 8, 9, 4, 5, 12, 13);
            v185 = v_shuffle32x8(v182, v183, 2, 3, 10, 11, 6, 7, 14, 15);
            v186 = v_shuffle32x8(v184, v181, 0, 2, 8, 10, 4, 6, 12, 14);
            v187 = v_fmuladd32x8(v186, *(v256_t *)v39, v_fmuladd32x8(v167, v169, v_fmul32x8(v168, v171)));
            v188 = v_shuffle32x8(v179, v180, 2, 3, 10, 11, 6, 7, 14, 15);
            v189 = v_shuffle32x8(v184, v181, 1, 3, 9, 11, 5, 7, 13, 15);
            v190 = *(v256_t *)v47;
            v191 = v_shuffle32x8(v185, v188, 0, 2, 8, 10, 4, 6, 12, 14);
            v192 = v_shuffle32x8(v185, v188, 1, 3, 9, 11, 5, 7, 13, 15);
            v193 = *(v256_t *)v42;
            v194 = v4 + 608;
            *(v256_t *)v194 = v191;
            v195 = v_fmuladd32x8(v177, v176, v_fmuladd32x8(v190, v175, v187));
            v196 = v_fmuladd32x8(v177, v195, v_fmuladd32x8(v190, v176, v_fmuladd32x8(v178, v189, v_fmuladd32x8(v167, v186, v_fmul32x8(v169, v171)))));
            v197 = v_fmuladd32x8(v177, v196, v_fmuladd32x8(v190, v195, v_fmuladd32x8(v178, v191, v_fmuladd32x8(v193, v189, v_fmul32x8(v186, v171)))));
            v198 = v_fmuladd32x8(v177, v197, v_fmuladd32x8(v190, v196, v_fmuladd32x8(v178, v192, v_fmuladd32x8(v193, v191, v_fmul32x8(v189, v171)))));
            *(v256_t *)v58 = v_fmuladd32x8(v177, v198, v_fmuladd32x8(v190, v197, v_fmuladd32x8(v193, v192, v_fmul32x8(v191, *(v256_t *)v45))));
            v199 = v4 + 640;
            *(v256_t *)v199 = v192;
            v200 = *(v256_t *)v84;
            v201 = *(v256_t *)v80;
            v202 = *(v256_t *)v88;
            v203 = *(v256_t *)v89;
            v204 = *(ptr_u *)v21;
            v205 = v_fmuladd32x8(v201, v172, *(v256_t *)v100);
            v206 = v_fmuladd32x8(v190, v198, v_fmul32x8(v192, *(v256_t *)v45));
            v207 = v_fmuladd32x8(v202, v205, v_fmuladd32x8(v201, v173, v_fmuladd32x8(v200, v172, *(v256_t *)v101)));
            *(v256_t *)v100 = v205;
            v208 = v4 + 576;
            *(v256_t *)v208 = v206;
            v209 = *(v256_t *)v87;
            v210 = v_fmuladd32x8(v202, v207, v_fmuladd32x8(v203, v205, v_fmuladd32x8(v201, v175, v_fmuladd32x8(v200, v173, v_fmul32x8(v172, v209)))));
            v211 = v_fmuladd32x8(v202, v210, v_fmuladd32x8(v203, v207, v_fmuladd32x8(v201, v176, v_fmuladd32x8(v200, v175, v_fmul32x8(v173, v209)))));
            v212 = *(v256_t *)v100;
            v213 = v_fmuladd32x8(v202, v211, v_fmuladd32x8(v203, v210, v_fmuladd32x8(v201, v195, v_fmuladd32x8(v200, v176, v_fmul32x8(v175, v209)))));
            v214 = v_fmuladd32x8(v203, v211, v_fmuladd32x8(v196, *(v256_t *)v80, v_fmuladd32x8(v200, v195, v_fmul32x8(v176, v209))));
            v215 = v_shuffle32x8(v212, v207, 0, 1, 8, 9, 4, 5, 12, 13);
            v216 = v_shuffle32x8(v212, v207, 2, 3, 10, 11, 6, 7, 14, 15);
            v217 = v_shuffle32x8(v210, v211, 0, 1, 8, 9, 4, 5, 12, 13);
            v218 = v_shuffle32x8(v210, v211, 2, 3, 10, 11, 6, 7, 14, 15);
            v219 = v_shuffle32x8(v215, v217, 0, 2, 8, 10, 4, 6, 12, 14);
            v220 = v204 + v148;
            *(uint128_u *)v220 = trunc128_256(v219);
            v221 = v_shuffle32x8(v215, v217, 1, 3, 9, 11, 5, 7, 13, 15);
            v222 = *(v256_t *)v84;
            v223 = v_fmuladd32x8(v202, v213, v214);
            v224 = v_shuffle32x8(v216, v218, 0, 2, 8, 10, 4, 6, 12, 14);
            v225 = v137 + v148;
            *(uint128_u *)v225 = trunc128_256(v221);
            v226 = *(v256_t *)v88;
            v227 = v136 + v148;
            *(uint128_u *)v227 = trunc128_256(v224);
            v228 = v135 + v148;
            *(uint128_u *)v228 = trunc128_256(v_shuffle32x8(v216, v218, 1, 3, 9, 11, 5, 7, 13, 15));
            v229 = *(v256_t *)v87;
            v230 = v134 + v148;
            *(uint128_u *)v230 = extract128_256(v219, 128);
            v231 = v_fmuladd32x8(v226, v223, v_fmuladd32x8(v203, v213, v_fmuladd32x8(v197, *(v256_t *)v80, v_fmuladd32x8(v222, v196, v_fmul32x8(v195, v229)))));
            v232 = v_fmuladd32x8(v226, v231, v_fmuladd32x8(v203, v223, v_fmuladd32x8(v198, *(v256_t *)v80, v_fmuladd32x8(v222, v197, v_fmul32x8(v196, v229)))));
            *(v256_t *)v101 = v_fmuladd32x8(v203, v232, v_fmul32x8(v198, v229));
            v233 = v_shuffle32x8(v213, v223, 0, 1, 8, 9, 4, 5, 12, 13);
            v234 = v_shuffle32x8(v231, v232, 0, 1, 8, 9, 4, 5, 12, 13);
            v235 = v133 + v148;
            *(uint128_u *)v235 = extract128_256(v221, 128);
            *(v256_t *)v100 = v_fmuladd32x8(v226, v232, v_fmuladd32x8(v203, v231, v_fmuladd32x8(v222, v198, v_fmul32x8(v197, v229))));
            v236 = v_shuffle32x8(v233, v234, 0, 2, 8, 10, 4, 6, 12, 14);
            v237 = v132 + v148;
            *(uint128_u *)v237 = extract128_256(v224, 128);
            v238 = v_shuffle32x8(v213, v223, 2, 3, 10, 11, 6, 7, 14, 15);
            v239 = v_shuffle32x8(v231, v232, 2, 3, 10, 11, 6, 7, 14, 15);
            *(uint128_u *)(v220 + 16) = trunc128_256(v236);
            v139 = *(ptr_u *)v20;
            v240 = v_shuffle32x8(v233, v234, 1, 3, 9, 11, 5, 7, 13, 15);
            *(uint128_u *)(v225 + 16) = trunc128_256(v240);
            v241 = v_shuffle32x8(v238, v239, 0, 2, 8, 10, 4, 6, 12, 14);
            *(uint128_u *)(v227 + 16) = trunc128_256(v241);
            *(uint128_u *)(v228 + 16) = trunc128_256(v_shuffle32x8(v238, v239, 1, 3, 9, 11, 5, 7, 13, 15));
            *(uint128_u *)(v230 + 16) = extract128_256(v236, 128);
            *(uint128_u *)(v235 + 16) = extract128_256(v240, 128);
            *(uint128_u *)(v237 + 16) = extract128_256(v241, 128);
            v242 = *(uint32_u *)v4 + 8;
            *(uint32_u *)v4 = v242;
            if (v242 >= v1) break;
            v243 = *(v256_t *)v45;
            v244 = *(v256_t *)v47;
            v245 = *(v256_t *)v42;
            v246 = *(v256_t *)v208;
            v138 = v242;
            v140 = trunc128_256(v246);
            v141 = extract128_256(v246, 128);
            v142 = trunc128_256(v245);
            v143 = extract128_256(v245, 128);
            v144 = trunc128_256(v243);
            v145 = extract128_256(v243, 128);
            v146 = trunc128_256(v244);
            v147 = extract128_256(v244, 128);
        }
        v247 = *(v256_t *)v194;
        v248 = *(v256_t *)v199;
        v110 = trunc128_256(v247);
        v111 = extract128_256(v247, 128);
        v112 = trunc128_256(v248);
        v113 = extract128_256(v248, 128);
        v114 = trunc128_256(v197);
        v115 = extract128_256(v197, 128);
        v116 = trunc128_256(v198);
        v117 = extract128_256(v198, 128);
        v118 = trunc128_256(v231);
        v119 = extract128_256(v231, 128);
        v120 = trunc128_256(v232);
        v121 = extract128_256(v232, 128);
        v122 = trunc128_256(v197);
        v123 = extract128_256(v197, 128);
        v124 = trunc128_256(v198);
        v125 = extract128_256(v198, 128);
    }
    v249 = concat256_128(v111, v110);
    v250 = concat256_128(v113, v112);
    v251 = v_shuffle32x8(v249, v250, 0, 1, 8, 9, 4, 5, 12, 13);
    v252 = v_shuffle32x8(v249, v250, 2, 3, 10, 11, 6, 7, 14, 15);
    v253 = concat256_128(v115, v114);
    v254 = concat256_128(v117, v116);
    v255 = v_shuffle32x8(v253, v254, 0, 1, 8, 9, 4, 5, 12, 13);
    v256 = v_shuffle32x8(v255, v251, 0, 2, 8, 10, 4, 6, 12, 14);
    *(uint128_u *)a4->f0x0_64 = trunc128_256(v256);
    v257 = v_shuffle32x8(v255, v251, 1, 3, 9, 11, 5, 7, 13, 15);
    v258 = v_shuffle32x8(v253, v254, 2, 3, 10, 11, 6, 7, 14, 15);
    v259 = v_shuffle32x8(v258, v252, 0, 2, 8, 10, 4, 6, 12, 14);
    *(uint128_u *)a4->f0x8_64 = trunc128_256(v257);
    v260 = concat256_128(v119, v118);
    v261 = concat256_128(v121, v120);
    v262 = v_shuffle32x8(v260, v261, 2, 3, 10, 11, 6, 7, 14, 15);
    *(uint128_u *)a4->f0x10_64 = trunc128_256(v259);
    v263 = concat256_128(v123, v122);
    v264 = concat256_128(v125, v124);
    v265 = v_shuffle32x8(v263, v264, 2, 3, 10, 11, 6, 7, 14, 15);
    *(uint128_u *)a4->f0x18_64 = trunc128_256(v_shuffle32x8(v258, v252, 1, 3, 9, 11, 5, 7, 13, 15));
    *(uint128_u *)a4->f0x20_64 = extract128_256(v256, 128);
    v266 = v_shuffle32x8(v262, v265, 0, 2, 8, 10, 4, 6, 12, 14);
    *(uint128_u *)a4->f0x28_64 = extract128_256(v257, 128);
    v267 = v_shuffle32x8(v260, v261, 0, 1, 8, 9, 4, 5, 12, 13);
    *(uint128_u *)a4->f0x30_64 = extract128_256(v259, 128);
    v268 = v_shuffle32x8(v263, v264, 0, 1, 8, 9, 4, 5, 12, 13);
    v269 = v_shuffle32x8(v267, v268, 0, 2, 8, 10, 4, 6, 12, 14);
    v270 = v_shuffle32x8(v267, v268, 1, 3, 9, 11, 5, 7, 13, 15);
    *(uint128_u *)v2->f0x0_64 = trunc128_256(v269);
    *(uint128_u *)v2->f0x8_64 = trunc128_256(v270);
    *(uint128_u *)v2->f0x10_64 = trunc128_256(v266);
    *(uint128_u *)v2->f0x18_64 = trunc128_256(v_shuffle32x8(v262, v265, 1, 3, 9, 11, 5, 7, 13, 15));
    *(uint128_u *)v2->f0x20_64 = extract128_256(v269, 128);
    *(uint128_u *)v2->f0x28_64 = extract128_256(v270, 128);
    *(uint128_u *)v2->f0x30_64 = extract128_256(v266, 128);
    return;
}
