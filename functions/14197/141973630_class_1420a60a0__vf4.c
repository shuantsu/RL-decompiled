/* class_1420a60a0::vf4 @ 0x141973630
 * name: class_1420a60a0::vf4 (vtable); C name class_1420a60a0__vf4
 * 5340 bytes, 21 blocks, 1099 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141974a48 sub_1419756f0
 *   0x141974add (indirect)
 *   0x141974aec sub_141975620
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * class: class_1420a60a0 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x1420a60a0 vtable_1420a60a0 [code]
 * interface:
 *   signature: i8@rax class_1420a60a0__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a60a0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x44_32, f0x64_32, f0x74_32, f0x78_8 */

struct s_141973630_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141973630_2) == 1280, "");

struct s_141973630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_141973630_34 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141973630_32) == 80, "");

struct s_141973630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_141973630_35 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141973630_33) == 80, "");

struct s_141973630_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141973630_34) == 156, "");

struct s_141973630_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141973630_35) == 156, "");

// 0x141973630 class_1420a60a0__vf4 (5340 bytes)
// likely: the result (heuristic)
int8_t class_1420a60a0__vf4(struct class_1420a60a0 *this, fn_t a2, struct s_141973630_2 *a3, uint64_t a4)
{
    struct s_141973630_32 *v1;
    struct s_141973630_33 *v2;
    uint32_t v3, v4, v5, v28, v29, v30, v46, v52, v72, v73, v74, v91, v92, v93, v115, v116, v117, v118,
        v136, v139, v159, v160, v161, v178, v179, v180, v181, v199, v200, v201, v216, v219, v236, v237,
        v238, v255, v256, v257;
    void *v6, *v8, *v49, *v50, *v51, *v53, *v54, *v55, *v94, *v96, *v135, *v137, *v138, *v140, *v141,
        *v142, *v260, *v261;
    uint64_t v7, v9, v95, v97, v258, v259, v262;
    float v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v183, v184, v185, v186, v187, v188, v189, v190, v191,
        v192, v193, v194, v195, v196, v197, v198, v202, v203, v204, v205, v206, v207, v208, v209, v210,
        v211, v212, v213, v214, v215, v217, v218, v220, v221, v222, v223, v224, v225, v226, v227, v228,
        v229, v230, v231, v232, v233, v234, v235, v239, v240, v241, v242, v243, v244, v245, v246, v247,
        v248, v249, v250, v251, v252, v253, v254;
    struct s_141973630_34 *v11;
    struct s_141973630_35 *v98, *v182;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_141973630_32 *)this->f0x10_64;
    v2 = (struct s_141973630_33 *)this->f0x18_64;
    v3 = a3->f0x4f8_32 - 1;
    v4 = (v1->f0x10_32 + 1) & v3;
    v5 = (v2->f0x10_32 + 1) & v3;
    v6 = (void *)a3->f0x4f0_64;
    v7 = (uint64_t)v4 * 144;
    v8 = v6 + 16 + v7;
    v9 = v7 + (uint64_t)v6;
    if (*(uint32_u *)v9 == a3->f0x4fc_32) {
        if (*(uint64_u *)(v9 + 8) == (uint64_t)v1) {
            v10 = 1.0f;
            goto L_b6;
        }
    }
    v11 = (struct s_141973630_34 *)v1->f0x18_64;
    if (v11 == NULL) {
        *(uint32_u *)v8 = v1->f0x34_32;
        *(uint32_u *)(v8 + 4) = v1->f0x38_32;
        *(uint32_u *)(v8 + 8) = v1->f0x3c_32;
        *(uint32_u *)(v8 + 12) = v1->f0x40_32;
        *(uint32_u *)(v8 + 16) = v1->f0x44_32;
        *(uint32_u *)(v8 + 20) = v1->f0x48_32;
        *(uint32_u *)(v8 + 24) = v1->f0x4c_32;
        v12 = v1->f0x48_f32;
        v13 = v1->f0x44_f32;
        v14 = v1->f0x40_f32;
        v15 = v12 + v12;
        v16 = v14 + v14;
        v17 = v13 + v13;
        v18 = v15 * v12;
        v19 = v16 * v14;
        v20 = v1->f0x4c_f32;
        v21 = v15 * v20;
        v22 = v17 * v13;
        v23 = v16 * v13;
        v24 = v16 * v20;
        v25 = v17 * v20;
        v26 = v16 * v12;
        v27 = v17 * v12;
        v28 = v1->f0x3c_32;
        v29 = v1->f0x38_32;
        v30 = v1->f0x34_32;
        *(float_u *)(v8 + 32) = v21 + v23;
        *(float_u *)(v8 + 36) = v26 - v25;
        *(float_u *)(v8 + 28) = 1.0f - (v18 + v22);
        *(float_u *)(v8 + 40) = v23 - v21;
        *(float_u *)(v8 + 44) = 1.0f - (v18 + v19);
        *(float_u *)(v8 + 48) = v27 + v24;
        *(float_u *)(v8 + 52) = v25 + v26;
        *(float_u *)(v8 + 56) = v27 - v24;
        *(float_u *)(v8 + 60) = 1.0f - (v22 + v19);
        *(uint32_u *)(v8 + 64) = v30;
        *(uint32_u *)(v8 + 68) = v29;
        *(uint32_u *)(v8 + 72) = v28;
        *(uint64_u *)(v8 + 108) = 0x3f800000;
        *(uint64_u *)(v8 + 92) = 0x3f800000;
        *(uint64_u *)(v8 + 76) = 0x3f800000;
        *(uint64_u *)(v8 + 84) = 0;
        *(uint64_u *)(v8 + 100) = 0;
        *(uint64_u *)(v8 + 116) = 0;
        v10 = 1.0f;
    } else {
        v31 = v11->f0x90_f32;
        v32 = v11->f0x8c_f32;
        v33 = v1->f0x40_f32;
        v34 = v1->f0x44_f32;
        v35 = v1->f0x48_f32;
        v36 = v11->f0x98_f32;
        v37 = v11->f0x94_f32;
        v38 = v1->f0x4c_f32;
        shadow_2 = as_u32(v36);
        shadow_0 = as_u32(v35 * v31 - v34 * v37);
        v39 = v1->f0x38_f32;
        v40 = v1->f0x3c_f32;
        v41 = v11->f0x94_f32;
        shadow_0 = as_u32(as_f32(shadow_0) + v33 * v36 + v32 * v38);
        v42 = v1->f0x34_f32;
        shadow_2 = as_u32(as_f32(shadow_2) * v38 - (v34 * v31 + v33 * v32 + v35 * v37));
        v43 = v42 * v32 + v39 * v31 + v40 * v41;
        v44 = v11->f0x98_f32;
        v45 = (v44 + v44) * v44 - 1.0f;
        v46 = shadow_0;
        v47 = v39 * v45 + (v41 * v42 - v40 * v32) * v44 * 2.0f + v31 * v43 * 2.0f + v11->f0x84_f32;
        v48 = v40 * v45 + (v32 * v39 - v42 * v31) * v44 * 2.0f + v41 * v43 * 2.0f + v11->f0x88_f32;
        *(float_u *)v8 = v42 * v45 + (v40 * v31 - v41 * v39) * v44 * 2.0f + v32 * v43 * 2.0f + v11->f0x80_f32;
        v49 = v8 + 4;
        *(float_u *)v49 = v47;
        v50 = v8 + 8;
        *(float_u *)v50 = v48;
        v51 = v8 + 12;
        *(uint32_u *)v51 = v46;
        v52 = shadow_2;
        v53 = v8 + 20;
        *(float_u *)v53 = v34 * v32 - v33 * v31 + v35 * v36 + v37 * v38;
        v54 = v8 + 16;
        *(float_u *)v54 = v33 * v37 - v35 * v32 + v34 * v36 + v31 * v38;
        v55 = v8 + 24;
        *(uint32_u *)v55 = v52;
        v56 = *(float_u *)v53;
        v57 = *(float_u *)v54;
        v58 = *(float_u *)v55;
        v59 = *(float_u *)v51;
        v60 = v56 + v56;
        v61 = v59 + v59;
        v62 = v57 + v57;
        v63 = v56 * v60;
        v64 = v57 * v61;
        v65 = v59 * v61;
        v66 = v56 * v61;
        v67 = v58 * v61;
        v68 = v58 * v60;
        v69 = v57 * v62;
        v70 = v56 * v62;
        v71 = v58 * v62;
        v72 = *(uint32_u *)v8;
        v73 = *(uint32_u *)v49;
        v74 = *(uint32_u *)v50;
        *(float_u *)(v8 + 28) = 1.0f - (v63 + v69);
        *(float_u *)(v8 + 32) = v68 + v64;
        *(float_u *)(v8 + 36) = v66 - v71;
        *(float_u *)(v8 + 48) = v70 + v67;
        *(float_u *)(v8 + 40) = v64 - v68;
        *(float_u *)(v8 + 44) = 1.0f - (v63 + v65);
        *(float_u *)(v8 + 60) = 1.0f - (v69 + v65);
        *(float_u *)(v8 + 52) = v71 + v66;
        *(float_u *)(v8 + 56) = v70 - v67;
        *(uint32_u *)(v8 + 64) = v72;
        *(uint32_u *)(v8 + 68) = v73;
        *(uint32_u *)(v8 + 72) = v74;
        v75 = v11->f0x94_f32;
        v76 = v11->f0x90_f32;
        v77 = v11->f0x8c_f32;
        v78 = v75 + v75;
        v79 = v77 + v77;
        v80 = v76 + v76;
        v81 = v78 * v75;
        v82 = v79 * v77;
        v83 = v11->f0x98_f32;
        v84 = v78 * v83;
        v85 = v80 * v76;
        v86 = v79 * v76;
        v87 = v79 * v83;
        v88 = v80 * v83;
        v89 = v79 * v75;
        v90 = v80 * v75;
        v91 = v11->f0x88_32;
        v92 = v11->f0x84_32;
        v93 = v11->f0x80_32;
        *(float_u *)(v8 + 80) = v84 + v86;
        *(float_u *)(v8 + 84) = v89 - v88;
        *(float_u *)(v8 + 76) = 1.0f - (v81 + v85);
        *(float_u *)(v8 + 88) = v86 - v84;
        *(float_u *)(v8 + 92) = 1.0f - (v81 + v82);
        *(float_u *)(v8 + 96) = v90 + v87;
        *(float_u *)(v8 + 100) = v88 + v89;
        *(float_u *)(v8 + 104) = v90 - v87;
        *(float_u *)(v8 + 108) = 1.0f - (v85 + v82);
        *(uint32_u *)(v8 + 112) = v93;
        *(uint32_u *)(v8 + 116) = v92;
        *(uint32_u *)(v8 + 120) = v91;
        v10 = 1.0f;
    }
    *(ptr_u *)(v7 + a3->f0x4f0_64 + 8) = v1;
    *(uint32_u *)(v7 + a3->f0x4f0_64) = a3->f0x4fc_32;
L_b6:
    if (v4 != v5) {
        v94 = (void *)a3->f0x4f0_64;
        v95 = (uint64_t)v5 * 144;
        v96 = v94 + 16 + v95;
        v97 = v95 + (uint64_t)v94;
        if (*(uint32_u *)v97 != a3->f0x4fc_32 || *(uint64_u *)(v97 + 8) != (uint64_t)v2) {
            v98 = (struct s_141973630_35 *)v2->f0x18_64;
            if (v98 == NULL) {
                *(uint32_u *)v96 = v2->f0x34_32;
                *(uint32_u *)(v96 + 4) = v2->f0x38_32;
                *(uint32_u *)(v96 + 8) = v2->f0x3c_32;
                *(uint32_u *)(v96 + 12) = v2->f0x40_32;
                *(uint32_u *)(v96 + 16) = v2->f0x44_32;
                *(uint32_u *)(v96 + 20) = v2->f0x48_32;
                *(uint32_u *)(v96 + 24) = v2->f0x4c_32;
                v99 = v2->f0x48_f32;
                v100 = v2->f0x4c_f32;
                v101 = v2->f0x44_f32;
                v102 = v99 + v99;
                v103 = v2->f0x40_f32;
                v104 = v101 + v101;
                v105 = v103 + v103;
                v106 = v99 * v102;
                v107 = v101 * v104;
                v108 = v100 * v102;
                v109 = v103 * v105;
                v110 = v101 * v105;
                v111 = v99 * v105;
                v112 = v100 * v105;
                v113 = v100 * v104;
                v114 = v99 * v104;
                v115 = v2->f0x38_32;
                v116 = v2->f0x34_32;
                shadow_0 = as_u32(1.0f - (v107 + v109));
                v117 = v2->f0x3c_32;
                v118 = shadow_0;
                *(float_u *)(v96 + 28) = 1.0f - (v106 + v107);
                *(float_u *)(v96 + 32) = v108 + v110;
                *(float_u *)(v96 + 36) = v111 - v113;
                *(float_u *)(v96 + 40) = v110 - v108;
                *(float_u *)(v96 + 44) = 1.0f - (v106 + v109);
                *(float_u *)(v96 + 48) = v114 + v112;
                *(float_u *)(v96 + 52) = v113 + v111;
                *(float_u *)(v96 + 56) = v114 - v112;
                *(uint32_u *)(v96 + 60) = v118;
                *(uint32_u *)(v96 + 64) = v116;
                *(uint32_u *)(v96 + 68) = v115;
                *(uint32_u *)(v96 + 72) = v117;
                *(uint64_u *)(v96 + 108) = 0x3f800000;
                *(uint64_u *)(v96 + 92) = 0x3f800000;
                *(uint64_u *)(v96 + 76) = 0x3f800000;
                *(uint64_u *)(v96 + 84) = 0;
                *(uint64_u *)(v96 + 100) = 0;
                *(uint64_u *)(v96 + 116) = 0;
            } else {
                v119 = v98->f0x90_f32;
                v120 = v98->f0x94_f32;
                v121 = v98->f0x8c_f32;
                v122 = v2->f0x40_f32;
                v123 = v2->f0x44_f32;
                v124 = v2->f0x48_f32;
                v125 = v98->f0x98_f32;
                v126 = v2->f0x4c_f32;
                shadow_2 = as_u32(v125);
                shadow_0 = as_u32(v124 * v119 - v123 * v120);
                v127 = v2->f0x38_f32;
                v128 = v2->f0x3c_f32;
                v129 = v2->f0x34_f32;
                shadow_0 = as_u32(as_f32(shadow_0) + v122 * v125 + v121 * v126);
                shadow_2 = as_u32(as_f32(shadow_2) * v126 - (v123 * v119 + v122 * v121 + v124 * v120));
                v130 = v121 * v129 + v127 * v119 + v128 * v120;
                v131 = v98->f0x98_f32;
                v132 = (v131 + v131) * v131 - 1.0f;
                v133 = v132 * v129 + (v128 * v119 - v120 * v127) * v131 * 2.0f + v130 * v121 * 2.0f + v98->f0x80_f32;
                v134 = v132 * v128 + (v121 * v127 - v129 * v119) * v131 * 2.0f + v130 * v120 * 2.0f + v98->f0x88_f32;
                v135 = v96 + 4;
                *(float_u *)v135 = v132 * v127 + (v120 * v129 - v128 * v121) * v131 * 2.0f + v130 * v119 * 2.0f + v98->f0x84_f32;
                v136 = shadow_0;
                *(float_u *)v96 = v133;
                v137 = v96 + 8;
                *(float_u *)v137 = v134;
                v138 = v96 + 12;
                *(uint32_u *)v138 = v136;
                v139 = shadow_2;
                v140 = v96 + 20;
                *(float_u *)v140 = v123 * v121 - v122 * v119 + v124 * v125 + v120 * v126;
                v141 = v96 + 16;
                *(float_u *)v141 = v122 * v120 - v124 * v121 + v123 * v125 + v119 * v126;
                v142 = v96 + 24;
                *(uint32_u *)v142 = v139;
                v143 = *(float_u *)v140;
                v144 = *(float_u *)v141;
                v145 = *(float_u *)v138;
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
                v159 = *(uint32_u *)v96;
                v160 = *(uint32_u *)v135;
                v161 = *(uint32_u *)v137;
                *(float_u *)(v96 + 28) = 1.0f - (v149 + v154);
                *(float_u *)(v96 + 32) = v153 + v152;
                *(float_u *)(v96 + 36) = v157 - v155;
                *(float_u *)(v96 + 40) = v152 - v153;
                *(float_u *)(v96 + 44) = 1.0f - (v149 + v150);
                *(float_u *)(v96 + 48) = v158 + v156;
                *(float_u *)(v96 + 56) = v158 - v156;
                *(float_u *)(v96 + 60) = 1.0f - (v154 + v150);
                *(float_u *)(v96 + 52) = v155 + v157;
                *(uint32_u *)(v96 + 64) = v159;
                *(uint32_u *)(v96 + 72) = v161;
                *(uint32_u *)(v96 + 68) = v160;
                v162 = v98->f0x94_f32;
                v163 = v98->f0x98_f32;
                v164 = v98->f0x90_f32;
                v165 = v162 + v162;
                v166 = v98->f0x8c_f32;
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
                v178 = v98->f0x84_32;
                v179 = v98->f0x80_32;
                shadow_0 = as_u32(1.0f - (v170 + v172));
                v180 = v98->f0x88_32;
                v181 = shadow_0;
                *(float_u *)(v96 + 76) = 1.0f - (v169 + v170);
                *(float_u *)(v96 + 80) = v171 + v173;
                *(float_u *)(v96 + 84) = v174 - v176;
                *(float_u *)(v96 + 88) = v173 - v171;
                *(float_u *)(v96 + 92) = 1.0f - (v169 + v172);
                *(float_u *)(v96 + 96) = v177 + v175;
                *(float_u *)(v96 + 100) = v176 + v174;
                *(float_u *)(v96 + 104) = v177 - v175;
                *(uint32_u *)(v96 + 108) = v181;
                *(uint32_u *)(v96 + 112) = v179;
                *(uint32_u *)(v96 + 116) = v178;
                *(uint32_u *)(v96 + 120) = v180;
            }
            *(ptr_u *)(v95 + a3->f0x4f0_64 + 8) = v2;
            *(uint32_u *)(v95 + a3->f0x4f0_64) = a3->f0x4fc_32;
        }
    } else {
        v182 = (struct s_141973630_35 *)v2->f0x18_64;
        if (v182 == NULL) {
            a3->f0x470_32 = v2->f0x34_32;
            a3->f0x474_32 = v2->f0x38_32;
            a3->f0x478_32 = v2->f0x3c_32;
            a3->f0x47c_32 = v2->f0x40_32;
            a3->f0x480_32 = v2->f0x44_32;
            a3->f0x484_32 = v2->f0x48_32;
            a3->f0x488_32 = v2->f0x4c_32;
            v183 = v2->f0x48_f32;
            v184 = v2->f0x44_f32;
            v185 = v2->f0x40_f32;
            v186 = v183 + v183;
            v187 = v185 + v185;
            v188 = v184 + v184;
            v189 = v186 * v183;
            v190 = v187 * v185;
            v191 = v2->f0x4c_f32;
            v192 = v186 * v191;
            v193 = v188 * v184;
            v194 = v187 * v184;
            v195 = v187 * v191;
            v196 = v188 * v191;
            v197 = v187 * v183;
            v198 = v188 * v183;
            v199 = v2->f0x3c_32;
            v200 = v2->f0x38_32;
            v201 = v2->f0x34_32;
            a3->f0x490_f32 = v192 + v194;
            a3->f0x494_f32 = v197 - v196;
            a3->f0x48c_f32 = v10 - (v189 + v193);
            a3->f0x498_f32 = v194 - v192;
            a3->f0x4a0_f32 = v198 + v195;
            a3->f0x49c_f32 = v10 - (v189 + v190);
            a3->f0x4a4_f32 = v196 + v197;
            a3->f0x4a8_f32 = v198 - v195;
            a3->f0x4ac_f32 = v10 - (v193 + v190);
            a3->f0x4b0_32 = v201;
            a3->f0x4b4_32 = v200;
            a3->f0x4b8_32 = v199;
            a3->f0x4dc_64 = 0x3f800000;
            a3->f0x4cc_64 = 0x3f800000;
            a3->f0x4bc_64 = 0x3f800000;
            a3->f0x4c4_64 = 0;
            a3->f0x4d4_64 = 0;
            a3->f0x4e4_64 = 0;
            v96 = (void *)a3 + 1136;
        } else {
            v202 = v182->f0x90_f32;
            v203 = v182->f0x94_f32;
            v204 = v182->f0x98_f32;
            v205 = v2->f0x44_f32;
            v206 = v2->f0x48_f32;
            v207 = v2->f0x40_f32;
            v208 = v182->f0x8c_f32;
            v209 = v2->f0x4c_f32;
            shadow_2 = as_u32(v204);
            shadow_0 = as_u32(v206 * v202 - v205 * v203);
            v210 = v2->f0x34_f32;
            v211 = v2->f0x38_f32;
            v212 = v2->f0x3c_f32;
            shadow_0 = as_u32(as_f32(shadow_0) + v204 * v207 + v209 * v208);
            shadow_2 = as_u32(as_f32(shadow_2) * v209 - (v205 * v202 + v207 * v208 + v206 * v203));
            v213 = v208 * v210 + v211 * v202 + v212 * v203;
            v214 = v182->f0x98_f32;
            v215 = (v214 + v214) * v214 - 1.0f;
            v216 = shadow_0;
            v217 = v215 * v211 + v214 * (v203 * v210 - v212 * v208) * 2.0f + v213 * v202 * 2.0f + v182->f0x84_f32;
            v218 = v215 * v212 + v214 * (v208 * v211 - v210 * v202) * 2.0f + v213 * v203 * 2.0f + v182->f0x88_f32;
            a3->f0x470_f32 = v215 * v210 + v214 * (v212 * v202 - v203 * v211) * 2.0f + v213 * v208 * 2.0f + v182->f0x80_f32;
            a3->f0x474_f32 = v217;
            a3->f0x478_f32 = v218;
            a3->f0x47c_32 = v216;
            v219 = shadow_2;
            a3->f0x484_f32 = v205 * v208 - v207 * v202 + v204 * v206 + v209 * v203;
            a3->f0x480_f32 = v207 * v203 - v206 * v208 + v204 * v205 + v209 * v202;
            a3->f0x488_32 = v219;
            v220 = a3->f0x484_f32;
            v221 = a3->f0x480_f32;
            v222 = a3->f0x47c_f32;
            v223 = v220 + v220;
            v224 = v222 + v222;
            v225 = v221 + v221;
            v226 = v223 * v220;
            v227 = v224 * v221;
            v228 = v224 * v222;
            v229 = a3->f0x488_f32;
            v230 = v223 * v229;
            v231 = v225 * v221;
            v232 = v225 * v229;
            v233 = v224 * v229;
            v234 = v224 * v220;
            v235 = v225 * v220;
            v236 = a3->f0x470_32;
            v237 = a3->f0x478_32;
            v238 = a3->f0x474_32;
            a3->f0x48c_f32 = 1.0f - (v226 + v231);
            a3->f0x490_f32 = v230 + v227;
            a3->f0x494_f32 = v234 - v232;
            a3->f0x498_f32 = v227 - v230;
            a3->f0x4a0_f32 = v235 + v233;
            a3->f0x49c_f32 = 1.0f - (v226 + v228);
            a3->f0x4a8_f32 = v235 - v233;
            a3->f0x4ac_f32 = 1.0f - (v231 + v228);
            a3->f0x4a4_f32 = v232 + v234;
            a3->f0x4b0_32 = v236;
            a3->f0x4b4_32 = v238;
            a3->f0x4b8_32 = v237;
            v239 = v182->f0x94_f32;
            v240 = v182->f0x90_f32;
            v241 = v182->f0x8c_f32;
            v242 = v239 + v239;
            v243 = v241 + v241;
            v244 = v240 + v240;
            v245 = v242 * v239;
            v246 = v243 * v241;
            v247 = v182->f0x98_f32;
            v248 = v242 * v247;
            v249 = v244 * v240;
            v250 = v243 * v240;
            v251 = v243 * v247;
            v252 = v244 * v247;
            v253 = v243 * v239;
            v254 = v244 * v239;
            v255 = v182->f0x88_32;
            v256 = v182->f0x84_32;
            v257 = v182->f0x80_32;
            a3->f0x4c0_f32 = v248 + v250;
            a3->f0x4c4_f32 = v253 - v252;
            a3->f0x4bc_f32 = 1.0f - (v245 + v249);
            a3->f0x4c8_f32 = v250 - v248;
            a3->f0x4d0_f32 = v254 + v251;
            a3->f0x4cc_f32 = 1.0f - (v245 + v246);
            a3->f0x4d4_f32 = v252 + v253;
            a3->f0x4d8_f32 = v254 - v251;
            a3->f0x4dc_f32 = 1.0f - (v249 + v246);
            a3->f0x4e0_32 = v257;
            a3->f0x4e4_32 = v256;
            a3->f0x4e8_32 = v255;
            v96 = (void *)a3 + 1136;
        }
    }
    local_d0 = a4;
    local_d8 = (uint64_t)a3 + 8;
    this->f0x44_32 = 0;
    this->f0x64_32 = 0;
    this->f0x74_32 = 0;
    sub_1419756f0(this);
    if (this->f0x78_8 == 0) {
        v258 = v2->f0x20_64;
        v259 = v1->f0x20_64;
        v260 = v8;
        v261 = v96;
    } else {
        v258 = v1->f0x20_64;
        v259 = v2->f0x20_64;
        v260 = v96;
        v261 = v8;
    }
    v262 = a2(v259 + 32, v258 + 32, v260, v261, this, &local_d8) /* likely */;
    sub_141975620(this, v8, v96);
    return v262;
}
