/* sub_1402b5160 @ 0x1402b5160
 * 8662 bytes, 51 blocks, 1826 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b51a0 (indirect)
 *   0x1402b51ad (indirect)
 *   0x1402b51c3 (indirect)
 *   0x1402b51cf (indirect)
 *   0x1402b5325 (indirect)
 *   0x1402b533a (indirect)
 *   0x1402b53e1 (indirect)
 *   0x1402b53f6 (indirect)
 *   0x1402b572b (indirect)
 *   0x1402b5741 (indirect)
 *   0x1402b5a6b (indirect)
 *   0x1402b5a84 (indirect)
 *   0x1402b5a91 sub_1402b7810
 *   0x1402b5aa0 sub_1402b7fa0
 *   0x1402b5b28 (indirect)
 *   0x1402b5e9e (indirect)
 *   0x1402b5eb4 (indirect)
 *   0x1402b61df (indirect)
 *   0x1402b61f8 (indirect)
 *   0x1402b623b sub_1402b0bc0
 *   0x1402b6335 sub_1402b0bc0
 *   0x1402b63cb (indirect)
 *   0x1402b63ec (indirect)
 *   0x1402b6412 (indirect)
 *   0x1402b6432 (indirect)
 *   0x1402b6aeb (indirect)
 *   0x1402b6b9b (indirect)
 *   0x1402b6bb0 (indirect)
 *   0x1402b6be5 (indirect)
 *   0x1402b6bfa (indirect)
 *   0x1402b6ccc (indirect)
 *   0x1402b6d3d (indirect)
 *   0x1402b6d82 cosf (import)
 *   0x1402b6d8e sinf (import)
 *   0x1402b6d99 cosf (import)
 *   0x1402b6da5 sinf (import)
 *   0x1402b6e89 (indirect)
 *   0x1402b6ed8 (indirect)
 *   0x1402b6f2a (indirect)
 *   0x1402b6f75 (indirect)
 *   0x1402b6fa1 (indirect)
 *   0x1402b6fe0 (indirect)
 *   0x1402b6ff5 (indirect)
 *   0x1402b702a (indirect)
 *   0x1402b703f (indirect)
 *   0x1402b71d4 (indirect)
 *   0x1402b71f4 (indirect)
 *   0x1402b725b (indirect)
 *   0x1402b72b5 (indirect)
 *   0x1402b7311 __security_check_cookie
 * structure: 21 ifs, 1 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 16 loads from read-only memory folded
 * globals:
 *   0x1422ac030 g_1422ac030 read 4
 * interface:
 *   signature: i64@rax sub_1402b5160(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62750; /* likely: a class, its layout is in types.h */

struct s_1402b5160_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64; /* struct s_1402b5160_32 * */
    uint64_t f0x30_64; /* struct s_1402b5160_33 * */
    uint8_t _pad_0x38[4];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[144];
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[3];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[140];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[4];
    union { uint32_t f0x180_32; float f0x180_f32; };
    union { uint32_t f0x184_32; float f0x184_f32; };
    union { uint32_t f0x188_32; float f0x188_f32; };
    uint8_t _pad_0x18c[4];
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[4];
    union { uint32_t f0x1a0_32; float f0x1a0_f32; };
    union { uint32_t f0x1a4_32; float f0x1a4_f32; };
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    uint8_t _pad_0x1ac[4];
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    union { uint32_t f0x1b4_32; float f0x1b4_f32; };
    union { uint32_t f0x1b8_32; float f0x1b8_f32; };
    uint8_t _pad_0x1bc[4];
    union { uint32_t f0x1c0_32; float f0x1c0_f32; };
    union { uint32_t f0x1c4_32; float f0x1c4_f32; };
    union { uint32_t f0x1c8_32; float f0x1c8_f32; };
    uint8_t _pad_0x1cc[4];
    union { uint32_t f0x1d0_32; float f0x1d0_f32; };
    union { uint32_t f0x1d4_32; float f0x1d4_f32; };
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
    uint8_t _pad_0x1dc[4];
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
    uint8_t _pad_0x1ec[28];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[56];
    uint32_t f0x244_32;
    uint8_t _pad_0x248[72];
    union { uint32_t f0x290_32; float f0x290_f32; };
    union { uint32_t f0x294_32; float f0x294_f32; };
    union { uint32_t f0x298_32; float f0x298_f32; };
    uint8_t _pad_0x29c[4];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
    uint8_t _pad_0x2ac[4];
    union { uint32_t f0x2b0_32; float f0x2b0_f32; };
    union { uint32_t f0x2b4_32; float f0x2b4_f32; };
    union { uint32_t f0x2b8_32; float f0x2b8_f32; };
    uint8_t _pad_0x2bc[4];
    union { uint32_t f0x2c0_32; float f0x2c0_f32; };
    union { uint32_t f0x2c4_32; float f0x2c4_f32; };
    union { uint32_t f0x2c8_32; float f0x2c8_f32; };
    uint8_t _pad_0x2cc[4];
    union { uint32_t f0x2d0_32; float f0x2d0_f32; };
    union { uint32_t f0x2d4_32; float f0x2d4_f32; };
    union { uint32_t f0x2d8_32; float f0x2d8_f32; };
    uint8_t _pad_0x2dc[4];
    union { uint32_t f0x2e0_32; float f0x2e0_f32; };
    union { uint32_t f0x2e4_32; float f0x2e4_f32; };
    union { uint32_t f0x2e8_32; float f0x2e8_f32; };
    uint8_t _pad_0x2ec[4];
    union { uint32_t f0x2f0_32; float f0x2f0_f32; };
    union { uint32_t f0x2f4_32; float f0x2f4_f32; };
    union { uint32_t f0x2f8_32; float f0x2f8_f32; };
    uint8_t _pad_0x2fc[4];
    union { uint32_t f0x300_32; float f0x300_f32; };
    union { uint32_t f0x304_32; float f0x304_f32; };
    union { uint32_t f0x308_32; float f0x308_f32; };
    uint8_t _pad_0x30c[212];
    union { uint32_t f0x3e0_32; float f0x3e0_f32; };
    union { uint32_t f0x3e4_32; float f0x3e4_f32; };
    uint8_t _pad_0x3e8[56];
    uint32_t f0x420_32;
    uint32_t f0x424_32;
    uint8_t _pad_0x428[56];
    uint32_t f0x460_32;
    uint32_t f0x464_32;
    uint8_t _pad_0x468[204];
    uint32_t f0x534_32;
    uint32_t f0x538_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b5160_1) == 1340, "");

struct s_1402b5160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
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
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b5160_32) == 76, "");

struct s_1402b5160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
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
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[308];
    union { uint32_t f0x180_32; float f0x180_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b5160_33) == 388, "");

struct s_1402b5160_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b5160_34) == 128, "");

struct s_1402b5160_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b5160_35) == 128, "");

// 0x1402b5160 sub_1402b5160 (8662 bytes)
// likely: the result (heuristic)
uint64_t sub_1402b5160(struct class_141a62750 *a1, struct s_1402b5160_1 *a2)
{
    void *v1, *v3, *v15, *v16, *v25, *v77, *v125, *v133, *v192, *v243, *v266, *v271, *v272, *v275, *v276,
        *v365, *v377, *v378, *v379, *v380, *v381, *v383, *v384, *v387, *v395, *v396, *v397, *v420, *v426,
        *v427, *v433, *v435, *v439, *v448, *v460, *v461, *v463;
    uint32_t v2, v6, v7, v69, v118, v124, v132, v134, v135, v136, v137, v179, v184, v230, v235, v260,
        v261, v286, v322, v330, v367, v369, v370, v374, v390, v391, v392, v393, v462, v464, v465, v466,
        v467, v468, v469;
    struct s_1402b5160_33 *v4, *v79, *v278;
    float v5, v12, v13, v14, v21, v22, v23, v24, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v62, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v130, v131, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v194, v195, v196, v197, v198,
        v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214,
        v215, v216, v217, v218, v219, v220, v221, v222, v223, v247, v248, v249, v250, v251, v252, v253,
        v254, v255, v256, v257, v258, v259, v263, v264, v265, v267, v268, v269, v270, v280, v281, v282,
        v283, v284, v285, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299,
        v300, v301, v302, v303, v304, v305, v306, v308, v311, v313, v324, v325, v326, v327, v328, v329,
        v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346,
        v347, v348, v349, v350, v352, v355, v357, v371, v373, v399, v400, v401, v406, v408, v409, v441,
        v449, v450, v451, v452, v453, v454, v456, v457, v458, v459;
    struct s_1402b5160_32 *v8, *v27, *v142, *v279;
    uint128_t v9, v10, v11, v18, v19, v20, v58, v59, v60, v61, v63, v64, v65, v66, v67, v68, v70, v71,
        v72, v73, v74, v75, v109, v110, v111, v112, v113, v114, v115, v116, v117, v119, v120, v121, v122,
        v123, v127, v128, v173, v174, v175, v176, v177, v178, v180, v181, v182, v183, v185, v186, v187,
        v188, v189, v190, v224, v225, v226, v227, v228, v229, v231, v232, v233, v234, v236, v237, v238,
        v239, v240, v241, v242, v246, v262, v307, v309, v310, v312, v314, v315, v316, v317, v318, v319,
        v320, v321, v323, v351, v353, v354, v356, v358, v359, v360, v361, v362, v363, v364, v366, v368,
        v386, v388, v389, v394, v398, v402, v403, v404, v405, v407, v410, v411, v412, v413, v414, v415,
        v421, v422, v423, v424, v425, v428, v429, v430, v431, v432, v436, v437, v438, v444, v445, v446,
        v447, v455;
    uint64_t v17, v26, v78, v126, v138, v140, v141, v193, v244, v375, v376, v382, v385, v416, v418, v434,
        v440, v443;
    bool v76, v129, v191;
    struct s_1402b5160_34 *v139, *v372, *v470;
    int32_t v245, v273, v274, v277;
    struct s_1402b5160_35 *v417, *v419;
    uint8_t v442;
    uint32_t local_228;
    uint32_t local_220;
    uint32_t local_218;
    uint32_t local_210;
    uint64_t local_208;
    uint8_t local_200;
    uint32_t local_1f8;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint8_t local_1d8[16];
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint8_t local_1b8[16];
    uint32_t local_1a8;
    uint8_t local_198[16];
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    v1 = (void *)a1->vt->vf4(a1) /* likely */;
    v2 = (uint32_t)VCALL(v1, 11)(v1) /* likely */ & 0x800;
    v3 = (void *)a1->vt->vf4(a1) /* likely */;
    v4 = (struct s_1402b5160_33 *)VCALL(v3, 11)(v3) /* likely */;
    v5 = a2->f0x3c_f32;
    v6 = (uint32_t)(uint64_t)v4 & 0x1000;
    local_1a8 = as_u32(v5);
    if (0.0f >= v5) {
        return (uint64_t)v4;
    }
    v7 = a2->f0x8_32 - 3;
    if (v7 > 6) {
        return (uint64_t)v4;
    }
    v4 = (struct s_1402b5160_33 *)((uint64_t)*(uint32_u *)(((int64_t)(int32_t)v7 << 2) + 5371556664) + 0x140000000);
    switch ((int64_t)(int32_t)v7) {
    case 0:
        v8 = (struct s_1402b5160_32 *)a2->f0x28_64;
        v9 = *(uint128_u *)&a2->f0x170_32;
        *(uint64_u *)local_148 = 0x3f800000;
        *(uint64_u *)&local_148[8] = 0;
        *(uint64_u *)local_128 = 0;
        *(uint64_u *)&local_128[8] = 0x3f800000;
        *(uint64_u *)local_138 = 0x3f80000000000000;
        *(uint64_u *)&local_138[8] = 0;
        v10 = v_shuffle32x4(v9, v9, 1, 1, 5, 5);
        v11 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
        v12 = as_f32((uint32_t)v11) * v8->f0x18_f32;
        v13 = as_f32((uint32_t)v10) * v8->f0x34_f32 + as_f32((uint32_t)v9) * v8->f0x30_f32 + as_f32((uint32_t)v11) * v8->f0x38_f32 + v8->f0x48_f32;
        v14 = as_f32((uint32_t)v10) * v8->f0x14_f32 + as_f32((uint32_t)v9) * v8->f0x10_f32 + v12 + v8->f0x40_f32;
        v15 = (void *)(uint64_t)a1->vt;
        *(float_u *)&local_118[4] = as_f32((uint32_t)v10) * v8->f0x24_f32 + as_f32((uint32_t)v9) * v8->f0x20_f32 + as_f32((uint32_t)v11) * v8->f0x28_f32 + v8->f0x44_f32;
        *(uint32_u *)&local_118[12] = 0;
        *(float_u *)&local_118[8] = v13;
        *(float_u *)local_118 = v14;
        v16 = (void *)((struct class_141a62750_vtbl *)v15)->vf4(a1, 0x140000000, insert128(v10, as_u32(v13), 0, 32), insert128(v11, as_u32(v12), 0, 32)) /* likely */;
        v17 = *(uint64_u *)(*(uint64_u *)v16 + 112);
        ((fn_t)v17)(v16, local_148, v17) /* likely */;
        v4 = (struct s_1402b5160_33 *)a2->f0x30_64;
        v18 = *(uint128_u *)&a2->f0x180_32;
        v19 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
        v20 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
        v21 = as_f32((uint32_t)v20) * v4->f0x18_f32;
        v22 = as_f32((uint32_t)v20) * v4->f0x38_f32;
        v23 = as_f32((uint32_t)v19) * v4->f0x14_f32 + as_f32((uint32_t)v18) * v4->f0x10_f32 + v21 + v4->f0x40_f32;
        v24 = as_f32((uint32_t)v19) * v4->f0x34_f32 + as_f32((uint32_t)v18) * v4->f0x30_f32 + v22 + v4->f0x48_f32;
        *(float_u *)&local_118[4] = as_f32((uint32_t)v19) * v4->f0x24_f32 + as_f32((uint32_t)v18) * v4->f0x20_f32 + as_f32((uint32_t)v20) * v4->f0x28_f32 + v4->f0x44_f32;
        *(float_u *)local_118 = v23;
        *(float_u *)&local_118[8] = v24;
        *(uint32_u *)&local_118[12] = 0;
        if (v2 == 0) {
            return (uint64_t)v4;
        }
        v25 = (void *)a1->vt->vf4(a1, insert128(v20, as_u32(v22), 0, 32), insert128(v20, as_u32(v21), 0, 32), insert128(v19, as_u32(v24), 0, 32)) /* likely */;
        v26 = *(uint64_u *)(*(uint64_u *)v25 + 112);
        v4 = (struct s_1402b5160_33 *)((fn_t)v26)(v25, local_148, v26) /* likely */;
        return (uint64_t)v4;
    case 1:
        v27 = (struct s_1402b5160_32 *)a2->f0x28_64;
        v28 = a2->f0x2c4_f32;
        v29 = a2->f0x2c0_f32;
        v30 = a2->f0x2c8_f32;
        v31 = v28 * v27->f0x14_f32;
        *(uint32_u *)&local_1d8[12] = 0;
        v32 = v27->f0x18_f32;
        v33 = v27->f0x10_f32;
        v34 = v27->f0x24_f32;
        v35 = v27->f0x30_f32;
        v36 = a2->f0x2a8_f32;
        v37 = a2->f0x2b8_f32;
        v38 = a2->f0x2a4_f32;
        v39 = a2->f0x2b4_f32;
        *(uint32_u *)&local_108[12] = 0;
        local_1e8 = as_u32(v34);
        local_1e4 = as_u32(v35);
        v40 = a2->f0x294_f32;
        v41 = v27->f0x28_f32 * v30;
        local_1c4 = as_u32(v33 * v29 + v31 + v30 * v32 + v27->f0x40_f32);
        v42 = a2->f0x298_f32;
        v43 = v27->f0x14_f32;
        v44 = a2->f0x290_f32;
        v45 = v35 * v29 + v27->f0x34_f32 * v28 + v27->f0x38_f32 * v30;
        local_1c0 = as_u32(v27->f0x20_f32 * v29 + v34 * v28 + v41 + v27->f0x44_f32);
        v46 = a2->f0x2b0_f32;
        local_1bc = as_u32(v45 + v27->f0x48_f32);
        v47 = a2->f0x2a0_f32;
        v48 = as_f32(local_1e8) * v47;
        v49 = v27->f0x28_f32;
        local_1c8 = as_u32(v43 * v36 + v33 * v42 + v32 * v37);
        v50 = v27->f0x20_f32;
        v51 = as_f32(local_1e8);
        *(uint32_u *)&local_f8[12] = 0;
        *(uint32_u *)&local_e8[12] = 0;
        v52 = v27->f0x28_f32;
        v53 = v27->f0x34_f32;
        v54 = v27->f0x38_f32;
        v55 = as_f32(local_1e4) * v44 + v53 * v47;
        local_1e8 = as_u32(as_f32(local_1e8) * v36 + v50 * v42 + v52 * v37);
        v56 = as_f32(local_1e4);
        v57 = v55 + v54 * v46;
        v58 = insert128(*(uint128_u *)local_108, as_u32(v33 * v44 + v43 * v47 + v32 * v46), 0, 32);
        v59 = insert128(v_shuffle32x4(v58, v58, 1, 0, 6, 7), as_u32(v43 * v38 + v33 * v40 + v32 * v39), 0, 32);
        v60 = insert128(v_shuffle32x4(v59, v59, 2, 1, 4, 7), local_1c8, 0, 32);
        v61 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
        v62 = v56 * a2->f0x298_f32 + v53 * v36 + v54 * v37;
        v63 = insert128(*(uint128_u *)local_f8, as_u32(v50 * v44 + v48 + v49 * v46), 0, 32);
        *(uint128_u *)local_108 = v61;
        *(uint128_u *)local_148 = v61;
        v64 = insert128(v_shuffle32x4(v63, v63, 1, 0, 6, 7), as_u32(v50 * v40 + v51 * v38 + v52 * v39), 0, 32);
        v65 = insert128(v_shuffle32x4(v64, v64, 2, 1, 4, 7), local_1e8, 0, 32);
        v66 = insert128(*(uint128_u *)local_e8, as_u32(v57), 0, 32);
        v67 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
        v68 = insert128(v_shuffle32x4(v66, v66, 1, 0, 6, 7), as_u32(v56 * v40 + v53 * v38 + v54 * v39), 0, 32);
        *(uint128_u *)local_f8 = v67;
        v69 = local_1c4;
        *(uint128_u *)local_138 = v67;
        v70 = insert128(*(uint128_u *)local_1d8, v69, 0, 32);
        v71 = insert128(v_shuffle32x4(v68, v68, 2, 1, 4, 7), as_u32(v62), 0, 32);
        v72 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
        *(uint128_u *)local_e8 = v72;
        *(uint128_u *)local_128 = v72;
        v73 = insert128(v_shuffle32x4(v70, v70, 1, 0, 6, 7), local_1c0, 0, 32);
        v74 = insert128(v_shuffle32x4(v73, v73, 2, 1, 4, 7), local_1bc, 0, 32);
        v75 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
        *(uint128_u *)local_1d8 = v75;
        *(uint128_u *)local_118 = v75;
        v76 = v2 == 0;
        if (!v76) {
            v77 = (void *)a1->vt->vf4(a1, 0x140000000, v69, v57) /* likely */;
            v78 = *(uint64_u *)(*(uint64_u *)v77 + 112);
            ((fn_t)v78)(v77, local_148, v78) /* likely */;
        }
        v79 = (struct s_1402b5160_33 *)a2->f0x30_64;
        v80 = a2->f0x300_f32;
        v81 = a2->f0x304_f32;
        v82 = a2->f0x308_f32;
        v83 = v79->f0x14_f32;
        v84 = v79->f0x10_f32;
        v85 = v79->f0x18_f32;
        v86 = v79->f0x30_f32;
        v87 = v79->f0x20_f32;
        v88 = a2->f0x2d4_f32;
        v89 = a2->f0x2f4_f32;
        v90 = a2->f0x2e8_f32;
        v91 = a2->f0x2f8_f32;
        *(uint32_u *)&local_1d8[12] = 0;
        *(uint32_u *)&local_108[12] = 0;
        v92 = v79->f0x24_f32 * v81;
        local_1c0 = as_u32(v86);
        v93 = v79->f0x28_f32 * v82;
        local_1c4 = as_u32(v80 * v84 + v83 * v81 + v85 * v82 + v79->f0x40_f32);
        v94 = v79->f0x34_f32 * v81;
        v95 = a2->f0x2d0_f32;
        v96 = v79->f0x38_f32 * v82;
        v97 = a2->f0x2f0_f32;
        local_1c8 = as_u32(v87 * v80 + v92 + v93 + v79->f0x44_f32);
        v98 = a2->f0x2e4_f32;
        v99 = a2->f0x2e0_f32;
        local_1e4 = as_u32(v86 * v80 + v94 + v96 + v79->f0x48_f32);
        v100 = v79->f0x24_f32;
        v101 = v79->f0x28_f32;
        v102 = a2->f0x2d8_f32 * v84 + v90 * v83 + v91 * v85;
        v103 = a2->f0x2d4_f32;
        *(uint32_u *)&local_f8[12] = 0;
        *(uint32_u *)&local_e8[12] = 0;
        v104 = as_f32(local_1c0);
        local_1bc = as_u32(a2->f0x2d8_f32 * v87);
        v105 = v103 * v87 + v98 * v100 + v89 * v101;
        v106 = a2->f0x2d0_f32;
        v107 = v79->f0x34_f32;
        v108 = v79->f0x38_f32;
        v109 = insert128(*(uint128_u *)local_108, as_u32(v95 * v84 + v99 * v83 + v97 * v85), 0, 32);
        v110 = insert128(*(uint128_u *)local_f8, as_u32(v95 * v87 + v99 * v100 + v97 * v101), 0, 32);
        v111 = insert128(v_shuffle32x4(v109, v109, 1, 0, 6, 7), as_u32(v88 * v84 + v98 * v83 + v89 * v85), 0, 32);
        v112 = insert128(v_shuffle32x4(v110, v110, 1, 0, 6, 7), as_u32(v105), 0, 32);
        v113 = insert128(v_shuffle32x4(v111, v111, 2, 1, 4, 7), as_u32(v102), 0, 32);
        v114 = insert128(v_shuffle32x4(v112, v112, 2, 1, 4, 7), as_u32(as_f32(local_1bc) + v90 * v100 + v91 * v101), 0, 32);
        *(uint128_u *)local_148 = v_shuffle32x4(v113, v113, 1, 2, 4, 7);
        v115 = *(uint128_u *)local_e8;
        *(uint128_u *)local_138 = v_shuffle32x4(v114, v114, 1, 2, 4, 7);
        v116 = insert128(v115, as_u32(v106 * v104 + v99 * v107 + v97 * v108), 0, 32);
        v117 = insert128(v_shuffle32x4(v116, v116, 1, 0, 6, 7), as_u32(a2->f0x2d4_f32 * v104 + v98 * v107 + v89 * v108), 0, 32);
        v118 = local_1c4;
        v119 = insert128(*(uint128_u *)local_1d8, v118, 0, 32);
        v120 = insert128(v_shuffle32x4(v117, v117, 2, 1, 4, 7), as_u32(v104 * a2->f0x2d8_f32 + v90 * v107 + v91 * v108), 0, 32);
        *(uint128_u *)local_128 = v_shuffle32x4(v120, v120, 1, 2, 4, 7);
        v121 = insert128(v_shuffle32x4(v119, v119, 1, 0, 6, 7), local_1c8, 0, 32);
        v122 = insert128(v_shuffle32x4(v121, v121, 2, 1, 4, 7), local_1e4, 0, 32);
        v123 = v_shuffle32x4(v122, v122, 1, 2, 4, 7);
        *(uint128_u *)local_1d8 = v123;
        *(uint128_u *)local_118 = v123;
        if (v76) {
            v124 = local_1a8;
        } else {
            v125 = (void *)a1->vt->vf4(a1, v123, v118, v105) /* likely */;
            v124 = local_1a8;
            v126 = *(uint64_u *)(*(uint64_u *)v125 + 112);
            ((fn_t)v126)(v125, local_148, v126) /* likely */;
        }
        sub_1402b7810(a2, /*out xmm0*/ &v127);
        v4 = (struct s_1402b5160_33 *)sub_1402b7fa0(a2, /*out xmm0*/ &v128);
        if (!f32_unordered(as_f32((uint32_t)v127), as_f32((uint32_t)v128)) && !f32_lessgreater(as_f32((uint32_t)v127), as_f32((uint32_t)v128))) {
            return (uint64_t)v4;
        }
        v129 = !(as_f32((uint32_t)v127) > as_f32((uint32_t)v128));
        if (v129) {
            v130 = as_f32((uint32_t)v128);
            v131 = as_f32((uint32_t)v127);
        } else {
            v130 = 6.2831855f;
            v131 = 0.0f;
        }
        if (v6 == 0) {
            return (uint64_t)v4;
        }
        v132 = *(uint32_u *)&local_138[8];
        v133 = (void *)(uint64_t)a1->vt;
        *(uint32_u *)local_1b8 = *(uint32_u *)&local_148[8];
        v134 = *(uint32_u *)&local_128[8];
        *(uint32_u *)&local_1b8[4] = v132;
        v135 = *(uint32_u *)local_148;
        *(uint32_u *)&local_1b8[8] = v134;
        v136 = *(uint32_u *)local_138;
        *(uint32_u *)local_1d8 = v135;
        v137 = *(uint32_u *)local_128;
        *(uint32_u *)&local_1d8[4] = v136;
        *(uint32_u *)&local_1d8[8] = v137;
        *(uint32_u *)&local_1b8[12] = 0;
        *(uint32_u *)&local_1d8[12] = 0;
        v138 = ((struct class_141a62750_vtbl *)v133)->vf4(a1, v137) /* likely */;
        local_1f8 = 0x41200000;
        local_200 = v129;
        v139 = *(ptr_u *)v138;
        *(uint128_u *)local_198 = 0;
        v140 = v139->f0x78_64;
        local_208 = (uint64_t)local_198;
        local_210 = as_u32(v130);
        local_218 = as_u32(v131);
        local_220 = v124;
        local_228 = v124;
        v141 = (uint64_t)local_118;
        break;
    case 2:
        v142 = (struct s_1402b5160_32 *)a2->f0x28_64;
        v143 = a2->f0x1a4_f32;
        v144 = a2->f0x1a0_f32;
        v145 = a2->f0x1a8_f32;
        v146 = v142->f0x14_f32;
        v147 = v142->f0x18_f32;
        v148 = v142->f0x20_f32;
        v149 = v142->f0x10_f32;
        v150 = v142->f0x30_f32;
        v151 = a2->f0x188_f32;
        v152 = a2->f0x178_f32;
        v153 = a2->f0x198_f32;
        v154 = a2->f0x184_f32;
        *(uint32_u *)&local_1d8[12] = 0;
        *(uint32_u *)&local_108[12] = 0;
        local_1e8 = as_u32(v148);
        local_1e4 = as_u32(v150);
        v155 = v142->f0x34_f32 * v143;
        v156 = a2->f0x180_f32;
        v157 = v148 * v144 + v142->f0x24_f32 * v143 + v142->f0x28_f32 * v145;
        v158 = v142->f0x38_f32 * v145;
        v159 = v142->f0x10_f32;
        local_1c0 = as_u32(v149 * v144 + v146 * v143 + v147 * v145 + v142->f0x40_f32);
        v160 = a2->f0x194_f32;
        local_1c4 = as_u32(v157 + v142->f0x44_f32);
        v161 = a2->f0x174_f32;
        v162 = a2->f0x170_f32;
        local_1c8 = as_u32(v150 * v144 + v155 + v158 + v142->f0x48_f32);
        v163 = a2->f0x190_f32;
        v164 = as_f32(local_1e8);
        v165 = v142->f0x28_f32;
        local_1bc = as_u32(v159 * v152 + v146 * v151 + v147 * v153);
        v166 = v142->f0x24_f32;
        *(uint32_u *)&local_f8[12] = 0;
        *(uint32_u *)&local_e8[12] = 0;
        v167 = v142->f0x28_f32;
        v168 = v142->f0x34_f32;
        v169 = as_f32(local_1e4) * v162 + v142->f0x34_f32 * v156;
        local_1e8 = as_u32(as_f32(local_1e8) * v152 + v166 * v151 + v167 * v153);
        v170 = as_f32(local_1e4);
        v171 = v169 + v142->f0x38_f32 * v163;
        v172 = v142->f0x38_f32;
        v173 = insert128(*(uint128_u *)local_108, as_u32(v159 * v162 + v146 * v156 + v147 * v163), 0, 32);
        v174 = insert128(v_shuffle32x4(v173, v173, 1, 0, 6, 7), as_u32(v159 * v161 + v146 * v154 + v147 * v160), 0, 32);
        v175 = insert128(v_shuffle32x4(v174, v174, 2, 1, 4, 7), local_1bc, 0, 32);
        v176 = v_shuffle32x4(v175, v175, 1, 2, 4, 7);
        v177 = insert128(*(uint128_u *)local_f8, as_u32(v164 * v162 + v166 * v156 + v165 * v163), 0, 32);
        v178 = insert128(v_shuffle32x4(v177, v177, 1, 0, 6, 7), as_u32(v164 * v161 + v166 * v154 + v167 * v160), 0, 32);
        *(uint128_u *)local_108 = v176;
        v179 = local_1e8;
        *(uint128_u *)local_148 = v176;
        v180 = insert128(*(uint128_u *)local_e8, as_u32(v171), 0, 32);
        v181 = insert128(v_shuffle32x4(v178, v178, 2, 1, 4, 7), v179, 0, 32);
        v182 = v_shuffle32x4(v181, v181, 1, 2, 4, 7);
        v183 = insert128(v_shuffle32x4(v180, v180, 1, 0, 6, 7), as_u32(v170 * v161 + v168 * v154 + v172 * v160), 0, 32);
        v184 = local_1c0;
        *(uint128_u *)local_f8 = v182;
        *(uint128_u *)local_138 = v182;
        v185 = insert128(*(uint128_u *)local_1d8, v184, 0, 32);
        v186 = insert128(v_shuffle32x4(v183, v183, 2, 1, 4, 7), as_u32(v170 * v152 + v168 * v151 + v172 * v153), 0, 32);
        v187 = v_shuffle32x4(v186, v186, 1, 2, 4, 7);
        *(uint128_u *)local_e8 = v187;
        *(uint128_u *)local_128 = v187;
        v188 = insert128(v_shuffle32x4(v185, v185, 1, 0, 6, 7), local_1c4, 0, 32);
        v189 = insert128(v_shuffle32x4(v188, v188, 2, 1, 4, 7), local_1c8, 0, 32);
        v190 = v_shuffle32x4(v189, v189, 1, 2, 4, 7);
        *(uint128_u *)local_1d8 = v190;
        *(uint128_u *)local_118 = v190;
        v191 = v2 == 0;
        if (!v191) {
            v192 = (void *)a1->vt->vf4(a1, 0x140000000, v184, v171) /* likely */;
            v193 = *(uint64_u *)(*(uint64_u *)v192 + 112);
            ((fn_t)v193)(v192, local_148, v193) /* likely */;
        }
        v4 = (struct s_1402b5160_33 *)a2->f0x30_64;
        v194 = a2->f0x1e4_f32;
        v195 = a2->f0x1e0_f32;
        v196 = a2->f0x1e8_f32;
        v197 = v4->f0x14_f32;
        v198 = v4->f0x18_f32;
        v199 = v4->f0x20_f32;
        v200 = v4->f0x10_f32;
        v201 = v4->f0x30_f32;
        v202 = a2->f0x1c8_f32;
        v203 = a2->f0x1b8_f32;
        v204 = a2->f0x1d8_f32;
        v205 = a2->f0x1c4_f32;
        *(uint32_u *)&local_1d8[12] = 0;
        *(uint32_u *)&local_108[12] = 0;
        local_1e8 = as_u32(v199);
        local_1e4 = as_u32(v201);
        v206 = v4->f0x34_f32 * v194;
        v207 = a2->f0x1c0_f32;
        v208 = v199 * v195 + v4->f0x24_f32 * v194 + v4->f0x28_f32 * v196;
        v209 = v4->f0x38_f32 * v196;
        v210 = v4->f0x10_f32;
        local_1c0 = as_u32(v200 * v195 + v197 * v194 + v198 * v196 + v4->f0x40_f32);
        v211 = a2->f0x1d4_f32;
        local_1c4 = as_u32(v208 + v4->f0x44_f32);
        v212 = a2->f0x1b4_f32;
        v213 = a2->f0x1b0_f32;
        local_1c8 = as_u32(v201 * v195 + v206 + v209 + v4->f0x48_f32);
        v214 = a2->f0x1d0_f32;
        v215 = as_f32(local_1e8);
        v216 = v4->f0x28_f32;
        local_1bc = as_u32(v210 * v203 + v197 * v202 + v198 * v204);
        v217 = v4->f0x24_f32;
        *(uint32_u *)&local_f8[12] = 0;
        *(uint32_u *)&local_e8[12] = 0;
        v218 = v4->f0x28_f32;
        v219 = v4->f0x34_f32;
        v220 = as_f32(local_1e4) * v213 + v4->f0x34_f32 * v207;
        local_1e8 = as_u32(as_f32(local_1e8) * v203 + v217 * v202 + v218 * v204);
        v221 = as_f32(local_1e4);
        v222 = v220 + v4->f0x38_f32 * v214;
        v223 = v4->f0x38_f32;
        v224 = insert128(*(uint128_u *)local_108, as_u32(v210 * v213 + v197 * v207 + v198 * v214), 0, 32);
        v225 = insert128(v_shuffle32x4(v224, v224, 1, 0, 6, 7), as_u32(v210 * v212 + v197 * v205 + v198 * v211), 0, 32);
        v226 = insert128(v_shuffle32x4(v225, v225, 2, 1, 4, 7), local_1bc, 0, 32);
        v227 = v_shuffle32x4(v226, v226, 1, 2, 4, 7);
        v228 = insert128(*(uint128_u *)local_f8, as_u32(v215 * v213 + v217 * v207 + v216 * v214), 0, 32);
        v229 = insert128(v_shuffle32x4(v228, v228, 1, 0, 6, 7), as_u32(v215 * v212 + v217 * v205 + v218 * v211), 0, 32);
        *(uint128_u *)local_108 = v227;
        v230 = local_1e8;
        *(uint128_u *)local_148 = v227;
        v231 = insert128(*(uint128_u *)local_e8, as_u32(v222), 0, 32);
        v232 = insert128(v_shuffle32x4(v229, v229, 2, 1, 4, 7), v230, 0, 32);
        v233 = v_shuffle32x4(v232, v232, 1, 2, 4, 7);
        v234 = insert128(v_shuffle32x4(v231, v231, 1, 0, 6, 7), as_u32(v221 * v212 + v219 * v205 + v223 * v211), 0, 32);
        v235 = local_1c0;
        *(uint128_u *)local_f8 = v233;
        *(uint128_u *)local_138 = v233;
        v236 = insert128(*(uint128_u *)local_1d8, v235, 0, 32);
        v237 = insert128(v_shuffle32x4(v234, v234, 2, 1, 4, 7), as_u32(v221 * v203 + v219 * v202 + v223 * v204), 0, 32);
        v238 = v_shuffle32x4(v237, v237, 1, 2, 4, 7);
        *(uint128_u *)local_e8 = v238;
        *(uint128_u *)local_128 = v238;
        v239 = insert128(v_shuffle32x4(v236, v236, 1, 0, 6, 7), local_1c4, 0, 32);
        v240 = insert128(v_shuffle32x4(v239, v239, 2, 1, 4, 7), local_1c8, 0, 32);
        v241 = v_shuffle32x4(v240, v240, 1, 2, 4, 7);
        *(uint128_u *)local_1d8 = v241;
        *(uint128_u *)local_118 = v241;
        if (v191) {
            v242 = local_1a8;
        } else {
            v243 = (void *)a1->vt->vf4(a1, v241, v235, v222) /* likely */;
            v242 = local_1a8;
            v244 = *(uint64_u *)(*(uint64_u *)v243 + 112);
            v4 = (struct s_1402b5160_33 *)((fn_t)v244)(v243, local_148, v244) /* likely */;
        }
        if (v6 == 0) {
            return (uint64_t)v4;
        }
        v245 = *(uint32_u *)&g_1422ac030;
        v246 = v_sitof32x4((uint128_t)(uint32_t)(v245 - 1));
        sub_1402b0bc0(a2, local_1d8, insert128(v246, as_u32(as_f32((uint32_t)v246) * 6.283185f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v245))), 0, 32), v242);
        v247 = *(float_u *)local_1d8;
        v248 = *(float_u *)&local_1d8[4];
        v249 = *(float_u *)&local_1d8[8];
        v250 = *(float_u *)local_138;
        v251 = *(float_u *)&local_138[4];
        v252 = *(float_u *)&local_138[8];
        v253 = *(float_u *)local_128;
        v254 = *(float_u *)&local_128[4];
        v255 = *(float_u *)&local_128[8];
        v256 = *(float_u *)&local_118[4];
        v257 = *(float_u *)&local_118[8];
        *(uint32_u *)&local_1d8[12] = 0;
        v258 = v248 * *(float_u *)&local_148[4] + v247 * *(float_u *)local_148 + v249 * *(float_u *)&local_148[8];
        *(float_u *)&local_1d8[4] = v250 * v247 + v251 * v248 + v252 * v249 + v256;
        v259 = v258 + *(float_u *)local_118;
        *(float_u *)&local_1d8[8] = v253 * v247 + v254 * v248 + v255 * v249 + v257;
        *(float_u *)local_1d8 = v259;
        if (v245 >= 1) {
            v260 = 0;
            v261 = v245;
            for (;;) {
                v262 = v_sitof32x4((uint128_t)v260);
                sub_1402b0bc0(a2, local_1b8, insert128(v262, as_u32(as_f32((uint32_t)v262) * 6.283185f / as_f32((uint32_t)v_sitof32x4((uint128_t)v261))), 0, 32), v242);
                v263 = *(float_u *)local_1b8;
                v264 = *(float_u *)&local_1b8[4];
                v265 = *(float_u *)&local_1b8[8];
                v266 = (void *)(uint64_t)a1->vt;
                *(uint32_u *)&local_1b8[12] = 0;
                v267 = v265 * *(float_u *)&local_148[8];
                v268 = v265 * v255;
                v269 = v264 * *(float_u *)&local_148[4] + v263 * *(float_u *)local_148 + v267;
                *(float_u *)&local_1b8[4] = v263 * v250 + v264 * v251 + v265 * v252 + v256;
                v270 = v263 * v253 + v264 * v254 + v268 + v257;
                *(float_u *)local_1b8 = v269 + *(float_u *)local_118;
                *(float_u *)&local_1b8[8] = v270;
                v271 = (void *)((struct class_141a62750_vtbl *)v266)->vf4(a1, v268, v270, v267) /* likely */;
                v272 = *(ptr_u *)v271;
                local_158 = 0;
                VTCALL(v272, 2)(v271, local_1d8, local_1b8, &local_158) /* likely */;
                v273 = *(uint32_u *)&g_1422ac030;
                v274 = (int32_t)v260 % (v273 / 8);
                if (v274 != 0) {
                    v261 = v273;
                } else {
                    v275 = (void *)a1->vt->vf4(a1, (uint32_t)v274) /* likely */;
                    v276 = *(ptr_u *)v275;
                    local_168 = 0;
                    VTCALL(v276, 2)(v275, local_118, local_1b8, &local_168) /* likely */;
                    v261 = *(uint32_u *)&g_1422ac030;
                }
                v277 = v260 + 1;
                *(uint128_u *)local_1d8 = *(uint128_u *)local_1b8;
                if (v277 >= (int32_t)v261) break;
                v260 = v277;
                v250 = *(float_u *)local_138;
                v251 = *(float_u *)&local_138[4];
                v252 = *(float_u *)&local_138[8];
                v253 = *(float_u *)local_128;
                v254 = *(float_u *)&local_128[4];
                v255 = *(float_u *)&local_128[8];
                v256 = *(float_u *)&local_118[4];
                v257 = *(float_u *)&local_118[8];
            }
        }
        v278 = (struct s_1402b5160_33 *)a2->f0x30_64;
        local_1e4 = a2->f0x208_32;
        local_1e8 = a2->f0x244_32;
        if (!(v278->f0x180_f32 > 0.0f)) {
            v279 = (struct s_1402b5160_32 *)a2->f0x28_64;
            v280 = a2->f0x1a0_f32;
            v281 = a2->f0x1a4_f32;
            v282 = a2->f0x1a8_f32;
            v283 = v279->f0x14_f32;
            v284 = v279->f0x10_f32;
            v285 = v279->f0x18_f32;
            v286 = v279->f0x30_32;
            v287 = a2->f0x184_f32;
            v288 = a2->f0x194_f32;
            v289 = a2->f0x188_f32;
            v290 = a2->f0x178_f32;
            v291 = a2->f0x198_f32;
            *(uint32_u *)&local_1b8[12] = 0;
            local_1bc = v286;
            *(uint32_u *)&local_108[12] = 0;
            v292 = v279->f0x24_f32 * v281;
            v293 = v279->f0x28_f32 * v282;
            local_1c0 = as_u32(v280 * v284 + v283 * v281 + v285 * v282 + v279->f0x40_f32);
            v294 = v279->f0x30_f32 * v280;
            v295 = a2->f0x170_f32;
            v296 = v279->f0x38_f32 * v282;
            v297 = a2->f0x174_f32;
            local_1c4 = as_u32(v279->f0x20_f32 * v280 + v292 + v293 + v279->f0x44_f32);
            v298 = a2->f0x180_f32;
            v299 = v279->f0x20_f32;
            local_1c8 = as_u32(v279->f0x34_f32 * v281 + v294 + v296 + v279->f0x48_f32);
            v300 = a2->f0x190_f32;
            v301 = v279->f0x24_f32;
            v302 = v300 * v279->f0x28_f32;
            *(uint32_u *)&local_f8[12] = 0;
            v303 = a2->f0x178_f32;
            *(uint32_u *)&local_e8[12] = 0;
            v304 = v279->f0x38_f32;
            v305 = as_f32(local_1bc);
            v306 = v279->f0x34_f32;
            v307 = insert128(*(uint128_u *)local_f8, as_u32(v295 * v299 + v298 * v301 + v302), 0, 32);
            v308 = a2->f0x170_f32 * v305 + v298 * v306 + v300 * v304;
            v309 = insert128(v_shuffle32x4(v307, v307, 1, 0, 6, 7), as_u32(v297 * v299 + v287 * v301 + v288 * v279->f0x28_f32), 0, 32);
            v310 = insert128(*(uint128_u *)local_108, as_u32(v295 * v284 + v298 * v283 + v300 * v285), 0, 32);
            v311 = a2->f0x178_f32 * v305 + v289 * v306;
            v312 = insert128(v_shuffle32x4(v310, v310, 1, 0, 6, 7), as_u32(v297 * v284 + v287 * v283 + v288 * v285), 0, 32);
            v313 = a2->f0x174_f32 * v305 + v287 * v306 + v288 * v304;
            v314 = insert128(v_shuffle32x4(v309, v309, 2, 1, 4, 7), as_u32(v303 * v299 + v289 * v301 + v291 * v279->f0x28_f32), 0, 32);
            v315 = *(uint128_u *)local_1b8;
            v316 = insert128(v_shuffle32x4(v312, v312, 2, 1, 4, 7), as_u32(v290 * v284 + v289 * v283 + v291 * v285), 0, 32);
            *(uint128_u *)local_148 = v_shuffle32x4(v316, v316, 1, 2, 4, 7);
            v317 = insert128(*(uint128_u *)local_e8, as_u32(v308), 0, 32);
            v318 = insert128(v_shuffle32x4(v317, v317, 1, 0, 6, 7), as_u32(v313), 0, 32);
            *(uint128_u *)local_138 = v_shuffle32x4(v314, v314, 1, 2, 4, 7);
            v319 = insert128(v315, local_1c0, 0, 32);
            v320 = insert128(v_shuffle32x4(v318, v318, 2, 1, 4, 7), as_u32(v311 + v291 * v304), 0, 32);
            *(uint128_u *)local_128 = v_shuffle32x4(v320, v320, 1, 2, 4, 7);
            v321 = insert128(v_shuffle32x4(v319, v319, 1, 0, 6, 7), local_1c4, 0, 32);
            v322 = local_1c8;
            v323 = (uint128_t)as_u32(v313);
        } else {
            v324 = v278->f0x14_f32;
            v325 = v278->f0x10_f32;
            v326 = v278->f0x18_f32;
            v327 = a2->f0x1e0_f32;
            v328 = a2->f0x1e4_f32;
            v329 = a2->f0x1e8_f32;
            v330 = v278->f0x30_32;
            v331 = a2->f0x1c4_f32;
            v332 = a2->f0x1d4_f32;
            v333 = a2->f0x1c8_f32;
            v334 = a2->f0x1b8_f32;
            v335 = a2->f0x1d8_f32;
            *(uint32_u *)&local_1b8[12] = 0;
            local_1bc = v330;
            *(uint32_u *)&local_108[12] = 0;
            v336 = v278->f0x24_f32 * v328;
            v337 = v278->f0x28_f32 * v329;
            local_1c0 = as_u32(v327 * v325 + v324 * v328 + v326 * v329 + v278->f0x40_f32);
            v338 = v278->f0x34_f32 * v328;
            v339 = a2->f0x1c0_f32;
            v340 = v278->f0x38_f32 * v329;
            v341 = a2->f0x1b4_f32;
            local_1c4 = as_u32(v278->f0x20_f32 * v327 + v336 + v337 + v278->f0x44_f32);
            v342 = a2->f0x1b0_f32;
            v343 = v278->f0x20_f32;
            local_1c8 = as_u32(v278->f0x30_f32 * v327 + v338 + v340 + v278->f0x48_f32);
            v344 = a2->f0x1d0_f32;
            v345 = v278->f0x24_f32;
            v346 = v342 * v343 + v339 * v345 + v344 * v278->f0x28_f32;
            v347 = a2->f0x1b8_f32 * v343;
            *(uint32_u *)&local_f8[12] = 0;
            *(uint32_u *)&local_e8[12] = 0;
            v348 = v278->f0x38_f32;
            v349 = as_f32(local_1bc);
            v350 = v278->f0x34_f32;
            v351 = insert128(*(uint128_u *)local_f8, as_u32(v346), 0, 32);
            v352 = a2->f0x1b0_f32 * v349 + v339 * v350 + v344 * v348;
            v353 = insert128(v_shuffle32x4(v351, v351, 1, 0, 6, 7), as_u32(v341 * v343 + v331 * v345 + v332 * v278->f0x28_f32), 0, 32);
            v354 = insert128(*(uint128_u *)local_108, as_u32(v342 * v325 + v339 * v324 + v344 * v326), 0, 32);
            v355 = a2->f0x1b8_f32 * v349 + v333 * v350;
            v356 = insert128(v_shuffle32x4(v354, v354, 1, 0, 6, 7), as_u32(v341 * v325 + v331 * v324 + v332 * v326), 0, 32);
            v357 = a2->f0x1b4_f32 * v349 + v331 * v350 + v332 * v348;
            v358 = insert128(v_shuffle32x4(v353, v353, 2, 1, 4, 7), as_u32(v347 + v333 * v345 + v335 * v278->f0x28_f32), 0, 32);
            v359 = *(uint128_u *)local_1b8;
            v360 = insert128(v_shuffle32x4(v356, v356, 2, 1, 4, 7), as_u32(v334 * v325 + v333 * v324 + v335 * v326), 0, 32);
            *(uint128_u *)local_148 = v_shuffle32x4(v360, v360, 1, 2, 4, 7);
            v361 = insert128(*(uint128_u *)local_e8, as_u32(v352), 0, 32);
            v362 = insert128(v_shuffle32x4(v361, v361, 1, 0, 6, 7), as_u32(v357), 0, 32);
            *(uint128_u *)local_138 = v_shuffle32x4(v358, v358, 1, 2, 4, 7);
            v363 = insert128(v359, local_1c0, 0, 32);
            v364 = insert128(v_shuffle32x4(v362, v362, 2, 1, 4, 7), as_u32(v355 + v335 * v348), 0, 32);
            *(uint128_u *)local_128 = v_shuffle32x4(v364, v364, 1, 2, 4, 7);
            v321 = insert128(v_shuffle32x4(v363, v363, 1, 0, 6, 7), local_1c4, 0, 32);
            v322 = local_1c8;
            v323 = (uint128_t)as_u32(v357);
        }
        v365 = (void *)(uint64_t)a1->vt;
        v366 = insert128(v_shuffle32x4(v321, v321, 2, 1, 4, 7), v322, 0, 32);
        *(uint32_u *)&local_198[4] = *(uint32_u *)local_138;
        v367 = *(uint32_u *)&local_148[4];
        *(uint32_u *)local_198 = *(uint32_u *)local_148;
        v368 = v_shuffle32x4(v366, v366, 1, 2, 4, 7);
        *(uint32_u *)&local_198[8] = *(uint32_u *)local_128;
        v369 = *(uint32_u *)&local_138[4];
        local_188 = v367;
        v370 = *(uint32_u *)&local_128[4];
        local_184 = v369;
        local_180 = v370;
        *(uint128_u *)local_118 = v368;
        local_178 = v368;
        *(uint32_u *)&local_198[12] = 0;
        local_17c = 0;
        v138 = ((struct class_141a62750_vtbl *)v365)->vf4(a1, v370, v368, v323) /* likely */;
        v371 = as_f32(local_1e8);
        v372 = *(ptr_u *)v138;
        local_168 = 0;
        v373 = as_f32(local_1e4);
        v140 = v372->f0x78_64;
        local_1f8 = 0x41200000;
        v374 = local_1a8;
        local_200 = 1;
        local_208 = (uint64_t)&local_168;
        local_210 = as_u32(v373 - v371);
        local_218 = as_u32(as_f32((uint32_t)((uint128_t)as_u32(v371) ^ u128(0x8000000080000000, 0x8000000080000000))) - v373);
        local_220 = v374;
        local_228 = v374;
        v141 = (uint64_t)&local_178;
        v375 = (uint64_t)local_198;
        v376 = (uint64_t)&local_188;
        v4 = (struct s_1402b5160_33 *)((fn_t)v140)(v138, v141, v375, v376) /* likely */;
        return (uint64_t)v4;
    case 3: case 6:
        v377 = (void *)a2 + 1200;
        *(uint128_u *)local_148 = *(uint128_u *)v377;
        v378 = (void *)a2 + 1216;
        *(uint128_u *)local_138 = *(uint128_u *)v378;
        v379 = (void *)a2 + 1232;
        *(uint128_u *)local_128 = *(uint128_u *)v379;
        v380 = (void *)a2 + 1248;
        *(uint128_u *)local_118 = *(uint128_u *)v380;
        if (v2 == 0) {
            *(uint128_u *)local_148 = *(uint128_u *)((void *)a2 + 1264);
            *(uint128_u *)local_138 = *(uint128_u *)((void *)a2 + 1280);
            *(uint128_u *)local_128 = *(uint128_u *)((void *)a2 + 1296);
            *(uint128_u *)local_118 = *(uint128_u *)((void *)a2 + 1312);
        } else {
            v381 = (void *)a1->vt->vf4(a1, 0x140000000, __noarg, 0.0) /* likely */;
            v382 = *(uint64_u *)(*(uint64_u *)v381 + 112);
            ((fn_t)v382)(v381, local_148, v382) /* likely */;
            v383 = (void *)(uint64_t)a1->vt;
            *(uint128_u *)local_148 = *(uint128_u *)((void *)a2 + 1264);
            *(uint128_u *)local_138 = *(uint128_u *)((void *)a2 + 1280);
            *(uint128_u *)local_128 = *(uint128_u *)((void *)a2 + 1296);
            *(uint128_u *)local_118 = *(uint128_u *)((void *)a2 + 1312);
            v384 = (void *)((struct class_141a62750_vtbl *)v383)->vf4(a1) /* likely */;
            v385 = *(uint64_u *)(*(uint64_u *)v384 + 112);
            v4 = (struct s_1402b5160_33 *)((fn_t)v385)(v384, local_148, v385) /* likely */;
        }
        if (v6 == 0) {
            return (uint64_t)v4;
        }
        v386 = *(uint128_u *)v377;
        v387 = (void *)(uint64_t)a1->vt;
        v388 = *(uint128_u *)v378;
        *(uint32_u *)&local_198[12] = 0;
        v389 = *(uint128_u *)v379;
        *(uint32_u *)&local_1d8[12] = 0;
        v390 = a2->f0x420_32;
        v391 = a2->f0x424_32;
        v392 = a2->f0x460_32;
        v393 = a2->f0x464_32;
        *(uint128_u *)local_118 = *(uint128_u *)v380;
        *(uint32_u *)local_198 = v_shuffle32x4(v386, v386, 2, 2, 6, 6);
        v394 = v_shuffle32x4(v388, v388, 2, 2, 6, 6);
        *(uint32_u *)&local_198[8] = v_shuffle32x4(v389, v389, 2, 2, 6, 6);
        *(uint32_u *)&local_198[4] = v394;
        *(uint32_u *)local_1d8 = v386;
        *(uint32_u *)&local_1d8[4] = v388;
        *(uint32_u *)&local_1d8[8] = v389;
        *(uint128_u *)local_148 = v386;
        *(uint128_u *)local_138 = v388;
        *(uint128_u *)local_128 = v389;
        v395 = (void *)((struct class_141a62750_vtbl *)v387)->vf4(a1, v394, v389, v388) /* likely */;
        v396 = (void *)a2 + 1312;
        v397 = *(ptr_u *)v395;
        local_178 = 0;
        VTCALL(v397, 16)(v395, v396, local_198, local_1d8, v5 * 0.9f, v390, v391, v392, v393, &local_178, 0x41200000, 1) /* likely */;
        v398 = a2->f0x534_32;
        v399 = *(float_u *)&local_148[4];
        v400 = *(float_u *)&local_138[4];
        v401 = *(float_u *)&local_128[4];
        v402 = a2->f0x538_32;
        *(float_u *)local_1d8 = v399;
        *(float_u *)&local_1d8[4] = v400;
        *(float_u *)&local_1d8[8] = v401;
        *(uint32_u *)&local_1d8[12] = 0;
        v403 = cosf(v398) /* likely */;
        v404 = sinf(v398) /* likely */;
        v405 = cosf(v402) /* likely */;
        v406 = as_f32((uint32_t)sinf(v402) /* likely */);
        v407 = *(uint128_u *)((void *)a2 + 1264);
        *(uint32_u *)&local_1b8[12] = 0;
        v408 = a2->f0x3e4_f32;
        local_188 = as_u32(v406 * as_f32((uint32_t)v403) * v400 + as_f32((uint32_t)v405) * as_f32((uint32_t)v403) * v399 - as_f32((uint32_t)v404) * v401);
        v409 = a2->f0x3e0_f32;
        v410 = *(uint128_u *)v396;
        local_184 = as_u32(as_f32((uint32_t)v405) * v400 - v406 * v399);
        v411 = *(uint128_u *)((void *)a2 + 1280);
        *(uint128_u *)local_118 = v410;
        *(uint128_u *)local_148 = v407;
        v412 = v407 ^ 0x80000000;
        *(uint128_u *)local_138 = v411;
        v413 = v411 ^ 0x80000000;
        *(uint32_u *)local_1b8 = v412;
        *(uint32_u *)&local_1b8[4] = v413;
        local_180 = as_u32(v406 * as_f32((uint32_t)v404) * v400 + as_f32((uint32_t)v405) * as_f32((uint32_t)v404) * v399 + as_f32((uint32_t)v403) * v401);
        v414 = *(uint128_u *)((void *)a2 + 1296);
        *(uint128_u *)local_128 = v414;
        v415 = v414 ^ 0x80000000;
        *(uint32_u *)&local_1b8[8] = v415;
        if (!(v409 > v408)) {
            if (!(v408 > v409)) goto L_b41;
            v416 = a1->vt->vf4(a1, v412, v413, v415) /* likely */;
            local_1f8 = 0x41200000;
            local_200 = 1;
            v417 = *(ptr_u *)v416;
            local_178 = 0;
            v418 = v417->f0x78_64;
            local_208 = (uint64_t)&local_178;
            local_210 = as_u32(v408);
            local_218 = as_u32(v409);
        } else {
            v416 = a1->vt->vf4(a1, v412, v413, v415) /* likely */;
            local_1f8 = 0x41200000;
            local_200 = 0;
            v419 = *(ptr_u *)v416;
            local_178 = 0;
            v418 = v419->f0x78_64;
            local_208 = (uint64_t)&local_178;
            local_210 = 0x40490fdb;
            local_218 = 0xc0490fdb;
        }
        ((fn_t)v418)(v416, v396, local_1b8, &local_188, v5, v5) /* likely */;
    L_b41:
        v420 = (void *)(uint64_t)a1->vt;
        v421 = *(uint128_u *)v378;
        *(uint128_u *)local_148 = *(uint128_u *)v377;
        v422 = *(uint128_u *)v379;
        *(uint128_u *)local_138 = v421;
        v423 = *(uint128_u *)v380;
        *(uint128_u *)local_128 = v422;
        v424 = *(uint128_u *)((void *)a2 + 784);
        *(uint128_u *)local_118 = v423;
        v425 = *(uint128_u *)((void *)a2 + 800);
        local_158 = v424;
        local_168 = v425;
        v426 = (void *)((struct class_141a62750_vtbl *)v420)->vf4(a1, v425) /* likely */;
        v427 = *(ptr_u *)v426;
        local_178 = 0;
        v4 = (struct s_1402b5160_33 *)VTCALL(v427, 17)(v426, &local_158, &local_168, local_148, &local_178) /* likely */;
        return (uint64_t)v4;
    case 4:
        v428 = *(uint128_u *)((void *)a2 + 960);
        *(uint128_u *)local_148 = *(uint128_u *)((void *)a2 + 944);
        *(uint128_u *)local_138 = v428;
        v429 = *(uint128_u *)&a2->f0x3e0_32;
        *(uint128_u *)local_128 = *(uint128_u *)((void *)a2 + 976);
        *(uint128_u *)local_118 = v429;
        if (v2 == 0) {
            v430 = *(uint128_u *)((void *)a2 + 1024);
            *(uint128_u *)local_148 = *(uint128_u *)((void *)a2 + 1008);
            v431 = *(uint128_u *)((void *)a2 + 1040);
            *(uint128_u *)local_138 = v430;
            v432 = *(uint128_u *)&a2->f0x420_32;
            *(uint128_u *)local_128 = v431;
            *(uint128_u *)local_118 = v432;
        } else {
            v433 = (void *)a1->vt->vf4(a1, 0x140000000, __noarg, 0.0) /* likely */;
            v434 = *(uint64_u *)(*(uint64_u *)v433 + 112);
            ((fn_t)v434)(v433, local_148, v434) /* likely */;
            v435 = (void *)(uint64_t)a1->vt;
            v436 = *(uint128_u *)((void *)a2 + 1024);
            *(uint128_u *)local_148 = *(uint128_u *)((void *)a2 + 1008);
            v437 = *(uint128_u *)((void *)a2 + 1040);
            *(uint128_u *)local_138 = v436;
            v438 = *(uint128_u *)&a2->f0x420_32;
            *(uint128_u *)local_128 = v437;
            *(uint128_u *)local_118 = v438;
            v439 = (void *)((struct class_141a62750_vtbl *)v435)->vf4(a1, v438) /* likely */;
            v440 = *(uint64_u *)(*(uint64_u *)v439 + 112);
            v4 = (struct s_1402b5160_33 *)((fn_t)v440)(v439, local_148, v440) /* likely */;
        }
        if (v6 == 0) {
            return (uint64_t)v4;
        }
        v441 = a2->f0xd4_f32;
        v442 = a2->f0xd0_8;
        local_17c = 0;
        *(uint32_u *)&local_198[12] = 0;
        v443 = (v442 == 0 ? (uint32_t)1008 : 944) + (uint64_t)a2;
        v444 = *(uint128_u *)(v443 + 32);
        v445 = *(uint128_u *)v443;
        v446 = *(uint128_u *)(v443 + 16);
        v447 = *(uint128_u *)(v443 + 48);
        v448 = (void *)(uint64_t)a1->vt;
        v449 = as_f32((uint32_t)v_shuffle32x4(v444, v444, 1, 1, 5, 5)) * 0.0f;
        v450 = as_f32((uint32_t)v_shuffle32x4(v445, v445, 1, 1, 5, 5)) * 0.0f;
        v451 = as_f32((uint32_t)v_shuffle32x4(v446, v446, 1, 1, 5, 5)) * 0.0f;
        v452 = as_f32((uint32_t)v_shuffle32x4(v444, v444, 2, 2, 6, 6)) * 0.0f;
        v453 = as_f32((uint32_t)v_shuffle32x4(v445, v445, 2, 2, 6, 6)) * 0.0f;
        v454 = as_f32((uint32_t)v_shuffle32x4(v446, v446, 2, 2, 6, 6)) * 0.0f;
        v455 = v_shuffle32x4(v447, v447, 2, 2, 6, 6);
        *(uint128_u *)local_108 = v445;
        *(uint128_u *)local_f8 = v446;
        *(uint128_u *)local_e8 = v444;
        v456 = as_f32((uint32_t)v_shuffle32x4(v447, v447, 1, 1, 5, 5));
        local_180 = as_u32(v441 * as_f32((uint32_t)v444) + v449 + v452 + as_f32((uint32_t)v455));
        v457 = a2->f0xd8_f32;
        local_188 = as_u32(v441 * as_f32((uint32_t)v445) + v450 + v453 + as_f32((uint32_t)v447));
        local_184 = as_u32(v441 * as_f32((uint32_t)v446) + v451 + v454 + v456);
        v458 = v457 * as_f32((uint32_t)v446) + v451 + v454 + v456;
        v459 = v457 * as_f32((uint32_t)v444) + v449 + v452 + as_f32((uint32_t)v455);
        *(float_u *)local_198 = v457 * as_f32((uint32_t)v445) + v450 + v453 + as_f32((uint32_t)v447);
        *(float_u *)&local_198[4] = v458;
        *(float_u *)&local_198[8] = v459;
        v460 = (void *)((struct class_141a62750_vtbl *)v448)->vf4(a1, v458, v459, v455) /* likely */;
        v461 = *(ptr_u *)v460;
        local_178 = 0;
        VTCALL(v461, 2)(v460, &local_188, local_198, &local_178) /* likely */;
        v462 = *(uint32_u *)local_f8;
        v463 = (void *)(uint64_t)a1->vt;
        v464 = a2->f0xdc_32;
        v465 = a2->f0xe0_32;
        *(uint32_u *)local_1b8 = *(uint32_u *)local_108;
        v466 = *(uint32_u *)local_e8;
        *(uint32_u *)&local_1b8[4] = v462;
        v467 = *(uint32_u *)&local_108[4];
        *(uint32_u *)&local_1b8[8] = v466;
        v468 = *(uint32_u *)&local_f8[4];
        *(uint32_u *)local_1d8 = v467;
        v469 = *(uint32_u *)&local_e8[4];
        *(uint32_u *)&local_1d8[4] = v468;
        *(uint32_u *)&local_1d8[8] = v469;
        *(uint32_u *)&local_1b8[12] = 0;
        *(uint32_u *)&local_1d8[12] = 0;
        v138 = ((struct class_141a62750_vtbl *)v463)->vf4(a1, v469) /* likely */;
        local_1f8 = 0x41200000;
        local_200 = 1;
        v470 = *(ptr_u *)v138;
        local_178 = 0;
        v140 = v470->f0x78_64;
        local_208 = (uint64_t)&local_178;
        local_210 = v465;
        local_218 = v464;
        local_220 = as_u32(v5);
        local_228 = as_u32(v5);
        v141 = (uint64_t)&a2->f0x420_32;
        break;
    case 5:
        return (uint64_t)v4;
    default:
        __unreachable();
    }
    v375 = (uint64_t)local_1b8;
    v376 = (uint64_t)local_1d8;
    v4 = (struct s_1402b5160_33 *)((fn_t)v140)(v138, v141, v375, v376) /* likely */;
    return (uint64_t)v4;
}
