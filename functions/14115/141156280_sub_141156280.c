/* sub_141156280 @ 0x141156280
 * 5595 bytes, 186 blocks, 1413 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141156356 memcpy (import)
 *   0x1411563b4 memcpy (import)
 *   0x141156fe5 sub_141123260
 *   0x14115700c sub_141123260
 *   0x141157040 sub_141123260
 *   0x141157067 sub_141123260
 *   0x14115708e sub_141123260
 *   0x1411570c0 sub_141123260
 *   0x1411570ee sub_141123260
 *   0x141157125 sub_141123260
 *   0x141157153 sub_141123260
 *   0x141157185 sub_141123260
 *   0x1411571c0 sub_141123260
 *   0x141157200 sub_141123260
 *   0x141157260 sub_141123260
 *   0x141157600 sub_141123260
 *   0x141157627 sub_141123260
 *   0x14115764e sub_141123260
 *   0x141157680 sub_141123260
 *   0x1411576a7 sub_141123260
 *   0x1411576ce sub_141123260
 *   0x1411576ee sub_141123260
 *   0x141157725 sub_141123260
 *   0x14115774c (indirect)
 *   0x14115774e sub_141123240
 *   0x141157760 __security_check_cookie
 * structure: 117 ifs, 0 switches, 10 loops, 26 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f48988 "OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n"
 *   0x141f489c8 "v:\\devel\\projects\\oodle2\\core\\newlzf_decode_parse_outer.inl"
 *   0x141f48a08 "OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n"
 *   0x141f48a40 "OODLE ERROR : corruption : (lrl <= rrPtrDiff(parse_chunk_end..."
 *   0x141f48a88 "v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl"
 *   0x141f48ac0 "OODLE ERROR : corruption : (lrl <= rrPtrDiff(literals_end-li..."
 *   0x141f48b10 "OODLE ERROR : corruption : ( ml <= rrPtrDiff(parse_chunk_end..."
 *   0x141f48b60 "OODLE ERROR : corruption : ( ml+8 <= rrPtrDiff(overrun_chunk..."
 *   0x141f48c50 "OODLE ERROR : corruption : (to_ptr <= parse_chunk_end)\n"
 *   0x141f48c88 "OODLE ERROR : corruption : (to_ptr+8 <= overrun_chunk_end)\n"
 *   0x141f48cc8 "OODLE ERROR : corruption : (to_ptr+16 <= overrun_chunk_end)\n"
 *   0x141f48db0 "OODLE ERROR : corruption : (literals_ptr+lrl <= literals_end..."
 *   0x141f48df0 "OODLE ERROR : corruption : mp >= window_base\n"
 * globals:
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i64@rax sub_141156280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141154a00_0 (likely: the first parameter of 9 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141156280_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141156280_32) == 64, "");

struct s_141156280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141156280_35 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141156280_34 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141156280_33) == 144, "");

struct s_141156280_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141156280_34) == 16, "");

struct s_141156280_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint16_t f0x1_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141156280_35) == 3, "");

struct s_141156280_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141156280_35 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141156280_36) == 80, "");

// 0x141156280 sub_141156280 (5595 bytes)
// likely: the result (heuristic)
uint64_t sub_141156280(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_141156280_32 *v1, *v226, *v255;
    void *v2, *v21, *v37, *v42, *v45, *v50, *v53, *v58, *v61, *v68, *v73, *v78, *v81, *v86, *v89, *v94,
        *v97, *v104, *v109, *v114, *v117, *v122, *v125, *v130, *v133, *v139, *v145, *v150, *v153, *v158,
        *v161, *v166, *v168, *v179, *v185, *v188, *v193, *v196, *v201, *v203, *v213, *v220, *v229, *v230,
        *v233, *v244, *v245, *v250, *v258, *v259, *v262, *v270;
    struct s_141156280_33 *v3;
    int32_t v4, v39, v47, v55, v63, v75, v83, v91, v99, v111, v119, v127, v135, v147, v155, v163, v170,
        v174, v182, v190, v198, v205, v215, v227, v256, v272;
    uint64_t v5, v6, v7, v8, v10, v12, v15, v16, v19, v20, v22, v23, v24, v25, v26, v27, v35, v36, v40,
        v41, v43, v44, v48, v49, v51, v52, v56, v57, v59, v60, v64, v65, v69, v71, v76, v77, v79, v80,
        v84, v85, v87, v88, v92, v93, v95, v96, v100, v101, v105, v107, v112, v113, v115, v116, v120,
        v121, v123, v124, v128, v129, v131, v132, v136, v137, v141, v143, v148, v149, v151, v152, v156,
        v157, v159, v160, v164, v165, v167, v171, v172, v176, v178, v183, v184, v186, v187, v191, v192,
        v194, v195, v199, v200, v202, v206, v207, v209, v210, v211, v216, v218, v221, v222, v228, v231,
        v234, v235, v237, v238, v239, v240, v241, v242, v243, v248, v251, v257, v260, v263, v265, v266,
        v267, v269, v273, v274, v275, v276, v277, v278, v279, v280, v282, v283, v284, v285, v286, v287,
        v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303;
    struct s_141156280_34 *v9, *v247;
    struct s_141156280_35 *v11;
    int64_t v13, v14, v17, v18, v223, v224, v225, v236, v252, v253, v254, v264;
    uint128_t v28;
    uint16_t v29, v30;
    uint32_t v31, v32, v33, v34, v38, v46, v54, v62, v66, v67, v70, v72, v74, v82, v90, v98, v102, v103,
        v106, v108, v110, v118, v126, v134, v138, v140, v142, v144, v146, v154, v162, v169, v173, v175,
        v177, v180, v181, v189, v197, v204, v208, v212, v214, v268, v271;
    uint8_t v217, v219, v232, v246, v249, v261;
    struct s_141156280_36 *v281;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_c7;
    uint128_t local_b7;
    uint128_t local_a7;
    uint128_t local_97;
    uint128_t local_87;
    uint128_t local_77;
    uint128_t local_67;
    uint8_t local_57;

    v1 = a1 + 8;
    local_1c0 = a3;
    v2 = (void *)a7;
    v3 = (struct s_141156280_33 *)a6;
    local_1b0 = (uint64_t)a1 + a2;
    local_1a0 = (uint64_t)v2;
    v4 = *(uint32_u *)v2;
    v5 = v3->f0x40_64;
    v6 = v3->f0x50_64;
    v7 = v3->f0x88_64;
    v8 = v3->f0x38_64;
    v9 = (struct s_141156280_34 *)v3->f0x20_64;
    v10 = v3->f0x48_64;
    v11 = (struct s_141156280_35 *)v3->f0x10_64;
    local_1e8 = v6;
    local_188 = v6;
    v12 = v3->f0x18_64;
    local_1a8 = v7;
    local_1b8 = v12;
    v13 = v5 - v8;
    local_1e0 = v5;
    local_198 = v5;
    local_190 = (uint64_t)v3;
    v14 = v13 > 113 ? 113 : v13;
    v15 = v5 - v14;
    local_1d8 = v15;
    memcpy((void *)&local_c7 - v14, v15, v14, v3) /* likely */;
    local_57 = 0;
    v16 = local_1e8;
    v17 = v16 - v10;
    local_c7 = 0;
    v18 = v17 > 32 ? 32 : v17;
    v19 = v16 - v18;
    local_1d0 = v19;
    local_b7 = 0;
    local_a7 = 0;
    local_97 = 0;
    local_87 = 0;
    local_77 = 0;
    local_67 = 0;
    memcpy((void *)&local_158 - v18, v19, v18) /* likely */;
    v20 = local_1a8;
    local_158 = 0;
    local_148 = 0;
    if ((uint64_t)v9 < v20 - 15) {
        v21 = (void *)v11 + 2;
        local_1c8 = (uint64_t)v21;
        v22 = __clobbered_r11;
        for (; (uint64_t)v1 + 360 <= local_1c0; v21 = local_1c8) {
            if (v8 >= local_1d8) {
                v23 = local_1e0;
                if (v8 > v23) {
                    sub_141123260();
                    v24 = *(uint64_u *)&g_142398538;
                    if (v24 == 0) {
                        sub_141123240();
                        return 0;
                    }
                    v25 = 219;
                    v26 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
                    goto L_b169;
                }
                local_1d8 = (uint64_t)&local_c7;
                local_1e0 = (uint64_t)&local_c7;
                v8 = v8 + ((uint64_t)&local_c7 - v23);
            }
            if (v10 >= local_1d0) {
                v27 = local_1e8;
                if (v10 > v27) {
                    sub_141123260();
                    v24 = *(uint64_u *)&g_142398538;
                    if (v24 == 0) {
                        sub_141123240();
                        return 0;
                    }
                    v25 = 220;
                    v26 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
                    goto L_b169;
                }
                local_1d0 = (uint64_t)&local_158;
                local_1e8 = (uint64_t)&local_158;
                v10 = v10 + ((uint64_t)&local_158 - v27);
            }
            v28 = v_eq8x16(v_umax8x16(u128(0x1717171717171717, 0x1717171717171717), *(uint128_u *)v9), u128(0x1717171717171717, 0x1717171717171717));
            v29 = ((uint16_t)((v28 >> 103) & 1) << 12) | (((uint16_t)((v28 >> 95) & 1) << 11) | (((uint16_t)((v28 >> 87) & 1) << 10) | (((uint16_t)((v28 >> 79) & 1) << 9) | (((uint16_t)((v28 >> 71) & 1) << 8) | (((uint8_t)((v28 >> 63) & 1) << 7) | (((uint8_t)((v28 >> 55) & 1) << 6) | (((uint8_t)((v28 >> 47) & 1) << 5) | (((uint8_t)((v28 >> 39) & 1) << 4) | (((uint8_t)((v28 >> 31) & 1) << 3) | (((uint8_t)((v28 >> 23) & 1) << 2) | (((uint8_t)((v28 >> 15) & 1) << 1) | ((v28 >> 7) & 1))))))))))));
            v30 = ((uint16_t)((int128_t)v28 < 0) << 15) | (((uint16_t)((v28 >> 119) & 1) << 14) | (((uint16_t)((v28 >> 111) & 1) << 13) | v29));
            if (v30 == 0) {
                v31 = v9->f0x0_32;
                v32 = v31 & 0x7070707;
                v33 = (v31 >> 7) & 0x1010101;
                v34 = (v31 >> 3) & 0xf0f0f0f;
                v35 = (uint8_t)v32;
                v36 = v8 + v35;
                v1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v1 + v4), (uint128_t)*(uint64_u *)v8);
                v37 = (void *)v1 + v35;
                v38 = (uint64_t)(uint8_t)v33 - 1;
                v39 = v4 ^ ((-(uint32_t)*(uint16_u *)v10 ^ v4) & v38);
                v40 = v10 + (v38 & 2);
                v41 = v39 + (uint64_t)v37;
                if (v41 >= a4) {
                    *(uint64_u *)v37 = *(uint64_u *)v41;
                    *(uint64_u *)(v37 + 8) = *(uint64_u *)(v41 + 8);
                    v42 = v37 + (uint8_t)v34;
                    v43 = (uint8_t)(v32 >> 8);
                    v44 = v36 + v43;
                    *(uint64_u *)v42 = v_add8x16((uint128_t)*(uint64_u *)(v42 + v39), (uint128_t)*(uint64_u *)v36);
                    v45 = v42 + v43;
                    v46 = (uint64_t)(uint8_t)(v33 >> 8) - 1;
                    v47 = v39 ^ ((-(uint32_t)*(uint16_u *)v40 ^ v39) & v46);
                    v48 = v40 + (v46 & 2);
                    v49 = v47 + (uint64_t)v45;
                    if (v49 >= a4) {
                        *(uint64_u *)v45 = *(uint64_u *)v49;
                        *(uint64_u *)(v45 + 8) = *(uint64_u *)(v49 + 8);
                        v50 = v45 + (uint8_t)(v34 >> 8);
                        v51 = (uint8_t)(v32 >> 16);
                        v52 = v44 + v51;
                        *(uint64_u *)v50 = v_add8x16((uint128_t)*(uint64_u *)(v50 + v47), (uint128_t)*(uint64_u *)v44);
                        v53 = v50 + v51;
                        v54 = (uint64_t)(uint8_t)(v33 >> 16) - 1;
                        v55 = v47 ^ ((-(uint32_t)*(uint16_u *)v48 ^ v47) & v54);
                        v56 = v48 + (v54 & 2);
                        v57 = v55 + (uint64_t)v53;
                        if (v57 >= a4) {
                            *(uint64_u *)v53 = *(uint64_u *)v57;
                            *(uint64_u *)(v53 + 8) = *(uint64_u *)(v57 + 8);
                            v58 = v53 + (uint8_t)(v34 >> 16);
                            v59 = (uint64_t)(v32 >> 16) >> 8;
                            v60 = v52 + v59;
                            *(uint64_u *)v58 = v_add8x16((uint128_t)*(uint64_u *)(v58 + v55), (uint128_t)*(uint64_u *)v52);
                            v61 = v58 + v59;
                            v62 = (v33 >> 24) - 1;
                            v63 = v55 ^ ((-(uint32_t)*(uint16_u *)v56 ^ v55) & v62);
                            v64 = v56 + (v62 & 2);
                            v65 = v63 + (uint64_t)v61;
                            if (v65 >= a4) {
                                *(uint64_u *)v61 = *(uint64_u *)v65;
                                *(uint64_u *)(v61 + 8) = *(uint64_u *)(v65 + 8);
                                v66 = v9->f0x4_32;
                                v67 = v66 & 0x7070707;
                                v68 = v61 + ((uint64_t)(v34 >> 16) >> 8);
                                v69 = (uint8_t)v67;
                                v70 = (v66 >> 7) & 0x1010101;
                                v71 = v60 + v69;
                                v72 = (v66 >> 3) & 0xf0f0f0f;
                                *(uint64_u *)v68 = v_add8x16((uint128_t)*(uint64_u *)(v68 + v63), (uint128_t)*(uint64_u *)v60);
                                v73 = v68 + v69;
                                v74 = (uint64_t)(uint8_t)v70 - 1;
                                v75 = v63 ^ ((-(uint32_t)*(uint16_u *)v64 ^ v63) & v74);
                                v76 = v64 + (v74 & 2);
                                v77 = v75 + (uint64_t)v73;
                                if (v77 >= a4) {
                                    *(uint64_u *)v73 = *(uint64_u *)v77;
                                    *(uint64_u *)(v73 + 8) = *(uint64_u *)(v77 + 8);
                                    v78 = v73 + (uint8_t)v72;
                                    v79 = (uint8_t)(v67 >> 8);
                                    v80 = v71 + v79;
                                    *(uint64_u *)v78 = v_add8x16((uint128_t)*(uint64_u *)(v78 + v75), (uint128_t)*(uint64_u *)v71);
                                    v81 = v78 + v79;
                                    v82 = (uint64_t)(uint8_t)(v70 >> 8) - 1;
                                    v83 = v75 ^ ((-(uint32_t)*(uint16_u *)v76 ^ v75) & v82);
                                    v84 = v76 + (v82 & 2);
                                    v85 = v83 + (uint64_t)v81;
                                    if (v85 >= a4) {
                                        *(uint64_u *)v81 = *(uint64_u *)v85;
                                        *(uint64_u *)(v81 + 8) = *(uint64_u *)(v85 + 8);
                                        v86 = v81 + (uint8_t)(v72 >> 8);
                                        v87 = (uint8_t)(v67 >> 16);
                                        v88 = v80 + v87;
                                        *(uint64_u *)v86 = v_add8x16((uint128_t)*(uint64_u *)(v86 + v83), (uint128_t)*(uint64_u *)v80);
                                        v89 = v86 + v87;
                                        v90 = (uint64_t)(uint8_t)(v70 >> 16) - 1;
                                        v91 = v83 ^ ((-(uint32_t)*(uint16_u *)v84 ^ v83) & v90);
                                        v92 = v84 + (v90 & 2);
                                        v93 = v91 + (uint64_t)v89;
                                        if (v93 >= a4) {
                                            *(uint64_u *)v89 = *(uint64_u *)v93;
                                            *(uint64_u *)(v89 + 8) = *(uint64_u *)(v93 + 8);
                                            v94 = v89 + (uint8_t)(v72 >> 16);
                                            v95 = (uint64_t)(v67 >> 16) >> 8;
                                            v96 = v88 + v95;
                                            *(uint64_u *)v94 = v_add8x16((uint128_t)*(uint64_u *)(v94 + v91), (uint128_t)*(uint64_u *)v88);
                                            v97 = v94 + v95;
                                            v98 = (v70 >> 24) - 1;
                                            v99 = v91 ^ ((-(uint32_t)*(uint16_u *)v92 ^ v91) & v98);
                                            v100 = v92 + (v98 & 2);
                                            v101 = v99 + (uint64_t)v97;
                                            if (v101 >= a4) {
                                                *(uint64_u *)v97 = *(uint64_u *)v101;
                                                *(uint64_u *)(v97 + 8) = *(uint64_u *)(v101 + 8);
                                                v102 = v9->f0x8_32;
                                                v103 = v102 & 0x7070707;
                                                v104 = v97 + ((uint64_t)(v72 >> 16) >> 8);
                                                v105 = (uint8_t)v103;
                                                v106 = (v102 >> 7) & 0x1010101;
                                                v107 = v96 + v105;
                                                v108 = (v102 >> 3) & 0xf0f0f0f;
                                                *(uint64_u *)v104 = v_add8x16((uint128_t)*(uint64_u *)(v104 + v99), (uint128_t)*(uint64_u *)v96);
                                                v109 = v104 + v105;
                                                v110 = (uint64_t)(uint8_t)v106 - 1;
                                                v111 = v99 ^ ((-(uint32_t)*(uint16_u *)v100 ^ v99) & v110);
                                                v112 = v100 + (v110 & 2);
                                                v113 = v111 + (uint64_t)v109;
                                                if (v113 >= a4) {
                                                    *(uint64_u *)v109 = *(uint64_u *)v113;
                                                    *(uint64_u *)(v109 + 8) = *(uint64_u *)(v113 + 8);
                                                    v114 = v109 + (uint8_t)v108;
                                                    v115 = (uint8_t)(v103 >> 8);
                                                    v116 = v107 + v115;
                                                    *(uint64_u *)v114 = v_add8x16((uint128_t)*(uint64_u *)(v114 + v111), (uint128_t)*(uint64_u *)v107);
                                                    v117 = v114 + v115;
                                                    v118 = (uint64_t)(uint8_t)(v106 >> 8) - 1;
                                                    v119 = v111 ^ ((-(uint32_t)*(uint16_u *)v112 ^ v111) & v118);
                                                    v120 = v112 + (v118 & 2);
                                                    v121 = v119 + (uint64_t)v117;
                                                    if (v121 >= a4) {
                                                        *(uint64_u *)v117 = *(uint64_u *)v121;
                                                        *(uint64_u *)(v117 + 8) = *(uint64_u *)(v121 + 8);
                                                        v122 = v117 + (uint8_t)(v108 >> 8);
                                                        v123 = (uint8_t)(v103 >> 16);
                                                        v124 = v116 + v123;
                                                        *(uint64_u *)v122 = v_add8x16((uint128_t)*(uint64_u *)(v122 + v119), (uint128_t)*(uint64_u *)v116);
                                                        v125 = v122 + v123;
                                                        v126 = (uint64_t)(uint8_t)(v106 >> 16) - 1;
                                                        v127 = v119 ^ ((-(uint32_t)*(uint16_u *)v120 ^ v119) & v126);
                                                        v128 = v120 + (v126 & 2);
                                                        v129 = v127 + (uint64_t)v125;
                                                        if (v129 >= a4) {
                                                            *(uint64_u *)v125 = *(uint64_u *)v129;
                                                            *(uint64_u *)(v125 + 8) = *(uint64_u *)(v129 + 8);
                                                            v130 = v125 + (uint8_t)(v108 >> 16);
                                                            v131 = (uint64_t)(v103 >> 16) >> 8;
                                                            v132 = v124 + v131;
                                                            *(uint64_u *)v130 = v_add8x16((uint128_t)*(uint64_u *)(v130 + v127), (uint128_t)*(uint64_u *)v124);
                                                            v133 = v130 + v131;
                                                            v134 = (v106 >> 24) - 1;
                                                            v135 = v127 ^ ((-(uint32_t)*(uint16_u *)v128 ^ v127) & v134);
                                                            v136 = v128 + (v134 & 2);
                                                            v137 = v135 + (uint64_t)v133;
                                                            if (v137 >= a4) {
                                                                *(uint64_u *)v133 = *(uint64_u *)v137;
                                                                *(uint64_u *)(v133 + 8) = *(uint64_u *)(v137 + 8);
                                                                v138 = v9->f0xc_32;
                                                                v139 = v133 + ((uint64_t)(v108 >> 16) >> 8);
                                                                v140 = v138 & 0x7070707;
                                                                v141 = (uint8_t)v140;
                                                                v142 = (v138 >> 7) & 0x1010101;
                                                                v143 = v132 + v141;
                                                                v144 = (v138 >> 3) & 0xf0f0f0f;
                                                                *(uint64_u *)v139 = v_add8x16((uint128_t)*(uint64_u *)(v139 + v135), (uint128_t)*(uint64_u *)v132);
                                                                v145 = v139 + v141;
                                                                v146 = (uint64_t)(uint8_t)v142 - 1;
                                                                v147 = v135 ^ ((-(uint32_t)*(uint16_u *)v136 ^ v135) & v146);
                                                                v148 = v136 + (v146 & 2);
                                                                v149 = v147 + (uint64_t)v145;
                                                                if (v149 >= a4) {
                                                                    *(uint64_u *)v145 = *(uint64_u *)v149;
                                                                    *(uint64_u *)(v145 + 8) = *(uint64_u *)(v149 + 8);
                                                                    v150 = v145 + (uint8_t)v144;
                                                                    v151 = (uint8_t)(v140 >> 8);
                                                                    v152 = v143 + v151;
                                                                    *(uint64_u *)v150 = v_add8x16((uint128_t)*(uint64_u *)(v150 + v147), (uint128_t)*(uint64_u *)v143);
                                                                    v153 = v150 + v151;
                                                                    v154 = (uint64_t)(uint8_t)(v142 >> 8) - 1;
                                                                    v155 = v147 ^ ((-(uint32_t)*(uint16_u *)v148 ^ v147) & v154);
                                                                    v156 = v148 + (v154 & 2);
                                                                    v157 = v155 + (uint64_t)v153;
                                                                    if (v157 >= a4) {
                                                                        *(uint64_u *)v153 = *(uint64_u *)v157;
                                                                        *(uint64_u *)(v153 + 8) = *(uint64_u *)(v157 + 8);
                                                                        v158 = v153 + (uint8_t)(v144 >> 8);
                                                                        v159 = (uint8_t)(v140 >> 16);
                                                                        v160 = v152 + v159;
                                                                        *(uint64_u *)v158 = v_add8x16((uint128_t)*(uint64_u *)(v158 + v155), (uint128_t)*(uint64_u *)v152);
                                                                        v161 = v158 + v159;
                                                                        v162 = (uint64_t)(uint8_t)(v142 >> 16) - 1;
                                                                        v163 = v155 ^ ((-(uint32_t)*(uint16_u *)v156 ^ v155) & v162);
                                                                        v164 = v156 + (v162 & 2);
                                                                        v165 = v163 + (uint64_t)v161;
                                                                        if (v165 >= a4) {
                                                                            *(uint64_u *)v161 = *(uint64_u *)v165;
                                                                            *(uint64_u *)(v161 + 8) = *(uint64_u *)(v165 + 8);
                                                                            v166 = v161 + (uint8_t)(v144 >> 16);
                                                                            v167 = (uint64_t)(v140 >> 16) >> 8;
                                                                            *(uint64_u *)v166 = v_add8x16((uint128_t)*(uint64_u *)(v166 + v163), (uint128_t)*(uint64_u *)v160);
                                                                            v168 = v166 + v167;
                                                                            v169 = (uint64_t)(uint8_t)(v142 >> 24) - 1;
                                                                            v170 = v163 ^ ((-(uint32_t)*(uint16_u *)v164 ^ v163) & v169);
                                                                            v171 = v170 + (uint64_t)v168;
                                                                            if (v171 >= a4) {
                                                                                *(uint64_u *)v168 = *(uint64_u *)v171;
                                                                                *(uint64_u *)(v168 + 8) = *(uint64_u *)(v171 + 8);
                                                                                v9 = (void *)v9 + 16;
                                                                                v1 = v168 + ((uint64_t)(v144 >> 16) >> 8);
                                                                                v8 = v160 + v167;
                                                                                v10 = v164 + (v169 & 2);
                                                                                v4 = v170;
                                                                                goto L_b66;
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
                sub_141123260();
                v24 = *(uint64_u *)&g_142398538;
                if (v24 == 0) {
                    sub_141123240();
                    return 0;
                }
                v25 = 238;
                v26 = (uint64_t)"OODLE ERROR : corruption : mp >= window_base\n";
                goto L_b169;
            }
            v22 = v30 == 0 ? v22 : (uint64_t)ctz32((uint32_t)v30);
            if ((int32_t)v22 >= 4) {
                v172 = v4;
                for (;;) {
                    v173 = v9->f0x0_32;
                    v174 = (uint32_t)v22 - 4;
                    v175 = v173 & 0x7070707;
                    v176 = (uint8_t)v175;
                    v177 = (v173 >> 7) & 0x1010101;
                    v178 = v8 + v176;
                    v1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v1 + v172), (uint128_t)*(uint64_u *)v8);
                    v179 = (void *)v1 + v176;
                    v180 = (uint64_t)(uint8_t)v177 - 1;
                    v181 = (v173 >> 3) & 0xf0f0f0f;
                    v182 = v4 ^ ((-(uint32_t)*(uint16_u *)v10 ^ v4) & v180);
                    v183 = v10 + (v180 & 2);
                    v184 = v182 + (uint64_t)v179;
                    if (v184 >= a4) {
                        *(uint64_u *)v179 = *(uint64_u *)v184;
                        *(uint64_u *)(v179 + 8) = *(uint64_u *)(v184 + 8);
                        v185 = v179 + (uint8_t)v181;
                        v186 = (uint8_t)(v175 >> 8);
                        v187 = v178 + v186;
                        *(uint64_u *)v185 = v_add8x16((uint128_t)*(uint64_u *)(v185 + v182), (uint128_t)*(uint64_u *)v178);
                        v188 = v185 + v186;
                        v189 = (uint64_t)(uint8_t)(v177 >> 8) - 1;
                        v190 = v182 ^ ((-(uint32_t)*(uint16_u *)v183 ^ v182) & v189);
                        v191 = v183 + (v189 & 2);
                        v192 = v190 + (uint64_t)v188;
                        if (v192 >= a4) {
                            *(uint64_u *)v188 = *(uint64_u *)v192;
                            *(uint64_u *)(v188 + 8) = *(uint64_u *)(v192 + 8);
                            v193 = v188 + (uint8_t)(v181 >> 8);
                            v194 = (uint8_t)(v175 >> 16);
                            v195 = v187 + v194;
                            *(uint64_u *)v193 = v_add8x16((uint128_t)*(uint64_u *)(v193 + v190), (uint128_t)*(uint64_u *)v187);
                            v196 = v193 + v194;
                            v197 = (uint64_t)(uint8_t)(v177 >> 16) - 1;
                            v198 = v190 ^ ((-(uint32_t)*(uint16_u *)v191 ^ v190) & v197);
                            v199 = v191 + (v197 & 2);
                            v200 = v198 + (uint64_t)v196;
                            if (v200 >= a4) {
                                *(uint64_u *)v196 = *(uint64_u *)v200;
                                *(uint64_u *)(v196 + 8) = *(uint64_u *)(v200 + 8);
                                v201 = v196 + (uint8_t)(v181 >> 16);
                                v202 = (uint8_t)(v175 >> 24);
                                v8 = v195 + v202;
                                *(uint64_u *)v201 = v_add8x16((uint128_t)*(uint64_u *)(v201 + v198), (uint128_t)*(uint64_u *)v195);
                                v203 = v201 + v202;
                                v204 = (v177 >> 24) - 1;
                                v205 = v198 ^ ((-(uint32_t)*(uint16_u *)v199 ^ v198) & v204);
                                v10 = v199 + (v204 & 2);
                                v206 = v205 + (uint64_t)v203;
                                if (v206 >= a4) goto continue_141156d3e;
                            }
                        }
                    }
                    sub_141123260();
                    v24 = *(uint64_u *)&g_142398538;
                    if (v24 == 0) {
                        sub_141123240();
                        return 0;
                    }
                    v25 = 251;
                    v26 = (uint64_t)"OODLE ERROR : corruption : mp >= window_base\n";
                    goto L_b169;
                continue_141156d3e:
                    *(uint64_u *)v203 = *(uint64_u *)v206;
                    *(uint64_u *)(v203 + 8) = *(uint64_u *)(v206 + 8);
                    v1 = v203 + ((uint64_t)(v181 >> 16) >> 8);
                    if (v174 > 3) {
                        v9 = (void *)v9 + 4;
                        v22 = (uint32_t)v174;
                        v172 = v205;
                        v4 = v205;
                    } else {
                        break;
                    }
                }
                v22 = (uint32_t)v174;
                v4 = v205;
                v9 = (void *)v9 + 4;
                v21 = (void *)local_1c8;
            }
            if ((uint32_t)v22 != 0) {
                v207 = v4;
                for (;;) {
                    v208 = v9->f0x0_8;
                    v209 = (uint32_t)v22 - 1;
                    v210 = v208 & 7;
                    v211 = v8 + v210;
                    v212 = -(uint32_t)*(uint16_u *)v10 ^ v4;
                    v9 = (void *)v9 + 1;
                    v1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v1 + v207), (uint128_t)*(uint64_u *)v8);
                    v213 = (void *)v1 + v210;
                    v214 = (v208 >> 7) - 1;
                    v215 = v4 ^ (v212 & v214);
                    v10 = v10 + (v214 & 2);
                    v216 = v215 + (uint64_t)v213;
                    if (v216 >= a4) goto continue_141156dd8;
                    sub_141123260();
                    v24 = *(uint64_u *)&g_142398538;
                    if (v24 == 0) {
                        sub_141123240();
                        return 0;
                    }
                    v25 = 257;
                    v26 = (uint64_t)"OODLE ERROR : corruption : mp >= window_base\n";
                    goto L_b169;
                continue_141156dd8:
                    *(uint64_u *)v213 = *(uint64_u *)v216;
                    *(uint64_u *)(v213 + 8) = *(uint64_u *)(v216 + 8);
                    v1 = v213 + ((uint64_t)(v208 & 0x78) >> 3);
                    if ((uint32_t)v22 != 1) {
                        v22 = v209;
                        v207 = v215;
                        v8 = v211;
                        v4 = v215;
                    } else {
                        v8 = v211;
                        v4 = v215;
                        v22 = v209;
                        break;
                    }
                }
            }
            v217 = v9->f0x0_8;
            v9 = (void *)v9 + 1;
            if (v217 > 2) {
                return 0;
            }
            if (v217 != 0) {
                if (v217 != 1) {
                    return 0;
                }
                v218 = local_1b8;
                if ((uint64_t)v11 < v218) {
                    v219 = v11->f0x0_8;
                    v220 = v21 + 1;
                    local_1c8 = (uint64_t)v220;
                    if (v219 < 252) {
                        v221 = v219;
                        v11 = (void *)v11 + 1;
                    } else if ((uint64_t)v220 <= v218) {
                        v222 = v11->f0x1_16;
                        local_1c8 = (uint64_t)v21 + 3;
                        v221 = v219 + (v222 << 2);
                        v11 = (void *)v11 + 3;
                    } else {
                        v221 = 0;
                        v11 = (void *)v11 + 1;
                    }
                } else {
                    v221 = 0;
                }
                v223 = v221 + 91;
                v224 = local_1b0 - (uint64_t)v1;
                v225 = v221 + 99;
                if (v225 > v224) {
                    if (v223 > v224) goto L_b84;
                    if (v225 > (int64_t)(local_1c0 - (uint64_t)v1)) goto L_b82;
                }
                v226 = (void *)v1 + v223;
                v227 = -(uint32_t)*(uint16_u *)v10;
                v228 = v227 + (uint64_t)v1;
                if (v228 < a4) goto L_b86;
                v1->f0x0_64 = *(uint64_u *)v228;
                v1->f0x8_64 = *(uint64_u *)(v228 + 8);
                v1->f0x10_64 = *(uint64_u *)(v228 + 16);
                v1->f0x18_64 = *(uint64_u *)(v228 + 24);
                v1->f0x20_64 = *(uint64_u *)(v228 + 32);
                v1->f0x28_64 = *(uint64_u *)(v228 + 40);
                v1->f0x30_64 = *(uint64_u *)(v228 + 48);
                v1->f0x38_64 = *(uint64_u *)(v228 + 56);
                v229 = (void *)(v228 + 64);
                v230 = (void *)v1 + 64;
                do {
                    *(uint64_u *)v230 = *(uint64_u *)v229;
                    v230 = v230 + 8;
                    v229 = v229 + 8;
                } while ((uint64_t)v230 < (uint64_t)v226);
                v1 = v226;
                v10 = v10 + 2;
                v4 = v227;
            } else {
                v231 = local_1b8;
                if ((uint64_t)v11 < v231) {
                    v232 = v11->f0x0_8;
                    v233 = v21 + 1;
                    local_1c8 = (uint64_t)v233;
                    if (v232 < 252) {
                        v234 = v232;
                        v11 = (void *)v11 + 1;
                    } else if ((uint64_t)v233 <= v231) {
                        v235 = v11->f0x1_16;
                        local_1c8 = (uint64_t)v21 + 3;
                        v234 = v232 + (v235 << 2);
                        v11 = (void *)v11 + 3;
                    } else {
                        v234 = 0;
                        v11 = (void *)v11 + 1;
                    }
                } else {
                    v234 = 0;
                }
                v236 = v234 + 64;
                if (v236 > (int64_t)(local_1b0 - (uint64_t)v1)) goto L_b80;
                if (v236 > (int64_t)(local_1e0 - v8)) goto L_b78;
                v237 = v4;
                for (;;) {
                    v236 = v236 - 8;
                    v238 = v8 + 8;
                    v1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v1 + v237), (uint128_t)*(uint64_u *)v8);
                    if (v236 > 8) {
                        v1 = (void *)v1 + 8;
                        v8 = v238;
                    } else {
                        break;
                    }
                }
                v1 = (void *)v1 + 8 + v236;
                v8 = v238 + v236;
                *(uint64_u *)((void *)v1 - 8) = v_add8x16((uint128_t)*(uint64_u *)((void *)v1 + v237 - 8), (uint128_t)*(uint64_u *)(v8 - 8));
            }
        L_b66:
            v20 = local_1a8;
            if ((uint64_t)v9 >= v20 - 15) break;
        }
    }
    v239 = local_1b0;
    if ((uint64_t)v1 <= v239) {
        if (v8 < local_1d8) {
            v240 = local_1e0;
        } else {
            v241 = local_1e0;
            if (v8 > v241) {
                sub_141123260();
                v24 = *(uint64_u *)&g_142398538;
                if (v24 == 0) {
                    sub_141123240();
                    return 0;
                }
                v25 = 487;
                v26 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
                goto L_b169;
            }
            local_1e0 = (uint64_t)&local_c7;
            local_1d8 = (uint64_t)&local_c7;
            v240 = (uint64_t)&local_c7;
            v8 = v8 + ((uint64_t)&local_c7 - v241);
        }
        v242 = local_1d0;
        v243 = local_1e8;
        if (v10 >= v242) {
            if (v10 > v243) {
                sub_141123260();
                v24 = *(uint64_u *)&g_142398538;
                if (v24 == 0) {
                    sub_141123240();
                    return 0;
                }
                v25 = 488;
                v26 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
                goto L_b169;
            }
            local_1d0 = (uint64_t)&local_158;
            local_1e8 = (uint64_t)&local_158;
            v242 = (uint64_t)&local_158;
            v10 = v10 + ((uint64_t)&local_158 - v243);
            v243 = (uint64_t)&local_158;
        }
        if ((uint64_t)v9 < v20) {
            v244 = (void *)v9 + 16;
            v245 = (void *)v11 + 2;
            for (;;) {
                if ((uint64_t)v9 >= (uint64_t)v244) {
                    v244 = (void *)v9 + 16;
                    if (v8 >= local_1d8) {
                        if (v8 > v240) {
                            sub_141123260();
                            v24 = *(uint64_u *)&g_142398538;
                            if (v24 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v25 = 500;
                            v26 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
                            goto L_b169;
                        }
                        local_1e0 = (uint64_t)&local_c7;
                        local_1d8 = (uint64_t)&local_c7;
                        v8 = v8 + ((uint64_t)&local_c7 - v240);
                        v240 = (uint64_t)&local_c7;
                    }
                    if (v10 >= v242) {
                        if (v10 > v243) {
                            sub_141123260();
                            v24 = *(uint64_u *)&g_142398538;
                            if (v24 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v25 = 501;
                            v26 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
                            goto L_b169;
                        }
                        local_1d0 = (uint64_t)&local_158;
                        local_1e8 = (uint64_t)&local_158;
                        v10 = v10 + ((uint64_t)&local_158 - v243);
                    }
                }
                v246 = v9->f0x0_8;
                v247 = (void *)v9 + 1;
                if (v246 < 24) {
                    if (v246 > 2) {
                        return 0;
                    }
                    if (v246 != 0) {
                        if (v246 != 1) {
                            return 0;
                        }
                        v248 = local_1b8;
                        if ((uint64_t)v11 < v248) {
                            v249 = v11->f0x0_8;
                            v250 = v245 + 1;
                            if (v249 < 252) {
                                v251 = v249;
                                v245 = v250;
                                v11 = (void *)v11 + 1;
                            } else if ((uint64_t)v250 <= v248) {
                                v251 = v249 + ((uint64_t)v11->f0x1_16 << 2);
                                v245 = v245 + 3;
                                v11 = (void *)v11 + 3;
                            } else {
                                v251 = 0;
                                v245 = v250;
                                v11 = (void *)v11 + 1;
                            }
                        } else {
                            v251 = 0;
                        }
                        v252 = v251 + 91;
                        v253 = v251 + 99;
                        v254 = v239 - (uint64_t)v1;
                        if (v253 > v254) {
                            if (v252 > v254) goto L_b84;
                            if (v253 > (int64_t)(local_1c0 - (uint64_t)v1)) goto L_b82;
                        }
                        v255 = (void *)v1 + v252;
                        v256 = -(uint32_t)*(uint16_u *)v10;
                        v257 = v256 + (uint64_t)v1;
                        if (v257 < a4) goto L_b86;
                        v1->f0x0_64 = *(uint64_u *)v257;
                        v1->f0x8_64 = *(uint64_u *)(v257 + 8);
                        v1->f0x10_64 = *(uint64_u *)(v257 + 16);
                        v1->f0x18_64 = *(uint64_u *)(v257 + 24);
                        v1->f0x20_64 = *(uint64_u *)(v257 + 32);
                        v1->f0x28_64 = *(uint64_u *)(v257 + 40);
                        v1->f0x30_64 = *(uint64_u *)(v257 + 48);
                        v1->f0x38_64 = *(uint64_u *)(v257 + 56);
                        v258 = (void *)(v257 + 64);
                        v259 = (void *)v1 + 64;
                        do {
                            *(uint64_u *)v259 = *(uint64_u *)v258;
                            v259 = v259 + 8;
                            v258 = v258 + 8;
                        } while ((uint64_t)v259 < (uint64_t)v255);
                        v240 = local_1e0;
                        v10 = v10 + 2;
                        v4 = v256;
                    } else {
                        v260 = local_1b8;
                        if ((uint64_t)v11 < v260) {
                            v261 = v11->f0x0_8;
                            v262 = v245 + 1;
                            if (v261 < 252) {
                                v263 = v261;
                                v245 = v262;
                                v11 = (void *)v11 + 1;
                            } else if ((uint64_t)v262 <= v260) {
                                v263 = v261 + ((uint64_t)v11->f0x1_16 << 2);
                                v245 = v245 + 3;
                                v11 = (void *)v11 + 3;
                            } else {
                                v263 = 0;
                                v245 = v262;
                                v11 = (void *)v11 + 1;
                            }
                        } else {
                            v263 = 0;
                        }
                        v264 = v263 + 64;
                        if (v264 > (int64_t)(v239 - (uint64_t)v1)) goto L_b80;
                        if (v264 > (int64_t)(v240 - v8)) goto L_b78;
                        v265 = v4;
                        for (;;) {
                            v264 = v264 - 8;
                            v266 = v8 + 8;
                            v1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v1 + v265), (uint128_t)*(uint64_u *)v8);
                            if (v264 > 8) {
                                v1 = (void *)v1 + 8;
                                v8 = v266;
                            } else {
                                break;
                            }
                        }
                        v255 = (void *)v1 + 8 + v264;
                        v8 = v266 + v264;
                        *(uint64_u *)((void *)v255 - 8) = v_add8x16((uint128_t)*(uint64_u *)((void *)v255 + v265 - 8), (uint128_t)*(uint64_u *)(v8 - 8));
                    }
                    v244 = (void *)v9 + 17;
                    if (v8 >= local_1d8) {
                        if (v8 > v240) {
                            sub_141123260();
                            v24 = *(uint64_u *)&g_142398538;
                            if (v24 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v25 = 520;
                            v26 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
                            goto L_b169;
                        }
                        local_1e0 = (uint64_t)&local_c7;
                        local_1d8 = (uint64_t)&local_c7;
                        v8 = v8 + ((uint64_t)&local_c7 - v240);
                        v240 = (uint64_t)&local_c7;
                    }
                    if (v10 < local_1d0) {
                        v1 = v255;
                    } else {
                        v267 = local_1e8;
                        if (v10 > v267) {
                            sub_141123260();
                            v24 = *(uint64_u *)&g_142398538;
                            if (v24 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v25 = 521;
                            v26 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
                            goto L_b169;
                        }
                        local_1d0 = (uint64_t)&local_158;
                        local_1e8 = (uint64_t)&local_158;
                        v10 = v10 + ((uint64_t)&local_158 - v267);
                        v1 = v255;
                    }
                } else {
                    v268 = -(uint32_t)*(uint16_u *)v10;
                    if ((uint64_t)&v1->f0x8_64 > local_1c0) {
                        sub_141123260();
                        v24 = *(uint64_u *)&g_142398538;
                        if (v24 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v25 = 508;
                        v26 = (uint64_t)"OODLE ERROR : corruption : (to_ptr+8 <= overrun_chunk_end)\n";
                        goto L_b169;
                    }
                    v269 = (uint32_t)v246 & 7;
                    v1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v1 + v4), (uint128_t)*(uint64_u *)v8);
                    v270 = (void *)v1 + v269;
                    v271 = ((uint32_t)v246 >> 7) - 1;
                    v272 = v4 ^ ((v268 ^ v4) & v271);
                    v273 = v272 + (uint64_t)v270;
                    if (v273 < a4) {
                        sub_141123260();
                        v24 = *(uint64_u *)&g_142398538;
                        if (v24 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v25 = 508;
                        v26 = (uint64_t)"OODLE ERROR : corruption : mp >= window_base\n";
                        goto L_b169;
                    }
                    if ((uint64_t)v270 + 16 > local_1c0) {
                        sub_141123260();
                        v24 = *(uint64_u *)&g_142398538;
                        if (v24 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v25 = 508;
                        v26 = (uint64_t)"OODLE ERROR : corruption : (to_ptr+16 <= overrun_chunk_end)\n";
                        goto L_b169;
                    }
                    v240 = local_1e0;
                    *(uint64_u *)v270 = *(uint64_u *)v273;
                    *(uint64_u *)(v270 + 8) = *(uint64_u *)(v273 + 8);
                    v8 = v8 + v269;
                    v10 = v10 + (v271 & 2);
                    v1 = v270 + ((uint32_t)((uint64_t)v246 >> 3) & 0xf);
                    v4 = v272;
                }
                if ((uint64_t)v247 >= local_1a8) break;
                v9 = v247;
                v243 = local_1e8;
                v242 = local_1d0;
            }
        }
        if ((uint64_t)v1 >= v239) {
            if ((uint64_t)v1 > v239) {
                return 0;
            }
        } else {
            v274 = v239 - (uint64_t)v1;
            if (v274 + v8 > v240) {
                sub_141123260();
                v24 = *(uint64_u *)&g_142398538;
                if (v24 == 0) {
                    sub_141123240();
                    return 0;
                }
                v25 = 535;
                v26 = (uint64_t)"OODLE ERROR : corruption : (literals_ptr+lrl <= literals_end)\n";
                goto L_b169;
            }
            v275 = v4;
            if ((int64_t)v274 >= 8) {
                v276 = v274 >> 3;
                v277 = v276;
                for (;;) {
                    v278 = v8 + 8;
                    v1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v1 + v275), (uint128_t)*(uint64_u *)v8);
                    if (v277 != 1) {
                        v1 = (void *)v1 + 8;
                        v8 = v278;
                        v277 = v277 - 1;
                    } else {
                        v274 = v274 + (-v276 << 3);
                        v1 = (void *)v1 + 8;
                        v8 = v278;
                        break;
                    }
                }
            }
            if (v274 != 0) {
                do {
                    v279 = v8 + 1;
                    v1->f0x0_8 = *(uint8_t *)((void *)v1 + v275) + *(uint8_t *)v8;
                    v1 = (void *)v1 + 1;
                    v8 = v279;
                    v274 = v274 - 1;
                } while (v274 != 0);
                v8 = v279;
            }
        }
        v280 = local_1e8;
        if (v10 > v280 || v8 > v240) {
            return 0;
        }
        v281 = (struct s_141156280_36 *)local_190;
        *(uint32_u *)local_1a0 = v4;
        v281->f0x38_64 = local_198 - v240 + v8;
        v281->f0x48_64 = local_188 - v280 + v10;
        if ((uint64_t)v11 > local_1b8) {
            return 0;
        }
        v282 = a5;
        v281->f0x10_64 = (uint64_t)v11;
        return v282;
    }
    sub_141123260();
    v24 = *(uint64_u *)&g_142398538;
    if (v24 == 0) {
        sub_141123240();
        return 0;
    }
    v25 = 448;
    v26 = (uint64_t)"OODLE ERROR : corruption : (to_ptr <= parse_chunk_end)\n";
L_b169:
    v283 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_decode_parse_outer.inl";
    ((fn_t)v24)(0, v283, v25, v26) /* likely */;
    sub_141123240();
    return 0;
L_b78:
    sub_141123260();
    v284 = *(uint64_u *)&g_142398538;
    if (v284 == 0) {
        sub_141123240();
        return 0;
    }
    v285 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v286 = 49;
    v287 = (uint64_t)"OODLE ERROR : corruption : (lrl <= rrPtrDiff(literals_end-literals_ptr))\n";
    ((fn_t)v284)(0, v285, v286, v287) /* likely */;
    sub_141123240();
    return 0;
L_b80:
    sub_141123260();
    v288 = *(uint64_u *)&g_142398538;
    if (v288 == 0) {
        sub_141123240();
        return 0;
    }
    v289 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v290 = 48;
    v291 = (uint64_t)"OODLE ERROR : corruption : (lrl <= rrPtrDiff(parse_chunk_end-to_ptr))\n";
    ((fn_t)v288)(0, v289, v290, v291) /* likely */;
    sub_141123240();
    return 0;
L_b82:
    sub_141123260();
    v292 = *(uint64_u *)&g_142398538;
    if (v292 == 0) {
        sub_141123240();
        return 0;
    }
    v293 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v294 = 135;
    v295 = (uint64_t)"OODLE ERROR : corruption : ( ml+8 <= rrPtrDiff(overrun_chunk_end-to_ptr) )\n";
    ((fn_t)v292)(0, v293, v294, v295) /* likely */;
    sub_141123240();
    return 0;
L_b84:
    sub_141123260();
    v296 = *(uint64_u *)&g_142398538;
    if (v296 == 0) {
        sub_141123240();
        return 0;
    }
    v297 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v298 = 134;
    v299 = (uint64_t)"OODLE ERROR : corruption : ( ml <= rrPtrDiff(parse_chunk_end-to_ptr) )\n";
    ((fn_t)v296)(0, v297, v298, v299) /* likely */;
    sub_141123240();
    return 0;
L_b86:
    sub_141123260();
    v300 = *(uint64_u *)&g_142398538;
    if (v300 == 0) {
        sub_141123240();
        return 0;
    }
    v301 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v302 = 152;
    v303 = (uint64_t)"OODLE ERROR : corruption : mp >= window_base\n";
    ((fn_t)v300)(0, v301, v302, v303) /* likely */;
    sub_141123240();
    return 0;
}
