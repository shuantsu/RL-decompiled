/* sub_14192d400 @ 0x14192d400
 * 7027 bytes, 168 blocks, 1604 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14192d486 sub_14192cb80
 *   0x14192d509 sub_14192faf0
 *   0x14192d52e sub_14177bcf0
 *   0x14192d577 sub_14177bcf0
 *   0x14192d5f2 sub_14192c590
 *   0x14192d60f sub_14192bf30
 *   0x14192d651 sub_14192b8f0
 *   0x14192d66e sub_14192b330
 *   0x14192d7cb sub_141771df0
 *   0x14192d7de sub_1417887b0
 *   0x14192d7f1 sub_141771df0
 *   0x14192d805 sub_1417887b0
 *   0x14192d818 sub_141771df0
 *   0x14192d82b sub_1417887b0
 *   0x14192d940 sub_141771df0
 *   0x14192d958 sub_141771df0
 *   0x14192da75 sub_141771df0
 *   0x14192da87 sub_141771df0
 *   0x14192da98 sub_141771df0
 *   0x14192e239 sub_14177bcf0
 *   0x14192e2a7 sub_14192faf0
 *   0x14192e2cc sub_14177bcf0
 *   0x14192e311 sub_14177bcf0
 *   0x14192e390 sub_141771df0
 *   0x14192e3a3 sub_1417887b0
 *   0x14192e3b9 sub_141771df0
 *   0x14192e3cd sub_1417887b0
 *   0x14192e3e3 sub_141771df0
 *   0x14192e3f6 sub_1417887b0
 *   0x14192e50e sub_141771df0
 *   0x14192e526 sub_141771df0
 *   0x14192e643 sub_141771df0
 *   0x14192e655 sub_141771df0
 *   0x14192e666 sub_141771df0
 *   0x14192ee05 sub_14177bcf0
 *   0x14192ee76 sub_14192faf0
 *   0x14192ee9b sub_14177bcf0
 *   0x14192eee0 sub_14177bcf0
 * structure: 95 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14192d400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14192ae20_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14192d400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14192d400_3 * */
    uint64_t f0x18_64; /* struct s_14192d400_32 * */
    uint64_t f0x20_64; /* struct s_14192d400_33 * */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[64];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[12];
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[40];
    uint32_t f0xcc_32;
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192d400_0) == 216, "");

struct s_14192d400_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[15];
            uint64_t f0x20_64; /* struct s_14192d400_34 * */
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64; /* pointer */
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192d400_3) == 72, "");

struct s_14192d400_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14192d400_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192d400_1) == 8, "");

struct s_14192cb80_2; /* likely: accessed elsewhere (types.h) */

struct s_14192cb80_3; /* likely: accessed elsewhere (types.h) */

struct s_14192d400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192d400_32) == 40, "");

struct s_14192d400_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_14192d400_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192d400_33) == 16, "");

struct s_14192d400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14192b8f0_1 * */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192d400_34) == 48, "");

struct s_14192b8f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14192d400_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192d400_35) == 8, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_14192d400_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192d400_36) == 12, "");

struct s_14192d400_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192d400_37) == 12, "");

struct s_14192d400_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192d400_38) == 12, "");

struct s_14192d400_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192d400_39) == 12, "");

// 0x14192d400 sub_14192d400 (7027 bytes)
// likely: the result (heuristic)
int8_t sub_14192d400(struct s_14192d400_0 *a1, struct s_14192d400_1 *a2, struct s_14192cb80_2 *a3, struct s_14192d400_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v2, v3, v7, v16, v19, v23, v26, v27, v28, v80, v81, v82, v179, v181, v190, v232, v233,
        v234, v329, v330, v332, v342, v343, v345;
    uint64_t v4, v17, v22, v24, v25, v32, v33, v35, v40, v183, v184, v186, v192, v331, v335, v336, v338;
    struct s_14192d400_32 *v5, *v30, *v38, *v180, *v189, *v333, *v340;
    struct s_14192d400_3 *v6;
    struct s_14192d400_34 *v8, *v10, *v12, *v14;
    struct s_14192b8f0_1 *v9, *v11, *v13, *v15;
    void *v18, *v20, *v21, *v31, *v34, *v39, *v41, *v42, *v43, *v45, *v177, *v182, *v185, *v191, *v193,
        *v194, *v195, *v197, *v334, *v337;
    struct s_14192d400_33 *v29, *v37, *v176, *v178, *v188, *v328, *v341, *v344;
    uint128_t v36, v187, v339;
    struct s_141771df0_1 *v44;
    float v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v72, v73, v74, v75, v76, v77, v78, v79, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208,
        v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v224, v225, v226,
        v227, v228, v229, v230, v231, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245,
        v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261,
        v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277,
        v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293,
        v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309,
        v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325,
        v326, v327;
    struct s_14192d400_38 *v70;
    struct s_14192d400_39 *v71;
    struct s_141771df0_1 *v196;
    struct s_14192d400_36 *v222;
    struct s_14192d400_37 *v223;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_26c;
    uint32_t local_268;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e0;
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
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[12];
    uint8_t local_144[12];
    uint8_t local_138[12];
    uint8_t local_12c[12];
    uint8_t local_120[12];
    uint8_t local_114[12];
    uint8_t local_108[12];
    uint8_t local_fc[12];
    uint8_t local_f0[12];
    uint8_t local_e4[12];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x8_32;
    a1->f0x10_64 = (uint64_t)a4;
    v2 = v1 & 0x10;
    v3 = (v1 | 0x10) & 0xfffffffe;
    a1->f0x8_32 = v3;
    if (a4 == NULL) {
        return 0;
    }
    v4 = a4->f0x8_64;
    a1->f0x18_64 = v4;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_14192d400_32 *)sub_14192cb80(a1, a2, a3, a5, a6);
    if ((uint32_t)(uint64_t)v5 != 0) {
        return 1;
    }
    v6 = (struct s_14192d400_3 *)a1->f0x10_64;
    if (v6 == NULL || (v6->f0x10_8 & 4) == 0) {
        if (a1->f0xcc_32 != 0) {
            a1->f0xcc_32 = 0;
        }
        a1->f0x20_64 = (uint64_t)a1 + 200;
        v7 = a4->f0x10_32;
        if (((uint8_t)~(v7 >> 1) & 1) != 0) {
            if (((uint8_t)v7 & 1) == 0) {
                v8 = (struct s_14192d400_34 *)a4->f0x20_64;
                v9 = (struct s_14192b8f0_1 *)v8->f0x10_64;
                sub_14192b330(a1, v9, (void *)v9 + (uint64_t)v8->f0x8_32 * 36);
            } else {
                v10 = (struct s_14192d400_34 *)a4->f0x20_64;
                a1->f0x28_64 = v10->f0x18_64;
                a1->f0x30_32 = v10->f0x20_32;
                a1->f0x34_64 = v10->f0x24_64;
                a1->f0x3c_32 = v10->f0x2c_32;
                v11 = (struct s_14192b8f0_1 *)v10->f0x10_64;
                sub_14192b8f0(a1, v11, (void *)v11 + (uint64_t)v10->f0x8_32 * 24);
            }
        } else if (((uint8_t)v7 & 1) == 0) {
            v12 = (struct s_14192d400_34 *)a4->f0x20_64;
            v13 = (struct s_14192b8f0_1 *)v12->f0x10_64;
            sub_14192bf30(a1, v13, (void *)v13 + ((uint64_t)v12->f0x8_32 << 5));
        } else {
            v14 = (struct s_14192d400_34 *)a4->f0x20_64;
            a1->f0x28_64 = v14->f0x18_64;
            a1->f0x30_32 = v14->f0x20_32;
            a1->f0x34_64 = v14->f0x24_64;
            a1->f0x3c_32 = v14->f0x2c_32;
            v15 = (struct s_14192b8f0_1 *)v14->f0x10_64;
            sub_14192c590(a1, v15, (void *)v15 + (uint64_t)v14->f0x8_32 * 20);
        }
        v16 = a1->f0x8_32;
        if (((uint8_t)v16 & 4) == 0) {
            return 1;
        }
        a1->f0x8_32 = (v16 & 0xfffffff3) | (v1 & 1);
        v17 = a2->f0x0_64 + 4;
        if (*(uint32_u *)v17 != 0) {
            *(uint32_u *)v17 = 0;
        }
        v18 = (void *)a1->f0xd0_64;
        a1->f0x20_64 = a2->f0x0_64;
        v19 = a1->f0xcc_32;
        v20 = (void *)a4->f0x30_64;
        v21 = (void *)a4->f0x40_64;
        local_158 = (uint64_t)v20;
        local_160 = (uint64_t)v21;
        if (v19 == 0) {
            return 1;
        }
        v22 = v1 & 0x20;
        local_168 = v2;
        local_170 = v22;
        v23 = v19;
        v24 = v2;
        do {
            local_1e0 = v23 - 1;
            v25 = *(uint32_u *)v18;
            local_178 = (uint64_t)v18 + 4;
            v26 = *(uint32_u *)(v20 + (v25 << 2));
            v27 = (v26 & 0xf) + 1;
            if (v21 == NULL) {
                v28 = v26 >> 4;
                if (v24 != 0) {
                    do {
                        v29 = (struct s_14192d400_33 *)a1->f0x20_64;
                        a1->f0x8_32 = a1->f0x8_32 | 4;
                        if (v29->f0x4_32 == v29->f0x0_32) {
                            sub_14177bcf0(v29, 1);
                        }
                        *(uint32_u *)(v29->f0x8_64 + ((uint64_t)v29->f0x4_32 << 2)) = v28;
                        v29->f0x4_32 = v29->f0x4_32 + 1;
                        v28 = v28 + 1;
                        v27 = v27 - 1;
                    } while (v27 != 0);
                } else if (v22 == 0) {
                    do {
                        v30 = (struct s_14192d400_32 *)a1->f0x18_64;
                        v31 = (void *)v30->f0x20_64;
                        v32 = v30->f0x18_64 + (uint64_t)v28 * 12;
                        v33 = *(uint32_u *)(v32 + 4);
                        v34 = v31 + (uint64_t)*(uint32_u *)v32 * 12;
                        v35 = *(uint32_u *)(v32 + 8);
                        a1->f0x44_32 = a1->f0x44_32 + 1;
                        v36 = sub_14192faf0((void *)a1 + 72, v34, v31 + v33 * 12, v31 + v35 * 12);
                        if (as_f32((uint32_t)v36) >= a1->f0x88_f32) goto continue_b158;
                        v37 = (struct s_14192d400_33 *)a1->f0x20_64;
                        a1->f0x8_32 = a1->f0x8_32 | 4;
                        if (v37->f0x4_32 == v37->f0x0_32) {
                            sub_14177bcf0(v37, 1);
                        }
                        *(uint32_u *)(v37->f0x8_64 + ((uint64_t)v37->f0x4_32 << 2)) = v28;
                        v37->f0x4_32 = v37->f0x4_32 + 1;
                    continue_b158:
                        v27 = v27 - 1;
                        v28 = v28 + 1;
                    } while (v27 != 0);
                } else {
                    do {
                        v38 = (struct s_14192d400_32 *)a1->f0x18_64;
                        v39 = (void *)v38->f0x20_64;
                        v40 = v38->f0x18_64 + (uint64_t)v28 * 12;
                        v41 = v39 + (uint64_t)*(uint32_u *)(v40 + 4) * 12;
                        v42 = (void *)a1 + 140;
                        v43 = v39 + (uint64_t)*(uint32_u *)(v40 + 8) * 12;
                        v44 = (struct s_141771df0_1 *)sub_141771df0(v39 + (uint64_t)*(uint32_u *)v40 * 12, local_114, v42);
                        v45 = (void *)a1 + 164;
                        sub_1417887b0(v45, &local_1f0, v44);
                        sub_1417887b0(v45, &local_270, sub_141771df0(v41, local_108, v42));
                        sub_1417887b0(v45, &local_210, sub_141771df0(v43, local_fc, v42));
                        v46 = as_f32(local_208);
                        v47 = as_f32(local_268);
                        v48 = as_f32(local_1e8);
                        v49 = f32_min_x86(v46, v47);
                        if (!(v48 >= v49)) {
                            v49 = v48;
                        }
                        v50 = as_f32(local_20c);
                        v51 = as_f32(local_26c);
                        v52 = as_f32(local_1ec);
                        v53 = f32_min_x86(v50, v51);
                        if (!(v52 >= v53)) {
                            v53 = v52;
                        }
                        v54 = as_f32(local_210);
                        v55 = as_f32(local_270);
                        v56 = as_f32(local_1f0);
                        v57 = f32_min_x86(v54, v55);
                        if (v56 >= v57) {
                            v58 = v57;
                        } else {
                            v58 = v56;
                        }
                        v59 = f32_max_x86(v46, v47);
                        if (v48 > v59) {
                            v59 = v48;
                        }
                        v60 = f32_max_x86(v50, v51);
                        if (!(v52 > v60)) {
                            v61 = v60;
                        } else {
                            v61 = v52;
                        }
                        v62 = f32_max_x86(v54, v55);
                        if (!(v56 > v62)) {
                            v63 = v62;
                        } else {
                            v63 = v56;
                        }
                        v64 = a1->f0x98_f32;
                        if (v58 > v64) goto continue_b152;
                        v65 = a1->f0x9c_f32;
                        if (v53 > v65) goto continue_b152;
                        v66 = a1->f0xa0_f32;
                        if (v49 > v66) goto continue_b152;
                        v67 = as_f32(as_u32(v64) ^ 0x80000000);
                        if (!(v63 >= v67)) goto continue_b152;
                        v68 = as_f32((uint32_t)((uint128_t)as_u32(v65) ^ 0x80000000));
                        if (!(v61 >= v68)) goto continue_b152;
                        v69 = as_f32(as_u32(v66) ^ 0x80000000);
                        if (!(v59 >= v69)) goto continue_b152;
                        v70 = (struct s_14192d400_38 *)sub_141771df0(&local_210, local_f0, &local_1f0);
                        v71 = (struct s_14192d400_39 *)sub_141771df0(&local_270, local_e4, &local_1f0);
                        v72 = v71->f0x8_f32;
                        v73 = v71->f0x0_f32;
                        v74 = v71->f0x4_f32;
                        shadow_3 = as_u32(v74 * v70->f0x8_f32 - v72 * v70->f0x4_f32);
                        v75 = v70->f0x0_f32;
                        shadow_0 = as_u32(v75 * v72);
                        v76 = as_f32(shadow_0) - v73 * v70->f0x8_f32;
                        v77 = v73 * v70->f0x4_f32 - v75 * v74;
                        v78 = as_f32(shadow_3);
                        v79 = v76 * v52 + v78 * v56 + v77 * as_f32(local_1e8);
                        if (!(v78 > 0.0f)) {
                            v80 = as_u32(v64);
                            v64 = v67;
                            v67 = as_f32(v80);
                        }
                        if (!(v76 > 0.0f)) {
                            v81 = as_u32(v65);
                            v65 = v68;
                            v68 = as_f32(v81);
                        }
                        if (!(v77 > 0.0f)) {
                            v82 = as_u32(v66);
                            v66 = v69;
                            v69 = as_f32(v82);
                        }
                        if (v68 * v76 + v67 * v78 + v69 * v77 > v79 || !(v65 * v76 + v64 * v78 + v66 * v77 >= v79)) goto continue_b152;
                        sub_141771df0(&local_270, &local_1a8, &local_1f0);
                        sub_141771df0(&local_210, &local_198, &local_270);
                        sub_141771df0(&local_1f0, &local_188, &local_210);
                        v83 = as_f32(local_1a0);
                        v84 = as_f32(local_1a4);
                        v85 = a1->f0x98_f32;
                        v86 = a1->f0xa0_f32;
                        v87 = as_f32(local_1e8);
                        v88 = a1->f0x9c_f32;
                        v89 = v84 * 0.0f;
                        v90 = v83 * 0.0f;
                        local_274 = as_u32(v89);
                        local_248 = as_u32(v83);
                        local_244 = as_u32(v90);
                        v91 = v90 - v89;
                        shadow_3 = as_u32(v85);
                        v92 = as_f32(local_1a8);
                        local_22c = as_u32(v92);
                        v93 = v92 * 0.0f;
                        v94 = v91 * as_f32(local_210);
                        v95 = v84 - v93;
                        local_230 = as_u32(v93);
                        v96 = v93 - v83;
                        shadow_0 = as_u32(v86);
                        v97 = v91 * v56 + v96 * v52 + v95 * v87;
                        v98 = v94 + v96 * as_f32(local_20c) + v95 * as_f32(local_208);
                        v99 = v88 * as_f32((uint32_t)((uint128_t)as_u32(v96) & 0x7fffffff)) + v85 * as_f32(as_u32(v91) & 0x7fffffff) + v86 * as_f32((uint32_t)((uint128_t)as_u32(v95) & 0x7fffffff));
                        if (f32_min_x86(v98, v97) > v99 || !(f32_max_x86(v98, v97) >= as_f32(as_u32(v99) ^ 0x80000000))) goto continue_b152;
                        v100 = as_f32(local_190);
                        v101 = as_f32(local_194);
                        v102 = v100 * 0.0f;
                        local_24c = as_u32(v100);
                        v103 = v101 * 0.0f;
                        local_234 = as_u32(v102);
                        v104 = as_f32(local_198);
                        local_278 = as_u32(v104);
                        v105 = v102 - v103;
                        v106 = v104 * 0.0f;
                        v107 = v101 - v106;
                        local_238 = as_u32(v106);
                        v108 = v106 - v100;
                        v109 = v108 * as_f32(local_26c);
                        v110 = v107 * as_f32(local_268);
                        local_228 = as_u32(v105 * v56 + v108 * v52 + v107 * v87);
                        v111 = v105 * as_f32(local_270) + v109 + v110;
                        v112 = v88 * as_f32((uint32_t)((uint128_t)as_u32(v108) & 0x7fffffff)) + v85 * as_f32(as_u32(v105) & 0x7fffffff) + v86 * as_f32((uint32_t)((uint128_t)as_u32(v107) & 0x7fffffff));
                        v113 = as_f32(local_228);
                        if (f32_min_x86(v111, v113) > v112 || !(f32_max_x86(v111, v113) >= as_f32(as_u32(v112) ^ 0x80000000))) goto continue_b152;
                        v114 = as_f32(local_180);
                        v115 = as_f32(local_184);
                        v116 = as_f32(local_188);
                        v117 = v114 * 0.0f;
                        local_250 = as_u32(v114);
                        v118 = v115 * 0.0f;
                        local_23c = as_u32(v117);
                        v119 = v116 * 0.0f;
                        v120 = v117 - v118;
                        v121 = v115 - v119;
                        local_240 = as_u32(v119);
                        v122 = v119 - v114;
                        v123 = v122 * as_f32(local_26c);
                        v124 = v121 * as_f32(local_268);
                        local_228 = as_u32(v120 * v56 + v122 * v52 + v121 * v87);
                        v125 = v120 * as_f32(local_270) + v123 + v124;
                        v126 = v88 * as_f32((uint32_t)((uint128_t)as_u32(v122) & 0x7fffffff)) + as_f32(shadow_3) * as_f32(as_u32(v120) & 0x7fffffff) + as_f32(shadow_0) * as_f32((uint32_t)((uint128_t)as_u32(v121) & 0x7fffffff));
                        v127 = as_f32(local_228);
                        if (f32_min_x86(v125, v127) > v126 || !(f32_max_x86(v125, v127) >= as_f32(as_u32(v126) ^ 0x80000000))) goto continue_b152;
                        v128 = as_f32(local_274);
                        v129 = as_f32(local_248) - v128;
                        v130 = as_f32(local_230) - as_f32(local_244);
                        v131 = v128 - as_f32(local_22c);
                        v132 = v129 * as_f32(local_210);
                        local_248 = as_u32(v129) & 0x7fffffff;
                        v133 = v129 * v56 + v130 * v52 + v131 * v87;
                        v134 = v132 + v130 * as_f32(local_20c) + v131 * as_f32(local_208);
                        v135 = v88 * as_f32((uint32_t)((uint128_t)as_u32(v130) & 0x7fffffff)) + as_f32(shadow_3) * as_f32(local_248) + as_f32(shadow_0) * as_f32((uint32_t)((uint128_t)as_u32(v131) & 0x7fffffff));
                        if (f32_min_x86(v134, v133) > v135 || !(f32_max_x86(v134, v133) >= as_f32(as_u32(v135) ^ 0x80000000))) goto continue_b152;
                        v136 = as_f32(local_24c) - v103;
                        v137 = as_f32(local_238) - as_f32(local_234);
                        v138 = v103 - as_f32(local_278);
                        v139 = v136 * as_f32(local_270);
                        local_24c = as_u32(v136) & 0x7fffffff;
                        v140 = v136 * v56 + v137 * v52 + v138 * v87;
                        v141 = v139 + v137 * as_f32(local_26c) + v138 * as_f32(local_268);
                        v142 = v88 * as_f32((uint32_t)((uint128_t)as_u32(v137) & 0x7fffffff)) + as_f32(shadow_3) * as_f32(local_24c) + as_f32(shadow_0) * as_f32((uint32_t)((uint128_t)as_u32(v138) & 0x7fffffff));
                        if (f32_min_x86(v141, v140) > v142 || !(f32_max_x86(v141, v140) >= as_f32(as_u32(v142) ^ 0x80000000))) goto continue_b152;
                        v143 = as_f32(local_250) - v118;
                        v144 = as_f32(local_240) - as_f32(local_23c);
                        v145 = v118 - v116;
                        v146 = v143 * as_f32(local_270);
                        local_250 = as_u32(v143) & 0x7fffffff;
                        v147 = v143 * v56 + v144 * v52 + v145 * v87;
                        v148 = v146 + v144 * as_f32(local_26c) + v145 * as_f32(local_268);
                        v149 = v88 * as_f32((uint32_t)((uint128_t)as_u32(v144) & 0x7fffffff)) + as_f32(shadow_3) * as_f32(local_250) + as_f32(shadow_0) * as_f32((uint32_t)((uint128_t)as_u32(v145) & 0x7fffffff));
                        if (f32_min_x86(v148, v147) > v149 || !(f32_max_x86(v148, v147) >= as_f32(as_u32(v149) ^ 0x80000000))) goto continue_b152;
                        v150 = as_f32(local_274) - as_f32(local_230);
                        v151 = as_f32(local_244);
                        v152 = as_f32(local_22c) - v151;
                        v153 = v151 - as_f32(local_1a4);
                        v154 = v153 * v56 + v152 * v52 + v150 * v87;
                        v155 = v150 * as_f32(local_208);
                        v156 = v153 * as_f32(local_210) + v152 * as_f32(local_20c);
                        local_274 = as_u32(v150) & 0x7fffffff;
                        v157 = as_f32(shadow_3);
                        v158 = v156 + v155;
                        v159 = v88 * as_f32(as_u32(v152) & 0x7fffffff) + v157 * as_f32((uint32_t)((uint128_t)as_u32(v153) & 0x7fffffff)) + as_f32(shadow_0) * as_f32(local_274);
                        if (f32_min_x86(v158, v154) > v159) goto continue_b152;
                        if (!(f32_max_x86(v158, v154) >= as_f32(as_u32(v159) ^ 0x80000000))) goto continue_b152;
                        v160 = as_f32(local_234);
                        v161 = v103 - as_f32(local_238);
                        v162 = as_f32(local_278) - v160;
                        v163 = v160 - as_f32(local_194);
                        v164 = v163 * as_f32(local_270);
                        v165 = v162 * as_f32(local_26c);
                        local_278 = as_u32(v162) & 0x7fffffff;
                        v166 = v163 * v56 + v162 * v52 + v161 * v87;
                        v167 = v164 + v165 + v161 * as_f32(local_268);
                        v168 = v88 * as_f32(local_278) + v157 * as_f32((uint32_t)((uint128_t)as_u32(v163) & 0x7fffffff)) + as_f32(shadow_0) * as_f32(as_u32(v161) & 0x7fffffff);
                        if (f32_min_x86(v167, v166) > v168) goto continue_b152;
                        if (!(f32_max_x86(v167, v166) >= as_f32(as_u32(v168) ^ 0x80000000))) goto continue_b152;
                        v169 = as_f32(local_23c);
                        v170 = v118 - as_f32(local_240);
                        v171 = v116 - v169;
                        v172 = v169 - as_f32(local_184);
                        v173 = v172 * v56 + v171 * v52 + v170 * v87;
                        v174 = v172 * as_f32(local_270) + v171 * as_f32(local_26c) + v170 * as_f32(local_268);
                        v175 = v88 * as_f32(as_u32(v171) & 0x7fffffff) + v157 * as_f32((uint32_t)((uint128_t)as_u32(v172) & 0x7fffffff)) + as_f32(shadow_0) * as_f32(as_u32(v170) & 0x7fffffff);
                        if (f32_min_x86(v174, v173) > v175) goto continue_b152;
                        if (!(f32_max_x86(v174, v173) >= as_f32(as_u32(v175) ^ 0x80000000))) goto continue_b152;
                        v176 = (struct s_14192d400_33 *)a1->f0x20_64;
                        a1->f0x8_32 = a1->f0x8_32 | 4;
                        if (v176->f0x4_32 == v176->f0x0_32) {
                            sub_14177bcf0(v176, 1);
                        }
                        *(uint32_u *)(v176->f0x8_64 + ((uint64_t)v176->f0x4_32 << 2)) = v28;
                        v176->f0x4_32 = v176->f0x4_32 + 1;
                    continue_b152:
                        v27 = v27 - 1;
                        v28 = v28 + 1;
                    } while (v27 != 0);
                }
            } else {
                v177 = v21 + ((uint64_t)v26 >> 4 << 2);
                if (v24 != 0) {
                    do {
                        v178 = (struct s_14192d400_33 *)a1->f0x20_64;
                        v179 = *(uint32_u *)v177;
                        a1->f0x8_32 = a1->f0x8_32 | 4;
                        if (v178->f0x4_32 == v178->f0x0_32) {
                            sub_14177bcf0(v178, 1);
                        }
                        *(uint32_u *)(v178->f0x8_64 + ((uint64_t)v178->f0x4_32 << 2)) = v179;
                        v178->f0x4_32 = v178->f0x4_32 + 1;
                        v27 = v27 - 1;
                        v177 = v177 + 4;
                    } while (v27 != 0);
                } else if (v22 == 0) {
                    do {
                        v180 = (struct s_14192d400_32 *)a1->f0x18_64;
                        v181 = *(uint32_u *)v177;
                        v182 = (void *)v180->f0x20_64;
                        v183 = v180->f0x18_64 + (uint64_t)v181 * 12;
                        v184 = *(uint32_u *)(v183 + 4);
                        v185 = v182 + (uint64_t)*(uint32_u *)v183 * 12;
                        v186 = *(uint32_u *)(v183 + 8);
                        a1->f0x44_32 = a1->f0x44_32 + 1;
                        v187 = sub_14192faf0((void *)a1 + 72, v185, v182 + v184 * 12, v182 + v186 * 12);
                        if (as_f32((uint32_t)v187) >= a1->f0x88_f32) goto continue_b94;
                        v188 = (struct s_14192d400_33 *)a1->f0x20_64;
                        a1->f0x8_32 = a1->f0x8_32 | 4;
                        if (v188->f0x4_32 == v188->f0x0_32) {
                            sub_14177bcf0(v188, 1);
                        }
                        *(uint32_u *)(v188->f0x8_64 + ((uint64_t)v188->f0x4_32 << 2)) = v181;
                        v188->f0x4_32 = v188->f0x4_32 + 1;
                    continue_b94:
                        v27 = v27 - 1;
                        v177 = v177 + 4;
                    } while (v27 != 0);
                } else {
                    do {
                        v189 = (struct s_14192d400_32 *)a1->f0x18_64;
                        v190 = *(uint32_u *)v177;
                        v191 = (void *)v189->f0x20_64;
                        v192 = v189->f0x18_64 + (uint64_t)v190 * 12;
                        v193 = v191 + (uint64_t)*(uint32_u *)(v192 + 4) * 12;
                        v194 = (void *)a1 + 140;
                        v195 = v191 + (uint64_t)*(uint32_u *)(v192 + 8) * 12;
                        v196 = (struct s_141771df0_1 *)sub_141771df0(v191 + (uint64_t)*(uint32_u *)v192 * 12, local_150, v194);
                        v197 = (void *)a1 + 164;
                        sub_1417887b0(v197, &local_200, v196);
                        sub_1417887b0(v197, &local_260, sub_141771df0(v193, local_144, v194));
                        sub_1417887b0(v197, &local_220, sub_141771df0(v195, local_138, v194));
                        v198 = as_f32(local_218);
                        v199 = as_f32(local_258);
                        v200 = as_f32(local_1f8);
                        v201 = f32_min_x86(v198, v199);
                        if (!(v200 >= v201)) {
                            v201 = v200;
                        }
                        v202 = as_f32(local_21c);
                        v203 = as_f32(local_25c);
                        v204 = as_f32(local_1fc);
                        v205 = f32_min_x86(v202, v203);
                        if (!(v204 >= v205)) {
                            v205 = v204;
                        }
                        v206 = as_f32(local_220);
                        v207 = as_f32(local_260);
                        v208 = as_f32(local_200);
                        v209 = f32_min_x86(v206, v207);
                        if (v208 >= v209) {
                            v210 = v209;
                        } else {
                            v210 = v208;
                        }
                        v211 = f32_max_x86(v198, v199);
                        if (v200 > v211) {
                            v211 = v200;
                        }
                        v212 = f32_max_x86(v202, v203);
                        if (!(v204 > v212)) {
                            v213 = v212;
                        } else {
                            v213 = v204;
                        }
                        v214 = f32_max_x86(v206, v207);
                        if (!(v208 > v214)) {
                            v215 = v214;
                        } else {
                            v215 = v208;
                        }
                        v216 = a1->f0x98_f32;
                        if (v210 > v216) goto continue_b88;
                        v217 = a1->f0x9c_f32;
                        if (v205 > v217) goto continue_b88;
                        v218 = a1->f0xa0_f32;
                        if (v201 > v218) goto continue_b88;
                        v219 = as_f32((uint32_t)((uint128_t)as_u32(v216) ^ 0x80000000));
                        if (!(v215 >= v219)) goto continue_b88;
                        v220 = as_f32((uint32_t)((uint128_t)as_u32(v217) ^ 0x80000000));
                        if (!(v213 >= v220)) goto continue_b88;
                        v221 = as_f32(as_u32(v218) ^ 0x80000000);
                        if (!(v211 >= v221)) goto continue_b88;
                        v222 = (struct s_14192d400_36 *)sub_141771df0(&local_220, local_12c, &local_200);
                        v223 = (struct s_14192d400_37 *)sub_141771df0(&local_260, local_120, &local_200);
                        v224 = v223->f0x4_f32;
                        v225 = v223->f0x8_f32;
                        v226 = v223->f0x0_f32;
                        shadow_3 = as_u32(v224 * v222->f0x8_f32 - v225 * v222->f0x4_f32);
                        v227 = v222->f0x0_f32;
                        v228 = as_f32(shadow_3);
                        shadow_0 = as_u32(v227 * v225);
                        v229 = as_f32(shadow_0) - v226 * v222->f0x8_f32;
                        v230 = v226 * v222->f0x4_f32 - v227 * v224;
                        v231 = v228 * v208 + v229 * v204 + v230 * as_f32(local_1f8);
                        if (!(v228 > 0.0f)) {
                            v232 = as_u32(v216);
                            v216 = v219;
                            v219 = as_f32(v232);
                        }
                        if (!(v229 > 0.0f)) {
                            v233 = as_u32(v217);
                            v217 = v220;
                            v220 = as_f32(v233);
                        }
                        if (!(v230 > 0.0f)) {
                            v234 = as_u32(v218);
                            v218 = v221;
                            v221 = as_f32(v234);
                        }
                        if (v220 * v229 + v219 * v228 + v221 * v230 > v231 || !(v217 * v229 + v216 * v228 + v218 * v230 >= v231)) goto continue_b88;
                        sub_141771df0(&local_260, &local_1d8, &local_200);
                        sub_141771df0(&local_220, &local_1c8, &local_260);
                        sub_141771df0(&local_200, &local_1b8, &local_220);
                        v235 = as_f32(local_1d0);
                        v236 = as_f32(local_1d4);
                        v237 = a1->f0x98_f32;
                        v238 = a1->f0xa0_f32;
                        v239 = as_f32(local_1f8);
                        v240 = a1->f0x9c_f32;
                        v241 = v236 * 0.0f;
                        v242 = v235 * 0.0f;
                        local_278 = as_u32(v241);
                        local_250 = as_u32(v235);
                        local_240 = as_u32(v242);
                        v243 = v242 - v241;
                        shadow_3 = as_u32(v237);
                        v244 = as_f32(local_1d8);
                        local_23c = as_u32(v244);
                        v245 = v244 * 0.0f;
                        v246 = v243 * as_f32(local_220);
                        v247 = v236 - v245;
                        local_238 = as_u32(v245);
                        v248 = v245 - v235;
                        shadow_0 = as_u32(v238);
                        v249 = v243 * v208 + v248 * v204 + v247 * v239;
                        v250 = v246 + v248 * as_f32(local_21c) + v247 * as_f32(local_218);
                        v251 = v240 * as_f32((uint32_t)((uint128_t)as_u32(v248) & 0x7fffffff)) + v237 * as_f32(as_u32(v243) & 0x7fffffff) + v238 * as_f32((uint32_t)((uint128_t)as_u32(v247) & 0x7fffffff));
                        if (f32_min_x86(v250, v249) > v251 || !(f32_max_x86(v250, v249) >= as_f32(as_u32(v251) ^ 0x80000000))) goto continue_b88;
                        v252 = as_f32(local_1c0);
                        v253 = as_f32(local_1c4);
                        v254 = v252 * 0.0f;
                        local_24c = as_u32(v252);
                        v255 = v253 * 0.0f;
                        local_234 = as_u32(v254);
                        v256 = as_f32(local_1c8);
                        local_274 = as_u32(v256);
                        v257 = v254 - v255;
                        v258 = v256 * 0.0f;
                        v259 = v253 - v258;
                        local_230 = as_u32(v258);
                        v260 = v258 - v252;
                        v261 = v260 * as_f32(local_25c);
                        v262 = v259 * as_f32(local_258);
                        local_244 = as_u32(v257 * v208 + v260 * v204 + v259 * v239);
                        v263 = v257 * as_f32(local_260) + v261 + v262;
                        v264 = v240 * as_f32((uint32_t)((uint128_t)as_u32(v260) & 0x7fffffff)) + v237 * as_f32(as_u32(v257) & 0x7fffffff) + v238 * as_f32((uint32_t)((uint128_t)as_u32(v259) & 0x7fffffff));
                        v265 = as_f32(local_244);
                        if (f32_min_x86(v263, v265) > v264 || !(f32_max_x86(v263, v265) >= as_f32(as_u32(v264) ^ 0x80000000))) goto continue_b88;
                        v266 = as_f32(local_1b0);
                        v267 = as_f32(local_1b4);
                        v268 = as_f32(local_1b8);
                        v269 = v266 * 0.0f;
                        local_248 = as_u32(v266);
                        v270 = v267 * 0.0f;
                        local_22c = as_u32(v269);
                        v271 = v268 * 0.0f;
                        v272 = v269 - v270;
                        v273 = v267 - v271;
                        local_244 = as_u32(v271);
                        v274 = v271 - v266;
                        v275 = v274 * as_f32(local_25c);
                        v276 = v273 * as_f32(local_258);
                        local_228 = as_u32(v272 * v208 + v274 * v204 + v273 * v239);
                        v277 = v272 * as_f32(local_260) + v275 + v276;
                        v278 = v240 * as_f32((uint32_t)((uint128_t)as_u32(v274) & 0x7fffffff)) + as_f32(shadow_3) * as_f32(as_u32(v272) & 0x7fffffff) + as_f32(shadow_0) * as_f32((uint32_t)((uint128_t)as_u32(v273) & 0x7fffffff));
                        v279 = as_f32(local_228);
                        if (f32_min_x86(v277, v279) > v278 || !(f32_max_x86(v277, v279) >= as_f32(as_u32(v278) ^ 0x80000000))) goto continue_b88;
                        v280 = as_f32(local_278);
                        v281 = as_f32(local_250) - v280;
                        v282 = as_f32(local_238) - as_f32(local_240);
                        v283 = v280 - as_f32(local_23c);
                        v284 = v281 * as_f32(local_220);
                        local_250 = as_u32(v281) & 0x7fffffff;
                        v285 = v281 * v208 + v282 * v204 + v283 * v239;
                        v286 = v284 + v282 * as_f32(local_21c) + v283 * as_f32(local_218);
                        v287 = v240 * as_f32((uint32_t)((uint128_t)as_u32(v282) & 0x7fffffff)) + as_f32(shadow_3) * as_f32(local_250) + as_f32(shadow_0) * as_f32((uint32_t)((uint128_t)as_u32(v283) & 0x7fffffff));
                        if (f32_min_x86(v286, v285) > v287 || !(f32_max_x86(v286, v285) >= as_f32(as_u32(v287) ^ 0x80000000))) goto continue_b88;
                        v288 = as_f32(local_24c) - v255;
                        v289 = as_f32(local_230) - as_f32(local_234);
                        v290 = v255 - as_f32(local_274);
                        v291 = v288 * as_f32(local_260);
                        local_24c = as_u32(v288) & 0x7fffffff;
                        v292 = v288 * v208 + v289 * v204 + v290 * v239;
                        v293 = v291 + v289 * as_f32(local_25c) + v290 * as_f32(local_258);
                        v294 = v240 * as_f32((uint32_t)((uint128_t)as_u32(v289) & 0x7fffffff)) + as_f32(shadow_3) * as_f32(local_24c) + as_f32(shadow_0) * as_f32((uint32_t)((uint128_t)as_u32(v290) & 0x7fffffff));
                        if (f32_min_x86(v293, v292) > v294 || !(f32_max_x86(v293, v292) >= as_f32(as_u32(v294) ^ 0x80000000))) goto continue_b88;
                        v295 = as_f32(local_248) - v270;
                        v296 = as_f32(local_244) - as_f32(local_22c);
                        v297 = v270 - v268;
                        v298 = v295 * as_f32(local_260);
                        local_248 = as_u32(v295) & 0x7fffffff;
                        v299 = v295 * v208 + v296 * v204 + v297 * v239;
                        v300 = v298 + v296 * as_f32(local_25c) + v297 * as_f32(local_258);
                        v301 = v240 * as_f32((uint32_t)((uint128_t)as_u32(v296) & 0x7fffffff)) + as_f32(shadow_3) * as_f32(local_248) + as_f32(shadow_0) * as_f32((uint32_t)((uint128_t)as_u32(v297) & 0x7fffffff));
                        if (f32_min_x86(v300, v299) > v301 || !(f32_max_x86(v300, v299) >= as_f32(as_u32(v301) ^ 0x80000000))) goto continue_b88;
                        v302 = as_f32(local_278) - as_f32(local_238);
                        v303 = as_f32(local_240);
                        v304 = as_f32(local_23c) - v303;
                        v305 = v303 - as_f32(local_1d4);
                        v306 = v305 * v208 + v304 * v204 + v302 * v239;
                        v307 = v302 * as_f32(local_218);
                        v308 = v305 * as_f32(local_220) + v304 * as_f32(local_21c);
                        local_278 = as_u32(v302) & 0x7fffffff;
                        v309 = as_f32(shadow_3);
                        v310 = v308 + v307;
                        v311 = v240 * as_f32(as_u32(v304) & 0x7fffffff) + v309 * as_f32((uint32_t)((uint128_t)as_u32(v305) & 0x7fffffff)) + as_f32(shadow_0) * as_f32(local_278);
                        if (f32_min_x86(v310, v306) > v311) goto continue_b88;
                        if (!(f32_max_x86(v310, v306) >= as_f32(as_u32(v311) ^ 0x80000000))) goto continue_b88;
                        v312 = as_f32(local_234);
                        v313 = v255 - as_f32(local_230);
                        v314 = as_f32(local_274) - v312;
                        v315 = v312 - as_f32(local_1c4);
                        v316 = v315 * as_f32(local_260);
                        v317 = v314 * as_f32(local_25c);
                        local_274 = as_u32(v314) & 0x7fffffff;
                        v318 = v315 * v208 + v314 * v204 + v313 * v239;
                        v319 = v316 + v317 + v313 * as_f32(local_258);
                        v320 = v240 * as_f32(local_274) + v309 * as_f32((uint32_t)((uint128_t)as_u32(v315) & 0x7fffffff)) + as_f32(shadow_0) * as_f32(as_u32(v313) & 0x7fffffff);
                        if (f32_min_x86(v319, v318) > v320) goto continue_b88;
                        if (!(f32_max_x86(v319, v318) >= as_f32(as_u32(v320) ^ 0x80000000))) goto continue_b88;
                        v321 = as_f32(local_22c);
                        v322 = v270 - as_f32(local_244);
                        v323 = v268 - v321;
                        v324 = v321 - as_f32(local_1b4);
                        v325 = v324 * v208 + v323 * v204 + v322 * v239;
                        v326 = v324 * as_f32(local_260) + v323 * as_f32(local_25c) + v322 * as_f32(local_258);
                        v327 = v240 * as_f32(as_u32(v323) & 0x7fffffff) + v309 * as_f32((uint32_t)((uint128_t)as_u32(v324) & 0x7fffffff)) + as_f32(shadow_0) * as_f32(as_u32(v322) & 0x7fffffff);
                        if (f32_min_x86(v326, v325) > v327) goto continue_b88;
                        if (!(f32_max_x86(v326, v325) >= as_f32(as_u32(v327) ^ 0x80000000))) goto continue_b88;
                        v328 = (struct s_14192d400_33 *)a1->f0x20_64;
                        a1->f0x8_32 = a1->f0x8_32 | 4;
                        if (v328->f0x4_32 == v328->f0x0_32) {
                            sub_14177bcf0(v328, 1);
                        }
                        *(uint32_u *)(v328->f0x8_64 + ((uint64_t)v328->f0x4_32 << 2)) = v190;
                        v328->f0x4_32 = v328->f0x4_32 + 1;
                    continue_b88:
                        v27 = v27 - 1;
                        v177 = v177 + 4;
                    } while (v27 != 0);
                }
            }
            v329 = local_1e0;
            v23 = v329;
            v18 = (void *)local_178;
            v20 = (void *)local_158;
            v21 = (void *)local_160;
            v24 = local_168;
            v22 = local_170;
        } while (v23 != 0);
        return 1;
    }
    v5 = (struct s_14192d400_32 *)a1->f0x18_64;
    v330 = v5->f0x10_32;
    if (v2 == 0) {
        if (v330 == 0) {
            return 1;
        }
        v331 = 0;
        v332 = 0;
        do {
            v333 = (struct s_14192d400_32 *)a1->f0x18_64;
            v334 = (void *)v333->f0x20_64;
            v335 = v331 + v333->f0x18_64;
            v336 = *(uint32_u *)(v335 + 4);
            v337 = v334 + (uint64_t)*(uint32_u *)v335 * 12;
            v338 = *(uint32_u *)(v335 + 8);
            a1->f0x44_32 = a1->f0x44_32 + 1;
            v339 = sub_14192faf0((void *)a1 + 72, v337, v334 + v336 * 12, v334 + v338 * 12, /*out rax*/ &v340);
            if (as_f32((uint32_t)v339) >= a1->f0x88_f32) goto continue_b12;
            v341 = (struct s_14192d400_33 *)a1->f0x20_64;
            a1->f0x8_32 = a1->f0x8_32 | 4;
            if (v341->f0x4_32 == v341->f0x0_32) {
                sub_14177bcf0(v341, 1);
            }
            v340 = (struct s_14192d400_32 *)v341->f0x8_64;
            *(uint32_u *)((void *)v340 + ((uint64_t)v341->f0x4_32 << 2)) = v332;
            v341->f0x4_32 = v341->f0x4_32 + 1;
        continue_b12:
            v342 = v332 + 1;
            v331 = v331 + 12;
            v332 = v342;
        } while (v332 < v330);
        return 1;
    }
    if (v330 == 0) {
        return 1;
    }
    v343 = 0;
    do {
        v344 = (struct s_14192d400_33 *)a1->f0x20_64;
        a1->f0x8_32 = a1->f0x8_32 | 4;
        if (v344->f0x4_32 == v344->f0x0_32) {
            sub_14177bcf0(v344, 1);
        }
        v5 = (struct s_14192d400_32 *)v344->f0x8_64;
        *(uint32_u *)((void *)v5 + ((uint64_t)v344->f0x4_32 << 2)) = v343;
        v345 = v343 + 1;
        v344->f0x4_32 = v344->f0x4_32 + 1;
        v343 = v345;
    } while (v343 < v330);
    return 1;
}
