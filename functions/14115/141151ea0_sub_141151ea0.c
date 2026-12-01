/* sub_141151ea0 @ 0x141151ea0
 * 5862 bytes, 201 blocks, 1498 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141151f86 memcpy (import)
 *   0x141151fe7 memcpy (import)
 *   0x141152ba0 sub_141123260
 *   0x141152bc7 sub_141123260
 *   0x141152bee sub_141123260
 *   0x141152c25 sub_141123260
 *   0x141152c53 sub_141123260
 *   0x141152c85 sub_141123260
 *   0x141152cb3 sub_141123260
 *   0x141152ce5 sub_141123260
 *   0x141152d13 sub_141123260
 *   0x141152d45 sub_141123260
 *   0x141152d80 sub_141123260
 *   0x141152dc5 sub_141123260
 *   0x141152e25 sub_141123260
 *   0x14115335a sub_141123260
 *   0x141153385 sub_141123260
 *   0x1411533ac sub_141123260
 *   0x1411533e0 sub_141123260
 *   0x141153407 sub_141123260
 *   0x141153435 sub_141123260
 *   0x141153465 sub_141123260
 *   0x141153485 sub_141123260
 *   0x1411534ba sub_141123260
 *   0x1411534e1 (indirect)
 *   0x1411534e3 sub_141123240
 *   0x1411534f4 __security_check_cookie
 *   0x141153525 memcpy (import)
 * structure: 116 ifs, 0 switches, 10 loops, 38 gotos, 10 labels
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
 *   0x141f48bb0 "OODLE ERROR : corruption : (escape_offset_ptr < escape_offse..."
 *   0x141f48c00 "OODLE ERROR : corruption : ( ml+16 <= rrPtrDiff(overrun_chun..."
 *   0x141f48c50 "OODLE ERROR : corruption : (to_ptr <= parse_chunk_end)\n"
 *   0x141f48c88 "OODLE ERROR : corruption : (to_ptr+8 <= overrun_chunk_end)\n"
 *   0x141f48cc8 "OODLE ERROR : corruption : (to_ptr+16 <= overrun_chunk_end)\n"
 *   0x141f48d10 "OODLE ERROR : corruption : ml <= rrPtrDiff(parse_chunk_end -..."
 *   0x141f48d60 "OODLE ERROR : corruption : ml+16 <= rrPtrDiff(overrun_chunk_..."
 *   0x141f48db0 "OODLE ERROR : corruption : (literals_ptr+lrl <= literals_end..."
 * globals:
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i64@rax sub_141151ea0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141154a00_0 (likely: the first parameter of 9 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141151ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141151ea0_34 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141151ea0_33 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141151ea0_32) == 144, "");

struct s_141151ea0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141151ea0_33) == 16, "");

struct s_141151ea0_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint16_t f0x1_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141151ea0_34) == 3, "");

struct s_141151ea0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141151ea0_34 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141151ea0_35) == 80, "");

// 0x141151ea0 sub_141151ea0 (5862 bytes)
// likely: the result (heuristic)
uint64_t sub_141151ea0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v7, *v20, *v80, *v90, *v93, *v105, *v258, *v265, *v272, *v275, *v285;
    uint32_t v2, v32, v33, v37, v38, v39, v47, v55, v62, v65, v66, v69, v110, v111, v115, v116, v117,
        v125, v133, v141, v145, v146, v148, v149, v153, v161, v169, v177, v181, v182, v184, v185, v189,
        v197, v205, v213, v217, v219, v220, v221, v225, v233, v241, v248, v289;
    struct s_141151ea0_32 *v3;
    uint64_t v4, v5, v6, v8, v10, v14, v15, v18, v19, v22, v23, v24, v25, v26, v27, v31, v34, v35, v36,
        v40, v42, v43, v44, v45, v46, v48, v50, v51, v52, v53, v54, v57, v58, v59, v60, v61, v64, v67,
        v68, v71, v74, v75, v76, v77, v78, v81, v82, v83, v84, v85, v86, v87, v89, v91, v94, v95, v99,
        v101, v102, v103, v106, v107, v109, v112, v113, v114, v118, v120, v121, v122, v123, v124, v126,
        v128, v129, v130, v131, v132, v135, v136, v137, v138, v139, v140, v143, v144, v147, v150, v151,
        v152, v154, v156, v157, v158, v159, v160, v163, v164, v165, v166, v167, v168, v171, v172, v173,
        v174, v175, v176, v179, v180, v183, v186, v187, v188, v191, v192, v193, v194, v195, v196, v198,
        v200, v201, v202, v203, v204, v207, v208, v209, v210, v211, v212, v215, v216, v218, v222, v223,
        v224, v226, v228, v229, v230, v231, v232, v234, v236, v237, v238, v239, v240, v243, v244, v245,
        v246, v247, v250, v251, v252, v253, v254, v255, v256, v257, v262, v263, v266, v269, v271, v273,
        v276, v281, v282, v283, v286, v288, v290, v291, v293, v294, v295, v296, v297;
    struct s_141151ea0_33 *v9, *v260;
    struct s_141151ea0_34 *v11;
    int64_t v12, v13, v16, v17, v21, v72, v88, v96, v97, v98, v108, v261, v267, v268, v270, v277, v278,
        v279, v287;
    uint128_t v28;
    uint16_t v29, v30;
    int32_t v41, v49, v56, v63, v70, v100, v119, v127, v134, v142, v155, v162, v170, v178, v190, v199,
        v206, v214, v227, v235, v242, v249, v280, v292;
    uint8_t v73, v79, v92, v104, v259, v264, v274, v284;
    struct s_141151ea0_35 *v298;
    uint64_t local_208;
    uint64_t local_200;
    uint8_t local_1f8[8];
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
    uint64_t local_190;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_d7;
    uint128_t local_c7;
    uint128_t local_b7;
    uint128_t local_a7;
    uint128_t local_97;
    uint128_t local_87;
    uint128_t local_77;
    uint8_t local_67;

    v1 = (void *)a7;
    local_1c0 = a1;
    local_1f0 = a1 + a2;
    v2 = *(uint32_u *)v1;
    local_1d0 = a3;
    v3 = (struct s_141151ea0_32 *)a6;
    local_198 = (uint64_t)v3;
    local_1a8 = (uint64_t)v1;
    v4 = v3->f0x50_64;
    v5 = v3->f0x40_64;
    v6 = v3->f0x88_64;
    v7 = (void *)v3->f0x78_64;
    v8 = v3->f0x38_64;
    v9 = (struct s_141151ea0_33 *)v3->f0x20_64;
    v10 = v3->f0x48_64;
    v11 = (struct s_141151ea0_34 *)v3->f0x10_64;
    local_200 = v4;
    local_190 = v4;
    local_1c8 = v3->f0x18_64;
    local_1b8 = v3->f0x80_64;
    v12 = v5 - v8;
    local_1e8 = v5;
    local_1a0 = v5;
    local_1b0 = v6;
    v13 = v12 > 113 ? 113 : v12;
    local_208 = (uint64_t)v7;
    v14 = v5 - v13;
    local_1d8 = v14;
    memcpy((void *)&local_d7 - v13, v14, v13, v6) /* likely */;
    local_67 = 0;
    v15 = local_200;
    v16 = v15 - v10;
    local_d7 = 0;
    v17 = v16 > 32 ? 32 : v16;
    v18 = v15 - v17;
    local_1e0 = v18;
    local_c7 = 0;
    local_b7 = 0;
    local_a7 = 0;
    local_97 = 0;
    local_87 = 0;
    local_77 = 0;
    memcpy((void *)&local_168 - v17, v18, v17) /* likely */;
    v19 = local_1b0;
    local_168 = 0;
    local_158 = 0;
    if ((uint64_t)v9 < v19 - 15) {
        v20 = (void *)v11 + 2;
        *(ptr_u *)local_1f8 = v20;
        v21 = __clobbered_r11;
        for (;;) {
            v22 = local_1d0;
            if (a1 + 360 > v22) break;
            if (v8 >= local_1d8) {
                v23 = local_1e8;
                if (v8 > v23) {
                    sub_141123260();
                    v24 = *(uint64_u *)&g_142398538;
                    if (v24 == 0) {
                        sub_141123240();
                        return 0;
                    }
                    v25 = 219;
                    v26 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
                    goto L_b190;
                }
                local_1d8 = (uint64_t)&local_d7;
                local_1e8 = (uint64_t)&local_d7;
                v8 = v8 + ((uint64_t)&local_d7 - v23);
            }
            if (v10 >= local_1e0) {
                v27 = local_200;
                if (v10 > v27) {
                    sub_141123260();
                    v24 = *(uint64_u *)&g_142398538;
                    if (v24 == 0) {
                        sub_141123240();
                        return 0;
                    }
                    v25 = 220;
                    v26 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
                    goto L_b190;
                }
                local_1e0 = (uint64_t)&local_168;
                local_200 = (uint64_t)&local_168;
                v10 = v10 + ((uint64_t)&local_168 - v27);
            }
            v28 = v_eq8x16(v_umax8x16(u128(0x1717171717171717, 0x1717171717171717), *(uint128_u *)v9), u128(0x1717171717171717, 0x1717171717171717));
            v29 = ((uint16_t)((v28 >> 103) & 1) << 12) | (((uint16_t)((v28 >> 95) & 1) << 11) | (((uint16_t)((v28 >> 87) & 1) << 10) | (((uint16_t)((v28 >> 79) & 1) << 9) | (((uint16_t)((v28 >> 71) & 1) << 8) | (((uint8_t)((v28 >> 63) & 1) << 7) | (((uint8_t)((v28 >> 55) & 1) << 6) | (((uint8_t)((v28 >> 47) & 1) << 5) | (((uint8_t)((v28 >> 39) & 1) << 4) | (((uint8_t)((v28 >> 31) & 1) << 3) | (((uint8_t)((v28 >> 23) & 1) << 2) | (((uint8_t)((v28 >> 15) & 1) << 1) | ((v28 >> 7) & 1))))))))))));
            v30 = ((uint16_t)((int128_t)v28 < 0) << 15) | (((uint16_t)((v28 >> 119) & 1) << 14) | (((uint16_t)((v28 >> 111) & 1) << 13) | v29));
            if (v30 != 0) {
                v21 = v30 == 0 ? (uint64_t)v21 : (uint64_t)ctz32((uint32_t)v30);
                if ((int32_t)v21 >= 4) {
                    v31 = (uint64_t)(uint32_t)v21 >> 2;
                    for (;;) {
                        v32 = v9->f0x0_32;
                        *(uint64_u *)a1 = *(uint64_u *)v8;
                        v33 = v32 & 0x7070707;
                        v34 = (uint8_t)v33;
                        v35 = a1 + v34;
                        v36 = v8 + v34;
                        v37 = (v32 >> 7) & 0x1010101;
                        v38 = (v32 >> 3) & 0xf0f0f0f;
                        v39 = (uint64_t)(uint8_t)v37 - 1;
                        v40 = v10 + (v39 & 2);
                        v41 = v2 ^ ((-(uint32_t)*(uint16_u *)v10 ^ v2) & v39);
                        v42 = v41 + v35;
                        *(uint64_u *)v35 = *(uint64_u *)v42;
                        *(uint64_u *)(v35 + 8) = *(uint64_u *)(v42 + 8);
                        v43 = v35 + (uint8_t)v38;
                        *(uint64_u *)v43 = *(uint64_u *)v36;
                        v44 = (uint8_t)(v33 >> 8);
                        v45 = v43 + v44;
                        v46 = v36 + v44;
                        v47 = (uint64_t)(uint8_t)(v37 >> 8) - 1;
                        v48 = v40 + (v47 & 2);
                        v49 = v41 ^ ((-(uint32_t)*(uint16_u *)v40 ^ v41) & v47);
                        v50 = v49 + v45;
                        *(uint64_u *)v45 = *(uint64_u *)v50;
                        *(uint64_u *)(v45 + 8) = *(uint64_u *)(v50 + 8);
                        v51 = v45 + (uint8_t)(v38 >> 8);
                        *(uint64_u *)v51 = *(uint64_u *)v46;
                        v52 = (uint8_t)(v33 >> 16);
                        v53 = v51 + v52;
                        v54 = v46 + v52;
                        v55 = (uint64_t)(uint8_t)(v37 >> 16) - 1;
                        v56 = v49 ^ ((-(uint32_t)*(uint16_u *)v48 ^ v49) & v55);
                        v57 = v48 + (v55 & 2);
                        v58 = v56 + v53;
                        *(uint64_u *)v53 = *(uint64_u *)v58;
                        *(uint64_u *)(v53 + 8) = *(uint64_u *)(v58 + 8);
                        v59 = v53 + (uint8_t)(v38 >> 16);
                        *(uint64_u *)v59 = *(uint64_u *)v54;
                        v60 = (uint64_t)(v33 >> 16) >> 8;
                        v61 = v59 + v60;
                        v8 = v54 + v60;
                        v62 = (v37 >> 24) - 1;
                        v63 = v56 ^ ((-(uint32_t)*(uint16_u *)v57 ^ v56) & v62);
                        v10 = v57 + (v62 & 2);
                        v64 = v63 + v61;
                        *(uint64_u *)v61 = *(uint64_u *)v64;
                        *(uint64_u *)(v61 + 8) = *(uint64_u *)(v64 + 8);
                        a1 = v61 + ((uint64_t)(v38 >> 16) >> 8);
                        if (v31 != 1) {
                            v9 = (void *)v9 + 4;
                            v2 = v63;
                            v31 = v31 - 1;
                        } else {
                            break;
                        }
                    }
                    v21 = (uint32_t)v21 - ((uint32_t)v21 & 0xfffffffc);
                    v9 = (void *)v9 + 4;
                    v2 = v63;
                    v20 = *(ptr_u *)local_1f8;
                    v22 = local_1d0;
                    v7 = (void *)local_208;
                }
                if ((uint32_t)v21 != 0) {
                    for (;;) {
                        v65 = v9->f0x0_8;
                        v9 = (void *)v9 + 1;
                        v66 = *(uint16_u *)v10;
                        *(uint64_u *)a1 = *(uint64_u *)v8;
                        v67 = v65 & 7;
                        v68 = a1 + v67;
                        v8 = v8 + v67;
                        v69 = (v65 >> 7) - 1;
                        v70 = v2 ^ ((-v66 ^ v2) & v69);
                        v10 = v10 + (v69 & 2);
                        v71 = v70 + v68;
                        *(uint64_u *)v68 = *(uint64_u *)v71;
                        *(uint64_u *)(v68 + 8) = *(uint64_u *)(v71 + 8);
                        a1 = v68 + ((uint64_t)(v65 & 0x78) >> 3);
                        v72 = (uint32_t)v21 - 1;
                        if ((uint32_t)v21 != 1) {
                            v2 = v70;
                            v21 = v72;
                        } else {
                            v2 = v70;
                            v21 = v72;
                            break;
                        }
                    }
                }
                v73 = v9->f0x0_8;
                v9 = (void *)v9 + 1;
                if (v73 > 2) {
                    v74 = (uint64_t)v73 + 5;
                    if ((uint64_t)v7 >= local_1b8) goto L_b83;
                    v75 = *(uint32_u *)v7;
                    v76 = local_1c0;
                    v7 = v7 + 4;
                    local_208 = (uint64_t)v7;
                    v77 = v76 - v75;
                    *(uint64_u *)a1 = *(uint64_u *)v77;
                    *(uint64_u *)(a1 + 8) = *(uint64_u *)(v77 + 8);
                    *(uint64_u *)(a1 + 16) = *(uint64_u *)(v77 + 16);
                    if (v74 >= 25) {
                        *(uint64_u *)(a1 + 24) = *(uint64_u *)(v77 + 24);
                    }
                    v2 = (uint32_t)v77 - (uint32_t)a1;
                    a1 = v74 + a1;
                } else {
                    v78 = local_1c8;
                    if (v73 != 0) {
                        if (v73 != 1) {
                            if ((uint64_t)v11 < v78) {
                                v79 = v11->f0x0_8;
                                v80 = v20 + 1;
                                *(ptr_u *)local_1f8 = v80;
                                if (v79 < 252) {
                                    v81 = v79;
                                    v11 = (void *)v11 + 1;
                                } else if ((uint64_t)v80 <= v78) {
                                    v82 = v11->f0x1_16;
                                    *(ptr_u *)local_1f8 = v20 + 3;
                                    v81 = v79 + (v82 << 2);
                                    v11 = (void *)v11 + 3;
                                } else {
                                    v81 = 0;
                                    v11 = (void *)v11 + 1;
                                }
                            } else {
                                v81 = 0;
                            }
                            v83 = v81 + 29;
                            if ((uint64_t)v7 >= local_1b8) goto L_b81;
                            v84 = *(uint32_u *)v7;
                            v85 = local_1c0;
                            v86 = local_1f0;
                            v7 = v7 + 4;
                            local_208 = (uint64_t)v7;
                            v87 = v85 - v84;
                            v21 = v86 - a1;
                            v88 = v81 + 45;
                            if (v88 > v21) {
                                if ((int64_t)v83 > v21) goto L_b79;
                                if (v88 > (int64_t)(v22 - a1)) goto L_b77;
                            }
                            v89 = v83 + a1;
                            *(uint64_u *)a1 = *(uint64_u *)v87;
                            *(uint64_u *)(a1 + 8) = *(uint64_u *)(v87 + 8);
                            *(uint64_u *)(a1 + 16) = *(uint64_u *)(v87 + 16);
                            *(uint64_u *)(a1 + 24) = *(uint64_u *)(v87 + 24);
                            *(uint64_u *)(a1 + 32) = *(uint64_u *)(v87 + 32);
                            if (v83 >= 41) {
                                v90 = (void *)(v87 + 40);
                                v91 = a1 + 40;
                                do {
                                    *(uint64_u *)v91 = *(uint64_u *)v90;
                                    v91 = v91 + 8;
                                    v90 = v90 + 8;
                                } while (v91 < v89);
                            }
                            v2 = (uint32_t)v87 - (uint32_t)a1;
                            a1 = v89;
                        } else {
                            if ((uint64_t)v11 < v78) {
                                v92 = v11->f0x0_8;
                                v93 = v20 + 1;
                                *(ptr_u *)local_1f8 = v93;
                                if (v92 < 252) {
                                    v94 = v92;
                                    v11 = (void *)v11 + 1;
                                } else if ((uint64_t)v93 <= v78) {
                                    v95 = v11->f0x1_16;
                                    *(ptr_u *)local_1f8 = v20 + 3;
                                    v94 = v92 + (v95 << 2);
                                    v11 = (void *)v11 + 3;
                                } else {
                                    v94 = 0;
                                    v11 = (void *)v11 + 1;
                                }
                            } else {
                                v94 = 0;
                            }
                            v96 = v94 + 91;
                            v97 = v94 + 99;
                            v98 = local_1f0 - a1;
                            if (v97 > v98) {
                                if (v96 > v98) goto L_b75;
                                if (v97 > (int64_t)(v22 - a1)) goto L_b73;
                            }
                            v99 = v96 + a1;
                            v100 = -(uint32_t)*(uint16_u *)v10;
                            v101 = v100 + a1;
                            *(uint64_u *)a1 = *(uint64_u *)v101;
                            *(uint64_u *)(a1 + 8) = *(uint64_u *)(v101 + 8);
                            *(uint64_u *)(a1 + 16) = *(uint64_u *)(v101 + 16);
                            *(uint64_u *)(a1 + 24) = *(uint64_u *)(v101 + 24);
                            *(uint64_u *)(a1 + 32) = *(uint64_u *)(v101 + 32);
                            *(uint64_u *)(a1 + 40) = *(uint64_u *)(v101 + 40);
                            *(uint64_u *)(a1 + 48) = *(uint64_u *)(v101 + 48);
                            *(uint64_u *)(a1 + 56) = *(uint64_u *)(v101 + 56);
                            v102 = v101 + 64;
                            v103 = a1 + 64;
                            do {
                                *(uint64_u *)v103 = *(uint64_u *)v102;
                                v103 = v103 + 8;
                                v102 = v102 + 8;
                            } while (v103 < v99);
                            a1 = v99;
                            v10 = v10 + 2;
                            v2 = v100;
                        }
                    } else {
                        if ((uint64_t)v11 < v78) {
                            v104 = v11->f0x0_8;
                            v105 = v20 + 1;
                            *(ptr_u *)local_1f8 = v105;
                            if (v104 < 252) {
                                v106 = v104;
                                v11 = (void *)v11 + 1;
                            } else if ((uint64_t)v105 <= v78) {
                                v107 = v11->f0x1_16;
                                *(ptr_u *)local_1f8 = v20 + 3;
                                v106 = v104 + (v107 << 2);
                                v11 = (void *)v11 + 3;
                            } else {
                                v106 = 0;
                                v11 = (void *)v11 + 1;
                            }
                        } else {
                            v106 = 0;
                        }
                        v108 = v106 + 64;
                        if (v108 > (int64_t)(local_1f0 - a1)) goto L_b71;
                        if (v108 > (int64_t)(local_1e8 - v8)) goto L_b69;
                        do {
                            v109 = v8 + 16;
                            v108 = v108 - 16;
                            *(uint128_u *)a1 = *(uint128_u *)v8;
                            a1 = a1 + 16;
                            v8 = v109;
                        } while (v108 > 16);
                        a1 = a1 + v108;
                        v8 = v109 + v108;
                        *(uint128_u *)(a1 - 16) = *(uint128_u *)(v8 - 16);
                    }
                }
            } else {
                v110 = v9->f0x0_32;
                *(uint64_u *)a1 = *(uint64_u *)v8;
                v111 = v110 & 0x7070707;
                v112 = (uint8_t)v111;
                v113 = a1 + v112;
                v114 = v8 + v112;
                v115 = (v110 >> 7) & 0x1010101;
                v116 = (v110 >> 3) & 0xf0f0f0f;
                v117 = (uint64_t)(uint8_t)v115 - 1;
                v118 = v10 + (v117 & 2);
                v119 = v2 ^ ((-(uint32_t)*(uint16_u *)v10 ^ v2) & v117);
                v120 = v119 + v113;
                *(uint64_u *)v113 = *(uint64_u *)v120;
                *(uint64_u *)(v113 + 8) = *(uint64_u *)(v120 + 8);
                v121 = v113 + (uint8_t)v116;
                *(uint64_u *)v121 = *(uint64_u *)v114;
                v122 = (uint8_t)(v111 >> 8);
                v123 = v121 + v122;
                v124 = v114 + v122;
                v125 = (uint64_t)(uint8_t)(v115 >> 8) - 1;
                v126 = v118 + (v125 & 2);
                v127 = v119 ^ ((-(uint32_t)*(uint16_u *)v118 ^ v119) & v125);
                v128 = v127 + v123;
                *(uint64_u *)v123 = *(uint64_u *)v128;
                *(uint64_u *)(v123 + 8) = *(uint64_u *)(v128 + 8);
                v129 = v123 + (uint8_t)(v116 >> 8);
                *(uint64_u *)v129 = *(uint64_u *)v124;
                v130 = (uint8_t)(v111 >> 16);
                v131 = v129 + v130;
                v132 = v124 + v130;
                v133 = (uint64_t)(uint8_t)(v115 >> 16) - 1;
                v134 = v127 ^ ((-(uint32_t)*(uint16_u *)v126 ^ v127) & v133);
                v135 = v126 + (v133 & 2);
                v136 = v134 + v131;
                *(uint64_u *)v131 = *(uint64_u *)v136;
                *(uint64_u *)(v131 + 8) = *(uint64_u *)(v136 + 8);
                v137 = v131 + (uint8_t)(v116 >> 16);
                *(uint64_u *)v137 = *(uint64_u *)v132;
                v138 = (uint64_t)(v111 >> 16) >> 8;
                v139 = v137 + v138;
                v140 = v132 + v138;
                v141 = (v115 >> 24) - 1;
                v142 = v134 ^ ((-(uint32_t)*(uint16_u *)v135 ^ v134) & v141);
                v143 = v135 + (v141 & 2);
                v144 = v142 + v139;
                *(uint64_u *)v139 = *(uint64_u *)v144;
                *(uint64_u *)(v139 + 8) = *(uint64_u *)(v144 + 8);
                v145 = v9->f0x4_32;
                v146 = v145 & 0x7070707;
                v147 = v139 + ((uint64_t)(v116 >> 16) >> 8);
                v148 = (v145 >> 7) & 0x1010101;
                *(uint64_u *)v147 = *(uint64_u *)v140;
                v149 = (v145 >> 3) & 0xf0f0f0f;
                v150 = (uint8_t)v146;
                v151 = v147 + v150;
                v152 = v140 + v150;
                v153 = (uint64_t)(uint8_t)v148 - 1;
                v154 = v143 + (v153 & 2);
                v155 = v142 ^ ((-(uint32_t)*(uint16_u *)v143 ^ v142) & v153);
                v156 = v155 + v151;
                *(uint64_u *)v151 = *(uint64_u *)v156;
                *(uint64_u *)(v151 + 8) = *(uint64_u *)(v156 + 8);
                v157 = v151 + (uint8_t)v149;
                *(uint64_u *)v157 = *(uint64_u *)v152;
                v158 = (uint8_t)(v146 >> 8);
                v159 = v157 + v158;
                v160 = v152 + v158;
                v161 = (uint64_t)(uint8_t)(v148 >> 8) - 1;
                v162 = v155 ^ ((-(uint32_t)*(uint16_u *)v154 ^ v155) & v161);
                v163 = v154 + (v161 & 2);
                v164 = v162 + v159;
                *(uint64_u *)v159 = *(uint64_u *)v164;
                *(uint64_u *)(v159 + 8) = *(uint64_u *)(v164 + 8);
                v165 = v159 + (uint8_t)(v149 >> 8);
                *(uint64_u *)v165 = *(uint64_u *)v160;
                v166 = (uint8_t)(v146 >> 16);
                v167 = v165 + v166;
                v168 = v160 + v166;
                v169 = (uint64_t)(uint8_t)(v148 >> 16) - 1;
                v170 = v162 ^ ((-(uint32_t)*(uint16_u *)v163 ^ v162) & v169);
                v171 = v163 + (v169 & 2);
                v172 = v170 + v167;
                *(uint64_u *)v167 = *(uint64_u *)v172;
                *(uint64_u *)(v167 + 8) = *(uint64_u *)(v172 + 8);
                v173 = v167 + (uint8_t)(v149 >> 16);
                *(uint64_u *)v173 = *(uint64_u *)v168;
                v174 = (uint64_t)(v146 >> 16) >> 8;
                v175 = v173 + v174;
                v176 = v168 + v174;
                v177 = (v148 >> 24) - 1;
                v178 = v170 ^ ((-(uint32_t)*(uint16_u *)v171 ^ v170) & v177);
                v179 = v171 + (v177 & 2);
                v180 = v178 + v175;
                *(uint64_u *)v175 = *(uint64_u *)v180;
                *(uint64_u *)(v175 + 8) = *(uint64_u *)(v180 + 8);
                v181 = v9->f0x8_32;
                v182 = v181 & 0x7070707;
                v183 = v175 + ((uint64_t)(v149 >> 16) >> 8);
                v184 = (v181 >> 7) & 0x1010101;
                *(uint64_u *)v183 = *(uint64_u *)v176;
                v185 = (v181 >> 3) & 0xf0f0f0f;
                v186 = (uint8_t)v182;
                v187 = v183 + v186;
                v188 = v176 + v186;
                v189 = (uint64_t)(uint8_t)v184 - 1;
                v190 = v178 ^ ((-(uint32_t)*(uint16_u *)v179 ^ v178) & v189);
                v191 = v179 + (v189 & 2);
                v192 = v190 + v187;
                *(uint64_u *)v187 = *(uint64_u *)v192;
                *(uint64_u *)(v187 + 8) = *(uint64_u *)(v192 + 8);
                v193 = v187 + (uint8_t)v185;
                *(uint64_u *)v193 = *(uint64_u *)v188;
                v194 = (uint8_t)(v182 >> 8);
                v195 = v193 + v194;
                v196 = v188 + v194;
                v197 = (uint64_t)(uint8_t)(v184 >> 8) - 1;
                v198 = v191 + (v197 & 2);
                v199 = v190 ^ ((-(uint32_t)*(uint16_u *)v191 ^ v190) & v197);
                v200 = v199 + v195;
                *(uint64_u *)v195 = *(uint64_u *)v200;
                *(uint64_u *)(v195 + 8) = *(uint64_u *)(v200 + 8);
                v201 = v195 + (uint8_t)(v185 >> 8);
                *(uint64_u *)v201 = *(uint64_u *)v196;
                v202 = (uint8_t)(v182 >> 16);
                v203 = v201 + v202;
                v204 = v196 + v202;
                v205 = (uint64_t)(uint8_t)(v184 >> 16) - 1;
                v206 = v199 ^ ((-(uint32_t)*(uint16_u *)v198 ^ v199) & v205);
                v207 = v198 + (v205 & 2);
                v208 = v206 + v203;
                *(uint64_u *)v203 = *(uint64_u *)v208;
                *(uint64_u *)(v203 + 8) = *(uint64_u *)(v208 + 8);
                v209 = v203 + (uint8_t)(v185 >> 16);
                *(uint64_u *)v209 = *(uint64_u *)v204;
                v210 = (uint64_t)(v182 >> 16) >> 8;
                v211 = v209 + v210;
                v212 = v204 + v210;
                v213 = (v184 >> 24) - 1;
                v214 = v206 ^ ((-(uint32_t)*(uint16_u *)v207 ^ v206) & v213);
                v215 = v207 + (v213 & 2);
                v216 = v214 + v211;
                *(uint64_u *)v211 = *(uint64_u *)v216;
                *(uint64_u *)(v211 + 8) = *(uint64_u *)(v216 + 8);
                v217 = v9->f0xc_32;
                v218 = v211 + ((uint64_t)(v185 >> 16) >> 8);
                v219 = (v217 >> 3) & 0xf0f0f0f;
                v220 = v217 & 0x7070707;
                v221 = (v217 >> 7) & 0x1010101;
                *(uint64_u *)v218 = *(uint64_u *)v212;
                v222 = (uint8_t)v220;
                v223 = v218 + v222;
                v224 = v212 + v222;
                v225 = (uint64_t)(uint8_t)v221 - 1;
                v226 = v215 + (v225 & 2);
                v227 = v214 ^ ((-(uint32_t)*(uint16_u *)v215 ^ v214) & v225);
                v228 = v227 + v223;
                *(uint64_u *)v223 = *(uint64_u *)v228;
                *(uint64_u *)(v223 + 8) = *(uint64_u *)(v228 + 8);
                v229 = v223 + (uint8_t)v219;
                *(uint64_u *)v229 = *(uint64_u *)v224;
                v230 = (uint8_t)(v220 >> 8);
                v231 = v229 + v230;
                v232 = v224 + v230;
                v233 = (uint64_t)(uint8_t)(v221 >> 8) - 1;
                v234 = v226 + (v233 & 2);
                v235 = v227 ^ ((-(uint32_t)*(uint16_u *)v226 ^ v227) & v233);
                v236 = v235 + v231;
                *(uint64_u *)v231 = *(uint64_u *)v236;
                *(uint64_u *)(v231 + 8) = *(uint64_u *)(v236 + 8);
                v237 = v231 + (uint8_t)(v219 >> 8);
                *(uint64_u *)v237 = *(uint64_u *)v232;
                v238 = (uint8_t)(v220 >> 16);
                v239 = v237 + v238;
                v240 = v232 + v238;
                v241 = (uint64_t)(uint8_t)(v221 >> 16) - 1;
                v242 = v235 ^ ((-(uint32_t)*(uint16_u *)v234 ^ v235) & v241);
                v243 = v234 + (v241 & 2);
                v244 = v242 + v239;
                *(uint64_u *)v239 = *(uint64_u *)v244;
                *(uint64_u *)(v239 + 8) = *(uint64_u *)(v244 + 8);
                v245 = v239 + (uint8_t)(v219 >> 16);
                *(uint64_u *)v245 = *(uint64_u *)v240;
                v246 = (uint64_t)(v220 >> 16) >> 8;
                v247 = v245 + v246;
                v248 = (uint64_t)(uint8_t)(v221 >> 24) - 1;
                v249 = v242 ^ ((-(uint32_t)*(uint16_u *)v243 ^ v242) & v248);
                v250 = v249 + v247;
                *(uint64_u *)v247 = *(uint64_u *)v250;
                *(uint64_u *)(v247 + 8) = *(uint64_u *)(v250 + 8);
                v9 = (void *)v9 + 16;
                a1 = v247 + ((uint64_t)(v219 >> 16) >> 8);
                v8 = v240 + v246;
                v10 = v243 + (v248 & 2);
                v2 = v249;
            }
            v19 = local_1b0;
            if ((uint64_t)v9 >= v19 - 15) break;
            v20 = *(ptr_u *)local_1f8;
        }
    }
    v251 = local_1f0;
    if (a1 > v251) {
        sub_141123260();
        v24 = *(uint64_u *)&g_142398538;
        if (v24 == 0) {
            sub_141123240();
            return 0;
        }
        v25 = 448;
        v26 = (uint64_t)"OODLE ERROR : corruption : (to_ptr <= parse_chunk_end)\n";
        goto L_b190;
    }
    v252 = local_1d8;
    local_208 = (uint64_t)v9 + 16;
    if (v8 < v252) {
        v253 = local_1e8;
    } else {
        v254 = local_1e8;
        if (v8 > v254) {
            sub_141123260();
            v24 = *(uint64_u *)&g_142398538;
            if (v24 == 0) {
                sub_141123240();
                return 0;
            }
            v25 = 487;
            v26 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
            goto L_b190;
        }
        local_1d8 = (uint64_t)&local_d7;
        local_1e8 = (uint64_t)&local_d7;
        v253 = (uint64_t)&local_d7;
        v252 = (uint64_t)&local_d7;
        v8 = v8 + ((uint64_t)&local_d7 - v254);
    }
    v255 = local_1e0;
    if (v10 < v255) {
        v256 = local_200;
    } else {
        v257 = local_200;
        if (v10 > v257) {
            sub_141123260();
            v24 = *(uint64_u *)&g_142398538;
            if (v24 == 0) {
                sub_141123240();
                return 0;
            }
            v25 = 488;
            v26 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
            goto L_b190;
        }
        local_200 = (uint64_t)&local_168;
        local_1e0 = (uint64_t)&local_168;
        v255 = (uint64_t)&local_168;
        v10 = v10 + ((uint64_t)&local_168 - v257);
        v256 = (uint64_t)&local_168;
    }
    if ((uint64_t)v9 < v19) {
        v258 = (void *)v11 + 2;
        for (;;) {
            if ((uint64_t)v9 >= local_208) {
                local_208 = (uint64_t)v9 + 16;
                if (v8 >= v252) {
                    if (v8 > v253) {
                        sub_141123260();
                        v24 = *(uint64_u *)&g_142398538;
                        if (v24 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v25 = 500;
                        v26 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
                        goto L_b190;
                    }
                    local_1e8 = (uint64_t)&local_d7;
                    local_1d8 = (uint64_t)&local_d7;
                    v8 = v8 + ((uint64_t)&local_d7 - v253);
                    v253 = (uint64_t)&local_d7;
                }
                if (v10 >= v255) {
                    if (v10 > v256) {
                        sub_141123260();
                        v24 = *(uint64_u *)&g_142398538;
                        if (v24 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v25 = 501;
                        v26 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
                        goto L_b190;
                    }
                    local_200 = (uint64_t)&local_168;
                    local_1e0 = (uint64_t)&local_168;
                    v10 = v10 + ((uint64_t)&local_168 - v256);
                    v256 = (uint64_t)&local_168;
                }
            }
            v259 = v9->f0x0_8;
            v260 = (void *)v9 + 1;
            if (v259 < 24) {
                if (v259 > 2) {
                    local_1f0 = (uint64_t)v259 + 5;
                    if ((uint64_t)v7 >= local_1b8) goto L_b83;
                    v252 = local_1c0 - *(uint32_u *)v7;
                    local_208 = -a1;
                    v261 = v251 - a1;
                    if (v261 <= 35) {
                        if ((int64_t)local_1f0 > v261) {
                            sub_141123260();
                            v24 = *(uint64_u *)&g_142398538;
                            if (v24 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v262 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
                            v25 = 273;
                            v26 = (uint64_t)"OODLE ERROR : corruption : ml <= rrPtrDiff(parse_chunk_end - to_ptr)\n";
                            goto L_b191;
                        }
                        if ((int64_t)(local_1f0 + 16) > (int64_t)(local_208 + local_1d0)) {
                            sub_141123260();
                            v24 = *(uint64_u *)&g_142398538;
                            if (v24 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v262 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
                            v25 = 277;
                            v26 = (uint64_t)"OODLE ERROR : corruption : ml+16 <= rrPtrDiff(overrun_chunk_end - to_ptr)\n";
                            goto L_b191;
                        }
                    }
                    v263 = local_1f0;
                    local_208 = local_1f0 + a1;
                    *(uint64_u *)a1 = *(uint64_u *)v252;
                    *(uint64_u *)(a1 + 8) = *(uint64_u *)(v252 + 8);
                    *(uint64_u *)(a1 + 16) = *(uint64_u *)(v252 + 16);
                    if (v263 >= 25) {
                        *(uint64_u *)(a1 + 24) = *(uint64_u *)(v252 + 24);
                    }
                    v7 = v7 + 4;
                    v2 = (uint32_t)v252 - (uint32_t)a1;
                    a1 = local_208;
                } else {
                    v252 = local_1c8;
                    if (v259 != 0) {
                        if (v259 != 1) {
                            if ((uint64_t)v11 < v252) {
                                v264 = v11->f0x0_8;
                                v265 = v258 + 1;
                                if (v264 < 252) {
                                    v266 = v264;
                                    v258 = v265;
                                    v11 = (void *)v11 + 1;
                                } else if ((uint64_t)v265 <= v252) {
                                    v266 = v264 + ((uint64_t)v11->f0x1_16 << 2);
                                    v258 = v258 + 3;
                                    v11 = (void *)v11 + 3;
                                } else {
                                    v266 = 0;
                                    v258 = v265;
                                    v11 = (void *)v11 + 1;
                                }
                            } else {
                                v266 = 0;
                            }
                            v267 = v266 + 29;
                            local_1f0 = v267;
                            if ((uint64_t)v7 >= local_1b8) goto L_b81;
                            v268 = v266 + 45;
                            v269 = local_1c0 - *(uint32_u *)v7;
                            local_208 = -a1;
                            v270 = v251 - a1;
                            if (v268 <= v270) {
                                v256 = local_200;
                            } else {
                                if (v267 > v270) goto L_b79;
                                if (v268 > (int64_t)(local_1d0 + local_208)) goto L_b77;
                                v256 = local_200;
                            }
                            v252 = v267 + a1;
                            v271 = local_1f0;
                            *(uint64_u *)a1 = *(uint64_u *)v269;
                            *(uint64_u *)(a1 + 8) = *(uint64_u *)(v269 + 8);
                            *(uint64_u *)(a1 + 16) = *(uint64_u *)(v269 + 16);
                            *(uint64_u *)(a1 + 24) = *(uint64_u *)(v269 + 24);
                            *(uint64_u *)(a1 + 32) = *(uint64_u *)(v269 + 32);
                            if (v271 >= 41) {
                                v272 = (void *)(v269 + 40);
                                v273 = a1 + 40;
                                do {
                                    *(uint64_u *)v273 = *(uint64_u *)v272;
                                    v273 = v273 + 8;
                                    v272 = v272 + 8;
                                } while (v273 < v252);
                            }
                            v7 = v7 + 4;
                            v2 = (uint32_t)v269 - (uint32_t)a1;
                            a1 = v252;
                        } else {
                            if ((uint64_t)v11 < v252) {
                                v274 = v11->f0x0_8;
                                v275 = v258 + 1;
                                if (v274 < 252) {
                                    v276 = v274;
                                    v258 = v275;
                                    v11 = (void *)v11 + 1;
                                } else if ((uint64_t)v275 <= v252) {
                                    v276 = v274 + ((uint64_t)v11->f0x1_16 << 2);
                                    v258 = v258 + 3;
                                    v11 = (void *)v11 + 3;
                                } else {
                                    v276 = 0;
                                    v258 = v275;
                                    v11 = (void *)v11 + 1;
                                }
                            } else {
                                v276 = 0;
                            }
                            v277 = v276 + 91;
                            v278 = v276 + 99;
                            v279 = v251 - a1;
                            if (v278 > v279) {
                                if (v277 > v279) goto L_b75;
                                if (v278 > (int64_t)(local_1d0 - a1)) goto L_b73;
                            }
                            v252 = v277 + a1;
                            v280 = -(uint32_t)*(uint16_u *)v10;
                            v281 = v280 + a1;
                            *(uint64_u *)a1 = *(uint64_u *)v281;
                            *(uint64_u *)(a1 + 8) = *(uint64_u *)(v281 + 8);
                            *(uint64_u *)(a1 + 16) = *(uint64_u *)(v281 + 16);
                            *(uint64_u *)(a1 + 24) = *(uint64_u *)(v281 + 24);
                            *(uint64_u *)(a1 + 32) = *(uint64_u *)(v281 + 32);
                            *(uint64_u *)(a1 + 40) = *(uint64_u *)(v281 + 40);
                            *(uint64_u *)(a1 + 48) = *(uint64_u *)(v281 + 48);
                            *(uint64_u *)(a1 + 56) = *(uint64_u *)(v281 + 56);
                            v282 = v281 + 64;
                            v283 = a1 + 64;
                            do {
                                *(uint64_u *)v283 = *(uint64_u *)v282;
                                v283 = v283 + 8;
                                v282 = v282 + 8;
                            } while (v283 < v252);
                            v10 = v10 + 2;
                            a1 = v252;
                            v2 = v280;
                        }
                    } else {
                        if ((uint64_t)v11 < v252) {
                            v284 = v11->f0x0_8;
                            v285 = v258 + 1;
                            if (v284 < 252) {
                                v286 = v284;
                                v258 = v285;
                                v11 = (void *)v11 + 1;
                            } else if ((uint64_t)v285 <= v252) {
                                v286 = v284 + ((uint64_t)v11->f0x1_16 << 2);
                                v258 = v258 + 3;
                                v11 = (void *)v11 + 3;
                            } else {
                                v286 = 0;
                                v258 = v285;
                                v11 = (void *)v11 + 1;
                            }
                        } else {
                            v286 = 0;
                        }
                        v287 = v286 + 64;
                        if (v287 > (int64_t)(v251 - a1)) goto L_b71;
                        if (v287 > (int64_t)(v253 - v8)) goto L_b69;
                        do {
                            v288 = v8 + 16;
                            v287 = v287 - 16;
                            *(uint128_u *)a1 = *(uint128_u *)v8;
                            a1 = a1 + 16;
                            v8 = v288;
                        } while (v287 > 16);
                        a1 = a1 + v287;
                        v8 = v288 + v287;
                        *(uint128_u *)(a1 - 16) = *(uint128_u *)(v8 - 16);
                    }
                }
                local_208 = (uint64_t)v9 + 17;
                if (v8 >= local_1d8) {
                    if (v8 > v253) {
                        sub_141123260();
                        v24 = *(uint64_u *)&g_142398538;
                        if (v24 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v25 = 520;
                        v26 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
                        goto L_b190;
                    }
                    local_1e8 = (uint64_t)&local_d7;
                    local_1d8 = (uint64_t)&local_d7;
                    v8 = v8 + ((uint64_t)&local_d7 - v253);
                    v253 = (uint64_t)&local_d7;
                }
                if (v10 >= local_1e0) {
                    if (v10 > v256) {
                        sub_141123260();
                        v24 = *(uint64_u *)&g_142398538;
                        if (v24 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v25 = 521;
                        v26 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
                        goto L_b190;
                    }
                    local_200 = (uint64_t)&local_168;
                    local_1e0 = (uint64_t)&local_168;
                    v10 = v10 + ((uint64_t)&local_168 - v256);
                    v256 = (uint64_t)&local_168;
                }
            } else {
                v289 = -(uint32_t)*(uint16_u *)v10;
                *(uint32_u *)local_1f8 = (uint32_t)v259 >> 7;
                if (a1 + 8 > local_1d0) {
                    sub_141123260();
                    v24 = *(uint64_u *)&g_142398538;
                    if (v24 == 0) {
                        sub_141123240();
                        return 0;
                    }
                    v25 = 508;
                    v26 = (uint64_t)"OODLE ERROR : corruption : (to_ptr+8 <= overrun_chunk_end)\n";
                    goto L_b190;
                }
                *(uint64_u *)a1 = *(uint64_u *)v8;
                v290 = (uint32_t)v259 & 7;
                v291 = a1 + v290;
                v292 = v2 ^ ((v289 ^ v2) & ((uint32_t)*(uint64_u *)local_1f8 - 1));
                v10 = v10 + ((uint32_t)(*(uint64_u *)local_1f8 - 1) & 2);
                if (v291 + 16 > local_1d0) {
                    sub_141123260();
                    v24 = *(uint64_u *)&g_142398538;
                    if (v24 == 0) {
                        sub_141123240();
                        return 0;
                    }
                    v25 = 508;
                    v26 = (uint64_t)"OODLE ERROR : corruption : (to_ptr+16 <= overrun_chunk_end)\n";
                    goto L_b190;
                }
                v293 = v292 + v291;
                *(uint64_u *)v291 = *(uint64_u *)v293;
                *(uint64_u *)(v291 + 8) = *(uint64_u *)(v293 + 8);
                v8 = v8 + v290;
                a1 = v291 + ((uint64_t)((uint32_t)v259 & 0x78) >> 3);
                v2 = v292;
                v252 = v292;
            }
            if ((uint64_t)v260 >= local_1b0) break;
            v9 = v260;
            v252 = local_1d8;
            v255 = local_1e0;
        }
    }
    if (a1 >= v251) {
        if (a1 > v251) {
            return 0;
        }
        v294 = v8;
    } else {
        v295 = v251 - a1;
        v294 = v295 + v8;
        if (v294 > v253) {
            sub_141123260();
            v24 = *(uint64_u *)&g_142398538;
            if (v24 == 0) {
                sub_141123240();
                return 0;
            }
            v25 = 535;
            v26 = (uint64_t)"OODLE ERROR : corruption : (literals_ptr+lrl <= literals_end)\n";
            goto L_b190;
        }
        memcpy(a1, v8, v295, v252) /* likely */;
    }
    v296 = local_200;
    if (v10 > v296) {
        return 0;
    }
    v297 = local_1e8;
    if (v294 > v297) {
        return 0;
    }
    *(uint32_u *)local_1a8 = v2;
    v298 = (struct s_141151ea0_35 *)local_198;
    v298->f0x38_64 = local_1a0 - v297 + v294;
    v298->f0x48_64 = local_190 - v296 + v10;
    if ((uint64_t)v11 > local_1c8) {
        return 0;
    }
    v298->f0x10_64 = (uint64_t)v11;
    return a5;
L_b69:
    sub_141123260();
    v24 = *(uint64_u *)&g_142398538;
    if (v24 == 0) {
        sub_141123240();
        return 0;
    }
    v262 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v25 = 49;
    v26 = (uint64_t)"OODLE ERROR : corruption : (lrl <= rrPtrDiff(literals_end-literals_ptr))\n";
    goto L_b191;
L_b71:
    sub_141123260();
    v24 = *(uint64_u *)&g_142398538;
    if (v24 == 0) {
        sub_141123240();
        return 0;
    }
    v262 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v25 = 48;
    v26 = (uint64_t)"OODLE ERROR : corruption : (lrl <= rrPtrDiff(parse_chunk_end-to_ptr))\n";
    goto L_b191;
L_b73:
    sub_141123260();
    v24 = *(uint64_u *)&g_142398538;
    if (v24 == 0) {
        sub_141123240();
        return 0;
    }
    v262 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v25 = 135;
    v26 = (uint64_t)"OODLE ERROR : corruption : ( ml+8 <= rrPtrDiff(overrun_chunk_end-to_ptr) )\n";
    goto L_b191;
L_b75:
    sub_141123260();
    v24 = *(uint64_u *)&g_142398538;
    if (v24 == 0) {
        sub_141123240();
        return 0;
    }
    v262 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v25 = 134;
    v26 = (uint64_t)"OODLE ERROR : corruption : ( ml <= rrPtrDiff(parse_chunk_end-to_ptr) )\n";
    goto L_b191;
L_b77:
    sub_141123260();
    v24 = *(uint64_u *)&g_142398538;
    if (v24 == 0) {
        sub_141123240();
        return 0;
    }
    v262 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v25 = 199;
    v26 = (uint64_t)"OODLE ERROR : corruption : ( ml+16 <= rrPtrDiff(overrun_chunk_end-to_ptr) )\n";
    goto L_b191;
L_b79:
    sub_141123260();
    v24 = *(uint64_u *)&g_142398538;
    if (v24 == 0) {
        sub_141123240();
        return 0;
    }
    v262 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v25 = 198;
    v26 = (uint64_t)"OODLE ERROR : corruption : ( ml <= rrPtrDiff(parse_chunk_end-to_ptr) )\n";
    goto L_b191;
L_b81:
    sub_141123260();
    v24 = *(uint64_u *)&g_142398538;
    if (v24 == 0) {
        sub_141123240();
        return 0;
    }
    v262 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v25 = 182;
    v26 = (uint64_t)"OODLE ERROR : corruption : (escape_offset_ptr < escape_offset_end)\n";
    goto L_b191;
L_b83:
    sub_141123260();
    v24 = *(uint64_u *)&g_142398538;
    if (v24 == 0) {
        sub_141123240();
        return 0;
    }
    v262 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v25 = 257;
    v26 = (uint64_t)"OODLE ERROR : corruption : (escape_offset_ptr < escape_offset_end)\n";
    goto L_b191;
L_b190:
    v262 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_decode_parse_outer.inl";
L_b191:
    ((fn_t)v24)(0, v262, v25, v26) /* likely */;
    sub_141123240();
    return 0;
}
