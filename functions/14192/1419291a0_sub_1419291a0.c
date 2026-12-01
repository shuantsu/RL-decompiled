/* sub_1419291a0 @ 0x1419291a0
 * 7037 bytes, 169 blocks, 1596 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141929226 sub_141928c00
 *   0x1419292a5 sub_141928620
 *   0x1419292c5 sub_14177bcf0
 *   0x141929307 sub_14177bcf0
 *   0x14192937f sub_1419281d0
 *   0x14192939c sub_141927d10
 *   0x1419293de sub_141927860
 *   0x1419293fb sub_141927410
 *   0x14192967e sub_141771df0
 *   0x141929690 sub_141771df0
 *   0x141929798 sub_141771df0
 *   0x1419297a7 sub_141771df0
 *   0x1419297b6 sub_141771df0
 *   0x1419297c7 sub_141771df0
 *   0x1419297d8 sub_141771df0
 *   0x1419297e9 sub_141771df0
 *   0x141929fc4 sub_14177bcf0
 *   0x14192a032 sub_141928620
 *   0x14192a052 sub_14177bcf0
 *   0x14192a090 sub_14177bcf0
 *   0x14192a24f sub_141771df0
 *   0x14192a264 sub_141771df0
 *   0x14192a384 sub_141771df0
 *   0x14192a393 sub_141771df0
 *   0x14192a3a2 sub_141771df0
 *   0x14192a3b3 sub_141771df0
 *   0x14192a3c4 sub_141771df0
 *   0x14192a3d5 sub_141771df0
 *   0x14192abb4 sub_14177bcf0
 *   0x14192ac21 sub_141928620
 *   0x14192ac41 sub_14177bcf0
 *   0x14192ac7f sub_14177bcf0
 * structure: 87 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1419291a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141926fd0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1419291a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1419291a0_3 * */
    uint64_t f0x18_64; /* struct s_1419291a0_32 * */
    uint64_t f0x20_64; /* struct s_1419291a0_33 * */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[4];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[8];
    uint32_t f0x64_32;
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419291a0_0) == 112, "");

struct s_1419291a0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[15];
            uint64_t f0x20_64; /* struct s_1419291a0_34 * */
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
_Static_assert(sizeof(struct s_1419291a0_3) == 72, "");

struct s_1419291a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1419291a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419291a0_1) == 8, "");

struct s_141928c00_2; /* likely: accessed elsewhere (types.h) */

struct s_141928c00_3; /* likely: accessed elsewhere (types.h) */

struct s_1419291a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419291a0_32) == 40, "");

struct s_1419291a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_1419291a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419291a0_33) == 16, "");

struct s_1419291a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141927860_1 * */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419291a0_34) == 48, "");

struct s_141927860_1; /* likely: accessed elsewhere (types.h) */

struct s_1419291a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419291a0_35) == 8, "");

struct s_1419291a0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419291a0_36) == 12, "");

struct s_1419291a0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419291a0_37) == 12, "");

struct s_1419291a0_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419291a0_38) == 12, "");

struct s_1419291a0_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419291a0_39) == 12, "");

// 0x1419291a0 sub_1419291a0 (7037 bytes)
// likely: the result (heuristic)
int8_t sub_1419291a0(struct s_1419291a0_0 *a1, struct s_1419291a0_1 *a2, struct s_141928c00_2 *a3, struct s_1419291a0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v2, v3, v7, v16, v19, v23, v26, v27, v28, v182, v184, v189, v337, v338, v340, v346, v347,
        v349;
    uint64_t v4, v17, v22, v24, v25, v32, v46, v47, v186, v199, v202, v339, v343;
    struct s_1419291a0_32 *v5, *v30, *v35, *v183, *v190, *v341, *v344;
    struct s_1419291a0_3 *v6;
    struct s_1419291a0_34 *v8, *v10, *v12, *v14;
    struct s_141927860_1 *v9, *v11, *v13, *v15;
    void *v18, *v20, *v21, *v31, *v39, *v41, *v45, *v48, *v50, *v52, *v53, *v57, *v180, *v185, *v194,
        *v195, *v198, *v203, *v204, *v206, *v207, *v209, *v213, *v342;
    struct s_1419291a0_33 *v29, *v33, *v179, *v181, *v187, *v336, *v345, *v348;
    float v34, v36, v37, v38, v40, v42, v43, v44, v49, v51, v54, v55, v56, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v188, v191, v192, v193, v196,
        v197, v200, v201, v205, v208, v210, v211, v212, v214, v215, v216, v217, v218, v219, v220, v221,
        v222, v223, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239,
        v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255,
        v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271,
        v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287,
        v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303,
        v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319,
        v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335;
    struct s_1419291a0_38 *v67;
    struct s_1419291a0_39 *v68;
    struct s_1419291a0_36 *v224;
    struct s_1419291a0_37 *v225;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1e8;
    uint32_t local_1e4;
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
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[12];
    uint8_t local_104[12];
    uint8_t local_f8[12];
    uint8_t local_ec[20];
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
    v5 = (struct s_1419291a0_32 *)sub_141928c00(a1, a2, a3, a5, a6);
    if ((uint32_t)(uint64_t)v5 != 0) {
        return 1;
    }
    v6 = (struct s_1419291a0_3 *)a1->f0x10_64;
    if (v6 == NULL || (v6->f0x10_8 & 4) == 0) {
        if (a1->f0x64_32 != 0) {
            a1->f0x64_32 = 0;
        }
        a1->f0x20_64 = (uint64_t)a1 + 96;
        v7 = a4->f0x10_32;
        if (((uint8_t)~(v7 >> 1) & 1) != 0) {
            if (((uint8_t)v7 & 1) == 0) {
                v8 = (struct s_1419291a0_34 *)a4->f0x20_64;
                v9 = (struct s_141927860_1 *)v8->f0x10_64;
                sub_141927410(a1, v9, (void *)v9 + (uint64_t)v8->f0x8_32 * 36);
            } else {
                v10 = (struct s_1419291a0_34 *)a4->f0x20_64;
                a1->f0x28_64 = v10->f0x18_64;
                a1->f0x30_32 = v10->f0x20_32;
                a1->f0x34_64 = v10->f0x24_64;
                a1->f0x3c_32 = v10->f0x2c_32;
                v11 = (struct s_141927860_1 *)v10->f0x10_64;
                sub_141927860(a1, v11, (void *)v11 + (uint64_t)v10->f0x8_32 * 24);
            }
        } else if (((uint8_t)v7 & 1) == 0) {
            v12 = (struct s_1419291a0_34 *)a4->f0x20_64;
            v13 = (struct s_141927860_1 *)v12->f0x10_64;
            sub_141927d10(a1, v13, (void *)v13 + ((uint64_t)v12->f0x8_32 << 5));
        } else {
            v14 = (struct s_1419291a0_34 *)a4->f0x20_64;
            a1->f0x28_64 = v14->f0x18_64;
            a1->f0x30_32 = v14->f0x20_32;
            a1->f0x34_64 = v14->f0x24_64;
            a1->f0x3c_32 = v14->f0x2c_32;
            v15 = (struct s_141927860_1 *)v14->f0x10_64;
            sub_1419281d0(a1, v15, (void *)v15 + (uint64_t)v14->f0x8_32 * 20);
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
        v18 = (void *)a1->f0x68_64;
        a1->f0x20_64 = a2->f0x0_64;
        v19 = a1->f0x64_32;
        v20 = (void *)a4->f0x30_64;
        v21 = (void *)a4->f0x40_64;
        local_128 = (uint64_t)v20;
        local_130 = (uint64_t)v21;
        if (v19 == 0) {
            return 1;
        }
        v22 = v1 & 0x20;
        local_138 = v2;
        local_118 = v22;
        v23 = v19;
        v24 = v2;
        do {
            local_1fc = v23 - 1;
            v25 = *(uint32_u *)v18;
            local_120 = (uint64_t)v18 + 4;
            v26 = *(uint32_u *)(v20 + (v25 << 2));
            v27 = (v26 & 0xf) + 1;
            if (v21 == NULL) {
                v28 = v26 >> 4;
                if (v24 != 0) {
                    do {
                        v29 = (struct s_1419291a0_33 *)a1->f0x20_64;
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
                        v30 = (struct s_1419291a0_32 *)a1->f0x18_64;
                        v31 = (void *)v30->f0x20_64;
                        v32 = v30->f0x18_64 + (uint64_t)v28 * 12;
                        if ((uint32_t)sub_141928620(a1, v31 + (uint64_t)*(uint32_u *)v32 * 12, v31 + (uint64_t)*(uint32_u *)(v32 + 4) * 12, v31 + (uint64_t)*(uint32_u *)(v32 + 8) * 12) == 0) goto continue_b159;
                        v33 = (struct s_1419291a0_33 *)a1->f0x20_64;
                        a1->f0x8_32 = a1->f0x8_32 | 4;
                        if (v33->f0x4_32 == v33->f0x0_32) {
                            sub_14177bcf0(v33, 1);
                        }
                        *(uint32_u *)(v33->f0x8_64 + ((uint64_t)v33->f0x4_32 << 2)) = v28;
                        v33->f0x4_32 = v33->f0x4_32 + 1;
                    continue_b159:
                        v27 = v27 - 1;
                        v28 = v28 + 1;
                    } while (v27 != 0);
                } else {
                    do {
                        v34 = a1->f0x58_f32;
                        v35 = (struct s_1419291a0_32 *)a1->f0x18_64;
                        v36 = a1->f0x4c_f32;
                        v37 = a1->f0x48_f32;
                        v38 = a1->f0x50_f32;
                        v39 = (void *)v35->f0x18_64;
                        v40 = v34 + v37;
                        v41 = (void *)v35->f0x20_64;
                        v42 = v36 + v34;
                        local_200 = v28;
                        v43 = v37 - v34;
                        shadow_0 = as_u32(v36 - v34);
                        v44 = v38 + v34;
                        v45 = v39 + (uint64_t)v28 * 12;
                        v46 = *(uint32_u *)v45;
                        local_238 = as_u32(v43);
                        v47 = *(uint32_u *)(v45 + 4);
                        v48 = v41 + v46 * 12;
                        v49 = *(float_u *)(v48 + 8);
                        shadow_3 = as_u32(v38 - v34);
                        local_224 = as_u32(v49);
                        v50 = v41 + v47 * 12;
                        v51 = *(float_u *)(v50 + 8);
                        v52 = v41 + (uint64_t)*(uint32_u *)(v45 + 8) * 12;
                        v53 = v52 + 8;
                        v54 = f32_min_x86(v51, *(float_u *)v53);
                        if (!(v49 >= v54)) {
                            v54 = v49;
                        }
                        v55 = *(float_u *)(v48 + 4);
                        v56 = *(float_u *)(v50 + 4);
                        local_23c = as_u32(v55);
                        v57 = v52 + 4;
                        v58 = f32_min_x86(v56, *(float_u *)v57);
                        if (!(v55 >= v58)) {
                            v58 = v55;
                        }
                        v59 = *(float_u *)v50;
                        v60 = *(float_u *)v48;
                        v61 = f32_min_x86(v59, *(float_u *)v52);
                        if (v60 >= v61) {
                            v62 = v61;
                        } else {
                            v62 = v60;
                        }
                        v63 = f32_max_x86(v51, *(float_u *)v53);
                        if (v49 > v63) {
                            v63 = v49;
                        }
                        v64 = f32_max_x86(v56, *(float_u *)v57);
                        if (v55 > v64) {
                            v64 = v55;
                        }
                        v65 = f32_max_x86(v59, *(float_u *)v52);
                        if (!(v60 > v65)) {
                            v66 = v65;
                        } else {
                            v66 = v60;
                        }
                        if (v62 > v40 || !(v66 >= v43) || v58 > v42 || !(v64 >= as_f32(shadow_0)) || v54 > v44 || !(v63 >= as_f32(shadow_3))) goto continue_b153;
                        v67 = (struct s_1419291a0_38 *)sub_141771df0(v52, local_f8, v48);
                        v68 = (struct s_1419291a0_39 *)sub_141771df0(v50, local_ec, v48);
                        v69 = v67->f0x0_f32;
                        v70 = v68->f0x8_f32;
                        v71 = v68->f0x4_f32;
                        v72 = v68->f0x0_f32;
                        v73 = v71 * v67->f0x8_f32 - v70 * v67->f0x4_f32;
                        v74 = v69 * v70 - v72 * v67->f0x8_f32;
                        v75 = v72 * v67->f0x4_f32 - v69 * v71;
                        v76 = v60 * v73 + as_f32(local_23c) * v74 + as_f32(local_224) * v75;
                        if (!(v73 > 0.0f)) {
                            v77 = v40;
                            v40 = as_f32(local_238);
                        } else {
                            v77 = as_f32(local_238);
                        }
                        if (!(v74 > 0.0f)) {
                            v78 = v42;
                            v42 = as_f32(shadow_0);
                        } else {
                            v78 = as_f32(shadow_0);
                        }
                        if (!(v75 > 0.0f)) {
                            v79 = as_f32(shadow_3);
                        } else {
                            v79 = v44;
                            v44 = as_f32(shadow_3);
                        }
                        if (v78 * v74 + v77 * v73 + v44 * v75 > v76 || !(v42 * v74 + v40 * v73 + v79 * v75 >= v76)) goto continue_b153;
                        sub_141771df0(v48, &local_1c8, (void *)a1 + 72);
                        sub_141771df0(v50, &local_1a8, (void *)a1 + 72);
                        sub_141771df0(v52, &local_1b8, (void *)a1 + 72);
                        sub_141771df0(&local_1a8, &local_168, &local_1c8);
                        sub_141771df0(&local_1b8, &local_158, &local_1a8);
                        sub_141771df0(&local_1c8, &local_148, &local_1b8);
                        v80 = as_f32(local_160);
                        v81 = as_f32(local_164);
                        v82 = as_f32(local_1c4);
                        v83 = as_f32(local_1c0);
                        v84 = as_f32(local_1c8);
                        v85 = as_f32(local_1b8);
                        v86 = v81 * 0.0f;
                        v87 = v80 * 0.0f;
                        local_204 = as_u32(v86);
                        local_228 = as_u32(v80);
                        local_238 = as_u32(v87);
                        v88 = v87 - v86;
                        local_234 = as_u32(v82);
                        v89 = as_f32(local_168);
                        local_240 = as_u32(v89);
                        v90 = v89 * 0.0f;
                        v91 = v81 - v90;
                        local_208 = as_u32(v90);
                        shadow_0 = as_u32(v83);
                        v92 = v90 - v80;
                        v93 = as_f32(local_1b4);
                        local_20c = as_u32(v93);
                        v94 = as_f32(local_1b0);
                        v95 = v84 * v88 + v82 * v92 + v83 * v91;
                        local_210 = as_u32(v94);
                        v96 = v85 * v88 + v93 * v92 + v94 * v91;
                        v97 = v34 * as_f32((uint32_t)((uint128_t)as_u32(v92) & 0x7fffffff)) + v34 * as_f32(as_u32(v88) & 0x7fffffff) + v34 * as_f32((uint32_t)((uint128_t)as_u32(v91) & 0x7fffffff));
                        if (f32_min_x86(v96, v95) > v97) goto continue_b153;
                        if (!(f32_max_x86(v96, v95) >= as_f32(as_u32(v97) ^ 0x80000000))) goto continue_b153;
                        v98 = as_f32(local_150);
                        v99 = as_f32(local_154);
                        v100 = as_f32(local_1a8);
                        v101 = v98 * 0.0f;
                        local_22c = as_u32(v98);
                        v102 = v99 * 0.0f;
                        local_214 = as_u32(v101);
                        v103 = as_f32(local_158);
                        local_244 = as_u32(v103);
                        v104 = v101 - v102;
                        v105 = v103 * 0.0f;
                        v106 = v99 - v105;
                        local_218 = as_u32(v105);
                        v107 = v105 - v98;
                        v108 = as_f32(local_1a4);
                        shadow_3 = as_u32(v108);
                        v109 = as_f32(local_1a0);
                        v110 = v84 * v104 + v82 * v107 + v83 * v106;
                        local_248 = as_u32(v109);
                        v111 = v100 * v104 + v108 * v107 + v109 * v106;
                        v112 = v34 * as_f32((uint32_t)((uint128_t)as_u32(v107) & 0x7fffffff)) + v34 * as_f32(as_u32(v104) & 0x7fffffff) + v34 * as_f32((uint32_t)((uint128_t)as_u32(v106) & 0x7fffffff));
                        if (f32_min_x86(v111, v110) > v112 || !(f32_max_x86(v111, v110) >= as_f32(as_u32(v112) ^ 0x80000000))) goto continue_b153;
                        v113 = as_f32(local_140);
                        v114 = as_f32(local_144);
                        v115 = as_f32(local_148);
                        v116 = v113 * 0.0f;
                        local_230 = as_u32(v113);
                        v117 = v114 * 0.0f;
                        local_21c = as_u32(v116);
                        v118 = v115 * 0.0f;
                        v119 = v116 - v117;
                        v120 = v114 - v118;
                        local_220 = as_u32(v118);
                        v121 = v118 - v113;
                        v122 = as_f32(shadow_3) * v121;
                        v123 = as_f32(local_248) * v120;
                        local_23c = as_u32(v84 * v119 + v82 * v121 + as_f32(shadow_0) * v120);
                        v124 = v100 * v119 + v122 + v123;
                        v125 = v34 * as_f32((uint32_t)((uint128_t)as_u32(v121) & 0x7fffffff)) + v34 * as_f32(as_u32(v119) & 0x7fffffff) + v34 * as_f32((uint32_t)((uint128_t)as_u32(v120) & 0x7fffffff));
                        v126 = as_f32(local_23c);
                        if (f32_min_x86(v124, v126) > v125 || !(f32_max_x86(v124, v126) >= as_f32(as_u32(v125) ^ 0x80000000))) goto continue_b153;
                        v127 = as_f32(local_204);
                        v128 = as_f32(local_228) - v127;
                        v129 = v127 - as_f32(local_240);
                        v130 = as_f32(local_208) - as_f32(local_238);
                        v131 = as_f32(local_234);
                        v132 = as_f32(local_20c) * v130;
                        v133 = as_f32(local_210) * v129;
                        local_23c = as_u32(v84 * v128 + v131 * v130 + as_f32(shadow_0) * v129);
                        local_228 = as_u32(v128) & 0x7fffffff;
                        v134 = v85 * v128 + v132 + v133;
                        v135 = v34 * as_f32((uint32_t)((uint128_t)as_u32(v130) & 0x7fffffff)) + v34 * as_f32(local_228) + v34 * as_f32((uint32_t)((uint128_t)as_u32(v129) & 0x7fffffff));
                        v136 = as_f32(local_23c);
                        if (f32_min_x86(v134, v136) > v135 || !(f32_max_x86(v134, v136) >= as_f32(as_u32(v135) ^ 0x80000000))) goto continue_b153;
                        v137 = as_f32(local_22c) - v102;
                        v138 = as_f32(local_218) - as_f32(local_214);
                        v139 = v102 - as_f32(local_244);
                        v140 = as_f32(shadow_3) * v138;
                        v141 = as_f32(local_248) * v139;
                        local_23c = as_u32(v84 * v137 + v131 * v138 + as_f32(shadow_0) * v139);
                        local_22c = as_u32(v137) & 0x7fffffff;
                        v142 = v100 * v137 + v140 + v141;
                        v143 = v34 * as_f32((uint32_t)((uint128_t)as_u32(v138) & 0x7fffffff)) + v34 * as_f32(local_22c) + v34 * as_f32((uint32_t)((uint128_t)as_u32(v139) & 0x7fffffff));
                        v144 = as_f32(local_23c);
                        if (f32_min_x86(v142, v144) > v143 || !(f32_max_x86(v142, v144) >= as_f32(as_u32(v143) ^ 0x80000000))) goto continue_b153;
                        v145 = as_f32(local_230) - v117;
                        v146 = v117 - v115;
                        v147 = as_f32(local_220) - as_f32(local_21c);
                        v148 = as_f32(shadow_0) * v146;
                        v149 = v84 * v145 + as_f32(local_234) * v147;
                        local_230 = as_u32(v145) & 0x7fffffff;
                        v150 = v149 + v148;
                        v151 = v100 * v145 + as_f32(shadow_3) * v147 + as_f32(local_248) * v146;
                        v152 = v34 * as_f32((uint32_t)((uint128_t)as_u32(v147) & 0x7fffffff)) + v34 * as_f32(local_230) + v34 * as_f32((uint32_t)((uint128_t)as_u32(v146) & 0x7fffffff));
                        if (f32_min_x86(v151, v150) > v152 || !(f32_max_x86(v151, v150) >= as_f32(as_u32(v152) ^ 0x80000000))) goto continue_b153;
                        v153 = as_f32(local_238);
                        v154 = v153 - as_f32(local_164);
                        v155 = as_f32(local_240) - v153;
                        v156 = as_f32(local_234);
                        v157 = as_f32(local_204) - as_f32(local_208);
                        v158 = as_f32(shadow_0) * v157;
                        v159 = as_f32(local_20c) * v155;
                        local_240 = as_u32(v155) & 0x7fffffff;
                        v160 = v84 * v154 + v156 * v155 + v158;
                        v161 = v85 * v154 + v159 + as_f32(local_210) * v157;
                        v162 = v34 * as_f32(local_240) + v34 * as_f32((uint32_t)((uint128_t)as_u32(v154) & 0x7fffffff)) + v34 * as_f32(as_u32(v157) & 0x7fffffff);
                        if (f32_min_x86(v161, v160) > v162) goto continue_b153;
                        if (!(f32_max_x86(v161, v160) >= as_f32((uint32_t)((uint128_t)as_u32(v162) ^ 0x80000000)))) goto continue_b153;
                        v163 = as_f32(local_214);
                        v164 = v163 - as_f32(local_154);
                        v165 = v102 - as_f32(local_218);
                        v166 = as_f32(shadow_0);
                        v167 = as_f32(local_244) - v163;
                        v168 = as_f32(shadow_3) * v167;
                        local_244 = as_u32(v167) & 0x7fffffff;
                        v169 = v84 * v164 + v156 * v167 + v166 * v165;
                        v170 = v100 * v164 + v168 + as_f32(local_248) * v165;
                        v171 = v34 * as_f32(local_244) + v34 * as_f32((uint32_t)((uint128_t)as_u32(v164) & 0x7fffffff)) + v34 * as_f32(as_u32(v165) & 0x7fffffff);
                        if (f32_min_x86(v170, v169) > v171) goto continue_b153;
                        if (!(f32_max_x86(v170, v169) >= as_f32(as_u32(v171) ^ 0x80000000))) goto continue_b153;
                        v172 = as_f32(local_21c);
                        v173 = v117 - as_f32(local_220);
                        v174 = v115 - v172;
                        v175 = v172 - as_f32(local_144);
                        v176 = v100 * v175 + as_f32(shadow_3) * v174 + as_f32(local_248) * v173;
                        v177 = v84 * v175 + v156 * v174 + v166 * v173;
                        v178 = v34 * as_f32(as_u32(v174) & 0x7fffffff) + v34 * as_f32(as_u32(v175) & 0x7fffffff) + v34 * as_f32(as_u32(v173) & 0x7fffffff);
                        if (f32_min_x86(v176, v177) > v178) goto continue_b153;
                        if (!(f32_max_x86(v176, v177) >= as_f32((uint32_t)((uint128_t)as_u32(v178) ^ 0x80000000)))) goto continue_b153;
                        v179 = (struct s_1419291a0_33 *)a1->f0x20_64;
                        a1->f0x8_32 = a1->f0x8_32 | 4;
                        if (v179->f0x4_32 == v179->f0x0_32) {
                            sub_14177bcf0(v179, 1);
                        }
                        *(uint32_u *)(v179->f0x8_64 + ((uint64_t)v179->f0x4_32 << 2)) = local_200;
                        v179->f0x4_32 = v179->f0x4_32 + 1;
                    continue_b153:
                        v27 = v27 - 1;
                        v28 = v28 + 1;
                    } while (v27 != 0);
                }
            } else {
                v180 = v21 + ((uint64_t)v26 >> 4 << 2);
                if (v24 != 0) {
                    do {
                        v181 = (struct s_1419291a0_33 *)a1->f0x20_64;
                        v182 = *(uint32_u *)v180;
                        a1->f0x8_32 = a1->f0x8_32 | 4;
                        if (v181->f0x4_32 == v181->f0x0_32) {
                            sub_14177bcf0(v181, 1);
                        }
                        *(uint32_u *)(v181->f0x8_64 + ((uint64_t)v181->f0x4_32 << 2)) = v182;
                        v181->f0x4_32 = v181->f0x4_32 + 1;
                        v27 = v27 - 1;
                        v180 = v180 + 4;
                    } while (v27 != 0);
                } else if (v22 == 0) {
                    do {
                        v183 = (struct s_1419291a0_32 *)a1->f0x18_64;
                        v184 = *(uint32_u *)v180;
                        v185 = (void *)v183->f0x20_64;
                        v186 = v183->f0x18_64 + (uint64_t)v184 * 12;
                        if ((uint32_t)sub_141928620(a1, v185 + (uint64_t)*(uint32_u *)v186 * 12, v185 + (uint64_t)*(uint32_u *)(v186 + 4) * 12, v185 + (uint64_t)*(uint32_u *)(v186 + 8) * 12) == 0) goto continue_b94;
                        v187 = (struct s_1419291a0_33 *)a1->f0x20_64;
                        a1->f0x8_32 = a1->f0x8_32 | 4;
                        if (v187->f0x4_32 == v187->f0x0_32) {
                            sub_14177bcf0(v187, 1);
                        }
                        *(uint32_u *)(v187->f0x8_64 + ((uint64_t)v187->f0x4_32 << 2)) = v184;
                        v187->f0x4_32 = v187->f0x4_32 + 1;
                    continue_b94:
                        v27 = v27 - 1;
                        v180 = v180 + 4;
                    } while (v27 != 0);
                } else {
                    do {
                        v188 = a1->f0x58_f32;
                        v189 = *(uint32_u *)v180;
                        v190 = (struct s_1419291a0_32 *)a1->f0x18_64;
                        v191 = a1->f0x4c_f32;
                        v192 = a1->f0x50_f32;
                        v193 = a1->f0x48_f32;
                        v194 = (void *)v190->f0x18_64;
                        v195 = (void *)v190->f0x20_64;
                        v196 = v188 + v193;
                        local_23c = v189;
                        v197 = v191 + v188;
                        v198 = v194 + (uint64_t)v189 * 12;
                        v199 = *(uint32_u *)v198;
                        v200 = v193 - v188;
                        shadow_0 = as_u32(v191 - v188);
                        v201 = v192 + v188;
                        v202 = *(uint32_u *)(v198 + 4);
                        v203 = v195 + v199 * 12;
                        v204 = v203 + 8;
                        v205 = *(float_u *)v204;
                        shadow_3 = as_u32(v192 - v188);
                        v206 = v195 + v202 * 12;
                        v207 = v195 + (uint64_t)*(uint32_u *)(v198 + 8) * 12;
                        v208 = *(float_u *)(v207 + 8);
                        v209 = v206 + 8;
                        v210 = f32_min_x86(v208, *(float_u *)v209);
                        if (!(v205 >= v210)) {
                            v210 = v205;
                        }
                        v211 = *(float_u *)(v207 + 4);
                        v212 = *(float_u *)(v203 + 4);
                        v213 = v206 + 4;
                        v214 = f32_min_x86(v211, *(float_u *)v213);
                        if (v212 >= v214) {
                            v215 = v214;
                        } else {
                            v215 = v212;
                        }
                        v216 = *(float_u *)v207;
                        v217 = *(float_u *)v203;
                        v218 = f32_min_x86(v216, *(float_u *)v206);
                        if (v217 >= v218) {
                            v219 = v218;
                        } else {
                            v219 = v217;
                        }
                        v220 = f32_max_x86(v208, *(float_u *)v209);
                        if (v205 > v220) {
                            v220 = v205;
                        }
                        v221 = f32_max_x86(v211, *(float_u *)v213);
                        if (v212 > v221) {
                            v221 = v212;
                        }
                        v222 = f32_max_x86(v216, *(float_u *)v206);
                        if (!(v217 > v222)) {
                            v223 = v222;
                        } else {
                            v223 = v217;
                        }
                        if (v219 > v196 || !(v223 >= v200) || v215 > v197 || !(v221 >= as_f32(shadow_0)) || v210 > v201 || !(v220 >= as_f32(shadow_3))) goto continue_b88;
                        v224 = (struct s_1419291a0_36 *)sub_141771df0(v207, local_110, v203);
                        v225 = (struct s_1419291a0_37 *)sub_141771df0(v206, local_104, v203);
                        v226 = v224->f0x8_f32;
                        v227 = v224->f0x4_f32;
                        v228 = v225->f0x8_f32;
                        v229 = v225->f0x4_f32;
                        v230 = v228 * v224->f0x0_f32 - v226 * v225->f0x0_f32;
                        v231 = v229 * v226 - v228 * v227;
                        v232 = v227 * v225->f0x0_f32 - v229 * v224->f0x0_f32;
                        v233 = v230 * v212 + v231 * v217 + v232 * *(float_u *)v204;
                        if (!(v231 > 0.0f)) {
                            v234 = v196;
                            v196 = v200;
                        } else {
                            v234 = v200;
                        }
                        if (!(v230 > 0.0f)) {
                            v235 = v197;
                            v197 = as_f32(shadow_0);
                        } else {
                            v235 = as_f32(shadow_0);
                        }
                        if (!(v232 > 0.0f)) {
                            v236 = as_f32(shadow_3);
                        } else {
                            v236 = v201;
                            v201 = as_f32(shadow_3);
                        }
                        if (v235 * v230 + v234 * v231 + v201 * v232 > v233 || !(v197 * v230 + v196 * v231 + v236 * v232 >= v233)) goto continue_b88;
                        sub_141771df0(v203, &local_1f8, (void *)a1 + 72);
                        sub_141771df0(v206, &local_1d8, (void *)a1 + 72);
                        sub_141771df0(v207, &local_1e8, (void *)a1 + 72);
                        sub_141771df0(&local_1d8, &local_198, &local_1f8);
                        sub_141771df0(&local_1e8, &local_188, &local_1d8);
                        sub_141771df0(&local_1f8, &local_178, &local_1e8);
                        v237 = as_f32(local_190);
                        v238 = as_f32(local_194);
                        v239 = as_f32(local_1f4);
                        v240 = as_f32(local_1f0);
                        v241 = as_f32(local_1f8);
                        v242 = as_f32(local_1e8);
                        v243 = v238 * 0.0f;
                        v244 = v237 * 0.0f;
                        local_21c = as_u32(v243);
                        local_234 = as_u32(v237);
                        local_220 = as_u32(v244);
                        v245 = v244 - v243;
                        local_228 = as_u32(v239);
                        v246 = as_f32(local_198);
                        local_244 = as_u32(v246);
                        v247 = v246 * 0.0f;
                        v248 = v238 - v247;
                        local_218 = as_u32(v247);
                        shadow_0 = as_u32(v240);
                        v249 = v247 - v237;
                        v250 = as_f32(local_1e4);
                        local_214 = as_u32(v250);
                        v251 = as_f32(local_1e0);
                        v252 = v241 * v245 + v239 * v249 + v240 * v248;
                        local_210 = as_u32(v251);
                        v253 = v242 * v245 + v250 * v249 + v251 * v248;
                        v254 = v188 * as_f32((uint32_t)((uint128_t)as_u32(v249) & 0x7fffffff)) + v188 * as_f32(as_u32(v245) & 0x7fffffff) + v188 * as_f32((uint32_t)((uint128_t)as_u32(v248) & 0x7fffffff));
                        if (f32_min_x86(v253, v252) > v254) goto continue_b88;
                        if (!(f32_max_x86(v253, v252) >= as_f32(as_u32(v254) ^ 0x80000000))) goto continue_b88;
                        v255 = as_f32(local_180);
                        v256 = as_f32(local_184);
                        v257 = as_f32(local_1d8);
                        v258 = v255 * 0.0f;
                        local_230 = as_u32(v255);
                        v259 = v256 * 0.0f;
                        local_20c = as_u32(v258);
                        v260 = as_f32(local_188);
                        local_240 = as_u32(v260);
                        v261 = v258 - v259;
                        v262 = v260 * 0.0f;
                        v263 = v256 - v262;
                        local_208 = as_u32(v262);
                        v264 = v262 - v255;
                        v265 = as_f32(local_1d4);
                        shadow_3 = as_u32(v265);
                        v266 = as_f32(local_1d0);
                        v267 = v241 * v261 + v239 * v264 + v240 * v263;
                        local_248 = as_u32(v266);
                        v268 = v257 * v261 + v265 * v264 + v266 * v263;
                        v269 = v188 * as_f32((uint32_t)((uint128_t)as_u32(v264) & 0x7fffffff)) + v188 * as_f32(as_u32(v261) & 0x7fffffff) + v188 * as_f32((uint32_t)((uint128_t)as_u32(v263) & 0x7fffffff));
                        if (f32_min_x86(v268, v267) > v269 || !(f32_max_x86(v268, v267) >= as_f32(as_u32(v269) ^ 0x80000000))) goto continue_b88;
                        v270 = as_f32(local_170);
                        v271 = as_f32(local_174);
                        v272 = as_f32(local_178);
                        v273 = v270 * 0.0f;
                        local_22c = as_u32(v270);
                        v274 = v271 * 0.0f;
                        local_204 = as_u32(v273);
                        v275 = v272 * 0.0f;
                        v276 = v273 - v274;
                        v277 = v271 - v275;
                        local_238 = as_u32(v275);
                        v278 = v275 - v270;
                        v279 = as_f32(shadow_3) * v278;
                        v280 = as_f32(local_248) * v277;
                        local_224 = as_u32(v241 * v276 + v239 * v278 + as_f32(shadow_0) * v277);
                        v281 = v257 * v276 + v279 + v280;
                        v282 = v188 * as_f32((uint32_t)((uint128_t)as_u32(v278) & 0x7fffffff)) + v188 * as_f32(as_u32(v276) & 0x7fffffff) + v188 * as_f32((uint32_t)((uint128_t)as_u32(v277) & 0x7fffffff));
                        v283 = as_f32(local_224);
                        if (f32_min_x86(v281, v283) > v282 || !(f32_max_x86(v281, v283) >= as_f32(as_u32(v282) ^ 0x80000000))) goto continue_b88;
                        v284 = as_f32(local_21c);
                        v285 = as_f32(local_234) - v284;
                        v286 = v284 - as_f32(local_244);
                        v287 = as_f32(local_218) - as_f32(local_220);
                        v288 = as_f32(local_228);
                        v289 = as_f32(local_214) * v287;
                        v290 = as_f32(local_210) * v286;
                        local_224 = as_u32(v241 * v285 + v288 * v287 + as_f32(shadow_0) * v286);
                        local_234 = as_u32(v285) & 0x7fffffff;
                        v291 = v242 * v285 + v289 + v290;
                        v292 = v188 * as_f32((uint32_t)((uint128_t)as_u32(v287) & 0x7fffffff)) + v188 * as_f32(local_234) + v188 * as_f32((uint32_t)((uint128_t)as_u32(v286) & 0x7fffffff));
                        v293 = as_f32(local_224);
                        if (f32_min_x86(v291, v293) > v292 || !(f32_max_x86(v291, v293) >= as_f32(as_u32(v292) ^ 0x80000000))) goto continue_b88;
                        v294 = as_f32(local_230) - v259;
                        v295 = as_f32(local_208) - as_f32(local_20c);
                        v296 = v259 - as_f32(local_240);
                        v297 = as_f32(shadow_3) * v295;
                        v298 = as_f32(local_248) * v296;
                        local_224 = as_u32(v241 * v294 + v288 * v295 + as_f32(shadow_0) * v296);
                        local_230 = as_u32(v294) & 0x7fffffff;
                        v299 = v257 * v294 + v297 + v298;
                        v300 = v188 * as_f32((uint32_t)((uint128_t)as_u32(v295) & 0x7fffffff)) + v188 * as_f32(local_230) + v188 * as_f32((uint32_t)((uint128_t)as_u32(v296) & 0x7fffffff));
                        v301 = as_f32(local_224);
                        if (f32_min_x86(v299, v301) > v300 || !(f32_max_x86(v299, v301) >= as_f32(as_u32(v300) ^ 0x80000000))) goto continue_b88;
                        v302 = as_f32(local_22c) - v274;
                        v303 = v274 - v272;
                        v304 = as_f32(local_238) - as_f32(local_204);
                        v305 = as_f32(shadow_0) * v303;
                        v306 = v241 * v302 + as_f32(local_228) * v304;
                        local_22c = as_u32(v302) & 0x7fffffff;
                        v307 = v306 + v305;
                        v308 = v257 * v302 + as_f32(shadow_3) * v304 + as_f32(local_248) * v303;
                        v309 = v188 * as_f32((uint32_t)((uint128_t)as_u32(v304) & 0x7fffffff)) + v188 * as_f32(local_22c) + v188 * as_f32((uint32_t)((uint128_t)as_u32(v303) & 0x7fffffff));
                        if (f32_min_x86(v308, v307) > v309 || !(f32_max_x86(v308, v307) >= as_f32(as_u32(v309) ^ 0x80000000))) goto continue_b88;
                        v310 = as_f32(local_220);
                        v311 = v310 - as_f32(local_194);
                        v312 = as_f32(local_244) - v310;
                        v313 = as_f32(local_228);
                        v314 = as_f32(local_21c) - as_f32(local_218);
                        v315 = as_f32(shadow_0) * v314;
                        v316 = as_f32(local_214) * v312;
                        local_244 = as_u32(v312) & 0x7fffffff;
                        v317 = v241 * v311 + v313 * v312 + v315;
                        v318 = v242 * v311 + v316 + as_f32(local_210) * v314;
                        v319 = v188 * as_f32(local_244) + v188 * as_f32((uint32_t)((uint128_t)as_u32(v311) & 0x7fffffff)) + v188 * as_f32(as_u32(v314) & 0x7fffffff);
                        if (f32_min_x86(v318, v317) > v319) goto continue_b88;
                        if (!(f32_max_x86(v318, v317) >= as_f32((uint32_t)((uint128_t)as_u32(v319) ^ 0x80000000)))) goto continue_b88;
                        v320 = as_f32(local_20c);
                        v321 = v320 - as_f32(local_184);
                        v322 = v259 - as_f32(local_208);
                        v323 = as_f32(shadow_0);
                        v324 = as_f32(local_240) - v320;
                        v325 = as_f32(shadow_3) * v324;
                        local_240 = as_u32(v324) & 0x7fffffff;
                        v326 = v241 * v321 + v313 * v324 + v323 * v322;
                        v327 = v257 * v321 + v325 + as_f32(local_248) * v322;
                        v328 = v188 * as_f32(local_240) + v188 * as_f32((uint32_t)((uint128_t)as_u32(v321) & 0x7fffffff)) + v188 * as_f32(as_u32(v322) & 0x7fffffff);
                        if (f32_min_x86(v327, v326) > v328) goto continue_b88;
                        if (!(f32_max_x86(v327, v326) >= as_f32(as_u32(v328) ^ 0x80000000))) goto continue_b88;
                        v329 = as_f32(local_204);
                        v330 = v274 - as_f32(local_238);
                        v331 = v272 - v329;
                        v332 = v329 - as_f32(local_174);
                        v333 = v257 * v332 + as_f32(shadow_3) * v331 + as_f32(local_248) * v330;
                        v334 = v241 * v332 + v313 * v331 + v323 * v330;
                        v335 = v188 * as_f32(as_u32(v331) & 0x7fffffff) + v188 * as_f32(as_u32(v332) & 0x7fffffff) + v188 * as_f32(as_u32(v330) & 0x7fffffff);
                        if (f32_min_x86(v333, v334) > v335) goto continue_b88;
                        if (!(f32_max_x86(v333, v334) >= as_f32((uint32_t)((uint128_t)as_u32(v335) ^ 0x80000000)))) goto continue_b88;
                        v336 = (struct s_1419291a0_33 *)a1->f0x20_64;
                        a1->f0x8_32 = a1->f0x8_32 | 4;
                        if (v336->f0x4_32 == v336->f0x0_32) {
                            sub_14177bcf0(v336, 1);
                        }
                        *(uint32_u *)(v336->f0x8_64 + ((uint64_t)v336->f0x4_32 << 2)) = local_23c;
                        v336->f0x4_32 = v336->f0x4_32 + 1;
                    continue_b88:
                        v27 = v27 - 1;
                        v180 = v180 + 4;
                    } while (v27 != 0);
                }
            }
            v337 = local_1fc;
            v23 = v337;
            v18 = (void *)local_120;
            v20 = (void *)local_128;
            v21 = (void *)local_130;
            v24 = local_138;
            v22 = local_118;
        } while (v23 != 0);
        return 1;
    }
    v5 = (struct s_1419291a0_32 *)a1->f0x18_64;
    v338 = v5->f0x10_32;
    if (v2 == 0) {
        if (v338 == 0) {
            return 1;
        }
        v339 = 0;
        v340 = 0;
        do {
            v341 = (struct s_1419291a0_32 *)a1->f0x18_64;
            v342 = (void *)v341->f0x20_64;
            v343 = v339 + v341->f0x18_64;
            v344 = (struct s_1419291a0_32 *)sub_141928620(a1, v342 + (uint64_t)*(uint32_u *)v343 * 12, v342 + (uint64_t)*(uint32_u *)(v343 + 4) * 12, v342 + (uint64_t)*(uint32_u *)(v343 + 8) * 12);
            if ((uint32_t)(uint64_t)v344 == 0) goto continue_b12;
            v345 = (struct s_1419291a0_33 *)a1->f0x20_64;
            a1->f0x8_32 = a1->f0x8_32 | 4;
            if (v345->f0x4_32 == v345->f0x0_32) {
                sub_14177bcf0(v345, 1);
            }
            v344 = (struct s_1419291a0_32 *)v345->f0x8_64;
            *(uint32_u *)((void *)v344 + ((uint64_t)v345->f0x4_32 << 2)) = v340;
            v345->f0x4_32 = v345->f0x4_32 + 1;
        continue_b12:
            v346 = v340 + 1;
            v339 = v339 + 12;
            v340 = v346;
        } while (v340 < v338);
        return 1;
    }
    if (v338 == 0) {
        return 1;
    }
    v347 = 0;
    do {
        v348 = (struct s_1419291a0_33 *)a1->f0x20_64;
        a1->f0x8_32 = a1->f0x8_32 | 4;
        if (v348->f0x4_32 == v348->f0x0_32) {
            sub_14177bcf0(v348, 1);
        }
        v5 = (struct s_1419291a0_32 *)v348->f0x8_64;
        *(uint32_u *)((void *)v5 + ((uint64_t)v348->f0x4_32 << 2)) = v347;
        v349 = v347 + 1;
        v348->f0x4_32 = v348->f0x4_32 + 1;
        v347 = v349;
    } while (v347 < v338);
    return 1;
}
