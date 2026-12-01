/* sub_1418006b0 @ 0x1418006b0
 * 7881 bytes, 233 blocks, 1768 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180072a sub_1417feb30
 *   0x141800b00 sub_141771df0
 *   0x141800b14 sub_141771df0
 *   0x141800b26 sub_141779e20
 *   0x141800b33 sub_14178c850
 *   0x141800edc sub_141771df0
 *   0x14180103b sub_14177bcf0
 *   0x141801087 sub_14177bcf0
 *   0x14180110f sub_141800360
 *   0x141801172 sub_1417fdc70
 *   0x14180118f sub_1417fbbc0
 *   0x1418011d1 sub_1417f9ae0
 *   0x1418011ee sub_1417f8270
 *   0x1418015be sub_141771df0
 *   0x1418015d1 sub_141771df0
 *   0x1418015e5 sub_141779e20
 *   0x1418015f3 sub_14178c850
 *   0x1418019be sub_141771df0
 *   0x141801b1c sub_14177bcf0
 *   0x141801ba0 sub_14177bcf0
 *   0x141801f50 sub_141771df0
 *   0x141801f63 sub_141771df0
 *   0x141801f76 sub_141779e20
 *   0x141801f84 sub_14178c850
 *   0x141802358 sub_141771df0
 *   0x1418024b4 sub_14177bcf0
 *   0x14180253f sub_14177bcf0
 * structure: 124 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418006b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418006b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1418006b0_3 * */
    uint64_t f0x18_64; /* struct s_1418006b0_32 * */
    uint64_t f0x20_64; /* struct s_1418006b0_32 * */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[36];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint8_t _pad_0x90[36];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint8_t _pad_0xc0[12];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[116];
    uint32_t f0x14c_32;
    uint64_t f0x150_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418006b0_0) == 344, "");

struct s_1418006b0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[15];
            uint64_t f0x20_64; /* struct s_1418006b0_33 * */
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
_Static_assert(sizeof(struct s_1418006b0_3) == 72, "");

struct s_1418006b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418006b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418006b0_1) == 8, "");

struct s_1417feb30_2; /* likely: accessed elsewhere (types.h) */

struct s_141788740_0; /* likely: accessed elsewhere (types.h) */

struct s_1418006b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* pointer */
            uint64_t f0x20_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_1418006b0_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418006b0_32) == 40, "");

struct s_1418006b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1417f9ae0_1 * */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418006b0_33) == 48, "");

struct s_1417f9ae0_1; /* likely: accessed elsewhere (types.h) */

// 0x1418006b0 sub_1418006b0 (7881 bytes)
// likely: the result (heuristic)
int8_t sub_1418006b0(struct s_1418006b0_0 *a1, struct s_1418006b0_1 *a2, struct s_1417feb30_2 *a3, struct s_1418006b0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v2, v3, v8, v9, v12, v14, v78, v86, v92, v99, v106, v111, v120, v127, v135, v136, v145,
        v147, v151, v153, v154, v157, v159, v161, v162, v165, v228, v236, v243, v250, v256, v262, v270,
        v277, v285, v287, v288, v289, v353, v362, v368, v376, v382, v388, v395, v411, v413, v414, v415;
    uint64_t v4, v5, v13, v17, v18, v19, v146, v152, v160, v167, v168, v169, v286, v292, v293, v294, v412;
    struct s_1418006b0_3 *v6;
    struct s_1418006b0_32 *v7, *v10, *v11, *v15, *v20, *v134, *v156, *v158, *v164, *v170, *v284, *v290,
        *v295, *v410, *v416;
    void *v16, *v21, *v25, *v28, *v148, *v149, *v150, *v155, *v163, *v166, *v171, *v175, *v179, *v291,
        *v296, *v300, *v304;
    float v22, v23, v24, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v79, v80, v81,
        v82, v83, v84, v85, v87, v88, v89, v90, v91, v93, v94, v95, v96, v97, v98, v100, v101, v102, v103,
        v104, v105, v107, v108, v109, v110, v112, v113, v114, v115, v116, v117, v119, v121, v122, v123,
        v124, v125, v126, v128, v129, v130, v131, v132, v133, v172, v173, v174, v176, v177, v178, v180,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212,
        v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v229,
        v230, v231, v232, v233, v234, v235, v237, v238, v239, v240, v241, v242, v244, v245, v246, v247,
        v248, v249, v251, v252, v253, v254, v255, v257, v258, v259, v260, v261, v263, v264, v265, v266,
        v267, v269, v271, v272, v273, v274, v275, v276, v278, v279, v280, v281, v282, v283, v297, v298,
        v299, v301, v302, v303, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316,
        v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332,
        v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348,
        v349, v350, v351, v352, v354, v355, v356, v357, v358, v359, v360, v361, v363, v364, v365, v366,
        v367, v369, v370, v371, v372, v373, v374, v375, v377, v378, v379, v380, v381, v383, v384, v385,
        v386, v387, v389, v390, v391, v392, v393, v394, v396, v397, v398, v399, v400, v401, v402, v403,
        v404, v405, v406, v407, v408, v409;
    uint128_t v118, v268;
    struct s_1418006b0_33 *v137, *v139, *v141, *v143;
    struct s_1417f9ae0_1 *v138, *v140, *v142, *v144;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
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
    uint8_t local_130[8];
    uint32_t local_128;
    uint8_t local_120[8];
    uint32_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint8_t local_f0[24];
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
    v5 = sub_1417feb30(a1, a2, a3, a5, a6);
    if ((uint32_t)v5 != 0) {
        return 1;
    }
    v6 = (struct s_1418006b0_3 *)a1->f0x10_64;
    if (v6 != NULL && (v6->f0x10_8 & 4) != 0) {
        v7 = (struct s_1418006b0_32 *)a1->f0x18_64;
        v8 = v7->f0x10_32;
        if (v2 != 0) {
            if (v8 == 0) {
                return 1;
            }
            v9 = 0;
            do {
                v10 = (struct s_1418006b0_32 *)a1->f0x20_64;
                a1->f0x8_32 = a1->f0x8_32 | 4;
                if (v10->f0x4_32 == v10->f0x0_32) {
                    sub_14177bcf0(v10, 1);
                }
                v11 = (struct s_1418006b0_32 *)v10->f0x8_64;
                *(uint32_u *)((void *)v11 + ((uint64_t)v10->f0x4_32 << 2)) = v9;
                v12 = v9 + 1;
                v10->f0x4_32 = v10->f0x4_32 + 1;
                v9 = v12;
            } while (v9 < v8);
            return 1;
        }
        if (v8 == 0) {
            return 1;
        }
        v13 = 0;
        v14 = 0;
        do {
            v15 = (struct s_1418006b0_32 *)a1->f0x18_64;
            v16 = (void *)v15->f0x20_64;
            v17 = v13 + v15->f0x18_64;
            v18 = *(uint32_u *)v17;
            v19 = *(uint32_u *)(v17 + 4);
            v20 = (struct s_1418006b0_32 *)(uint64_t)*(uint32_u *)(v17 + 8);
            a1->f0x44_32 = a1->f0x44_32 + 1;
            v21 = v16 + v18 * 12;
            v22 = *(float_u *)(v21 + 4);
            v23 = *(float_u *)(v21 + 8);
            v24 = *(float_u *)v21;
            v25 = v16 + v19 * 12;
            v26 = *(float_u *)v25;
            v27 = v24 * a1->f0x74_f32 + a1->f0xbc_f32;
            v28 = v16 + (uint64_t)v20 * 12;
            v29 = *(float_u *)v28;
            v30 = v22 * a1->f0x80_f32;
            v31 = v24 * a1->f0x6c_f32 + a1->f0xb4_f32 + v22 * a1->f0x78_f32 + v23 * a1->f0x84_f32;
            v32 = v26 * a1->f0x6c_f32 + a1->f0xb4_f32;
            v33 = v26 * a1->f0x70_f32 + a1->f0xb8_f32;
            v34 = v26 * a1->f0x74_f32 + a1->f0xbc_f32;
            v35 = v29 * a1->f0x6c_f32;
            v36 = v24 * a1->f0x70_f32 + a1->f0xb8_f32 + v22 * a1->f0x7c_f32;
            local_188 = as_u32(v31);
            v37 = v23 * a1->f0x8c_f32;
            v38 = *(float_u *)(v25 + 4);
            v39 = v36 + v23 * a1->f0x88_f32;
            v40 = v35 + a1->f0xb4_f32;
            local_150 = as_u32(v31);
            v41 = v38 * a1->f0x78_f32;
            v42 = v27 + v30 + v37;
            v43 = *(float_u *)(v25 + 8);
            local_14c = as_u32(v39);
            v44 = v43 * a1->f0x84_f32;
            local_148 = as_u32(v42);
            v45 = v32 + v41 + v44;
            v46 = v43 * a1->f0x8c_f32;
            v47 = v43 * a1->f0x88_f32;
            v48 = v33 + v38 * a1->f0x7c_f32;
            v49 = v34 + v38 * a1->f0x80_f32;
            local_194 = as_u32(v45);
            v50 = *(float_u *)(v28 + 4);
            local_180 = as_u32(v45);
            v51 = v48 + v47;
            v52 = v49 + v46;
            v53 = *(float_u *)(v28 + 8);
            shadow_3 = as_u32(v51);
            local_17c = as_u32(v51);
            local_18c = as_u32(v52);
            local_178 = as_u32(v52);
            v54 = v40 + v50 * a1->f0x78_f32 + v53 * a1->f0x84_f32;
            v55 = a1->f0xcc_f32;
            v56 = v53 * a1->f0x88_f32;
            v57 = v29 * a1->f0x70_f32 + a1->f0xb8_f32 + v50 * a1->f0x7c_f32;
            v58 = v53 * a1->f0x8c_f32;
            v59 = v29 * a1->f0x74_f32 + a1->f0xbc_f32 + v50 * a1->f0x80_f32;
            shadow_0 = as_u32(v54);
            v60 = v57 + v56;
            local_160 = as_u32(v54);
            v61 = v59 + v58;
            local_190 = as_u32(v60);
            local_15c = as_u32(v60);
            local_158 = as_u32(v61);
            if (f32_min_x86(v54, f32_min_x86(v45, v31)) > v55) goto continue_b65;
            v62 = as_f32(as_u32(v55) ^ 0x80000000);
            if (!(f32_max_x86(f32_max_x86(v45, v31), v54) >= v62)) goto continue_b65;
            v63 = a1->f0xd0_f32;
            if (f32_min_x86(v60, f32_min_x86(v51, v39)) > v63) goto continue_b65;
            if (!(f32_max_x86(f32_max_x86(v51, v39), v60) >= as_f32(as_u32(v63) ^ 0x80000000))) goto continue_b65;
            v64 = as_f32(local_18c);
            v65 = a1->f0xd4_f32;
            if (f32_min_x86(v61, f32_min_x86(v64, v42)) > v65) goto continue_b65;
            if (!(f32_max_x86(f32_max_x86(v64, v42), v61) >= as_f32(as_u32(v65) ^ 0x80000000))) goto continue_b65;
            sub_141771df0(&local_180, local_130, &local_150);
            sub_141771df0(&local_160, &local_170, &local_180);
            sub_141779e20(local_130, local_120, &local_170);
            v20 = (struct s_1418006b0_32 *)sub_14178c850(local_120, &local_100);
            v66 = *(float_u *)local_120;
            v67 = v39 * v20->f0x4_f32 + v31 * v20->f0x0_f32 + v42 * v20->f0x8_f32;
            if (!(v66 > 0.0f)) {
                local_198 = as_u32(v55);
                v55 = v62;
            } else {
                local_198 = as_u32(v62);
            }
            v68 = *(float_u *)&local_120[4];
            if (!(v68 > 0.0f)) {
                v69 = a1->f0xd0_f32;
                v70 = as_f32(as_u32(v69) ^ 0x80000000);
            } else {
                v70 = a1->f0xd0_f32;
                v69 = as_f32(as_u32(v70) ^ 0x80000000);
            }
            v71 = as_f32(local_118);
            if (!(v71 > 0.0f)) {
                v72 = a1->f0xd4_f32;
                v73 = as_f32(as_u32(v72) ^ 0x80000000);
            } else {
                v73 = a1->f0xd4_f32;
                v72 = as_f32(as_u32(v73) ^ 0x80000000);
            }
            if (v66 * as_f32(local_198) + v68 * v69 + v71 * v72 + v67 > 0.0f || !(v55 * *(float_u *)local_120 + v70 * *(float_u *)&local_120[4] + v73 * v71 + v67 >= 0.0f)) goto continue_b65;
            v74 = *(float_u *)&local_130[4];
            v75 = as_f32(local_128);
            v76 = v75 * v39 - v74 * v42;
            v77 = v75 * v60 - v74 * v61;
            if (v76 > v77) {
                v78 = as_u32(v77);
                v77 = v76;
                v76 = as_f32(v78);
            }
            v79 = a1->f0xd4_f32;
            v80 = as_f32(as_u32(v74) & 0x7fffffff);
            v81 = as_f32((uint32_t)((uint128_t)as_u32(v75) & 0x7fffffff));
            v82 = v80 * v79 + v81 * a1->f0xd0_f32;
            if (v76 > v82 || !(v77 >= as_f32(as_u32(v82) ^ 0x80000000))) goto continue_b65;
            v83 = *(float_u *)local_130;
            v84 = v83 * v61 - v75 * as_f32(shadow_0);
            v85 = v83 * v42 - v75 * v31;
            if (v85 > v84) {
                v86 = as_u32(v84);
                v84 = v85;
                v85 = as_f32(v86);
            }
            v87 = a1->f0xcc_f32;
            v88 = as_f32((uint32_t)((uint128_t)as_u32(v83) & 0x7fffffff));
            v89 = v81 * v87 + v88 * v79;
            if (v85 > v89 || !(v84 >= as_f32(as_u32(v89) ^ 0x80000000))) goto continue_b65;
            v90 = v74 * as_f32(local_194) - v83 * as_f32(shadow_3);
            v91 = v74 * as_f32(shadow_0) - v83 * as_f32(local_190);
            if (v90 > v91) {
                v92 = as_u32(v91);
                v91 = v90;
                v90 = as_f32(v92);
            }
            v93 = a1->f0xd0_f32;
            v94 = v80 * v87 + v88 * v93;
            if (v90 > v94 || !(v91 >= as_f32(as_u32(v94) ^ 0x80000000))) goto continue_b65;
            v95 = as_f32(local_16c);
            v96 = as_f32(local_168);
            v97 = v96 * v39 - v95 * v42;
            v98 = v96 * as_f32(local_190) - v95 * v61;
            if (v97 > v98) {
                v99 = as_u32(v98);
                v98 = v97;
                v97 = as_f32(v99);
            }
            v100 = as_f32(as_u32(v96) & 0x7fffffff);
            v101 = as_f32((uint32_t)((uint128_t)as_u32(v95) & 0x7fffffff));
            v102 = v100 * v93 + v101 * v79;
            if (v97 > v102 || !(v98 >= as_f32(as_u32(v102) ^ 0x80000000))) goto continue_b65;
            v103 = as_f32(local_170);
            v104 = v103 * v42 - v96 * as_f32(local_188);
            v105 = v103 * v61 - v96 * as_f32(shadow_0);
            if (v104 > v105) {
                v106 = as_u32(v105);
                v105 = v104;
                v104 = as_f32(v106);
            }
            v107 = as_f32((uint32_t)((uint128_t)as_u32(v103) & 0x7fffffff));
            v108 = v100 * v87 + v107 * v79;
            if (v104 > v108 || !(v105 >= as_f32(as_u32(v108) ^ 0x80000000))) goto continue_b65;
            v109 = v95 * as_f32(local_194) - v103 * as_f32(shadow_3);
            v110 = v95 * as_f32(local_188) - v103 * v39;
            if (v110 > v109) {
                v111 = as_u32(v109);
                v109 = v110;
                v110 = as_f32(v111);
            }
            v112 = a1->f0xd0_f32;
            v113 = v107 * v112 + v101 * v87;
            if (v110 > v113 || !(v109 >= as_f32(as_u32(v113) ^ 0x80000000))) goto continue_b65;
            sub_141771df0(&local_150, &local_140, &local_160, /*out rax*/ &v20);
            v114 = as_f32(local_13c);
            v115 = as_f32(local_138);
            v116 = as_f32(shadow_3);
            v117 = v115 * v39 - v114 * v42;
            v118 = (uint128_t)as_u32(v114) & 0x7fffffff;
            v119 = v115 * v116 - v114 * as_f32(local_18c);
            if (v117 > v119) {
                v120 = as_u32(v119);
                v119 = v117;
                v117 = as_f32(v120);
            }
            v121 = as_f32((uint32_t)((uint128_t)as_u32(v115) & 0x7fffffff));
            v122 = as_f32((uint32_t)v118) * v79 + v121 * v112;
            if (v117 > v122 || !(v119 >= as_f32(as_u32(v122) ^ 0x80000000))) goto continue_b65;
            v123 = as_f32(local_140);
            v124 = as_f32(local_194);
            v125 = v123 * v42 - v115 * as_f32(local_188);
            v126 = v123 * as_f32(local_18c) - v115 * v124;
            if (v125 > v126) {
                v127 = as_u32(v126);
                v126 = v125;
                v125 = as_f32(v127);
            }
            v128 = as_f32((uint32_t)((uint128_t)as_u32(v123) & 0x7fffffff));
            v129 = v121 * v87 + v128 * v79;
            if (v125 > v129 || !(v126 >= as_f32(as_u32(v129) ^ 0x80000000))) goto continue_b65;
            v130 = v114 * as_f32(shadow_0) - v123 * as_f32(local_190);
            v131 = v114 * v124 - v123 * v116;
            if (!(v131 > v130)) {
                v132 = v131;
            } else {
                v132 = v130;
                v130 = v131;
            }
            v133 = as_f32((uint32_t)v118) * v87 + v128 * v112;
            if (v132 > v133) goto continue_b65;
            if (!(v130 >= as_f32((uint32_t)(insert128(v118, as_u32(v133), 0, 32) ^ 0x80000000)))) goto continue_b65;
            v134 = (struct s_1418006b0_32 *)a1->f0x20_64;
            a1->f0x8_32 = a1->f0x8_32 | 4;
            if (v134->f0x4_32 == v134->f0x0_32) {
                sub_14177bcf0(v134, 1);
            }
            v20 = (struct s_1418006b0_32 *)v134->f0x8_64;
            *(uint32_u *)((void *)v20 + ((uint64_t)v134->f0x4_32 << 2)) = v14;
            v134->f0x4_32 = v134->f0x4_32 + 1;
        continue_b65:
            v135 = v14 + 1;
            v13 = v13 + 12;
            v14 = v135;
        } while (v14 < v8);
        return 1;
    }
    sub_141800360(a1);
    if (a1->f0x14c_32 != 0) {
        a1->f0x14c_32 = 0;
    }
    a1->f0x20_64 = (uint64_t)a1 + 328;
    v136 = a4->f0x10_32;
    if (((uint8_t)~(v136 >> 1) & 1) != 0) {
        if (((uint8_t)v136 & 1) == 0) {
            v137 = (struct s_1418006b0_33 *)a4->f0x20_64;
            v138 = (struct s_1417f9ae0_1 *)v137->f0x10_64;
            sub_1417f8270(a1, v138, (void *)v138 + (uint64_t)v137->f0x8_32 * 36);
        } else {
            v139 = (struct s_1418006b0_33 *)a4->f0x20_64;
            a1->f0x28_64 = v139->f0x18_64;
            a1->f0x30_32 = v139->f0x20_32;
            a1->f0x34_64 = v139->f0x24_64;
            a1->f0x3c_32 = v139->f0x2c_32;
            v140 = (struct s_1417f9ae0_1 *)v139->f0x10_64;
            sub_1417f9ae0(a1, v140, (void *)v140 + (uint64_t)v139->f0x8_32 * 24);
        }
    } else if (((uint8_t)v136 & 1) == 0) {
        v141 = (struct s_1418006b0_33 *)a4->f0x20_64;
        v142 = (struct s_1417f9ae0_1 *)v141->f0x10_64;
        sub_1417fbbc0(a1, v142, (void *)v142 + ((uint64_t)v141->f0x8_32 << 5));
    } else {
        v143 = (struct s_1418006b0_33 *)a4->f0x20_64;
        a1->f0x28_64 = v143->f0x18_64;
        a1->f0x30_32 = v143->f0x20_32;
        a1->f0x34_64 = v143->f0x24_64;
        a1->f0x3c_32 = v143->f0x2c_32;
        v144 = (struct s_1417f9ae0_1 *)v143->f0x10_64;
        sub_1417fdc70(a1, v144, (void *)v144 + (uint64_t)v143->f0x8_32 * 20);
    }
    v145 = a1->f0x8_32;
    if (((uint8_t)v145 & 4) == 0) {
        v7 = (struct s_1418006b0_32 *)(uint64_t)v145;
        return 1;
    }
    a1->f0x8_32 = (v145 & 0xfffffff3) | (v1 & 1);
    v146 = a2->f0x0_64 + 4;
    if (*(uint32_u *)v146 != 0) {
        *(uint32_u *)v146 = 0;
    }
    v7 = (struct s_1418006b0_32 *)a2->f0x0_64;
    v147 = a1->f0x14c_32;
    v148 = (void *)a1->f0x150_64;
    a1->f0x20_64 = (uint64_t)v7;
    v149 = (void *)a4->f0x40_64;
    v150 = (void *)a4->f0x30_64;
    *(ptr_u *)local_120 = v150;
    if (v149 != NULL) {
        if (v2 != 0) {
            if (v147 == 0) {
                return 1;
            }
            v151 = v147;
            do {
                v152 = *(uint32_u *)v148;
                *(ptr_u *)local_130 = v148 + 4;
                v153 = *(uint32_u *)(v150 + (v152 << 2));
                v154 = (v153 & 0xf) + 1;
                v155 = v149 + ((uint64_t)v153 >> 4 << 2);
                do {
                    v156 = (struct s_1418006b0_32 *)a1->f0x20_64;
                    v157 = *(uint32_u *)v155;
                    a1->f0x8_32 = a1->f0x8_32 | 4;
                    if (v156->f0x4_32 == v156->f0x0_32) {
                        sub_14177bcf0(v156, 1);
                    }
                    v158 = (struct s_1418006b0_32 *)v156->f0x8_64;
                    *(uint32_u *)((void *)v158 + ((uint64_t)v156->f0x4_32 << 2)) = v157;
                    v156->f0x4_32 = v156->f0x4_32 + 1;
                    v154 = v154 - 1;
                    v155 = v155 + 4;
                } while (v154 != 0);
                v148 = *(ptr_u *)local_130;
                v151 = v151 - 1;
                v150 = *(ptr_u *)local_120;
            } while (v151 != 0);
            return 1;
        }
        if (v147 == 0) {
            return 1;
        }
        v159 = v147;
        do {
            v160 = *(uint32_u *)v148;
            *(ptr_u *)local_130 = v148 + 4;
            v161 = *(uint32_u *)(v150 + (v160 << 2));
            v162 = (v161 & 0xf) + 1;
            v163 = v149 + ((uint64_t)v161 >> 4 << 2);
            do {
                v164 = (struct s_1418006b0_32 *)a1->f0x18_64;
                v165 = *(uint32_u *)v163;
                v166 = (void *)v164->f0x20_64;
                v167 = v164->f0x18_64 + (uint64_t)v165 * 12;
                v168 = *(uint32_u *)v167;
                v169 = *(uint32_u *)(v167 + 4);
                v170 = (struct s_1418006b0_32 *)(uint64_t)*(uint32_u *)(v167 + 8);
                a1->f0x44_32 = a1->f0x44_32 + 1;
                v171 = v166 + v168 * 12;
                v172 = *(float_u *)(v171 + 4);
                v173 = *(float_u *)(v171 + 8);
                v174 = *(float_u *)v171;
                v175 = v166 + v169 * 12;
                v176 = *(float_u *)v175;
                v177 = v174 * a1->f0x74_f32 + a1->f0xbc_f32;
                v178 = v174 * a1->f0x70_f32 + a1->f0xb8_f32;
                v179 = v166 + (uint64_t)v170 * 12;
                v180 = *(float_u *)v179;
                v181 = v172 * a1->f0x7c_f32;
                v182 = v172 * a1->f0x80_f32;
                v183 = v174 * a1->f0x6c_f32 + a1->f0xb4_f32 + v172 * a1->f0x78_f32 + v173 * a1->f0x84_f32;
                v184 = v176 * a1->f0x6c_f32 + a1->f0xb4_f32;
                v185 = v176 * a1->f0x70_f32 + a1->f0xb8_f32;
                v186 = v176 * a1->f0x74_f32 + a1->f0xbc_f32;
                shadow_0 = as_u32(v183);
                v187 = v173 * a1->f0x8c_f32;
                v188 = *(float_u *)(v175 + 4);
                v189 = v178 + v181 + v173 * a1->f0x88_f32;
                local_140 = as_u32(v183);
                v190 = v188 * a1->f0x78_f32;
                v191 = v177 + v182 + v187;
                v192 = *(float_u *)(v175 + 8);
                local_13c = as_u32(v189);
                v193 = v192 * a1->f0x84_f32;
                local_138 = as_u32(v191);
                v194 = v184 + v190 + v193;
                v195 = v192 * a1->f0x8c_f32;
                v196 = v192 * a1->f0x88_f32;
                v197 = v186 + v188 * a1->f0x80_f32;
                v198 = *(float_u *)(v179 + 4);
                v199 = v185 + v188 * a1->f0x7c_f32;
                local_190 = as_u32(v194);
                local_150 = as_u32(v194);
                v200 = v197 + v195;
                v201 = *(float_u *)(v179 + 8);
                v202 = v199 + v196;
                local_188 = as_u32(v200);
                local_148 = as_u32(v200);
                local_194 = as_u32(v202);
                local_14c = as_u32(v202);
                v203 = a1->f0xcc_f32;
                v204 = v180 * a1->f0x6c_f32 + a1->f0xb4_f32 + v198 * a1->f0x78_f32 + v201 * a1->f0x84_f32;
                v205 = v201 * a1->f0x88_f32;
                v206 = v180 * a1->f0x70_f32 + a1->f0xb8_f32 + v198 * a1->f0x7c_f32;
                v207 = v201 * a1->f0x8c_f32;
                v208 = v180 * a1->f0x74_f32 + a1->f0xbc_f32 + v198 * a1->f0x80_f32;
                shadow_3 = as_u32(v204);
                v209 = v206 + v205;
                local_110 = as_u32(v204);
                v210 = v208 + v207;
                local_184 = as_u32(v209);
                local_10c = as_u32(v209);
                local_18c = as_u32(v210);
                local_108 = as_u32(v210);
                if (f32_min_x86(v204, f32_min_x86(v194, v183)) > v203) goto continue_b148;
                v211 = as_f32(as_u32(v203) ^ 0x80000000);
                if (!(f32_max_x86(f32_max_x86(v194, v183), v204) >= v211)) goto continue_b148;
                v212 = a1->f0xd0_f32;
                if (f32_min_x86(v209, f32_min_x86(v202, v189)) > v212) goto continue_b148;
                if (!(f32_max_x86(f32_max_x86(v202, v189), v209) >= as_f32(as_u32(v212) ^ 0x80000000))) goto continue_b148;
                v213 = as_f32(local_188);
                v214 = a1->f0xd4_f32;
                if (f32_min_x86(v210, f32_min_x86(v213, v191)) > v214) goto continue_b148;
                if (!(f32_max_x86(f32_max_x86(v213, v191), v210) >= as_f32(as_u32(v214) ^ 0x80000000))) goto continue_b148;
                sub_141771df0(&local_150, &local_160, &local_140);
                sub_141771df0(&local_110, &local_170, &local_150);
                sub_141779e20(&local_160, &local_180, &local_170);
                v170 = (struct s_1418006b0_32 *)sub_14178c850(&local_180, local_f0);
                v215 = as_f32(local_180);
                v216 = v189 * v170->f0x4_f32 + v183 * v170->f0x0_f32 + v191 * v170->f0x8_f32;
                if (!(v215 > 0.0f)) {
                    local_198 = as_u32(v203);
                    v203 = v211;
                } else {
                    local_198 = as_u32(v211);
                }
                v217 = as_f32(local_17c);
                if (!(v217 > 0.0f)) {
                    v218 = a1->f0xd0_f32;
                    v219 = as_f32(as_u32(v218) ^ 0x80000000);
                } else {
                    v219 = a1->f0xd0_f32;
                    v218 = as_f32(as_u32(v219) ^ 0x80000000);
                }
                v220 = as_f32(local_178);
                if (!(v220 > 0.0f)) {
                    v221 = a1->f0xd4_f32;
                    v222 = as_f32(as_u32(v221) ^ 0x80000000);
                } else {
                    v222 = a1->f0xd4_f32;
                    v221 = as_f32(as_u32(v222) ^ 0x80000000);
                }
                if (v215 * as_f32(local_198) + v217 * v218 + v220 * v221 + v216 > 0.0f || !(v203 * as_f32(local_180) + v219 * v217 + v222 * v220 + v216 >= 0.0f)) goto continue_b148;
                v223 = as_f32(local_15c);
                v224 = as_f32(local_158);
                v225 = v224 * v189 - v223 * v191;
                v226 = as_f32(as_u32(v223) & 0x7fffffff);
                local_198 = as_u32(v226);
                v227 = v224 * v209 - v223 * v210;
                if (v225 > v227) {
                    v228 = as_u32(v227);
                    v227 = v225;
                    v225 = as_f32(v228);
                }
                v229 = a1->f0xd0_f32;
                v230 = a1->f0xd4_f32;
                v231 = as_f32((uint32_t)((uint128_t)as_u32(v224) & 0x7fffffff));
                v232 = v226 * v230 + v231 * v229;
                if (v225 > v232 || !(v227 >= as_f32(as_u32(v232) ^ 0x80000000))) goto continue_b148;
                v233 = as_f32(local_160);
                v234 = v233 * v191 - v224 * as_f32(shadow_0);
                v235 = v233 * v210 - v224 * as_f32(shadow_3);
                if (v234 > v235) {
                    v236 = as_u32(v235);
                    v235 = v234;
                    v234 = as_f32(v236);
                }
                v237 = a1->f0xcc_f32;
                v238 = as_f32((uint32_t)((uint128_t)as_u32(v233) & 0x7fffffff));
                v239 = v237 * v231 + v238 * v230;
                if (v234 > v239 || !(v235 >= as_f32(as_u32(v239) ^ 0x80000000))) goto continue_b148;
                v240 = as_f32(local_184);
                v241 = v223 * as_f32(local_190) - v233 * as_f32(local_194);
                v242 = v223 * as_f32(shadow_3) - v233 * v240;
                if (v241 > v242) {
                    v243 = as_u32(v242);
                    v242 = v241;
                    v241 = as_f32(v243);
                }
                v244 = v237 * as_f32(local_198) + v238 * v229;
                if (v241 > v244) goto continue_b148;
                if (!(v242 >= as_f32((uint32_t)((uint128_t)as_u32(v244) ^ 0x80000000)))) goto continue_b148;
                v245 = as_f32(local_16c);
                v246 = as_f32(local_168);
                v247 = v246 * v189 - v245 * v191;
                v248 = as_f32(as_u32(v245) & 0x7fffffff);
                local_198 = as_u32(v248);
                v249 = v246 * v240 - v245 * as_f32(local_18c);
                if (v247 > v249) {
                    v250 = as_u32(v249);
                    v249 = v247;
                    v247 = as_f32(v250);
                }
                v251 = as_f32((uint32_t)((uint128_t)as_u32(v246) & 0x7fffffff));
                v252 = v248 * v230 + v251 * v229;
                if (v247 > v252 || !(v249 >= as_f32(as_u32(v252) ^ 0x80000000))) goto continue_b148;
                v253 = as_f32(local_170);
                v254 = v253 * as_f32(local_18c) - v246 * as_f32(shadow_3);
                v255 = v253 * v191 - v246 * as_f32(shadow_0);
                if (v255 > v254) {
                    v256 = as_u32(v254);
                    v254 = v255;
                    v255 = as_f32(v256);
                }
                v257 = as_f32(as_u32(v253) & 0x7fffffff);
                v258 = v257 * v230 + v237 * v251;
                if (v255 > v258 || !(v254 >= as_f32(as_u32(v258) ^ 0x80000000))) goto continue_b148;
                v259 = as_f32(local_194);
                v260 = v245 * as_f32(shadow_0) - v253 * v189;
                v261 = v245 * as_f32(local_190) - v253 * v259;
                if (v260 > v261) {
                    v262 = as_u32(v261);
                    v261 = v260;
                    v260 = as_f32(v262);
                }
                v263 = v257 * v229 + v237 * as_f32(local_198);
                if (v260 > v263 || !(v261 >= as_f32(as_u32(v263) ^ 0x80000000))) goto continue_b148;
                sub_141771df0(&local_140, &local_100, &local_110, /*out rax*/ &v170);
                v264 = as_f32(local_fc);
                v265 = as_f32(local_f8);
                v266 = as_f32(local_188);
                v267 = v265 * v189 - v264 * v191;
                v268 = (uint128_t)as_u32(v264) & 0x7fffffff;
                v269 = v265 * v259 - v264 * v266;
                if (v267 > v269) {
                    v270 = as_u32(v269);
                    v269 = v267;
                    v267 = as_f32(v270);
                }
                v271 = as_f32((uint32_t)((uint128_t)as_u32(v265) & 0x7fffffff));
                v272 = as_f32((uint32_t)v268) * v230 + v271 * v229;
                if (v267 > v272 || !(v269 >= as_f32(as_u32(v272) ^ 0x80000000))) goto continue_b148;
                v273 = as_f32(local_100);
                v274 = as_f32(local_190);
                v275 = v273 * v191 - v265 * as_f32(shadow_0);
                v276 = v273 * v266 - v265 * v274;
                if (v275 > v276) {
                    v277 = as_u32(v276);
                    v276 = v275;
                    v275 = as_f32(v277);
                }
                v278 = as_f32((uint32_t)((uint128_t)as_u32(v273) & 0x7fffffff));
                v279 = v271 * v237 + v278 * v230;
                if (v275 > v279 || !(v276 >= as_f32(as_u32(v279) ^ 0x80000000))) goto continue_b148;
                v280 = v264 * as_f32(shadow_3) - v273 * as_f32(local_184);
                v281 = v264 * v274 - v273 * as_f32(local_194);
                if (!(v281 > v280)) {
                    v282 = v281;
                } else {
                    v282 = v280;
                    v280 = v281;
                }
                v283 = as_f32((uint32_t)v268) * v237 + v278 * v229;
                if (v282 > v283) goto continue_b148;
                if (!(v280 >= as_f32((uint32_t)(insert128(v268, as_u32(v283), 0, 32) ^ 0x80000000)))) goto continue_b148;
                v284 = (struct s_1418006b0_32 *)a1->f0x20_64;
                a1->f0x8_32 = a1->f0x8_32 | 4;
                if (v284->f0x4_32 == v284->f0x0_32) {
                    sub_14177bcf0(v284, 1);
                }
                v170 = (struct s_1418006b0_32 *)v284->f0x8_64;
                *(uint32_u *)((void *)v170 + ((uint64_t)v284->f0x4_32 << 2)) = v165;
                v284->f0x4_32 = v284->f0x4_32 + 1;
            continue_b148:
                v162 = v162 - 1;
                v163 = v163 + 4;
            } while (v162 != 0);
            v148 = *(ptr_u *)local_130;
            v159 = v159 - 1;
            v150 = *(ptr_u *)local_120;
        } while (v159 != 0);
        return 1;
    }
    if (v2 == 0) {
        if (v147 == 0) {
            return 1;
        }
        v285 = v147;
        do {
            v286 = *(uint32_u *)v148;
            *(ptr_u *)local_130 = v148 + 4;
            v287 = *(uint32_u *)(v150 + (v286 << 2));
            v288 = (v287 & 0xf) + 1;
            v289 = v287 >> 4;
            do {
                v290 = (struct s_1418006b0_32 *)a1->f0x18_64;
                v291 = (void *)v290->f0x20_64;
                v292 = v290->f0x18_64 + (uint64_t)v289 * 12;
                v293 = *(uint32_u *)v292;
                v294 = *(uint32_u *)(v292 + 4);
                v295 = (struct s_1418006b0_32 *)(uint64_t)*(uint32_u *)(v292 + 8);
                a1->f0x44_32 = a1->f0x44_32 + 1;
                v296 = v291 + v293 * 12;
                v297 = *(float_u *)(v296 + 4);
                v298 = *(float_u *)(v296 + 8);
                v299 = *(float_u *)v296;
                v300 = v291 + v294 * 12;
                v301 = *(float_u *)v300;
                v302 = v299 * a1->f0x74_f32 + a1->f0xbc_f32;
                v303 = v299 * a1->f0x70_f32 + a1->f0xb8_f32;
                v304 = v291 + (uint64_t)v295 * 12;
                v305 = *(float_u *)v304;
                v306 = v297 * a1->f0x7c_f32;
                v307 = v297 * a1->f0x80_f32;
                v308 = v299 * a1->f0x6c_f32 + a1->f0xb4_f32 + v297 * a1->f0x78_f32 + v298 * a1->f0x84_f32;
                v309 = v301 * a1->f0x6c_f32 + a1->f0xb4_f32;
                v310 = v301 * a1->f0x70_f32 + a1->f0xb8_f32;
                v311 = v301 * a1->f0x74_f32 + a1->f0xbc_f32;
                shadow_0 = as_u32(v308);
                v312 = v298 * a1->f0x8c_f32;
                v313 = *(float_u *)(v300 + 4);
                v314 = v303 + v306 + v298 * a1->f0x88_f32;
                local_170 = as_u32(v308);
                v315 = v313 * a1->f0x78_f32;
                v316 = v302 + v307 + v312;
                v317 = *(float_u *)(v300 + 8);
                local_16c = as_u32(v314);
                v318 = v317 * a1->f0x84_f32;
                local_168 = as_u32(v316);
                v319 = v309 + v315 + v318;
                v320 = v317 * a1->f0x8c_f32;
                v321 = v317 * a1->f0x88_f32;
                v322 = v311 + v313 * a1->f0x80_f32;
                v323 = *(float_u *)(v304 + 4);
                v324 = v310 + v313 * a1->f0x7c_f32;
                shadow_3 = as_u32(v319);
                local_140 = as_u32(v319);
                v325 = v322 + v320;
                v326 = *(float_u *)(v304 + 8);
                v327 = v324 + v321;
                local_188 = as_u32(v325);
                local_138 = as_u32(v325);
                local_190 = as_u32(v327);
                local_13c = as_u32(v327);
                v328 = a1->f0xcc_f32;
                v329 = v305 * a1->f0x6c_f32 + a1->f0xb4_f32 + v323 * a1->f0x78_f32 + v326 * a1->f0x84_f32;
                v330 = v326 * a1->f0x88_f32;
                v331 = v305 * a1->f0x70_f32 + a1->f0xb8_f32 + v323 * a1->f0x7c_f32;
                v332 = v326 * a1->f0x8c_f32;
                v333 = v305 * a1->f0x74_f32 + a1->f0xbc_f32 + v323 * a1->f0x80_f32;
                local_194 = as_u32(v329);
                v334 = v331 + v330;
                local_160 = as_u32(v329);
                v335 = v333 + v332;
                local_18c = as_u32(v334);
                local_15c = as_u32(v334);
                local_198 = as_u32(v335);
                local_158 = as_u32(v335);
                if (f32_min_x86(v329, f32_min_x86(v319, v308)) > v328) goto continue_b218;
                v336 = as_f32(as_u32(v328) ^ 0x80000000);
                if (!(f32_max_x86(f32_max_x86(v319, v308), v329) >= v336)) goto continue_b218;
                v337 = a1->f0xd0_f32;
                if (f32_min_x86(v334, f32_min_x86(v327, v314)) > v337) goto continue_b218;
                if (!(f32_max_x86(f32_max_x86(v327, v314), v334) >= as_f32(as_u32(v337) ^ 0x80000000))) goto continue_b218;
                v338 = as_f32(local_188);
                v339 = a1->f0xd4_f32;
                if (f32_min_x86(v335, f32_min_x86(v338, v316)) > v339) goto continue_b218;
                if (!(f32_max_x86(f32_max_x86(v338, v316), v335) >= as_f32(as_u32(v339) ^ 0x80000000))) goto continue_b218;
                sub_141771df0(&local_140, &local_110, &local_170);
                sub_141771df0(&local_160, &local_150, &local_140);
                sub_141779e20(&local_110, &local_180, &local_150);
                v295 = (struct s_1418006b0_32 *)sub_14178c850(&local_180, local_f0);
                v340 = as_f32(local_180);
                v341 = v314 * v295->f0x4_f32 + v308 * v295->f0x0_f32 + v316 * v295->f0x8_f32;
                if (!(v340 > 0.0f)) {
                    local_184 = as_u32(v328);
                    v328 = v336;
                } else {
                    local_184 = as_u32(v336);
                }
                v342 = as_f32(local_17c);
                if (!(v342 > 0.0f)) {
                    v343 = a1->f0xd0_f32;
                    v344 = as_f32(as_u32(v343) ^ 0x80000000);
                } else {
                    v344 = a1->f0xd0_f32;
                    v343 = as_f32(as_u32(v344) ^ 0x80000000);
                }
                v345 = as_f32(local_178);
                if (!(v345 > 0.0f)) {
                    v346 = a1->f0xd4_f32;
                    v347 = as_f32(as_u32(v346) ^ 0x80000000);
                } else {
                    v347 = a1->f0xd4_f32;
                    v346 = as_f32(as_u32(v347) ^ 0x80000000);
                }
                if (v340 * as_f32(local_184) + v342 * v343 + v345 * v346 + v341 > 0.0f || !(v328 * as_f32(local_180) + v344 * v342 + v347 * v345 + v341 >= 0.0f)) goto continue_b218;
                v348 = as_f32(local_10c);
                v349 = as_f32(local_108);
                v350 = v349 * v314 - v348 * v316;
                v351 = as_f32(as_u32(v348) & 0x7fffffff);
                local_184 = as_u32(v351);
                v352 = v349 * v334 - v348 * v335;
                if (v350 > v352) {
                    v353 = as_u32(v352);
                    v352 = v350;
                    v350 = as_f32(v353);
                }
                v354 = a1->f0xd0_f32;
                v355 = a1->f0xd4_f32;
                v356 = as_f32(as_u32(v349) & 0x7fffffff);
                v357 = v355 * v351 + v354 * v356;
                if (v350 > v357 || !(v352 >= as_f32(as_u32(v357) ^ 0x80000000))) goto continue_b218;
                v358 = as_f32(local_110);
                v359 = as_f32(local_194);
                v360 = v358 * v335 - v349 * v359;
                v361 = v358 * v316 - v349 * as_f32(shadow_0);
                if (v361 > v360) {
                    v362 = as_u32(v360);
                    v360 = v361;
                    v361 = as_f32(v362);
                }
                v363 = a1->f0xcc_f32;
                v364 = as_f32(as_u32(v358) & 0x7fffffff);
                v365 = v355 * v364 + v363 * v356;
                if (v361 > v365 || !(v360 >= as_f32(as_u32(v365) ^ 0x80000000))) goto continue_b218;
                v366 = v348 * as_f32(shadow_3) - v358 * as_f32(local_190);
                v367 = v348 * v359 - v358 * as_f32(local_18c);
                if (v366 > v367) {
                    v368 = as_u32(v367);
                    v367 = v366;
                    v366 = as_f32(v368);
                }
                v369 = v354 * v364 + v363 * as_f32(local_184);
                if (v366 > v369 || !(v367 >= as_f32(as_u32(v369) ^ 0x80000000))) goto continue_b218;
                v370 = as_f32(local_14c);
                v371 = as_f32(local_148);
                v372 = v371 * as_f32(local_18c);
                v373 = v371 * v314 - v370 * v316;
                v374 = as_f32(as_u32(v370) & 0x7fffffff);
                local_184 = as_u32(v374);
                v375 = v372 - v370 * as_f32(local_198);
                if (v373 > v375) {
                    v376 = as_u32(v375);
                    v375 = v373;
                    v373 = as_f32(v376);
                }
                v377 = as_f32(as_u32(v371) & 0x7fffffff);
                v378 = v355 * v374 + v354 * v377;
                if (v373 > v378 || !(v375 >= as_f32(as_u32(v378) ^ 0x80000000))) goto continue_b218;
                v379 = as_f32(local_150);
                v380 = v379 * as_f32(local_198) - v371 * as_f32(local_194);
                v381 = v379 * v316 - v371 * as_f32(shadow_0);
                if (v381 > v380) {
                    v382 = as_u32(v380);
                    v380 = v381;
                    v381 = as_f32(v382);
                }
                v383 = as_f32(as_u32(v379) & 0x7fffffff);
                v384 = v363 * v377 + v355 * v383;
                if (v381 > v384 || !(v380 >= as_f32(as_u32(v384) ^ 0x80000000))) goto continue_b218;
                v385 = as_f32(local_190);
                v386 = v370 * as_f32(shadow_0) - v379 * v314;
                v387 = v370 * as_f32(shadow_3) - v379 * v385;
                if (v386 > v387) {
                    v388 = as_u32(v387);
                    v387 = v386;
                    v386 = as_f32(v388);
                }
                v389 = v363 * as_f32(local_184) + v354 * v383;
                if (v386 > v389 || !(v387 >= as_f32(as_u32(v389) ^ 0x80000000))) goto continue_b218;
                sub_141771df0(&local_170, &local_100, &local_160, /*out rax*/ &v295);
                v390 = as_f32(local_fc);
                v391 = as_f32(local_f8);
                v392 = as_f32(local_188);
                v393 = v391 * v314 - v390 * v316;
                v394 = v391 * v385 - v390 * v392;
                if (v393 > v394) {
                    v395 = as_u32(v394);
                    v394 = v393;
                    v393 = as_f32(v395);
                }
                v396 = as_f32(as_u32(v390) & 0x7fffffff);
                v397 = as_f32(as_u32(v391) & 0x7fffffff);
                v398 = v355 * v396 + v354 * v397;
                if (v393 > v398 || !(v394 >= as_f32(as_u32(v398) ^ 0x80000000))) goto continue_b218;
                v399 = as_f32(local_100);
                v400 = as_f32(shadow_3);
                v401 = v399 * v316 - v391 * as_f32(shadow_0);
                v402 = v399 * v392 - v391 * v400;
                if (!(v401 > v402)) {
                    v403 = v402;
                } else {
                    v403 = v401;
                    v401 = v402;
                }
                v404 = as_f32(as_u32(v399) & 0x7fffffff);
                v405 = v363 * v397 + v355 * v404;
                if (v401 > v405) goto continue_b218;
                if (!(v403 >= as_f32((uint32_t)((uint128_t)as_u32(v405) ^ 0x80000000)))) goto continue_b218;
                v406 = v390 * as_f32(local_194) - v399 * as_f32(local_18c);
                v407 = v390 * v400 - v399 * as_f32(local_190);
                if (!(v407 > v406)) {
                    v408 = v407;
                } else {
                    v408 = v406;
                    v406 = v407;
                }
                v409 = v363 * v396 + v354 * v404;
                if (v408 > v409 || !(v406 >= as_f32(as_u32(v409) ^ 0x80000000))) goto continue_b218;
                v410 = (struct s_1418006b0_32 *)a1->f0x20_64;
                a1->f0x8_32 = a1->f0x8_32 | 4;
                if (v410->f0x4_32 == v410->f0x0_32) {
                    sub_14177bcf0(v410, 1);
                }
                v295 = (struct s_1418006b0_32 *)v410->f0x8_64;
                *(uint32_u *)((void *)v295 + ((uint64_t)v410->f0x4_32 << 2)) = v289;
                v410->f0x4_32 = v410->f0x4_32 + 1;
            continue_b218:
                v288 = v288 - 1;
                v289 = v289 + 1;
            } while (v288 != 0);
            v148 = *(ptr_u *)local_130;
            v285 = v285 - 1;
            v150 = *(ptr_u *)local_120;
        } while (v285 != 0);
        return 1;
    }
    if (v147 == 0) {
        return 1;
    }
    v411 = v147;
    do {
        v412 = *(uint32_u *)v148;
        *(ptr_u *)local_130 = v148 + 4;
        v413 = *(uint32_u *)(v150 + (v412 << 2));
        v414 = v413 >> 4;
        v415 = (v413 & 0xf) + 1;
        do {
            v416 = (struct s_1418006b0_32 *)a1->f0x20_64;
            a1->f0x8_32 = a1->f0x8_32 | 4;
            if (v416->f0x4_32 == v416->f0x0_32) {
                sub_14177bcf0(v416, 1);
            }
            v7 = (struct s_1418006b0_32 *)v416->f0x8_64;
            *(uint32_u *)((void *)v7 + ((uint64_t)v416->f0x4_32 << 2)) = v414;
            v416->f0x4_32 = v416->f0x4_32 + 1;
            v414 = v414 + 1;
            v415 = v415 - 1;
        } while (v415 != 0);
        v148 = *(ptr_u *)local_130;
        v411 = v411 - 1;
        v150 = *(ptr_u *)local_120;
    } while (v411 != 0);
    return 1;
}
