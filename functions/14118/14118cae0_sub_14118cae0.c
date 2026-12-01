/* sub_14118cae0 @ 0x14118cae0
 * 5307 bytes, 186 blocks, 1286 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14118cbb6 memcpy (import)
 *   0x14118cc17 memcpy (import)
 *   0x14118d737 sub_141123260
 *   0x14118d760 sub_141123260
 *   0x14118d787 sub_141123260
 *   0x14118d7ae sub_141123260
 *   0x14118d7e0 sub_141123260
 *   0x14118d807 sub_141123260
 *   0x14118d82e sub_141123260
 *   0x14118d865 sub_141123260
 *   0x14118d893 sub_141123260
 *   0x14118d8c5 sub_141123260
 *   0x14118d8f3 sub_141123260
 *   0x14118d940 sub_141123260
 *   0x14118d9a0 sub_141123260
 *   0x14118dd35 sub_141123260
 *   0x14118dd60 sub_141123260
 *   0x14118dd87 sub_141123260
 *   0x14118ddae sub_141123260
 *   0x14118dde0 sub_141123260
 *   0x14118de07 sub_141123260
 *   0x14118de2b sub_141123260
 *   0x14118de65 sub_141123260
 *   0x14118de8c (indirect)
 *   0x14118de8e sub_141123240
 *   0x14118dea0 __security_check_cookie
 * structure: 117 ifs, 0 switches, 10 loops, 25 gotos, 6 labels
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
 *   0x141f4c880 g_141f4c880 read|addr|indexed 4
 *   0x141f4c8c0 g_141f4c8c0 read|addr|indexed 16
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i64@rax sub_14118cae0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141154a00_0 (likely: the first parameter of 9 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14118cae0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14118cae0_32) == 64, "");

struct s_14118cae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14118cae0_35 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_14118cae0_34 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118cae0_33) == 144, "");

struct s_14118cae0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118cae0_34) == 16, "");

struct s_14118cae0_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint16_t f0x1_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118cae0_35) == 3, "");

struct s_14118cae0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14118cae0_35 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118cae0_36) == 80, "");

// 0x14118cae0 sub_14118cae0 (5307 bytes)
// likely: the result (heuristic)
uint64_t sub_14118cae0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14118cae0_32 *v1, *v192, *v221;
    void *v2, *v53, *v55, *v59, *v61, *v64, *v67, *v71, *v73, *v76, *v79, *v83, *v85, *v88, *v91, *v95,
        *v97, *v102, *v104, *v108, *v110, *v113, *v116, *v120, *v122, *v125, *v128, *v132, *v134, *v137,
        *v139, *v141, *v153, *v156, *v161, *v164, *v167, *v169, *v171, *v175, *v179, *v193, *v194, *v195,
        *v197, *v205, *v211, *v216, *v222, *v223, *v224, *v227, *v234;
    struct s_14118cae0_33 *v3;
    uint64_t v4, v5, v6, v7, v8, v10, v12, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v35,
        v36, v38, v40, v41, v43, v44, v46, v48, v51, v52, v54, v56, v57, v58, v60, v62, v63, v65, v66,
        v68, v69, v70, v72, v74, v75, v77, v78, v80, v81, v82, v84, v86, v87, v89, v90, v92, v93, v94,
        v96, v98, v99, v100, v101, v103, v105, v106, v107, v109, v111, v112, v114, v115, v117, v118, v119,
        v121, v123, v124, v126, v127, v129, v130, v131, v133, v135, v136, v138, v140, v142, v145, v146,
        v150, v152, v154, v155, v157, v158, v160, v162, v163, v165, v166, v168, v170, v172, v173, v176,
        v177, v182, v184, v185, v187, v188, v189, v196, v199, v200, v202, v203, v204, v206, v207, v208,
        v209, v210, v214, v217, v225, v228, v230, v231, v233, v237, v238, v239, v240, v241, v242, v243,
        v244, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260,
        v261, v262, v263, v264, v265, v266;
    struct s_14118cae0_34 *v9, *v213;
    struct s_14118cae0_35 *v11;
    int64_t v13, v14, v17, v18, v190, v191, v201, v218, v219, v220, v229;
    uint128_t v28, v29, v37, v39, v42, v45, v47, v49, v50, v147, v148, v149;
    uint16_t v30, v31, v32, v33;
    uint32_t v34, v143, v151, v159, v174, v178, v180, v232, v235;
    int32_t v144, v181, v236;
    uint8_t v183, v186, v198, v212, v215, v226;
    struct s_14118cae0_36 *v245;
    uint64_t local_1f8;
    uint64_t local_1f0;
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
    uint8_t local_188[16];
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
    local_1d0 = a3;
    v2 = (void *)a7;
    v3 = (struct s_14118cae0_33 *)a6;
    local_1c0 = (uint64_t)a1 + a2;
    local_1b0 = (uint64_t)v2;
    v4 = *(uint32_u *)v2;
    v5 = v3->f0x40_64;
    v6 = v3->f0x50_64;
    v7 = v3->f0x88_64;
    v8 = v3->f0x38_64;
    v9 = (struct s_14118cae0_34 *)v3->f0x20_64;
    v10 = v3->f0x48_64;
    v11 = (struct s_14118cae0_35 *)v3->f0x10_64;
    local_1d8 = v6;
    local_198 = v6;
    v12 = v3->f0x18_64;
    local_1b8 = v7;
    local_1c8 = v12;
    v13 = v5 - v8;
    local_1f0 = v5;
    local_1a8 = v5;
    local_1a0 = (uint64_t)v3;
    v14 = v13 > 113 ? 113 : v13;
    v15 = v5 - v14;
    local_1e8 = v15;
    memcpy((void *)&local_c7 - v14, v15, v14, v3) /* likely */;
    local_57 = 0;
    v16 = local_1d8;
    v17 = v16 - v10;
    local_c7 = 0;
    v18 = v17 > 32 ? 32 : v17;
    v19 = v16 - v18;
    local_1e0 = v19;
    local_b7 = 0;
    local_a7 = 0;
    local_97 = 0;
    local_87 = 0;
    local_77 = 0;
    local_67 = 0;
    memcpy((void *)&local_158 - v18, v19, v18) /* likely */;
    v20 = local_1b8;
    local_158 = 0;
    local_148 = 0;
    if ((uint64_t)v9 < v20 - 15) {
        local_1f8 = (uint64_t)v11 + 2;
        v21 = __clobbered_r8;
        do {
            if ((uint64_t)v1 + 360 > local_1d0) break;
            if (v8 < local_1e8) {
                v22 = local_1f0;
            } else {
                v23 = local_1f0;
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
                local_1f0 = (uint64_t)&local_c7;
                local_1e8 = (uint64_t)&local_c7;
                v8 = v8 + ((uint64_t)&local_c7 - v23);
                v22 = (uint64_t)&local_c7;
            }
            if (v10 >= local_1e0) {
                v27 = local_1d8;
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
                local_1e0 = (uint64_t)&local_158;
                local_1d8 = (uint64_t)&local_158;
                v10 = v10 + ((uint64_t)&local_158 - v27);
            }
            v28 = *(uint128_u *)v9;
            v29 = v_eq8x16(v_umax8x16(u128(0x1717171717171717, 0x1717171717171717), v28), u128(0x1717171717171717, 0x1717171717171717));
            v30 = ((uint16_t)((v29 >> 103) & 1) << 12) | (((uint16_t)((v29 >> 95) & 1) << 11) | (((uint16_t)((v29 >> 87) & 1) << 10) | (((uint16_t)((v29 >> 79) & 1) << 9) | (((uint16_t)((v29 >> 71) & 1) << 8) | (((uint8_t)((v29 >> 63) & 1) << 7) | (((uint8_t)((v29 >> 55) & 1) << 6) | (((uint8_t)((v29 >> 47) & 1) << 5) | (((uint8_t)((v29 >> 39) & 1) << 4) | (((uint8_t)((v29 >> 31) & 1) << 3) | (((uint8_t)((v29 >> 23) & 1) << 2) | (((uint8_t)((v29 >> 15) & 1) << 1) | ((v29 >> 7) & 1))))))))))));
            v31 = ((uint16_t)((int128_t)v29 < 0) << 15) | (((uint16_t)((v29 >> 119) & 1) << 14) | (((uint16_t)((v29 >> 111) & 1) << 13) | v30));
            if (v31 == 0) {
                v32 = ((uint16_t)((v28 >> 103) & 1) << 12) | (((uint16_t)((v28 >> 95) & 1) << 11) | (((uint16_t)((v28 >> 87) & 1) << 10) | (((uint16_t)((v28 >> 79) & 1) << 9) | (((uint16_t)((v28 >> 71) & 1) << 8) | (((uint8_t)((v28 >> 63) & 1) << 7) | (((uint8_t)((v28 >> 55) & 1) << 6) | (((uint8_t)((v28 >> 47) & 1) << 5) | (((uint8_t)((v28 >> 39) & 1) << 4) | (((uint8_t)((v28 >> 31) & 1) << 3) | (((uint8_t)((v28 >> 23) & 1) << 2) | (((uint8_t)((v28 >> 15) & 1) << 1) | ((v28 >> 7) & 1))))))))))));
                v33 = ((uint16_t)((int128_t)v28 < 0) << 15) | (((uint16_t)((v28 >> 119) & 1) << 14) | (((uint16_t)((v28 >> 111) & 1) << 13) | v32));
                v34 = -(uint32_t)v4;
                v35 = (uint32_t)v33 & 0xf;
                v36 = v10 + *(int32_u *)(g_141f4c880 + (v35 << 2));
                v37 = pshufb(insert128(((uint128_t)v34 << 96) | (((uint128_t)v34 << 64) | (((uint64_t)v34 << 32) | v34)), *(uint64_u *)v10, 0, 64), *(uint128_u *)(g_141f4c8c0 + (v35 << 4)));
                v38 = (uint32_t)((uint64_t)v33 >> 4) & 0xf;
                v39 = v_sub32x4(0, v37);
                v40 = v36 + *(int32_u *)(g_141f4c880 + (v38 << 2));
                v41 = (int32_t)v39;
                v42 = pshufb(insert128(v37, *(uint64_u *)v36, 0, 64), *(uint128_u *)(g_141f4c8c0 + (v38 << 4)));
                v43 = (uint32_t)((uint64_t)v33 >> 12);
                v44 = (uint32_t)((uint64_t)v33 >> 8) & 0xf;
                v45 = v_sub32x4(0, v42);
                v46 = v40 + *(int32_u *)(g_141f4c880 + (v44 << 2));
                v47 = pshufb(insert128(v42, *(uint64_u *)v40, 0, 64), *(uint128_u *)(g_141f4c8c0 + (v44 << 4)));
                v48 = v9->f0x0_64;
                v49 = v_sub32x4(0, v47);
                v10 = v46 + *(int32_u *)(g_141f4c880 + (v43 << 2));
                v50 = v_sub32x4(0, pshufb(insert128(v47, *(uint64_u *)v46, 0, 64), *(uint128_u *)(g_141f4c8c0 + (v43 << 4))));
                v51 = (uint32_t)v48 & 7;
                v52 = v8 + v51;
                v1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v1 + (int32_t)v4), (uint128_t)*(uint64_u *)v8);
                v53 = (void *)v1 + v51;
                v54 = v41 + (uint64_t)v53;
                if (v54 >= a4) {
                    *(uint64_u *)v53 = *(uint64_u *)v54;
                    *(uint64_u *)(v53 + 8) = *(uint64_u *)(v54 + 8);
                    v55 = v53 + ((uint32_t)(v48 >> 3) & 0xf);
                    v56 = (uint32_t)(v48 >> 8) & 7;
                    v57 = v52 + v56;
                    v58 = (int32_t)(uint32_t)(v39 >> 32);
                    *(uint64_u *)v55 = v_add8x16((uint128_t)*(uint64_u *)(v55 + v41), (uint128_t)*(uint64_u *)v52);
                    v59 = v55 + v56;
                    v60 = v58 + (uint64_t)v59;
                    if (v60 >= a4) {
                        *(uint64_u *)v59 = *(uint64_u *)v60;
                        *(uint64_u *)(v59 + 8) = *(uint64_u *)(v60 + 8);
                        v61 = v59 + ((uint32_t)(v48 >> 11) & 0xf);
                        v62 = (uint32_t)(v48 >> 16) & 7;
                        v63 = v57 + v62;
                        *(uint64_u *)v61 = v_add8x16((uint128_t)*(uint64_u *)(v61 + v58), (uint128_t)*(uint64_u *)v57);
                        v64 = v61 + v62;
                        v65 = (int32_t)(uint32_t)(v39 >> 64);
                        v66 = v65 + (uint64_t)v64;
                        if (v66 >= a4) {
                            *(uint64_u *)v64 = *(uint64_u *)v66;
                            *(uint64_u *)(v64 + 8) = *(uint64_u *)(v66 + 8);
                            v67 = v64 + ((uint32_t)(v48 >> 19) & 0xf);
                            v68 = (uint32_t)(v48 >> 24) & 7;
                            v69 = (int32_t)(uint32_t)(v39 >> 96);
                            v70 = v63 + v68;
                            *(uint64_u *)v67 = v_add8x16((uint128_t)*(uint64_u *)(v67 + v65), (uint128_t)*(uint64_u *)v63);
                            v71 = v67 + v68;
                            v72 = v69 + (uint64_t)v71;
                            if (v72 >= a4) {
                                *(uint64_u *)v71 = *(uint64_u *)v72;
                                *(uint64_u *)(v71 + 8) = *(uint64_u *)(v72 + 8);
                                v73 = v71 + ((uint32_t)(v48 >> 27) & 0xf);
                                v74 = (uint32_t)(v48 >> 32) & 7;
                                v75 = v70 + v74;
                                *(uint64_u *)v73 = v_add8x16((uint128_t)*(uint64_u *)(v73 + v69), (uint128_t)*(uint64_u *)v70);
                                v76 = v73 + v74;
                                v77 = (int32_t)v45;
                                v78 = v77 + (uint64_t)v76;
                                if (v78 >= a4) {
                                    *(uint64_u *)v76 = *(uint64_u *)v78;
                                    *(uint64_u *)(v76 + 8) = *(uint64_u *)(v78 + 8);
                                    v79 = v76 + ((uint32_t)(v48 >> 35) & 0xf);
                                    v80 = (uint32_t)(v48 >> 40) & 7;
                                    v81 = (int32_t)(uint32_t)(v45 >> 32);
                                    v82 = v75 + v80;
                                    *(uint64_u *)v79 = v_add8x16((uint128_t)*(uint64_u *)(v79 + v77), (uint128_t)*(uint64_u *)v75);
                                    v83 = v79 + v80;
                                    v84 = v81 + (uint64_t)v83;
                                    if (v84 >= a4) {
                                        *(uint64_u *)v83 = *(uint64_u *)v84;
                                        *(uint64_u *)(v83 + 8) = *(uint64_u *)(v84 + 8);
                                        v85 = v83 + ((uint32_t)(v48 >> 43) & 0xf);
                                        v86 = (uint32_t)(v48 >> 48) & 7;
                                        v87 = v82 + v86;
                                        *(uint64_u *)v85 = v_add8x16((uint128_t)*(uint64_u *)(v85 + v81), (uint128_t)*(uint64_u *)v82);
                                        v88 = v85 + v86;
                                        v89 = (int32_t)(uint32_t)(v45 >> 64);
                                        v90 = v89 + (uint64_t)v88;
                                        if (v90 >= a4) {
                                            *(uint64_u *)v88 = *(uint64_u *)v90;
                                            *(uint64_u *)(v88 + 8) = *(uint64_u *)(v90 + 8);
                                            v91 = v88 + ((uint32_t)(v48 >> 51) & 0xf);
                                            v92 = (uint32_t)(v48 >> 56) & 7;
                                            v93 = (int32_t)(uint32_t)(v45 >> 96);
                                            v94 = v87 + v92;
                                            *(uint64_u *)v91 = v_add8x16((uint128_t)*(uint64_u *)(v91 + v89), (uint128_t)*(uint64_u *)v87);
                                            v95 = v91 + v92;
                                            v96 = v93 + (uint64_t)v95;
                                            if (v96 >= a4) {
                                                *(uint64_u *)v95 = *(uint64_u *)v96;
                                                *(uint64_u *)(v95 + 8) = *(uint64_u *)(v96 + 8);
                                                v97 = v95 + ((uint32_t)(v48 >> 59) & 0xf);
                                                v98 = v9->f0x8_64;
                                                v99 = (uint32_t)v98 & 7;
                                                v100 = (int32_t)v49;
                                                *(uint64_u *)v97 = v_add8x16((uint128_t)*(uint64_u *)(v97 + v93), (uint128_t)*(uint64_u *)v94);
                                                v101 = v94 + v99;
                                                v102 = v97 + v99;
                                                v103 = v100 + (uint64_t)v102;
                                                if (v103 >= a4) {
                                                    *(uint64_u *)v102 = *(uint64_u *)v103;
                                                    *(uint64_u *)(v102 + 8) = *(uint64_u *)(v103 + 8);
                                                    v104 = v102 + ((uint32_t)(v98 >> 3) & 0xf);
                                                    v105 = (uint32_t)(v98 >> 8) & 7;
                                                    v106 = (int32_t)(uint32_t)(v49 >> 32);
                                                    v107 = v101 + v105;
                                                    *(uint64_u *)v104 = v_add8x16((uint128_t)*(uint64_u *)(v104 + v100), (uint128_t)*(uint64_u *)v101);
                                                    v108 = v104 + v105;
                                                    v109 = v106 + (uint64_t)v108;
                                                    if (v109 >= a4) {
                                                        *(uint64_u *)v108 = *(uint64_u *)v109;
                                                        *(uint64_u *)(v108 + 8) = *(uint64_u *)(v109 + 8);
                                                        v110 = v108 + ((uint32_t)(v98 >> 11) & 0xf);
                                                        v111 = (uint32_t)(v98 >> 16) & 7;
                                                        v112 = v107 + v111;
                                                        *(uint64_u *)v110 = v_add8x16((uint128_t)*(uint64_u *)(v110 + v106), (uint128_t)*(uint64_u *)v107);
                                                        v113 = v110 + v111;
                                                        v114 = (int32_t)(uint32_t)(v49 >> 64);
                                                        v115 = v114 + (uint64_t)v113;
                                                        if (v115 >= a4) {
                                                            *(uint64_u *)v113 = *(uint64_u *)v115;
                                                            *(uint64_u *)(v113 + 8) = *(uint64_u *)(v115 + 8);
                                                            v116 = v113 + ((uint32_t)(v98 >> 19) & 0xf);
                                                            v117 = (uint32_t)(v98 >> 24) & 7;
                                                            v118 = (int32_t)(uint32_t)(v49 >> 96);
                                                            v119 = v112 + v117;
                                                            *(uint64_u *)v116 = v_add8x16((uint128_t)*(uint64_u *)(v116 + v114), (uint128_t)*(uint64_u *)v112);
                                                            v120 = v116 + v117;
                                                            v121 = v118 + (uint64_t)v120;
                                                            if (v121 >= a4) {
                                                                *(uint64_u *)v120 = *(uint64_u *)v121;
                                                                *(uint64_u *)(v120 + 8) = *(uint64_u *)(v121 + 8);
                                                                v122 = v120 + ((uint32_t)(v98 >> 27) & 0xf);
                                                                v123 = (uint32_t)(v98 >> 32) & 7;
                                                                v124 = v119 + v123;
                                                                *(uint64_u *)v122 = v_add8x16((uint128_t)*(uint64_u *)(v122 + v118), (uint128_t)*(uint64_u *)v119);
                                                                v125 = v122 + v123;
                                                                v126 = (int32_t)v50;
                                                                v127 = v126 + (uint64_t)v125;
                                                                if (v127 >= a4) {
                                                                    *(uint64_u *)v125 = *(uint64_u *)v127;
                                                                    *(uint64_u *)(v125 + 8) = *(uint64_u *)(v127 + 8);
                                                                    v128 = v125 + ((uint32_t)(v98 >> 35) & 0xf);
                                                                    v129 = (uint32_t)(v98 >> 40) & 7;
                                                                    v130 = (int32_t)(uint32_t)(v50 >> 32);
                                                                    v131 = v124 + v129;
                                                                    *(uint64_u *)v128 = v_add8x16((uint128_t)*(uint64_u *)(v128 + v126), (uint128_t)*(uint64_u *)v124);
                                                                    v132 = v128 + v129;
                                                                    v133 = v130 + (uint64_t)v132;
                                                                    if (v133 >= a4) {
                                                                        *(uint64_u *)v132 = *(uint64_u *)v133;
                                                                        *(uint64_u *)(v132 + 8) = *(uint64_u *)(v133 + 8);
                                                                        v134 = v132 + ((uint32_t)(v98 >> 43) & 0xf);
                                                                        v135 = (uint32_t)(v98 >> 48) & 7;
                                                                        v136 = v131 + v135;
                                                                        *(uint64_u *)v134 = v_add8x16((uint128_t)*(uint64_u *)(v134 + v130), (uint128_t)*(uint64_u *)v131);
                                                                        v137 = v134 + v135;
                                                                        v138 = (int32_t)(uint32_t)(v50 >> 64);
                                                                        v21 = v138 + (uint64_t)v137;
                                                                        if (v21 >= a4) {
                                                                            *(uint64_u *)v137 = *(uint64_u *)v21;
                                                                            *(uint64_u *)(v137 + 8) = *(uint64_u *)(v21 + 8);
                                                                            v139 = v137 + ((uint32_t)(v98 >> 51) & 0xf);
                                                                            v140 = (uint32_t)(v98 >> 56) & 7;
                                                                            *(uint64_u *)v139 = v_add8x16((uint128_t)*(uint64_u *)(v139 + v138), (uint128_t)*(uint64_u *)v136);
                                                                            v141 = v139 + v140;
                                                                            v142 = (int32_t)(uint32_t)(v50 >> 96) + (uint64_t)v141;
                                                                            if (v142 >= a4) {
                                                                                *(uint64_u *)v141 = *(uint64_u *)v142;
                                                                                *(uint64_u *)(v141 + 8) = *(uint64_u *)(v142 + 8);
                                                                                v9 = (void *)v9 + 16;
                                                                                v1 = v141 + ((uint32_t)(v98 >> 59) & 0xf);
                                                                                v8 = v136 + v140;
                                                                                v4 = (int64_t)(uint64_t)(v50 >> 64) >> 32;
                                                                                goto continue_b66;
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
            v21 = v31 == 0 ? v21 : (uint64_t)ctz32((uint32_t)v31);
            if ((int32_t)v21 >= 4) {
                for (;;) {
                    v143 = v9->f0x0_32;
                    v144 = (uint32_t)v21 - 4;
                    v9 = (void *)v9 + 4;
                    v145 = ((uint8_t)((int32_t)v143 < 0) << 3) | (((uint8_t)((v143 >> 23) & 1) << 2) | (((uint8_t)((v143 >> 15) & 1) << 1) | ((v143 >> 7) & 1)));
                    v146 = v10 + *(int32_u *)(g_141f4c880 + (v145 << 2));
                    v147 = v_sub32x4(0, pshufb(insert128((uint128_t)*(uint64_u *)v10, -(uint32_t)v4, 96, 32), *(uint128_u *)(g_141f4c8c0 + (v145 << 4))));
                    v148 = *(uint64_u *)v8;
                    v149 = *(uint64_u *)((void *)v1 + (int32_t)v4);
                    v150 = v143 & 7;
                    v151 = v143 >> 8;
                    v152 = v8 + v150;
                    *(uint128_u *)local_188 = v147;
                    v1->f0x0_64 = v_add8x16(v149, v148);
                    v153 = (void *)v1 + v150;
                    v154 = (int32_t)v147;
                    v155 = v154 + (uint64_t)v153;
                    if (v155 >= a4) {
                        *(uint64_u *)v153 = *(uint64_u *)v155;
                        *(uint64_u *)(v153 + 8) = *(uint64_u *)(v155 + 8);
                        v156 = v153 + ((uint32_t)((uint64_t)v143 >> 3) & 0xf);
                        v157 = v151 & 7;
                        v158 = v152 + v157;
                        v159 = v143 >> 16;
                        v160 = *(int32_u *)&local_188[4];
                        *(uint64_u *)v156 = v_add8x16((uint128_t)*(uint64_u *)(v156 + v154), (uint128_t)*(uint64_u *)v152);
                        v161 = v156 + v157;
                        v162 = v160 + (uint64_t)v161;
                        if (v162 >= a4) {
                            *(uint64_u *)v161 = *(uint64_u *)v162;
                            v163 = *(int32_u *)&local_188[8];
                            *(uint64_u *)(v161 + 8) = *(uint64_u *)(v162 + 8);
                            v164 = v161 + ((uint32_t)((uint64_t)v151 >> 3) & 0xf);
                            v165 = v159 & 7;
                            v166 = v158 + v165;
                            *(uint64_u *)v164 = v_add8x16((uint128_t)*(uint64_u *)(v164 + v160), (uint128_t)*(uint64_u *)v158);
                            v167 = v164 + v165;
                            v168 = v163 + (uint64_t)v167;
                            if (v168 >= a4) {
                                v4 = *(int32_u *)&local_188[12];
                                *(uint64_u *)v167 = *(uint64_u *)v168;
                                *(uint64_u *)(v167 + 8) = *(uint64_u *)(v168 + 8);
                                v169 = v167 + ((uint32_t)((uint64_t)v159 >> 3) & 0xf);
                                v170 = (uint32_t)((uint64_t)v159 >> 8) & 7;
                                v8 = v166 + v170;
                                *(uint64_u *)v169 = v_add8x16((uint128_t)*(uint64_u *)(v169 + v163), (uint128_t)*(uint64_u *)v166);
                                v171 = v169 + v170;
                                v172 = (uint64_t)v171 + v4;
                                if (v172 >= a4) goto continue_14118d47e;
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
                continue_14118d47e:
                    *(uint64_u *)v171 = *(uint64_u *)v172;
                    *(uint64_u *)(v171 + 8) = *(uint64_u *)(v172 + 8);
                    v1 = v171 + ((uint32_t)((uint64_t)v159 >> 11) & 0xf);
                    if (v144 > 3) {
                        v21 = (uint32_t)v144;
                        v10 = v146;
                    } else {
                        v21 = (uint32_t)v144;
                        v10 = v146;
                        break;
                    }
                }
            }
            if ((uint32_t)v21 != 0) {
                v173 = (int32_t)v4;
                for (;;) {
                    v174 = v9->f0x0_8;
                    v175 = (void *)(uint64_t)((uint32_t)v21 - 1);
                    v176 = v174 & 7;
                    v177 = v8 + v176;
                    v178 = -(uint32_t)*(uint16_u *)v10 ^ (uint32_t)v4;
                    v9 = (void *)v9 + 1;
                    v1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v1 + v173), (uint128_t)*(uint64_u *)v8);
                    v179 = (void *)v1 + v176;
                    v180 = (v174 >> 7) - 1;
                    v181 = (uint32_t)v4 ^ (v178 & v180);
                    v10 = v10 + (v180 & 2);
                    v182 = v181 + (uint64_t)v179;
                    if (v182 >= a4) goto continue_14118d517;
                    sub_141123260();
                    v24 = *(uint64_u *)&g_142398538;
                    if (v24 == 0) {
                        sub_141123240();
                        return 0;
                    }
                    v25 = 257;
                    v26 = (uint64_t)"OODLE ERROR : corruption : mp >= window_base\n";
                    goto L_b169;
                continue_14118d517:
                    *(uint64_u *)v179 = *(uint64_u *)v182;
                    *(uint64_u *)(v179 + 8) = *(uint64_u *)(v182 + 8);
                    v1 = v179 + ((uint64_t)(v174 & 0x78) >> 3);
                    if ((uint32_t)v21 != 1) {
                        v21 = (uint64_t)v175;
                        v173 = v181;
                        v8 = v177;
                        v4 = (uint32_t)v181;
                    } else {
                        v8 = v177;
                        v4 = (uint32_t)v181;
                        v21 = (uint64_t)v175;
                        break;
                    }
                }
            }
            v183 = v9->f0x0_8;
            v9 = (void *)v9 + 1;
            if (v183 > 2) {
                return 0;
            }
            if (v183 != 0) {
                if (v183 != 1) {
                    return 0;
                }
                v184 = local_1c8;
                if ((uint64_t)v11 < v184) {
                    v185 = local_1f8;
                    v186 = v11->f0x0_8;
                    v187 = v185 + 1;
                    local_1f8 = v187;
                    if (v186 < 252) {
                        v188 = v186;
                        v11 = (void *)v11 + 1;
                    } else if (v187 <= v184) {
                        v189 = v11->f0x1_16;
                        local_1f8 = v185 + 3;
                        v188 = v186 + (v189 << 2);
                        v11 = (void *)v11 + 3;
                    } else {
                        v188 = 0;
                        v11 = (void *)v11 + 1;
                    }
                } else {
                    v188 = 0;
                }
                v190 = v188 + 91;
                v21 = local_1c0 - (uint64_t)v1;
                v191 = v188 + 99;
                if (v191 > (int64_t)v21) {
                    if (v190 > (int64_t)v21) goto L_b86;
                    if (v191 > (int64_t)(local_1d0 - (uint64_t)v1)) goto L_b84;
                }
                v192 = (void *)v1 + v190;
                v4 = (int32_t)-(uint32_t)*(uint16_u *)v10;
                v193 = (void *)v1 + v4;
                if ((uint64_t)v193 < a4) goto L_b88;
                v1->f0x0_64 = *(uint64_u *)v193;
                v1->f0x8_64 = *(uint64_u *)(v193 + 8);
                v1->f0x10_64 = *(uint64_u *)(v193 + 16);
                v1->f0x18_64 = *(uint64_u *)(v193 + 24);
                v1->f0x20_64 = *(uint64_u *)(v193 + 32);
                v1->f0x28_64 = *(uint64_u *)(v193 + 40);
                v1->f0x30_64 = *(uint64_u *)(v193 + 48);
                v1->f0x38_64 = *(uint64_u *)(v193 + 56);
                v194 = v193 + 64;
                v195 = (void *)v1 + 64;
                do {
                    *(uint64_u *)v195 = *(uint64_u *)v194;
                    v195 = v195 + 8;
                    v194 = v194 + 8;
                } while ((uint64_t)v195 < (uint64_t)v192);
                v1 = v192;
                v10 = v10 + 2;
            } else {
                v196 = local_1c8;
                if ((uint64_t)v11 < v196) {
                    v197 = (void *)local_1f8;
                    v198 = v11->f0x0_8;
                    v21 = (uint64_t)v197 + 1;
                    local_1f8 = v21;
                    if (v198 < 252) {
                        v199 = v198;
                        v11 = (void *)v11 + 1;
                    } else if (v21 <= v196) {
                        v200 = v11->f0x1_16;
                        v21 = (uint64_t)v197 + 3;
                        local_1f8 = v21;
                        v199 = v198 + (v200 << 2);
                        v11 = (void *)v11 + 3;
                    } else {
                        v199 = 0;
                        v11 = (void *)v11 + 1;
                    }
                } else {
                    v199 = 0;
                }
                v201 = v199 + 64;
                if (v201 > (int64_t)(local_1c0 - (uint64_t)v1)) goto L_b82;
                if (v201 > (int64_t)(v22 - v8)) goto L_b80;
                v202 = (int32_t)v4;
                for (;;) {
                    v201 = v201 - 8;
                    v203 = v8 + 8;
                    v1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v1 + v202), (uint128_t)*(uint64_u *)v8);
                    if (v201 > 8) {
                        v1 = (void *)v1 + 8;
                        v8 = v203;
                    } else {
                        break;
                    }
                }
                v1 = (void *)v1 + 8 + v201;
                v8 = v203 + v201;
                *(uint64_u *)((void *)v1 - 8) = v_add8x16((uint128_t)*(uint64_u *)((void *)v1 + v202 - 8), (uint128_t)*(uint64_u *)(v8 - 8));
            }
        continue_b66:
            v20 = local_1b8;
        } while ((uint64_t)v9 < v20 - 15);
    }
    v204 = local_1c0;
    if ((uint64_t)v1 <= v204) {
        v205 = (void *)v9 + 16;
        local_1f8 = (uint64_t)v205;
        if (v8 < local_1e8) {
            v206 = local_1f0;
        } else {
            v207 = local_1f0;
            if (v8 > v207) {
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
            local_1f0 = (uint64_t)&local_c7;
            local_1e8 = (uint64_t)&local_c7;
            v206 = (uint64_t)&local_c7;
            v8 = v8 + ((uint64_t)&local_c7 - v207);
        }
        v208 = local_1e0;
        if (v10 < v208) {
            v209 = local_1d8;
        } else {
            v210 = local_1d8;
            if (v10 > v210) {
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
            local_1e0 = (uint64_t)&local_158;
            v208 = (uint64_t)&local_158;
            v10 = v10 + ((uint64_t)&local_158 - v210);
            v209 = (uint64_t)&local_158;
        }
        if ((uint64_t)v9 < v20) {
            v211 = (void *)v11 + 2;
            for (;;) {
                if ((uint64_t)v9 >= (uint64_t)v205) {
                    local_1f8 = (uint64_t)v9 + 16;
                    if (v8 >= local_1e8) {
                        if (v8 > v206) {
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
                        local_1f0 = (uint64_t)&local_c7;
                        local_1e8 = (uint64_t)&local_c7;
                        v8 = v8 + ((uint64_t)&local_c7 - v206);
                        v206 = (uint64_t)&local_c7;
                    }
                    if (v10 >= v208) {
                        if (v10 > v209) {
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
                        local_1e0 = (uint64_t)&local_158;
                        v10 = v10 + ((uint64_t)&local_158 - v209);
                        v209 = (uint64_t)&local_158;
                    }
                }
                v212 = v9->f0x0_8;
                v213 = (void *)v9 + 1;
                if (v212 < 24) {
                    if (v212 > 2) {
                        return 0;
                    }
                    if (v212 != 0) {
                        if (v212 != 1) {
                            return 0;
                        }
                        v214 = local_1c8;
                        if ((uint64_t)v11 < v214) {
                            v215 = v11->f0x0_8;
                            v216 = v211 + 1;
                            if (v215 < 252) {
                                v217 = v215;
                                v211 = v216;
                                v11 = (void *)v11 + 1;
                            } else if ((uint64_t)v216 <= v214) {
                                v217 = v215 + ((uint64_t)v11->f0x1_16 << 2);
                                v211 = v211 + 3;
                                v11 = (void *)v11 + 3;
                            } else {
                                v217 = 0;
                                v211 = v216;
                                v11 = (void *)v11 + 1;
                            }
                        } else {
                            v217 = 0;
                        }
                        v218 = v217 + 91;
                        v219 = v204 - (uint64_t)v1;
                        v220 = v217 + 99;
                        if (v220 > v219) {
                            if (v218 > v219) goto L_b86;
                            if (v220 > (int64_t)(local_1d0 - (uint64_t)v1)) goto L_b84;
                        }
                        v221 = (void *)v1 + v218;
                        v4 = (int32_t)-(uint32_t)*(uint16_u *)v10;
                        v222 = (void *)v1 + v4;
                        if ((uint64_t)v222 < a4) goto L_b88;
                        v1->f0x0_64 = *(uint64_u *)v222;
                        v1->f0x8_64 = *(uint64_u *)(v222 + 8);
                        v1->f0x10_64 = *(uint64_u *)(v222 + 16);
                        v1->f0x18_64 = *(uint64_u *)(v222 + 24);
                        v1->f0x20_64 = *(uint64_u *)(v222 + 32);
                        v1->f0x28_64 = *(uint64_u *)(v222 + 40);
                        v1->f0x30_64 = *(uint64_u *)(v222 + 48);
                        v1->f0x38_64 = *(uint64_u *)(v222 + 56);
                        v223 = v222 + 64;
                        v224 = (void *)v1 + 64;
                        do {
                            *(uint64_u *)v224 = *(uint64_u *)v223;
                            v224 = v224 + 8;
                            v223 = v223 + 8;
                        } while ((uint64_t)v224 < (uint64_t)v221);
                        v204 = local_1c0;
                        v10 = v10 + 2;
                    } else {
                        v225 = local_1c8;
                        if ((uint64_t)v11 < v225) {
                            v226 = v11->f0x0_8;
                            v227 = v211 + 1;
                            if (v226 < 252) {
                                v228 = v226;
                                v211 = v227;
                                v11 = (void *)v11 + 1;
                            } else if ((uint64_t)v227 <= v225) {
                                v228 = v226 + ((uint64_t)v11->f0x1_16 << 2);
                                v211 = v211 + 3;
                                v11 = (void *)v11 + 3;
                            } else {
                                v228 = 0;
                                v211 = v227;
                                v11 = (void *)v11 + 1;
                            }
                        } else {
                            v228 = 0;
                        }
                        v229 = v228 + 64;
                        if (v229 > (int64_t)(v204 - (uint64_t)v1)) goto L_b82;
                        if (v229 > (int64_t)(v206 - v8)) goto L_b80;
                        v230 = (int32_t)v4;
                        for (;;) {
                            v229 = v229 - 8;
                            v231 = v8 + 8;
                            v1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v1 + v230), (uint128_t)*(uint64_u *)v8);
                            if (v229 > 8) {
                                v1 = (void *)v1 + 8;
                                v8 = v231;
                            } else {
                                break;
                            }
                        }
                        v221 = (void *)v1 + 8 + v229;
                        v8 = v231 + v229;
                        *(uint64_u *)((void *)v221 - 8) = v_add8x16((uint128_t)*(uint64_u *)((void *)v221 + v230 - 8), (uint128_t)*(uint64_u *)(v8 - 8));
                    }
                    v205 = (void *)v9 + 17;
                    local_1f8 = (uint64_t)v205;
                    if (v8 >= local_1e8) {
                        if (v8 > v206) {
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
                        local_1f0 = (uint64_t)&local_c7;
                        local_1e8 = (uint64_t)&local_c7;
                        v8 = v8 + ((uint64_t)&local_c7 - v206);
                        v206 = (uint64_t)&local_c7;
                    }
                    if (v10 < local_1e0) {
                        v1 = v221;
                    } else {
                        if (v10 > v209) {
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
                        local_1e0 = (uint64_t)&local_158;
                        v10 = v10 + ((uint64_t)&local_158 - v209);
                        v209 = (uint64_t)&local_158;
                        v1 = v221;
                    }
                } else {
                    v232 = -(uint32_t)*(uint16_u *)v10;
                    if ((uint64_t)&v1->f0x8_64 > local_1d0) {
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
                    v233 = (uint32_t)v212 & 7;
                    v1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v1 + (int32_t)v4), (uint128_t)*(uint64_u *)v8);
                    v234 = (void *)v1 + v233;
                    v235 = ((uint32_t)v212 >> 7) - 1;
                    v236 = (uint32_t)v4 ^ ((v232 ^ (uint32_t)v4) & v235);
                    v237 = v236 + (uint64_t)v234;
                    if (v237 < a4) {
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
                    if ((uint64_t)v234 + 16 > local_1d0) {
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
                    v205 = (void *)local_1f8;
                    *(uint64_u *)v234 = *(uint64_u *)v237;
                    v206 = local_1f0;
                    *(uint64_u *)(v234 + 8) = *(uint64_u *)(v237 + 8);
                    v8 = v8 + v233;
                    v10 = v10 + (v235 & 2);
                    v1 = v234 + ((uint32_t)((uint64_t)v212 >> 3) & 0xf);
                    v4 = (uint32_t)v236;
                }
                if ((uint64_t)v213 >= local_1b8) break;
                v9 = v213;
                v208 = local_1e0;
            }
        }
        if ((uint64_t)v1 >= v204) {
            if ((uint64_t)v1 > v204) {
                return 0;
            }
        } else {
            v238 = v204 - (uint64_t)v1;
            if (v238 + v8 > v206) {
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
            v239 = (int32_t)v4;
            if ((int64_t)v238 >= 8) {
                v240 = v238 >> 3;
                v241 = v240;
                for (;;) {
                    v242 = v8 + 8;
                    v1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v1 + v239), (uint128_t)*(uint64_u *)v8);
                    if (v241 != 1) {
                        v1 = (void *)v1 + 8;
                        v8 = v242;
                        v241 = v241 - 1;
                    } else {
                        v238 = v238 + (-v240 << 3);
                        v1 = (void *)v1 + 8;
                        v8 = v242;
                        break;
                    }
                }
            }
            if (v238 != 0) {
                do {
                    v243 = v8 + 1;
                    v1->f0x0_8 = *(uint8_t *)((void *)v1 + v239) + *(uint8_t *)v8;
                    v1 = (void *)v1 + 1;
                    v8 = v243;
                    v238 = v238 - 1;
                } while (v238 != 0);
                v8 = v243;
            }
        }
        if (v10 > v209 || v8 > v206) {
            return 0;
        }
        v244 = local_1a8 - v206 + v8;
        *(uint32_u *)local_1b0 = v4;
        v245 = (struct s_14118cae0_36 *)local_1a0;
        v245->f0x38_64 = v244;
        v245->f0x48_64 = local_198 - v209 + v10;
        if ((uint64_t)v11 > local_1c8) {
            return 0;
        }
        v245->f0x10_64 = (uint64_t)v11;
        return a5;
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
    v246 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_decode_parse_outer.inl";
    ((fn_t)v24)(0, v246, v25, v26) /* likely */;
    sub_141123240();
    return 0;
L_b80:
    sub_141123260();
    v247 = *(uint64_u *)&g_142398538;
    if (v247 == 0) {
        sub_141123240();
        return 0;
    }
    v248 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v249 = 49;
    v250 = (uint64_t)"OODLE ERROR : corruption : (lrl <= rrPtrDiff(literals_end-literals_ptr))\n";
    ((fn_t)v247)(0, v248, v249, v250) /* likely */;
    sub_141123240();
    return 0;
L_b82:
    sub_141123260();
    v251 = *(uint64_u *)&g_142398538;
    if (v251 == 0) {
        sub_141123240();
        return 0;
    }
    v252 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v253 = 48;
    v254 = (uint64_t)"OODLE ERROR : corruption : (lrl <= rrPtrDiff(parse_chunk_end-to_ptr))\n";
    ((fn_t)v251)(0, v252, v253, v254) /* likely */;
    sub_141123240();
    return 0;
L_b84:
    sub_141123260();
    v255 = *(uint64_u *)&g_142398538;
    if (v255 == 0) {
        sub_141123240();
        return 0;
    }
    v256 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v257 = 135;
    v258 = (uint64_t)"OODLE ERROR : corruption : ( ml+8 <= rrPtrDiff(overrun_chunk_end-to_ptr) )\n";
    ((fn_t)v255)(0, v256, v257, v258) /* likely */;
    sub_141123240();
    return 0;
L_b86:
    sub_141123260();
    v259 = *(uint64_u *)&g_142398538;
    if (v259 == 0) {
        sub_141123240();
        return 0;
    }
    v260 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v261 = 134;
    v262 = (uint64_t)"OODLE ERROR : corruption : ( ml <= rrPtrDiff(parse_chunk_end-to_ptr) )\n";
    ((fn_t)v259)(0, v260, v261, v262) /* likely */;
    sub_141123240();
    return 0;
L_b88:
    sub_141123260();
    v263 = *(uint64_u *)&g_142398538;
    if (v263 == 0) {
        sub_141123240();
        return 0;
    }
    v264 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v265 = 152;
    v266 = (uint64_t)"OODLE ERROR : corruption : mp >= window_base\n";
    ((fn_t)v263)(0, v264, v265, v266) /* likely */;
    sub_141123240();
    return 0;
}
