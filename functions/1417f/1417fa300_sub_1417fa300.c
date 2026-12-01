/* sub_1417fa300 @ 0x1417fa300
 * 6326 bytes, 139 blocks, 1311 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417facf3 sub_141771df0
 *   0x1417fad04 sub_141771df0
 *   0x1417fad16 sub_141779e20
 *   0x1417fad24 sub_14178c850
 *   0x1417fb0e3 sub_141771df0
 *   0x1417fb250 sub_14177bcf0
 *   0x1417fb593 sub_141771df0
 *   0x1417fb5a4 sub_141771df0
 *   0x1417fb5b6 sub_141779e20
 *   0x1417fb5c4 sub_14178c850
 *   0x1417fb996 sub_141771df0
 *   0x1417fbb0c sub_14177bcf0
 * structure: 80 ifs, 0 switches, 1 loops, 9 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417fa300(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417fa300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_1417fa300_32 * */
    uint64_t f0x20_64; /* struct s_1417fa300_34 * */
    uint8_t _pad_0x28[24];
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
_Static_assert(sizeof(struct s_1417fa300_0) == 325, "");

struct s_1417fa300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fa300_32) == 40, "");

struct s_1417fa300_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fa300_33) == 12, "");

struct s_1417fa300_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fa300_34) == 16, "");

struct s_1417fa300_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fa300_35) == 12, "");

// 0x1417fa300 sub_1417fa300 (6326 bytes)
// likely: that there is no result (heuristic)
void sub_1417fa300(struct s_1417fa300_0 *a1, void *a2, uint64_t a3)
{
    float v1, v2, v3, v5, v6, v7, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24,
        v25, v26, v27, v29, v30, v31, v32, v33, v34, v36, v38, v40, v42, v44, v45, v47, v50, v52, v63,
        v64, v65, v67, v68, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v120, v121,
        v122, v123, v124, v125, v127, v128, v129, v130, v131, v132, v134, v135, v136, v137, v138, v140,
        v141, v142, v143, v144, v145, v147, v148, v149, v150, v152, v153, v154, v155, v156, v157, v159,
        v160, v161, v162, v163, v165, v166, v168, v169, v170, v171, v172, v173, v184, v185, v186, v188,
        v189, v190, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205,
        v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221,
        v222, v223, v224, v225, v226, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238,
        v239, v240, v242, v243, v244, v245, v246, v247, v248, v250, v251, v252, v253, v254, v256, v257,
        v258, v259, v260, v261, v262, v263, v265, v266, v267, v268, v270, v271, v272, v273, v275, v276,
        v277, v278, v279, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293,
        v294;
    uint32_t v4, v8, v12, v20, v28, v35, v37, v39, v41, v43, v46, v48, v49, v51, v53, v119, v126, v133,
        v139, v146, v151, v158, v167, v175, v176, v241, v249, v255, v264, v269, v274, v280, v296;
    void *v54, *v57, *v62, *v66, *v69, *v178, *v183, *v187, *v191;
    int32_t v55;
    struct s_1417fa300_32 *v56, *v177;
    uint64_t v58, v59, v60, v61, v179, v180, v181, v182;
    struct s_1417fa300_33 *v105;
    uint128_t v164;
    struct s_1417fa300_34 *v174, *v295;
    struct s_1417fa300_35 *v227;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[12];
    uint8_t local_dc[20];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v1 = a1->f0xc0_f32 - *(float_u *)a2;
        v2 = *(float_u *)(a2 + 12);
        v3 = v2 + a1->f0xf0_f32;
        shadow_2 = as_u32(v1);
        v4 = shadow_2 & 0x7fffffff;
        shadow_1 = as_u32(v3);
        if (v4 <= shadow_1) {
            v5 = a1->f0xc4_f32 - *(float_u *)(a2 + 4);
            v6 = *(float_u *)(a2 + 16);
            v7 = v6 + a1->f0xf4_f32;
            shadow_2 = as_u32(v5);
            v8 = shadow_2 & 0x7fffffff;
            shadow_1 = as_u32(v7);
            if (v8 <= shadow_1) {
                v9 = a1->f0xc8_f32 - *(float_u *)(a2 + 8);
                v10 = *(float_u *)(a2 + 20);
                v11 = v10 + a1->f0xf8_f32;
                shadow_2 = as_u32(v9);
                v12 = shadow_2 & 0x7fffffff;
                shadow_1 = as_u32(v11);
                if (v12 <= shadow_1) {
                    v13 = a1->f0x94_f32;
                    v14 = a1->f0x90_f32;
                    v15 = a1->f0x98_f32;
                    v16 = a1->f0x48_f32;
                    v17 = a1->f0xcc_f32;
                    local_1dc = as_u32(v13);
                    local_1e0 = as_u32(v14);
                    shadow_3 = as_u32(v15);
                    v18 = a1->f0x4c_f32;
                    local_1d8 = as_u32(v18);
                    v19 = a1->f0x50_f32;
                    local_1f8 = as_u32(v19);
                    shadow_1 = as_u32(v13 * v5 + v14 * v1 + v15 * v9);
                    v20 = shadow_1 & 0x7fffffff;
                    shadow_2 = as_u32(v18 * v6 + v16 * v2 + v19 * v10 + v17);
                    if (v20 <= shadow_2) {
                        v21 = a1->f0xa0_f32;
                        v22 = a1->f0x9c_f32;
                        v23 = a1->f0xa4_f32;
                        v24 = a1->f0xd0_f32;
                        v25 = a1->f0x54_f32;
                        local_1d4 = as_u32(v21);
                        local_1ec = as_u32(v22);
                        local_204 = as_u32(v23);
                        local_1f0 = as_u32(v24);
                        v26 = a1->f0x58_f32;
                        local_1d0 = as_u32(v26);
                        v27 = a1->f0x5c_f32;
                        local_208 = as_u32(v27);
                        shadow_1 = as_u32(v21 * v5 + v22 * v1 + v23 * v9);
                        v28 = shadow_1 & 0x7fffffff;
                        shadow_2 = as_u32(v26 * v6 + v25 * v2 + v27 * v10 + v24);
                        if (v28 <= shadow_2) {
                            v29 = a1->f0xac_f32;
                            v30 = a1->f0xb0_f32;
                            v31 = a1->f0xa8_f32;
                            v32 = a1->f0x60_f32;
                            local_1f4 = as_u32(v29);
                            local_1e8 = as_u32(v30);
                            v33 = a1->f0x64_f32;
                            local_200 = as_u32(v33);
                            v34 = a1->f0x68_f32;
                            local_1e4 = as_u32(v34);
                            shadow_1 = as_u32(v29 * v5 + v31 * v1 + v30 * v9);
                            v35 = shadow_1;
                            local_1fc = a1->f0xd4_32;
                            shadow_2 = as_u32(v33 * v6 + v32 * v2 + v34 * v10 + a1->f0xd4_f32);
                            if ((v35 & 0x7fffffff) <= shadow_2) {
                                if (a1->f0x144_8 != 0 || a1->f0x40_32 == 1) {
                                    v36 = as_f32(local_1d8) * v10 + as_f32(local_1f8) * v6;
                                    shadow_1 = as_u32(as_f32(local_1dc) * v9 - as_f32(shadow_3) * v5);
                                    v37 = shadow_1 & 0x7fffffff;
                                    shadow_2 = as_u32(v36 + a1->f0xfc_f32);
                                    if (v37 > shadow_2) goto L_b133;
                                    v38 = as_f32(local_1d0) * v10 + as_f32(local_208) * v6;
                                    shadow_1 = as_u32(as_f32(local_1d4) * v9 - as_f32(local_204) * v5);
                                    v39 = shadow_1 & 0x7fffffff;
                                    shadow_2 = as_u32(v38 + a1->f0x100_f32);
                                    if (v39 > shadow_2) goto L_b133;
                                    v40 = as_f32(local_200) * v10 + as_f32(local_1e4) * v6;
                                    shadow_1 = as_u32(as_f32(local_1f4) * v9 - as_f32(local_1e8) * v5);
                                    v41 = shadow_1 & 0x7fffffff;
                                    shadow_2 = as_u32(v40 + a1->f0x104_f32);
                                    if (v41 > shadow_2) goto L_b133;
                                    v42 = as_f32(local_1f8) * v2;
                                    shadow_1 = as_u32(as_f32(shadow_3) * v1 - as_f32(local_1e0) * v9);
                                    v43 = shadow_1 & 0x7fffffff;
                                    shadow_2 = as_u32(v16 * v10 + v42 + a1->f0x108_f32);
                                    if (v43 > shadow_2) goto L_b133;
                                    v44 = as_f32(local_1ec);
                                    v45 = as_f32(local_208) * v2;
                                    shadow_1 = as_u32(as_f32(local_204) * v1 - v44 * v9);
                                    v46 = shadow_1 & 0x7fffffff;
                                    shadow_2 = as_u32(v25 * v10 + v45 + a1->f0x10c_f32);
                                    if (v46 > shadow_2) goto L_b133;
                                    v47 = as_f32(local_1e4) * v2;
                                    shadow_1 = as_u32(as_f32(local_1e8) * v1 - v31 * v9);
                                    v48 = shadow_1 & 0x7fffffff;
                                    shadow_2 = as_u32(v32 * v10 + v47 + a1->f0x110_f32);
                                    if (v48 > shadow_2) goto L_b133;
                                    shadow_1 = as_u32(as_f32(local_1e0) * v5 - as_f32(local_1dc) * v1);
                                    v49 = shadow_1 & 0x7fffffff;
                                    shadow_2 = as_u32(v16 * v6 + as_f32(local_1d8) * v2 + a1->f0x114_f32);
                                    if (v49 > shadow_2) goto L_b133;
                                    v50 = v25 * v6 + as_f32(local_1d0) * v2;
                                    shadow_1 = as_u32(v44 * v5 - as_f32(local_1d4) * v1);
                                    v51 = shadow_1 & 0x7fffffff;
                                    shadow_2 = as_u32(v50 + a1->f0x118_f32);
                                    if (v51 > shadow_2) goto L_b133;
                                    v52 = v32 * v6 + as_f32(local_200) * v2;
                                    shadow_1 = as_u32(v31 * v5 - as_f32(local_1f4) * v1);
                                    v53 = shadow_1 & 0x7fffffff;
                                    shadow_2 = as_u32(v52 + a1->f0x11c_f32);
                                    if (v53 > shadow_2) goto L_b133;
                                }
                                v54 = a2 + 24;
                                v55 = *(uint32_u *)v54;
                                if (v55 > -1) goto continue_b135;
                                v56 = (struct s_1417fa300_32 *)a1->f0x18_64;
                                v57 = (void *)v56->f0x20_64;
                                v58 = v56->f0x18_64 + (uint64_t)((uint32_t)v55 & 0x3fffffff) * 12;
                                v59 = *(uint32_u *)v58;
                                v60 = *(uint32_u *)(v58 + 4);
                                v61 = *(uint32_u *)(v58 + 8);
                                a1->f0x44_32 = a1->f0x44_32 + 1;
                                v62 = v57 + v59 * 12;
                                v63 = *(float_u *)(v62 + 4);
                                v64 = *(float_u *)(v62 + 8);
                                v65 = *(float_u *)v62;
                                v66 = v57 + v60 * 12;
                                v67 = *(float_u *)v66;
                                v68 = v65 * a1->f0x74_f32 + a1->f0xbc_f32;
                                v69 = v57 + v61 * 12;
                                v70 = *(float_u *)v69;
                                v71 = v63 * a1->f0x80_f32;
                                v72 = v65 * a1->f0x6c_f32 + a1->f0xb4_f32 + v63 * a1->f0x78_f32 + v64 * a1->f0x84_f32;
                                v73 = v67 * a1->f0x6c_f32 + a1->f0xb4_f32;
                                v74 = v67 * a1->f0x70_f32 + a1->f0xb8_f32;
                                v75 = v67 * a1->f0x74_f32 + a1->f0xbc_f32;
                                v76 = v70 * a1->f0x6c_f32;
                                v77 = v65 * a1->f0x70_f32 + a1->f0xb8_f32 + v63 * a1->f0x7c_f32;
                                shadow_3 = as_u32(v72);
                                v78 = v64 * a1->f0x8c_f32;
                                v79 = *(float_u *)(v66 + 4);
                                v80 = v77 + v64 * a1->f0x88_f32;
                                local_168 = as_u32(v72);
                                v81 = v79 * a1->f0x78_f32;
                                v82 = v68 + v71 + v78;
                                v83 = *(float_u *)(v66 + 8);
                                local_164 = as_u32(v80);
                                v84 = v83 * a1->f0x84_f32;
                                local_160 = as_u32(v82);
                                v85 = v73 + v81 + v84;
                                v86 = v83 * a1->f0x8c_f32;
                                v87 = v83 * a1->f0x88_f32;
                                v88 = v75 + v79 * a1->f0x80_f32;
                                v89 = *(float_u *)(v69 + 4);
                                v90 = v74 + v79 * a1->f0x7c_f32;
                                local_204 = as_u32(v85);
                                local_1a8 = as_u32(v85);
                                v91 = v88 + v86;
                                v92 = *(float_u *)(v69 + 8);
                                v93 = v90 + v87;
                                local_208 = as_u32(v91);
                                local_1a0 = as_u32(v91);
                                shadow_2 = as_u32(v93);
                                local_1a4 = as_u32(v93);
                                v94 = v76 + a1->f0xb4_f32 + v89 * a1->f0x78_f32 + v92 * a1->f0x84_f32;
                                v95 = v92 * a1->f0x8c_f32;
                                v96 = v92 * a1->f0x88_f32;
                                v97 = v70 * a1->f0x70_f32 + a1->f0xb8_f32 + v89 * a1->f0x7c_f32;
                                v98 = v70 * a1->f0x74_f32 + a1->f0xbc_f32 + v89 * a1->f0x80_f32;
                                shadow_1 = as_u32(v94);
                                local_178 = as_u32(v94);
                                v99 = v97 + v96;
                                v100 = v98 + v95;
                                local_1f4 = as_u32(v99);
                                local_174 = as_u32(v99);
                                local_1ec = as_u32(v100);
                                local_170 = as_u32(v100);
                                if (!(f32_min_x86(v94, f32_min_x86(v85, v72)) > v17)) {
                                    v101 = as_f32(as_u32(v17) ^ 0x80000000);
                                    if (f32_max_x86(f32_max_x86(v85, v72), v94) >= v101) {
                                        v102 = as_f32(local_1f0);
                                        if (!(f32_min_x86(v99, f32_min_x86(v93, v80)) > v102)) {
                                            if (f32_max_x86(f32_max_x86(v93, v80), v99) >= as_f32(as_u32(v102) ^ 0x80000000)) {
                                                v103 = as_f32(local_208);
                                                v104 = as_f32(local_1fc);
                                                if (!(f32_min_x86(v100, f32_min_x86(v103, v82)) > v104)) {
                                                    if (f32_max_x86(f32_max_x86(v103, v82), v100) >= as_f32(as_u32(v104) ^ 0x80000000)) {
                                                        sub_141771df0(&local_1a8, &local_198, &local_168);
                                                        sub_141771df0(&local_178, &local_188, &local_1a8);
                                                        sub_141779e20(&local_198, &local_1c8, &local_188);
                                                        v105 = (struct s_1417fa300_33 *)sub_14178c850(&local_1c8, local_e8);
                                                        v106 = v80 * v105->f0x4_f32 + v72 * v105->f0x0_f32 + v82 * v105->f0x8_f32;
                                                        if (!(as_f32(local_1c8) > 0.0f)) {
                                                            local_200 = as_u32(v17);
                                                            v17 = v101;
                                                        } else {
                                                            local_200 = as_u32(v101);
                                                        }
                                                        v107 = as_f32(local_1c4);
                                                        if (!(v107 > 0.0f)) {
                                                            v108 = a1->f0xd0_f32;
                                                            v109 = as_f32(as_u32(v108) ^ 0x80000000);
                                                        } else {
                                                            v109 = a1->f0xd0_f32;
                                                            v108 = as_f32(as_u32(v109) ^ 0x80000000);
                                                        }
                                                        v110 = as_f32(local_1c0);
                                                        if (!(v110 > 0.0f)) {
                                                            v111 = a1->f0xd4_f32;
                                                            v112 = as_f32(as_u32(v111) ^ 0x80000000);
                                                        } else {
                                                            v112 = a1->f0xd4_f32;
                                                            v111 = as_f32(as_u32(v112) ^ 0x80000000);
                                                        }
                                                        if (!(as_f32(local_1c8) * as_f32(local_200) + v107 * v108 + v110 * v111 + v106 > 0.0f) && v17 * as_f32(local_1c8) + v109 * as_f32(local_1c4) + v112 * v110 + v106 >= 0.0f) {
                                                            v113 = as_f32(local_194);
                                                            v114 = as_f32(local_190);
                                                            v115 = v114 * v80 - v113 * v82;
                                                            v116 = as_f32(as_u32(v113) & 0x7fffffff);
                                                            local_1f0 = as_u32(v116);
                                                            v117 = as_f32(as_u32(v114) & 0x7fffffff);
                                                            local_1fc = as_u32(v117);
                                                            v118 = v114 * v99 - v113 * v100;
                                                            if (v115 > v118) {
                                                                v119 = as_u32(v118);
                                                                v118 = v115;
                                                                v115 = as_f32(v119);
                                                            }
                                                            v120 = a1->f0xd0_f32;
                                                            v121 = a1->f0xd4_f32;
                                                            v122 = v121 * v116 + v120 * v117;
                                                            if (!(v115 > v122) && v118 >= as_f32(as_u32(v122) ^ 0x80000000)) {
                                                                v123 = as_f32(local_198);
                                                                v124 = v123 * v100 - v114 * as_f32(shadow_1);
                                                                v125 = v123 * v82 - v114 * v72;
                                                                if (v125 > v124) {
                                                                    v126 = as_u32(v124);
                                                                    v124 = v125;
                                                                    v125 = as_f32(v126);
                                                                }
                                                                v127 = a1->f0xcc_f32;
                                                                v128 = as_f32(as_u32(v123) & 0x7fffffff);
                                                                v129 = v128 * v121 + v127 * as_f32(local_1fc);
                                                                if (!(v125 > v129) && v124 >= as_f32(as_u32(v129) ^ 0x80000000)) {
                                                                    v130 = as_f32(local_1f4);
                                                                    v131 = v113 * as_f32(local_204) - v123 * as_f32(shadow_2);
                                                                    v132 = v113 * as_f32(shadow_1) - v123 * v130;
                                                                    if (v131 > v132) {
                                                                        v133 = as_u32(v132);
                                                                        v132 = v131;
                                                                        v131 = as_f32(v133);
                                                                    }
                                                                    v134 = v128 * v120 + v127 * as_f32(local_1f0);
                                                                    if (!(v131 > v134) && v132 >= as_f32(as_u32(v134) ^ 0x80000000)) {
                                                                        v135 = as_f32(local_184);
                                                                        v136 = as_f32(local_180);
                                                                        v137 = v136 * v80 - v135 * v82;
                                                                        v138 = v136 * v130 - v135 * v100;
                                                                        if (v137 > v138) {
                                                                            v139 = as_u32(v138);
                                                                            v138 = v137;
                                                                            v137 = as_f32(v139);
                                                                        }
                                                                        v140 = as_f32(as_u32(v135) & 0x7fffffff);
                                                                        v141 = as_f32((uint32_t)((uint128_t)as_u32(v136) & 0x7fffffff));
                                                                        v142 = v140 * v121 + v141 * v120;
                                                                        if (!(v137 > v142) && v138 >= as_f32(as_u32(v142) ^ 0x80000000)) {
                                                                            v143 = as_f32(local_188);
                                                                            v144 = v143 * as_f32(local_1ec) - v136 * as_f32(shadow_1);
                                                                            v145 = v143 * v82 - v136 * as_f32(shadow_3);
                                                                            if (v145 > v144) {
                                                                                v146 = as_u32(v144);
                                                                                v144 = v145;
                                                                                v145 = as_f32(v146);
                                                                            }
                                                                            v147 = as_f32((uint32_t)((uint128_t)as_u32(v143) & 0x7fffffff));
                                                                            v148 = v141 * v127 + v147 * v121;
                                                                            if (!(v145 > v148) && v144 >= as_f32(as_u32(v148) ^ 0x80000000)) {
                                                                                v149 = v135 * as_f32(local_204) - v143 * as_f32(shadow_2);
                                                                                v150 = v135 * as_f32(shadow_3) - v143 * v80;
                                                                                if (v150 > v149) {
                                                                                    v151 = as_u32(v149);
                                                                                    v149 = v150;
                                                                                    v150 = as_f32(v151);
                                                                                }
                                                                                v152 = v140 * v127 + v147 * v120;
                                                                                if (!(v150 > v152) && v149 >= as_f32(as_u32(v152) ^ 0x80000000)) {
                                                                                    sub_141771df0(&local_168, &local_108, &local_178);
                                                                                    v153 = as_f32(local_104);
                                                                                    v154 = as_f32(local_100);
                                                                                    v155 = as_f32(shadow_2);
                                                                                    v156 = v154 * v80 - v153 * v82;
                                                                                    v157 = v154 * v155 - v153 * as_f32(local_208);
                                                                                    if (v156 > v157) {
                                                                                        v158 = as_u32(v157);
                                                                                        v157 = v156;
                                                                                        v156 = as_f32(v158);
                                                                                    }
                                                                                    v159 = as_f32(as_u32(v153) & 0x7fffffff);
                                                                                    v160 = as_f32((uint32_t)((uint128_t)as_u32(v154) & 0x7fffffff));
                                                                                    v161 = v159 * v121 + v160 * v120;
                                                                                    if (!(v156 > v161) && v157 >= as_f32(as_u32(v161) ^ 0x80000000)) {
                                                                                        v162 = as_f32(local_108);
                                                                                        v163 = as_f32(local_204);
                                                                                        v164 = (uint128_t)as_u32(v162) & 0x7fffffff;
                                                                                        v165 = v162 * v82 - v154 * as_f32(shadow_3);
                                                                                        v166 = v162 * as_f32(local_208) - v154 * v163;
                                                                                        if (v165 > v166) {
                                                                                            v167 = as_u32(v166);
                                                                                            v166 = v165;
                                                                                            v165 = as_f32(v167);
                                                                                        }
                                                                                        v168 = as_f32((uint32_t)v164) * v121 + v160 * v127;
                                                                                        if (!(v165 > v168)) {
                                                                                            if (v166 >= as_f32((uint32_t)(insert128(v164, as_u32(v168), 0, 32) ^ 0x80000000))) {
                                                                                                v169 = v153 * as_f32(shadow_1) - v162 * as_f32(local_1f4);
                                                                                                v170 = v153 * v163 - v162 * v155;
                                                                                                if (!(v170 > v169)) {
                                                                                                    v171 = v170;
                                                                                                    v172 = v169;
                                                                                                } else {
                                                                                                    v171 = v169;
                                                                                                    v172 = v170;
                                                                                                }
                                                                                                v173 = as_f32((uint32_t)v164) * v120 + v159 * v127;
                                                                                                if (!(v171 > v173) && v172 >= as_f32(as_u32(v173) ^ 0x80000000)) {
                                                                                                    a1->f0x8_32 = a1->f0x8_32 | 4;
                                                                                                    v174 = (struct s_1417fa300_34 *)a1->f0x20_64;
                                                                                                    v175 = *(uint32_u *)v54 & 0x3fffffff;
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
                                v176 = *(uint32_u *)v54;
                                if (!((v176 >> 30) & 1)) goto continue_b135;
                                v177 = (struct s_1417fa300_32 *)a1->f0x18_64;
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
                                local_118 = as_u32(v195);
                                v202 = v200 * a1->f0x78_f32;
                                v203 = v189 + v194 + v199;
                                v204 = *(float_u *)(v187 + 8);
                                local_114 = as_u32(v201);
                                v205 = v204 * a1->f0x84_f32;
                                local_110 = as_u32(v203);
                                v206 = v196 + v202 + v205;
                                v207 = v204 * a1->f0x8c_f32;
                                v208 = v204 * a1->f0x88_f32;
                                v209 = v198 + v200 * a1->f0x80_f32;
                                v210 = *(float_u *)(v191 + 4);
                                v211 = v197 + v200 * a1->f0x7c_f32;
                                local_208 = as_u32(v206);
                                local_158 = as_u32(v206);
                                v212 = v209 + v207;
                                v213 = *(float_u *)(v191 + 8);
                                v214 = v211 + v208;
                                local_204 = as_u32(v212);
                                local_150 = as_u32(v212);
                                shadow_2 = as_u32(v214);
                                local_154 = as_u32(v214);
                                v215 = a1->f0xcc_f32;
                                v216 = v192 * a1->f0x6c_f32 + a1->f0xb4_f32 + v210 * a1->f0x78_f32 + v213 * a1->f0x84_f32;
                                v217 = v213 * a1->f0x88_f32;
                                v218 = v192 * a1->f0x70_f32 + a1->f0xb8_f32 + v210 * a1->f0x7c_f32;
                                v219 = v213 * a1->f0x8c_f32;
                                v220 = v192 * a1->f0x74_f32 + a1->f0xbc_f32 + v210 * a1->f0x80_f32;
                                shadow_3 = as_u32(v216);
                                v221 = v218 + v217;
                                local_128 = as_u32(v216);
                                v222 = v220 + v219;
                                local_1f8 = as_u32(v221);
                                local_124 = as_u32(v221);
                                local_120 = as_u32(v222);
                                if (f32_min_x86(v216, f32_min_x86(v206, v195)) > v215) goto continue_b135;
                                v223 = as_f32(as_u32(v215) ^ 0x80000000);
                                if (!(f32_max_x86(f32_max_x86(v206, v195), v216) >= v223)) goto continue_b135;
                                v224 = a1->f0xd0_f32;
                                if (f32_min_x86(v221, f32_min_x86(v214, v201)) > v224) goto continue_b135;
                                if (!(f32_max_x86(f32_max_x86(v214, v201), v221) >= as_f32(as_u32(v224) ^ 0x80000000))) goto continue_b135;
                                v225 = as_f32(local_204);
                                v226 = a1->f0xd4_f32;
                                if (f32_min_x86(v222, f32_min_x86(v225, v203)) > v226) goto continue_b135;
                                if (!(f32_max_x86(f32_max_x86(v225, v203), v222) >= as_f32(as_u32(v226) ^ 0x80000000))) goto continue_b135;
                                sub_141771df0(&local_158, &local_148, &local_118);
                                sub_141771df0(&local_128, &local_138, &local_158);
                                sub_141779e20(&local_148, &local_1b8, &local_138);
                                v227 = (struct s_1417fa300_35 *)sub_14178c850(&local_1b8, local_dc);
                                v228 = as_f32(local_1b8);
                                v229 = v201 * v227->f0x4_f32 + v195 * v227->f0x0_f32 + v203 * v227->f0x8_f32;
                                if (!(v228 > 0.0f)) {
                                    local_200 = as_u32(v215);
                                    v215 = v223;
                                } else {
                                    local_200 = as_u32(v223);
                                }
                                v230 = as_f32(local_1b4);
                                if (!(v230 > 0.0f)) {
                                    v231 = a1->f0xd0_f32;
                                    v232 = as_f32(as_u32(v231) ^ 0x80000000);
                                } else {
                                    v232 = a1->f0xd0_f32;
                                    v231 = as_f32(as_u32(v232) ^ 0x80000000);
                                }
                                v233 = as_f32(local_1b0);
                                if (!(v233 > 0.0f)) {
                                    v234 = a1->f0xd4_f32;
                                    v235 = as_f32(as_u32(v234) ^ 0x80000000);
                                } else {
                                    v235 = a1->f0xd4_f32;
                                    v234 = as_f32(as_u32(v235) ^ 0x80000000);
                                }
                                if (v228 * as_f32(local_200) + v230 * v231 + v233 * v234 + v229 > 0.0f || !(v215 * as_f32(local_1b8) + v232 * v230 + v235 * v233 + v229 >= 0.0f)) goto continue_b135;
                                v236 = as_f32(local_144);
                                v237 = as_f32(local_140);
                                v238 = v237 * v201 - v236 * v203;
                                v239 = as_f32(as_u32(v236) & 0x7fffffff);
                                local_1fc = as_u32(v239);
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
                                v246 = as_f32(local_148);
                                v247 = v246 * v203 - v237 * as_f32(shadow_1);
                                v248 = v246 * v222 - v237 * as_f32(shadow_3);
                                if (v247 > v248) {
                                    v249 = as_u32(v248);
                                    v248 = v247;
                                    v247 = as_f32(v249);
                                }
                                v250 = a1->f0xcc_f32;
                                v251 = as_f32(as_u32(v246) & 0x7fffffff);
                                v252 = v250 * v244 + v243 * v251;
                                if (v247 > v252 || !(v248 >= as_f32(as_u32(v252) ^ 0x80000000))) goto continue_b135;
                                v253 = v236 * as_f32(local_208) - v246 * as_f32(shadow_2);
                                v254 = v236 * as_f32(shadow_3) - v246 * as_f32(local_1f8);
                                if (v253 > v254) {
                                    v255 = as_u32(v254);
                                    v254 = v253;
                                    v253 = as_f32(v255);
                                }
                                v256 = v250 * as_f32(local_1fc) + v242 * v251;
                                if (v253 > v256 || !(v254 >= as_f32(as_u32(v256) ^ 0x80000000))) goto continue_b135;
                                v257 = as_f32(local_134);
                                v258 = as_f32(local_130);
                                v259 = v258 * as_f32(local_1f8);
                                v260 = v258 * v201 - v257 * v203;
                                v261 = as_f32(as_u32(v257) & 0x7fffffff);
                                local_1f0 = as_u32(v261);
                                v262 = as_f32(as_u32(v258) & 0x7fffffff);
                                local_1fc = as_u32(v262);
                                v263 = v259 - v257 * v222;
                                if (v260 > v263) {
                                    v264 = as_u32(v263);
                                    v263 = v260;
                                    v260 = as_f32(v264);
                                }
                                v265 = v243 * v261 + v242 * v262;
                                if (v260 > v265 || !(v263 >= as_f32(as_u32(v265) ^ 0x80000000))) goto continue_b135;
                                v266 = as_f32(local_138);
                                v267 = v266 * v203 - v258 * as_f32(shadow_1);
                                v268 = v266 * v222 - v258 * as_f32(shadow_3);
                                if (v267 > v268) {
                                    v269 = as_u32(v268);
                                    v268 = v267;
                                    v267 = as_f32(v269);
                                }
                                v270 = as_f32(as_u32(v266) & 0x7fffffff);
                                v271 = v250 * as_f32(local_1fc) + v243 * v270;
                                if (v267 > v271 || !(v268 >= as_f32(as_u32(v271) ^ 0x80000000))) goto continue_b135;
                                v272 = v257 * as_f32(local_208) - v266 * as_f32(shadow_2);
                                v273 = v257 * as_f32(shadow_1) - v266 * v201;
                                if (v273 > v272) {
                                    v274 = as_u32(v272);
                                    v272 = v273;
                                    v273 = as_f32(v274);
                                }
                                v275 = v250 * as_f32(local_1f0) + v242 * v270;
                                if (v273 > v275 || !(v272 >= as_f32(as_u32(v275) ^ 0x80000000))) goto continue_b135;
                                sub_141771df0(&local_118, &local_f8, &local_128);
                                v276 = as_f32(local_f4);
                                v277 = as_f32(local_f0);
                                v278 = v277 * v201 - v276 * v203;
                                v279 = v277 * as_f32(shadow_2) - v276 * as_f32(local_204);
                                if (v278 > v279) {
                                    v280 = as_u32(v279);
                                    v279 = v278;
                                    v278 = as_f32(v280);
                                }
                                v281 = as_f32(as_u32(v276) & 0x7fffffff);
                                v282 = as_f32((uint32_t)((uint128_t)as_u32(v277) & 0x7fffffff));
                                v283 = v281 * v243 + v282 * v242;
                                if (v278 > v283 || !(v279 >= as_f32(as_u32(v283) ^ 0x80000000))) goto continue_b135;
                                v284 = as_f32(local_f8);
                                v285 = as_f32(local_208);
                                v286 = v284 * v203 - v277 * as_f32(shadow_1);
                                v287 = v284 * as_f32(local_204) - v277 * v285;
                                if (!(v286 > v287)) {
                                    v288 = v287;
                                } else {
                                    v288 = v286;
                                    v286 = v287;
                                }
                                v289 = as_f32((uint32_t)((uint128_t)as_u32(v284) & 0x7fffffff));
                                v290 = v250 * v282 + v289 * v243;
                                if (v286 > v290 || !(v288 >= as_f32(as_u32(v290) ^ 0x80000000))) goto continue_b135;
                                v291 = v276 * as_f32(shadow_3) - v284 * as_f32(local_1f8);
                                v292 = v276 * v285 - v284 * as_f32(shadow_2);
                                if (!(v292 > v291)) {
                                    v293 = v292;
                                } else {
                                    v293 = v291;
                                    v291 = v292;
                                }
                                v294 = v250 * v281 + v289 * v242;
                                if (v293 > v294 || !(v291 >= as_f32(as_u32(v294) ^ 0x80000000))) goto continue_b135;
                                a1->f0x8_32 = a1->f0x8_32 | 4;
                                v295 = (struct s_1417fa300_34 *)a1->f0x20_64;
                                v296 = (*(uint32_u *)v54 & 0x3fffffff) + 1;
                                if (v295->f0x4_32 == v295->f0x0_32) {
                                    sub_14177bcf0(v295, 1);
                                }
                                *(uint32_u *)(v295->f0x8_64 + ((uint64_t)v295->f0x4_32 << 2)) = v296;
                                v295->f0x4_32 = v295->f0x4_32 + 1;
                                goto continue_b135;
                            }
                        }
                    }
                }
            }
        }
    L_b133:
        if ((*(uint32_u *)(a2 + 24) & 0x40000000) == 0) {
            a2 = a2 + ((uint64_t)*(uint32_u *)(a2 + 28) << 5);
        }
    continue_b135:
        a2 = a2 + 32;
    } while ((uint64_t)a2 < a3);
    return;
}
