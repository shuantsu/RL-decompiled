/* sub_140287cb0 @ 0x140287cb0
 * 7027 bytes, 156 blocks, 1571 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140287e3d (indirect)
 *   0x140287e52 (indirect)
 *   0x140287e67 (indirect)
 *   0x140287e74 sub_14028aaa0
 *   0x140288027 sqrtf (import)
 *   0x140288125 sub_14028a020
 *   0x140288172 sqrtf (import)
 *   0x1402881e5 sub_14028a020
 *   0x140288237 sqrtf (import)
 *   0x1402882b1 sub_14028a020
 *   0x1402882fd sqrtf (import)
 *   0x1402883a5 sqrtf (import)
 *   0x14028848a sinf (import)
 *   0x1402884ce sqrtf (import)
 *   0x1402884ff cosf (import)
 *   0x1402885d1 sub_140283440
 *   0x1402886bd sub_140289830
 *   0x1402889a1 sqrtf (import)
 *   0x140288a88 sinf (import)
 *   0x140288ace sqrtf (import)
 *   0x140288b0f cosf (import)
 *   0x140288bf7 sub_140283440
 *   0x140288df8 sub_140289830
 *   0x1402890ab sqrtf (import)
 *   0x14028916c sinf (import)
 *   0x1402891a6 sqrtf (import)
 *   0x1402891d2 cosf (import)
 *   0x1402892a5 sub_140283440
 *   0x14028940f sub_140289830
 * structure: 66 ifs, 0 switches, 1 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 36 loads from read-only memory folded
 * globals:
 *   0x1423afe4c g_1423afe4c write 2
 *   0x1423afe4d g_1423afe4d read 1
 *   0x1423afe50 g_1423afe50 read|write 4
 * interface:
 *   signature: void sub_140287cb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140287cb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140287cb0_32 * */
    uint64_t f0x10_64; /* struct s_140287cb0_33 * */
    uint64_t f0x18_64; /* struct s_140287cb0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140287cb0_1) == 32, "");

struct s_140287cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[32];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140287cb0_0) == 116, "");

struct s_140287cb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140287cb0_32) == 12, "");

struct s_140287cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_140287cb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140287cb0_33) == 216, "");

struct s_140287cb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint64_t f0x30_64; /* struct s_140287cb0_34 * */
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64; /* struct s_140287cb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140287cb0_34) == 88, "");

struct s_140287cb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[24];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[8];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[8];
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140287cb0_35) == 156, "");

struct s_140287cb0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140287cb0_36) == 16, "");

struct s_140287cb0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140287cb0_37) == 44, "");

struct s_140287cb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140287cb0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140287cb0_38) == 32, "");

struct s_140287cb0_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140287cb0_39) == 60, "");

struct s_140287cb0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140287cb0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140287cb0_40) == 32, "");

struct s_140287cb0_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140287cb0_41) == 44, "");

struct s_140287cb0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140287cb0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140287cb0_42) == 32, "");

struct s_140287cb0_43 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140287cb0_43) == 60, "");

struct s_140287cb0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140287cb0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140287cb0_44) == 32, "");

struct s_140287cb0_45 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140287cb0_45) == 60, "");

// 0x140287cb0 sub_140287cb0 (7027 bytes)
// likely: that there is no result (heuristic)
void sub_140287cb0(struct s_140287cb0_0 *a1, struct s_140287cb0_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    struct s_140287cb0_32 *v1;
    struct s_140287cb0_34 *v2;
    struct s_140287cb0_35 *v3;
    uint32_t v4, v7, v9, v10, v15, v43, v53, v56, v76, v191, v260, v263;
    int32_t v5, v6, v8, v12;
    void *v11, *v51;
    uint64_t v13, v14, v118, v198;
    struct s_140287cb0_36 *v16;
    uint8_t v17, v156, v231, v233;
    float v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v44, v45, v46, v47, v49, v50, v54, v55, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v92, v93, v94, v95, v96, v97, v99, v100, v101, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v114, v115, v116, v117, v120, v121, v122, v123,
        v124, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v157, v158, v159, v161,
        v162, v163, v164, v165, v166, v168, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v186, v187, v188, v189, v190, v192, v194, v195, v196, v197, v200, v201,
        v202, v203, v204, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v217, v218, v220,
        v221, v222, v223, v224, v226, v227, v228, v229, v232, v235, v236, v238, v239, v240, v241, v242,
        v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v258, v259,
        v261, v264, v265, v266, v268, v269, v270, v271, v272, v274, v275, v276, v277, v278, v280, v281,
        v282, v283, v284, v286, v287, v288, v289, v290;
    uint128_t v28, v48, v52, v91, v98, v102, v113, v143, v144, v145, v160, v167, v169, v193, v216, v219,
        v225, v234, v237, v262;
    struct s_140287cb0_37 *v29;
    struct s_140287cb0_39 *v119, *v125;
    struct s_140287cb0_40 *v184;
    struct s_140287cb0_41 *v185;
    struct s_140287cb0_43 *v199, *v205;
    struct s_140287cb0_44 *v230;
    struct s_140287cb0_45 *v257, *v267, *v273, *v279, *v285;
    uint8_t local_208;
    uint32_t local_200;
    uint32_t local_1f8;
    uint32_t local_1e8;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint8_t local_1c8[16];
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint8_t local_1a8[16];
    uint32_t local_198;
    uint32_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158[16];
    uint32_t local_148;
    uint64_t local_140;
    uint8_t local_138[16];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[16];
    uint64_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    v1 = (struct s_140287cb0_32 *)a2->f0x8_64;
    local_140 = (uint64_t)a2;
    if (v1->f0x8_32 != 1) {
        return;
    }
    v2 = *(ptr_u *)(a2->f0x10_64 + 208);
    if (v2->f0x8_32 == 22) {
        v2 = (struct s_140287cb0_34 *)v2->f0x30_64;
    }
    v3 = (struct s_140287cb0_35 *)v2->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (a4 << 21) | a5;
    v5 = ~(v4 << 15) + v4;
    v6 = ((v5 >> 10) ^ v5) * 9;
    v7 = (v6 >> 6) ^ v6;
    v8 = v7 + ~(v7 << 11);
    v9 = ((v8 >> 16) ^ v8) & (v3->f0x50_32 - 1);
    if (v9 >= v3->f0xc_32) {
        return;
    }
    v10 = *(uint32_u *)(v3->f0x18_64 + ((int64_t)(int32_t)v9 << 2));
    if (v10 == -1) {
        return;
    }
    v11 = (void *)v3->f0x78_64;
    v12 = v10;
    for (;;) {
        v13 = v12;
        v14 = v13 << 2;
        if (v4 == *(uint32_u *)(v11 + v14)) break;
        v15 = *(uint32_u *)(v3->f0x38_64 + v14);
        if (v15 == -1) {
            return;
        }
        v12 = v15;
    }
    v16 = (struct s_140287cb0_36 *)((v13 << 4) + v3->f0x58_64);
    local_108 = (uint64_t)v16;
    if (v16 == NULL) {
        return;
    }
    v17 = (uint8_t)a6 & 1;
    local_17c = 0x3f800000;
    if (v17 != 0) {
        local_1b8 = 0xbf800000;
    } else {
        local_1b8 = 0x3f800000;
    }
    VCALL(v1, 27)(v1, 0, local_138, v4) /* likely */;
    VCALL(v1, 27)(v1, 1, local_158) /* likely */;
    VCALL(v1, 27)(v1, 2, local_118) /* likely */;
    sub_14028aaa0(v1, &local_168);
    v18 = *(float_u *)local_138;
    v19 = *(float_u *)&local_138[4];
    v20 = *(float_u *)local_158 - v18;
    v21 = *(float_u *)&local_138[8];
    v22 = *(float_u *)&local_158[4] - v19;
    v23 = *(float_u *)&local_158[8] - v21;
    v24 = v22 * v22 + v20 * v20 + v23 * v23;
    if (!(1.1920929e-7f > v24)) {
        v25 = ((a1->f0x14_f32 - v19) * v22 + (a1->f0x10_f32 - v18) * v20 + (a1->f0x18_f32 - v21) * v23) / v24;
        if (!(0.0f > v25)) {
            v26 = f32_min_x86(1.0f, v25);
        } else {
            v26 = 0.0f;
        }
        *(float_u *)local_1a8 = v22 * v26 + v19;
        *(float_u *)local_f8 = v23 * v26 + v21;
        v27 = v20 * v26 + v18;
    } else {
        v28 = *(uint128_u *)local_138;
        *(uint128_u *)local_f8 = v_shuffle32x4(v28, v28, 2, 2, 6, 6);
        *(uint128_u *)local_1a8 = v_shuffle32x4(v28, v28, 1, 1, 5, 5);
        v27 = as_f32((uint32_t)v28);
    }
    v29 = (struct s_140287cb0_37 *)a2->f0x18_64;
    v30 = a1->f0x44_f32;
    v31 = a1->f0x40_f32;
    v32 = a1->f0x48_f32;
    v33 = v30 * v29->f0x10_f32;
    local_208 = 0;
    v34 = v32 * v29->f0x20_f32;
    local_11c = 0;
    v35 = v31 * v29->f0x4_f32;
    *(uint128_u *)local_1c8 = *(uint128_u *)&a1->f0x10_32;
    v36 = v33 + v31 * v29->f0x0_f32 + v34;
    v37 = v32 * v29->f0x28_f32;
    v38 = v35 + v30 * v29->f0x14_f32 + v32 * v29->f0x24_f32;
    v39 = v31 * v29->f0x8_f32 + v30 * v29->f0x18_f32 + v37;
    v40 = v39 * v39;
    v41 = v38 * v38 + v36 * v36 + v40;
    if (0.0f > v41) {
        v42 = as_f32((uint32_t)sqrtf(0, v40, v41, v37) /* likely */);
    } else {
        v42 = f32_sqrt(v41);
    }
    v43 = *(uint32_u *)&g_1423afe50;
    local_200 = 0x5d5e0b6b;
    local_180 = 0;
    local_1b4 = 0;
    local_178 = 0;
    v44 = 1.0f / v42;
    v45 = v36 * v44;
    v46 = v38 * v44;
    v47 = v39 * v44;
    local_128 = as_u32(v45);
    local_124 = as_u32(v46);
    local_120 = as_u32(v47);
    if (((uint8_t)v43 & 1) != 0) {
        if (*(uint8_t *)&g_1423afe4d == 0) {
            v48 = 0;
        } else {
            v48 = 0x3ee4f8b588e368f1;
        }
    } else {
        *(uint32_u *)&g_1423afe50 = v43 | 1;
        *(uint16_u *)&g_1423afe4c = 257;
        v48 = 0x3ee4f8b588e368f1;
    }
    v49 = v3->f0x98_f32;
    v50 = *(float_u *)&local_1c8[4];
    v51 = (void *)v16 + 4;
    v52 = (uint128_t)*(uint32_u *)v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    local_188 = *(uint32_u *)&local_1c8[8];
    v53 = *(uint32_u *)local_1c8;
    v54 = as_f32((uint32_t)v_fconvert64to32x2(v48));
    v55 = 1.0f - v54;
    local_1e8 = as_u32(v54);
    local_198 = v53;
    *(uint128_u *)local_e8 = v52;
    if (!(v49 > as_f32((uint32_t)v52))) {
        v56 = 0xffffffff;
    } else {
        sub_14028a020((void *)a1 + 16, local_138, local_158, local_1c8, v54, v55);
        v57 = v50 - *(float_u *)&local_1c8[4];
        v58 = as_f32(local_188) - *(float_u *)&local_1c8[8];
        v59 = as_f32(local_198) - *(float_u *)local_1c8;
        v60 = v57 * v57 + v59 * v59 + v58 * v58;
        if (0.0f > v60) {
            v61 = as_f32((uint32_t)sqrtf((void *)a1 + 16, local_138, local_158, local_1c8) /* likely */);
        } else {
            v61 = f32_sqrt(v60);
        }
        if (1e18f > v61) {
            local_200 = as_u32(v61);
        }
        v56 = (uint32_t)(1e18f > v61) - 1;
        v54 = as_f32(local_1e8);
        if (1.1920929e-7f > v61) {
            local_180 = 1;
        }
    }
    if (!(v49 > as_f32(v16->f0x8_32 & 0x7fffffff))) {
        v62 = as_f32(local_188);
    } else {
        sub_14028a020((void *)a1 + 16, local_158, local_118, local_1c8, v54, v55);
        v63 = v50 - *(float_u *)&local_1c8[4];
        v64 = as_f32(local_198) - *(float_u *)local_1c8;
        v62 = as_f32(local_188);
        v65 = v62 - *(float_u *)&local_1c8[8];
        v66 = v63 * v63 + v64 * v64 + v65 * v65;
        if (0.0f > v66) {
            v67 = as_f32((uint32_t)sqrtf((void *)a1 + 16, local_158, local_118, local_1c8) /* likely */);
        } else {
            v67 = f32_sqrt(v66);
        }
        if (as_f32(local_200) > v67) {
            local_200 = as_u32(v67);
            v56 = 1;
        }
        local_1b4 = 1.1920929e-7f > v67 ? 1 : local_1b4;
    }
    if (v49 > as_f32(v16->f0xc_32 & 0x7fffffff)) {
        sub_14028a020((void *)a1 + 16, local_118, local_138, local_1c8, local_1e8, v55);
        v68 = v62 - *(float_u *)&local_1c8[8];
        v69 = as_f32(local_198) - *(float_u *)local_1c8;
        v70 = v50 - *(float_u *)&local_1c8[4];
        v71 = v70 * v70 + v69 * v69 + v68 * v68;
        if (0.0f > v71) {
            v72 = as_f32((uint32_t)sqrtf((void *)a1 + 16, local_118, local_138, local_1c8) /* likely */);
        } else {
            v72 = f32_sqrt(v71);
        }
        v56 = as_f32(local_200) > v72 ? 2 : v56;
        local_178 = 1.1920929e-7f > v72 ? 1 : local_178;
    }
    v73 = as_f32(local_160);
    v74 = as_f32(local_164);
    v75 = as_f32(local_168);
    if (!(v3->f0x98_f32 > *(float_u *)local_e8)) {
        v76 = 0;
    } else {
        v77 = v50 - *(float_u *)local_1a8;
        v78 = as_f32(local_188) - *(float_u *)local_f8;
        v79 = as_f32(local_198) - v27;
        v80 = v79 * v79;
        v81 = v77 * v77 + v80 + v78 * v78;
        if (0.0f > v81) {
            v82 = as_f32((uint32_t)sqrtf(v81, v80, u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) /* likely */);
            v83 = 0.5f;
        } else {
            v82 = f32_sqrt(v81);
            v83 = 0.5f;
        }
        if (!(v3->f0x94_f32 > v82) || (v56 != 0 && local_180 != 1)) {
            v76 = 0;
        } else {
            v84 = *(float_u *)&local_138[4] - *(float_u *)&local_158[4];
            v85 = *(float_u *)local_138 - *(float_u *)local_158;
            v86 = *(float_u *)v51;
            *(uint32_u *)&local_1c8[12] = 0;
            local_208 = 1;
            local_180 = as_u32(v84);
            *(float_u *)&local_1c8[4] = v84;
            v87 = *(float_u *)&local_138[8] - *(float_u *)&local_158[8];
            local_1d4 = as_u32(v85);
            *(float_u *)local_1c8 = v85;
            local_1e8 = as_u32(v87);
            *(float_u *)&local_1c8[8] = v87;
            if (f32_unordered(v86, 0.0f) || f32_lessgreater(v86, 0.0f)) {
                if ((*(uint8_t *)v16 & 1) == 0) {
                    v88 = -1.0f;
                } else {
                    v88 = as_f32(local_17c);
                }
                local_1d8 = as_u32(v88);
                local_170 = as_u32(v75 * v88);
                local_174 = as_u32(v74 * v88);
                v89 = v73 * v88;
                v90 = v86 * v83;
                local_1f8 = as_u32(v89);
                local_148 = as_u32(v90);
                v91 = sinf(v90, v89, u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v86) /* likely */;
                v92 = as_f32(local_180);
                local_200 = v91;
                v93 = as_f32(local_1e8);
                v94 = v93 * v93;
                v95 = v92 * v92 + v85 * v85 + v94;
                if (0.0f > v95) {
                    v96 = as_f32((uint32_t)sqrtf(v95, 0.0, v94, v91) /* likely */);
                    v91 = local_200;
                } else {
                    v96 = f32_sqrt(v95);
                }
                v97 = as_f32((uint32_t)v91) / v96;
                v98 = local_148;
                v99 = v97 * as_f32(local_1e8);
                v100 = v97 * as_f32(local_1d4);
                v101 = v97 * as_f32(local_180);
                local_200 = as_u32(v99);
                v102 = cosf(v98, __noarg, __noarg, insert128(v91, as_u32(v99), 0, 32)) /* likely */;
                v103 = as_f32(local_200) * v74;
                local_15c = v102;
                *(float_u *)local_1a8 = as_f32((uint32_t)v102) * v75 + v101 * v73 - v103;
                v104 = as_f32(local_200);
                *(float_u *)&local_1a8[4] = v104 * v75 + as_f32((uint32_t)v102) * v74 - v100 * v73;
                v105 = as_f32(as_u32(v100) ^ 0x80000000);
                local_168 = as_u32(v105);
                local_164 = as_u32(v101) ^ 0x80000000;
                local_160 = as_u32(v104) ^ 0x80000000;
                *(float_u *)&local_1a8[8] = as_f32((uint32_t)v102) * v73 + v100 * v74 - v101 * v75;
                *(float_u *)&local_1a8[12] = v105 * v75 - v101 * v74 - v104 * v73;
                sub_140283440(local_1a8, &local_168);
                v106 = *(float_u *)local_1a8;
                v107 = *(float_u *)&local_1a8[4];
                v108 = *(float_u *)&local_1a8[8];
                if ((*(uint8_t *)v16 & 8) != 0) {
                    v106 = v106 * -1.0f;
                    v107 = v107 * -1.0f;
                    v108 = v108 * -1.0f;
                }
                v109 = as_f32(local_1d8);
                v110 = as_f32(local_174);
                v111 = as_f32(local_170);
                v112 = as_f32(local_1f8);
                if (v3->f0x88_f32 > v46 * v110 + v45 * v111 + v47 * v112) {
                    if (v3->f0x88_f32 > v45 * (v106 * v109) + v46 * (v107 * v109) + v47 * (v108 * v109)) {
                        v76 = 1;
                        goto L_b76;
                    }
                    v112 = as_f32(local_1f8);
                }
                v113 = *(uint32_u *)v51;
                local_168 = as_u32(v111);
                local_164 = as_u32(v110);
                local_160 = as_u32(v112);
                local_15c = 0;
                if ((uint8_t)sub_140289830(local_1c8, &local_168, &local_128, v113, local_1a8) == 0) {
                    v76 = 0;
                } else {
                    v114 = *(float_u *)&local_1a8[8];
                    v115 = *(float_u *)&local_1a8[4];
                    v116 = *(float_u *)local_1a8;
                    if (((uint8_t)a6 & 4) != 0 || (v117 = as_f32(local_1b8), v75 * v117 * v116 + v74 * v117 * v115 + v73 * v117 * v114 > 0.0f)) {
                        v118 = local_140 + 24;
                        v119 = *(ptr_u *)v118;
                        v120 = v115 * v119->f0x14_f32 + v116 * v119->f0x10_f32 + v114 * v119->f0x18_f32;
                        v121 = v115 * v119->f0x24_f32 + v116 * v119->f0x20_f32 + v114 * v119->f0x28_f32;
                        a1->f0x40_f32 = v115 * v119->f0x4_f32 + v116 * v119->f0x0_f32 + v114 * v119->f0x8_f32;
                        a1->f0x44_f32 = v120;
                        a1->f0x48_f32 = v121;
                        a1->f0x4c_32 = 0;
                        v122 = a1->f0x70_f32;
                        v123 = a1->f0x34_f32 - v122 * v120;
                        v124 = a1->f0x38_f32 - v122 * v121;
                        a1->f0x20_f32 = a1->f0x30_f32 - v122 * a1->f0x40_f32;
                        a1->f0x24_f32 = v123;
                        a1->f0x28_f32 = v124;
                        a1->f0x2c_32 = 0;
                        v125 = *(ptr_u *)v118;
                        v126 = v123 - v125->f0x34_f32;
                        v127 = a1->f0x20_f32 - v125->f0x30_f32;
                        v128 = v124 - v125->f0x38_f32;
                        v129 = v126 * v125->f0x14_f32 + v127 * v125->f0x4_f32 + v128 * v125->f0x24_f32;
                        v130 = v126 * v125->f0x18_f32 + v127 * v125->f0x8_f32 + v128 * v125->f0x28_f32;
                        a1->f0x10_f32 = v126 * v125->f0x10_f32 + v127 * v125->f0x0_f32 + v128 * v125->f0x20_f32;
                        a1->f0x14_f32 = v129;
                        a1->f0x18_f32 = v130;
                        a1->f0x1c_32 = 0;
                        v76 = 0;
                    } else {
                        v76 = 0;
                    }
                }
            } else {
                v76 = 1;
            }
        }
    }
L_b76:
    v131 = *(float_u *)&local_118[4];
    v132 = *(float_u *)local_118;
    v133 = v131 - *(float_u *)&local_158[4];
    v134 = *(float_u *)&local_118[8];
    v135 = v132 - *(float_u *)local_158;
    v136 = v134 - *(float_u *)&local_158[8];
    local_1f8 = as_u32(v133);
    local_1d8 = as_u32(v136);
    v137 = v133 * v133 + v135 * v135 + v136 * v136;
    if (!(1.1920929e-7f > v137)) {
        v138 = ((as_f32(local_198) - *(float_u *)local_158) * v135 + (v50 - *(float_u *)&local_158[4]) * as_f32(local_1f8) + (as_f32(local_188) - *(float_u *)&local_158[8]) * as_f32(local_1d8)) / v137;
        if (0.0f > v138) {
            v139 = 0.0f;
        } else {
            v139 = f32_min_x86(as_f32(local_17c), v138);
        }
        v140 = v139 * as_f32(local_1d8) + *(float_u *)&local_158[8];
        v141 = v139 * v135 + *(float_u *)local_158;
        v142 = v139 * as_f32(local_1f8) + *(float_u *)&local_158[4];
    } else {
        v143 = *(uint128_u *)local_158;
        v140 = as_f32((uint32_t)v_shuffle32x4(v143, v143, 2, 2, 6, 6));
        v141 = as_f32((uint32_t)v143);
        v142 = as_f32((uint32_t)v_shuffle32x4(v143, v143, 1, 1, 5, 5));
    }
    if (!(v3->f0x98_f32 > as_f32(v16->f0x8_32 & 0x7fffffff))) {
        v144 = (uint128_t)as_u32(v131);
        v145 = (uint128_t)as_u32(v134);
    } else {
        v146 = as_f32(local_188) - v140;
        v147 = as_f32(local_198) - v141;
        v148 = v50 - v142;
        v149 = v147 * v147;
        v150 = v148 * v148 + v149 + v146 * v146;
        if (0.0f > v150) {
            v151 = as_f32((uint32_t)sqrtf(v150, v149, u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) /* likely */);
        } else {
            v151 = f32_sqrt(v150);
        }
        if (!(v3->f0x94_f32 > v151)) {
            v144 = (uint128_t)as_u32(v131);
            v145 = (uint128_t)as_u32(v134);
        } else if (v56 == 1 || local_1b4 == 1) {
            v152 = as_f32(v16->f0x8_32);
            v153 = *(float_u *)local_158 - v132;
            local_15c = 0;
            local_208 = 1;
            local_1e8 = as_u32(v153);
            local_168 = as_u32(v153);
            v154 = *(float_u *)&local_158[4] - v131;
            local_1b4 = as_u32(v154);
            local_164 = as_u32(v154);
            v155 = *(float_u *)&local_158[8] - v134;
            local_200 = as_u32(v155);
            local_160 = as_u32(v155);
            if (f32_unordered(v152, 0.0f) || f32_lessgreater(v152, 0.0f)) {
                v156 = v16->f0x0_32;
                if ((v156 & 2) == 0) {
                    v157 = -1.0f;
                } else {
                    v157 = as_f32(local_17c);
                }
                local_1f8 = as_u32(v157);
                local_1d8 = as_u32(v75 * v157);
                local_180 = as_u32(v74 * v157);
                v158 = v73 * v157;
                v159 = v152 * 0.5f;
                local_1d4 = as_u32(v158);
                local_174 = as_u32(v159);
                v160 = sinf(v159, v158, u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v152) /* likely */;
                v161 = as_f32(local_1b4);
                v162 = as_f32(local_1e8);
                v163 = as_f32(local_200);
                local_170 = v160;
                v164 = v163 * v163;
                v165 = v161 * v161 + v162 * v162 + v164;
                if (0.0f > v165) {
                    v166 = as_f32((uint32_t)sqrtf(v165, 0.0, v164, v162) /* likely */);
                    v167 = local_1e8;
                    v161 = as_f32(local_1b4);
                    v163 = as_f32(local_200);
                } else {
                    v166 = f32_sqrt(v165);
                    v167 = (uint128_t)as_u32(v162);
                }
                v168 = as_f32(local_170) / v166;
                v169 = local_174;
                v170 = as_f32((uint32_t)v167) * v168;
                local_1e8 = as_u32(v170);
                local_1b4 = as_u32(v161 * v168);
                local_200 = as_u32(v163 * v168);
                v171 = as_f32((uint32_t)cosf(v169, v168, __noarg, insert128(v167, as_u32(v170), 0, 32)) /* likely */);
                *(float_u *)&local_1c8[12] = v171;
                v172 = v75 * as_f32(local_200) + v74 * v171;
                *(float_u *)local_1a8 = v75 * v171 + v73 * as_f32(local_1b4) - v74 * as_f32(local_200);
                v173 = as_f32(local_1e8);
                v174 = as_f32(as_u32(v173) ^ 0x80000000);
                *(float_u *)local_1c8 = v174;
                *(float_u *)&local_1a8[4] = v172 - v73 * v173;
                v175 = as_f32(local_1b4);
                *(uint32_u *)&local_1c8[4] = as_u32(v175) ^ 0x80000000;
                *(float_u *)&local_1a8[8] = v73 * v171 + v74 * v173 - v75 * v175;
                v176 = as_f32(local_200);
                *(uint32_u *)&local_1c8[8] = as_u32(v176) ^ 0x80000000;
                *(float_u *)&local_1a8[12] = v75 * v174 - v74 * v175 - v73 * v176;
                sub_140283440(local_1a8, local_1c8);
                v177 = *(float_u *)local_1a8;
                v178 = *(float_u *)&local_1a8[4];
                v179 = *(float_u *)&local_1a8[8];
                if ((v156 & 0x10) != 0) {
                    v178 = v178 * -1.0f;
                    v179 = v179 * -1.0f;
                    v177 = v177 * -1.0f;
                }
                v180 = as_f32(local_1f8);
                if (!(v3->f0x88_f32 > as_f32(local_180) * v46 + as_f32(local_1d8) * v45 + as_f32(local_1d4) * v47) || !(v3->f0x88_f32 > v45 * (v180 * v177) + v46 * (v178 * v180) + v47 * (v179 * v180))) {
                    v181 = a1->f0x44_f32;
                    v182 = a1->f0x40_f32;
                    v183 = a1->f0x48_f32;
                    v184 = (struct s_140287cb0_40 *)local_140;
                    v16 = (struct s_140287cb0_36 *)local_108;
                    *(uint32_u *)&local_1c8[12] = 0;
                    local_11c = 0;
                    v185 = (struct s_140287cb0_41 *)v184->f0x18_64;
                    v186 = v182 * v185->f0x8_f32;
                    v187 = v181 * v185->f0x18_f32;
                    v188 = v182 * v185->f0x4_f32 + v181 * v185->f0x14_f32;
                    v189 = v181 * v185->f0x10_f32 + v182 * v185->f0x0_f32 + v183 * v185->f0x20_f32;
                    local_128 = local_1d8;
                    local_124 = local_180;
                    v190 = v183 * v185->f0x28_f32;
                    v191 = local_1d4;
                    v192 = v188 + v183 * v185->f0x24_f32;
                    *(float_u *)local_1c8 = v189;
                    local_120 = v191;
                    *(float_u *)&local_1c8[4] = v192;
                    v193 = v16->f0x8_32;
                    *(float_u *)&local_1c8[8] = v186 + v187 + v190;
                    if ((uint8_t)sub_140289830(&local_168, &local_128, local_1c8, v193, local_1a8) == 0) {
                        v144 = *(uint32_u *)&local_118[4];
                        v132 = *(float_u *)local_118;
                        v145 = *(uint32_u *)&local_118[8];
                    } else {
                        v194 = *(float_u *)&local_1a8[8];
                        v195 = *(float_u *)&local_1a8[4];
                        v196 = *(float_u *)local_1a8;
                        if (((uint8_t)a6 & 4) != 0 || (v197 = as_f32(local_1b8), v75 * v197 * v196 + v74 * v197 * v195 + v73 * v197 * v194 > 0.0f)) {
                            v198 = local_140 + 24;
                            v199 = *(ptr_u *)v198;
                            v200 = v195 * v199->f0x14_f32 + v196 * v199->f0x10_f32 + v194 * v199->f0x18_f32;
                            v201 = v195 * v199->f0x24_f32 + v196 * v199->f0x20_f32 + v194 * v199->f0x28_f32;
                            a1->f0x40_f32 = v195 * v199->f0x4_f32 + v196 * v199->f0x0_f32 + v194 * v199->f0x8_f32;
                            a1->f0x44_f32 = v200;
                            a1->f0x48_f32 = v201;
                            a1->f0x4c_32 = 0;
                            v202 = a1->f0x70_f32;
                            v203 = a1->f0x34_f32 - v202 * v200;
                            v204 = a1->f0x38_f32 - v202 * v201;
                            a1->f0x20_f32 = a1->f0x30_f32 - v202 * a1->f0x40_f32;
                            a1->f0x24_f32 = v203;
                            a1->f0x28_f32 = v204;
                            a1->f0x2c_32 = 0;
                            v205 = *(ptr_u *)v198;
                            v206 = v203 - v205->f0x34_f32;
                            v207 = a1->f0x20_f32 - v205->f0x30_f32;
                            v208 = v204 - v205->f0x38_f32;
                            v209 = v206 * v205->f0x14_f32 + v207 * v205->f0x4_f32 + v208 * v205->f0x24_f32;
                            v210 = v206 * v205->f0x18_f32 + v207 * v205->f0x8_f32 + v208 * v205->f0x28_f32;
                            a1->f0x10_f32 = v206 * v205->f0x10_f32 + v207 * v205->f0x0_f32 + v208 * v205->f0x20_f32;
                            a1->f0x14_f32 = v209;
                            a1->f0x18_f32 = v210;
                            a1->f0x1c_32 = 0;
                            v144 = *(uint32_u *)&local_118[4];
                            v132 = *(float_u *)local_118;
                            v145 = *(uint32_u *)&local_118[8];
                        } else {
                            v144 = *(uint32_u *)&local_118[4];
                            v132 = *(float_u *)local_118;
                            v145 = *(uint32_u *)&local_118[8];
                        }
                    }
                } else {
                    v144 = (uint128_t)as_u32(v131);
                    v145 = (uint128_t)as_u32(v134);
                    v16 = (struct s_140287cb0_36 *)local_108;
                    v76 = v76 + 1;
                }
            } else {
                v144 = (uint128_t)as_u32(v131);
                v145 = (uint128_t)as_u32(v134);
                v76 = v76 + 1;
            }
        } else {
            v144 = (uint128_t)as_u32(v131);
            v145 = (uint128_t)as_u32(v134);
        }
    }
    v211 = *(float_u *)&local_138[4] - as_f32((uint32_t)v144);
    v212 = *(float_u *)local_138 - v132;
    v213 = *(float_u *)&local_138[8] - as_f32((uint32_t)v145);
    local_1f8 = as_u32(v211);
    local_1d4 = as_u32(v212);
    local_1d8 = as_u32(v213);
    v214 = v211 * v211 + v212 * v212 + v213 * v213;
    if (!(1.1920929e-7f > v214)) {
        v215 = ((v50 - as_f32((uint32_t)v144)) * as_f32(local_1f8) + (as_f32(local_198) - v132) * as_f32(local_1d4) + (as_f32(local_188) - as_f32((uint32_t)v145)) * as_f32(local_1d8)) / v214;
        if (!(0.0f > v215)) {
            v216 = (uint128_t)as_u32(f32_min_x86(as_f32(local_17c), v215));
        } else {
            v216 = 0;
        }
        v217 = as_f32((uint32_t)v216) * as_f32(local_1f8) + as_f32((uint32_t)v144);
        v218 = as_f32((uint32_t)v216) * as_f32(local_1d8) + as_f32((uint32_t)v145);
        v219 = insert128(v216, as_u32(as_f32((uint32_t)v216) * as_f32(local_1d4) + v132), 0, 32);
    } else {
        v219 = *(uint128_u *)local_118;
        v217 = as_f32((uint32_t)v_shuffle32x4(v219, v219, 1, 1, 5, 5));
        v218 = as_f32((uint32_t)v_shuffle32x4(v219, v219, 2, 2, 6, 6));
    }
    if (v3->f0x98_f32 > as_f32(v16->f0xc_32 & 0x7fffffff)) {
        v220 = v50 - v217;
        v221 = as_f32(local_188) - v218;
        v222 = as_f32(local_198) - as_f32((uint32_t)v219);
        v223 = v222 * v222;
        v224 = v220 * v220 + v223 + v221 * v221;
        if (0.0f > v224) {
            v225 = sqrtf(v224, v223, u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v219) /* likely */;
        } else {
            v225 = (uint128_t)as_u32(f32_sqrt(v224));
        }
        if (v3->f0x94_f32 > as_f32((uint32_t)v225) && (v56 == 2 || local_178 == 1)) {
            v226 = as_f32((uint32_t)v145) - *(float_u *)&local_138[8];
            v227 = v132 - *(float_u *)local_138;
            v228 = as_f32((uint32_t)v144) - *(float_u *)&local_138[4];
            v229 = v16->f0xc_f32;
            local_15c = 0;
            local_168 = as_u32(v227);
            local_164 = as_u32(v228);
            local_170 = as_u32(v226);
            local_160 = as_u32(v226);
            if (!f32_unordered(v229, 0.0f) && !f32_lessgreater(v229, 0.0f)) {
                v76 = v76 + 1;
                v230 = (struct s_140287cb0_44 *)local_140;
                v231 = a6;
                v232 = as_f32(local_1b8);
                goto L_b143;
            }
            v233 = v16->f0x0_32;
            if ((v233 & 4) == 0) {
                local_17c = 0xbf800000;
                v234 = 0xbf800000;
            } else {
                v234 = local_17c;
            }
            local_1f8 = as_u32(v75 * as_f32((uint32_t)v234));
            v235 = as_f32((uint32_t)v234) * v74;
            local_1d4 = as_u32(as_f32((uint32_t)v234) * v73);
            v236 = v229 * 0.5f;
            local_148 = as_u32(v235);
            local_174 = as_u32(v236);
            v237 = sinf(v236, insert128(v234, as_u32(v235), 0, 32), v229) /* likely */;
            local_178 = v237;
            v238 = v226 * v226;
            v239 = v228 * v228 + v227 * v227 + v238;
            if (0.0f > v239) {
                v240 = as_f32((uint32_t)sqrtf(insert128(v144, as_u32(v239), 0, 32), 0.0, insert128(v145, as_u32(v238), 0, 32), v237) /* likely */);
                v237 = local_178;
            } else {
                v240 = f32_sqrt(v239);
            }
            v241 = as_f32((uint32_t)v237) / v240;
            v242 = v241 * v227;
            v243 = v241 * v228;
            v244 = v241 * as_f32(local_170);
            v245 = as_f32((uint32_t)cosf(local_174, __noarg, __noarg, insert128(v237, as_u32(v241), 0, 32)) /* likely */);
            *(float_u *)&local_1c8[12] = v245;
            *(float_u *)local_1a8 = v243 * v73 + v75 * v245 - v244 * v74;
            v246 = as_f32(as_u32(v242) ^ 0x80000000);
            *(float_u *)local_1c8 = v246;
            *(float_u *)&local_1a8[4] = v245 * v74 + v75 * v244 - v242 * v73;
            *(uint32_u *)&local_1c8[4] = as_u32(v243) ^ 0x80000000;
            *(uint32_u *)&local_1c8[8] = as_u32(v244) ^ 0x80000000;
            *(float_u *)&local_1a8[8] = v245 * v73 + v242 * v74 - v75 * v243;
            *(float_u *)&local_1a8[12] = v75 * v246 - v243 * v74 - v244 * v73;
            sub_140283440(local_1a8, local_1c8);
            v247 = *(float_u *)local_1a8;
            v248 = *(float_u *)&local_1a8[4];
            v249 = *(float_u *)&local_1a8[8];
            if ((v233 & 0x20) != 0) {
                v247 = v247 * -1.0f;
                v248 = v248 * -1.0f;
                v249 = v249 * -1.0f;
            }
            v250 = as_f32(local_17c);
            v251 = as_f32(local_148);
            v252 = as_f32(local_1f8);
            v253 = v3->f0x88_f32;
            if (v253 > v251 * v46 + v252 * v45 + as_f32(local_1d4) * v47) {
                if (v253 > v45 * (v247 * v250) + v46 * (v248 * v250) + v47 * (v249 * v250)) {
                    v76 = v76 + 1;
                    v230 = (struct s_140287cb0_44 *)local_140;
                    v231 = a6;
                    v232 = as_f32(local_1b8);
                    goto L_b143;
                }
            }
            v254 = a1->f0x44_f32;
            v255 = a1->f0x40_f32;
            v256 = a1->f0x48_f32;
            v230 = (struct s_140287cb0_44 *)local_140;
            local_128 = as_u32(v252);
            local_124 = as_u32(v251);
            *(uint32_u *)&local_1c8[12] = 0;
            v257 = (struct s_140287cb0_45 *)v230->f0x18_64;
            local_11c = 0;
            v258 = v256 * v257->f0x28_f32;
            v259 = v255 * v257->f0x8_f32 + v254 * v257->f0x18_f32;
            v260 = local_1d4;
            v261 = v255 * v257->f0x4_f32 + v254 * v257->f0x14_f32 + v256 * v257->f0x24_f32;
            *(float_u *)local_1c8 = v254 * v257->f0x10_f32 + v255 * v257->f0x0_f32 + v256 * v257->f0x20_f32;
            local_120 = v260;
            *(float_u *)&local_1c8[4] = v261;
            v262 = v16->f0xc_32;
            *(float_u *)&local_1c8[8] = v259 + v258;
            if ((uint8_t)sub_140289830(&local_168, &local_128, local_1c8, v262, local_1a8) == 0) {
                v231 = a6;
                v232 = as_f32(local_1b8);
                goto L_b143;
            }
            v263 = a6;
            v264 = *(float_u *)&local_1a8[8];
            v265 = *(float_u *)&local_1a8[4];
            v266 = *(float_u *)local_1a8;
            if (((uint8_t)v263 & 4) == 0) {
                v232 = as_f32(local_1b8);
                if (!(v75 * v232 * v266 + v74 * v232 * v265 + v73 * v232 * v264 > 0.0f)) {
                    v231 = v263;
                    goto L_b143;
                }
            }
            v267 = (struct s_140287cb0_45 *)v230->f0x18_64;
            v268 = v265 * v267->f0x14_f32 + v266 * v267->f0x10_f32 + v264 * v267->f0x18_f32;
            v269 = v265 * v267->f0x24_f32 + v266 * v267->f0x20_f32 + v264 * v267->f0x28_f32;
            a1->f0x40_f32 = v265 * v267->f0x4_f32 + v266 * v267->f0x0_f32 + v264 * v267->f0x8_f32;
            a1->f0x44_f32 = v268;
            a1->f0x48_f32 = v269;
            a1->f0x4c_32 = 0;
            v270 = a1->f0x70_f32;
            v271 = a1->f0x34_f32 - v270 * v268;
            v272 = a1->f0x38_f32 - v270 * v269;
            a1->f0x20_f32 = a1->f0x30_f32 - v270 * a1->f0x40_f32;
            a1->f0x24_f32 = v271;
            a1->f0x28_f32 = v272;
            a1->f0x2c_32 = 0;
            v273 = (struct s_140287cb0_45 *)v230->f0x18_64;
            v274 = v271 - v273->f0x34_f32;
            v275 = a1->f0x20_f32 - v273->f0x30_f32;
            v276 = v272 - v273->f0x38_f32;
            v277 = v274 * v273->f0x14_f32 + v275 * v273->f0x4_f32 + v276 * v273->f0x24_f32;
            v278 = v274 * v273->f0x18_f32 + v275 * v273->f0x8_f32 + v276 * v273->f0x28_f32;
            a1->f0x10_f32 = v274 * v273->f0x10_f32 + v275 * v273->f0x0_f32 + v276 * v273->f0x20_f32;
            a1->f0x14_f32 = v277;
            a1->f0x18_f32 = v278;
            a1->f0x1c_32 = 0;
            v231 = a6;
            v232 = as_f32(local_1b8);
            goto L_b143;
        }
    }
    if (local_208 == 0) {
        return;
    }
    v230 = (struct s_140287cb0_44 *)local_140;
    v231 = a6;
    v232 = as_f32(local_1b8);
L_b143:
    if (v76 != 0) {
        if ((v231 & 2) == 0) {
            v74 = v74 * v232;
            v75 = v75 * v232;
            v73 = v73 * v232;
            if (0.0f > v74 * v46 + v45 * v75 + v73 * v47) {
                return;
            }
        } else if (0.0f > v45 * v75 + v46 * v74 + v47 * v73) {
            v74 = v74 * -1.0f;
            v75 = v75 * -1.0f;
            v73 = v73 * -1.0f;
        }
        v279 = (struct s_140287cb0_45 *)v230->f0x18_64;
        v280 = v74 * v279->f0x24_f32 + v75 * v279->f0x20_f32 + v73 * v279->f0x28_f32;
        v281 = v74 * v279->f0x14_f32 + v75 * v279->f0x10_f32 + v73 * v279->f0x18_f32;
        a1->f0x40_f32 = v74 * v279->f0x4_f32 + v75 * v279->f0x0_f32 + v73 * v279->f0x8_f32;
        a1->f0x44_f32 = v281;
        a1->f0x48_f32 = v280;
        a1->f0x4c_32 = 0;
        v282 = a1->f0x70_f32;
        v283 = a1->f0x34_f32 - v282 * a1->f0x44_f32;
        v284 = a1->f0x38_f32 - v282 * a1->f0x48_f32;
        a1->f0x20_f32 = a1->f0x30_f32 - v282 * a1->f0x40_f32;
        a1->f0x24_f32 = v283;
        a1->f0x28_f32 = v284;
        a1->f0x2c_32 = 0;
        v285 = (struct s_140287cb0_45 *)v230->f0x18_64;
        v286 = v283 - v285->f0x34_f32;
        v287 = a1->f0x20_f32 - v285->f0x30_f32;
        v288 = v284 - v285->f0x38_f32;
        v289 = v286 * v285->f0x14_f32 + v287 * v285->f0x4_f32 + v288 * v285->f0x24_f32;
        v290 = v286 * v285->f0x18_f32 + v287 * v285->f0x8_f32 + v288 * v285->f0x28_f32;
        a1->f0x10_f32 = v286 * v285->f0x10_f32 + v287 * v285->f0x0_f32 + v288 * v285->f0x20_f32;
        a1->f0x14_f32 = v289;
        a1->f0x18_f32 = v290;
        a1->f0x1c_32 = 0;
    }
    return;
}
