/* sub_141157f60 @ 0x141157f60
 * 6908 bytes, 262 blocks, 1663 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141157f7a __chkstk
 *   0x141158004 sub_14115d220
 *   0x14115801a sub_14115d220
 *   0x141158032 sub_14115d220
 *   0x14115804a sub_14115d220
 *   0x141158051 sub_14115d320
 *   0x14115806e sub_141171b60
 *   0x141158095 sub_141171b60
 *   0x1411580b9 sub_141171b60
 *   0x1411580e0 sub_141171b60
 *   0x141158120 sub_1411511e0
 *   0x141158745 sub_14112e580
 *   0x1411587e9 sub_14112e580
 *   0x141158b64 sub_14112e580
 *   0x141158b93 sub_141150d80
 *   0x141159020 sub_14112e580
 *   0x141159050 sub_141150d80
 *   0x141159441 sub_14112e580
 *   0x141159474 sub_141150d80
 *   0x141159938 sub_1411512a0
 *   0x141159968 sub_14115cba0
 *   0x141159985 sub_141171b60
 *   0x1411599ac sub_141171b60
 *   0x1411599d0 sub_141171b60
 *   0x1411599f4 sub_141171b60
 *   0x141159a44 __security_check_cookie
 * structure: 134 ifs, 0 switches, 22 loops, 18 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141157f60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58, i32 a11@stack+0x60, i64 a12@stack+0x68, i64 a13@stack+0x70, i32 a14@stack+0x78, i32 a15@stack+0x80, i64 a16@stack+0x88)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 104 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411512a0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141157f60_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141157f60_32 * */
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141157f60_3) == 132, "");

struct s_141157f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141157f60_32) == 24, "");

struct s_141157f60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141157f60_33) == 16, "");

struct s_141157f60_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141157f60_34) == 8, "");

struct s_141157f60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141157f60_35) == 5, "");

struct s_141157f60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141157f60_36) == 5, "");

struct s_141157f60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141157f60_37) == 420, "");

struct s_141157f60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141157f60_38) == 20, "");

// 0x141157f60 sub_141157f60 (6908 bytes)
// likely: that there is no result (heuristic)
void sub_141157f60(uint64_t a1, void *a2, uint64_t a3, struct s_141157f60_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint64_t a13, uint64_t a14, uint32_t a15, uint32_t a16, uint64_t a17)
{
    void *v1, *v2, *v27, *v53, *v56, *v63, *v71, *v72, *v75, *v85, *v93, *v96, *v104, *v109, *v110, *v112,
        *v123, *v124, *v131, *v133, *v136, *v150, *v151, *v157, *v164, *v165, *v168, *v169, *v173, *v185,
        *v186, *v188, *v193, *v195, *v201, *v210, *v214, *v218, *v224, *v230, *v231, *v234, *v238, *v256,
        *v268, *v269, *v274, *v277, *v284, *v285, *v292, *v306, *v310, *v313, *v321, *v323, *v339, *v340,
        *v347, *v355, *v380;
    int32_t v3, v8, v10, v12, v13, v18, v19, v21, v22, v29, v34, v37, v38, v41, v44, v54, v55, v62, v64,
        v70, v73, v74, v77, v80, v83, v86, v89, v92, v97, v101, v102, v126, v128, v130, v132, v142, v143,
        v144, v145, v148, v149, v158, v159, v162, v163, v167, v175, v177, v189, v199, v203, v205, v208,
        v209, v212, v213, v216, v225, v226, v228, v229, v233, v237, v239, v240, v241, v242, v246, v247,
        v249, v250, v251, v252, v254, v259, v260, v263, v264, v266, v278, v279, v282, v283, v286, v289,
        v290, v291, v293, v294, v297, v301, v305, v307, v311, v316, v317, v318, v324, v325, v343, v346,
        v351, v377;
    uint32_t v4, v7, v9, v11, v23, v24, v25, v28, v31, v32, v35, v50, v52, v59, v60, v61, v66, v67, v68,
        v69, v76, v84, v88, v90, v91, v95, v99, v105, v107, v111, v113, v117, v118, v119, v127, v129,
        v135, v137, v139, v140, v146, v147, v155, v156, v161, v166, v172, v174, v178, v179, v181, v192,
        v200, v202, v204, v207, v211, v215, v222, v223, v232, v248, v253, v255, v261, v262, v273, v275,
        v276, v281, v298, v300, v303, v304, v308, v309, v312, v319, v320, v326, v327, v333, v341, v344,
        v345, v348, v356, v360, v361, v363, v364, v367, v368, v369, v373, v375, v379, v381;
    uint64_t v5, v15, v17, v20, v26, v30, v33, v39, v40, v42, v49, v51, v78, v81, v87, v94, v98, v103,
        v106, v108, v114, v121, v134, v141, v152, v153, v160, v170, v182, v184, v190, v191, v194, v196,
        v197, v198, v206, v217, v219, v220, v227, v235, v236, v243, v244, v245, v258, v267, v270, v271,
        v280, v287, v295, v296, v299, v314, v322, v328, v329, v331, v332, v337, v349, v350, v353, v357,
        v359, v362, v365, v366, v372, v374, v378;
    struct s_141157f60_32 *v6;
    int64_t v14, v45, v48, v79, v100, v115, v122, v138, v171, v180, v257, v288, v302, v330, v334, v338,
        v354, v370;
    uint8_t v16, v57, v58, v82, v116, v120, v125, v176, v183, v187, v315, v335, v336, v342, v352, v358,
        v371;
    bool v36, v154, v221, v265, v272;
    struct s_141157f60_33 *v43;
    struct s_141157f60_34 *v46, *v47;
    struct s_141157f60_36 *v65;
    struct s_141157f60_38 *v376;
    uint64_t local_11f8;
    uint32_t local_11d8;
    uint8_t local_11d4[4];
    uint32_t local_11d0;
    uint32_t local_11cc;
    uint32_t local_11c8;
    uint64_t local_11c0;
    uint32_t local_11b8;
    uint32_t local_11b0;
    uint32_t local_11a8;
    uint64_t local_11a0;
    uint32_t local_1198;
    uint32_t local_1194;
    uint32_t local_1190;
    uint8_t local_1188[8];
    uint64_t local_1180;
    uint8_t local_1178[8];
    uint32_t local_1170;
    uint64_t local_1168;
    uint64_t local_1160;
    uint64_t local_1158;
    uint64_t local_1150;
    uint64_t local_1148;
    uint64_t local_1140;
    uint32_t local_1138;
    uint64_t local_1130;
    uint64_t local_1128;
    uint64_t local_1120;
    uint64_t local_1118;
    uint64_t local_1110;
    uint8_t local_10d8[1024];
    uint32_t local_cd8;
    uint32_t local_abc;
    uint32_t local_aa0;
    uint32_t local_a9c;
    uint8_t local_a98[448];
    uint8_t local_8d8[128];
    uint8_t local_858[1024];
    uint8_t local_458[1024];

    __chkstk();
    v1 = (void *)a6;
    v2 = (void *)a10;
    v3 = a8;
    v4 = a7;
    local_1128 = a13;
    local_1150 = a14;
    local_1110 = a3;
    local_11c0 = (uint64_t)a2;
    local_1120 = a1;
    local_1118 = (uint64_t)v1;
    local_1158 = (uint64_t)v2;
    if (v3 <= 65535) {
        if (a4->f0x80_32 != v4) {
            sub_14115d320(v1);
        } else {
            v5 = a4->f0x60_64;
            sub_14115d220(v1, v5, 1);
            sub_14115d220(v1 + 1024, v5 + 1024, 1);
            sub_14115d220(v1 + 2048, v5 + 2048, 2);
            sub_14115d220(v1 + 3072, v5 + 3072, 2);
        }
    }
    sub_141171b60(v1, local_10d8, 256, 0, 240);
    sub_141171b60(v1 + 1024, &local_cd8, 256, 16, 240);
    sub_141171b60(v1 + 2048, local_858, 256, 0, 240);
    sub_141171b60(v1 + 3072, local_458, 256, 0, 240);
    v6 = (struct s_141157f60_32 *)a4->f0x10_64;
    if ((int32_t)a4->f0x4_32 < 7) {
        v7 = a15;
    } else {
        v8 = v6->f0x4_32;
        v7 = v8 < 3 ? 3 : v8;
    }
    v9 = a16;
    local_1194 = v7;
    sub_1411511e0(local_8d8, v7, v9, v6);
    v10 = v6->f0x14_32;
    v11 = v4 != 1 ? (uint32_t)0xffffffff : 0;
    *(uint32_u *)local_11d4 = v11;
    if (v10 < 1) {
        local_1138 = 0x40000000;
    } else {
        local_1138 = v10 > 1073741824 ? 1073741824 : v10;
    }
    v12 = a9;
    local_11a8 = v3;
    if (v3 >= v12) {
        v13 = v3;
        *(uint32_u *)local_1110 = *(uint32_u *)(a2 + (int64_t)v13 * 20 + 12);
        return;
    }
    v14 = (uint32_t)v3;
    v15 = (uint32_t)v12;
    v16 = v11;
    v17 = (int32_t)a12;
    for (;;) {
        v18 = v14 + 1024;
        local_1190 = v14;
        local_11d8 = v14;
        v19 = v18 < (int32_t)v15 ? (uint32_t)v18 : (uint32_t)v15;
        v20 = (uint32_t)v14;
        v21 = v14 + 4096;
        local_11b0 = v19;
        v22 = v21 < (int32_t)v15 ? (uint32_t)v21 : (uint32_t)v15;
        local_1170 = v22;
        local_1198 = 0;
        if (v19 <= v22) {
            v23 = v20;
            v24 = 0;
            v25 = v19;
            for (;;) {
                if ((uint32_t)v20 == (uint32_t)v15) break;
                v26 = (int32_t)v20;
                v27 = v2 + v26;
                v28 = local_abc;
                v29 = (uint32_t)v20 - v23;
                local_11b8 = *(uint32_u *)v27;
                local_1148 = v26;
                local_11a0 = (uint64_t)v27;
                if (v29 >= 1) {
                    v30 = (int64_t)(int32_t)v23 * 20 + (uint64_t)a2;
                    v31 = *(uint32_u *)(v30 + 12);
                    v32 = v24 + *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(v27 - 1) - (*(uint8_t *)(v27 + (int32_t)~v31) & v16)) << 2) + 64);
                    local_1198 = v32;
                    v33 = v26 * 20 + (uint64_t)a2;
                    v34 = *(uint32_u *)v33;
                    if (v34 == 2147483647) {
                        v14 = local_11a8;
                    } else {
                        v35 = local_cd8;
                        v36 = v29 < 64;
                        if (v36) {
                            v37 = v34;
                        } else {
                            v38 = ((uint32_t)(v29 - 64) > 251 ? (uint32_t)768 : 256) + v35 + v32 + *(uint32_u *)v30;
                            if (v38 >= v34) {
                                v37 = v34;
                            } else {
                                *(uint32_u *)v33 = v38;
                                *(uint32_u *)(v33 + 8) = v29;
                                *(uint32_u *)(v33 + 4) = 0;
                                *(uint32_u *)(v33 + 12) = v31;
                                *(uint32_u *)(v33 + 16) = 0;
                                v37 = v38;
                            }
                        }
                        if (*(int32_u *)(v33 + 4) < 2) {
                            v14 = local_11a8;
                        } else {
                            v39 = *(uint32_u *)v30;
                            if (v29 < 8) {
                                v40 = 0;
                            } else if (v36) {
                                v40 = ((uint32_t)(v29 - 8) / 7 + 1) * v28;
                            } else {
                                v40 = ((uint32_t)(v29 - 64) > 251 ? (uint32_t)856 : 344) + v35;
                            }
                            v14 = local_11a8;
                            if ((int32_t)((uint32_t)(v40 + v39) + v32) >= v37) {
                                local_1190 = v20;
                                local_1198 = 0;
                            }
                        }
                    }
                }
                v41 = v20 + 8;
                if (v41 >= (int32_t)v25) {
                    v42 = v26 * 20;
                    v43 = a2 + v42;
                    if (*(uint32_u *)v43 != 0x7fffffff && *(int32_u *)((void *)v43 + 4) >= 2 && (int32_t)((uint32_t)v20 - (uint32_t)v14) >= 1024) {
                        v44 = v20 + 1;
                        v45 = (int32_t)v25;
                        if (v44 > (int32_t)v25) {
                            v25 = v20;
                            v17 = (int32_t)a12;
                            goto L_b225;
                        }
                        v46 = a2 + (int64_t)v44 * 20;
                        v47 = v46;
                        v48 = v44;
                        while (v47->f0x0_32 == 0x7fffffff || (int32_t)v47->f0x4_32 <= 1) {
                            v48 = v48 + 1;
                            if (v48 > v45) {
                                v49 = v45 - v44 + 1;
                                do {
                                    v46->f0x0_64 = 0x7fffffff;
                                    v46 = (void *)v46 + 20;
                                    v49 = v49 - 1;
                                } while (v49 != 0);
                                v25 = v20;
                                v17 = (int32_t)a12;
                                goto L_b225;
                            }
                            v47 = (void *)v47 + 20;
                        }
                        local_1130 = v42;
                        local_1180 = (uint64_t)v43;
                        v50 = *(uint32_u *)v43;
                        goto L_b41;
                    }
                }
                v51 = v26 * 20;
                local_1130 = v51;
                v43 = a2 + v51;
                local_1180 = (uint64_t)v43;
                v52 = *(uint32_u *)v43;
                if (v52 == 0x7fffffff) {
                    v53 = (void *)local_11a0;
                    goto L_b52;
                }
                v50 = v52;
            L_b41:
                v53 = (void *)local_11a0;
                v54 = v20 + 7;
                if (v54 < (int32_t)v15) {
                    v55 = v43->f0xc_32;
                    v15 = (uint64_t)v53 - v55;
                    if (*(uint8_t *)(v53 + 6) != *(uint8_t *)(v15 + 6)) {
                        v56 = v53;
                        v57 = *(uint32_u *)local_11d4;
                    } else {
                        v58 = *(uint32_u *)local_11d4;
                        v56 = (void *)local_11a0;
                        v59 = *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(v53 + 5) - (*(uint8_t *)(v15 + 5) & v58)) << 2) + 64) + *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(local_11a0 + 4) - (*(uint8_t *)(v15 + 4) & v58)) << 2) + 64) + *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(v56 + 3) - (*(uint8_t *)(v15 + 3) & *(uint8_t *)local_11d4)) << 2) + 64) + *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(v56 + 2) - (*(uint8_t *)(v15 + 2) & *(uint8_t *)local_11d4)) << 2) + 64) + *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(v56 + 1) - (*(uint8_t *)(v15 + 1) & *(uint8_t *)local_11d4)) << 2) + 64);
                        v60 = *(uint32_u *)local_11d4;
                        v61 = v50 + (v59 + *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)v56 - (*(uint8_t *)v15 & (uint8_t)v60)) << 2) + 64));
                        v62 = local_aa0 + v61;
                        v63 = a2 + (v26 + 7) * 20;
                        if (v62 >= *(int32_u *)v63) {
                            v57 = v60;
                            v50 = v61;
                        } else {
                            *(uint32_u *)v63 = v62;
                            *(uint32_u *)(v63 + 4) = 1;
                            v64 = (int32_t)v25 <= v54 ? (uint32_t)v54 : v25;
                            *(uint32_u *)(v63 + 8) = 6;
                            local_11b0 = v64;
                            *(uint32_u *)(v63 + 12) = v55;
                            *(uint32_u *)(v63 + 16) = 0;
                            v57 = v60;
                            v50 = v61;
                            v25 = v64;
                        }
                    }
                    v65 = (struct s_141157f60_36 *)local_11a0;
                    v53 = (void *)local_11a0;
                    v66 = *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(v56 + 5) - (*(uint8_t *)(v56 + (5 - v55)) & v57)) << 2) + 64) + *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(v65->f0x4_8 - (*(uint8_t *)((void *)v65 + (4 - v55)) & v57)) << 2) + 64) + *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(v53 + 3) - (*(uint8_t *)(v53 + (3 - v55)) & v57)) << 2) + 64);
                    v67 = v66 + *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(v53 + 2) - (*(uint8_t *)(v53 + (2 - v55)) & v57)) << 2) + 64) + *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(v53 + 1) - (*(uint8_t *)(v53 + (1 - v55)) & v57)) << 2) + 64);
                    v68 = v67 + *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(v53 + 6) - (*(uint8_t *)(v53 + (6 - v55)) & v57)) << 2) + 64) + *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)v53 - (v57 & *(uint8_t *)v15)) << 2) + 64);
                    v69 = v50 + v68;
                    v70 = v28 + v69;
                    v71 = a2 + v26 * 20;
                    v72 = v71 + 140;
                    if (v70 < *(int32_u *)v72) {
                        *(uint32_u *)v72 = v70;
                        *(uint32_u *)(v71 + 144) = 0;
                        v73 = (int32_t)v25 <= v54 ? (uint32_t)v54 : v25;
                        *(uint32_u *)(v71 + 148) = 7;
                        local_11b0 = v73;
                        *(uint32_u *)(v71 + 152) = v55;
                        *(uint32_u *)(v71 + 156) = 0;
                        v25 = v73;
                    }
                    if (*(uint8_t *)(v53 + 7) == *(uint8_t *)(v15 + 7)) {
                        v74 = local_a9c + v69;
                        v75 = a2 + (v26 + 8) * 20;
                        if (v74 < *(int32_u *)v75) {
                            *(uint32_u *)v75 = v74;
                            *(uint32_u *)(v75 + 4) = 1;
                            *(uint32_u *)(v75 + 8) = 7;
                            local_11b0 = (int32_t)v25 <= v41 ? (uint32_t)v41 : v25;
                            *(uint32_u *)(v75 + 12) = v55;
                            *(uint32_u *)(v75 + 16) = 0;
                        }
                    }
                }
            L_b52:
                v76 = local_11b8;
                v77 = local_1194;
                local_11c8 = 0;
                v78 = (v26 << 5) + local_1128;
                local_11cc = 0;
                v79 = 0;
                v80 = 0;
                v81 = 0;
                v82 = 0;
                v83 = 0;
                v84 = 0;
                do {
                    v85 = (void *)(v78 + (v79 << 3));
                    v86 = *(uint32_u *)v85;
                    if (v86 < v77) break;
                    v87 = local_1150;
                    v88 = *(uint32_u *)(v85 + 4);
                    if ((uint64_t)v53 + v86 <= v87) {
                        v89 = v86;
                    } else {
                        v89 = (uint32_t)v87 - (uint32_t)(uint64_t)v53;
                    }
                    if (v88 >= local_1138) {
                        v84 = local_11cc;
                    } else {
                        if (v88 > 7) {
                            v84 = v88;
                        } else {
                            v90 = v88;
                            do {
                                v91 = v90 + v88;
                                v90 = v91;
                            } while (v90 < 8);
                            if ((int64_t)(uint64_t)v91 > (int64_t)((uint64_t)v53 - a17)) {
                                v84 = local_11cc;
                                goto continue_b70;
                            }
                            v53 = v53 - v91;
                            if (v76 == *(uint32_u *)v53) {
                                v89 = (uint32_t)(sub_14112e580(local_11a0 + 4, v53 + 4, v87) + 4);
                                v53 = (void *)__clobbered_rdx;
                                v83 = local_11c8;
                            } else {
                                v89 = 0;
                            }
                            v92 = local_1194;
                            if (v89 < v92) {
                                v77 = v92;
                                v53 = (void *)local_11a0;
                                v84 = local_11cc;
                                goto continue_b70;
                            }
                            v84 = v91;
                            v77 = v92;
                        }
                        v93 = (void *)local_11a0;
                        if (v89 < *(int32_u *)((void *)&local_1118 + ((uint64_t)(31 - (uint32_t)(v84 == 0 ? (uint64_t)v53 : (uint64_t)(31 - clz32(v84)))) << 2) + 2112)) {
                            v53 = v93;
                            v84 = local_11cc;
                        } else {
                            v80 = v80 + 1;
                            v94 = (uint64_t)&local_1118 + (v81 << 3);
                            *(uint32_u *)(v94 + 16) = v89;
                            *(uint32_u *)(v94 + 20) = v84;
                            v81 = v81 + 1;
                            v95 = v84 > 0xffff ? 1 : (uint32_t)v82;
                            if (v89 <= v83) {
                                v82 = v95;
                                v53 = v93;
                                v84 = local_11cc;
                            } else {
                                local_11c8 = v89;
                                local_11cc = v84;
                                v53 = v93;
                                v82 = v89 > 90 ? 1 : v95;
                                v83 = v89;
                            }
                        }
                    }
                continue_b70:
                    v79 = v79 + 1;
                } while (v79 < 4);
                v25 = local_11b0;
                v96 = (void *)local_11a0;
                if (v76 == *(uint32_u *)(v53 - 8)) {
                    v97 = (uint32_t)(sub_14112e580(v96 + 4, v53 - 4, local_1150) + 4);
                } else {
                    v97 = 0;
                }
                if (v97 >= (int32_t)local_1194) {
                    v80 = v80 + 1;
                    v98 = (uint64_t)&local_1118 + (v81 << 3);
                    *(uint32_u *)(v98 + 16) = v97;
                    *(uint32_u *)(v98 + 20) = 8;
                    if (v97 > (int32_t)local_11c8) {
                        local_11c8 = v97;
                        local_11cc = 8;
                        v82 = v97 > 90 ? 1 : (uint32_t)v82;
                        v84 = 8;
                    }
                }
                v99 = local_11d8;
                v100 = v80;
                v101 = v99 - local_11a8;
                local_1168 = v100;
                v102 = v101 < 7 ? v101 : 7;
                local_1160 = v102;
                if (v82 == 0) {
                    v103 = v99;
                } else {
                    v104 = (void *)local_1180;
                    local_11d0 = 0;
                    local_11b8 = 1;
                    v105 = *(uint32_u *)v104;
                    *(uint32_u *)local_1188 = v105;
                    if (v102 < 1) {
                        v106 = v105;
                        v103 = v99;
                        v107 = 0;
                    } else {
                        v108 = 1;
                        v109 = (void *)local_11c0;
                        v107 = 0;
                        v110 = v96 - 1;
                        v106 = v105;
                        v111 = 1;
                        do {
                            v112 = v109 + (local_1148 - v108) * 20;
                            v113 = *(uint32_u *)v112;
                            *(uint32_u *)local_1178 = v113;
                            if (v113 == 0x7fffffff) goto continue_b91;
                            v114 = *(int32_u *)(v112 + 12);
                            if (v108 < 2) {
                                v115 = 0;
                                v116 = *(uint8_t *)local_11d4;
                                v117 = 0;
                                v118 = 0;
                                v119 = *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(v110 + v115) - (*(uint8_t *)(v110 - v114 + v115) & v116)) << 2) + 64);
                            } else {
                                v120 = *(uint32_u *)local_11d4;
                                v121 = ((v108 - 2) >> 1) + 1;
                                v122 = v121 << 1;
                                v123 = v110 + 1;
                                v118 = 0;
                                v117 = 0;
                                do {
                                    v124 = v123 + 2;
                                    v118 = v118 + *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(v123 - 1) - (*(uint8_t *)(v123 - v114 - 1) & v120)) << 2) + 64);
                                    v117 = v117 + *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)v123 - (*(uint8_t *)(v124 - v114 - 2) & v120)) << 2) + 64);
                                    v123 = v124;
                                    v121 = v121 - 1;
                                } while (v121 != 0);
                                v111 = local_11b8;
                                v106 = *(uint32_u *)local_1188;
                                if (v122 < (int64_t)v108) {
                                    v125 = v120;
                                    v119 = *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(v110 + v122) - (*(uint8_t *)(v110 - v114 + v122) & v125)) << 2) + 64);
                                } else {
                                    v119 = 0;
                                }
                            }
                            v109 = (void *)local_11c0;
                            v126 = *(uint32_u *)((void *)&local_1118 + (v108 << 2) + 1600) + v119 + v117 + v118 + *(uint32_u *)local_1178;
                            if (v126 >= (int32_t)v106) {
                                v107 = local_11d0;
                            } else {
                                *(uint32_u *)local_1188 = v126;
                                local_11d0 = v111;
                                v107 = v111;
                                v106 = (uint32_t)v126;
                            }
                        continue_b91:
                            v127 = v111 + 1;
                            v108 = v108 + 1;
                            local_11b8 = v127;
                            v110 = v110 - 1;
                            v111 = v127;
                        } while ((int64_t)v108 <= (int64_t)local_1160);
                        v103 = local_11d8;
                        v84 = local_11cc;
                        v100 = local_1168;
                        v25 = local_11b0;
                    }
                    v128 = local_11c8;
                    v129 = v106 + 64;
                    local_11b8 = v129;
                    if (v128 >= 91) {
                        v130 = (uint32_t)v128 + v103;
                        v131 = (void *)local_11c0;
                        v132 = v129 + 256;
                        local_1190 = v130;
                        v133 = v131 + (int64_t)v130 * 20;
                        if (v132 >= *(int32_u *)v133) {
                            v23 = v130;
                            goto L_b221;
                        }
                        *(uint32_u *)(v133 + 4) = v128;
                        *(uint32_u *)(v133 + 8) = v107;
                        *(uint32_u *)(v133 + 12) = v84;
                        v23 = v130;
                        v134 = (int64_t)v130 * 5;
                        v135 = v132;
                        goto L_b220;
                    }
                    v136 = (void *)local_11c0;
                    local_1180 = 0;
                    v137 = *(uint32_u *)(v136 + (int64_t)(int32_t)((uint32_t)v103 - v107) * 20 + 12);
                    *(uint32_u *)local_1188 = v137;
                    if (v100 >= 1) {
                        v138 = 0;
                        v139 = v137;
                        v140 = v129;
                        do {
                            v141 = (uint64_t)&local_1118 + (v138 << 3);
                            v142 = *(uint32_u *)(v141 + 20);
                            v143 = *(uint32_u *)(v141 + 16);
                            if (v142 < 65536 || (uint32_t)v142 == v139) goto continue_b120;
                            if (v143 < (int32_t)a16) break;
                            v144 = v143 - 5;
                            if (v144 < 24) {
                                v145 = v144;
                                v146 = 0xffffffff;
                            } else {
                                v145 = 2;
                                v146 = v143 - 29;
                            }
                            v147 = ((int32_t)(v142 - (uint32_t)v103 + a11) < 12582912 ? (uint32_t)896 : 1152) + *(uint32_u *)((void *)&local_1118 + ((int64_t)v145 << 2) + 1088) + v140;
                            if (v142 < 1048577) {
                                v148 = v147;
                            } else if (v142 < 4194305) {
                                v148 = v147 + 128;
                            } else {
                                v148 = v147 + 640;
                            }
                            if ((int32_t)v146 >= 0) {
                                v148 = v148 + (v146 > 251 ? (uint32_t)792 : 280);
                            }
                            v149 = v143 + v103;
                            v150 = v136 + (int64_t)v149 * 20;
                            if (v148 < *(int32_u *)v150) {
                                *(uint32_u *)v150 = v148;
                                *(uint32_u *)(v150 + 4) = v143;
                                *(uint32_u *)(v150 + 8) = v107;
                                *(uint32_u *)(v150 + 12) = v142;
                                *(uint32_u *)(v150 + 16) = 0;
                                v25 = (int32_t)v25 <= v149 ? (uint32_t)v149 : v25;
                            }
                            v151 = (void *)(local_11a0 + v143);
                            v152 = *(uint64_u *)(v151 - v142) ^ *(uint64_u *)v151;
                            v153 = (v152 + 0xfefefefefefefeff) & ~v152 & 0x8080808080808080;
                            v154 = v153 == 0;
                            if (!v154) {
                                v155 = v154 ? (uint64_t)v100 : ctz64(v153);
                                v156 = v155 >> 3;
                                if ((int32_t)(v156 + v143 + (uint32_t)v103) < (int32_t)a9) {
                                    v157 = (void *)(v156 + (uint64_t)v143 + local_11a0);
                                    v158 = (uint32_t)sub_14112e580(v157, v157 - v142, local_1150);
                                    if (v158 < 1) {
                                        v136 = (void *)local_11c0;
                                        v107 = local_11d0;
                                        v138 = local_1180;
                                    } else {
                                        v159 = v158 < 15 ? v158 : 15;
                                        v160 = sub_141150d80(v151, v156, (uint32_t)v142, local_10d8, *(uint32_u *)local_11d4);
                                        v136 = (void *)local_11c0;
                                        v161 = local_11d0;
                                        v138 = local_1180;
                                        v162 = v159 + v156 + v143 + local_11d8;
                                        v163 = (uint32_t)v160 + *(uint32_u *)((void *)&local_1118 + ((int64_t)(int32_t)(v156 + ((uint64_t)(uint32_t)(v159 + 16) << 3)) << 2) + 1088) + v148;
                                        v164 = v136 + (int64_t)v162 * 20;
                                        if (v163 < *(int32_u *)v164) {
                                            v165 = v164 + 16;
                                            *(uint8_t *)v165 = (uint8_t)(v155 >> 3);
                                            *(uint32_u *)v165 = *(uint32_u *)v165 & 0xff;
                                            *(uint32_u *)v165 = *(uint32_u *)v165 | (v159 << 8);
                                            *(uint32_u *)v164 = v163;
                                            *(uint32_u *)(v164 + 4) = v143;
                                            *(uint32_u *)(v164 + 8) = v161;
                                            *(uint32_u *)(v164 + 12) = v142;
                                            v25 = (int32_t)v25 <= v162 ? (uint32_t)v162 : v25;
                                        }
                                        v103 = local_11d8;
                                        v107 = v161;
                                    }
                                }
                                v100 = local_1168;
                            }
                            v140 = local_11b8;
                            v166 = v143 - 1;
                            v167 = v166 + v103;
                            v139 = *(uint32_u *)local_1188;
                            v168 = v136 + (int64_t)v167 * 20;
                            if (v148 < *(int32_u *)v168) {
                                *(uint32_u *)v168 = v148;
                                *(uint32_u *)(v168 + 4) = v166;
                                *(uint32_u *)(v168 + 8) = v107;
                                *(uint32_u *)(v168 + 12) = v142;
                                *(uint32_u *)(v168 + 16) = 0;
                                v25 = (int32_t)v25 <= v167 ? (uint32_t)v167 : v25;
                            }
                        continue_b120:
                            v138 = v138 + 1;
                            local_1180 = v138;
                        } while (v138 < v100);
                        local_11b0 = v25;
                    }
                }
                local_11b8 = 0x7fffffff;
                local_11cc = 0;
                *(uint64_u *)local_1178 = 0;
                if ((int64_t)local_1160 >= 0) {
                    v169 = (void *)local_11a0;
                    v131 = (void *)local_11c0;
                    v170 = local_1148;
                    local_1180 = (uint64_t)local_a98;
                    local_1140 = (uint64_t)v169;
                    v171 = 0;
                    v172 = 0;
                    do {
                        v173 = v131 + (v170 - v171) * 20;
                        v174 = *(uint32_u *)v173;
                        if (v174 == 0x7fffffff) goto continue_b192;
                        v175 = *(uint32_u *)(v173 + 12);
                        local_11d0 = v175;
                        if (v171 < 2) {
                            v176 = *(uint8_t *)local_11d4;
                            if (v171 < 1) {
                                v177 = v175;
                                v178 = 0;
                                v179 = 0;
                                v180 = 0;
                                v181 = 0;
                                v182 = v177;
                            } else {
                                v180 = 0;
                                v178 = 0;
                                v179 = 0;
                                v181 = *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(v169 + v180) - (*(uint8_t *)(v169 - v175 + v180) & v176)) << 2) + 64);
                                v182 = v175;
                            }
                        } else {
                            v183 = *(uint32_u *)local_11d4;
                            v184 = ((uint64_t)(v171 - 2) >> 1) + 1;
                            v180 = v184 << 1;
                            v185 = v169 + 1;
                            v179 = 0;
                            v178 = 0;
                            do {
                                v186 = v185 + 2;
                                v179 = v179 + *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(v185 - 1) - (*(uint8_t *)(v185 - v175 - 1) & v183)) << 2) + 64);
                                v178 = v178 + *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)v185 - (*(uint8_t *)(v186 - v175 - 2) & v183)) << 2) + 64);
                                v185 = v186;
                                v184 = v184 - 1;
                            } while (v184 != 0);
                            v172 = local_11cc;
                            v187 = *(uint8_t *)local_11d4;
                            if (v180 < *(int64_u *)local_1178) {
                                v188 = (void *)local_1140;
                                v181 = *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(v188 + v180) - (*(uint8_t *)(v188 - v175 + v180) & v187)) << 2) + 64);
                                v182 = v175;
                            } else {
                                v189 = v175;
                                v181 = 0;
                                v182 = v189;
                            }
                        }
                        v190 = local_1150;
                        v191 = local_11a0;
                        v192 = v178 + v181 + v179 + v174;
                        v193 = (void *)(v191 - v182);
                        local_11c8 = v192;
                        v194 = v190 - 8;
                        v195 = (void *)v191;
                        while ((uint64_t)v195 <= v194) {
                            v196 = *(uint64_u *)(v193 - v191 + (uint64_t)v195);
                            v197 = *(uint64_u *)v195;
                            if (v196 != v197) {
                                v198 = ((uint32_t)(v196 == v197 ? (uint64_t)v180 : ctz64(v196 ^ v197)) >> 3) - (uint32_t)v191 + (uint32_t)(uint64_t)v195;
                                goto L_b139;
                            }
                            v195 = v195 + 8;
                        }
                        v199 = (uint32_t)(uint64_t)v195 - (uint32_t)v191;
                        if (v199 + v191 >= v190) {
                            v200 = v199;
                            v198 = v200;
                        } else {
                            v201 = v193 + v199;
                            v202 = v199;
                            while (*(uint8_t *)(v201 + v182) == *(uint8_t *)v201) {
                                v203 = v202 + 1;
                                if (v203 + v191 >= v190) {
                                    v204 = v203;
                                    v198 = v204;
                                    goto L_b139;
                                }
                                v201 = v201 + 1;
                                v202 = v203;
                            }
                            v198 = v202;
                        }
                    L_b139:
                        if ((int32_t)v198 < 1) {
                            v205 = v192;
                            v170 = local_1148;
                            v206 = local_11d8;
                            v207 = local_11d0;
                        } else {
                            if ((int32_t)v198 > 90) {
                                v208 = v192 + 256;
                                v209 = local_11d8 + (uint32_t)v198;
                                local_1190 = v209;
                                v210 = v131 + (int64_t)v209 * 20;
                                if (v208 >= *(int32_u *)v210) {
                                    v23 = v209;
                                    goto L_b221;
                                }
                                *(uint32_u *)(v210 + 12) = local_11d0;
                                *(uint32_u *)(v210 + 4) = v198;
                                *(uint32_u *)(v210 + 8) = v172;
                                v23 = v209;
                                v134 = (int64_t)v209 * 5;
                                v135 = v208;
                                goto L_b220;
                            }
                            v211 = local_11d8;
                            if ((int32_t)v198 < 16) {
                                v212 = v198 + v211;
                                v213 = *(uint32_u *)((void *)&local_1118 + ((int64_t)(int32_t)((uint32_t)((v198 << 3) + 128) + v172) << 2) + 1088) + v192;
                                v214 = v131 + (int64_t)v212 * 20;
                                if (v213 < *(int32_u *)v214) {
                                    v215 = local_11d0;
                                    *(uint32_u *)v214 = v213;
                                    v216 = (int32_t)v25 <= v212 ? (uint32_t)v212 : v25;
                                    *(uint32_u *)(v214 + 4) = v198;
                                    local_11b0 = v216;
                                    *(uint32_u *)(v214 + 8) = v172;
                                    *(uint32_u *)(v214 + 12) = v215;
                                    *(uint32_u *)(v214 + 16) = 0;
                                    v25 = v216;
                                }
                                v217 = (int32_t)v198;
                                v218 = (void *)(v217 + v191);
                                v219 = *(uint64_u *)(v218 - v182) ^ *(uint64_u *)v218;
                                v220 = (v219 + 0xfefefefefefefeff) & ~v219 & 0x8080808080808080;
                                v221 = v220 == 0;
                                if (v221) {
                                    v206 = v211;
                                    v205 = v192;
                                    v131 = (void *)local_11c0;
                                    v207 = local_11d0;
                                } else {
                                    v222 = v221 ? (uint64_t)v211 : ctz64(v220);
                                    v223 = v222 >> 3;
                                    if ((int32_t)((uint32_t)(v223 + v198) + local_11d8) >= (int32_t)a9) {
                                        v206 = local_11d8;
                                        v205 = v192;
                                        v131 = (void *)local_11c0;
                                        v207 = local_11d0;
                                    } else {
                                        v224 = (void *)(v223 + v217 + v191);
                                        v225 = (uint32_t)sub_14112e580(v224, v224 - v182, local_1150);
                                        if (v225 < 1) {
                                            v206 = local_11d8;
                                            v205 = local_11c8;
                                            v131 = (void *)local_11c0;
                                            v207 = local_11d0;
                                        } else {
                                            v226 = v225 < 15 ? v225 : 15;
                                            v227 = sub_141150d80(v218, v223, local_11d0, local_10d8, *(uint32_u *)local_11d4);
                                            v131 = (void *)local_11c0;
                                            v205 = local_11c8;
                                            v228 = v226 + v223 + (uint32_t)v198 + local_11d8;
                                            v229 = (uint32_t)v227 + *(uint32_u *)((void *)&local_1118 + ((int64_t)(int32_t)(v223 + ((uint64_t)(uint32_t)(v226 + 16) << 3)) << 2) + 1088) + v213;
                                            v230 = v131 + (int64_t)v228 * 20;
                                            if (v229 >= *(int32_u *)v230) {
                                                v206 = local_11d8;
                                                v207 = local_11d0;
                                            } else {
                                                v231 = v230 + 16;
                                                *(uint8_t *)v231 = (uint8_t)(v222 >> 3);
                                                *(uint32_u *)v231 = *(uint32_u *)v231 & 0xff;
                                                v206 = local_11d8;
                                                *(uint32_u *)v231 = *(uint32_u *)v231 | (v226 << 8);
                                                *(uint32_u *)v230 = v229;
                                                v232 = local_11d0;
                                                v233 = (int32_t)v25 <= v228 ? (uint32_t)v228 : v25;
                                                *(uint32_u *)(v230 + 4) = v198;
                                                local_11b0 = v233;
                                                *(uint32_u *)(v230 + 8) = v172;
                                                *(uint32_u *)(v230 + 12) = v232;
                                                v25 = v233;
                                                v207 = v232;
                                            }
                                        }
                                    }
                                }
                                v170 = (int32_t)v206;
                                if ((int32_t)v198 >= 3) {
                                    v234 = (void *)local_1180;
                                    v235 = 2;
                                    v236 = 2;
                                    do {
                                        v237 = *(uint32_u *)v234 + v205;
                                        v238 = v131 + (v170 + v235) * 20;
                                        if (v237 < *(int32_u *)v238) {
                                            *(uint32_u *)(v238 + 12) = local_11d0;
                                            v239 = v236 + v206;
                                            *(uint32_u *)v238 = v237;
                                            *(uint32_u *)(v238 + 4) = v236;
                                            *(uint32_u *)(v238 + 8) = v172;
                                            *(uint32_u *)(v238 + 16) = 0;
                                            v25 = (int32_t)v25 <= v239 ? (uint32_t)v239 : v25;
                                        }
                                        v240 = (uint32_t)v236 + 1;
                                        v234 = v234 + 32;
                                        v235 = v235 + 1;
                                        v236 = (uint32_t)v240;
                                    } while (v240 < (int32_t)v198);
                                    local_11b0 = v25;
                                    v207 = local_11d0;
                                }
                            } else {
                                v170 = local_1148;
                                v241 = v198 - 15;
                                v242 = *(uint32_u *)(local_1180 + 416) + v192;
                                v243 = (uint64_t)v131 + v170 * 20 + 300;
                                if (v242 < *(int32_u *)v243) {
                                    v244 = local_1130;
                                    *(uint32_u *)v243 = v242;
                                    v245 = v244 + (uint64_t)v131;
                                    *(uint32_u *)(v245 + 312) = local_11d0;
                                    v246 = v211 + 15;
                                    *(uint32_u *)(v245 + 304) = 15;
                                    *(uint32_u *)(v245 + 308) = v172;
                                    v247 = (int32_t)v25 <= v246 ? (uint32_t)v246 : v25;
                                    *(uint32_u *)(v245 + 316) = 0;
                                    local_11b0 = v247;
                                    v25 = v247;
                                }
                                if (v241 < 2) {
                                    v248 = v241;
                                    v249 = v242;
                                } else {
                                    v250 = v241;
                                    v249 = v242;
                                    do {
                                        v251 = v250 < 15 ? v250 : 15;
                                        v252 = v250 - v251;
                                        v249 = v249 + *(uint32_u *)((void *)&local_1118 + ((int64_t)(int32_t)(((uint64_t)(uint32_t)v251 << 3) + 128) << 2) + 1088);
                                        v250 = v252;
                                    } while (v250 > 1);
                                    v248 = v252;
                                }
                                v253 = (uint32_t)v198 - v248;
                                v254 = v253 + v211;
                                v255 = local_11d0;
                                v256 = v131 + (int64_t)v254 * 20;
                                if (v249 >= *(int32_u *)v256) {
                                    v205 = v192;
                                    v207 = v255;
                                    v206 = v211;
                                } else {
                                    *(uint32_u *)v256 = v249;
                                    *(uint32_u *)(v256 + 4) = v253;
                                    *(uint32_u *)(v256 + 8) = v172;
                                    *(uint32_u *)(v256 + 12) = v255;
                                    *(uint32_u *)(v256 + 16) = 0;
                                    if ((int32_t)v25 > v254) {
                                        v205 = v192;
                                        v207 = v255;
                                        v206 = v211;
                                    } else {
                                        local_11b0 = v254;
                                        v205 = v192;
                                        v207 = v255;
                                        v206 = v211;
                                        v25 = v254;
                                    }
                                }
                            }
                        }
                        if (v205 < (int32_t)local_11b8) {
                            local_11b8 = v205;
                            *(uint64_u *)local_1188 = 0;
                            if ((int64_t)local_1168 >= 1) {
                                v257 = 0;
                                do {
                                    v258 = (uint64_t)&local_1118 + (v257 << 3);
                                    v259 = *(uint32_u *)(v258 + 20);
                                    v260 = *(uint32_u *)(v258 + 16);
                                    if (v259 > 65535 || (uint32_t)v259 == v207) goto continue_b189;
                                    v261 = *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)v259 << 2) + 2240) + *(uint32_u *)((void *)&local_1118 + ((int64_t)v259 >> 8 << 2) + 3264) + v205;
                                    v262 = local_11cc;
                                    if (v260 < 15) {
                                        v263 = v206 + v260;
                                        v264 = *(uint32_u *)((void *)&local_1118 + ((int64_t)(int32_t)(v262 + (uint64_t)((int64_t)v260 << 3)) << 2) + 1088) + v261;
                                        v265 = v259 < 257;
                                        v266 = v265 ? v264 : v264 + 1;
                                        v267 = local_11c0 + (int64_t)v263 * 20;
                                        if (v266 < *(int32_u *)v267) {
                                            *(uint32_u *)v267 = v266;
                                            *(uint32_u *)(v267 + 4) = v260;
                                            *(uint32_u *)(v267 + 8) = v262;
                                            *(uint32_u *)(v267 + 12) = v259;
                                            *(uint32_u *)(v267 + 16) = 0;
                                            v25 = (int32_t)v25 <= v263 ? (uint32_t)v263 : v25;
                                        }
                                        v268 = (void *)local_11a0;
                                        v269 = v268 + v260;
                                        v270 = *(uint64_u *)(v269 - v259) ^ *(uint64_u *)v269;
                                        v271 = (v270 + 0xfefefefefefefeff) & ~v270 & 0x8080808080808080;
                                        v272 = v271 == 0;
                                        if (v272) {
                                            v273 = v262;
                                            v274 = (void *)local_11c0;
                                        } else {
                                            v275 = v272 ? v206 : ctz64(v271);
                                            v276 = v275 >> 3;
                                            if ((int32_t)(v276 + v260 + local_11d8) >= (int32_t)a9) {
                                                v273 = v262;
                                            } else {
                                                v277 = v268 + (v276 + (uint64_t)v260);
                                                v278 = (uint32_t)sub_14112e580(v277, v277 - v259, local_1150);
                                                if (v278 >= 1) {
                                                    v279 = v278 < 15 ? v278 : 15;
                                                    v280 = sub_141150d80(v260 + local_11a0, v276, (uint32_t)v259, local_10d8, *(uint32_u *)local_11d4);
                                                    v281 = local_11cc;
                                                    v257 = *(uint64_u *)local_1188;
                                                    v282 = v266 + ((uint32_t)v280 + *(uint32_u *)((void *)&local_1118 + ((int64_t)(int32_t)(v276 + ((uint64_t)(uint32_t)(v279 + 16) << 3)) << 2) + 1088));
                                                    v283 = v279 + v276 + v260 + local_11d8;
                                                    v274 = (void *)local_11c0;
                                                    v284 = v274 + (int64_t)v283 * 20;
                                                    if (v282 >= *(int32_u *)v284) {
                                                        v206 = local_11d8;
                                                        v273 = v281;
                                                        goto L_b211;
                                                    }
                                                    v285 = v284 + 16;
                                                    *(uint8_t *)v285 = (uint8_t)(v275 >> 3);
                                                    *(uint32_u *)v285 = *(uint32_u *)v285 & 0xff;
                                                    v206 = local_11d8;
                                                    *(uint32_u *)v285 = *(uint32_u *)v285 | (v279 << 8);
                                                    *(uint32_u *)v284 = v282;
                                                    *(uint32_u *)(v284 + 4) = v260;
                                                    *(uint32_u *)(v284 + 8) = v281;
                                                    *(uint32_u *)(v284 + 12) = v259;
                                                    v273 = v281;
                                                    v25 = (int32_t)v25 <= v283 ? (uint32_t)v283 : v25;
                                                    goto L_b211;
                                                }
                                                v273 = local_11cc;
                                                v257 = *(uint64_u *)local_1188;
                                            }
                                            v206 = local_11d8;
                                            v274 = (void *)local_11c0;
                                        }
                                    L_b211:
                                        v286 = local_1194;
                                        if (v286 >= v260) {
                                            v131 = (void *)local_11c0;
                                            v205 = local_11c8;
                                            goto continue_b189;
                                        }
                                        v287 = (uint64_t)&local_cd8 + ((*(uint64_u *)local_1178 + ((int64_t)v286 << 3)) << 2);
                                        v288 = v286;
                                        v289 = v206 + v286;
                                        do {
                                            v290 = *(uint32_u *)v287 + v261;
                                            v291 = v265 ? v290 : v290 + 1;
                                            v292 = v274 + ((int32_t)v206 + v288) * 20;
                                            if (v291 < *(int32_u *)v292) {
                                                *(uint32_u *)v292 = v291;
                                                *(uint32_u *)(v292 + 8) = v273;
                                                *(uint32_u *)(v292 + 4) = v289 - (uint32_t)v206;
                                                *(uint32_u *)(v292 + 12) = v259;
                                                *(uint32_u *)(v292 + 16) = 0;
                                                v25 = (int32_t)v25 <= v289 ? (uint32_t)v289 : v25;
                                            }
                                            v288 = v288 + 1;
                                            v287 = v287 + 32;
                                            v289 = v289 + 1;
                                        } while (v288 < v260);
                                        v131 = (void *)local_11c0;
                                        v257 = *(uint64_u *)local_1188;
                                    } else {
                                        v293 = *(uint32_u *)(local_1180 - 96) + v261;
                                        v131 = (void *)local_11c0;
                                        v294 = v259 < 257 ? v293 : v293 + 1;
                                        v295 = (uint64_t)v131 + v170 * 20 + 300;
                                        if (v294 < *(int32_u *)v295) {
                                            *(uint32_u *)v295 = v294;
                                            v296 = local_1130 + (uint64_t)v131;
                                            *(uint32_u *)(v296 + 304) = 15;
                                            *(uint32_u *)(v296 + 308) = v262;
                                            *(uint32_u *)(v296 + 312) = v259;
                                            *(uint32_u *)(v296 + 316) = 0;
                                            v297 = v206 + 15;
                                            v25 = (int32_t)v25 <= v297 ? (uint32_t)v297 : v25;
                                        }
                                        v298 = 15;
                                        v299 = 15;
                                        v300 = v294;
                                        for (;;) {
                                            v301 = v260 - v298;
                                            if (v301 > 14) {
                                                v302 = 15;
                                                v303 = 15;
                                            } else {
                                                v302 = v260 - v299;
                                                if (v302 <= 1) break;
                                                v303 = v301;
                                            }
                                            v299 = v299 + v302;
                                            v304 = v298 + v303;
                                            v305 = v300 + *(uint32_u *)((void *)&local_1118 + ((*(uint64_u *)local_1178 + (v302 << 3)) << 2) + 1600);
                                            v306 = v131 + (v170 + v299) * 20;
                                            if (v305 >= *(int32_u *)v306) {
                                                v298 = v304;
                                                v300 = v305;
                                                continue;
                                            }
                                            v307 = v304 + v206;
                                            *(uint32_u *)v306 = v305;
                                            *(uint32_u *)(v306 + 4) = v304;
                                            *(uint32_u *)(v306 + 8) = v262;
                                            *(uint32_u *)(v306 + 12) = v259;
                                            *(uint32_u *)(v306 + 16) = 0;
                                            if ((int32_t)v25 > v307) {
                                                v298 = v304;
                                                v300 = v305;
                                            } else {
                                                v298 = v304;
                                                v300 = v305;
                                                v25 = v307;
                                            }
                                        }
                                        v257 = *(uint64_u *)local_1188;
                                    }
                                    v205 = local_11c8;
                                continue_b189:
                                    v207 = local_11d0;
                                    v257 = v257 + 1;
                                    *(uint64_u *)local_1188 = v257;
                                    v170 = (int32_t)v206;
                                } while (v257 < (int64_t)local_1168);
                                v172 = local_11cc;
                                v170 = local_1148;
                                local_11b0 = v25;
                            }
                        }
                        v171 = *(uint64_u *)local_1178;
                        v169 = (void *)local_1140;
                    continue_b192:
                        local_1180 = local_1180 + 4;
                        v308 = v172 + 1;
                        v171 = v171 + 1;
                        local_11cc = v308;
                        v169 = v169 - 1;
                        *(uint64_u *)local_1178 = v171;
                        local_1140 = (uint64_t)v169;
                        v172 = v308;
                    } while (v171 <= (int64_t)local_1160);
                    v103 = local_11d8;
                }
                a2 = (void *)local_11c0;
                v309 = (uint32_t)v103 + 1;
                v15 = a9;
                v14 = local_11a8;
                local_11d8 = v309;
                if ((int32_t)v25 > (int32_t)local_1170) {
                    v17 = (int32_t)a12;
                    goto L_b225;
                }
                v20 = v309;
                v2 = (void *)local_1158;
                v23 = local_1190;
                v16 = *(uint32_u *)local_11d4;
                v24 = local_1198;
                continue;
            L_b220:
                v310 = v131 + (v134 << 2);
                *(uint32_u *)(v310 + 16) = 0;
                *(uint32_u *)v310 = v135;
                v311 = (int32_t)v25 <= (int32_t)v23 ? v23 : v25;
                local_11b0 = v311;
                v25 = v311;
            L_b221:
                a2 = (void *)local_11c0;
                v15 = a9;
                v14 = local_11a8;
                if ((int32_t)v23 >= (int32_t)local_1170) {
                    v25 = v23;
                    v17 = (int32_t)a12;
                    goto L_b225;
                }
                v16 = *(uint32_u *)local_11d4;
                v2 = (void *)local_1158;
                local_1198 = 0;
                local_11d8 = v23;
                v20 = v23;
                v24 = 0;
            }
            v17 = (int32_t)a12;
            goto L_b228;
        }
        v25 = v19;
    L_b225:
        if ((int32_t)v25 >= (int32_t)v15) {
        L_b228:
            v312 = a12;
            v313 = a2 + v17 * 20;
            v314 = v312;
            while (*(uint32_u *)v313 == 0x7fffffff) {
                v314 = (uint32_t)v314 - 1;
                v313 = v313 - 20;
            }
            v315 = *(uint32_u *)local_11d4;
            v316 = v314 - 16;
            local_1170 = v316;
            v317 = v316 > (int32_t)v14 ? (uint32_t)v316 : (uint32_t)v14;
            a8 = v317;
            local_11c8 = 0x7fffffff;
            local_1198 = v317;
            if (v317 > (int32_t)v314) {
                v318 = v316;
                v319 = v317;
                v320 = v312;
            } else {
                v321 = (void *)(local_1158 + v317);
                v322 = (int32_t)v314 - (int64_t)v317 + 1;
                v323 = (void *)(local_11c0 + (int64_t)v317 * 20);
                local_1160 = v322;
                v319 = v317;
                v324 = v312 - v317;
                v325 = 0x7fffffff;
                v326 = v317;
                do {
                    v327 = *(uint32_u *)v323;
                    if (v327 == 0x7fffffff) {
                        v328 = v322;
                        goto continue_b246;
                    }
                    v329 = *(int32_u *)(v323 + 12);
                    v330 = v324;
                    *(uint32_u *)local_1178 = 0;
                    if (v324 < 2) {
                        if (v324 < 1) {
                            v331 = 0;
                            v332 = 0;
                            v333 = 0;
                        } else {
                            v334 = 0;
                            v335 = v315;
                            v332 = 0;
                            v333 = 0;
                            v331 = *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(v321 + v334) - (*(uint8_t *)(v321 - v329 + v334) & v335)) << 2) + 64);
                            v322 = local_1160;
                        }
                    } else {
                        v336 = *(uint32_u *)local_11d4;
                        v337 = ((uint64_t)(v330 - 2) >> 1) + 1;
                        v338 = v337 << 1;
                        v339 = v321 + 1;
                        v333 = 0;
                        v332 = 0;
                        do {
                            v340 = v339 + 2;
                            v333 = v333 + *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(v339 - 1) - (*(uint8_t *)(v339 - v329 - 1) & v336)) << 2) + 64);
                            v332 = (uint32_t)v332 + *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)v339 - (*(uint8_t *)(v340 - v329 - 2) & v336)) << 2) + 64);
                            v339 = v340;
                            v337 = v337 - 1;
                        } while (v337 != 0);
                        v341 = *(uint32_u *)local_11d4;
                        v325 = local_11c8;
                        if (v338 < v330) {
                            v342 = v341;
                            v315 = v341;
                            v331 = *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(v321 + v338) - (*(uint8_t *)(v321 - v329 + v338) & v342)) << 2) + 64);
                            v322 = local_1160;
                        } else {
                            v331 = *(uint32_u *)local_1178;
                            v315 = v341;
                            v322 = local_1160;
                        }
                    }
                    v343 = v327 + ((uint32_t)(v331 + v332) + v333);
                    v344 = local_1198;
                    if (v343 >= v325) {
                        v326 = v344;
                        v328 = v322;
                        v319 = a8;
                    } else {
                        local_11c8 = v343;
                        a8 = v344;
                        v326 = v344;
                        v328 = v322;
                        v319 = v344;
                        v325 = v343;
                    }
                continue_b246:
                    v345 = v326 + 1;
                    local_1198 = v345;
                    v322 = v328 - 1;
                    local_1160 = v322;
                    v323 = v323 + 20;
                    v324 = v324 - 1;
                    v321 = v321 + 1;
                    v326 = v345;
                } while (v328 != 1);
                v318 = local_1170;
                a2 = (void *)local_11c0;
                v320 = a12;
            }
            v346 = local_1190;
            if (v346 < v318) {
                v347 = a2 + (int64_t)v346 * 20;
                v348 = *(uint32_u *)v347;
                v349 = *(int32_u *)(v347 + 12);
                v350 = local_1158 + v346;
                v351 = v320 - v346;
                if (v351 >= 2) {
                    v352 = *(uint32_u *)local_11d4;
                    v353 = ((uint64_t)((int64_t)v351 - 2) >> 1) + 1;
                    v354 = v353 << 1;
                    v355 = (void *)(v350 + 1);
                    v356 = 0;
                    v357 = 0;
                    do {
                        v356 = v356 + *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(v355 - 1) - (*(uint8_t *)(v355 + ~v349) & v352)) << 2) + 64);
                        v357 = (uint32_t)v357 + *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)v355 - (*(uint8_t *)(v355 - v349) & v352)) << 2) + 64);
                        v355 = v355 + 2;
                        v353 = v353 - 1;
                    } while (v353 != 0);
                    a2 = (void *)local_11c0;
                    if (v354 < v351) {
                        v358 = *(uint8_t *)local_11d4;
                        v359 = *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(v350 + v354) - (*(uint8_t *)(v350 - v349 + v354) & v358)) << 2) + 64);
                        v360 = (int32_t)((uint32_t)(v359 + v357) + v356 + v348) < (int32_t)local_11c8 ? local_1190 : a8;
                        a8 = v360;
                        v361 = v360;
                        v25 = v361;
                        v15 = a9;
                        goto L_b259;
                    }
                    v362 = 0;
                    v363 = (int32_t)((uint32_t)(v362 + v357) + v356 + v348) < (int32_t)local_11c8 ? local_1190 : a8;
                    a8 = v363;
                    v364 = v363;
                    v25 = v364;
                    v15 = a9;
                    goto L_b259;
                }
                if (v351 < 1) {
                    v365 = 0;
                    v366 = 0;
                    v367 = 0;
                    v368 = (int32_t)((uint32_t)(v365 + v366) + v367 + v348) < (int32_t)local_11c8 ? local_1190 : a8;
                    a8 = v368;
                    v369 = v368;
                    v25 = v369;
                    v15 = a9;
                    goto L_b259;
                }
                v370 = 0;
                v371 = v315;
                v372 = 0;
                v373 = 0;
                v374 = *(uint32_u *)((void *)&local_1118 + ((uint64_t)(uint8_t)(*(uint8_t *)(v350 + v370) - (*(uint8_t *)(v350 - v349 + v370) & v371)) << 2) + 64);
                v375 = (int32_t)((uint32_t)(v374 + v372) + v373 + v348) < (int32_t)local_11c8 ? local_1190 : a8;
                a8 = v375;
                v319 = v375;
            }
            v25 = v319;
            v15 = a9;
        }
    L_b259:
        v376 = (struct s_141157f60_38 *)local_1120;
        v377 = local_11a8;
        v378 = local_1158;
        local_11f8 = v378;
        v379 = v376->f0x10_32;
        sub_1411512a0(v376, a2, (uint32_t)v377, v25);
        v380 = (void *)local_1118;
        sub_14115cba0(a7, v376, v379, (uint32_t)v377, v380, v378, (int64_t)*(int32_u *)(a2 + (int64_t)v377 * 20 + 12));
        sub_141171b60(v380, local_10d8, 256, 0, 240);
        sub_141171b60(v380 + 1024, &local_cd8, 256, 16, 240);
        sub_141171b60(v380 + 2048, local_858, 256, 0, 240);
        sub_141171b60(v380 + 3072, local_458, 256, 0, 240);
        v381 = a8;
        if (v25 == v381) {
            v13 = v381;
            *(uint32_u *)local_1110 = *(uint32_u *)(a2 + (int64_t)v13 * 20 + 12);
            return;
        }
        v16 = *(uint32_u *)local_11d4;
        v2 = (void *)local_1158;
        v17 = (int32_t)a12;
        local_11a8 = v25;
        if ((int32_t)v25 >= (int32_t)v15) {
            v13 = v381;
            *(uint32_u *)local_1110 = *(uint32_u *)(a2 + (int64_t)v13 * 20 + 12);
            return;
        }
        v14 = v25;
    }
}
