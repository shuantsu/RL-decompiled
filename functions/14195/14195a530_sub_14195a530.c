/* sub_14195a530 @ 0x14195a530
 * 5355 bytes, 21 blocks, 1087 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195b9aa (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14195a530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14195a530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14195a530_33 * */
    uint64_t f0x20_64; /* struct s_14195a530_32 * */
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195a530_0) == 124, "");

struct s_14195a530_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1136];
            union { uint32_t f0x470_32; float f0x470_f32; };
            union { uint32_t f0x474_32; float f0x474_f32; };
            union { uint32_t f0x478_32; float f0x478_f32; };
            union { uint32_t f0x47c_32; float f0x47c_f32; };
            union { uint32_t f0x480_32; float f0x480_f32; };
            union { uint32_t f0x484_32; float f0x484_f32; };
            union { uint32_t f0x488_32; float f0x488_f32; };
            union { uint32_t f0x48c_32; float f0x48c_f32; };
            union { uint32_t f0x490_32; float f0x490_f32; };
            union { uint32_t f0x494_32; float f0x494_f32; };
            union { uint32_t f0x498_32; float f0x498_f32; };
            union { uint32_t f0x49c_32; float f0x49c_f32; };
            union { uint32_t f0x4a0_32; float f0x4a0_f32; };
            union { uint32_t f0x4a4_32; float f0x4a4_f32; };
            union { uint32_t f0x4a8_32; float f0x4a8_f32; };
            union { uint32_t f0x4ac_32; float f0x4ac_f32; };
            uint32_t f0x4b0_32;
            uint32_t f0x4b4_32;
            uint32_t f0x4b8_32;
            union { uint32_t f0x4bc_32; float f0x4bc_f32; };
            union { uint32_t f0x4c0_32; float f0x4c0_f32; };
            union { uint32_t f0x4c4_32; float f0x4c4_f32; };
            union { uint32_t f0x4c8_32; float f0x4c8_f32; };
            union { uint32_t f0x4cc_32; float f0x4cc_f32; };
            union { uint32_t f0x4d0_32; float f0x4d0_f32; };
            union { uint32_t f0x4d4_32; float f0x4d4_f32; };
            union { uint32_t f0x4d8_32; float f0x4d8_f32; };
            union { uint32_t f0x4dc_32; float f0x4dc_f32; };
            uint32_t f0x4e0_32;
            uint32_t f0x4e4_32;
            uint32_t f0x4e8_32;
            uint8_t _pad_0x4ec[4];
            uint64_t f0x4f0_64; /* pointer */
            uint32_t f0x4f8_32;
            uint32_t f0x4fc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1212];
            uint64_t f0x4bc_64;
            uint64_t f0x4c4_64;
            uint64_t f0x4cc_64;
            uint64_t f0x4d4_64;
            uint64_t f0x4dc_64;
            uint64_t f0x4e4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195a530_3) == 1280, "");

struct s_14195a530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14195a530_35 * */
    uint8_t _pad_0x20[20];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195a530_32) == 80, "");

struct s_14195a530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14195a530_34 * */
    uint8_t _pad_0x20[20];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195a530_33) == 80, "");

struct s_14195a530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195a530_34) == 156, "");

struct s_14195a530_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195a530_35) == 156, "");

// 0x14195a530 sub_14195a530 (5355 bytes)
// likely: the result (heuristic)
uint64_t sub_14195a530(struct s_14195a530_0 *a1, void *a2, uint64_t a3, struct s_14195a530_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v8, v12, v97, v99;
    uint32_t v3, v5, v7, v9, v31, v32, v33, v74, v75, v76, v93, v94, v95, v117, v118, v119, v159, v160,
        v161, v178, v179, v180, v198, v199, v200, v234, v235, v236, v253, v254, v255;
    struct s_14195a530_32 *v4;
    struct s_14195a530_33 *v6;
    void *v10, *v11, *v52, *v53, *v54, *v55, *v56, *v57, *v96, *v98, *v137, *v138, *v139, *v140, *v141,
        *v142, *v256, *v257;
    float v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v173, v174, v175, v176, v177, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v201, v202, v203, v204, v205, v206, v207,
        v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223,
        v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v237, v238, v239, v240, v241, v242,
        v243, v244, v245, v246, v247, v248, v249, v250, v251, v252;
    struct s_14195a530_34 *v14;
    struct s_14195a530_35 *v100, *v181;
    uint32_t local_c8;

    v1 = a5;
    v2 = a6;
    v3 = a1->f0x78_32;
    if ((v3 >> 8) & 1 || (uint8_t)(v3 & 0x50) != 80) {
        return 0;
    }
    v4 = (struct s_14195a530_32 *)a1->f0x20_64;
    v5 = a4->f0x4f8_32 - 1;
    v6 = (struct s_14195a530_33 *)a1->f0x18_64;
    v7 = (v6->f0x10_32 + 1) & v5;
    v8 = (uint64_t)v7 * 144;
    v9 = (v4->f0x10_32 + 1) & v5;
    v10 = (void *)a4->f0x4f0_64;
    v11 = v10 + 16 + v8;
    v12 = v8 + (uint64_t)v10;
    if (*(uint32_u *)v12 == a4->f0x4fc_32) {
        if (*(uint64_u *)(v12 + 8) == (uint64_t)v6) {
            v13 = 1.0f;
            goto L_b8;
        }
    }
    v14 = (struct s_14195a530_34 *)v6->f0x18_64;
    if (v14 == NULL) {
        *(uint32_u *)v11 = v6->f0x34_32;
        *(uint32_u *)(v11 + 4) = v6->f0x38_32;
        *(uint32_u *)(v11 + 8) = v6->f0x3c_32;
        *(uint32_u *)(v11 + 12) = v6->f0x40_32;
        *(uint32_u *)(v11 + 16) = v6->f0x44_32;
        *(uint32_u *)(v11 + 20) = v6->f0x48_32;
        *(uint32_u *)(v11 + 24) = v6->f0x4c_32;
        v15 = v6->f0x48_f32;
        v16 = v6->f0x44_f32;
        v17 = v6->f0x40_f32;
        v18 = v15 + v15;
        v19 = v17 + v17;
        v20 = v16 + v16;
        v21 = v18 * v15;
        v22 = v19 * v17;
        v23 = v6->f0x4c_f32;
        v24 = v18 * v23;
        v25 = v20 * v16;
        v26 = v19 * v16;
        v27 = v19 * v23;
        v28 = v20 * v23;
        v29 = v19 * v15;
        v30 = v20 * v15;
        v31 = v6->f0x3c_32;
        v32 = v6->f0x38_32;
        v33 = v6->f0x34_32;
        *(float_u *)(v11 + 32) = v24 + v26;
        *(float_u *)(v11 + 36) = v29 - v28;
        *(float_u *)(v11 + 28) = 1.0f - (v21 + v25);
        *(float_u *)(v11 + 40) = v26 - v24;
        *(float_u *)(v11 + 44) = 1.0f - (v21 + v22);
        *(float_u *)(v11 + 48) = v30 + v27;
        *(float_u *)(v11 + 52) = v28 + v29;
        *(float_u *)(v11 + 56) = v30 - v27;
        *(float_u *)(v11 + 60) = 1.0f - (v25 + v22);
        *(uint32_u *)(v11 + 64) = v33;
        *(uint32_u *)(v11 + 68) = v32;
        *(uint32_u *)(v11 + 72) = v31;
        *(uint64_u *)(v11 + 108) = 0x3f800000;
        *(uint64_u *)(v11 + 92) = 0x3f800000;
        *(uint64_u *)(v11 + 76) = 0x3f800000;
        *(uint64_u *)(v11 + 84) = 0;
        *(uint64_u *)(v11 + 100) = 0;
        *(uint64_u *)(v11 + 116) = 0;
        v13 = 1.0f;
    } else {
        v34 = v14->f0x8c_f32;
        v35 = v14->f0x90_f32;
        v36 = v6->f0x40_f32;
        v37 = v14->f0x98_f32;
        v38 = v6->f0x44_f32;
        v39 = v6->f0x48_f32;
        v40 = v14->f0x94_f32;
        v41 = v6->f0x4c_f32;
        v42 = v6->f0x38_f32;
        v43 = v6->f0x3c_f32;
        v44 = v14->f0x94_f32;
        v45 = v37 * v41 - (v38 * v35 + v36 * v34 + v39 * v40);
        v46 = v6->f0x34_f32;
        local_c8 = as_u32(v45);
        v47 = v34 * v46 + v42 * v35 + v43 * v44;
        v48 = v14->f0x98_f32;
        v49 = (v48 + v48) * v48 - 1.0f;
        v50 = v42 * v49 + (v44 * v46 - v43 * v34) * v48 * 2.0f + v35 * v47 * 2.0f + v14->f0x84_f32;
        v51 = v43 * v49 + (v34 * v42 - v46 * v35) * v48 * 2.0f + v44 * v47 * 2.0f + v14->f0x88_f32;
        *(float_u *)v11 = v46 * v49 + (v43 * v35 - v44 * v42) * v48 * 2.0f + v34 * v47 * 2.0f + v14->f0x80_f32;
        v52 = v11 + 4;
        *(float_u *)v52 = v50;
        v53 = v11 + 8;
        *(float_u *)v53 = v51;
        v54 = v11 + 12;
        *(float_u *)v54 = v36 * v37 + (v39 * v35 - v38 * v40) + v34 * v41;
        v55 = v11 + 20;
        *(float_u *)v55 = v38 * v34 - v36 * v35 + v39 * v37 + v40 * v41;
        v56 = v11 + 16;
        *(float_u *)v56 = v36 * v40 - v39 * v34 + v38 * v37 + v35 * v41;
        v57 = v11 + 24;
        *(float_u *)v57 = v45;
        v58 = *(float_u *)v55;
        v59 = *(float_u *)v56;
        v60 = *(float_u *)v57;
        v61 = *(float_u *)v54;
        v62 = v58 + v58;
        v63 = v61 + v61;
        v64 = v59 + v59;
        v65 = v58 * v62;
        v66 = v59 * v63;
        v67 = v61 * v63;
        v68 = v58 * v63;
        v69 = v60 * v63;
        v70 = v60 * v62;
        v71 = v59 * v64;
        v72 = v58 * v64;
        v73 = v60 * v64;
        v74 = *(uint32_u *)v11;
        v75 = *(uint32_u *)v52;
        v76 = *(uint32_u *)v53;
        *(float_u *)(v11 + 28) = 1.0f - (v65 + v71);
        *(float_u *)(v11 + 32) = v70 + v66;
        *(float_u *)(v11 + 36) = v68 - v73;
        *(float_u *)(v11 + 48) = v72 + v69;
        *(float_u *)(v11 + 40) = v66 - v70;
        *(float_u *)(v11 + 44) = 1.0f - (v65 + v67);
        *(float_u *)(v11 + 60) = 1.0f - (v71 + v67);
        *(float_u *)(v11 + 52) = v73 + v68;
        *(float_u *)(v11 + 56) = v72 - v69;
        *(uint32_u *)(v11 + 64) = v74;
        *(uint32_u *)(v11 + 68) = v75;
        *(uint32_u *)(v11 + 72) = v76;
        v77 = v14->f0x94_f32;
        v78 = v14->f0x90_f32;
        v79 = v14->f0x8c_f32;
        v80 = v77 + v77;
        v81 = v79 + v79;
        v82 = v78 + v78;
        v83 = v80 * v77;
        v84 = v81 * v79;
        v85 = v14->f0x98_f32;
        v86 = v80 * v85;
        v87 = v82 * v78;
        v88 = v81 * v78;
        v89 = v81 * v85;
        v90 = v82 * v85;
        v91 = v81 * v77;
        v92 = v82 * v77;
        v93 = v14->f0x88_32;
        v94 = v14->f0x84_32;
        v95 = v14->f0x80_32;
        *(float_u *)(v11 + 80) = v86 + v88;
        *(float_u *)(v11 + 84) = v91 - v90;
        *(float_u *)(v11 + 76) = 1.0f - (v83 + v87);
        *(float_u *)(v11 + 88) = v88 - v86;
        *(float_u *)(v11 + 92) = 1.0f - (v83 + v84);
        *(float_u *)(v11 + 96) = v92 + v89;
        *(float_u *)(v11 + 100) = v90 + v91;
        *(float_u *)(v11 + 104) = v92 - v89;
        *(float_u *)(v11 + 108) = 1.0f - (v87 + v84);
        *(uint32_u *)(v11 + 112) = v95;
        *(uint32_u *)(v11 + 116) = v94;
        *(uint32_u *)(v11 + 120) = v93;
        v13 = 1.0f;
    }
    *(ptr_u *)(v8 + a4->f0x4f0_64 + 8) = v6;
    *(uint32_u *)(v8 + a4->f0x4f0_64) = a4->f0x4fc_32;
L_b8:
    if (v7 != v9) {
        v96 = (void *)a4->f0x4f0_64;
        v97 = (uint64_t)v9 * 144;
        v98 = v96 + 16 + v97;
        v99 = v97 + (uint64_t)v96;
        if (*(uint32_u *)v99 != a4->f0x4fc_32 || *(uint64_u *)(v99 + 8) != (uint64_t)v4) {
            v100 = (struct s_14195a530_35 *)v4->f0x18_64;
            if (v100 == NULL) {
                *(uint32_u *)v98 = v4->f0x34_32;
                *(uint32_u *)(v98 + 4) = v4->f0x38_32;
                *(uint32_u *)(v98 + 8) = v4->f0x3c_32;
                *(uint32_u *)(v98 + 12) = v4->f0x40_32;
                *(uint32_u *)(v98 + 16) = v4->f0x44_32;
                *(uint32_u *)(v98 + 20) = v4->f0x48_32;
                *(uint32_u *)(v98 + 24) = v4->f0x4c_32;
                v101 = v4->f0x48_f32;
                v102 = v4->f0x4c_f32;
                v103 = v4->f0x44_f32;
                v104 = v101 + v101;
                v105 = v4->f0x40_f32;
                v106 = v103 + v103;
                v107 = v105 + v105;
                v108 = v101 * v104;
                v109 = v103 * v106;
                v110 = v102 * v104;
                v111 = v105 * v107;
                v112 = v103 * v107;
                v113 = v101 * v107;
                v114 = v102 * v107;
                v115 = v102 * v106;
                v116 = v101 * v106;
                v117 = v4->f0x38_32;
                v118 = v4->f0x34_32;
                v119 = v4->f0x3c_32;
                *(float_u *)(v98 + 28) = 1.0f - (v108 + v109);
                *(float_u *)(v98 + 32) = v110 + v112;
                *(float_u *)(v98 + 36) = v113 - v115;
                *(float_u *)(v98 + 40) = v112 - v110;
                *(float_u *)(v98 + 44) = 1.0f - (v108 + v111);
                *(float_u *)(v98 + 48) = v116 + v114;
                *(float_u *)(v98 + 52) = v115 + v113;
                *(float_u *)(v98 + 56) = v116 - v114;
                *(float_u *)(v98 + 60) = 1.0f - (v109 + v111);
                *(uint32_u *)(v98 + 64) = v118;
                *(uint32_u *)(v98 + 68) = v117;
                *(uint32_u *)(v98 + 72) = v119;
                *(uint64_u *)(v98 + 108) = 0x3f800000;
                *(uint64_u *)(v98 + 92) = 0x3f800000;
                *(uint64_u *)(v98 + 76) = 0x3f800000;
                *(uint64_u *)(v98 + 84) = 0;
                *(uint64_u *)(v98 + 100) = 0;
                *(uint64_u *)(v98 + 116) = 0;
            } else {
                v120 = v100->f0x90_f32;
                v121 = v100->f0x94_f32;
                v122 = v4->f0x40_f32;
                v123 = v4->f0x44_f32;
                v124 = v4->f0x48_f32;
                v125 = v100->f0x98_f32;
                v126 = v100->f0x8c_f32;
                v127 = v4->f0x4c_f32;
                v128 = v4->f0x38_f32;
                v129 = v4->f0x3c_f32;
                v130 = v4->f0x34_f32;
                v131 = v125 * v127 - (v123 * v120 + v122 * v126 + v124 * v121);
                local_c8 = as_u32(v131);
                v132 = v130 * v126 + v128 * v120 + v129 * v121;
                v133 = v100->f0x98_f32;
                v134 = (v133 + v133) * v133 - 1.0f;
                v135 = v134 * v130 + (v129 * v120 - v121 * v128) * v133 * 2.0f + v132 * v126 * 2.0f + v100->f0x80_f32;
                v136 = v134 * v129 + (v126 * v128 - v130 * v120) * v133 * 2.0f + v132 * v121 * 2.0f + v100->f0x88_f32;
                v137 = v98 + 4;
                *(float_u *)v137 = v134 * v128 + (v121 * v130 - v129 * v126) * v133 * 2.0f + v132 * v120 * 2.0f + v100->f0x84_f32;
                *(float_u *)v98 = v135;
                v138 = v98 + 8;
                *(float_u *)v138 = v136;
                v139 = v98 + 12;
                *(float_u *)v139 = v124 * v120 - v123 * v121 + v122 * v125 + v126 * v127;
                v140 = v98 + 20;
                *(float_u *)v140 = v123 * v126 - v122 * v120 + v124 * v125 + v121 * v127;
                v141 = v98 + 16;
                *(float_u *)v141 = v122 * v121 - v124 * v126 + v123 * v125 + v120 * v127;
                v142 = v98 + 24;
                *(float_u *)v142 = v131;
                v143 = *(float_u *)v140;
                v144 = *(float_u *)v141;
                v145 = *(float_u *)v139;
                v146 = v143 + v143;
                v147 = v145 + v145;
                v148 = v144 + v144;
                v149 = v146 * v143;
                v150 = v147 * v145;
                v151 = *(float_u *)v142;
                v152 = v147 * v144;
                v153 = v146 * v151;
                v154 = v148 * v144;
                v155 = v148 * v151;
                v156 = v147 * v151;
                v157 = v147 * v143;
                v158 = v148 * v143;
                v159 = *(uint32_u *)v98;
                v160 = *(uint32_u *)v137;
                v161 = *(uint32_u *)v138;
                *(float_u *)(v98 + 28) = 1.0f - (v149 + v154);
                *(float_u *)(v98 + 32) = v153 + v152;
                *(float_u *)(v98 + 36) = v157 - v155;
                *(float_u *)(v98 + 40) = v152 - v153;
                *(float_u *)(v98 + 44) = 1.0f - (v149 + v150);
                *(float_u *)(v98 + 48) = v158 + v156;
                *(float_u *)(v98 + 56) = v158 - v156;
                *(float_u *)(v98 + 60) = 1.0f - (v154 + v150);
                *(float_u *)(v98 + 52) = v155 + v157;
                *(uint32_u *)(v98 + 64) = v159;
                *(uint32_u *)(v98 + 72) = v161;
                *(uint32_u *)(v98 + 68) = v160;
                v162 = v100->f0x94_f32;
                v163 = v100->f0x98_f32;
                v164 = v100->f0x90_f32;
                v165 = v162 + v162;
                v166 = v100->f0x8c_f32;
                v167 = v164 + v164;
                v168 = v166 + v166;
                v169 = v162 * v165;
                v170 = v164 * v167;
                v171 = v163 * v165;
                v172 = v166 * v168;
                v173 = v164 * v168;
                v174 = v162 * v168;
                v175 = v163 * v168;
                v176 = v163 * v167;
                v177 = v162 * v167;
                v178 = v100->f0x84_32;
                v179 = v100->f0x80_32;
                v180 = v100->f0x88_32;
                *(float_u *)(v98 + 76) = 1.0f - (v169 + v170);
                *(float_u *)(v98 + 80) = v171 + v173;
                *(float_u *)(v98 + 84) = v174 - v176;
                *(float_u *)(v98 + 88) = v173 - v171;
                *(float_u *)(v98 + 92) = 1.0f - (v169 + v172);
                *(float_u *)(v98 + 96) = v177 + v175;
                *(float_u *)(v98 + 100) = v176 + v174;
                *(float_u *)(v98 + 104) = v177 - v175;
                *(float_u *)(v98 + 108) = 1.0f - (v170 + v172);
                *(uint32_u *)(v98 + 112) = v179;
                *(uint32_u *)(v98 + 116) = v178;
                *(uint32_u *)(v98 + 120) = v180;
            }
            *(ptr_u *)(v97 + a4->f0x4f0_64 + 8) = v4;
            *(uint32_u *)(v97 + a4->f0x4f0_64) = a4->f0x4fc_32;
        }
    } else {
        v181 = (struct s_14195a530_35 *)v4->f0x18_64;
        if (v181 == NULL) {
            a4->f0x470_32 = v4->f0x34_32;
            a4->f0x474_32 = v4->f0x38_32;
            a4->f0x478_32 = v4->f0x3c_32;
            a4->f0x47c_32 = v4->f0x40_32;
            a4->f0x480_32 = v4->f0x44_32;
            a4->f0x484_32 = v4->f0x48_32;
            a4->f0x488_32 = v4->f0x4c_32;
            v182 = v4->f0x48_f32;
            v183 = v4->f0x44_f32;
            v184 = v4->f0x40_f32;
            v185 = v182 + v182;
            v186 = v184 + v184;
            v187 = v183 + v183;
            v188 = v185 * v182;
            v189 = v186 * v184;
            v190 = v4->f0x4c_f32;
            v191 = v185 * v190;
            v192 = v187 * v183;
            v193 = v186 * v183;
            v194 = v186 * v190;
            v195 = v187 * v190;
            v196 = v186 * v182;
            v197 = v187 * v182;
            v198 = v4->f0x3c_32;
            v199 = v4->f0x38_32;
            v200 = v4->f0x34_32;
            a4->f0x490_f32 = v191 + v193;
            a4->f0x494_f32 = v196 - v195;
            a4->f0x48c_f32 = v13 - (v188 + v192);
            a4->f0x498_f32 = v193 - v191;
            a4->f0x4a0_f32 = v197 + v194;
            a4->f0x49c_f32 = v13 - (v188 + v189);
            a4->f0x4a4_f32 = v195 + v196;
            a4->f0x4a8_f32 = v197 - v194;
            a4->f0x4ac_f32 = v13 - (v192 + v189);
            a4->f0x4b0_32 = v200;
            a4->f0x4b4_32 = v199;
            a4->f0x4b8_32 = v198;
            a4->f0x4dc_64 = 0x3f800000;
            a4->f0x4cc_64 = 0x3f800000;
            a4->f0x4bc_64 = 0x3f800000;
            a4->f0x4c4_64 = 0;
            a4->f0x4d4_64 = 0;
            a4->f0x4e4_64 = 0;
            v98 = (void *)a4 + 1136;
        } else {
            v201 = v181->f0x90_f32;
            v202 = v181->f0x94_f32;
            v203 = v181->f0x98_f32;
            v204 = v4->f0x44_f32;
            v205 = v4->f0x48_f32;
            v206 = v4->f0x40_f32;
            v207 = v181->f0x8c_f32;
            v208 = v4->f0x4c_f32;
            v209 = v4->f0x34_f32;
            v210 = v4->f0x38_f32;
            v211 = v4->f0x3c_f32;
            v212 = v203 * v208 - (v204 * v201 + v206 * v207 + v205 * v202);
            local_c8 = as_u32(v212);
            v213 = v207 * v209 + v210 * v201 + v211 * v202;
            v214 = v181->f0x98_f32;
            v215 = (v214 + v214) * v214 - 1.0f;
            v216 = v215 * v210 + v214 * (v202 * v209 - v211 * v207) * 2.0f + v213 * v201 * 2.0f + v181->f0x84_f32;
            v217 = v215 * v211 + v214 * (v207 * v210 - v209 * v201) * 2.0f + v213 * v202 * 2.0f + v181->f0x88_f32;
            a4->f0x470_f32 = v215 * v209 + v214 * (v211 * v201 - v202 * v210) * 2.0f + v213 * v207 * 2.0f + v181->f0x80_f32;
            a4->f0x474_f32 = v216;
            a4->f0x478_f32 = v217;
            a4->f0x47c_f32 = v205 * v201 - v204 * v202 + v203 * v206 + v208 * v207;
            a4->f0x484_f32 = v204 * v207 - v206 * v201 + v203 * v205 + v208 * v202;
            a4->f0x480_f32 = v206 * v202 - v205 * v207 + v203 * v204 + v208 * v201;
            a4->f0x488_f32 = v212;
            v218 = a4->f0x484_f32;
            v219 = a4->f0x480_f32;
            v220 = a4->f0x47c_f32;
            v221 = v218 + v218;
            v222 = v220 + v220;
            v223 = v219 + v219;
            v224 = v221 * v218;
            v225 = v222 * v219;
            v226 = v222 * v220;
            v227 = a4->f0x488_f32;
            v228 = v221 * v227;
            v229 = v223 * v219;
            v230 = v223 * v227;
            v231 = v222 * v227;
            v232 = v222 * v218;
            v233 = v223 * v218;
            v234 = a4->f0x470_32;
            v235 = a4->f0x478_32;
            v236 = a4->f0x474_32;
            a4->f0x48c_f32 = 1.0f - (v224 + v229);
            a4->f0x490_f32 = v228 + v225;
            a4->f0x494_f32 = v232 - v230;
            a4->f0x498_f32 = v225 - v228;
            a4->f0x4a0_f32 = v233 + v231;
            a4->f0x49c_f32 = 1.0f - (v224 + v226);
            a4->f0x4a8_f32 = v233 - v231;
            a4->f0x4ac_f32 = 1.0f - (v229 + v226);
            a4->f0x4a4_f32 = v230 + v232;
            a4->f0x4b0_32 = v234;
            a4->f0x4b4_32 = v236;
            a4->f0x4b8_32 = v235;
            v237 = v181->f0x94_f32;
            v238 = v181->f0x90_f32;
            v239 = v181->f0x8c_f32;
            v240 = v237 + v237;
            v241 = v239 + v239;
            v242 = v238 + v238;
            v243 = v240 * v237;
            v244 = v241 * v239;
            v245 = v181->f0x98_f32;
            v246 = v240 * v245;
            v247 = v242 * v238;
            v248 = v241 * v238;
            v249 = v241 * v245;
            v250 = v242 * v245;
            v251 = v241 * v237;
            v252 = v242 * v237;
            v253 = v181->f0x88_32;
            v254 = v181->f0x84_32;
            v255 = v181->f0x80_32;
            a4->f0x4c0_f32 = v246 + v248;
            a4->f0x4c4_f32 = v251 - v250;
            a4->f0x4bc_f32 = 1.0f - (v243 + v247);
            a4->f0x4c8_f32 = v248 - v246;
            a4->f0x4d0_f32 = v252 + v249;
            a4->f0x4cc_f32 = 1.0f - (v243 + v244);
            a4->f0x4d4_f32 = v250 + v251;
            a4->f0x4d8_f32 = v252 - v249;
            a4->f0x4dc_f32 = 1.0f - (v247 + v244);
            a4->f0x4e0_32 = v255;
            a4->f0x4e4_32 = v254;
            a4->f0x4e8_32 = v253;
            v98 = (void *)a4 + 1136;
        }
    }
    v256 = (void *)a1->f0x68_64;
    v257 = *(ptr_u *)v256;
    return VTCALL(v257, 5)(v256, a2, v257, v11, v98, v1, v2) /* likely */;
}
