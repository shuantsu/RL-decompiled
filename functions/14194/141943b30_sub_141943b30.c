/* sub_141943b30 @ 0x141943b30
 * 6911 bytes, 260 blocks, 1644 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141943b5f (indirect)
 *   0x141943b74 (indirect)
 *   0x141943e25 powf (import)
 *   0x141943eb9 sub_141945bd0
 *   0x14194440c sub_14174f580
 *   0x141944422 sub_14174f580
 *   0x14194521b sub_14174ee30
 *   0x1419452ab (indirect)
 *   0x1419452e0 (indirect)
 *   0x141945353 (indirect)
 *   0x14194535c (indirect)
 *   0x14194546e (indirect)
 *   0x14194549f (indirect)
 *   0x1419454b3 (indirect)
 *   0x1419454c1 (indirect)
 *   0x1419454d2 (indirect)
 *   0x1419454e1 (indirect)
 *   0x1419454ef (indirect)
 *   0x141945511 (indirect)
 *   0x141945522 (indirect)
 *   0x141945533 (indirect)
 * structure: 111 ifs, 0 switches, 27 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_141943b30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141942b80_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141943b30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141943b30_0) == 96, "");

struct s_141943b30_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141943b30_1) == 12, "");

struct s_141943b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141943b30_32) == 152, "");

struct s_141943b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141943b30_33) == 96, "");

struct s_141943b30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141943b30_34) == 96, "");

struct s_141943b30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141943b30_35) == 96, "");

struct s_141943b30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141943b30_36) == 96, "");

struct s_141943b30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141943b30_37) == 96, "");

struct s_141943b30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141943b30_38) == 96, "");

struct s_141943b30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141943b30_39) == 96, "");

struct s_141943b30_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141943b30_40) == 96, "");

struct s_141943b30_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[56];
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141943b30_41) == 184, "");

// 0x141943b30 sub_141943b30 (6911 bytes)
// likely: that there is no result (heuristic)
void sub_141943b30(struct s_141943b30_0 *a1, struct s_141943b30_1 *a2, int32_t a3, uint32_t a4)
{
    uint64_t v1, v3, v5, v12, v20, v40, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v69, v71, v81,
        v91, v101, v107, v109, v119, v124, v127, v138, v139, v140, v164, v165, v167, v168, v172, v188,
        v189, v205, v206, v207, v208, v212, v216, v227, v228, v244, v245, v246, v247, v251, v265, v266,
        v275, v278, v280, v286, v287, v288, v290, v296, v299, v301, v302, v305, v306, v307, v311, v312,
        v313, v315, v316, v317, v321, v323, v327, v337, v341, v354, v357, v360, v365;
    void *v2, *v4, *v24, *v28, *v32, *v72, *v73, *v74, *v75, *v76, *v77, *v79, *v80, *v82, *v83, *v84,
        *v85, *v86, *v87, *v88, *v90, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v102, *v103, *v104,
        *v105, *v106, *v110, *v111, *v113, *v114, *v116, *v137, *v141, *v144, *v148, *v151, *v156, *v157,
        *v166, *v187, *v190, *v192, *v195, *v197, *v200, *v201, *v226, *v229, *v231, *v234, *v236, *v239,
        *v240, *v267, *v268, *v269, *v270, *v271, *v272, *v273, *v274, *v276, *v277, *v279, *v281, *v283,
        *v285, *v294, *v295, *v297, *v298, *v300, *v303, *v331, *v334, *v336, *v338, *v339, *v340, *v344,
        *v345, *v346, *v347, *v348, *v349, *v350, *v351, *v352, *v353, *v355, *v356, *v358, *v359, *v361,
        *v362, *v363, *v364;
    float v6, v7, v8, v9, v11, v15, v16, v17, v19, v21, v22, v23, v25, v26, v27, v29, v30, v31, v33, v34,
        v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v48, v51, v70, v78, v89, v100, v108, v112,
        v115, v117, v135, v136, v142, v143, v145, v146, v149, v150, v152, v153, v158, v159, v169, v185,
        v186, v209, v224, v225, v248, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263,
        v282, v284, v309, v324, v325, v328, v329, v330, v332, v333;
    bool v10, v175, v291;
    struct s_141943b30_1 *v13;
    uint128_t v14, v47, v322, v326;
    uint32_t v18, v49, v50, v52, v55, v68, v121, v122, v123, v125, v126, v128, v129, v130, v132, v162,
        v171, v173, v174, v176, v177, v178, v179, v180, v182, v191, v194, v196, v211, v217, v218, v219,
        v221, v230, v233, v235, v250, v289, v292, v293, v310, v318, v319, v320, v342, v343;
    int32_t v53, v54, v67, v131, v133, v134, v147, v154, v155, v160, v163, v170, v181, v183, v184, v193,
        v198, v199, v202, v203, v204, v210, v213, v214, v215, v220, v222, v223, v232, v237, v238, v241,
        v242, v243, v249, v252, v308, v314, v335, v366;
    int64_t v56, v304;
    struct s_141943b30_32 *v118, *v120;
    struct s_141943b30_35 *v161;
    struct s_141943b30_41 *v264;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158[8];
    uint32_t local_150;
    uint32_t local_148;
    uint64_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint32_t local_120;
    uint8_t local_118[8];
    uint32_t local_110;
    uint64_t local_108;
    uint8_t local_100[16];
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e0;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(ptr_u *)shadow_0 = a1;
    v1 = a4;
    v2 = (void *)a1->f0x0_64;
    v3 = VCALL(v2, 120)(v2) /* likely */;
    v4 = (void *)a1->f0x0_64;
    local_120 = v3;
    v5 = VCALL(v4, 118)(v4) /* likely */;
    local_108 = v5;
    if (v5 == 0) {
        return;
    }
    if (a3 == 0) {
        return;
    }
    local_130 = 0xff7fffff;
    local_12c = 0xff7fffff;
    *(uint64_u *)local_100 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_100[8] = 0xff7fffff7f7fffff;
    v6 = *(float_u *)&local_100[12];
    v7 = *(float_u *)&local_100[8];
    v8 = *(float_u *)&local_100[4];
    v9 = *(float_u *)local_100;
    v10 = a3 < 4;
    if (v10) {
        v11 = v6;
        v12 = 0;
        v13 = a2;
        v14 = 0xff7fffff;
        v15 = v8;
        v16 = -3.4028235e38f;
        v17 = v7;
    } else {
        v18 = ((uint32_t)(a3 - 4) >> 2) + 1;
        v13 = a2;
        v16 = -3.4028235e38f;
        v19 = -3.4028235e38f;
        v20 = v18;
        do {
            v21 = v13->f0x0_f32;
            v22 = v13->f0x4_f32;
            v23 = v13->f0x8_f32;
            v24 = (void *)v13 + v1;
            v25 = *(float_u *)v24;
            v26 = *(float_u *)(v24 + 4);
            v27 = *(float_u *)(v24 + 8);
            v28 = v24 + v1;
            v29 = *(float_u *)v28;
            v30 = *(float_u *)(v28 + 4);
            v31 = *(float_u *)(v28 + 8);
            v32 = v28 + v1;
            v33 = *(float_u *)v32;
            v34 = *(float_u *)(v32 + 4);
            v35 = *(float_u *)(v32 + 8);
            v6 = f32_max_x86(v33, f32_max_x86(v29, f32_max_x86(v25, f32_max_x86(v21, v6))));
            v19 = f32_max_x86(v34, f32_max_x86(v30, f32_max_x86(v26, f32_max_x86(v22, v19))));
            v13 = v32 + v1;
            v9 = f32_min_x86(v33, f32_min_x86(v29, f32_min_x86(v25, f32_min_x86(v21, v9))));
            v16 = f32_max_x86(v35, f32_max_x86(v31, f32_max_x86(v27, f32_max_x86(v23, v16))));
            v8 = f32_min_x86(v34, f32_min_x86(v30, f32_min_x86(v26, f32_min_x86(v22, v8))));
            v7 = f32_min_x86(v35, f32_min_x86(v31, f32_min_x86(v27, f32_min_x86(v23, v7))));
            v20 = v20 - 1;
        } while (v20 != 0);
        local_12c = as_u32(v16);
        local_130 = as_u32(v19);
        v11 = v6;
        v12 = v18 << 2;
        v14 = (uint128_t)as_u32(v19);
        v15 = v8;
        v17 = v7;
    }
    local_134 = as_u32(v11);
    if ((int32_t)v12 < a3) {
        v36 = v11;
        v37 = as_f32((uint32_t)v14);
        v38 = v15;
        v39 = v17;
        v40 = a3 - (uint32_t)v12;
        do {
            v41 = v13->f0x0_f32;
            v42 = v13->f0x4_f32;
            v43 = v13->f0x8_f32;
            v36 = f32_max_x86(v41, v36);
            v9 = f32_min_x86(v41, v9);
            v37 = f32_max_x86(v42, v37);
            v13 = (void *)v13 + v1;
            v38 = f32_min_x86(v42, v38);
            v16 = f32_max_x86(v43, v16);
            v39 = f32_min_x86(v43, v39);
            v40 = v40 - 1;
        } while (v40 != 0);
        local_12c = as_u32(v16);
        local_130 = as_u32(v37);
        local_134 = as_u32(v36);
        v11 = v36;
        v14 = (uint128_t)as_u32(v37);
        v15 = v38;
        v17 = v39;
    }
    v44 = as_f32((uint32_t)v14) - v15;
    v45 = v11 - v9;
    v46 = v16 - v17;
    v47 = powf(v13, 0.33333334f, insert128(v14, as_u32(f32_max_x86(v44, f32_max_x86(f32_max_x86(v44, v46), v45) * 0.05f)), 0, 32), v12) /* likely */;
    v48 = 1.0f / as_f32((uint32_t)v47);
    local_f0 = 0xff7fffff;
    local_ec = 0xff7fffff;
    v49 = (uint32_t)f32_to_i64_trunc(v46 * v48) + 1;
    local_140 = v49;
    v50 = (uint32_t)f32_to_i64_trunc(v44 * v48) + 1;
    v51 = as_f32((uint32_t)v47) * 0.5f;
    local_128 = v50;
    *(uint64_u *)local_100 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_100[8] = 0xff7fffff7f7fffff;
    v52 = f32_to_i64_trunc(v45 * v48);
    v53 = v52 + 1;
    v54 = v49 * v50 * v53;
    v55 = v50 * v53;
    *(uint64_u *)local_118 = (uint32_t)v53;
    local_160 = v55;
    sub_141945bd0((void *)a1 + 88, (uint32_t)v54, local_100);
    if (v54 < 4) {
        v56 = 0;
    } else {
        v57 = ((uint64_t)((int64_t)v54 - 4) >> 2) + 1;
        v58 = 0;
        v59 = v57;
        do {
            v58 = v58 + 96;
            v60 = v58 + a1->f0x58_64;
            *(uint32_u *)(v60 - 96) = 0x7f7fffff;
            *(uint32_u *)(v60 - 92) = 0x7f7fffff;
            *(uint32_u *)(v60 - 88) = 0x7f7fffff;
            *(uint32_u *)(v60 - 84) = 0xff7fffff;
            *(uint32_u *)(v60 - 80) = 0xff7fffff;
            *(uint32_u *)(v60 - 76) = 0xff7fffff;
            v61 = a1->f0x58_64 + v58;
            *(uint32_u *)(v61 - 72) = 0x7f7fffff;
            *(uint32_u *)(v61 - 68) = 0x7f7fffff;
            *(uint32_u *)(v61 - 64) = 0x7f7fffff;
            *(uint32_u *)(v61 - 60) = 0xff7fffff;
            *(uint32_u *)(v61 - 56) = 0xff7fffff;
            *(uint32_u *)(v61 - 52) = 0xff7fffff;
            v62 = a1->f0x58_64 + v58;
            *(uint32_u *)(v62 - 48) = 0x7f7fffff;
            *(uint32_u *)(v62 - 44) = 0x7f7fffff;
            *(uint32_u *)(v62 - 40) = 0x7f7fffff;
            *(uint32_u *)(v62 - 36) = 0xff7fffff;
            *(uint32_u *)(v62 - 32) = 0xff7fffff;
            *(uint32_u *)(v62 - 28) = 0xff7fffff;
            v63 = v58 + a1->f0x58_64;
            *(uint32_u *)(v63 - 24) = 0x7f7fffff;
            *(uint32_u *)(v63 - 20) = 0x7f7fffff;
            *(uint32_u *)(v63 - 16) = 0x7f7fffff;
            *(uint32_u *)(v63 - 12) = 0xff7fffff;
            *(uint32_u *)(v63 - 8) = 0xff7fffff;
            *(uint32_u *)(v63 - 4) = 0xff7fffff;
            v59 = v59 - 1;
        } while (v59 != 0);
        v56 = v57 << 2;
    }
    if (v56 < v54) {
        v64 = v56 * 24;
        v65 = v54 - v56;
        do {
            v64 = v64 + 24;
            v66 = v64 + a1->f0x58_64;
            *(uint32_u *)(v66 - 24) = 0x7f7fffff;
            *(uint32_u *)(v66 - 20) = 0x7f7fffff;
            *(uint32_u *)(v66 - 16) = 0x7f7fffff;
            *(uint32_u *)(v66 - 12) = 0xff7fffff;
            *(uint32_u *)(v66 - 8) = 0xff7fffff;
            *(uint32_u *)(v66 - 4) = 0xff7fffff;
            v65 = v65 - 1;
        } while (v65 != 0);
    }
    if (v10) {
        v67 = 0;
    } else {
        v68 = ((uint32_t)(a3 - 4) >> 2) + 1;
        v69 = v68;
        do {
            v70 = a2->f0x0_f32;
            v71 = a1->f0x58_64 + (uint64_t)((uint32_t)f32_to_i64_trunc((a2->f0x8_f32 - v17) * v48) * v55 + (uint32_t)f32_to_i64_trunc((a2->f0x4_f32 - v15) * v48) * v53 + (uint32_t)f32_to_i64_trunc((v70 - v9) * v48)) * 24;
            v72 = (void *)(v71 + 12);
            *(float_u *)v72 = f32_max_x86(*(float_u *)v72, v70);
            v73 = (void *)(v71 + 16);
            *(float_u *)v73 = f32_max_x86(*(float_u *)v73, a2->f0x4_f32);
            v74 = (void *)(v71 + 20);
            *(float_u *)v74 = f32_max_x86(a2->f0x8_f32, *(float_u *)v74);
            *(float_u *)v71 = f32_min_x86(*(float_u *)v71, a2->f0x0_f32);
            v75 = (void *)(v71 + 4);
            *(float_u *)v75 = f32_min_x86(*(float_u *)v75, a2->f0x4_f32);
            v76 = (void *)(v71 + 8);
            v77 = (void *)a2 + v1;
            *(float_u *)v76 = f32_min_x86(*(float_u *)v76, a2->f0x8_f32);
            v78 = *(float_u *)v77;
            v79 = v77 + 8;
            v80 = v77 + 4;
            v81 = a1->f0x58_64 + (uint64_t)((uint32_t)f32_to_i64_trunc((*(float_u *)v79 - v17) * v48) * v55 + (uint32_t)f32_to_i64_trunc((*(float_u *)v80 - v15) * v48) * v53 + (uint32_t)f32_to_i64_trunc((v78 - v9) * v48)) * 24;
            v82 = (void *)(v81 + 12);
            *(float_u *)v82 = f32_max_x86(*(float_u *)v82, v78);
            v83 = (void *)(v81 + 16);
            *(float_u *)v83 = f32_max_x86(*(float_u *)v83, *(float_u *)v80);
            v84 = (void *)(v81 + 20);
            *(float_u *)v84 = f32_max_x86(*(float_u *)v79, *(float_u *)v84);
            *(float_u *)v81 = f32_min_x86(*(float_u *)v81, *(float_u *)v77);
            v85 = (void *)(v81 + 4);
            *(float_u *)v85 = f32_min_x86(*(float_u *)v85, *(float_u *)v80);
            v86 = (void *)(v81 + 8);
            v87 = v77 + v1;
            *(float_u *)v86 = f32_min_x86(*(float_u *)v86, *(float_u *)v79);
            v88 = v87 + 8;
            v89 = *(float_u *)v87;
            v90 = v87 + 4;
            v91 = a1->f0x58_64 + (uint64_t)((uint32_t)f32_to_i64_trunc((*(float_u *)v88 - v17) * v48) * v55 + (uint32_t)f32_to_i64_trunc((*(float_u *)v90 - v15) * v48) * v53 + (uint32_t)f32_to_i64_trunc((v89 - v9) * v48)) * 24;
            v92 = (void *)(v91 + 12);
            *(float_u *)v92 = f32_max_x86(*(float_u *)v92, v89);
            v93 = (void *)(v91 + 16);
            *(float_u *)v93 = f32_max_x86(*(float_u *)v93, *(float_u *)v90);
            v94 = (void *)(v91 + 20);
            *(float_u *)v94 = f32_max_x86(*(float_u *)v88, *(float_u *)v94);
            *(float_u *)v91 = f32_min_x86(*(float_u *)v91, *(float_u *)v87);
            v95 = (void *)(v91 + 4);
            *(float_u *)v95 = f32_min_x86(*(float_u *)v95, *(float_u *)v90);
            v96 = (void *)(v91 + 8);
            v97 = v87 + v1;
            *(float_u *)v96 = f32_min_x86(*(float_u *)v96, *(float_u *)v88);
            v98 = v97 + 8;
            v99 = v97 + 4;
            v100 = *(float_u *)v97;
            v101 = a1->f0x58_64 + (uint64_t)((uint32_t)f32_to_i64_trunc((*(float_u *)v98 - v17) * v48) * v55 + (uint32_t)f32_to_i64_trunc((*(float_u *)v99 - v15) * v48) * v53 + (uint32_t)f32_to_i64_trunc((v100 - v9) * v48)) * 24;
            v102 = (void *)(v101 + 12);
            *(float_u *)v102 = f32_max_x86(*(float_u *)v102, v100);
            v103 = (void *)(v101 + 16);
            *(float_u *)v103 = f32_max_x86(*(float_u *)v103, *(float_u *)v99);
            v104 = (void *)(v101 + 20);
            *(float_u *)v104 = f32_max_x86(*(float_u *)v98, *(float_u *)v104);
            *(float_u *)v101 = f32_min_x86(*(float_u *)v101, *(float_u *)v97);
            v105 = (void *)(v101 + 4);
            *(float_u *)v105 = f32_min_x86(*(float_u *)v105, *(float_u *)v99);
            v106 = (void *)(v101 + 8);
            a2 = v97 + v1;
            *(float_u *)v106 = f32_min_x86(*(float_u *)v106, *(float_u *)v98);
            v69 = v69 - 1;
        } while (v69 != 0);
        v67 = v68 << 2;
    }
    if (v67 < a3) {
        v107 = (uint32_t)(a3 - v67);
        do {
            v108 = a2->f0x0_f32;
            v109 = a1->f0x58_64 + (uint64_t)((uint32_t)f32_to_i64_trunc((a2->f0x8_f32 - v17) * v48) * v55 + (uint32_t)f32_to_i64_trunc((a2->f0x4_f32 - v15) * v48) * v53 + (uint32_t)f32_to_i64_trunc((v108 - v9) * v48)) * 24;
            v110 = (void *)(v109 + 12);
            v111 = (void *)(v109 + 16);
            v112 = *(float_u *)v111;
            *(float_u *)v110 = f32_max_x86(*(float_u *)v110, v108);
            *(float_u *)v111 = f32_max_x86(v112, a2->f0x4_f32);
            v113 = (void *)(v109 + 20);
            *(float_u *)v113 = f32_max_x86(a2->f0x8_f32, *(float_u *)v113);
            v114 = (void *)(v109 + 4);
            v115 = *(float_u *)v114;
            *(float_u *)v109 = f32_min_x86(*(float_u *)v109, a2->f0x0_f32);
            v116 = (void *)(v109 + 8);
            v117 = *(float_u *)v116;
            *(float_u *)v114 = f32_min_x86(v115, a2->f0x4_f32);
            *(float_u *)v116 = f32_min_x86(v117, a2->f0x8_f32);
            a2 = (void *)a2 + v1;
            v107 = v107 - 1;
        } while (v107 != 0);
    }
    v118 = *(ptr_u *)shadow_0;
    sub_14174f580((void *)v118 + 112, (uint32_t)v54, local_158);
    sub_14174f580((void *)v118 + 136, (uint32_t)v54, &local_e0);
    v119 = local_128;
    if ((int32_t)v119 < 1) {
        v120 = v118;
        v121 = v55;
    } else {
        v122 = local_140;
        local_148 = 0;
        local_168 = 0;
        local_164 = -v53;
        v123 = local_164;
        v124 = (uint32_t)v119;
        *(uint64_u *)local_158 = v124;
        v125 = 0;
        v121 = v55;
        v126 = 0;
        do {
            if ((int32_t)v122 < 1) {
                v127 = v124;
                goto continue_b72;
            }
            v128 = v52 + 2;
            local_15c = v128;
            local_138 = v125;
            local_e0 = v122;
            v129 = v128;
            v130 = v125;
            do {
                v131 = v129;
                v132 = v130;
                if (v53 < 4) {
                    v133 = 0;
                    v134 = 0xffffffff;
                    v135 = 3.4028235e38f;
                    v136 = -3.4028235e38f;
                } else {
                    v137 = *(ptr_u *)(*(uint64_u *)shadow_0 + 88);
                    v138 = 0;
                    v134 = 0xffffffff;
                    v135 = 3.4028235e38f;
                    v136 = -3.4028235e38f;
                    v139 = v130 + 2;
                    v140 = 2;
                    do {
                        v141 = v137 + (uint64_t)v132 * 24;
                        v142 = *(float_u *)v141;
                        v143 = *(float_u *)(v141 + 12);
                        if (!(v142 >= v143) || *(float_u *)(v141 + 16) > *(float_u *)(v141 + 4) || *(float_u *)(v141 + 20) > *(float_u *)(v141 + 8)) {
                            v134 = (int32_t)v138 > v134 ? (uint32_t)v138 : (uint32_t)v134;
                            v135 = f32_min_x86(v142, v135);
                            v136 = f32_max_x86(v143, v136);
                            v131 = (int32_t)v138 < v131 ? (uint32_t)v138 : (uint32_t)v131;
                        }
                        v144 = v137 + (uint64_t)(uint32_t)(v139 - 1) * 24;
                        v145 = *(float_u *)v144;
                        v146 = *(float_u *)(v144 + 12);
                        if (!(v145 >= v146) || *(float_u *)(v144 + 16) > *(float_u *)(v144 + 4) || *(float_u *)(v144 + 20) > *(float_u *)(v144 + 8)) {
                            v147 = v140 - 1;
                            v134 = v147 <= v134 ? (uint32_t)v134 : (uint32_t)(v138 + 1);
                            v135 = f32_min_x86(v145, v135);
                            v136 = f32_max_x86(v146, v136);
                            v131 = v147 >= v131 ? v131 : v147;
                        }
                        v148 = v137 + v139 * 24;
                        v149 = *(float_u *)v148;
                        v150 = *(float_u *)(v148 + 12);
                        if (!(v149 >= v150) || *(float_u *)(v148 + 16) > *(float_u *)(v148 + 4) || *(float_u *)(v148 + 20) > *(float_u *)(v148 + 8)) {
                            v134 = (int32_t)v140 <= v134 ? (uint32_t)v134 : (uint32_t)(v138 + 2);
                            v135 = f32_min_x86(v149, v135);
                            v136 = f32_max_x86(v150, v136);
                            v131 = (int32_t)v140 >= v131 ? (uint32_t)v131 : (uint32_t)v140;
                        }
                        v151 = v137 + (uint64_t)(uint32_t)(v139 + 1) * 24;
                        v152 = *(float_u *)v151;
                        v153 = *(float_u *)(v151 + 12);
                        if (!(v152 >= v153) || *(float_u *)(v151 + 16) > *(float_u *)(v151 + 4) || *(float_u *)(v151 + 20) > *(float_u *)(v151 + 8)) {
                            v154 = v140 + 1;
                            v134 = v154 <= v134 ? (uint32_t)v134 : (uint32_t)(v138 + 3);
                            v135 = f32_min_x86(v152, v135);
                            v136 = f32_max_x86(v153, v136);
                            v131 = v154 >= v131 ? v131 : v154;
                        }
                        v132 = v132 + 4;
                        v155 = (uint32_t)v138 + 4;
                        v138 = (uint32_t)v155;
                        v139 = (uint32_t)v139 + 4;
                        v140 = (uint32_t)v140 + 4;
                    } while (v155 < (int32_t)(v52 - 2));
                    v133 = v155;
                    v130 = local_138;
                    v125 = local_148;
                }
                v156 = *(ptr_u *)(*(uint64_u *)shadow_0 + 88);
                while (v133 < v53) {
                    v157 = v156 + (uint64_t)v132 * 24;
                    v158 = *(float_u *)v157;
                    v159 = *(float_u *)(v157 + 12);
                    if (!(v158 >= v159) || *(float_u *)(v157 + 16) > *(float_u *)(v157 + 4) || *(float_u *)(v157 + 20) > *(float_u *)(v157 + 8)) {
                        v134 = v133 > v134 ? v133 : v134;
                        v135 = f32_min_x86(v158, v135);
                        v136 = f32_max_x86(v159, v136);
                        v131 = v133 < v131 ? v133 : v131;
                    }
                    v160 = v133 + 1;
                    v132 = v132 + 1;
                    v133 = v160;
                }
                if (v53 < 1) goto continue_b70;
                v161 = *(ptr_u *)shadow_0;
                v162 = v130;
                v163 = -(v125 + local_168);
                do {
                    v164 = v162;
                    v165 = v161->f0x58_64 + v164 * 24;
                    v166 = (void *)(v165 + 12);
                    if (!(*(float_u *)v166 > *(float_u *)v165) && !(*(float_u *)(v165 + 16) > *(float_u *)(v165 + 4)) && !(*(float_u *)(v165 + 20) > *(float_u *)(v165 + 8))) goto continue_b68;
                    v167 = v164 * 12;
                    *(float_u *)(v118->f0x88_64 + v167) = (v136 - v135) * 0.5f;
                    v168 = v118->f0x88_64 + v167;
                    if (!(v51 >= *(float_u *)v168)) {
                        *(float_u *)v168 = v51;
                    }
                    if (v163 != v131 || v131 == v134) {
                        if (v163 != v134 || v131 == v134) {
                            v169 = (*(float_u *)v165 + *(float_u *)v166) * 0.5f;
                        } else {
                            v169 = *(float_u *)v166 - v51;
                        }
                    } else {
                        v169 = v51 + *(float_u *)v165;
                    }
                    *(float_u *)(v118->f0x70_64 + v167) = v169;
                continue_b68:
                    v170 = v163 + 1;
                    v162 = v162 + 1;
                    v163 = v170;
                } while (v163 < v53);
                v130 = local_138;
                v121 = local_160;
            continue_b70:
                v125 = local_148;
                v171 = v130 + v121;
                v172 = local_e0;
                local_e0 = v172 - 1;
                v129 = local_15c;
                local_138 = v171;
                v130 = v171;
            } while (v172 != 1);
            v126 = local_168;
            v123 = local_164;
            v127 = *(uint64_u *)local_158;
            v122 = local_140;
        continue_b72:
            v173 = v125 + v53;
            v174 = v126 + v123;
            v124 = v127 - 1;
            local_148 = v173;
            *(uint64_u *)local_158 = v124;
            local_168 = v174;
            v125 = v173;
            v126 = v174;
        } while (v127 != 1);
        v119 = local_128;
        v120 = *(ptr_u *)shadow_0;
    }
    local_164 = 0;
    v175 = v53 < 1;
    if (!v175) {
        v176 = local_140;
        v177 = 0;
        for (;;) {
            if ((int32_t)v176 >= 1) {
                local_168 = v177;
                v178 = v119 + 1;
                *(uint64_u *)local_158 = v176;
                local_15c = v178;
                v179 = v178;
                v180 = v177;
                for (;;) {
                    v181 = v179;
                    v182 = v180;
                    if ((int32_t)v119 < 4) {
                        v183 = 0;
                        v184 = 0xffffffff;
                        v185 = 3.4028235e38f;
                        v186 = -3.4028235e38f;
                    } else {
                        v187 = (void *)v120->f0x58_64;
                        v188 = 0;
                        v184 = 0xffffffff;
                        v185 = 3.4028235e38f;
                        v186 = -3.4028235e38f;
                        v189 = 2;
                        do {
                            v190 = v187 + (uint64_t)v182 * 24;
                            if (*(float_u *)(v190 + 12) > *(float_u *)v190 || *(float_u *)(v190 + 16) > *(float_u *)(v190 + 4) || *(float_u *)(v190 + 20) > *(float_u *)(v190 + 8)) {
                                v184 = (int32_t)v188 > v184 ? (uint32_t)v188 : (uint32_t)v184;
                                v185 = f32_min_x86(*(float_u *)(v190 + 4), v185);
                                v186 = f32_max_x86(*(float_u *)(v190 + 16), v186);
                                v181 = (int32_t)v188 < v181 ? (uint32_t)v188 : (uint32_t)v181;
                            }
                            v191 = v182 + v53;
                            v192 = v187 + (uint64_t)v191 * 24;
                            if (*(float_u *)(v192 + 12) > *(float_u *)v192 || *(float_u *)(v192 + 16) > *(float_u *)(v192 + 4) || *(float_u *)(v192 + 20) > *(float_u *)(v192 + 8)) {
                                v193 = v189 - 1;
                                v185 = f32_min_x86(*(float_u *)(v192 + 4), v185);
                                v184 = v193 <= v184 ? (uint32_t)v184 : (uint32_t)(v188 + 1);
                                v186 = f32_max_x86(*(float_u *)(v192 + 16), v186);
                                v181 = v193 >= v181 ? v181 : v193;
                            }
                            v194 = v191 + v53;
                            v195 = v187 + (uint64_t)v194 * 24;
                            if (*(float_u *)(v195 + 12) > *(float_u *)v195 || *(float_u *)(v195 + 16) > *(float_u *)(v195 + 4) || *(float_u *)(v195 + 20) > *(float_u *)(v195 + 8)) {
                                v184 = (int32_t)v189 <= v184 ? (uint32_t)v184 : (uint32_t)(v188 + 2);
                                v185 = f32_min_x86(*(float_u *)(v195 + 4), v185);
                                v186 = f32_max_x86(*(float_u *)(v195 + 16), v186);
                                v181 = (int32_t)v189 >= v181 ? (uint32_t)v181 : (uint32_t)v189;
                            }
                            v196 = v194 + v53;
                            v197 = v187 + (uint64_t)v196 * 24;
                            if (*(float_u *)(v197 + 12) > *(float_u *)v197 || *(float_u *)(v197 + 16) > *(float_u *)(v197 + 4) || *(float_u *)(v197 + 20) > *(float_u *)(v197 + 8)) {
                                v198 = v189 + 1;
                                v184 = v198 <= v184 ? (uint32_t)v184 : (uint32_t)(v188 + 3);
                                v185 = f32_min_x86(*(float_u *)(v197 + 4), v185);
                                v186 = f32_max_x86(*(float_u *)(v197 + 16), v186);
                                v181 = v198 >= v181 ? v181 : v198;
                            }
                            v182 = v196 + v53;
                            v199 = (uint32_t)v188 + 4;
                            v188 = (uint32_t)v199;
                            v189 = (uint32_t)v189 + 4;
                        } while (v199 < (int32_t)((uint32_t)v119 - 3));
                        v183 = v199;
                        v119 = local_128;
                        v180 = local_168;
                    }
                    v200 = *(ptr_u *)(*(uint64_u *)shadow_0 + 88);
                    while (v183 < (int32_t)v119) {
                        v201 = v200 + (uint64_t)v182 * 24;
                        if (*(float_u *)(v201 + 12) > *(float_u *)v201 || *(float_u *)(v201 + 16) > *(float_u *)(v201 + 4) || *(float_u *)(v201 + 20) > *(float_u *)(v201 + 8)) {
                            v184 = v183 > v184 ? v183 : v184;
                            v185 = f32_min_x86(*(float_u *)(v201 + 4), v185);
                            v186 = f32_max_x86(*(float_u *)(v201 + 16), v186);
                            v181 = v183 < v181 ? v183 : v181;
                        }
                        v202 = v183 + 1;
                        v182 = v182 + v53;
                        v183 = v202;
                    }
                    if ((int32_t)v119 >= 1) {
                        v203 = local_128;
                        v204 = 0;
                        do {
                            v205 = v180;
                            v206 = *(uint64_u *)(*(uint64_u *)shadow_0 + 88) + v205 * 24;
                            if (!(*(float_u *)(v206 + 12) > *(float_u *)v206) && !(*(float_u *)(v206 + 16) > *(float_u *)(v206 + 4)) && !(*(float_u *)(v206 + 20) > *(float_u *)(v206 + 8))) goto continue_b122;
                            v207 = v205 * 12;
                            *(float_u *)(v118->f0x88_64 + v207 + 4) = (v186 - v185) * 0.5f;
                            v208 = v118->f0x88_64 + v207 + 4;
                            if (!(v51 >= *(float_u *)v208)) {
                                *(float_u *)v208 = v51;
                            }
                            if (v204 != v181 || v181 == v184) {
                                if (v204 != v184 || v181 == v184) {
                                    v209 = (*(float_u *)(v206 + 16) + *(float_u *)(v206 + 4)) * 0.5f;
                                } else {
                                    v209 = *(float_u *)(v206 + 16) - v51;
                                }
                            } else {
                                v209 = v51 + *(float_u *)(v206 + 4);
                            }
                            *(float_u *)(v118->f0x70_64 + v207 + 4) = v209;
                        continue_b122:
                            v210 = v204 + 1;
                            v180 = v180 + v53;
                            v204 = v210;
                        } while (v204 < v203);
                        v121 = local_160;
                        v119 = local_128;
                    }
                    v179 = local_15c;
                    v211 = local_168 + v121;
                    v212 = *(uint64_u *)local_158;
                    *(uint64_u *)local_158 = v212 - 1;
                    local_168 = v211;
                    if (v212 == 1) break;
                    v180 = v211;
                    v120 = *(ptr_u *)shadow_0;
                }
                v177 = local_164;
                v176 = local_140;
            }
            v213 = v177 + 1;
            local_164 = v213;
            if (v213 >= v53) break;
            v177 = v213;
            v120 = *(ptr_u *)shadow_0;
        }
    }
    local_160 = 0;
    if (!v175) {
        v214 = 0;
        v215 = v53;
        do {
            if ((int32_t)v119 < 1) goto continue_b177;
            v216 = local_140;
            local_168 = v214;
            *(uint64_u *)local_158 = (uint32_t)v119;
            v217 = v216 + 1;
            local_15c = v217;
            v218 = v217;
            v219 = v214;
            do {
                v220 = v218;
                v221 = v219;
                if ((int32_t)v216 < 4) {
                    v222 = 0;
                    v223 = 0xffffffff;
                    v224 = 3.4028235e38f;
                    v225 = -3.4028235e38f;
                } else {
                    v226 = *(ptr_u *)(*(uint64_u *)shadow_0 + 88);
                    v227 = 0;
                    v223 = 0xffffffff;
                    v224 = 3.4028235e38f;
                    v225 = -3.4028235e38f;
                    v228 = 2;
                    do {
                        v229 = v226 + (uint64_t)v221 * 24;
                        if (*(float_u *)(v229 + 12) > *(float_u *)v229 || *(float_u *)(v229 + 16) > *(float_u *)(v229 + 4) || *(float_u *)(v229 + 20) > *(float_u *)(v229 + 8)) {
                            v223 = (int32_t)v227 > v223 ? (uint32_t)v227 : (uint32_t)v223;
                            v224 = f32_min_x86(*(float_u *)(v229 + 8), v224);
                            v225 = f32_max_x86(*(float_u *)(v229 + 20), v225);
                            v220 = (int32_t)v227 < v220 ? (uint32_t)v227 : (uint32_t)v220;
                        }
                        v230 = v221 + v121;
                        v231 = v226 + (uint64_t)v230 * 24;
                        if (*(float_u *)(v231 + 12) > *(float_u *)v231 || *(float_u *)(v231 + 16) > *(float_u *)(v231 + 4) || *(float_u *)(v231 + 20) > *(float_u *)(v231 + 8)) {
                            v232 = v228 - 1;
                            v224 = f32_min_x86(*(float_u *)(v231 + 8), v224);
                            v223 = v232 <= v223 ? (uint32_t)v223 : (uint32_t)(v227 + 1);
                            v225 = f32_max_x86(*(float_u *)(v231 + 20), v225);
                            v220 = v232 >= v220 ? v220 : v232;
                        }
                        v233 = v230 + v121;
                        v234 = v226 + (uint64_t)v233 * 24;
                        if (*(float_u *)(v234 + 12) > *(float_u *)v234 || *(float_u *)(v234 + 16) > *(float_u *)(v234 + 4) || *(float_u *)(v234 + 20) > *(float_u *)(v234 + 8)) {
                            v223 = (int32_t)v228 <= v223 ? (uint32_t)v223 : (uint32_t)(v227 + 2);
                            v224 = f32_min_x86(*(float_u *)(v234 + 8), v224);
                            v225 = f32_max_x86(*(float_u *)(v234 + 20), v225);
                            v220 = (int32_t)v228 >= v220 ? (uint32_t)v220 : (uint32_t)v228;
                        }
                        v235 = v233 + v121;
                        v236 = v226 + (uint64_t)v235 * 24;
                        if (*(float_u *)(v236 + 12) > *(float_u *)v236 || *(float_u *)(v236 + 16) > *(float_u *)(v236 + 4) || *(float_u *)(v236 + 20) > *(float_u *)(v236 + 8)) {
                            v237 = v228 + 1;
                            v223 = v237 <= v223 ? (uint32_t)v223 : (uint32_t)(v227 + 3);
                            v224 = f32_min_x86(*(float_u *)(v236 + 8), v224);
                            v225 = f32_max_x86(*(float_u *)(v236 + 20), v225);
                            v220 = v237 >= v220 ? v220 : v237;
                        }
                        v221 = v235 + v121;
                        v238 = (uint32_t)v227 + 4;
                        v227 = (uint32_t)v238;
                        v228 = (uint32_t)v228 + 4;
                    } while (v238 < (int32_t)(v216 - 3));
                    v222 = v238;
                    v216 = local_140;
                    v219 = local_168;
                }
                v239 = *(ptr_u *)(*(uint64_u *)shadow_0 + 88);
                while (v222 < (int32_t)v216) {
                    v240 = v239 + (uint64_t)v221 * 24;
                    if (*(float_u *)(v240 + 12) > *(float_u *)v240 || *(float_u *)(v240 + 16) > *(float_u *)(v240 + 4) || *(float_u *)(v240 + 20) > *(float_u *)(v240 + 8)) {
                        v223 = v222 > v223 ? v222 : v223;
                        v224 = f32_min_x86(*(float_u *)(v240 + 8), v224);
                        v225 = f32_max_x86(*(float_u *)(v240 + 20), v225);
                        v220 = v222 < v220 ? v222 : v220;
                    }
                    v241 = v222 + 1;
                    v221 = v221 + v121;
                    v222 = v241;
                }
                if ((int32_t)v216 < 1) goto continue_b175;
                v242 = local_140;
                v243 = 0;
                do {
                    v244 = v219;
                    v245 = *(uint64_u *)(*(uint64_u *)shadow_0 + 88) + v244 * 24;
                    if (!(*(float_u *)(v245 + 12) > *(float_u *)v245) && !(*(float_u *)(v245 + 16) > *(float_u *)(v245 + 4)) && !(*(float_u *)(v245 + 20) > *(float_u *)(v245 + 8))) goto continue_b173;
                    v246 = v244 * 12;
                    *(float_u *)(v118->f0x88_64 + v246 + 8) = (v225 - v224) * 0.5f;
                    v247 = v118->f0x88_64 + v246 + 8;
                    if (!(v51 >= *(float_u *)v247)) {
                        *(float_u *)v247 = v51;
                    }
                    if (v243 != v220 || v220 == v223) {
                        if (v243 != v223 || v220 == v223) {
                            v248 = (*(float_u *)(v245 + 20) + *(float_u *)(v245 + 8)) * 0.5f;
                        } else {
                            v248 = *(float_u *)(v245 + 20) - v51;
                        }
                    } else {
                        v248 = v51 + *(float_u *)(v245 + 8);
                    }
                    *(float_u *)(v118->f0x70_64 + v246 + 8) = v248;
                continue_b173:
                    v249 = v243 + 1;
                    v219 = v219 + v121;
                    v243 = v249;
                } while (v243 < v242);
                v215 = *(uint64_u *)local_118;
                v216 = local_140;
            continue_b175:
                v218 = local_15c;
                v250 = local_168 + v215;
                v251 = *(uint64_u *)local_158;
                *(uint64_u *)local_158 = v251 - 1;
                local_168 = v250;
                v219 = v250;
            } while (v251 != 1);
            v214 = local_160;
            v119 = local_128;
        continue_b177:
            v252 = v214 + 1;
            local_160 = v252;
            v214 = v252;
        } while (v214 < v215);
    }
    v253 = as_f32((uint32_t)(insert128(v47, as_u32(v51), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
    v254 = v9 - v253;
    v255 = v15 - v253;
    v256 = v17 - v253;
    v257 = v253 + as_f32(local_134);
    v258 = v253 + as_f32(local_130);
    v259 = v253 + as_f32(local_12c);
    if (v254 >= 0.0f) {
        v254 = 0.0f;
    }
    if (!(v255 >= 0.0f)) {
        v260 = v255;
    } else {
        v260 = 0.0f;
    }
    if (!(v256 >= 0.0f)) {
        v261 = v256;
    } else {
        v261 = 0.0f;
    }
    if (v257 >= 0.0f) {
        v262 = v257;
    } else {
        v262 = 0.0f;
    }
    if (v258 >= 0.0f) {
        v263 = v258;
    } else {
        v263 = 0.0f;
    }
    if (!(v259 >= 0.0f)) {
        v259 = 0.0f;
    }
    v264 = *(ptr_u *)shadow_0;
    if ((int32_t)((int64_t)(v264->f0x60_64 - v264->f0x58_64) / 24) >= 1) {
        v265 = 0;
        do {
            v266 = v264->f0x58_64;
            v267 = (void *)(v266 + v265 * 24);
            v268 = v267 + 12;
            if (!(*(float_u *)v268 > *(float_u *)v267)) {
                v269 = v267 + 16;
                v270 = v267 + 4;
                if (!(*(float_u *)v269 > *(float_u *)v270)) {
                    v271 = v267 + 20;
                    v272 = v267 + 8;
                    if (!(*(float_u *)v271 > *(float_u *)v272)) {
                        v273 = (void *)v264->f0x60_64;
                        if ((uint32_t)v265 != (uint32_t)((int64_t)((uint64_t)v273 - v266) / 24) - 1) {
                            *(uint32_u *)v267 = *(uint32_u *)(v273 - 24);
                            *(uint32_u *)v270 = *(uint32_u *)(v273 - 20);
                            *(uint32_u *)v272 = *(uint32_u *)(v273 - 16);
                            *(uint32_u *)v268 = *(uint32_u *)(v273 - 12);
                            *(uint32_u *)v269 = *(uint32_u *)(v273 - 8);
                            *(uint32_u *)v271 = *(uint32_u *)(v273 - 4);
                        }
                        v264->f0x60_64 = v264->f0x60_64 - 24;
                        v274 = (void *)v118->f0x78_64;
                        v275 = v118->f0x70_64;
                        if ((uint32_t)v265 != (uint32_t)((int64_t)((uint64_t)v274 - v275) / 12) - 1) {
                            v276 = (void *)(v275 + v265 * 12);
                            *(uint32_u *)v276 = *(uint32_u *)(v274 - 12);
                            *(uint32_u *)(v276 + 4) = *(uint32_u *)(v274 - 8);
                            *(uint32_u *)(v276 + 8) = *(uint32_u *)(v274 - 4);
                        }
                        v118->f0x78_64 = v118->f0x78_64 - 12;
                        v277 = (void *)v118->f0x90_64;
                        v278 = v118->f0x88_64;
                        if ((uint32_t)v265 != (uint32_t)((int64_t)((uint64_t)v277 - v278) / 12) - 1) {
                            v279 = (void *)(v278 + v265 * 12);
                            *(uint32_u *)v279 = *(uint32_u *)(v277 - 12);
                            *(uint32_u *)(v279 + 4) = *(uint32_u *)(v277 - 8);
                            *(uint32_u *)(v279 + 8) = *(uint32_u *)(v277 - 4);
                        }
                        v118->f0x90_64 = v118->f0x90_64 - 12;
                        continue;
                    }
                }
            }
            v280 = v118->f0x70_64 + v265 * 12;
            v281 = (void *)(v280 + 4);
            v282 = f32_min_x86(f32_max_x86(v260, *(float_u *)v281), v263);
            *(float_u *)v280 = f32_min_x86(f32_max_x86(v254, *(float_u *)v280), v262);
            v283 = (void *)(v280 + 8);
            v284 = f32_max_x86(v261, *(float_u *)v283);
            *(float_u *)v281 = v282;
            *(float_u *)v283 = f32_min_x86(v284, v259);
            v265 = (uint32_t)v265 + 1;
        } while ((int32_t)v265 < (int32_t)((int64_t)(v264->f0x60_64 - v264->f0x58_64) / 24));
    }
    v285 = (void *)v264->f0xa8_64;
    v286 = v264->f0xa0_64;
    v287 = (uint64_t)v285 - v286;
    v288 = (int64_t)v287 >> 2;
    v289 = (int64_t)(v118->f0x78_64 - v118->f0x70_64) / 12;
    if (v289 <= (uint32_t)(v287 >> 2)) {
        if (v289 < (uint32_t)(v287 >> 2)) {
            v264->f0xa8_64 = (uint64_t)v285 - (((uint64_t)v285 - (v286 + ((uint64_t)v289 << 2))) & 0xfffffffffffffffc);
        }
    } else {
        v290 = v289 - (uint32_t)(v287 >> 2);
        v291 = v289 == (uint32_t)(v287 >> 2);
        if (!v291) {
            if (v286 != 0) {
                v292 = (int64_t)(v264->f0xb0_64 - v286) >> 2;
            } else {
                v292 = 0;
            }
            v293 = v290 + v288;
            if (v292 < v293) {
                sub_14174ee30((void *)v264 + 160, v293 << 1);
                v285 = (void *)(v264->f0xa0_64 + (v288 << 2));
            }
            v294 = v285 - 4;
            v295 = (void *)(v264->f0xa8_64 - 4);
            v296 = v290 << 2;
            v297 = v295 + v296;
            while (v295 != v294) {
                v298 = v295 - 4;
                *(uint32_u *)v297 = *(uint32_u *)v295;
                v295 = v298;
                v297 = v297 - 4;
            }
            if (!v291) {
                while (v290 != 0) {
                    *(uint32_u *)v285 = 0;
                    v290 = v290 - 1;
                    v285 = v285 + 4;
                }
            }
            v264->f0xa8_64 = v264->f0xa8_64 + v296;
        }
    }
    v299 = v264->f0xa0_64;
    if (v299 == v264->f0xa8_64) {
        if (v299 != 0) {
            v300 = *(ptr_u *)&g_1425578d0;
            VCALL(v300, 5)(v300, v299) /* likely */;
        }
        v264->f0xa0_64 = 0;
        v264->f0xa8_64 = 0;
        v264->f0xb0_64 = 0;
    }
    v301 = v264->f0xa8_64;
    if (v264->f0xb0_64 > v301) {
        v302 = v264->f0xa0_64;
        v303 = *(ptr_u *)&g_1425578d0;
        v304 = v301 - v302;
        v305 = VCALL(v303, 4)(v303, v302, (uint64_t)(uint32_t)((uint64_t)v304 >> 2) << 2) /* likely */;
        v264->f0xa0_64 = v305;
        v306 = v305 + (v304 >> 2 << 2);
        v264->f0xa8_64 = v306;
        v264->f0xb0_64 = v306;
    }
    *(uint32_u *)shadow_0 = 0;
    if ((int32_t)local_120 < 1) {
        return;
    }
    v307 = 0;
    v308 = 0;
    v309 = *(float_u *)shadow_0;
    do {
        if ((uint32_t)((int64_t)(v118->f0x78_64 - v118->f0x70_64) / 12) != 0) {
            if (v308 < 1 || (int32_t)(uint32_t)((v264->f0xa8_64 - v264->f0xa0_64) >> 2) < 1) {
                v310 = 0;
            } else {
                v311 = v264->f0xa0_64;
                v312 = v264->f0xa8_64 - v311;
                v313 = 0;
                v310 = 0;
                do {
                    if ((uint32_t)v313 == 0 || !(v309 >= *(float_u *)(v311 + (v313 << 2)))) {
                        v309 = *(float_u *)(v311 + (v313 << 2));
                        v310 = v313;
                    }
                    v314 = (uint32_t)v313 + 1;
                    v313 = (uint32_t)v314;
                } while (v314 < (int32_t)(uint32_t)(v312 >> 2));
            }
            v315 = v310;
            v316 = v315 * 12;
            v317 = v118->f0x70_64 + v316;
            v318 = *(uint32_u *)v317;
            *(uint32_u *)local_118 = v318;
            v319 = *(uint32_u *)(v317 + 4);
            *(uint32_u *)&local_118[4] = v319;
            v320 = *(uint32_u *)(v317 + 8);
            v321 = v264->f0xa8_64 - v264->f0xa0_64;
            local_110 = v320;
            if ((int32_t)(uint32_t)(v321 >> 2) < 1) {
                v322 = v320;
            } else {
                v323 = 0;
                v324 = as_f32(v319);
                v325 = as_f32(v318);
                v326 = v320;
                for (;;) {
                    v327 = v118->f0x70_64 + v323 * 12;
                    v328 = v324 - *(float_u *)(v327 + 4);
                    v329 = v325 - *(float_u *)v327;
                    v330 = as_f32((uint32_t)v326) - *(float_u *)(v327 + 8);
                    v331 = (void *)v264->f0xa0_64;
                    v332 = v330 * v330;
                    v333 = v328 * v328 + v329 * v329 + v332;
                    if (v307 != 0) {
                        v334 = v331 + (v323 << 2);
                        *(float_u *)v334 = f32_min_x86(*(float_u *)v334, v333);
                    } else {
                        *(float_u *)(v331 + (v323 << 2)) = v333;
                    }
                    v335 = (uint32_t)v323 + 1;
                    if (v335 >= (int32_t)(uint32_t)((v264->f0xa8_64 - v264->f0xa0_64) >> 2)) {
                        v322 = insert128(v326, as_u32(v332), 0, 32);
                        break;
                    }
                    v323 = (uint32_t)v335;
                    v324 = *(float_u *)&local_118[4];
                    v325 = *(float_u *)local_118;
                    v326 = local_110;
                }
            }
            v336 = (void *)local_108;
            v337 = v307 << 3;
            v338 = v336 + v337;
            v339 = *(ptr_u *)v338;
            VCALL(v339, 15)(v339, local_118, v322) /* likely */;
            v340 = *(ptr_u *)v338;
            v341 = v118->f0x88_64 + v316;
            *(uint32_u *)local_158 = *(uint32_u *)v341;
            v342 = *(uint32_u *)(v341 + 4);
            *(uint32_u *)&local_158[4] = v342;
            local_150 = *(uint32_u *)(v341 + 8);
            v343 = (uint32_t)VCALL(v340, 1)(v340, v342) /* likely */;
            if (v343 == 1) {
                v344 = *(ptr_u *)v338;
                v345 = (void *)VCALL(v344, 8)(v344) /* likely */;
                v346 = (void *)VCALL(v345, 27)(v345, 1) /* likely */;
                v347 = *(ptr_u *)v346;
                VTCALL(v347, 39)(v346, v347) /* likely */;
                v336 = (void *)local_108;
            } else if (v343 == 2) {
                v348 = *(ptr_u *)v338;
                v349 = (void *)VCALL(v348, 8)(v348) /* likely */;
                v350 = (void *)VCALL(v349, 27)(v349, 2) /* likely */;
                VCALL(v350, 39)(v350, local_158) /* likely */;
                v336 = (void *)local_108;
            }
            v351 = *(ptr_u *)(v336 + v337);
            v352 = (void *)VCALL(v351, 6)(v351) /* likely */;
            VCALL(v352, 3)(v352, 0, 0, 1) /* likely */;
            v353 = (void *)v118->f0x78_64;
            v354 = v118->f0x70_64;
            if (v310 != (uint32_t)((int64_t)((uint64_t)v353 - v354) / 12) - 1) {
                v355 = (void *)(v354 + v316);
                *(uint32_u *)v355 = *(uint32_u *)(v353 - 12);
                *(uint32_u *)(v355 + 4) = *(uint32_u *)(v353 - 8);
                *(uint32_u *)(v355 + 8) = *(uint32_u *)(v353 - 4);
            }
            v118->f0x78_64 = v118->f0x78_64 - 12;
            v356 = (void *)v118->f0x90_64;
            v357 = v118->f0x88_64;
            if (v310 != (uint32_t)((int64_t)((uint64_t)v356 - v357) / 12) - 1) {
                v358 = (void *)(v357 + v316);
                *(uint32_u *)v358 = *(uint32_u *)(v356 - 12);
                *(uint32_u *)(v358 + 4) = *(uint32_u *)(v356 - 8);
                *(uint32_u *)(v358 + 8) = *(uint32_u *)(v356 - 4);
            }
            v118->f0x90_64 = v118->f0x90_64 - 12;
            v359 = (void *)v264->f0xa8_64;
            v360 = v264->f0xa0_64;
            if (v310 != (uint32_t)(((uint64_t)v359 - v360) >> 2) - 1) {
                *(uint32_u *)(v360 + (v315 << 2)) = *(uint32_u *)(v359 - 4);
            }
            v264->f0xa8_64 = v264->f0xa8_64 - 4;
        } else {
            v361 = (void *)local_108;
            v362 = *(ptr_u *)(v361 + (v307 << 3));
            v363 = *(ptr_u *)v361;
            v364 = *(ptr_u *)v362;
            v365 = VCALL(v363, 13)(v363, &local_e0) /* likely */;
            VTCALL(v364, 15)(v362, v365) /* likely */;
        }
        v366 = *(uint32_u *)shadow_0 + 1;
        *(uint32_u *)shadow_0 = v366;
        v307 = v307 + 1;
        v308 = v366;
    } while (v308 < (int32_t)local_120);
    return;
}
