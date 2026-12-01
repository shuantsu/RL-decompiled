/* sub_141918500 @ 0x141918500
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\cloth\Cloth.cpp
 * 7361 bytes, 354 blocks, 1860 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a0151d, unwind sub_141a01529, unwind sub_141a01535, unwind sub_141a01541, unwind sub_141a0154d, unwind sub_141a01559
 * calls:
 *   0x141918830 sub_14180dd00
 *   0x141918977 (indirect)
 *   0x1419189d5 (indirect)
 *   0x141918a7a (indirect)
 *   0x141918ad5 (indirect)
 *   0x141918b76 (indirect)
 *   0x141918bd5 (indirect)
 *   0x141918d66 (indirect)
 *   0x141918dc5 (indirect)
 *   0x141918e6a (indirect)
 *   0x141918ec5 (indirect)
 *   0x141918f62 sub_141748260
 *   0x14191901c sub_141921d00
 *   0x141919072 sub_1419218b0
 *   0x1419190d2 sub_141922250
 *   0x141919139 sub_141922250
 *   0x1419191a7 sub_141922250
 *   0x141919207 sub_141921d00
 *   0x14191946e sub_14174f150
 *   0x141919653 sub_14174ee30
 *   0x14191968a sub_14174ee30
 *   0x1419196c5 sub_14174ed30
 *   0x141919748 (indirect)
 *   0x14191979b (indirect)
 *   0x14191986d (indirect)
 *   0x1419198bb (indirect)
 *   0x141919961 (indirect)
 *   0x1419199f2 (indirect)
 *   0x141919a18 (indirect)
 *   0x141919b7c sub_141753c30
 *   0x141919cdd (indirect)
 *   0x141919d34 (indirect)
 *   0x141919ea5 sub_14191d530
 *   0x141919fce (indirect)
 *   0x14191a031 (indirect)
 *   0x14191a0f1 sub_141918500
 *   0x14191a130 (indirect)
 *   0x14191a146 (indirect)
 *   0x14191a158 (indirect)
 *   0x14191a16f (indirect)
 *   0x14191a18e (indirect)
 *   0x14191a1a8 (indirect)
 *   0x14191a1ba __security_check_cookie
 * structure: 184 ifs, 0 switches, 41 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x1420a2a50 "..\\..\\Core\\Common\\src\\cloth\\Cloth.cpp"
 *   0x1420a2d98 "Could not tear softbody; buffer full!"
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i8@rax sub_141918500(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141918500_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_2) == 12, "");

struct s_141918500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64; /* pointer */
    uint64_t f0x250_64;
    uint8_t _pad_0x258[32];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[264];
    uint64_t f0x388_64; /* pointer */
    uint8_t _pad_0x390[16];
    uint64_t f0x3a0_64;
    uint8_t _pad_0x3a8[424];
    uint64_t f0x550_64; /* struct s_141918500_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_0) == 1368, "");

struct s_141918500_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_32) == 80, "");

struct s_141918500_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_33) == 12, "");

struct s_141918500_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_34) == 592, "");

struct s_141918500_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_35) == 56, "");

struct s_141918500_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[196];
    uint64_t f0x260_64; /* pointer */
    uint64_t f0x268_64; /* struct s_141918500_45 * */
    uint64_t f0x270_64;
    uint64_t f0x278_64;
    uint8_t _pad_0x280[16];
    uint64_t f0x290_64; /* pointer */
    uint64_t f0x298_64; /* struct s_141918500_40 * */
    uint64_t f0x2a0_64;
    uint8_t _pad_0x2a8[224];
    uint64_t f0x388_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_36) == 912, "");

struct s_141918500_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_37) == 24, "");

struct s_141918500_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141918500_39 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_38) == 24, "");

struct s_141918500_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_39) == 16, "");

struct s_141918500_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_40) == 12, "");

struct s_141918500_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141918500_42 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_41) == 24, "");

struct s_141918500_42 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_42) == 12, "");

struct s_141918500_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141918500_44 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_43) == 24, "");

struct s_141918500_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_44) == 12, "");

struct s_141918500_45 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_45) == 16, "");

struct s_141918500_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64;
    uint64_t f0x488_64; /* struct s_141918500_47 * */
    uint64_t f0x490_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_46) == 1176, "");

struct s_141918500_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_47) == 12, "");

struct s_141918500_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_48) == 36, "");

struct s_141918500_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_49) == 12, "");

struct s_141918500_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_50) == 12, "");

struct s_141918500_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[952];
    uint64_t f0x3b8_64;
    uint64_t f0x3c0_64;
    uint64_t f0x3c8_64;
    uint64_t f0x3d0_64;
    uint64_t f0x3d8_64;
    uint64_t f0x3e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_51) == 1000, "");

struct s_141918500_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_52) == 12, "");

struct s_141918500_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[952];
    uint64_t f0x3b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_53) == 960, "");

struct s_141918500_54 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_54) == 8, "");

struct s_141918500_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[824];
    uint64_t f0x338_64; /* pointer */
    uint8_t _pad_0x340[528];
    uint64_t f0x550_64; /* struct s_141918500_56 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_55) == 1368, "");

struct s_141918500_56 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_56) == 32, "");

struct s_141918500_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_57) == 640, "");

struct s_141918500_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[561];
    uint8_t f0x231_8;
    uint16_t f0x232_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918500_58) == 564, "");

// 0x141918500 sub_141918500 (7361 bytes)
// likely: the result (heuristic)
int8_t sub_141918500(struct s_141918500_0 *a1, uint32_t a2, struct s_141918500_2 *a3)
{
    uint64_t r11; // = r11 at entry
    int64_t v1, v43, v56, v70, v83, v110, v122, v226, v282, v285, v326, v352, v386;
    uint64_t v2, v3, v4, v7, v8, v11, v13, v15, v16, v18, v19, v20, v29, v47, v48, v49, v55, v57, v60,
        v62, v63, v65, v67, v71, v74, v76, v77, v79, v81, v84, v87, v89, v90, v92, v94, v111, v114, v116,
        v117, v119, v121, v123, v126, v128, v129, v131, v136, v138, v139, v141, v146, v148, v149, v150,
        v155, v159, v164, v168, v173, v176, v181, v183, v185, v187, v190, v191, v192, v196, v198, v200,
        v209, v211, v220, v224, v239, v242, v243, v244, v248, v254, v261, v265, v273, v274, v278, v279,
        v292, v294, v304, v305, v309, v313, v314, v315, v321, v322, v324, v327, v330, v333, v334, v336,
        v340, v341, v342, v343, v344, v353, v355, v356, v366, v367, v369, v372, v374, v375, v376, v378,
        v382, v387, v390, v398, v400, v401, v403;
    uint16_t v5, v392;
    uint8_t v6, v44, v197, v214, v215, v228, v319, v320;
    uint32_t v9, v10, v17, v24, v25, v26, v27, v28, v30, v31, v32, v39, v41, v42, v45, v46, v51, v53,
        v58, v59, v69, v72, v73, v82, v85, v86, v97, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v112, v113, v124, v125, v133, v142, v143, v144, v145, v152, v153, v154, v156, v161,
        v162, v163, v165, v170, v171, v172, v174, v177, v178, v179, v180, v184, v186, v188, v199, v201,
        v202, v203, v204, v205, v206, v207, v208, v212, v216, v217, v227, v232, v235, v237, v238, v241,
        v245, v247, v255, v256, v257, v258, v259, v260, v267, v268, v270, v286, v287, v297, v303, v306,
        v310, v318, v323, v325, v328, v329, v345, v348, v351, v357, v358, v360, v361, v362, v364, v365,
        v370, v371, v380, v381, v383, v384, v389, v393;
    float v12;
    void *v14, *v21, *v22, *v23, *v34, *v35, *v36, *v37, *v38, *v50, *v52, *v54, *v61, *v64, *v66, *v68,
        *v75, *v78, *v80, *v88, *v91, *v93, *v95, *v96, *v98, *v115, *v118, *v120, *v127, *v130, *v132,
        *v151, *v160, *v169, *v189, *v193, *v194, *v195, *v219, *v223, *v229, *v230, *v231, *v233, *v234,
        *v249, *v250, *v252, *v253, *v262, *v263, *v266, *v275, *v276, *v277, *v281, *v283, *v284, *v288,
        *v289, *v291, *v295, *v296, *v299, *v300, *v301, *v302, *v308, *v311, *v312, *v316, *v317, *v331,
        *v332, *v335, *v337, *v339, *v346, *v347, *v349, *v350, *v354, *v359, *v363, *v368, *v373, *v377,
        *v379, *v385, *v391, *v395, *v396, *v397, *v399, *v402, *v404;
    struct s_141918500_33 *v33;
    struct s_141918500_35 *v40;
    int32_t v134, v221, v338;
    struct s_141918500_36 *v135;
    struct s_141918500_37 *v137;
    struct s_141918500_38 *v140;
    struct s_141918500_39 *v147;
    struct s_141918500_40 *v157;
    struct s_141918500_41 *v158;
    struct s_141918500_42 *v166;
    struct s_141918500_43 *v167;
    struct s_141918500_44 *v175;
    struct s_141918500_45 *v182;
    struct s_141918500_46 *v210;
    struct s_141918500_47 *v213;
    struct s_141918500_48 *v218;
    struct s_141918500_49 *v222;
    struct s_141918500_50 *v225, *v264;
    struct s_141918500_51 *v236, *v240;
    struct s_141918500_52 *v246, *v251;
    bool v269, v290, v293;
    struct s_141918500_54 *v271, *v272, *v280;
    struct s_141918500_55 *v298;
    struct s_141918500_56 *v307;
    struct s_141918500_57 *v388;
    struct s_141918500_58 *v394;
    uint8_t local_208[4];
    uint8_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint8_t local_1f8[8];
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[8];
    uint64_t local_1d0;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint8_t local_1b8[8];
    uint8_t local_1b0[8];
    uint8_t local_1a8[4];
    uint32_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[16];
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[16];
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[8];
    uint8_t local_128[16];
    uint64_t local_118;
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[24];
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint8_t local_c0[16];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint32_t local_88;
    uint8_t local_80[8];
    uint32_t local_78;
    uint8_t local_70[8];
    uint32_t local_68;

    local_98 = 0xfffffffffffffffe;
    local_a0 = (uint64_t)a3;
    local_1c0 = a2;
    local_1f0 = (uint64_t)a1;
    *(ptr_u *)local_1d8 = (void *)a1 + 584;
    v1 = a1->f0x250_64 - a1->f0x248_64;
    v2 = v1 >> 4;
    local_138 = v2;
    if (a2 >= (uint32_t)((uint64_t)v1 >> 4)) {
        return 0;
    }
    local_190 = (uint64_t)&a1->f0x278_64;
    v3 = a2;
    local_1d0 = v3;
    v4 = v3 << 1;
    local_198 = v4;
    v2 = a1->f0x278_64;
    v5 = *(uint16_u *)(v4 + v2);
    if (((uint8_t)v5 & 2) != 0) {
        return 0;
    }
    v6 = (uint8_t)v5 & 5;
    if (v6 == 1) {
        v2 = v6;
        return 0;
    }
    if ((v5 & 0x1000) != 0) {
        v2 = 4096;
        return 0;
    }
    v7 = v3 << 3;
    local_170 = v7;
    v8 = *(uint64_u *)a1->f0x550_64 + v7;
    v9 = *(uint32_u *)v8;
    *(uint32_u *)local_208 = v9;
    v10 = *(uint32_u *)(v8 + 4);
    local_1fc = v10;
    if (a3 == NULL) {
        v11 = v9;
        v12 = 0.0f;
    } else {
        v13 = (v3 << 4) + a1->f0x248_64;
        v11 = *(uint32_u *)local_208;
        v12 = *(float_u *)(v13 + 4) * a3->f0x4_f32 + *(float_u *)v13 * a3->f0x0_f32 + *(float_u *)(v13 + 8) * a3->f0x8_f32;
    }
    local_168 = 0;
    local_158 = 0;
    local_1e0 = 0;
    local_160 = 0;
    local_1a0 = 0xffffffff;
    if (v10 == 0) {
        v14 = NULL;
        v15 = 0;
    } else {
        v16 = 0;
        do {
            v17 = *(uint32_u *)(*(uint64_u *)(a1->f0x550_64 + 24) + ((uint64_t)(uint32_t)(v16 + v11) << 2));
            local_200 = v17;
            v18 = (uint64_t)(v17 << 2) << 2;
            v19 = a1->f0x388_64 + v18;
            v20 = a1->f0x3a0_64 + v18;
            v21 = (void *)(v19 + 4);
            v22 = (void *)(v19 + 8);
            v23 = (void *)(v19 + 12);
            v24 = *(uint32_u *)v19;
            v25 = local_1c0;
            v26 = *(uint32_u *)v21;
            v27 = *(uint32_u *)v22;
            if (v24 != v25) {
                if (v26 != v25) {
                    v28 = *(uint32_u *)v23;
                    if (v27 != v25) {
                        if (v28 != local_1c0) {
                            a1 = (struct s_141918500_0 *)local_1f0;
                            v14 = (void *)local_1e0;
                            r11 = v24;
                            goto continue_b25;
                        }
                        *(ptr_u *)local_110 = v23;
                        *(uint32_u *)&local_110[8] = v24;
                        *(uint32_u *)&local_110[12] = v26;
                        *(uint32_u *)local_100 = v27;
                        v29 = v20 + 12;
                        v30 = v28;
                    } else {
                        *(ptr_u *)local_110 = v22;
                        *(uint32_u *)&local_110[8] = v28;
                        *(uint32_u *)&local_110[12] = v24;
                        *(uint32_u *)local_100 = v26;
                        v29 = v20 + 8;
                        v30 = v28;
                    }
                } else {
                    v31 = *(uint32_u *)v23;
                    *(ptr_u *)local_110 = v21;
                    *(uint32_u *)&local_110[8] = v27;
                    *(uint32_u *)&local_110[12] = v31;
                    *(uint32_u *)local_100 = v24;
                    v29 = v20 + 4;
                    v30 = v31;
                }
                *(uint64_u *)&local_100[8] = v29;
            } else {
                v32 = *(uint32_u *)v23;
                *(uint64_u *)local_110 = v19;
                *(uint32_u *)&local_110[8] = v26;
                *(uint32_u *)&local_110[12] = v27;
                *(uint32_u *)local_100 = v32;
                *(uint64_u *)&local_100[8] = v20;
                v30 = v32;
            }
            *(uint32_u *)local_f0 = 0xffffffff;
            v33 = (struct s_141918500_33 *)local_a0;
            if (v33 == NULL) {
                *(uint32_u *)&local_f0[4] = 1;
            } else {
                v34 = *(ptr_u *)(local_1f0 + 584);
                v35 = v34 + ((uint64_t)v24 << 4);
                v36 = v34 + ((uint64_t)v26 << 4);
                v37 = v34 + ((uint64_t)v27 << 4);
                v38 = v34 + ((uint64_t)v30 << 4);
                *(uint32_u *)&local_f0[4] = (*(float_u *)(v35 + 4) + *(float_u *)(v36 + 4) + *(float_u *)(v37 + 4) + *(float_u *)(v38 + 4)) * 0.25f * v33->f0x4_f32 + (*(float_u *)v35 + *(float_u *)v36 + *(float_u *)v37 + *(float_u *)v38) * 0.25f * v33->f0x0_f32 + (*(float_u *)(v35 + 8) + *(float_u *)(v36 + 8) + *(float_u *)(v37 + 8) + *(float_u *)(v38 + 8)) * 0.25f * v33->f0x8_f32 > v12 ? (uint32_t)1 : 0xffffffff;
            }
            v39 = local_200;
            *(uint32_u *)&local_f0[8] = v39;
            a1 = (struct s_141918500_0 *)local_1f0;
            *(uint64_u *)&local_f0[12] = *(uint64_u *)(*(uint64_u *)(a1->f0x550_64 + 72) + ((uint64_t)v39 << 3));
            v40 = (struct s_141918500_35 *)local_1e0;
            if (local_158 > (uint64_t)v40) {
                r11 = v24;
            } else {
                v41 = (((int64_t)((uint64_t)v40 - local_168) / 56) << 1) + 2;
                sub_14180dd00(&local_168, v41);
                v40 = (struct s_141918500_35 *)local_160;
                r11 = __clobbered_r11;
            }
            *(uint128_u *)v40 = *(uint128_u *)local_110;
            *(uint128_u *)((void *)v40 + 16) = *(uint128_u *)local_100;
            *(uint128_u *)((void *)v40 + 32) = *(uint128_u *)local_f0;
            v40->f0x30_64 = *(uint64_u *)&local_f0[16];
            v14 = (void *)v40 + 56;
            local_1e0 = (uint64_t)v14;
            local_160 = (uint64_t)v14;
        continue_b25:
            v42 = (uint32_t)v16 + 1;
            v16 = v42;
            v11 = *(uint32_u *)local_208;
        } while (v42 < local_1fc);
        v15 = local_168;
    }
    *(uint128_u *)local_188 = 0;
    local_178 = 0;
    local_200 = 0;
    v43 = (int64_t)((uint64_t)v14 - v15) / 56;
    *(uint64_u *)local_1b8 = v43;
    if ((uint32_t)v43 == 0) {
        v44 = 0;
    } else {
        v45 = 0;
        v46 = 0xffffffff;
        v47 = 0;
        v48 = *(uint64_u *)&local_188[8];
        for (;;) {
            v49 = (uint64_t)v45 * 56 + v15;
            v50 = (void *)(v49 + 32);
            if (*(int32_u *)v50 <= -1) {
                v51 = v46 + 1;
                local_1a0 = v51;
                *(uint32_u *)v50 = v51;
                local_1fc = *(uint32_u *)(v49 + 36);
                v52 = (void *)(v49 + 12);
                v53 = *(uint32_u *)v52;
                v54 = (void *)(v49 + 8);
                *(uint32_u *)local_1c8 = *(uint32_u *)v54;
                *(uint32_u *)&local_1c8[4] = v53;
                v55 = *(uint64_u *)local_188;
                if (v47 <= v48) {
                    v56 = v48 - v55;
                    *(uint64_u *)local_1b0 = v56;
                    v57 = v56 >> 3;
                    *(uint64_u *)local_1f8 = v57;
                    v58 = (v57 << 1) + 2;
                    if (v55 != 0) {
                        v59 = (int64_t)(v47 - v55) >> 3;
                    } else {
                        v59 = 0;
                    }
                    if (v59 < v58) {
                        v60 = (uint64_t)v58 << 3;
                        local_1e8 = v60;
                        v61 = *(ptr_u *)&g_1425578d0;
                        v55 = VCALL(v61, 2)(v61, v60, 289, v51) /* likely */;
                        *(uint64_u *)local_70 = v55;
                        v62 = *(uint64_u *)local_188;
                        v63 = v62 > v48 ? 0 : (*(uint64_u *)local_1b0 + 7) >> 3;
                        v64 = (void *)v55;
                        v65 = 0;
                        while (v65 != v63) {
                            *(uint64_u *)v64 = *(uint64_u *)(v64 + (v62 - v55));
                            v65 = v65 + 1;
                            v64 = v64 + 8;
                        }
                        if (v62 != 0) {
                            v66 = *(ptr_u *)&g_1425578d0;
                            VCALL(v66, 5)(v66, v62, v65, v63) /* likely */;
                            v55 = *(uint64_u *)local_70;
                        }
                        v47 = local_1e8 + v55;
                        local_178 = v47;
                        v48 = v55 + ((uint64_t)*(uint32_u *)local_1f8 << 3);
                        *(uint64_u *)local_188 = v55;
                        r11 = __clobbered_r11;
                    }
                }
                *(uint64_u *)v48 = *(uint64_u *)local_1c8;
                v67 = v48 + 8;
                *(uint64_u *)&local_188[8] = v67;
                v68 = (void *)(v49 + 16);
                v69 = *(uint32_u *)v68;
                *(uint32_u *)local_a8 = *(uint32_u *)v52;
                *(uint32_u *)&local_a8[4] = v69;
                if (v47 <= v67) {
                    v70 = v67 - v55;
                    *(uint64_u *)local_1f8 = v70;
                    v71 = v70 >> 3;
                    *(uint64_u *)local_1b0 = v71;
                    v72 = (v71 << 1) + 2;
                    if (v55 != 0) {
                        v73 = (int64_t)(v47 - v55) >> 3;
                    } else {
                        v73 = 0;
                    }
                    if (v73 < v72) {
                        v74 = (uint64_t)v72 << 3;
                        *(uint64_u *)local_70 = v74;
                        v75 = *(ptr_u *)&g_1425578d0;
                        v55 = VCALL(v75, 2)(v75, v74, 289) /* likely */;
                        local_1e8 = v55;
                        v76 = *(uint64_u *)local_188;
                        v77 = v76 > v67 ? 0 : (*(uint64_u *)local_1f8 + 7) >> 3;
                        v78 = (void *)v55;
                        v79 = 0;
                        while (v79 != v77) {
                            *(uint64_u *)v78 = *(uint64_u *)(v78 + (v76 - v55));
                            v79 = v79 + 1;
                            v78 = v78 + 8;
                        }
                        if (v76 != 0) {
                            v80 = *(ptr_u *)&g_1425578d0;
                            VCALL(v80, 5)(v80, v76, v77, v55) /* likely */;
                            v55 = local_1e8;
                        }
                        v47 = *(uint64_u *)local_70 + v55;
                        local_178 = v47;
                        v67 = v55 + ((uint64_t)*(uint32_u *)local_1b0 << 3);
                        *(uint64_u *)local_188 = v55;
                        r11 = __clobbered_r11;
                    }
                }
                *(uint64_u *)v67 = *(uint64_u *)local_a8;
                v81 = v67 + 8;
                *(uint64_u *)&local_188[8] = v81;
                v82 = *(uint32_u *)v54;
                *(uint32_u *)local_130 = *(uint32_u *)v68;
                *(uint32_u *)&local_130[4] = v82;
                if (v47 <= v81) {
                    v83 = v81 - v55;
                    *(uint64_u *)local_1f8 = v83;
                    v84 = v83 >> 3;
                    *(uint64_u *)local_70 = v84;
                    v85 = (v84 << 1) + 2;
                    if (v55 != 0) {
                        v86 = (int64_t)(v47 - v55) >> 3;
                    } else {
                        v86 = 0;
                    }
                    if (v86 < v85) {
                        v87 = (uint64_t)v85 << 3;
                        local_1e8 = v87;
                        v88 = *(ptr_u *)&g_1425578d0;
                        v55 = VCALL(v88, 2)(v88, v87, 289) /* likely */;
                        v89 = *(uint64_u *)local_188;
                        v90 = v89 > v81 ? 0 : (*(uint64_u *)local_1f8 + 7) >> 3;
                        v91 = (void *)v55;
                        v92 = 0;
                        while (v92 != v90) {
                            *(uint64_u *)v91 = *(uint64_u *)(v91 + (v89 - v55));
                            v92 = v92 + 1;
                            v91 = v91 + 8;
                        }
                        if (v89 != 0) {
                            v93 = *(ptr_u *)&g_1425578d0;
                            VCALL(v93, 5)(v93, v89, v90) /* likely */;
                        }
                        v47 = local_1e8 + v55;
                        local_178 = v47;
                        v81 = v55 + ((uint64_t)*(uint32_u *)local_70 << 3);
                        *(uint64_u *)local_188 = v55;
                        r11 = __clobbered_r11;
                    }
                }
                *(uint64_u *)v81 = *(uint64_u *)local_130;
                v48 = v81 + 8;
                *(uint64_u *)&local_188[8] = v48;
                while ((uint32_t)((v48 - v55) >> 3) != 0) {
                    v48 = v48 - 8;
                    v94 = *(uint64_u *)v48;
                    *(uint64_u *)local_1f8 = v94;
                    *(uint64_u *)&local_188[8] = v48;
                    v95 = *(ptr_u *)local_190;
                    if (*(int8_t *)(v95 + ((uint64_t)(uint32_t)v94 << 1)) > -1 || *(int8_t *)(v95 + (v94 >> 32 << 1)) > -1) {
                        r11 = (r11 & 0xffffffffffffff00) | 0;
                    } else {
                        r11 = (r11 & 0xffffffffffffff00) | 1;
                    }
                    v96 = (void *)local_168;
                    v97 = *(uint32_u *)&local_1f8[4];
                    if (*(uint32_u *)local_1b8 == 0) {
                        v98 = NULL;
                    } else {
                        v99 = local_1fc;
                        v98 = NULL;
                        v100 = *(uint64_u *)local_1b8;
                        for (;;) {
                            if (*(int32_u *)(v96 + 32) > -1) goto continue_b90;
                            v101 = *(uint32_u *)(v96 + 8);
                            if ((uint32_t)v94 != v101) {
                                v102 = *(uint32_u *)(v96 + 12);
                                if ((uint32_t)v94 != v102) {
                                    if ((uint32_t)v94 != *(uint32_u *)(v96 + 16)) {
                                        v100 = *(uint64_u *)local_1b8;
                                        goto continue_b90;
                                    }
                                    if (v97 != v101) {
                                        if (v97 != v102) {
                                            v100 = *(uint64_u *)local_1b8;
                                            goto continue_b90;
                                        }
                                        v103 = v101;
                                        *(uint32_u *)local_208 = v103;
                                    } else {
                                        *(uint32_u *)local_208 = v102;
                                    }
                                } else {
                                    v104 = *(uint32_u *)(v96 + 16);
                                    if (v97 == v104) {
                                        v105 = v101;
                                        *(uint32_u *)local_208 = v105;
                                    } else {
                                        if (v97 != v101) {
                                            v100 = *(uint64_u *)local_1b8;
                                            goto continue_b90;
                                        }
                                        *(uint32_u *)local_208 = v104;
                                    }
                                }
                            } else {
                                v106 = *(uint32_u *)(v96 + 12);
                                if (v97 != v106) {
                                    if (v97 != *(uint32_u *)(v96 + 16)) goto continue_b90;
                                    v107 = v106;
                                    *(uint32_u *)local_208 = v107;
                                } else {
                                    v108 = *(uint32_u *)(v96 + 16);
                                    *(uint32_u *)local_208 = v108;
                                }
                            }
                            if (*(uint32_u *)(v96 + 36) == v99 || (uint8_t)r11 == 0) break;
                            v100 = *(uint64_u *)local_1b8;
                        continue_b90:
                            v109 = (uint32_t)(uint64_t)v98 + 1;
                            v96 = v96 + 56;
                            if (v109 >= v100) {
                                v98 = (void *)(uint64_t)v109;
                                break;
                            }
                            v98 = (void *)(uint64_t)v109;
                        }
                        v55 = *(uint64_u *)local_188;
                    }
                    if ((uint64_t)v96 == local_1e0) continue;
                    *(uint32_u *)(v96 + 32) = local_1a0;
                    *(uint32_u *)local_90 = v94;
                    *(uint32_u *)&local_90[4] = *(uint32_u *)local_208;
                    if (v47 <= v48) {
                        v110 = v48 - v55;
                        *(uint64_u *)local_1f8 = v110;
                        v111 = v110 >> 3;
                        *(uint64_u *)local_1b0 = v111;
                        v112 = (v111 << 1) + 2;
                        if (v55 != 0) {
                            v113 = (int64_t)(v47 - v55) >> 3;
                        } else {
                            v113 = 0;
                        }
                        if (v113 < v112) {
                            v114 = (uint64_t)v112 << 3;
                            *(uint64_u *)local_70 = v114;
                            v115 = *(ptr_u *)&g_1425578d0;
                            v55 = VCALL(v115, 2)(v115, v114, 289, v98) /* likely */;
                            local_1e8 = v55;
                            v116 = *(uint64_u *)local_188;
                            v117 = v116 > v48 ? 0 : (*(uint64_u *)local_1f8 + 7) >> 3;
                            v118 = (void *)v55;
                            v119 = 0;
                            while (v119 != v117) {
                                *(uint64_u *)v118 = *(uint64_u *)(v118 + (v116 - v55));
                                v119 = v119 + 1;
                                v118 = v118 + 8;
                            }
                            if (v116 != 0) {
                                v120 = *(ptr_u *)&g_1425578d0;
                                VCALL(v120, 5)(v120, v116, v117, v55) /* likely */;
                                v55 = local_1e8;
                            }
                            v47 = *(uint64_u *)local_70 + v55;
                            local_178 = v47;
                            v48 = v55 + ((uint64_t)*(uint32_u *)local_1b0 << 3);
                            *(uint64_u *)local_188 = v55;
                            v98 = (void *)v55;
                            r11 = __clobbered_r11;
                        }
                    }
                    *(uint64_u *)v48 = *(uint64_u *)local_90;
                    v121 = v48 + 8;
                    *(uint64_u *)&local_188[8] = v121;
                    *(uint32_u *)local_80 = v97;
                    *(uint32_u *)&local_80[4] = *(uint32_u *)local_208;
                    if (v47 <= v121) {
                        v122 = v121 - v55;
                        *(uint64_u *)local_1f8 = v122;
                        v123 = v122 >> 3;
                        *(uint64_u *)local_70 = v123;
                        v124 = (v123 << 1) + 2;
                        if (v55 != 0) {
                            v125 = (int64_t)(v47 - v55) >> 3;
                        } else {
                            v125 = 0;
                        }
                        if (v125 < v124) {
                            v126 = (uint64_t)v124 << 3;
                            local_1e8 = v126;
                            v127 = *(ptr_u *)&g_1425578d0;
                            v55 = VCALL(v127, 2)(v127, v126, 289, v98) /* likely */;
                            v128 = *(uint64_u *)local_188;
                            v129 = v128 > v121 ? 0 : (*(uint64_u *)local_1f8 + 7) >> 3;
                            v130 = (void *)v55;
                            v131 = 0;
                            while (v131 != v129) {
                                *(uint64_u *)v130 = *(uint64_u *)(v130 + (v128 - v55));
                                v131 = v131 + 1;
                                v130 = v130 + 8;
                            }
                            if (v128 != 0) {
                                v132 = *(ptr_u *)&g_1425578d0;
                                VCALL(v132, 5)(v132, v128, v129) /* likely */;
                            }
                            v47 = local_1e8 + v55;
                            local_178 = v47;
                            v121 = v55 + ((uint64_t)*(uint32_u *)local_70 << 3);
                            *(uint64_u *)local_188 = v55;
                            r11 = __clobbered_r11;
                        }
                    }
                    *(uint64_u *)v121 = *(uint64_u *)local_80;
                    v48 = v121 + 8;
                    *(uint64_u *)&local_188[8] = v48;
                }
                v15 = local_168;
            }
            v133 = local_200 + 1;
            local_200 = v133;
            if (v133 >= *(uint32_u *)local_1b8) break;
            v45 = v133;
            v46 = local_1a0;
        }
        v134 = local_1a0;
        if (v134 < 1) {
            v44 = 0;
        } else {
            v135 = (struct s_141918500_36 *)local_1f0;
            if ((uint32_t)local_138 + v134 <= v135->f0x198_32) {
                v136 = v135->f0x278_64 + local_198;
                *(uint16_u *)v136 = *(uint16_u *)v136 & 0xfff7;
                if (v134 == 0) {
                    v137 = (void *)v135 + 632;
                } else {
                    *(ptr_u *)local_80 = (void *)v135 + 680;
                    v138 = local_1d0;
                    *(ptr_u *)local_90 = (void *)v135 + 704;
                    v139 = v138 << 4;
                    local_1d0 = v139;
                    *(uint64_u *)local_130 = (uint32_t)v134;
                    v137 = (void *)v135 + 632;
                    do {
                        v140 = *(ptr_u *)local_1d8;
                        v141 = v139 + v140->f0x0_64;
                        v142 = *(uint32_u *)v141;
                        v143 = *(uint32_u *)(v141 + 4);
                        v144 = *(uint32_u *)(v141 + 8);
                        v145 = *(uint32_u *)(v141 + 12);
                        v146 = v140->f0x8_64;
                        if (v140->f0x10_64 <= v146) {
                            sub_141921d00(v140, (uint32_t)(((int64_t)(v146 - v140->f0x0_64) >> 4 << 1) + 2));
                            v140 = *(ptr_u *)local_1d8;
                            v137 = (struct s_141918500_37 *)local_190;
                        }
                        v147 = (struct s_141918500_39 *)v140->f0x8_64;
                        v147->f0x0_32 = v142;
                        v147->f0x4_32 = v143;
                        v147->f0x8_32 = v144;
                        v147->f0xc_32 = v145;
                        v140->f0x8_64 = v140->f0x8_64 + 16;
                        *(uint16_u *)local_208 = *(uint16_u *)(local_198 + v137->f0x0_64);
                        v148 = v137->f0x8_64;
                        if (v137->f0x10_64 <= v148) {
                            sub_1419218b0(v137, (uint32_t)(((int64_t)(v148 - v137->f0x0_64) >> 1 << 1) + 2));
                            v137 = (struct s_141918500_37 *)local_190;
                        }
                        *(uint16_u *)v137->f0x8_64 = *(uint16_u *)local_208;
                        v137->f0x8_64 = v137->f0x8_64 + 2;
                        v149 = v135->f0x290_64;
                        v150 = v138 * 12;
                        v151 = (void *)(v149 + v150);
                        v152 = *(uint32_u *)v151;
                        v153 = *(uint32_u *)(v151 + 4);
                        v154 = *(uint32_u *)(v151 + 8);
                        v155 = v135->f0x298_64;
                        if (v135->f0x2a0_64 <= v155) {
                            v156 = (((int64_t)(v155 - v149) / 12) << 1) + 2;
                            sub_141922250((void *)v135 + 656, v156);
                        }
                        v157 = (struct s_141918500_40 *)v135->f0x298_64;
                        v157->f0x0_32 = v152;
                        v157->f0x4_32 = v153;
                        v157->f0x8_32 = v154;
                        v135->f0x298_64 = v135->f0x298_64 + 12;
                        v158 = *(ptr_u *)local_80;
                        v159 = v158->f0x0_64;
                        v160 = (void *)(v159 + v150);
                        v161 = *(uint32_u *)v160;
                        v162 = *(uint32_u *)(v160 + 4);
                        v163 = *(uint32_u *)(v160 + 8);
                        v164 = v158->f0x8_64;
                        if (v158->f0x10_64 <= v164) {
                            v165 = (((int64_t)(v164 - v159) / 12) << 1) + 2;
                            sub_141922250(v158, v165);
                            v158 = *(ptr_u *)local_80;
                        }
                        v166 = (struct s_141918500_42 *)v158->f0x8_64;
                        v166->f0x0_32 = v161;
                        v166->f0x4_32 = v162;
                        v166->f0x8_32 = v163;
                        v158->f0x8_64 = v158->f0x8_64 + 12;
                        v167 = *(ptr_u *)local_90;
                        v168 = v167->f0x0_64;
                        v169 = (void *)(v168 + v150);
                        v170 = *(uint32_u *)v169;
                        v171 = *(uint32_u *)(v169 + 4);
                        v172 = *(uint32_u *)(v169 + 8);
                        v173 = v167->f0x8_64;
                        if (v167->f0x10_64 <= v173) {
                            v174 = (((int64_t)(v173 - v168) / 12) << 1) + 2;
                            sub_141922250(v167, v174);
                            v167 = *(ptr_u *)local_90;
                        }
                        v175 = (struct s_141918500_44 *)v167->f0x8_64;
                        v175->f0x0_32 = v170;
                        v175->f0x4_32 = v171;
                        v175->f0x8_32 = v172;
                        v167->f0x8_64 = v167->f0x8_64 + 12;
                        v139 = local_1d0;
                        v176 = v139 + v135->f0x260_64;
                        v177 = *(uint32_u *)v176;
                        v178 = *(uint32_u *)(v176 + 4);
                        v179 = *(uint32_u *)(v176 + 8);
                        v180 = *(uint32_u *)(v176 + 12);
                        v181 = v135->f0x268_64;
                        if (v135->f0x270_64 <= v181) {
                            sub_141921d00((void *)v135 + 608, (uint32_t)(((int64_t)(v181 - v135->f0x260_64) >> 4 << 1) + 2));
                            v139 = local_1d0;
                        }
                        v182 = (struct s_141918500_45 *)v135->f0x268_64;
                        v182->f0x0_32 = v177;
                        v182->f0x4_32 = v178;
                        v182->f0x8_32 = v179;
                        v182->f0xc_32 = v180;
                        v135->f0x268_64 = v135->f0x268_64 + 16;
                        v183 = *(uint64_u *)local_130;
                        *(uint64_u *)local_130 = v183 - 1;
                        v137 = (struct s_141918500_37 *)local_190;
                    } while (v183 != 1);
                    v135 = (struct s_141918500_36 *)local_1f0;
                }
                *(uint32_u *)local_70 = 258;
                *(uint32_u *)&local_70[4] = 0x2010301;
                local_68 = 0x3000203;
                v184 = *(uint64_u *)local_1b8;
                if (v184 != 0) {
                    v185 = 0;
                    for (;;) {
                        v186 = v185 + 1;
                        local_1fc = v186;
                        local_200 = v186;
                        if (v186 < v184) {
                            v187 = v185 * 56;
                            local_1d0 = v187;
                            v188 = v186;
                            v189 = (void *)local_168;
                            for (;;) {
                                v190 = (uint64_t)v188 * 56;
                                *(uint64_u *)local_1c8 = v190;
                                if (*(uint32_u *)(v189 + v187 + 32) != *(uint32_u *)(v189 + v190 + 32)) {
                                    *(uint8_t *)local_208 = 0;
                                    *(uint64_u *)local_1d8 = 0;
                                    v191 = 0;
                                    for (;;) {
                                        local_204 = 0;
                                        local_198 = v191;
                                        v192 = (uint64_t)local_70;
                                        for (;;) {
                                            v193 = (void *)v135->f0x388_64;
                                            *(ptr_u *)local_1f8 = v193 + ((uint64_t)(*(uint32_u *)(v189 + v187 + 40) << 2) << 2);
                                            v194 = v193 + ((uint64_t)(*(uint32_u *)(v189 + v190 + 40) << 2) << 2);
                                            local_1e8 = (uint64_t)v194;
                                            v195 = (void *)v137->f0x0_64;
                                            v196 = 0;
                                            v197 = 1;
                                            v198 = 3;
                                            do {
                                                v199 = *(uint32_u *)(*(uint64_u *)local_1f8 + ((uint64_t)*(uint8_t *)(v191 + v192) << 2));
                                                v200 = (uint64_t)&local_138 + v196;
                                                *(uint32_u *)(v200 + 168) = v199;
                                                v201 = *(uint32_u *)(v194 + ((uint64_t)*(uint8_t *)v192 << 2));
                                                *(uint32_u *)(v200 + 184) = v201;
                                                v192 = v192 + 1;
                                                v202 = *(int8_t *)(v195 + ((uint64_t)v201 << 1)) < 0 ? (*(int8_t *)(v195 + ((uint64_t)v199 << 1)) < 0 ? (uint32_t)v197 : 0) : 0;
                                                v191 = local_198;
                                                v196 = v196 + 4;
                                                v194 = (void *)local_1e8;
                                                v197 = v202;
                                                v198 = v198 - 1;
                                            } while (v198 != 0);
                                            if ((uint8_t)v202 != 0) {
                                                v203 = local_78;
                                                v204 = *(uint32_u *)&local_80[4];
                                                v205 = *(uint32_u *)local_90;
                                                v206 = *(uint32_u *)local_80;
                                                if (v205 == v206 || v205 == v204 || v205 == v203) {
                                                    v207 = *(uint32_u *)&local_90[4];
                                                    if (v207 == v206 || v207 == v204 || v207 == v203) {
                                                        v208 = local_88;
                                                        if (v208 == v206 || v208 == v204 || v208 == v203) {
                                                            v209 = local_168;
                                                            *(uint32_u *)local_1b0 = *(uint32_u *)(local_1d0 + v209 + 40);
                                                            *(uint32_u *)&local_1b0[4] = *(uint32_u *)(*(uint64_u *)local_1c8 + v209 + 40);
                                                            *(uint8_t *)local_1a8 = *(uint8_t *)local_208;
                                                            *(uint8_t *)&local_1a8[1] = local_204;
                                                            v210 = (struct s_141918500_46 *)local_1f0;
                                                            v211 = v210->f0x488_64;
                                                            if (v210->f0x490_64 <= v211) {
                                                                v212 = (((int64_t)(v211 - v210->f0x480_64) / 12) << 1) + 2;
                                                                sub_14174f150((void *)v210 + 1152, v212);
                                                            }
                                                            v213 = (struct s_141918500_47 *)v210->f0x488_64;
                                                            v213->f0x0_64 = *(uint64_u *)local_1b0;
                                                            v213->f0x8_32 = *(uint32_u *)local_1a8;
                                                            v210->f0x488_64 = v210->f0x488_64 + 12;
                                                        }
                                                    }
                                                }
                                            }
                                            v214 = local_204 + 1;
                                            local_204 = v214;
                                            v191 = local_198 - 3;
                                            local_198 = v191;
                                            v190 = *(uint64_u *)local_1c8;
                                            v187 = local_1d0;
                                            v189 = (void *)local_168;
                                            v137 = (struct s_141918500_37 *)local_190;
                                            if (v214 >= 4) break;
                                            v135 = (struct s_141918500_36 *)local_1f0;
                                        }
                                        v215 = *(uint8_t *)local_208 + 1;
                                        *(uint8_t *)local_208 = v215;
                                        v191 = *(uint64_u *)local_1d8 + 3;
                                        *(uint64_u *)local_1d8 = v191;
                                        if (v215 >= 4) break;
                                        v135 = (struct s_141918500_36 *)local_1f0;
                                    }
                                    v188 = local_200;
                                    v184 = *(uint64_u *)local_1b8;
                                }
                                v216 = v188 + 1;
                                local_200 = v216;
                                v137 = (struct s_141918500_37 *)local_190;
                                if (v216 >= v184) break;
                                v188 = v216;
                                v135 = (struct s_141918500_36 *)local_1f0;
                            }
                        }
                        v217 = local_1fc;
                        v137 = (struct s_141918500_37 *)local_190;
                        if (v217 >= v184) break;
                        v185 = v217;
                        v135 = (struct s_141918500_36 *)local_1f0;
                    }
                }
                v218 = (struct s_141918500_48 *)local_168;
                v219 = (void *)local_1e0;
                if (v218 != v219) {
                    v220 = local_138;
                    do {
                        v221 = v218->f0x20_32;
                        if (v221 >= 1) {
                            *(uint32_u *)v218->f0x0_64 = (uint32_t)(v220 - 1) + v221;
                        }
                        v218 = (void *)v218 + 56;
                    } while (v218 != v219);
                    v218 = (struct s_141918500_48 *)local_168;
                }
                *(uint128_u *)local_128 = 0;
                local_118 = 0;
                if (v218 != v219) {
                    local_198 = (uint64_t)&v218->f0x20_32;
                    v222 = *(ptr_u *)&local_128[8];
                    v223 = (void *)v218 + 32;
                    v224 = 0;
                    do {
                        local_204 = 0;
                        *(uint8_t *)local_208 = 0;
                        v225 = *(ptr_u *)local_128;
                        v226 = (int64_t)((uint64_t)v222 - (uint64_t)v225) / 12;
                        *(uint64_u *)local_1c8 = v226;
                        if ((uint32_t)v226 != 0) {
                            v227 = 0;
                            v228 = local_204;
                            do {
                                v229 = v223 - 8;
                                v230 = *(ptr_u *)v229;
                                v231 = (void *)v225 + (uint64_t)v227 * 12;
                                if (*(uint32_u *)v231 != *(uint32_u *)v230) goto continue_b182;
                                *(uint8_t *)local_208 = 1;
                                if (*(uint32_u *)(v231 + 8) == *(uint32_u *)v223) {
                                    *(uint32_u *)v230 = *(uint32_u *)(v231 + 4);
                                    v228 = 1;
                                }
                            continue_b182:
                                v232 = v227 + 1;
                                v227 = v232;
                            } while (v227 < (uint32_t)v226);
                            v224 = local_118;
                            if (v228 != 0) {
                                v233 = v223;
                                goto continue_b222;
                            }
                            if (*(uint8_t *)local_208 != 0) {
                                v234 = *(ptr_u *)v229;
                                v235 = *(uint32_u *)v234;
                                local_200 = v235;
                                *(uint32_u *)local_70 = v235;
                                v236 = (struct s_141918500_51 *)local_1f0;
                                v237 = (uint32_t)((v236->f0x3c0_64 - v236->f0x3b8_64) >> 2);
                                *(uint32_u *)&local_70[4] = v237;
                                *(uint32_u *)local_208 = *(uint32_u *)v223;
                                *(uint32_u *)v234 = v237;
                                v238 = *(uint32_u *)v223;
                                if (v238 != 0) {
                                    local_1fc = v238 + ((uint32_t)local_138 - 1);
                                    v239 = v236->f0x3c0_64;
                                    if (v236->f0x3c8_64 > v239) {
                                        v240 = v236;
                                    } else {
                                        sub_14174ee30((void *)v236 + 952, (uint32_t)(((int64_t)(v239 - v236->f0x3b8_64) >> 2 << 1) + 2));
                                        v240 = (struct s_141918500_51 *)local_1f0;
                                    }
                                    v241 = local_1fc;
                                } else {
                                    v242 = v236->f0x3c0_64;
                                    if (v236->f0x3c8_64 > v242) {
                                        v240 = v236;
                                    } else {
                                        sub_14174ee30((void *)v236 + 952, (uint32_t)(((int64_t)(v242 - v236->f0x3b8_64) >> 2 << 1) + 2));
                                        v240 = (struct s_141918500_51 *)local_1f0;
                                    }
                                    v241 = local_1c0;
                                }
                                *(uint32_u *)v236->f0x3c0_64 = v241;
                                v236->f0x3c0_64 = v236->f0x3c0_64 + 4;
                                v243 = v240->f0x3d8_64;
                                if (v240->f0x3e0_64 <= v243) {
                                    sub_14174ed30((void *)v240 + 976, (uint32_t)(((int64_t)(v243 - v240->f0x3d0_64) >> 2 << 1) + 2));
                                }
                                *(uint32_u *)v240->f0x3d8_64 = local_200;
                                v240->f0x3d8_64 = v240->f0x3d8_64 + 4;
                                v244 = local_118;
                                if (v244 <= (uint64_t)v222) {
                                    v245 = (*(uint64_u *)local_1c8 << 1) + 2;
                                    v246 = *(ptr_u *)local_128;
                                    if (v246 != NULL) {
                                        v247 = (int64_t)(v244 - (uint64_t)v246) / 12;
                                    } else {
                                        v247 = 0;
                                    }
                                    if (v247 < v245) {
                                        v248 = (uint64_t)v245 * 12;
                                        local_1e8 = v248;
                                        v249 = *(ptr_u *)&g_1425578d0;
                                        v250 = (void *)VCALL(v249, 2)(v249, v248, 289) /* likely */;
                                        *(ptr_u *)local_1f8 = v250;
                                        v251 = v246;
                                        while ((void *)v251 != v222) {
                                            v252 = (void *)v251 + ((uint64_t)v250 - (uint64_t)v246);
                                            *(uint64_u *)v252 = v251->f0x0_64;
                                            *(uint32_u *)(v252 + 8) = v251->f0x8_32;
                                            v251 = (void *)v251 + 12;
                                        }
                                        if (v246 != NULL) {
                                            v253 = *(ptr_u *)&g_1425578d0;
                                            VCALL(v253, 5)(v253, v246, v250) /* likely */;
                                            v250 = *(ptr_u *)local_1f8;
                                        }
                                        local_118 = local_1e8 + (uint64_t)v250;
                                        v222 = v250 + (uint64_t)*(uint32_u *)local_1c8 * 12;
                                        *(ptr_u *)local_128 = v250;
                                    }
                                }
                                v254 = *(uint64_u *)local_70;
                                v255 = *(uint32_u *)local_208;
                                v223 = (void *)local_198;
                                goto L_b221;
                            }
                        }
                        v256 = *(uint32_u *)*(uint64_u *)(v223 - 8);
                        *(uint32_u *)local_1b0 = v256;
                        *(uint32_u *)&local_1b0[4] = v256;
                        v257 = *(uint32_u *)v223;
                        local_1fc = v257;
                        if (v257 != 0) {
                            v258 = (uint32_t)local_138 - 1 + v257;
                        } else {
                            v258 = local_1c0;
                        }
                        *(uint32_u *)(*(uint64_u *)(local_1f0 + 952) + ((uint64_t)v256 << 2)) = v258;
                        if (v224 > (uint64_t)v222) {
                            v254 = *(uint64_u *)local_1b0;
                            v255 = local_1fc;
                        } else {
                            v259 = (v226 << 1) + 2;
                            if (v225 != NULL) {
                                v260 = (int64_t)(v224 - (uint64_t)v225) / 12;
                            } else {
                                v260 = 0;
                            }
                            if (v260 >= v259) {
                                v254 = *(uint64_u *)local_1b0;
                                v255 = local_1fc;
                            } else {
                                v261 = (uint64_t)v259 * 12;
                                local_1e8 = v261;
                                v262 = *(ptr_u *)&g_1425578d0;
                                v263 = (void *)VCALL(v262, 2)(v262, v261, 289, v223) /* likely */;
                                *(ptr_u *)local_1f8 = v263;
                                v264 = v225;
                                while ((void *)v264 != v222) {
                                    v265 = (uint64_t)v263 - (uint64_t)v225 + (uint64_t)v264;
                                    *(uint64_u *)v265 = v264->f0x0_64;
                                    *(uint32_u *)(v265 + 8) = v264->f0x8_32;
                                    v264 = (void *)v264 + 12;
                                }
                                if (v225 != NULL) {
                                    v266 = *(ptr_u *)&g_1425578d0;
                                    VCALL(v266, 5)(v266, v225, v263) /* likely */;
                                    v263 = *(ptr_u *)local_1f8;
                                }
                                local_118 = local_1e8 + (uint64_t)v263;
                                v222 = v263 + (uint64_t)*(uint32_u *)local_1c8 * 12;
                                *(ptr_u *)local_128 = v263;
                                v223 = (void *)local_198;
                                v254 = *(uint64_u *)local_1b0;
                                v255 = local_1fc;
                            }
                        }
                    L_b221:
                        v222->f0x0_64 = v254;
                        v222->f0x8_32 = v255;
                        v222 = (void *)v222 + 12;
                        *(ptr_u *)&local_128[8] = v222;
                        v233 = v223;
                    continue_b222:
                        v223 = v233 + 56;
                        local_198 = (uint64_t)v223;
                        v224 = local_118;
                    } while ((uint64_t)v233 + 24 != local_1e0);
                }
                *(uint128_u *)local_150 = 0;
                local_140 = 0;
                v267 = local_1a0;
                v268 = v267 + 1;
                local_1fc = v268;
                v269 = v267 == -1;
                if (!v269 && !v269) {
                    v270 = v268 << 1;
                    if (v270 == 0) {
                        v271 = *(ptr_u *)local_150;
                        v272 = *(ptr_u *)&local_150[8];
                        v273 = v268;
                    } else {
                        v274 = (uint64_t)v270 << 3;
                        v275 = *(ptr_u *)&g_1425578d0;
                        v271 = (struct s_141918500_54 *)VCALL(v275, 2)(v275, v274, 289) /* likely */;
                        local_140 = (uint64_t)v271 + v274;
                        *(ptr_u *)local_150 = v271;
                        v272 = v271;
                        v273 = local_1fc;
                    }
                    v276 = (void *)v271 - 8;
                    v277 = (void *)v272 - 8;
                    v278 = (uint32_t)v273;
                    *(uint64_u *)local_1f8 = v278;
                    v279 = (uint64_t)v272 + ((v273 - 1) << 3);
                    if (v277 != v276) {
                        v279 = v279 - (uint64_t)v277;
                        do {
                            *(uint64_u *)(v277 + v279) = *(uint64_u *)v277;
                            v277 = v277 - 8;
                        } while (v277 != v276);
                    }
                    if ((uint32_t)v273 == 0) {
                        v278 = *(uint64_u *)local_1f8;
                    } else {
                        v280 = v271;
                        while (v273 != 0) {
                            v280->f0x0_64 = 0;
                            v273 = v273 - 1;
                            v280 = (void *)v280 + 8;
                        }
                    }
                    v281 = (void *)v272 + (v278 << 3);
                    *(ptr_u *)&local_150[8] = v281;
                    if (v271 != v281) {
                        if (local_140 <= (uint64_t)v281) goto L_b240;
                        v282 = (uint64_t)v281 - (uint64_t)v271;
                        v283 = *(ptr_u *)&g_1425578d0;
                        v271 = (struct s_141918500_54 *)VCALL(v283, 4)(v283, v271, (uint64_t)(uint32_t)((uint64_t)v282 >> 3) << 3, v279) /* likely */;
                        *(ptr_u *)local_150 = v271;
                        v281 = (void *)v271 + (v282 >> 3 << 3);
                        *(ptr_u *)&local_150[8] = v281;
                        local_140 = (uint64_t)v281;
                        goto L_b240;
                    }
                    if (v271 != NULL) {
                        v284 = *(ptr_u *)&g_1425578d0;
                        VCALL(v284, 5)(v284, v271, v272, v279) /* likely */;
                    }
                }
                *(uint128_u *)local_150 = 0;
                local_140 = 0;
                v281 = *(ptr_u *)&local_150[8];
                v271 = *(ptr_u *)local_150;
            L_b240:
                v285 = (uint64_t)v281 - (uint64_t)v271;
                if ((uint32_t)((uint64_t)v285 >> 3) != 0) {
                    v286 = 0;
                    do {
                        *(uint32_u *)((void *)v271 + ((uint64_t)v286 << 3) + 4) = 0;
                        v287 = v286 + 1;
                        v286 = v287;
                    } while (v286 < (uint32_t)((uint64_t)v285 >> 3));
                }
                v288 = (void *)local_168;
                v289 = (void *)local_1e0;
                v290 = v288 == v289;
                if (!v290) {
                    v291 = v288;
                    do {
                        v292 = (uint64_t)v271 + ((uint64_t)*(uint32_u *)(v291 + 32) << 3) + 4;
                        *(uint32_u *)v292 = *(uint32_u *)v292 + 1;
                        v291 = v291 + 56;
                    } while (v291 != v289);
                }
                v271->f0x0_32 = 0;
                v293 = (uint32_t)((uint64_t)v285 >> 3) < 2;
                if (!v293) {
                    v294 = 1;
                    do {
                        v295 = (void *)v271 + ((uint64_t)(uint32_t)(v294 - 1) << 3);
                        v296 = v295 + 4;
                        *(uint32_u *)((void *)v271 + ((uint64_t)(uint32_t)v294 << 3)) = *(uint32_u *)v296 + *(uint32_u *)v295;
                        *(uint32_u *)v296 = 0;
                        v297 = (uint32_t)v294 + 1;
                        v294 = v297;
                    } while (v297 < (uint32_t)((uint64_t)v285 >> 3));
                }
                *(uint32_u *)((void *)v271 + ((uint64_t)(uint32_t)((v285 >> 3) - 1) << 3) + 4) = 0;
                v298 = (struct s_141918500_55 *)local_1f0;
                if (!v290) {
                    v299 = (void *)local_1e0;
                    v300 = v288 + 32;
                    for (;;) {
                        v301 = (void *)v271 + ((uint64_t)*(uint32_u *)v300 << 3);
                        v302 = v301 + 4;
                        v303 = *(uint32_u *)v302;
                        v304 = *(uint32_u *)(*(uint64_u *)v298->f0x550_64 + local_170) + v303 + *(uint32_u *)v301;
                        *(uint32_u *)v302 = v303 + 1;
                        *(uint32_u *)(*(uint64_u *)(v298->f0x550_64 + 24) + (v304 << 2)) = *(uint32_u *)(v300 + 8);
                        if ((uint64_t)v300 + 24 != (uint64_t)v299) {
                            v300 = v300 + 56;
                        } else {
                            break;
                        }
                    }
                }
                v305 = local_170;
                *(uint32_u *)(*(uint64_u *)v298->f0x550_64 + v305 + 4) = v271->f0x4_32;
                if (!v293) {
                    v306 = 1;
                    do {
                        v307 = (struct s_141918500_56 *)v298->f0x550_64;
                        v308 = (void *)v271 + ((uint64_t)v306 << 3);
                        *(uint32_u *)local_1d8 = *(uint32_u *)(v307->f0x0_64 + v305) + *(uint32_u *)v308;
                        *(uint32_u *)&local_1d8[4] = *(uint32_u *)(v308 + 4);
                        v309 = v307->f0x8_64;
                        if (v307->f0x10_64 <= v309) {
                            sub_141753c30(v307, (uint32_t)(((int64_t)(v309 - v307->f0x0_64) >> 3 << 1) + 2));
                            v298 = (struct s_141918500_55 *)local_1f0;
                            v305 = local_170;
                            v271 = *(ptr_u *)local_150;
                        }
                        *(uint64_u *)v307->f0x8_64 = *(uint64_u *)local_1d8;
                        v307->f0x8_64 = v307->f0x8_64 + 8;
                        v310 = v306 + 1;
                        v306 = v310;
                    } while (v306 < (uint32_t)((uint64_t)v285 >> 3));
                }
                *(uint128_u *)local_c0 = 0;
                local_b0 = 0;
                *(uint128_u *)local_d8 = 0;
                local_c8 = 0;
                *(uint32_u *)local_90 = 0x20100;
                *(uint32_u *)&local_90[4] = 0x3010403;
                local_88 = 0x5040205;
                local_200 = 0;
                v311 = *(ptr_u *)&local_c0[8];
                v312 = *(ptr_u *)local_c0;
                local_1e0 = (uint64_t)v311;
                if (*(uint32_u *)local_1b8 != 0) {
                    v313 = 0;
                    v314 = 0;
                    do {
                        v315 = v313 * 56;
                        *(uint64_u *)local_80 = v315;
                        v316 = (void *)local_168;
                        v317 = (void *)((uint64_t)*(uint32_u *)(v316 + v315 + 48) * 48 + v298->f0x338_64);
                        *(ptr_u *)local_1d8 = v317;
                        v318 = local_1c0;
                        v319 = 0;
                        do {
                            if (*(uint32_u *)(v317 + ((uint64_t)v319 << 2)) == v318) break;
                            v320 = v319 + 1;
                            v319 = v320;
                        } while (v320 < 4);
                        *(uint8_t *)local_208 = v319;
                        local_170 = (uint64_t)v317;
                        *(uint64_u *)local_1c8 = 4;
                        v321 = v318;
                        v322 = 4;
                        do {
                            v323 = *(uint32_u *)v317;
                            local_1fc = v323;
                            if (v323 == (uint32_t)v321) {
                                v324 = v322;
                                goto continue_b278;
                            }
                            if (v314 > (uint64_t)v311) {
                                v325 = v323;
                            } else {
                                v326 = (uint64_t)v311 - (uint64_t)v312;
                                *(uint64_u *)local_1f8 = v326;
                                v327 = v326 >> 2;
                                *(uint64_u *)local_1b0 = v327;
                                v328 = (v327 << 1) + 2;
                                if (v312 != NULL) {
                                    v329 = (int64_t)(v314 - (uint64_t)v312) >> 2;
                                } else {
                                    v329 = 0;
                                }
                                if (v329 >= v328) {
                                    v325 = v323;
                                } else {
                                    v330 = (uint64_t)v328 << 2;
                                    *(uint64_u *)local_70 = v330;
                                    v331 = *(ptr_u *)&g_1425578d0;
                                    v332 = (void *)VCALL(v331, 2)(v331, v330, 289, v321) /* likely */;
                                    local_1e8 = (uint64_t)v332;
                                    v333 = (uint64_t)v312 > local_1e0 ? 0 : (*(uint64_u *)local_1f8 + 3) >> 2;
                                    if (v333 == 0) {
                                        v334 = __clobbered_r8;
                                    } else {
                                        v334 = (uint64_t)v312 - (uint64_t)v332;
                                        v335 = v332;
                                        v336 = 0;
                                        do {
                                            *(uint32_u *)v335 = *(uint32_u *)(v335 + v334);
                                            v336 = v336 + 1;
                                            v335 = v335 + 4;
                                        } while (v336 != v333);
                                    }
                                    if (v312 != NULL) {
                                        v337 = *(ptr_u *)&g_1425578d0;
                                        VCALL(v337, 5)(v337, v312, v334, v332) /* likely */;
                                        v332 = (void *)local_1e8;
                                    }
                                    v314 = *(uint64_u *)local_70 + (uint64_t)v332;
                                    local_b0 = v314;
                                    v311 = v332 + ((uint64_t)*(uint32_u *)local_1b0 << 2);
                                    *(ptr_u *)local_c0 = v332;
                                    v325 = local_1fc;
                                    v321 = local_1c0;
                                    v312 = v332;
                                }
                                v317 = (void *)local_170;
                                v322 = *(uint64_u *)local_1c8;
                            }
                            *(uint32_u *)v311 = v325;
                            v311 = v311 + 4;
                            local_1e0 = (uint64_t)v311;
                            *(ptr_u *)&local_c0[8] = v311;
                            v324 = v322;
                        continue_b278:
                            v317 = v317 + 4;
                            local_170 = (uint64_t)v317;
                            v322 = v324 - 1;
                            *(uint64_u *)local_1c8 = v322;
                        } while (v324 != 1);
                        v338 = *(uint32_u *)(*(uint64_u *)local_80 + local_168 + 32);
                        v339 = *(ptr_u *)local_1d8;
                        if (v338 < 1) {
                            v340 = *(uint8_t *)local_208;
                        } else {
                            v340 = *(uint8_t *)local_208;
                            *(uint32_u *)(v339 + (v340 << 2)) = (uint32_t)local_138 - 1 + v338;
                        }
                        v341 = (uint64_t)&local_138 + (uint64_t)(uint8_t)v340 * 3;
                        v342 = (uint64_t)v339 + ((uint64_t)*(uint8_t *)(v341 + 168) << 2) + 16;
                        *(uint32_u *)v342 = *(uint32_u *)v342 & 0x7fffffff;
                        v343 = (uint64_t)v339 + ((uint64_t)*(uint8_t *)(v341 + 169) << 2) + 16;
                        *(uint32_u *)v343 = *(uint32_u *)v343 & 0x7fffffff;
                        v344 = (uint64_t)v339 + ((uint64_t)*(uint8_t *)(v341 + 170) << 2) + 16;
                        *(uint32_u *)v344 = (uint128_t)*(uint32_u *)v344 & 0x7fffffff;
                        v345 = local_200 + 1;
                        local_200 = v345;
                        v313 = v345;
                        v298 = (struct s_141918500_55 *)local_1f0;
                    } while (v345 < *(uint32_u *)local_1b8);
                }
                v346 = v311 - 4;
                *(ptr_u *)local_1d8 = v346;
                v347 = v312;
                do {
                    v348 = *(uint32_u *)(v347 + ((int64_t)((uint64_t)v346 - (uint64_t)v347) >> 4 << 2));
                    if ((uint64_t)v347 > (uint64_t)v346) {
                        v349 = v347;
                        v350 = v346;
                    } else {
                        v349 = v347;
                        do {
                            while (*(uint32_u *)v349 < v348) {
                                v349 = v349 + 4;
                            }
                            while (v348 < *(uint32_u *)v346) {
                                v346 = v346 - 4;
                            }
                            if ((uint64_t)v349 > (uint64_t)v346) break;
                            if (v349 != v346) {
                                v351 = *(uint32_u *)v349;
                                *(uint32_u *)v349 = *(uint32_u *)v346;
                                *(uint32_u *)v346 = v351;
                            }
                            v349 = v349 + 4;
                            v346 = v346 - 4;
                        } while ((uint64_t)v349 <= (uint64_t)v346);
                        v350 = *(ptr_u *)local_1d8;
                    }
                    if ((uint64_t)v347 >= (uint64_t)v346) {
                        v346 = v350;
                    } else {
                        sub_14191d530(v347, v346);
                        v346 = *(ptr_u *)local_1d8;
                    }
                    v347 = v349;
                } while ((uint64_t)v347 < (uint64_t)v346);
                local_200 = 0;
                v352 = local_1e0 - (uint64_t)v312;
                v353 = v352 >> 2;
                local_1e0 = v353;
                v354 = *(ptr_u *)&local_d8[8];
                if ((uint32_t)((uint64_t)v352 >> 2) == 0) {
                    v355 = 0;
                } else {
                    local_1d0 = (uint64_t)v354;
                    v356 = 0;
                    v357 = *(uint64_u *)local_1b8;
                    do {
                        v358 = *(uint32_u *)(v312 + ((uint64_t)(uint32_t)v356 << 2));
                        if (v357 != 0) {
                            v359 = (void *)local_168;
                            v360 = 0;
                            for (;;) {
                                if (*(uint32_u *)(v359 + 8) == v358 || *(uint32_u *)(v359 + 12) == v358 || *(uint32_u *)(v359 + 16) == v358) {
                                    v361 = *(uint32_u *)(v359 + 32);
                                    if (v361 == -1) break;
                                    v362 = v360 + 1;
                                    if (v362 >= v357) break;
                                    v363 = v359 + 68;
                                    v364 = v362;
                                    while ((*(uint32_u *)(v363 - 4) != v358 && *(uint32_u *)v363 != v358 && *(uint32_u *)(v363 + 4) != v358) || *(uint32_u *)(v363 + 20) == v361) {
                                        v365 = v364 + 1;
                                        if (v365 >= v357) goto break_b327;
                                        v363 = v363 + 56;
                                        v364 = v365;
                                    }
                                    v366 = local_c8;
                                    if (v366 <= (uint64_t)v354) {
                                        v367 = *(uint64_u *)local_d8;
                                        v368 = v354 - v367;
                                        *(ptr_u *)local_1f8 = v368;
                                        v369 = (int64_t)v368 >> 2;
                                        *(uint64_u *)local_1b0 = v369;
                                        v370 = (v369 << 1) + 2;
                                        if (v367 != 0) {
                                            v371 = (int64_t)(v366 - v367) >> 2;
                                        } else {
                                            v371 = 0;
                                        }
                                        if (v371 < v370) {
                                            v372 = (uint64_t)v370 << 2;
                                            *(uint64_u *)local_70 = v372;
                                            v373 = *(ptr_u *)&g_1425578d0;
                                            v374 = VCALL(v373, 2)(v373, v372, 289, v354) /* likely */;
                                            local_1e8 = v374;
                                            v375 = *(uint64_u *)local_d8;
                                            v376 = v375 > local_1d0 ? 0 : (*(uint64_u *)local_1f8 + 3) >> 2;
                                            v377 = (void *)v374;
                                            v378 = 0;
                                            while (v378 != v376) {
                                                *(uint32_u *)v377 = *(uint32_u *)(v377 + (v375 - v374));
                                                v378 = v378 + 1;
                                                v377 = v377 + 4;
                                            }
                                            if (v375 != 0) {
                                                v379 = *(ptr_u *)&g_1425578d0;
                                                VCALL(v379, 5)(v379, v375, v378, v376) /* likely */;
                                                v374 = local_1e8;
                                            }
                                            local_c8 = *(uint64_u *)local_70 + v374;
                                            v354 = (void *)(v374 + ((uint64_t)*(uint32_u *)local_1b0 << 2));
                                            *(uint64_u *)local_d8 = v374;
                                            v356 = local_200;
                                            v353 = local_1e0;
                                        }
                                    }
                                    *(uint32_u *)v354 = v358;
                                    v354 = v354 + 4;
                                    local_1d0 = (uint64_t)v354;
                                    *(ptr_u *)&local_d8[8] = v354;
                                    v357 = *(uint64_u *)local_1b8;
                                    break;
                                }
                                v380 = v360 + 1;
                                if (v380 >= v357) break;
                                v359 = v359 + 56;
                                v360 = v380;
                            }
                        }
                    break_b327:
                        v381 = v356 + 1;
                        if (v381 >= (uint32_t)v353) goto continue_b331;
                        v382 = v381;
                        while (*(uint32_u *)(v312 + ((uint64_t)(uint32_t)v356 << 2)) == *(uint32_u *)(v312 + (v382 << 2))) {
                            v356 = (uint32_t)v382;
                            v383 = (uint32_t)v382 + 1;
                            if (v383 >= (uint32_t)v353) break;
                            v382 = v383;
                        }
                    continue_b331:
                        v384 = (uint32_t)v356 + 1;
                        local_200 = v384;
                        v356 = v384;
                    } while (v384 < (uint32_t)v353);
                    v355 = v384;
                }
                v385 = *(ptr_u *)local_d8;
                v386 = (uint64_t)v354 - (uint64_t)v385;
                v387 = v386 >> 2;
                local_1d0 = v387;
                if ((uint32_t)((uint64_t)v386 >> 2) == 0) {
                } else {
                    v388 = (struct s_141918500_57 *)local_1f0;
                    v389 = 0;
                    do {
                        v390 = *(uint32_u *)(v385 + ((uint64_t)v389 << 2));
                        v355 = v388->f0x278_64;
                        v391 = (void *)(v355 + (v390 << 1));
                        v392 = *(uint16_u *)v391;
                        if (((uint8_t)v392 & 1) == 0) {
                            *(uint16_u *)v391 = v392 | 8;
                        }
                        if (local_a0 != 0) {
                            sub_141918500(v388, v390, 0) /* likely */;
                            v387 = local_1d0;
                            v355 = __clobbered_r8;
                        }
                        v393 = v389 + 1;
                        v389 = v393;
                    } while (v389 < (uint32_t)v387);
                    v312 = *(ptr_u *)local_c0;
                }
                v394 = (struct s_141918500_58 *)local_1f0;
                v394->f0x232_16 = 257;
                v394->f0x231_8 = 1;
                if (v385 != NULL) {
                    v395 = *(ptr_u *)&g_1425578d0;
                    VCALL(v395, 5)(v395, v385, v355, v387) /* likely */;
                }
                if (v312 != NULL) {
                    v396 = *(ptr_u *)&g_1425578d0;
                    VCALL(v396, 5)(v396, v312) /* likely */;
                }
                v397 = *(ptr_u *)&g_1425578d0;
                VCALL(v397, 5)(v397, *(uint64_u *)local_150) /* likely */;
                v398 = *(uint64_u *)local_128;
                if (v398 != 0) {
                    v399 = *(ptr_u *)&g_1425578d0;
                    VCALL(v399, 5)(v399, v398) /* likely */;
                }
                v44 = 1;
            } else {
                sub_141748260(206, "..\\..\\Core\\Common\\src\\cloth\\Cloth.cpp", 5744, 0, "Could not tear softbody; buffer full!");
                v400 = *(uint64_u *)local_190 + local_198;
                *(uint16_u *)v400 = *(uint16_u *)v400 | 0x1000;
                v44 = 0;
            }
        }
    }
    v401 = *(uint64_u *)local_188;
    if (v401 != 0) {
        v402 = *(ptr_u *)&g_1425578d0;
        VCALL(v402, 5)(v402, v401) /* likely */;
    }
    v403 = local_168;
    if (v403 != 0) {
        v404 = *(ptr_u *)&g_1425578d0;
        VCALL(v404, 5)(v404, v403) /* likely */;
    }
    return v44;
}
