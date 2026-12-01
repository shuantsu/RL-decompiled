/* sub_140b177f0 @ 0x140b177f0
 * 9640 bytes, 160 blocks, 2017 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b17845 sub_140375a70
 *   0x140b17927 sub_140375a70
 *   0x140b1803d sinf (import)
 *   0x140b1805f cosf (import)
 *   0x140b18f34 sinf (import)
 *   0x140b18f4b cosf (import)
 *   0x140b19918 sinf (import)
 *   0x140b1993a cosf (import)
 * structure: 63 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 34 loads from read-only memory folded
 * class: class_141d2e958 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140b177f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b177f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140b177f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b177f0_1) == 24, "");

struct class_141d2e958; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xc4_32, f0xc8_32, f0xd0_64, f0x100_32, f0x198_32, f0x19c_32, f0x1a0_32, f0x1a4_32, f0x1ac_32, f0x1b0_32, f0x1b4_32, f0x1b8_32, f0x1c4_32, f0x1c8_32, f0x1cc_32, … (29 in all) */

struct s_140b177f0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint64_t f0xc_64;
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint64_t f0x18_64;
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint32_t f0x24_32;
            uint8_t _pad_0x28[20];
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint32_t f0x40_32;
            uint8_t _pad_0x44[8];
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint64_t f0x58_64;
            union { uint32_t f0x60_32; float f0x60_f32; };
            uint64_t f0x64_64;
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint32_t f0x70_32;
            uint8_t _pad_0x74[20];
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint32_t f0x8c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint64_t f0x3c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b177f0_32) == 144, "");

struct s_140b177f0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b177f0_33) == 12, "");

struct s_140b177f0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b177f0_34) == 12, "");

struct s_140b177f0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b177f0_35) == 20, "");

// 0x140b177f0 sub_140b177f0 (9640 bytes)
// likely: the result (heuristic)
int32_t sub_140b177f0(struct class_141d2e958 *this, struct s_140b177f0_1 *a2)
{
    struct s_140b177f0_32 *v1;
    void *v2, *v10, *v13, *v26, *v29, *v30, *v32, *v33, *v41, *v42, *v44, *v71, *v72, *v134, *v135, *v141,
        *v152, *v159, *v160, *v163, *v167, *v185, *v192, *v193, *v199, *v222, *v225, *v227, *v230, *v244,
        *v261, *v262, *v313, *v315, *v320, *v323, *v325, *v328, *v342;
    int32_t v3, v7, v8, v18, v23, v28, v31, v34, v37, v40, v43, v48, v57, v66, v67, v136, v145, v149,
        v150, v258, v312, v416;
    uint128_t v4, v5, v12, v14, v15, v16, v17, v53, v87, v88, v116, v173, v174, v205, v206, v236, v237,
        v294, v334, v335, v352, v396;
    uint32_t v6, v27, v50, v103, v151, v183, v414;
    float v9, v11, v19, v20, v21, v22, v45, v46, v47, v49, v51, v52, v54, v56, v58, v60, v61, v62, v63,
        v68, v69, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v137, v138, v139, v142, v143, v148, v153, v154, v155, v156,
        v157, v158, v161, v162, v164, v165, v166, v168, v169, v170, v171, v172, v175, v176, v177, v178,
        v179, v180, v181, v182, v184, v186, v187, v188, v189, v190, v191, v194, v195, v196, v197, v198,
        v200, v201, v202, v203, v204, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217,
        v218, v219, v223, v224, v226, v228, v229, v231, v232, v233, v234, v235, v238, v239, v240, v241,
        v242, v243, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v259,
        v260, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278,
        v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v295,
        v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v316,
        v317, v318, v321, v322, v324, v326, v327, v329, v330, v331, v332, v333, v336, v337, v338, v339,
        v340, v341, v343, v344, v345, v347, v348, v349, v350, v351, v353, v355, v358, v359, v360, v361,
        v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377,
        v378, v379, v380, v381, v382, v383, v384, v385, v386, v387, v388, v389, v390, v391, v392, v393,
        v394, v395, v397, v398, v399, v400, v401, v402, v403, v404, v405, v406, v407, v408, v409, v410,
        v411, v412, v413;
    uint64_t v24, v25, v55, v59, v64, v70, v140, v144, v146, v147, v220, v221, v263, v311, v314, v319,
        v346, v354, v356, v357, v415;
    struct s_140b177f0_33 *v35, *v36, *v65;
    struct s_140b177f0_34 *v38, *v39;
    struct s_140b177f0_35 *v115;
    uint8_t local_2d8[8];
    uint8_t local_2b8[8];
    uint8_t local_288[8];
    uint8_t local_248[8];

    v1 = (struct s_140b177f0_32 *)a2->f0x10_64;
    v2 = (void *)a2->f0x0_64;
    sub_140375a70(0, *(uint128_u *)(v2 + 176), *(uint128_u *)(v2 + 192), *(uint128_u *)(v2 + 208));
    if ((int32_t)this->f0x1d4_32 <= 0) {
        this->f0x1d4_32 = 1;
    }
    v3 = this->f0x1d8_32;
    v4 = v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5);
    v5 = v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6);
    if (v3 > 0) {
        v6 = v3;
    } else {
        this->f0x1d8_32 = 1;
        v6 = 1;
    }
    v7 = this->f0x1dc_32;
    v8 = v7 != 0 ? v7 : 1;
    v9 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v8));
    v10 = (void *)this->f0x10_64;
    v11 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)((v6 != 0 ? v6 : 1) * v8)));
    v12 = sub_140375a70(0, *(uint128_u *)(v10 + 48), *(uint128_u *)(v10 + 64), *(uint128_u *)(v10 + 80));
    v13 = (void *)this->f0x10_64;
    v14 = *(uint128_u *)(v13 + 32);
    v15 = *(uint128_u *)(v13 + 48);
    v16 = *(uint128_u *)(v13 + 64);
    v17 = *(uint128_u *)(v13 + 80);
    if ((int32_t)this->f0xc4_32 < 1) {
        return 0;
    }
    v18 = 0;
    v19 = 0.0f;
    v20 = 0.0f;
    v21 = 0.0f;
    v22 = 0.0f;
    v23 = 0;
    do {
        v24 = (int32_t)(v18 * this->f0xc8_32) + this->f0xd0_64;
        v25 = (int32_t)this->f0x19c_32 + v24;
        if (*(uint32_u *)(v25 + 88) == 0) goto continue_b156;
        v26 = (void *)(v25 + 80);
        v27 = *(uint32_u *)v26;
        if (v27 == 0) goto continue_b156;
        v28 = this->f0x1a0_32;
        if (v28 == -1) {
            v29 = NULL;
            v30 = NULL;
        } else {
            v29 = (void *)(v24 + v28);
            v30 = v29;
        }
        v31 = this->f0x1a4_32;
        if (v31 == -1) {
            v32 = NULL;
            v33 = NULL;
        } else {
            v32 = (void *)(v24 + v31);
            v33 = v32;
        }
        v34 = this->f0x1ac_32;
        if (v34 == -1) {
            v35 = NULL;
            v36 = NULL;
        } else {
            v35 = (struct s_140b177f0_33 *)(v24 + v34);
            v36 = v35;
        }
        v37 = this->f0x1b0_32;
        if (v37 == -1) {
            v38 = NULL;
            v39 = NULL;
        } else {
            v38 = (struct s_140b177f0_34 *)(v24 + v37);
            v39 = v38;
        }
        v40 = this->f0x1b4_32;
        if (v40 == -1) {
            v41 = NULL;
            v42 = NULL;
        } else {
            v41 = (void *)(v24 + v40);
            v42 = v41;
        }
        v43 = this->f0x1b8_32;
        if (v43 == -1) {
            v44 = NULL;
        } else {
            v44 = (void *)(v24 + v43);
        }
        if (v44 == NULL) {
            v45 = 1.0f;
        } else {
            v45 = *(float_u *)v44;
        }
        v46 = this->f0x1e0_f32;
        v47 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v25 + 60))) / as_f32((uint32_t)v_sitof32x4((uint128_t)v27));
        v48 = f32_to_i32_trunc(v47);
        v49 = v47 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v48));
        if (v35 == NULL) goto continue_b156;
        v50 = this->f0x1c8_32;
        v51 = this->f0x100_f32 * *(float_u *)(v24 + 80);
        *(float_u *)local_2d8 = v51;
        *(float_u *)&local_2d8[4] = v51;
        if (v50 == 0) {
            v52 = as_f32((uint32_t)v12);
            v53 = (uint32_t)(v12 >> 32);
            v54 = as_f32((uint32_t)(v12 >> 64));
        } else {
            v55 = *(uint64_u *)(v25 + 12);
            v52 = as_f32((uint32_t)v55);
            v53 = ((uint128_t)(uint32_t)(v55 >> 32) << 96) | (((uint128_t)(uint32_t)(v55 >> 32) << 64) | (((uint64_t)(uint32_t)(v55 >> 32) << 32) | (uint32_t)(v55 >> 32)));
            v54 = *(float_u *)(v25 + 20);
        }
        v56 = this->f0x1e4_f32;
        v57 = *(uint32_u *)(v25 + 56);
        *(uint64_u *)local_248 = insert128(v53, as_u32(as_f32((uint32_t)v53) * v56), 0, 32);
        if ((int32_t)this->f0x1d4_32 < 1) goto continue_b156;
        v58 = v11 + 0.0f;
        v59 = (int64_t)v48 * 3;
        v60 = 1.0f - v49;
        v61 = as_f32((uint32_t)v17) * 0.0f;
        v62 = as_f32((uint32_t)(v17 >> 32)) * 0.0f;
        v63 = as_f32((uint32_t)(v17 >> 64)) * 0.0f;
        v64 = *(uint64_u *)local_2d8;
        v65 = v35;
        v66 = 0;
        v67 = 0;
        v68 = v52 * v56;
        v69 = v54 * v56;
        do {
            v70 = *(uint64_u *)v25;
            v71 = v29 + ((v59 + 3) << 2);
            v72 = v29 + (int64_t)v48 * 12;
            v73 = *(float_u *)(v25 + 8);
            v74 = v60 * *(float_u *)v71 + v49 * *(float_u *)v72;
            v75 = v60 * *(float_u *)(v71 + 4) + v49 * *(float_u *)(v72 + 4);
            v76 = v49 * *(float_u *)(v72 + 8) + v60 * *(float_u *)(v71 + 8);
            if (this->f0x1f4_f32 >= 0.0f && this->f0x1c4_32 != 0) {
                v77 = v38->f0x0_f32;
                v78 = v38->f0x4_f32;
                v79 = v65->f0x0_f32;
                v80 = v65->f0x4_f32;
                v81 = v77 - v79;
                v82 = v38->f0x8_f32;
                v83 = v78 - v80;
                v84 = v65->f0x8_f32;
                v85 = v82 - v84;
                v86 = v83 * v83 + v81 * v81 + v85 * v85;
                if (!(v86 > 1e-8f)) {
                    v87 = (uint128_t)as_u32(v81);
                    v88 = (uint128_t)as_u32(v83);
                } else {
                    v89 = 1.0f / f32_sqrt(v86);
                    v87 = (uint128_t)as_u32(v81 * v89);
                    v88 = (uint128_t)as_u32(v83 * v89);
                    v85 = v85 * v89;
                }
                v90 = *(float_u *)v32;
                v91 = this->f0x1f8_f32;
                v92 = as_f32((uint32_t)v87) * this->f0x1e8_f32 * v90 + v79;
                v93 = as_f32((uint32_t)v88) * this->f0x1ec_f32 * v90 + v80;
                v94 = v85 * this->f0x1f0_f32 * v90 + v84;
                if (!(v91 > as_f32(as_u32(v92 - v77) & 0x7fffffff)) || !(v91 > as_f32(as_u32(v93 - v78) & 0x7fffffff)) || !(v91 > as_f32(as_u32(v94 - v82) & 0x7fffffff))) {
                    v65->f0x0_64 = v_shuffle32x4(insert128(v87, as_u32(v92), 0, 32), insert128(v88, as_u32(v93), 0, 32), 0, 4, 1, 5);
                    v65->f0x8_f32 = v94;
                } else {
                    v65->f0x0_64 = v38->f0x0_64;
                    v65->f0x8_32 = v38->f0x8_32;
                }
                v19 = v20;
            }
            v95 = v45 * v65->f0x8_f32;
            v96 = v45 * v65->f0x4_f32;
            v97 = v45 * v65->f0x0_f32;
            v98 = as_f32((uint32_t)v70) - ((v96 * as_f32((uint32_t)v15) + v97 * as_f32((uint32_t)v14) + v95 * as_f32((uint32_t)v16) + v61) * v46 + v74);
            v99 = as_f32((uint32_t)(v70 >> 32)) - ((v96 * as_f32((uint32_t)(v15 >> 32)) + v97 * as_f32((uint32_t)(v14 >> 32)) + v95 * as_f32((uint32_t)(v16 >> 32)) + v62) * v46 + v75);
            v100 = v73 - ((v96 * as_f32((uint32_t)(v15 >> 64)) + v97 * as_f32((uint32_t)(v14 >> 64)) + v95 * as_f32((uint32_t)(v16 >> 64)) + v63) * v46 + v76);
            v101 = v99 * v99 + v98 * v98 + v100 * v100;
            if (v101 > 1e-8f) {
                v102 = 1.0f / f32_sqrt(v101);
                v98 = v98 * v102;
                v99 = v99 * v102;
                v100 = v100 * v102;
            }
            v103 = this->f0x198_32;
            if (v103 == 1) {
                v103 = v23;
            }
            if (v103 == 0) {
                v104 = v73 - as_f32((uint32_t)v5);
                v105 = as_f32((uint32_t)(v70 >> 32)) - as_f32((uint32_t)v4);
                v106 = v104 * v99 - v105 * v100;
                v107 = as_f32((uint32_t)v70) - as_f32((uint32_t)__clobbered_xmm3);
                v108 = v105 * v98 - v107 * v99;
                v109 = v107 * v100 - v104 * v98;
                v110 = v109 * v109 + v106 * v106 + v108 * v108;
                if (!(v110 > 1e-8f)) {
                    v111 = as_f32((uint32_t)__clobbered_xmm1);
                    v112 = as_f32((uint32_t)(__clobbered_xmm1 >> 32));
                    v113 = as_f32((uint32_t)(__clobbered_xmm1 >> 64));
                } else {
                    v114 = 1.0f / f32_sqrt(v110);
                    v111 = v106 * v114;
                    v112 = v109 * v114;
                    v113 = v108 * v114;
                }
                v19 = v111;
                v21 = v113;
                v22 = v112;
            } else {
                v111 = v19;
                v113 = v21;
                v112 = v22;
                v19 = v20;
            }
            if (v66 == 0) {
                v115 = (void *)v65 + 4;
            } else {
                v116 = insert128(0x40490fdb, as_u32(3.1415927f / (float)(int32_t)this->f0x1d4_32 * (float)v66 * 0.5f), 0, 32);
                v117 = as_f32((uint32_t)sinf(v59, as_u32(v51), (void *)v65 + 4, v32) /* likely */);
                v118 = v117 * v98;
                v119 = v117 * v99;
                v120 = v117 * v100;
                v121 = as_f32((uint32_t)cosf(v116) /* likely */);
                v122 = v121 + v121;
                v123 = v121 * v121 - (v119 * v119 + v118 * v118 + v120 * v120);
                v124 = v119 * v112 + v118 * v111 + v120 * v113;
                v125 = v124 + v124;
                v115 = (void *)v35 + 4;
                v65 = v36;
                v126 = (v119 * v113 - v120 * v112) * v122 + v123 * v111 + v125 * v118;
                v127 = (v120 * v111 - v118 * v113) * v122 + v123 * v112 + v125 * v119;
                v113 = (v118 * v112 - v119 * v111) * v122 + v123 * v113 + v125 * v120;
                v111 = v126;
                v112 = v127;
            }
            if (this->f0x208_8 == 0) {
                v128 = 1.0f;
                v129 = 1.0f;
            } else {
                v128 = *(float_u *)v41;
                v129 = v128;
            }
            v130 = *(float_u *)local_2d8;
            v131 = v111 * v130 * v128;
            v132 = v112 * v130 * v128;
            v133 = v113 * v130 * v128;
            v1->f0x0_f32 = as_f32((uint32_t)v70) + v131;
            v1->f0x4_f32 = as_f32((uint32_t)(v70 >> 32)) + v132;
            v1->f0x8_f32 = v73 + v133;
            v1->f0x18_64 = v64;
            v1->f0xc_64 = v70;
            v1->f0x20_f32 = v51;
            v1->f0x14_f32 = v73;
            v1->f0x3c_64 = 0;
            v134 = (void *)(v24 + 44);
            v1->f0x24_32 = *(uint32_u *)v134;
            v135 = (void *)(v24 + 96);
            *(uint128_u *)((void *)v1 + 44) = *(uint128_u *)v135;
            v1->f0x4c_f32 = as_f32((uint32_t)v70) - v131;
            v1->f0x50_f32 = as_f32((uint32_t)(v70 >> 32)) - v132;
            v1->f0x54_f32 = v73 - v133;
            v1->f0x58_64 = v70;
            v1->f0x64_64 = v64;
            v1->f0x60_f32 = v73;
            v1->f0x6c_f32 = v51;
            v1->f0x88_32 = 0;
            v1->f0x8c_32 = 0x3f800000;
            v1->f0x70_32 = *(uint32_u *)v134;
            *(uint128_u *)((void *)v1 + 120) = *(uint128_u *)v135;
            v1 = (void *)v1 + 152;
            v136 = *(uint32_u *)v26;
            if (v136 < 1) {
                v137 = as_f32((uint32_t)(v70 >> 32));
                v138 = as_f32((uint32_t)v70);
                v139 = v73;
                v140 = (uint32_t)v8;
                v141 = (void *)(uint64_t)(uint32_t)v136;
                v142 = as_f32((uint32_t)(v70 >> 32));
                v143 = v58;
            } else {
                v144 = (uint64_t)v39 - (uint64_t)v65;
                *(ptr_u *)local_2b8 = v115;
                *(uint64_u *)local_288 = v144;
                v145 = 0;
                v146 = (uint32_t)v136;
                v147 = 0;
                v148 = as_f32((uint32_t)(v70 >> 32));
                v143 = v58;
                v149 = 0;
                v150 = 0;
                v151 = 0;
                do {
                    v152 = v29 + (int64_t)v145 * 12;
                    v153 = v60 * *(float_u *)v152;
                    v154 = *(float_u *)(v152 + 4);
                    v155 = *(float_u *)(v152 + 8) * v60;
                    if ((uint32_t)v147 != (uint32_t)(v146 - 1)) {
                        v156 = v49 * *(float_u *)(v152 + 12);
                        v157 = v49 * *(float_u *)(v152 + 20);
                        v158 = v49 * *(float_u *)(v152 + 16);
                    } else {
                        v156 = v49 * *(float_u *)(v25 + 28);
                        v157 = v49 * *(float_u *)(v25 + 36);
                        v158 = v49 * *(float_u *)(v25 + 32);
                    }
                    if (this->f0x1f4_f32 >= 0.0f && this->f0x1c4_32 != 0) {
                        v159 = (void *)v115 + v144;
                        v160 = v159 - 4;
                        v161 = *(float_u *)v160;
                        v162 = *(float_u *)v159;
                        v163 = (void *)v115 - 4;
                        v164 = *(float_u *)v163;
                        v165 = v115->f0x0_f32;
                        v166 = v161 - v164;
                        v167 = v159 + 4;
                        v168 = *(float_u *)v167;
                        v169 = v162 - v165;
                        v170 = v115->f0x4_f32;
                        v171 = v168 - v170;
                        v172 = v169 * v169 + v166 * v166 + v171 * v171;
                        if (!(v172 > 1e-8f)) {
                            v173 = (uint128_t)as_u32(v166);
                            v174 = (uint128_t)as_u32(v169);
                        } else {
                            v175 = 1.0f / f32_sqrt(v172);
                            v173 = (uint128_t)as_u32(v175 * v166);
                            v174 = (uint128_t)as_u32(v175 * v169);
                            v171 = v175 * v171;
                        }
                        v176 = *(float_u *)v33;
                        v177 = this->f0x1f8_f32;
                        v178 = as_f32((uint32_t)v173) * this->f0x1e8_f32 * v176 + v164;
                        v179 = as_f32((uint32_t)v174) * this->f0x1ec_f32 * v176 + v165;
                        v180 = v171 * this->f0x1f0_f32 * v176 + v170;
                        if (!(v177 > as_f32(as_u32(v178 - v161) & 0x7fffffff)) || !(v177 > as_f32(as_u32(v179 - v162) & 0x7fffffff)) || !(v177 > as_f32(as_u32(v180 - v168) & 0x7fffffff))) {
                            *(uint64_u *)v163 = v_shuffle32x4(insert128(v173, as_u32(v178), 0, 32), insert128(v174, as_u32(v179), 0, 32), 0, 4, 1, 5);
                            v115->f0x4_f32 = v180;
                        } else {
                            *(uint64_u *)v163 = *(uint64_u *)v160;
                            v115->f0x4_32 = *(uint32_u *)v167;
                        }
                    }
                    v181 = v45 * v115->f0x0_f32;
                    v182 = v45 * v115->f0x4_f32;
                    v183 = *(uint32_u *)v26;
                    v184 = v45 * *(float_u *)((void *)v115 - 4);
                    v185 = v29 + (int64_t)(v48 + v145) * 12;
                    v186 = *(float_u *)(v185 + 4) * v49;
                    v187 = v49 * *(float_u *)v185;
                    v188 = *(float_u *)(v185 + 8) * v49;
                    v138 = (v184 * as_f32((uint32_t)v14) + v181 * as_f32((uint32_t)v15) + v182 * as_f32((uint32_t)v16) + v61) * v46 + (v156 + v153);
                    v142 = (v184 * as_f32((uint32_t)(v14 >> 32)) + v181 * as_f32((uint32_t)(v15 >> 32)) + v182 * as_f32((uint32_t)(v16 >> 32)) + v62) * v46 + (v158 + v60 * v154);
                    v139 = (v184 * as_f32((uint32_t)(v14 >> 64)) + v181 * as_f32((uint32_t)(v15 >> 64)) + v182 * as_f32((uint32_t)(v16 >> 64)) + v63) * v46 + (v157 + v155);
                    if ((uint32_t)v147 != v183 - 1) {
                        v189 = v60 * *(float_u *)(v185 + 20);
                        v190 = v60 * *(float_u *)(v185 + 16);
                        v191 = v60 * *(float_u *)(v185 + 12);
                    } else {
                        v189 = v60 * *(float_u *)(v25 + 36);
                        v190 = v60 * *(float_u *)(v25 + 32);
                        v191 = v60 * *(float_u *)(v25 + 28);
                    }
                    if (v57 > -1 || (uint32_t)(v147 + 1) != v183) {
                        if (this->f0x1f4_f32 >= 0.0f && this->f0x1c4_32 != 0) {
                            v192 = (void *)v115 + v144;
                            v193 = v192 + 8;
                            v194 = *(float_u *)v193;
                            v195 = *(float_u *)(v192 + 12);
                            v196 = v115->f0x8_f32;
                            v197 = v115->f0xc_f32;
                            v198 = v194 - v196;
                            v199 = v192 + 16;
                            v200 = *(float_u *)v199;
                            v201 = v195 - v197;
                            v202 = v115->f0x10_f32;
                            v203 = v200 - v202;
                            v204 = v201 * v201 + v198 * v198 + v203 * v203;
                            if (!(v204 > 1e-8f)) {
                                v205 = (uint128_t)as_u32(v198);
                                v206 = (uint128_t)as_u32(v201);
                            } else {
                                v207 = 1.0f / f32_sqrt(v204);
                                v205 = (uint128_t)as_u32(v207 * v198);
                                v206 = (uint128_t)as_u32(v207 * v201);
                                v203 = v207 * v203;
                            }
                            v208 = *(float_u *)v33;
                            v209 = this->f0x1f8_f32;
                            v210 = as_f32((uint32_t)v205) * this->f0x1e8_f32 * v208 + v196;
                            v211 = as_f32((uint32_t)v206) * this->f0x1ec_f32 * v208 + v197;
                            v212 = v203 * this->f0x1f0_f32 * v208 + v202;
                            if (!(v209 > as_f32(as_u32(v210 - v194) & 0x7fffffff)) || !(v209 > as_f32(as_u32(v211 - v195) & 0x7fffffff)) || !(v209 > as_f32(as_u32(v212 - v200) & 0x7fffffff))) {
                                v115->f0x8_64 = v_shuffle32x4(insert128(v205, as_u32(v210), 0, 32), insert128(v206, as_u32(v211), 0, 32), 0, 4, 1, 5);
                                v115->f0x10_f32 = v212;
                            } else {
                                v115->f0x8_64 = *(uint64_u *)v193;
                                v115->f0x10_32 = *(uint32_u *)v199;
                            }
                        }
                        v213 = v45 * v115->f0x10_f32;
                        v214 = v45 * v115->f0x8_f32;
                        v215 = v45 * v115->f0xc_f32;
                        v216 = (as_f32((uint32_t)v15) * v215 + as_f32((uint32_t)v14) * v214 + as_f32((uint32_t)v16) * v213 + v61) * v46 + (v191 + v187);
                        v217 = (as_f32((uint32_t)(v15 >> 32)) * v215 + as_f32((uint32_t)(v14 >> 32)) * v214 + as_f32((uint32_t)(v16 >> 32)) * v213 + v62) * v46 + (v190 + v186);
                        v218 = (as_f32((uint32_t)(v15 >> 64)) * v215 + as_f32((uint32_t)(v14 >> 64)) * v214 + as_f32((uint32_t)(v16 >> 64)) * v213 + v63) * v46 + (v189 + v188);
                        v219 = v56;
                    } else {
                        v220 = *(uint64_u *)(v25 + 28);
                        v218 = *(float_u *)(v25 + 36);
                        if (this->f0x1d0_32 == 0) {
                            v219 = this->f0x1e4_f32;
                            v216 = as_f32((uint32_t)v220);
                            v217 = as_f32((uint32_t)(v220 >> 32));
                            v56 = v219;
                        } else {
                            if (this->f0x1f4_f32 >= 0.0f && this->f0x1c4_32 != 0) {
                                v221 = (int64_t)(int32_t)this->f0x1d8_32 * 12;
                                v222 = (void *)v65 + v221;
                                v223 = *(float_u *)v222;
                                v224 = *(float_u *)(v222 + 4);
                                v225 = v222 + 8;
                                v226 = *(float_u *)v225;
                                v227 = (void *)v39 + v221;
                                v228 = *(float_u *)v227;
                                v229 = *(float_u *)(v227 + 4);
                                v230 = v227 + 8;
                                v231 = *(float_u *)v230;
                                v232 = v228 - v223;
                                v233 = v229 - v224;
                                v234 = v231 - v226;
                                v235 = v233 * v233 + v232 * v232 + v234 * v234;
                                if (!(v235 > 1e-8f)) {
                                    v236 = (uint128_t)as_u32(v232);
                                    v237 = (uint128_t)as_u32(v233);
                                } else {
                                    v238 = 1.0f / f32_sqrt(v235);
                                    v236 = (uint128_t)as_u32(v232 * v238);
                                    v237 = (uint128_t)as_u32(v233 * v238);
                                    v234 = v234 * v238;
                                }
                                v239 = *(float_u *)v33;
                                v240 = this->f0x1f8_f32;
                                v241 = as_f32((uint32_t)v236) * this->f0x1e8_f32 * v239 + v223;
                                v242 = as_f32((uint32_t)v237) * this->f0x1ec_f32 * v239 + v224;
                                v243 = v234 * this->f0x1f0_f32 * v239 + v226;
                                if (!(v240 > as_f32(as_u32(v241 - v228) & 0x7fffffff)) || !(v240 > as_f32(as_u32(v242 - v229) & 0x7fffffff)) || !(v240 > as_f32(as_u32(v243 - v231) & 0x7fffffff))) {
                                    *(uint64_u *)v222 = v_shuffle32x4(insert128(v236, as_u32(v241), 0, 32), insert128(v237, as_u32(v242), 0, 32), 0, 4, 1, 5);
                                    *(float_u *)v225 = v243;
                                } else {
                                    *(uint64_u *)v222 = *(uint64_u *)v227;
                                    *(uint32_u *)v225 = *(uint32_u *)v230;
                                }
                            }
                            v244 = (void *)v65 + (int64_t)(int32_t)this->f0x1d8_32 * 12;
                            v245 = v45 * *(float_u *)(v244 + 4);
                            v246 = v45 * *(float_u *)v244;
                            v247 = v45 * *(float_u *)(v244 + 8);
                            v219 = this->f0x1e4_f32;
                            v216 = as_f32((uint32_t)v220) + (v245 * as_f32((uint32_t)v15) + v246 * as_f32((uint32_t)v14) + v247 * as_f32((uint32_t)v16) + v61) * v46;
                            v217 = as_f32((uint32_t)(v220 >> 32)) + (v245 * as_f32((uint32_t)(v15 >> 32)) + v246 * as_f32((uint32_t)(v14 >> 32)) + v247 * as_f32((uint32_t)(v16 >> 32)) + v62) * v46;
                            v218 = v218 + (v245 * as_f32((uint32_t)(v15 >> 64)) + v246 * as_f32((uint32_t)(v14 >> 64)) + v247 * as_f32((uint32_t)(v16 >> 64)) + v63) * v46;
                            v56 = v219;
                        }
                    }
                    v248 = (1.0f - this->f0x1fc_f32) * 0.5f;
                    v249 = (v217 - v148) * v248;
                    v250 = (v218 - v73) * v248;
                    v251 = (v216 - as_f32((uint32_t)v70)) * v248;
                    v252 = v249 * v249 + v251 * v251 + v250 * v250;
                    if (v252 > 1e-8f) {
                        v253 = 1.0f / f32_sqrt(v252);
                        v249 = v253 * v249;
                        v250 = v253 * v250;
                        v251 = v253 * v251;
                    }
                    v254 = v249 * v219;
                    v255 = v250 * v219;
                    v256 = v251 * v219;
                    if (v8 < 1) goto continue_b116;
                    v257 = as_f32((uint32_t)v70);
                    v258 = 1;
                    v259 = v148;
                    v260 = v73;
                    v261 = (void *)(uint64_t)v8;
                    v262 = v42 + ((int64_t)v149 << 2);
                    v263 = v8;
                    do {
                        v264 = (float)v258 * v9;
                        v265 = v264 * v264;
                        v266 = v265 * 3.0f;
                        v267 = v265 * v264;
                        v268 = v267 + v267;
                        v269 = v266 - v268;
                        v270 = v268 - v266 + 1.0f;
                        v271 = v267 - v265;
                        v272 = v267 - (v265 + v265) + v264;
                        v273 = v270 * as_f32((uint32_t)v70) + v272 * v68 + v256 * v271 + v269 * v138;
                        v274 = v270 * v148 + v272 * *(float_u *)local_248 + v254 * v271 + v269 * v142;
                        v275 = v259 - v274;
                        v276 = v270 * v73 + v272 * v69 + v255 * v271 + v269 * v139;
                        v277 = v257 - v273;
                        v278 = v260 - v276;
                        v279 = v275 * v275 + v277 * v277 + v278 * v278;
                        if (!(v279 > 1e-8f)) {
                            v280 = v278;
                        } else {
                            v281 = 1.0f / f32_sqrt(v279);
                            v275 = v275 * v281;
                            v280 = v278 * v281;
                            v277 = v277 * v281;
                        }
                        if (this->f0x198_32 != 0) {
                            v282 = v19;
                            v283 = v21;
                            v284 = v22;
                        } else {
                            v285 = v260 - as_f32((uint32_t)v5);
                            v286 = v259 - as_f32((uint32_t)v4);
                            v287 = v257 - as_f32((uint32_t)__clobbered_xmm3);
                            v288 = v275 * v285 - v280 * v286;
                            v289 = v280 * v287 - v277 * v285;
                            v290 = v277 * v286 - v275 * v287;
                            v291 = v289 * v289 + v288 * v288 + v290 * v290;
                            if (!(v291 > 1e-8f)) {
                                v282 = as_f32((uint32_t)__clobbered_xmm1);
                                v283 = as_f32((uint32_t)(__clobbered_xmm1 >> 64));
                                v284 = as_f32((uint32_t)(__clobbered_xmm1 >> 32));
                            } else {
                                v292 = 1.0f / f32_sqrt(v291);
                                v282 = v288 * v292;
                                v283 = v290 * v292;
                                v284 = v289 * v292;
                            }
                        }
                        if (v67 != 0) {
                            v293 = (float)v67;
                            v294 = insert128(0x40490fdb, as_u32(3.1415927f / (float)(int32_t)this->f0x1d4_32 * v293 * 0.5f), 0, 32);
                            v295 = as_f32((uint32_t)sinf(v294, v293, v261, 1e-8f) /* likely */);
                            v296 = v277 * v295;
                            v297 = v275 * v295;
                            v298 = v280 * v295;
                            v299 = as_f32((uint32_t)cosf(v294) /* likely */);
                            v300 = v299 + v299;
                            v301 = v299 * v299 - (v297 * v297 + v296 * v296 + v298 * v298);
                            v302 = v297 * v284 + v296 * v282 + v298 * v283;
                            v303 = v302 + v302;
                            v304 = (v297 * v283 - v298 * v284) * v300 + v301 * v282 + v296 * v303;
                            v305 = (v298 * v282 - v296 * v283) * v300 + v301 * v284 + v297 * v303;
                            v283 = (v296 * v284 - v297 * v282) * v300 + v301 * v283 + v298 * v303;
                            v282 = v304;
                            v284 = v305;
                        }
                        if (this->f0x208_8 == 0) {
                            v306 = v129;
                        } else {
                            v306 = *(float_u *)v262;
                            v129 = v306;
                        }
                        v307 = *(float_u *)local_2d8;
                        v308 = v282 * v307 * v306;
                        v309 = v284 * v307 * v306;
                        v310 = v283 * v307 * v306;
                        v1->f0x0_f32 = v273 + v308;
                        v311 = ((uint64_t)as_u32(v274) << 32) | as_u32(v273);
                        v1->f0x4_f32 = v274 + v309;
                        v1->f0x8_f32 = v276 + v310;
                        v1->f0x18_64 = v64;
                        v1->f0xc_64 = v311;
                        v1->f0x14_f32 = v276;
                        v1->f0x3c_f32 = v143;
                        v1->f0x20_f32 = v51;
                        v1->f0x40_32 = 0;
                        v1->f0x24_32 = *(uint32_u *)v134;
                        *(uint128_u *)((void *)v1 + 44) = *(uint128_u *)v135;
                        v1->f0x4c_f32 = v273 - v308;
                        v1->f0x50_f32 = v274 - v309;
                        v1->f0x54_f32 = v276 - v310;
                        v1->f0x64_64 = v64;
                        v1->f0x58_64 = v311;
                        v1->f0x60_f32 = v276;
                        v1->f0x88_f32 = v143;
                        v143 = v143 + v11;
                        v1->f0x6c_f32 = v51;
                        v1->f0x8c_32 = 0x3f800000;
                        v1->f0x70_32 = *(uint32_u *)v134;
                        *(uint128_u *)((void *)v1 + 120) = *(uint128_u *)v135;
                        v1 = (void *)v1 + 152;
                        v257 = v273;
                        v258 = v258 + 1;
                        v259 = v274;
                        v260 = v276;
                        v261 = (void *)(uint64_t)as_u32(v51);
                        v262 = v262 + 4;
                        v263 = v263 - 1;
                    } while (v263 != 0);
                    v145 = v151;
                    v147 = (uint32_t)v150;
                    v115 = *(ptr_u *)local_2b8;
                    v29 = v30;
                    v144 = *(uint64_u *)local_288;
                    v65 = v36;
                continue_b116:
                    v151 = v145 + v48;
                    v150 = (uint32_t)v147 + 1;
                    v312 = *(uint32_u *)v26;
                    *(float_u *)local_248 = v254;
                    *(ptr_u *)local_2b8 = (void *)v115 + 12;
                    v145 = v151;
                    v146 = (uint32_t)v312;
                    v147 = (uint32_t)v150;
                    v115 = (void *)v115 + 12;
                    v73 = v139;
                    v148 = v142;
                    v149 = v149 + v8;
                    v68 = v256;
                    v69 = v255;
                    v70 = (uint64_t)as_u32(v138);
                } while (v150 < v312);
                v137 = v142;
                v140 = (uint32_t)v8;
                v66 = v67;
                v141 = (void *)(uint64_t)(uint32_t)v312;
                v73 = v139;
                v68 = v256;
                v69 = v255;
                v70 = (uint64_t)as_u32(v138);
            }
            if (v57 <= -1) {
                v313 = (void *)(v25 + 28);
                v314 = *(uint64_u *)v313;
                v315 = (void *)(v25 + 36);
                v316 = *(float_u *)v315;
                if (this->f0x1d0_32 == 0) {
                    v317 = as_f32((uint32_t)(v314 >> 32));
                    v318 = as_f32((uint32_t)v314);
                } else {
                    if (this->f0x1f4_f32 >= 0.0f && this->f0x1c4_32 != 0) {
                        v319 = (int64_t)(int32_t)this->f0x1d8_32 * 12;
                        v320 = (void *)v65 + v319;
                        v321 = *(float_u *)v320;
                        v322 = *(float_u *)(v320 + 4);
                        v323 = v320 + 8;
                        v324 = *(float_u *)v323;
                        v325 = (void *)v39 + v319;
                        v326 = *(float_u *)v325;
                        v327 = *(float_u *)(v325 + 4);
                        v328 = v325 + 8;
                        v329 = *(float_u *)v328;
                        v330 = v326 - v321;
                        v331 = v327 - v322;
                        v332 = v329 - v324;
                        v333 = v331 * v331 + v330 * v330 + v332 * v332;
                        if (!(v333 > 1e-8f)) {
                            v334 = (uint128_t)as_u32(v330);
                            v335 = (uint128_t)as_u32(v331);
                        } else {
                            v336 = 1.0f / f32_sqrt(v333);
                            v334 = (uint128_t)as_u32(v330 * v336);
                            v335 = (uint128_t)as_u32(v331 * v336);
                            v332 = v332 * v336;
                        }
                        v337 = *(float_u *)v33;
                        v338 = this->f0x1f8_f32;
                        v339 = as_f32((uint32_t)v334) * this->f0x1e8_f32 * v337 + v321;
                        v340 = as_f32((uint32_t)v335) * this->f0x1ec_f32 * v337 + v322;
                        v341 = v332 * this->f0x1f0_f32 * v337 + v324;
                        if (!(v338 > as_f32(as_u32(v339 - v326) & 0x7fffffff)) || !(v338 > as_f32(as_u32(v340 - v327) & 0x7fffffff)) || !(v338 > as_f32(as_u32(v341 - v329) & 0x7fffffff))) {
                            *(uint64_u *)v320 = v_shuffle32x4(insert128(v334, as_u32(v339), 0, 32), insert128(v335, as_u32(v340), 0, 32), 0, 4, 1, 5);
                            *(float_u *)v323 = v341;
                            v141 = v33;
                        } else {
                            *(uint64_u *)v320 = *(uint64_u *)v325;
                            *(uint32_u *)v323 = *(uint32_u *)v328;
                            v141 = v33;
                        }
                    }
                    v342 = (void *)v65 + (int64_t)(int32_t)this->f0x1d8_32 * 12;
                    v343 = v45 * *(float_u *)(v342 + 4);
                    v344 = v45 * *(float_u *)v342;
                    v345 = v45 * *(float_u *)(v342 + 8);
                    v316 = v316 + (v343 * as_f32((uint32_t)(v15 >> 64)) + v344 * as_f32((uint32_t)(v14 >> 64)) + v345 * as_f32((uint32_t)(v16 >> 64)) + v63) * v46;
                    v317 = as_f32((uint32_t)(v314 >> 32)) + (v343 * as_f32((uint32_t)(v15 >> 32)) + v344 * as_f32((uint32_t)(v14 >> 32)) + v345 * as_f32((uint32_t)(v16 >> 32)) + v62) * v46;
                    v318 = as_f32((uint32_t)v314) + (v343 * as_f32((uint32_t)v15) + v344 * as_f32((uint32_t)v14) + v345 * as_f32((uint32_t)v16) + v61) * v46;
                }
                v346 = *(uint64_u *)v313;
                if (this->f0x1cc_32 == 0) {
                    v347 = (1.0f - this->f0x1fc_f32) * 0.5f;
                    v348 = (as_f32((uint32_t)(v346 >> 32)) - v137) * v347;
                    v349 = (*(float_u *)v315 - v139) * v347;
                    v350 = (as_f32((uint32_t)v346) - v138) * v347;
                    v351 = v348 * v348 + v350 * v350 + v349 * v349;
                    if (!(v351 > 1e-8f)) {
                        v352 = (uint128_t)as_u32(v348);
                    } else {
                        v353 = 1.0f / f32_sqrt(v351);
                        v350 = v353 * v350;
                        v352 = (uint128_t)as_u32(v353 * v348);
                        v349 = v353 * v349;
                    }
                } else {
                    v354 = *(uint64_u *)(v25 + 40);
                    v350 = as_f32((uint32_t)v354);
                    v352 = ((uint128_t)(uint32_t)(v354 >> 32) << 96) | (((uint128_t)(uint32_t)(v354 >> 32) << 64) | (((uint64_t)(uint32_t)(v354 >> 32) << 32) | (uint32_t)(v354 >> 32)));
                    v349 = *(float_u *)(v25 + 48);
                }
                v355 = v350 * v56;
                v356 = insert128(v352, as_u32(as_f32((uint32_t)v352) * v56), 0, 32);
                *(float_u *)local_2b8 = v355;
                if ((int32_t)v140 >= 1) {
                    v357 = 0;
                    v358 = v73;
                    v359 = v137;
                    v360 = v138;
                    v361 = as_f32((uint32_t)v356);
                    do {
                        v362 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v357 + 1))) * v9;
                        v363 = v362 * v362;
                        v364 = v362 * v363;
                        v365 = v363 * 3.0f;
                        v366 = v364 + v364;
                        v367 = v365 - v366;
                        v368 = v366 - v365 + 1.0f;
                        v369 = v317 * v367;
                        v370 = v364 - v363;
                        v371 = v359 * v368;
                        v372 = v361 * v370;
                        v373 = v364 - (v363 + v363) + v362;
                        v374 = *(float_u *)local_248 * v373;
                        v375 = v68 * v373 + v360 * v368 + v355 * v370 + v318 * v367;
                        v376 = v138 - v375;
                        v377 = v69 * v373 + v73 * v368 + v349 * v56 * v370 + v316 * v367;
                        v378 = v374 + v371 + v372 + v369;
                        *(float_u *)local_288 = v377;
                        v379 = v358 - v377;
                        v380 = v137 - v378;
                        v381 = v380 * v380 + v376 * v376 + v379 * v379;
                        if (!(v381 > 1e-8f)) {
                            v382 = v380;
                            v383 = v379;
                        } else {
                            v384 = 1.0f / f32_sqrt(v381);
                            v382 = v384 * v380;
                            v383 = v384 * v379;
                            v376 = v384 * v376;
                        }
                        if (this->f0x198_32 != 0) {
                            v385 = v19;
                            v386 = v21;
                            v387 = v22;
                        } else {
                            v388 = v358 - as_f32((uint32_t)v5);
                            v389 = v137 - as_f32((uint32_t)v4);
                            v390 = v138 - as_f32((uint32_t)__clobbered_xmm3);
                            v391 = v382 * v388 - v383 * v389;
                            v392 = v383 * v390 - v376 * v388;
                            v393 = v376 * v389 - v382 * v390;
                            v394 = v392 * v392 + v391 * v391 + v393 * v393;
                            if (!(v394 > 1e-8f)) {
                                v385 = as_f32((uint32_t)__clobbered_xmm1);
                                v386 = as_f32((uint32_t)(__clobbered_xmm1 >> 64));
                                v387 = as_f32((uint32_t)(__clobbered_xmm1 >> 32));
                            } else {
                                v395 = 1.0f / f32_sqrt(v394);
                                v385 = v395 * v391;
                                v386 = v395 * v393;
                                v387 = v395 * v392;
                            }
                        }
                        if (v66 != 0) {
                            v396 = insert128(0x40490fdb, as_u32(3.1415927f / (float)(int32_t)this->f0x1d4_32 * (float)v66 * 0.5f), 0, 32);
                            v397 = as_f32((uint32_t)sinf(v396, v141, v140, 0) /* likely */);
                            v398 = v397 * v376;
                            v399 = v397 * v382;
                            v400 = v397 * v383;
                            v401 = as_f32((uint32_t)cosf(v396) /* likely */);
                            v402 = v401 + v401;
                            v403 = v401 * v401 - (v399 * v399 + v398 * v398 + v400 * v400);
                            v404 = v387 * v399 + v385 * v398 + v386 * v400;
                            v405 = v404 + v404;
                            v140 = (uint32_t)v8;
                            v406 = (v386 * v399 - v387 * v400) * v402 + v385 * v403 + v405 * v398;
                            v407 = (v385 * v400 - v386 * v398) * v402 + v387 * v403 + v405 * v399;
                            v386 = (v387 * v398 - v385 * v399) * v402 + v386 * v403 + v405 * v400;
                            v385 = v406;
                            v387 = v407;
                        }
                        if (this->f0x208_8 == 0) {
                            v408 = v129;
                        } else {
                            v408 = *(float_u *)(v42 + ((int64_t)(int32_t)((uint32_t)v140 * *(uint32_u *)v26 + (uint32_t)v357) << 2));
                            v129 = v408;
                        }
                        v409 = *(float_u *)local_2d8;
                        v410 = v385 * v409 * v408;
                        v411 = v387 * v409 * v408;
                        v412 = v386 * v409 * v408;
                        v1->f0x0_f32 = v375 + v410;
                        v413 = v371 + v374 + v372 + v369;
                        v1->f0x4_f32 = v413 + v411;
                        v1->f0x8_f32 = v377 + v412;
                        v414 = *(uint32_u *)local_288;
                        v1->f0x18_64 = v64;
                        v1->f0x3c_f32 = v143;
                        v415 = ((uint64_t)as_u32(v378) << 32) | as_u32(v375);
                        v1->f0xc_64 = v415;
                        v1->f0x14_32 = v414;
                        v1->f0x20_f32 = v51;
                        v1->f0x40_32 = 0;
                        v1->f0x24_32 = *(uint32_u *)v134;
                        *(uint128_u *)((void *)v1 + 44) = *(uint128_u *)v135;
                        v1->f0x4c_f32 = v375 - v410;
                        v1->f0x50_f32 = v413 - v411;
                        v1->f0x54_f32 = v377 - v412;
                        v1->f0x64_64 = v64;
                        v1->f0x58_64 = v415;
                        v1->f0x6c_f32 = v51;
                        v1->f0x88_f32 = v143;
                        v1->f0x60_32 = v414;
                        v1->f0x8c_32 = 0x3f800000;
                        v355 = *(float_u *)local_2b8;
                        v1->f0x70_32 = *(uint32_u *)v134;
                        v416 = (uint32_t)v357 + 1;
                        *(uint128_u *)((void *)v1 + 120) = *(uint128_u *)v135;
                        v1 = (void *)v1 + 152;
                        v357 = (uint32_t)v416;
                        v138 = v375;
                        v137 = v413;
                        v358 = v377;
                        v359 = v142;
                        v360 = as_f32((uint32_t)v70);
                        v361 = as_f32((uint32_t)v356);
                        v141 = (void *)(uint64_t)as_u32(v51);
                        v143 = v143 + v11;
                    } while (v416 < (int32_t)v140);
                    v29 = v30;
                    goto continue_b154;
                }
            }
        continue_b154:
            v67 = v66 + 1;
            v38 = v39;
            v65 = v36;
            v32 = v33;
            v66 = v67;
            v41 = v42;
            v20 = v19;
        } while (v66 < (int32_t)this->f0x1d4_32);
        v20 = v19;
    continue_b156:
        v23 = v23 + 1;
        v18 = v23;
    } while (v18 < (int32_t)this->f0xc4_32);
    return 0;
}
