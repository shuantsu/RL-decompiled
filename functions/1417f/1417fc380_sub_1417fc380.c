/* sub_1417fc380 @ 0x1417fc380
 * 6377 bytes, 139 blocks, 1331 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417fcd88 sub_141771df0
 *   0x1417fcd9a sub_141771df0
 *   0x1417fcdad sub_141779e20
 *   0x1417fcdbb sub_14178c850
 *   0x1417fd194 sub_141771df0
 *   0x1417fd302 sub_14177bcf0
 *   0x1417fd645 sub_141771df0
 *   0x1417fd656 sub_141771df0
 *   0x1417fd668 sub_141779e20
 *   0x1417fd676 sub_14178c850
 *   0x1417fda4e sub_141771df0
 *   0x1417fdbbe sub_14177bcf0
 * structure: 81 ifs, 0 switches, 1 loops, 9 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417fc380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417fc380_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fc380_1) == 20, "");

struct s_1417fc380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_1417fc380_32 * */
    uint64_t f0x20_64; /* struct s_1417fc380_34 * */
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[24];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
    union { uint32_t f0x118_32; float f0x118_f32; };
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    uint8_t _pad_0x120[36];
    uint8_t f0x144_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fc380_0) == 325, "");

struct s_1417fc380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fc380_32) == 40, "");

struct s_1417fc380_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fc380_33) == 12, "");

struct s_1417fc380_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fc380_34) == 16, "");

struct s_1417fc380_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fc380_35) == 12, "");

// 0x1417fc380 sub_1417fc380 (6377 bytes)
// likely: that there is no result (heuristic)
void sub_1417fc380(struct s_1417fc380_0 *a1, struct s_1417fc380_1 *a2, uint64_t a3)
{
    float v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v31, v32, v33, v35, v37, v39, v42, v43, v45, v48, v50, v60, v61, v62,
        v64, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v117, v118, v119, v120,
        v121, v122, v123, v125, v126, v127, v128, v129, v130, v132, v133, v134, v135, v136, v137, v138,
        v139, v141, v142, v143, v144, v146, v147, v148, v149, v150, v152, v153, v154, v155, v156, v157,
        v159, v160, v161, v162, v163, v164, v165, v167, v168, v169, v170, v171, v172, v173, v184, v185,
        v186, v188, v189, v190, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203,
        v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219,
        v220, v221, v222, v223, v224, v225, v226, v228, v229, v230, v231, v232, v233, v234, v235, v236,
        v237, v238, v239, v240, v242, v243, v244, v245, v246, v247, v248, v250, v251, v252, v253, v254,
        v256, v257, v258, v259, v260, v261, v262, v263, v265, v266, v267, v268, v270, v271, v272, v273,
        v274, v276, v277, v278, v279, v280, v281, v283, v284, v285, v286, v287, v288, v289, v290, v291,
        v292, v293, v294, v295, v296;
    uint128_t v4;
    uint16_t v5;
    uint32_t v10, v20, v27, v34, v36, v38, v40, v41, v44, v46, v47, v49, v51, v116, v124, v131, v140,
        v145, v151, v158, v166, v175, v176, v241, v249, v255, v264, v269, v275, v282, v298;
    int32_t v52;
    struct s_1417fc380_32 *v53, *v177;
    void *v54, *v59, *v63, *v66, *v178, *v183, *v187, *v191;
    uint64_t v55, v56, v57, v58, v179, v180, v181, v182;
    struct s_1417fc380_33 *v102;
    struct s_1417fc380_34 *v174, *v297;
    struct s_1417fc380_35 *v227;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint8_t local_e0[12];
    uint8_t local_d4[12];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        v1 = a1->f0xc0_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x0_16)) * a1->f0x28_f32;
        v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x2_16)) * a1->f0x2c_f32;
        v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x4_16)) * a1->f0x30_f32;
        v4 = a2->f0x8_16;
        v5 = a2->f0xa_16;
        v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x6_16)) * a1->f0x34_f32;
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v7 = v6 + a1->f0xf0_f32;
        v8 = as_f32((uint32_t)v_sitof32x4(v4)) * a1->f0x38_f32;
        shadow_2 = as_u32(v1);
        v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)v5)) * a1->f0x3c_f32;
        v10 = shadow_2 & 0x7fffffff;
        shadow_1 = as_u32(v7);
        if (v10 <= shadow_1) {
            v11 = a1->f0xc4_f32 - v2;
            shadow_1 = as_u32(v8 + a1->f0xf4_f32);
            shadow_2 = as_u32(v11);
            if ((shadow_2 & 0x7fffffff) <= shadow_1) {
                v12 = a1->f0xc8_f32 - v3;
                shadow_1 = as_u32(v9 + a1->f0xf8_f32);
                shadow_2 = as_u32(v12);
                if ((shadow_2 & 0x7fffffff) <= shadow_1) {
                    v13 = a1->f0x94_f32;
                    v14 = a1->f0x90_f32;
                    v15 = a1->f0x98_f32;
                    v16 = a1->f0x48_f32;
                    v17 = a1->f0x50_f32;
                    v18 = a1->f0xcc_f32;
                    local_1c8 = as_u32(v13);
                    local_1e8 = as_u32(v14);
                    shadow_3 = as_u32(v15);
                    v19 = a1->f0x4c_f32;
                    local_1c4 = as_u32(v19);
                    shadow_1 = as_u32(v13 * v11 + v14 * v1 + v15 * v12);
                    v20 = shadow_1 & 0x7fffffff;
                    shadow_2 = as_u32(v16 * v6 + v19 * v8 + v17 * v9 + v18);
                    if (v20 <= shadow_2) {
                        v21 = a1->f0xa0_f32;
                        v22 = v12 * a1->f0xa4_f32;
                        v23 = a1->f0xd0_f32;
                        local_1d4 = as_u32(v21);
                        v24 = v1 * a1->f0x9c_f32;
                        local_1d0 = as_u32(v23);
                        v25 = v8 * a1->f0x58_f32;
                        v26 = v9 * a1->f0x5c_f32;
                        shadow_1 = as_u32(v21 * v11 + v24 + v22);
                        v27 = shadow_1 & 0x7fffffff;
                        shadow_2 = as_u32(v6 * a1->f0x54_f32 + v25 + v26 + v23);
                        if (v27 <= shadow_2) {
                            v28 = a1->f0xac_f32;
                            v29 = a1->f0xa8_f32;
                            v30 = a1->f0xb0_f32;
                            v31 = a1->f0x60_f32;
                            v32 = a1->f0x68_f32;
                            local_1e0 = as_u32(v28);
                            local_1d8 = as_u32(v30);
                            local_1cc = as_u32(v29);
                            v33 = a1->f0x64_f32;
                            local_1dc = as_u32(v33);
                            local_1e4 = a1->f0xd4_32;
                            shadow_1 = as_u32(v28 * v11 + v29 * v1 + v30 * v12);
                            v34 = shadow_1 & 0x7fffffff;
                            shadow_2 = as_u32(v31 * v6 + v33 * v8 + v32 * v9 + a1->f0xd4_f32);
                            if (v34 <= shadow_2) {
                                if (a1->f0x144_8 != 0 || a1->f0x40_32 == 1) {
                                    v35 = v17 * v8 + as_f32(local_1c4) * v9;
                                    shadow_1 = as_u32(as_f32(local_1c8) * v12 - as_f32(shadow_3) * v11);
                                    v36 = shadow_1 & 0x7fffffff;
                                    shadow_2 = as_u32(v35 + a1->f0xfc_f32);
                                    if (v36 > shadow_2) goto L_b133;
                                    v37 = v8 * a1->f0x5c_f32 + v9 * a1->f0x58_f32;
                                    shadow_1 = as_u32(as_f32(local_1d4) * v12 - v11 * a1->f0xa4_f32);
                                    v38 = shadow_1 & 0x7fffffff;
                                    shadow_2 = as_u32(v37 + a1->f0x100_f32);
                                    if (v38 > shadow_2) goto L_b133;
                                    v39 = v32 * v8 + as_f32(local_1dc) * v9;
                                    shadow_1 = as_u32(as_f32(local_1e0) * v12 - as_f32(local_1d8) * v11);
                                    v40 = shadow_1 & 0x7fffffff;
                                    shadow_2 = as_u32(v39 + a1->f0x104_f32);
                                    if (v40 > shadow_2) goto L_b133;
                                    shadow_1 = as_u32(as_f32(shadow_3) * v1 - as_f32(local_1e8) * v12);
                                    v41 = shadow_1 & 0x7fffffff;
                                    shadow_2 = as_u32(v17 * v6 + v16 * v9 + a1->f0x108_f32);
                                    if (v41 > shadow_2) goto L_b133;
                                    v42 = a1->f0x9c_f32;
                                    v43 = v6 * a1->f0x5c_f32 + v9 * a1->f0x54_f32;
                                    shadow_1 = as_u32(v1 * a1->f0xa4_f32 - v12 * v42);
                                    v44 = shadow_1 & 0x7fffffff;
                                    shadow_2 = as_u32(v43 + a1->f0x10c_f32);
                                    if (v44 > shadow_2) goto L_b133;
                                    v45 = as_f32(local_1cc);
                                    shadow_1 = as_u32(as_f32(local_1d8) * v1 - v45 * v12);
                                    v46 = shadow_1 & 0x7fffffff;
                                    shadow_2 = as_u32(v32 * v6 + v31 * v9 + a1->f0x110_f32);
                                    if (v46 > shadow_2) goto L_b133;
                                    shadow_1 = as_u32(as_f32(local_1e8) * v11 - as_f32(local_1c8) * v1);
                                    v47 = shadow_1 & 0x7fffffff;
                                    shadow_2 = as_u32(v16 * v8 + as_f32(local_1c4) * v6 + a1->f0x114_f32);
                                    if (v47 > shadow_2) goto L_b133;
                                    v48 = v8 * a1->f0x54_f32;
                                    shadow_1 = as_u32(v11 * v42 - as_f32(local_1d4) * v1);
                                    v49 = shadow_1 & 0x7fffffff;
                                    shadow_2 = as_u32(v48 + v6 * a1->f0x58_f32 + a1->f0x118_f32);
                                    if (v49 > shadow_2) goto L_b133;
                                    v50 = v31 * v8 + as_f32(local_1dc) * v6;
                                    shadow_1 = as_u32(v45 * v11 - as_f32(local_1e0) * v1);
                                    v51 = shadow_1 & 0x7fffffff;
                                    shadow_2 = as_u32(v50 + a1->f0x11c_f32);
                                    if (v51 > shadow_2) goto L_b133;
                                }
                                v52 = a2->f0xc_32;
                                if (v52 > -1) goto continue_b135;
                                v53 = (struct s_1417fc380_32 *)a1->f0x18_64;
                                v54 = (void *)v53->f0x20_64;
                                v55 = v53->f0x18_64 + (uint64_t)((uint32_t)v52 & 0x3fffffff) * 12;
                                v56 = *(uint32_u *)v55;
                                v57 = *(uint32_u *)(v55 + 4);
                                v58 = *(uint32_u *)(v55 + 8);
                                a1->f0x44_32 = a1->f0x44_32 + 1;
                                v59 = v54 + v56 * 12;
                                v60 = *(float_u *)(v59 + 4);
                                v61 = *(float_u *)(v59 + 8);
                                v62 = *(float_u *)v59;
                                v63 = v54 + v57 * 12;
                                v64 = *(float_u *)v63;
                                v65 = v62 * a1->f0x74_f32 + a1->f0xbc_f32;
                                v66 = v54 + v58 * 12;
                                v67 = *(float_u *)v66;
                                v68 = v60 * a1->f0x80_f32;
                                v69 = v62 * a1->f0x6c_f32 + a1->f0xb4_f32 + v60 * a1->f0x78_f32 + v61 * a1->f0x84_f32;
                                v70 = v64 * a1->f0x6c_f32 + a1->f0xb4_f32;
                                v71 = v64 * a1->f0x70_f32 + a1->f0xb8_f32;
                                v72 = v64 * a1->f0x74_f32 + a1->f0xbc_f32;
                                v73 = v67 * a1->f0x6c_f32;
                                v74 = v62 * a1->f0x70_f32 + a1->f0xb8_f32 + v60 * a1->f0x7c_f32;
                                shadow_1 = as_u32(v69);
                                v75 = v61 * a1->f0x8c_f32;
                                v76 = *(float_u *)(v63 + 4);
                                v77 = v74 + v61 * a1->f0x88_f32;
                                local_160 = as_u32(v69);
                                v78 = v76 * a1->f0x78_f32;
                                v79 = v65 + v68 + v75;
                                v80 = *(float_u *)(v63 + 8);
                                local_15c = as_u32(v77);
                                v81 = v80 * a1->f0x84_f32;
                                local_158 = as_u32(v79);
                                v82 = v70 + v78 + v81;
                                v83 = v80 * a1->f0x8c_f32;
                                v84 = v80 * a1->f0x88_f32;
                                v85 = v72 + v76 * a1->f0x80_f32;
                                v86 = *(float_u *)(v66 + 4);
                                v87 = v71 + v76 * a1->f0x7c_f32;
                                shadow_3 = as_u32(v82);
                                local_1a0 = as_u32(v82);
                                v88 = v85 + v83;
                                v89 = *(float_u *)(v66 + 8);
                                v90 = v87 + v84;
                                local_1e0 = as_u32(v88);
                                local_198 = as_u32(v88);
                                local_1e8 = as_u32(v90);
                                local_19c = as_u32(v90);
                                v91 = v73 + a1->f0xb4_f32 + v86 * a1->f0x78_f32 + v89 * a1->f0x84_f32;
                                v92 = v89 * a1->f0x8c_f32;
                                v93 = v89 * a1->f0x88_f32;
                                v94 = v67 * a1->f0x70_f32 + a1->f0xb8_f32 + v86 * a1->f0x7c_f32;
                                v95 = v67 * a1->f0x74_f32 + a1->f0xbc_f32 + v86 * a1->f0x80_f32;
                                shadow_2 = as_u32(v91);
                                local_170 = as_u32(v91);
                                v96 = v94 + v93;
                                v97 = v95 + v92;
                                local_1d4 = as_u32(v96);
                                local_16c = as_u32(v96);
                                local_1cc = as_u32(v97);
                                local_168 = as_u32(v97);
                                if (!(f32_min_x86(v91, f32_min_x86(v82, v69)) > v18)) {
                                    v98 = as_f32(as_u32(v18) ^ 0x80000000);
                                    if (f32_max_x86(f32_max_x86(v82, v69), v91) >= v98) {
                                        v99 = as_f32(local_1d0);
                                        if (!(f32_min_x86(v96, f32_min_x86(v90, v77)) > v99)) {
                                            if (f32_max_x86(f32_max_x86(v90, v77), v96) >= as_f32(as_u32(v99) ^ 0x80000000)) {
                                                v100 = as_f32(local_1e0);
                                                v101 = as_f32(local_1e4);
                                                if (!(f32_min_x86(v97, f32_min_x86(v100, v79)) > v101)) {
                                                    if (f32_max_x86(f32_max_x86(v100, v79), v97) >= as_f32(as_u32(v101) ^ 0x80000000)) {
                                                        sub_141771df0(&local_1a0, &local_190, &local_160);
                                                        sub_141771df0(&local_170, &local_180, &local_1a0);
                                                        sub_141779e20(&local_190, &local_1c0, &local_180);
                                                        v102 = (struct s_1417fc380_33 *)sub_14178c850(&local_1c0, local_e0);
                                                        v103 = as_f32(local_1c0);
                                                        v104 = v77 * v102->f0x4_f32 + v69 * v102->f0x0_f32 + v79 * v102->f0x8_f32;
                                                        if (!(v103 > 0.0f)) {
                                                            local_1dc = as_u32(v18);
                                                            v18 = v98;
                                                        } else {
                                                            local_1dc = as_u32(v98);
                                                        }
                                                        v105 = as_f32(local_1bc);
                                                        if (!(v105 > 0.0f)) {
                                                            v106 = a1->f0xd0_f32;
                                                            v107 = as_f32(as_u32(v106) ^ 0x80000000);
                                                        } else {
                                                            v107 = a1->f0xd0_f32;
                                                            v106 = as_f32(as_u32(v107) ^ 0x80000000);
                                                        }
                                                        v108 = as_f32(local_1b8);
                                                        if (!(v108 > 0.0f)) {
                                                            v109 = a1->f0xd4_f32;
                                                            v110 = as_f32(as_u32(v109) ^ 0x80000000);
                                                        } else {
                                                            v110 = a1->f0xd4_f32;
                                                            v109 = as_f32(as_u32(v110) ^ 0x80000000);
                                                        }
                                                        if (!(v103 * as_f32(local_1dc) + v105 * v106 + v108 * v109 + v104 > 0.0f) && v18 * as_f32(local_1c0) + v107 * v105 + v110 * v108 + v104 >= 0.0f) {
                                                            v111 = as_f32(local_18c);
                                                            v112 = as_f32(local_188);
                                                            v113 = v112 * v77 - v111 * v79;
                                                            v114 = as_f32(as_u32(v111) & 0x7fffffff);
                                                            local_1e4 = as_u32(v114);
                                                            v115 = v112 * v96 - v111 * v97;
                                                            if (v113 > v115) {
                                                                v116 = as_u32(v115);
                                                                v115 = v113;
                                                                v113 = as_f32(v116);
                                                            }
                                                            v117 = a1->f0xd4_f32;
                                                            v118 = a1->f0xd0_f32;
                                                            v119 = as_f32(as_u32(v112) & 0x7fffffff);
                                                            v120 = v119 * v118 + v117 * v114;
                                                            if (!(v113 > v120) && v115 >= as_f32(as_u32(v120) ^ 0x80000000)) {
                                                                v121 = as_f32(local_190);
                                                                v122 = v121 * v79 - v112 * as_f32(shadow_1);
                                                                v123 = v121 * v97 - v112 * as_f32(shadow_2);
                                                                if (v122 > v123) {
                                                                    v124 = as_u32(v123);
                                                                    v123 = v122;
                                                                    v122 = as_f32(v124);
                                                                }
                                                                v125 = a1->f0xcc_f32;
                                                                v126 = as_f32((uint32_t)((uint128_t)as_u32(v121) & 0x7fffffff));
                                                                v127 = v125 * v119 + v126 * v117;
                                                                if (!(v122 > v127) && v123 >= as_f32(as_u32(v127) ^ 0x80000000)) {
                                                                    v128 = as_f32(local_1d4);
                                                                    v129 = v111 * as_f32(shadow_3) - v121 * as_f32(local_1e8);
                                                                    v130 = v111 * as_f32(shadow_2) - v121 * v128;
                                                                    if (v129 > v130) {
                                                                        v131 = as_u32(v130);
                                                                        v130 = v129;
                                                                        v129 = as_f32(v131);
                                                                    }
                                                                    v132 = v126 * v118 + v125 * as_f32(local_1e4);
                                                                    if (!(v129 > v132) && v130 >= as_f32(as_u32(v132) ^ 0x80000000)) {
                                                                        v133 = as_f32(local_17c);
                                                                        v134 = as_f32(local_178);
                                                                        v135 = as_f32(local_1cc);
                                                                        v136 = v134 * v77 - v133 * v79;
                                                                        v137 = as_f32(as_u32(v133) & 0x7fffffff);
                                                                        local_1d0 = as_u32(v137);
                                                                        v138 = as_f32((uint32_t)((uint128_t)as_u32(v134) & 0x7fffffff));
                                                                        local_1e4 = as_u32(v138);
                                                                        v139 = v134 * v128 - v133 * v135;
                                                                        if (v136 > v139) {
                                                                            v140 = as_u32(v139);
                                                                            v139 = v136;
                                                                            v136 = as_f32(v140);
                                                                        }
                                                                        v141 = v137 * v117 + v138 * v118;
                                                                        if (!(v136 > v141) && v139 >= as_f32(as_u32(v141) ^ 0x80000000)) {
                                                                            v142 = as_f32(local_180);
                                                                            v143 = v142 * v79 - v134 * as_f32(shadow_1);
                                                                            v144 = v142 * v135 - v134 * as_f32(shadow_2);
                                                                            if (v143 > v144) {
                                                                                v145 = as_u32(v144);
                                                                                v144 = v143;
                                                                                v143 = as_f32(v145);
                                                                            }
                                                                            v146 = as_f32((uint32_t)((uint128_t)as_u32(v142) & 0x7fffffff));
                                                                            v147 = v125 * as_f32(local_1e4) + v146 * v117;
                                                                            if (!(v143 > v147) && v144 >= as_f32(as_u32(v147) ^ 0x80000000)) {
                                                                                v148 = as_f32(local_1e8);
                                                                                v149 = v133 * as_f32(shadow_1) - v142 * v77;
                                                                                v150 = v133 * as_f32(shadow_3) - v142 * v148;
                                                                                if (v149 > v150) {
                                                                                    v151 = as_u32(v150);
                                                                                    v150 = v149;
                                                                                    v149 = as_f32(v151);
                                                                                }
                                                                                v152 = v125 * as_f32(local_1d0) + v146 * v118;
                                                                                if (!(v149 > v152)) {
                                                                                    if (v150 >= as_f32((uint32_t)((uint128_t)as_u32(v152) ^ 0x80000000))) {
                                                                                        sub_141771df0(&local_160, &local_100, &local_170);
                                                                                        v153 = as_f32(local_fc);
                                                                                        v154 = as_f32(local_f8);
                                                                                        v155 = as_f32(local_1e0);
                                                                                        v156 = v154 * v77 - v153 * v79;
                                                                                        v157 = v154 * v148 - v153 * v155;
                                                                                        if (v156 > v157) {
                                                                                            v158 = as_u32(v157);
                                                                                            v157 = v156;
                                                                                            v156 = as_f32(v158);
                                                                                        }
                                                                                        v159 = as_f32(as_u32(v154) & 0x7fffffff);
                                                                                        v160 = as_f32((uint32_t)((uint128_t)as_u32(v153) & 0x7fffffff));
                                                                                        v161 = v159 * v118 + v160 * v117;
                                                                                        if (!(v156 > v161) && v157 >= as_f32(as_u32(v161) ^ 0x80000000)) {
                                                                                            v162 = as_f32(local_100);
                                                                                            v163 = as_f32(shadow_3);
                                                                                            v164 = v162 * v79 - v154 * as_f32(shadow_1);
                                                                                            v165 = v162 * v155 - v154 * v163;
                                                                                            if (v164 > v165) {
                                                                                                v166 = as_u32(v165);
                                                                                                v165 = v164;
                                                                                                v164 = as_f32(v166);
                                                                                            }
                                                                                            v167 = as_f32((uint32_t)((uint128_t)as_u32(v162) & 0x7fffffff));
                                                                                            v168 = v159 * v125 + v167 * v117;
                                                                                            if (!(v164 > v168) && v165 >= as_f32(as_u32(v168) ^ 0x80000000)) {
                                                                                                v169 = v153 * as_f32(shadow_2) - v162 * as_f32(local_1d4);
                                                                                                v170 = v153 * v163 - v162 * as_f32(local_1e8);
                                                                                                if (!(v170 > v169)) {
                                                                                                    v171 = v170;
                                                                                                    v172 = v169;
                                                                                                } else {
                                                                                                    v171 = v169;
                                                                                                    v172 = v170;
                                                                                                }
                                                                                                v173 = v167 * v118 + v160 * v125;
                                                                                                if (!(v171 > v173) && v172 >= as_f32(as_u32(v173) ^ 0x80000000)) {
                                                                                                    a1->f0x8_32 = a1->f0x8_32 | 4;
                                                                                                    v174 = (struct s_1417fc380_34 *)a1->f0x20_64;
                                                                                                    v175 = a2->f0xc_32 & 0x3fffffff;
                                                                                                    if (v174->f0x4_32 == v174->f0x0_32) {
                                                                                                        sub_14177bcf0(v174, 1);
                                                                                                    }
                                                                                                    *(uint32_u *)(v174->f0x8_64 + ((uint64_t)v174->f0x4_32 << 2)) = v175;
                                                                                                    v174->f0x4_32 = v174->f0x4_32 + 1;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                v176 = a2->f0xc_32;
                                if (!((v176 >> 30) & 1)) goto continue_b135;
                                v177 = (struct s_1417fc380_32 *)a1->f0x18_64;
                                v178 = (void *)v177->f0x20_64;
                                v179 = v177->f0x18_64 + (uint64_t)((v176 & 0x3fffffff) + 1) * 12;
                                v180 = *(uint32_u *)v179;
                                v181 = *(uint32_u *)(v179 + 4);
                                v182 = *(uint32_u *)(v179 + 8);
                                a1->f0x44_32 = a1->f0x44_32 + 1;
                                v183 = v178 + v180 * 12;
                                v184 = *(float_u *)(v183 + 4);
                                v185 = *(float_u *)(v183 + 8);
                                v186 = *(float_u *)v183;
                                v187 = v178 + v181 * 12;
                                v188 = *(float_u *)v187;
                                v189 = v186 * a1->f0x74_f32 + a1->f0xbc_f32;
                                v190 = v186 * a1->f0x70_f32 + a1->f0xb8_f32;
                                v191 = v178 + v182 * 12;
                                v192 = *(float_u *)v191;
                                v193 = v184 * a1->f0x7c_f32;
                                v194 = v184 * a1->f0x80_f32;
                                v195 = v186 * a1->f0x6c_f32 + a1->f0xb4_f32 + v184 * a1->f0x78_f32 + v185 * a1->f0x84_f32;
                                v196 = v188 * a1->f0x6c_f32 + a1->f0xb4_f32;
                                v197 = v188 * a1->f0x70_f32 + a1->f0xb8_f32;
                                v198 = v188 * a1->f0x74_f32 + a1->f0xbc_f32;
                                shadow_1 = as_u32(v195);
                                v199 = v185 * a1->f0x8c_f32;
                                v200 = *(float_u *)(v187 + 4);
                                v201 = v190 + v193 + v185 * a1->f0x88_f32;
                                local_110 = as_u32(v195);
                                v202 = v200 * a1->f0x78_f32;
                                v203 = v189 + v194 + v199;
                                v204 = *(float_u *)(v187 + 8);
                                local_10c = as_u32(v201);
                                v205 = v204 * a1->f0x84_f32;
                                local_108 = as_u32(v203);
                                v206 = v196 + v202 + v205;
                                v207 = v204 * a1->f0x8c_f32;
                                v208 = v204 * a1->f0x88_f32;
                                v209 = v198 + v200 * a1->f0x80_f32;
                                v210 = *(float_u *)(v191 + 4);
                                v211 = v197 + v200 * a1->f0x7c_f32;
                                shadow_3 = as_u32(v206);
                                local_150 = as_u32(v206);
                                v212 = v209 + v207;
                                v213 = *(float_u *)(v191 + 8);
                                v214 = v211 + v208;
                                local_1e0 = as_u32(v212);
                                local_148 = as_u32(v212);
                                local_1e8 = as_u32(v214);
                                local_14c = as_u32(v214);
                                v215 = a1->f0xcc_f32;
                                v216 = v192 * a1->f0x6c_f32 + a1->f0xb4_f32 + v210 * a1->f0x78_f32 + v213 * a1->f0x84_f32;
                                v217 = v213 * a1->f0x88_f32;
                                v218 = v192 * a1->f0x70_f32 + a1->f0xb8_f32 + v210 * a1->f0x7c_f32;
                                v219 = v213 * a1->f0x8c_f32;
                                v220 = v192 * a1->f0x74_f32 + a1->f0xbc_f32 + v210 * a1->f0x80_f32;
                                shadow_2 = as_u32(v216);
                                v221 = v218 + v217;
                                local_120 = as_u32(v216);
                                v222 = v220 + v219;
                                local_1d8 = as_u32(v221);
                                local_11c = as_u32(v221);
                                local_118 = as_u32(v222);
                                if (f32_min_x86(v216, f32_min_x86(v206, v195)) > v215) goto continue_b135;
                                v223 = as_f32(as_u32(v215) ^ 0x80000000);
                                if (!(f32_max_x86(f32_max_x86(v206, v195), v216) >= v223)) goto continue_b135;
                                v224 = a1->f0xd0_f32;
                                if (f32_min_x86(v221, f32_min_x86(v214, v201)) > v224) goto continue_b135;
                                if (!(f32_max_x86(f32_max_x86(v214, v201), v221) >= as_f32(as_u32(v224) ^ 0x80000000))) goto continue_b135;
                                v225 = as_f32(local_1e0);
                                v226 = a1->f0xd4_f32;
                                if (f32_min_x86(v222, f32_min_x86(v225, v203)) > v226) goto continue_b135;
                                if (!(f32_max_x86(f32_max_x86(v225, v203), v222) >= as_f32(as_u32(v226) ^ 0x80000000))) goto continue_b135;
                                sub_141771df0(&local_150, &local_140, &local_110);
                                sub_141771df0(&local_120, &local_130, &local_150);
                                sub_141779e20(&local_140, &local_1b0, &local_130);
                                v227 = (struct s_1417fc380_35 *)sub_14178c850(&local_1b0, local_d4);
                                v228 = as_f32(local_1b0);
                                v229 = v201 * v227->f0x4_f32 + v195 * v227->f0x0_f32 + v203 * v227->f0x8_f32;
                                if (!(v228 > 0.0f)) {
                                    local_1dc = as_u32(v215);
                                    v215 = v223;
                                } else {
                                    local_1dc = as_u32(v223);
                                }
                                v230 = as_f32(local_1ac);
                                if (!(v230 > 0.0f)) {
                                    v231 = a1->f0xd0_f32;
                                    v232 = as_f32(as_u32(v231) ^ 0x80000000);
                                } else {
                                    v232 = a1->f0xd0_f32;
                                    v231 = as_f32(as_u32(v232) ^ 0x80000000);
                                }
                                v233 = as_f32(local_1a8);
                                if (!(v233 > 0.0f)) {
                                    v234 = a1->f0xd4_f32;
                                    v235 = as_f32(as_u32(v234) ^ 0x80000000);
                                } else {
                                    v235 = a1->f0xd4_f32;
                                    v234 = as_f32(as_u32(v235) ^ 0x80000000);
                                }
                                if (v228 * as_f32(local_1dc) + v230 * v231 + v233 * v234 + v229 > 0.0f || !(v215 * as_f32(local_1b0) + v232 * v230 + v235 * v233 + v229 >= 0.0f)) goto continue_b135;
                                v236 = as_f32(local_13c);
                                v237 = as_f32(local_138);
                                v238 = v237 * v201 - v236 * v203;
                                v239 = as_f32(as_u32(v236) & 0x7fffffff);
                                local_1e4 = as_u32(v239);
                                v240 = v237 * v221 - v236 * v222;
                                if (v238 > v240) {
                                    v241 = as_u32(v240);
                                    v240 = v238;
                                    v238 = as_f32(v241);
                                }
                                v242 = a1->f0xd0_f32;
                                v243 = a1->f0xd4_f32;
                                v244 = as_f32(as_u32(v237) & 0x7fffffff);
                                v245 = v243 * v239 + v242 * v244;
                                if (v238 > v245 || !(v240 >= as_f32(as_u32(v245) ^ 0x80000000))) goto continue_b135;
                                v246 = as_f32(local_140);
                                v247 = v246 * v203 - v237 * as_f32(shadow_1);
                                v248 = v246 * v222 - v237 * as_f32(shadow_2);
                                if (v247 > v248) {
                                    v249 = as_u32(v248);
                                    v248 = v247;
                                    v247 = as_f32(v249);
                                }
                                v250 = a1->f0xcc_f32;
                                v251 = as_f32(as_u32(v246) & 0x7fffffff);
                                v252 = v250 * v244 + v243 * v251;
                                if (v247 > v252 || !(v248 >= as_f32(as_u32(v252) ^ 0x80000000))) goto continue_b135;
                                v253 = v236 * as_f32(shadow_3) - v246 * as_f32(local_1e8);
                                v254 = v236 * as_f32(shadow_2) - v246 * as_f32(local_1d8);
                                if (v253 > v254) {
                                    v255 = as_u32(v254);
                                    v254 = v253;
                                    v253 = as_f32(v255);
                                }
                                v256 = v250 * as_f32(local_1e4) + v242 * v251;
                                if (v253 > v256 || !(v254 >= as_f32(as_u32(v256) ^ 0x80000000))) goto continue_b135;
                                v257 = as_f32(local_12c);
                                v258 = as_f32(local_128);
                                v259 = v258 * as_f32(local_1d8);
                                v260 = v258 * v201 - v257 * v203;
                                v261 = as_f32(as_u32(v257) & 0x7fffffff);
                                local_1d0 = as_u32(v261);
                                v262 = as_f32(as_u32(v258) & 0x7fffffff);
                                local_1e4 = as_u32(v262);
                                v263 = v259 - v257 * v222;
                                if (v260 > v263) {
                                    v264 = as_u32(v263);
                                    v263 = v260;
                                    v260 = as_f32(v264);
                                }
                                v265 = v242 * v262 + v243 * v261;
                                if (v260 > v265 || !(v263 >= as_f32(as_u32(v265) ^ 0x80000000))) goto continue_b135;
                                v266 = as_f32(local_130);
                                v267 = v266 * v203 - v258 * as_f32(shadow_1);
                                v268 = v266 * v222 - v258 * as_f32(shadow_2);
                                if (v267 > v268) {
                                    v269 = as_u32(v268);
                                    v268 = v267;
                                    v267 = as_f32(v269);
                                }
                                v270 = as_f32(as_u32(v266) & 0x7fffffff);
                                v271 = v250 * as_f32(local_1e4) + v243 * v270;
                                if (v267 > v271 || !(v268 >= as_f32(as_u32(v271) ^ 0x80000000))) goto continue_b135;
                                v272 = as_f32(local_1e8);
                                v273 = v257 * as_f32(shadow_1) - v266 * v201;
                                v274 = v257 * as_f32(shadow_3) - v266 * v272;
                                if (v273 > v274) {
                                    v275 = as_u32(v274);
                                    v274 = v273;
                                    v273 = as_f32(v275);
                                }
                                v276 = v242 * v270 + v250 * as_f32(local_1d0);
                                if (v273 > v276 || !(v274 >= as_f32(as_u32(v276) ^ 0x80000000))) goto continue_b135;
                                sub_141771df0(&local_110, &local_f0, &local_120);
                                v277 = as_f32(local_ec);
                                v278 = as_f32(local_e8);
                                v279 = as_f32(local_1e0);
                                v280 = v278 * v201 - v277 * v203;
                                v281 = v278 * v272 - v277 * v279;
                                if (v280 > v281) {
                                    v282 = as_u32(v281);
                                    v281 = v280;
                                    v280 = as_f32(v282);
                                }
                                v283 = as_f32(as_u32(v277) & 0x7fffffff);
                                v284 = as_f32(as_u32(v278) & 0x7fffffff);
                                v285 = v243 * v283 + v242 * v284;
                                if (v280 > v285 || !(v281 >= as_f32(as_u32(v285) ^ 0x80000000))) goto continue_b135;
                                v286 = as_f32(local_f0);
                                v287 = as_f32(shadow_3);
                                v288 = v286 * v203 - v278 * as_f32(shadow_1);
                                v289 = v286 * v279 - v278 * v287;
                                if (!(v288 > v289)) {
                                    v290 = v288;
                                } else {
                                    v290 = v289;
                                    v289 = v288;
                                }
                                v291 = as_f32(as_u32(v286) & 0x7fffffff);
                                v292 = v250 * v284 + v243 * v291;
                                if (v290 > v292) goto continue_b135;
                                if (!(v289 >= as_f32((uint32_t)((uint128_t)as_u32(v292) ^ 0x80000000)))) goto continue_b135;
                                v293 = v277 * as_f32(shadow_2) - v286 * as_f32(local_1d8);
                                v294 = v277 * v287 - v286 * as_f32(local_1e8);
                                if (!(v294 > v293)) {
                                    v295 = v294;
                                } else {
                                    v295 = v293;
                                    v293 = v294;
                                }
                                v296 = v250 * v283 + v242 * v291;
                                if (v295 > v296 || !(v293 >= as_f32(as_u32(v296) ^ 0x80000000))) goto continue_b135;
                                a1->f0x8_32 = a1->f0x8_32 | 4;
                                v297 = (struct s_1417fc380_34 *)a1->f0x20_64;
                                v298 = (a2->f0xc_32 & 0x3fffffff) + 1;
                                if (v297->f0x4_32 == v297->f0x0_32) {
                                    sub_14177bcf0(v297, 1);
                                }
                                *(uint32_u *)(v297->f0x8_64 + ((uint64_t)v297->f0x4_32 << 2)) = v298;
                                v297->f0x4_32 = v297->f0x4_32 + 1;
                                goto continue_b135;
                            }
                        }
                    }
                }
            }
        }
    L_b133:
        if ((a2->f0xc_32 & 0x40000000) == 0) {
            a2 = (void *)a2 + (uint64_t)a2->f0x10_32 * 20;
        }
    continue_b135:
        a2 = (void *)a2 + 20;
    } while ((uint64_t)a2 < a3);
    return;
}
