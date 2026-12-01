/* sub_141154a00 @ 0x141154a00
 * 6267 bytes, 209 blocks, 1575 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141154ae8 memcpy (import)
 *   0x141154b4c memcpy (import)
 *   0x1411557fa sub_141123260
 *   0x141155825 sub_141123260
 *   0x14115584c sub_141123260
 *   0x141155885 sub_141123260
 *   0x1411558b3 sub_141123260
 *   0x1411558e5 sub_141123260
 *   0x141155913 sub_141123260
 *   0x141155945 sub_141123260
 *   0x141155973 sub_141123260
 *   0x1411559a5 sub_141123260
 *   0x1411559e0 sub_141123260
 *   0x141155a25 sub_141123260
 *   0x141155a80 sub_141123260
 *   0x141155fe7 sub_141123260
 *   0x14115600e sub_141123260
 *   0x141156040 sub_141123260
 *   0x141156067 sub_141123260
 *   0x14115608e sub_141123260
 *   0x1411560c5 sub_141123260
 *   0x1411560f3 sub_141123260
 *   0x141156114 sub_141123260
 *   0x141156149 sub_141123260
 *   0x141156170 (indirect)
 *   0x141156172 sub_141123240
 *   0x141156183 __security_check_cookie
 * structure: 119 ifs, 0 switches, 12 loops, 38 gotos, 10 labels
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
 *   signature: i64@rax sub_141154a00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141154a00_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_141154a00_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141154a00_0) == 64, "");

struct s_141154a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141154a00_34 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141154a00_33 * */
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
_Static_assert(sizeof(struct s_141154a00_32) == 144, "");

struct s_141154a00_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141154a00_33) == 16, "");

struct s_141154a00_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint16_t f0x1_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141154a00_34) == 3, "");

struct s_141154a00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141154a00_34 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141154a00_35) == 80, "");

// 0x141154a00 sub_141154a00 (6267 bytes)
// likely: the result (heuristic)
uint64_t sub_141154a00(struct s_141154a00_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v7, *v20, *v37, *v43, *v46, *v51, *v54, *v59, *v61, *v70, *v82, *v86, *v91, *v92, *v94,
        *v103, *v104, *v106, *v118, *v123, *v126, *v131, *v134, *v139, *v142, *v149, *v154, *v159, *v162,
        *v167, *v170, *v175, *v178, *v185, *v189, *v195, *v198, *v203, *v206, *v211, *v214, *v221, *v226,
        *v231, *v234, *v239, *v241, *v247, *v249, *v260, *v270, *v278, *v279, *v281, *v288, *v289, *v291,
        *v298;
    int32_t v2, v41, v49, v56, v63, v72, v101, v121, v129, v136, v144, v157, v165, v172, v180, v193, v201,
        v208, v216, v229, v236, v245, v251, v286, v299;
    struct s_141154a00_32 *v3;
    uint64_t v4, v5, v6, v8, v10, v14, v15, v18, v19, v22, v23, v24, v25, v26, v30, v31, v36, v38, v40,
        v42, v44, v45, v48, v50, v52, v53, v57, v58, v60, v64, v65, v67, v68, v73, v76, v77, v78, v79,
        v80, v83, v84, v85, v87, v88, v95, v96, v102, v107, v108, v110, v111, v116, v117, v120, v122,
        v124, v125, v128, v130, v132, v133, v137, v138, v140, v141, v145, v146, v150, v152, v156, v158,
        v160, v161, v164, v166, v168, v169, v173, v174, v176, v177, v181, v182, v186, v190, v192, v194,
        v196, v197, v200, v202, v204, v205, v209, v210, v212, v213, v217, v218, v222, v224, v228, v230,
        v232, v233, v237, v238, v240, v242, v244, v246, v248, v252, v253, v254, v255, v256, v257, v258,
        v259, v263, v265, v266, v268, v271, v272, v276, v277, v282, v287, v292, v294, v295, v297, v300,
        v301, v302, v303, v304, v305, v306, v307;
    struct s_141154a00_33 *v9, *v262;
    struct s_141154a00_34 *v11;
    int64_t v12, v13, v16, v17, v21, v74, v89, v97, v98, v99, v109, v264, v273, v274, v275, v283, v284,
        v285, v293;
    uint128_t v27;
    uint16_t v28, v29;
    uint32_t v32, v33, v34, v35, v39, v47, v55, v62, v66, v69, v71, v112, v113, v114, v115, v119, v127,
        v135, v143, v147, v148, v151, v153, v155, v163, v171, v179, v183, v184, v187, v188, v191, v199,
        v207, v215, v219, v220, v223, v225, v227, v235, v243, v250, v296;
    uint8_t v75, v81, v93, v105, v261, v269, v280, v290;
    struct s_141154a00_0 *v90, *v100, *v267;
    struct s_141154a00_35 *v308;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[8];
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

    v1 = (void *)a7;
    local_1d0 = (uint64_t)a1;
    local_1c0 = (uint64_t)a1 + a2;
    v2 = *(uint32_u *)v1;
    local_1f0 = a3;
    v3 = (struct s_141154a00_32 *)a6;
    local_190 = (uint64_t)v3;
    local_1a0 = (uint64_t)v1;
    v4 = v3->f0x50_64;
    v5 = v3->f0x40_64;
    v6 = v3->f0x88_64;
    v7 = (void *)v3->f0x78_64;
    v8 = v3->f0x38_64;
    v9 = (struct s_141154a00_33 *)v3->f0x20_64;
    v10 = v3->f0x48_64;
    v11 = (struct s_141154a00_34 *)v3->f0x10_64;
    local_208 = v4;
    local_188 = v4;
    local_1c8 = v3->f0x18_64;
    local_1b0 = v3->f0x80_64;
    v12 = v5 - v8;
    *(uint64_u *)local_1d8 = v5;
    local_198 = v5;
    local_1a8 = v6;
    v13 = v12 > 113 ? 113 : v12;
    local_200 = (uint64_t)v7;
    v14 = v5 - v13;
    local_1e0 = v14;
    memcpy((void *)&local_c7 - v13, v14, v13, v6) /* likely */;
    local_57 = 0;
    v15 = local_208;
    v16 = v15 - v10;
    local_c7 = 0;
    v17 = v16 > 32 ? 32 : v16;
    v18 = v15 - v17;
    local_1e8 = v18;
    local_b7 = 0;
    local_a7 = 0;
    local_97 = 0;
    local_87 = 0;
    local_77 = 0;
    local_67 = 0;
    memcpy((void *)&local_158 - v17, v18, v17) /* likely */;
    v19 = local_1a8;
    local_158 = 0;
    local_148 = 0;
    if ((uint64_t)v9 < v19 - 15) {
        v20 = (void *)v11 + 2;
        local_1f8 = (uint64_t)v20;
        v21 = __clobbered_r11;
        for (; (uint64_t)a1 + 360 <= local_1f0; v20 = local_1f8) {
            if (v8 >= local_1e0) {
                v22 = *(uint64_u *)local_1d8;
                if (v8 > v22) {
                    sub_141123260();
                    v23 = *(uint64_u *)&g_142398538;
                    if (v23 == 0) {
                        sub_141123240();
                        return 0;
                    }
                    v24 = 219;
                    v25 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
                    goto L_b192;
                }
                local_1e0 = (uint64_t)&local_c7;
                *(ptr_u *)local_1d8 = &local_c7;
                v8 = v8 + ((uint64_t)&local_c7 - v22);
            }
            if (v10 >= local_1e8) {
                v26 = local_208;
                if (v10 > v26) {
                    sub_141123260();
                    v23 = *(uint64_u *)&g_142398538;
                    if (v23 == 0) {
                        sub_141123240();
                        return 0;
                    }
                    v24 = 220;
                    v25 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
                    goto L_b192;
                }
                local_1e8 = (uint64_t)&local_158;
                local_208 = (uint64_t)&local_158;
                v10 = v10 + ((uint64_t)&local_158 - v26);
            }
            v27 = v_eq8x16(v_umax8x16(u128(0x1717171717171717, 0x1717171717171717), *(uint128_u *)v9), u128(0x1717171717171717, 0x1717171717171717));
            v28 = ((uint16_t)((v27 >> 103) & 1) << 12) | (((uint16_t)((v27 >> 95) & 1) << 11) | (((uint16_t)((v27 >> 87) & 1) << 10) | (((uint16_t)((v27 >> 79) & 1) << 9) | (((uint16_t)((v27 >> 71) & 1) << 8) | (((uint8_t)((v27 >> 63) & 1) << 7) | (((uint8_t)((v27 >> 55) & 1) << 6) | (((uint8_t)((v27 >> 47) & 1) << 5) | (((uint8_t)((v27 >> 39) & 1) << 4) | (((uint8_t)((v27 >> 31) & 1) << 3) | (((uint8_t)((v27 >> 23) & 1) << 2) | (((uint8_t)((v27 >> 15) & 1) << 1) | ((v27 >> 7) & 1))))))))))));
            v29 = ((uint16_t)((int128_t)v27 < 0) << 15) | (((uint16_t)((v27 >> 119) & 1) << 14) | (((uint16_t)((v27 >> 111) & 1) << 13) | v28));
            if (v29 != 0) {
                v21 = v29 == 0 ? (uint64_t)v21 : (uint64_t)ctz32((uint32_t)v29);
                if ((int32_t)v21 >= 4) {
                    v30 = v2;
                    v31 = (uint64_t)(uint32_t)v21 >> 2;
                    for (;;) {
                        v32 = v9->f0x0_32;
                        a1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)a1 + v30), (uint128_t)*(uint64_u *)v8);
                        v33 = (v32 >> 7) & 0x1010101;
                        v34 = v32 & 0x7070707;
                        v35 = (v32 >> 3) & 0xf0f0f0f;
                        v36 = (uint8_t)v34;
                        v37 = (void *)a1 + v36;
                        v38 = v8 + v36;
                        v39 = (uint64_t)(uint8_t)v33 - 1;
                        v40 = v10 + (v39 & 2);
                        v41 = v2 ^ ((-(uint32_t)*(uint16_u *)v10 ^ v2) & v39);
                        v42 = v41 + (uint64_t)v37;
                        *(uint64_u *)v37 = *(uint64_u *)v42;
                        *(uint64_u *)(v37 + 8) = *(uint64_u *)(v42 + 8);
                        v43 = v37 + (uint8_t)v35;
                        v44 = (uint8_t)(v34 >> 8);
                        v45 = v38 + v44;
                        *(uint64_u *)v43 = v_add8x16((uint128_t)*(uint64_u *)(v43 + v41), (uint128_t)*(uint64_u *)v38);
                        v46 = v43 + v44;
                        v47 = (uint64_t)(uint8_t)(v33 >> 8) - 1;
                        v48 = v40 + (v47 & 2);
                        v49 = v41 ^ ((-(uint32_t)*(uint16_u *)v40 ^ v41) & v47);
                        v50 = v49 + (uint64_t)v46;
                        *(uint64_u *)v46 = *(uint64_u *)v50;
                        *(uint64_u *)(v46 + 8) = *(uint64_u *)(v50 + 8);
                        v51 = v46 + (uint8_t)(v35 >> 8);
                        v52 = (uint8_t)(v34 >> 16);
                        v53 = v45 + v52;
                        *(uint64_u *)v51 = v_add8x16((uint128_t)*(uint64_u *)(v51 + v49), (uint128_t)*(uint64_u *)v45);
                        v54 = v51 + v52;
                        v55 = (uint64_t)(uint8_t)(v33 >> 16) - 1;
                        v56 = v49 ^ ((-(uint32_t)*(uint16_u *)v48 ^ v49) & v55);
                        v57 = v48 + (v55 & 2);
                        v58 = v56 + (uint64_t)v54;
                        *(uint64_u *)v54 = *(uint64_u *)v58;
                        *(uint64_u *)(v54 + 8) = *(uint64_u *)(v58 + 8);
                        v59 = v54 + (uint8_t)(v35 >> 16);
                        v60 = (uint64_t)(v34 >> 16) >> 8;
                        v8 = v53 + v60;
                        *(uint64_u *)v59 = v_add8x16((uint128_t)*(uint64_u *)(v59 + v56), (uint128_t)*(uint64_u *)v53);
                        v61 = v59 + v60;
                        v62 = (v33 >> 24) - 1;
                        v63 = v56 ^ ((-(uint32_t)*(uint16_u *)v57 ^ v56) & v62);
                        v10 = v57 + (v62 & 2);
                        v64 = v63 + (uint64_t)v61;
                        *(uint64_u *)v61 = *(uint64_u *)v64;
                        *(uint64_u *)(v61 + 8) = *(uint64_u *)(v64 + 8);
                        a1 = v61 + ((uint64_t)(v35 >> 16) >> 8);
                        if (v31 != 1) {
                            v30 = v63;
                            v9 = (void *)v9 + 4;
                            v2 = v63;
                            v31 = v31 - 1;
                        } else {
                            break;
                        }
                    }
                    v21 = (uint32_t)v21 - ((uint32_t)v21 & 0xfffffffc);
                    v2 = v63;
                    v9 = (void *)v9 + 4;
                    v20 = (void *)local_1f8;
                    v7 = (void *)local_200;
                }
                if ((uint32_t)v21 != 0) {
                    v65 = v2;
                    for (;;) {
                        v66 = v9->f0x0_8;
                        v9 = (void *)v9 + 1;
                        v67 = v66 & 7;
                        v68 = v8 + v67;
                        v69 = -(uint32_t)*(uint16_u *)v10 ^ v2;
                        a1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)a1 + v65), (uint128_t)*(uint64_u *)v8);
                        v70 = (void *)a1 + v67;
                        v71 = (v66 >> 7) - 1;
                        v72 = v2 ^ (v69 & v71);
                        v10 = v10 + (v71 & 2);
                        v73 = v72 + (uint64_t)v70;
                        *(uint64_u *)v70 = *(uint64_u *)v73;
                        *(uint64_u *)(v70 + 8) = *(uint64_u *)(v73 + 8);
                        a1 = v70 + ((uint64_t)(v66 & 0x78) >> 3);
                        v74 = (uint32_t)v21 - 1;
                        if ((uint32_t)v21 != 1) {
                            v65 = v72;
                            v8 = v68;
                            v2 = v72;
                            v21 = v74;
                        } else {
                            v8 = v68;
                            v2 = v72;
                            v21 = v74;
                            break;
                        }
                    }
                }
                v75 = v9->f0x0_8;
                v9 = (void *)v9 + 1;
                if (v75 > 2) {
                    v76 = (uint64_t)v75 + 5;
                    if ((uint64_t)v7 >= local_1b0) goto L_b83;
                    v77 = *(uint32_u *)v7;
                    v78 = local_1d0;
                    v7 = v7 + 4;
                    local_200 = (uint64_t)v7;
                    v79 = v78 - v77;
                    a1->f0x0_64 = *(uint64_u *)v79;
                    a1->f0x8_64 = *(uint64_u *)(v79 + 8);
                    a1->f0x10_64 = *(uint64_u *)(v79 + 16);
                    if (v76 >= 25) {
                        a1->f0x18_64 = *(uint64_u *)(v79 + 24);
                    }
                    v2 = (uint32_t)v79 - (uint32_t)(uint64_t)a1;
                    a1 = (void *)a1 + v76;
                } else {
                    v80 = local_1c8;
                    if (v75 != 0) {
                        if (v75 != 1) {
                            if ((uint64_t)v11 < v80) {
                                v81 = v11->f0x0_8;
                                v82 = v20 + 1;
                                local_1f8 = (uint64_t)v82;
                                if (v81 < 252) {
                                    v83 = v81;
                                    v11 = (void *)v11 + 1;
                                } else if ((uint64_t)v82 <= v80) {
                                    v84 = v11->f0x1_16;
                                    local_1f8 = (uint64_t)v20 + 3;
                                    v83 = v81 + (v84 << 2);
                                    v11 = (void *)v11 + 3;
                                } else {
                                    v83 = 0;
                                    v11 = (void *)v11 + 1;
                                }
                            } else {
                                v83 = 0;
                            }
                            v85 = v83 + 29;
                            if ((uint64_t)v7 >= local_1b0) goto L_b81;
                            v21 = v83 + 45;
                            v86 = v7 + 4;
                            v87 = local_1c0;
                            v88 = local_1d0 - *(uint32_u *)v7;
                            local_200 = (uint64_t)v86;
                            v89 = v87 - (uint64_t)a1;
                            if (v21 > v89) {
                                if ((int64_t)v85 > v89) goto L_b79;
                                if (v21 > (int64_t)(local_1f0 - (uint64_t)a1)) goto L_b77;
                            }
                            v90 = (void *)a1 + v85;
                            a1->f0x0_64 = *(uint64_u *)v88;
                            a1->f0x8_64 = *(uint64_u *)(v88 + 8);
                            a1->f0x10_64 = *(uint64_u *)(v88 + 16);
                            a1->f0x18_64 = *(uint64_u *)(v88 + 24);
                            a1->f0x20_64 = *(uint64_u *)(v88 + 32);
                            if (v85 >= 41) {
                                v91 = (void *)(v88 + 40);
                                v92 = (void *)a1 + 40;
                                do {
                                    *(uint64_u *)v92 = *(uint64_u *)v91;
                                    v92 = v92 + 8;
                                    v91 = v91 + 8;
                                } while ((uint64_t)v92 < (uint64_t)v90);
                            }
                            v2 = (uint32_t)v88 - (uint32_t)(uint64_t)a1;
                            a1 = v90;
                            v7 = v86;
                        } else {
                            if ((uint64_t)v11 < v80) {
                                v93 = v11->f0x0_8;
                                v94 = v20 + 1;
                                local_1f8 = (uint64_t)v94;
                                if (v93 < 252) {
                                    v95 = v93;
                                    v11 = (void *)v11 + 1;
                                } else if ((uint64_t)v94 <= v80) {
                                    v96 = v11->f0x1_16;
                                    local_1f8 = (uint64_t)v20 + 3;
                                    v95 = v93 + (v96 << 2);
                                    v11 = (void *)v11 + 3;
                                } else {
                                    v95 = 0;
                                    v11 = (void *)v11 + 1;
                                }
                            } else {
                                v95 = 0;
                            }
                            v97 = v95 + 91;
                            v98 = v95 + 99;
                            v99 = local_1c0 - (uint64_t)a1;
                            if (v98 > v99) {
                                if (v97 > v99) goto L_b75;
                                if (v98 > (int64_t)(local_1f0 - (uint64_t)a1)) goto L_b73;
                            }
                            v100 = (void *)a1 + v97;
                            v101 = -(uint32_t)*(uint16_u *)v10;
                            v102 = v101 + (uint64_t)a1;
                            a1->f0x0_64 = *(uint64_u *)v102;
                            a1->f0x8_64 = *(uint64_u *)(v102 + 8);
                            a1->f0x10_64 = *(uint64_u *)(v102 + 16);
                            a1->f0x18_64 = *(uint64_u *)(v102 + 24);
                            a1->f0x20_64 = *(uint64_u *)(v102 + 32);
                            a1->f0x28_64 = *(uint64_u *)(v102 + 40);
                            a1->f0x30_64 = *(uint64_u *)(v102 + 48);
                            a1->f0x38_64 = *(uint64_u *)(v102 + 56);
                            v103 = (void *)(v102 + 64);
                            v104 = (void *)a1 + 64;
                            do {
                                *(uint64_u *)v104 = *(uint64_u *)v103;
                                v104 = v104 + 8;
                                v103 = v103 + 8;
                            } while ((uint64_t)v104 < (uint64_t)v100);
                            a1 = v100;
                            v10 = v10 + 2;
                            v2 = v101;
                        }
                    } else {
                        if ((uint64_t)v11 < v80) {
                            v105 = v11->f0x0_8;
                            v106 = v20 + 1;
                            local_1f8 = (uint64_t)v106;
                            if (v105 < 252) {
                                v107 = v105;
                                v11 = (void *)v11 + 1;
                            } else if ((uint64_t)v106 <= v80) {
                                v108 = v11->f0x1_16;
                                local_1f8 = (uint64_t)v20 + 3;
                                v107 = v105 + (v108 << 2);
                                v11 = (void *)v11 + 3;
                            } else {
                                v107 = 0;
                                v11 = (void *)v11 + 1;
                            }
                        } else {
                            v107 = 0;
                        }
                        v109 = v107 + 64;
                        if (v109 > (int64_t)(local_1c0 - (uint64_t)a1)) goto L_b71;
                        if (v109 > (int64_t)(*(uint64_u *)local_1d8 - v8)) goto L_b69;
                        v110 = v2;
                        for (;;) {
                            v109 = v109 - 8;
                            v111 = v8 + 8;
                            a1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)a1 + v110), (uint128_t)*(uint64_u *)v8);
                            if (v109 > 8) {
                                a1 = (void *)a1 + 8;
                                v8 = v111;
                            } else {
                                break;
                            }
                        }
                        a1 = (void *)a1 + 8 + v109;
                        v8 = v111 + v109;
                        *(uint64_u *)((void *)a1 - 8) = v_add8x16((uint128_t)*(uint64_u *)((void *)a1 + v110 - 8), (uint128_t)*(uint64_u *)(v8 - 8));
                    }
                }
            } else {
                v112 = v9->f0x0_32;
                v113 = v112 & 0x7070707;
                v114 = (v112 >> 7) & 0x1010101;
                v115 = (v112 >> 3) & 0xf0f0f0f;
                v116 = (uint8_t)v113;
                a1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)a1 + v2), (uint128_t)*(uint64_u *)v8);
                v117 = v8 + v116;
                v118 = (void *)a1 + v116;
                v119 = (uint64_t)(uint8_t)v114 - 1;
                v120 = v10 + (v119 & 2);
                v121 = v2 ^ ((-(uint32_t)*(uint16_u *)v10 ^ v2) & v119);
                v122 = v121 + (uint64_t)v118;
                *(uint64_u *)v118 = *(uint64_u *)v122;
                *(uint64_u *)(v118 + 8) = *(uint64_u *)(v122 + 8);
                v123 = v118 + (uint8_t)v115;
                v124 = (uint8_t)(v113 >> 8);
                v125 = v117 + v124;
                *(uint64_u *)v123 = v_add8x16((uint128_t)*(uint64_u *)(v123 + v121), (uint128_t)*(uint64_u *)v117);
                v126 = v123 + v124;
                v127 = (uint64_t)(uint8_t)(v114 >> 8) - 1;
                v128 = v120 + (v127 & 2);
                v129 = v121 ^ ((-(uint32_t)*(uint16_u *)v120 ^ v121) & v127);
                v130 = v129 + (uint64_t)v126;
                *(uint64_u *)v126 = *(uint64_u *)v130;
                *(uint64_u *)(v126 + 8) = *(uint64_u *)(v130 + 8);
                v131 = v126 + (uint8_t)(v115 >> 8);
                v132 = (uint8_t)(v113 >> 16);
                v133 = v125 + v132;
                *(uint64_u *)v131 = v_add8x16((uint128_t)*(uint64_u *)(v131 + v129), (uint128_t)*(uint64_u *)v125);
                v134 = v131 + v132;
                v135 = (uint64_t)(uint8_t)(v114 >> 16) - 1;
                v136 = v129 ^ ((-(uint32_t)*(uint16_u *)v128 ^ v129) & v135);
                v137 = v128 + (v135 & 2);
                v138 = v136 + (uint64_t)v134;
                *(uint64_u *)v134 = *(uint64_u *)v138;
                *(uint64_u *)(v134 + 8) = *(uint64_u *)(v138 + 8);
                v139 = v134 + (uint8_t)(v115 >> 16);
                v140 = (uint64_t)(v113 >> 16) >> 8;
                v141 = v133 + v140;
                *(uint64_u *)v139 = v_add8x16((uint128_t)*(uint64_u *)(v139 + v136), (uint128_t)*(uint64_u *)v133);
                v142 = v139 + v140;
                v143 = (v114 >> 24) - 1;
                v144 = v136 ^ ((-(uint32_t)*(uint16_u *)v137 ^ v136) & v143);
                v145 = v137 + (v143 & 2);
                v146 = v144 + (uint64_t)v142;
                *(uint64_u *)v142 = *(uint64_u *)v146;
                *(uint64_u *)(v142 + 8) = *(uint64_u *)(v146 + 8);
                v147 = v9->f0x4_32;
                v148 = v147 & 0x7070707;
                v149 = v142 + ((uint64_t)(v115 >> 16) >> 8);
                v150 = (uint8_t)v148;
                v151 = (v147 >> 7) & 0x1010101;
                v152 = v141 + v150;
                v153 = (v147 >> 3) & 0xf0f0f0f;
                *(uint64_u *)v149 = v_add8x16((uint128_t)*(uint64_u *)(v149 + v144), (uint128_t)*(uint64_u *)v141);
                v154 = v149 + v150;
                v155 = (uint64_t)(uint8_t)v151 - 1;
                v156 = v145 + (v155 & 2);
                v157 = v144 ^ ((-(uint32_t)*(uint16_u *)v145 ^ v144) & v155);
                v158 = v157 + (uint64_t)v154;
                *(uint64_u *)v154 = *(uint64_u *)v158;
                *(uint64_u *)(v154 + 8) = *(uint64_u *)(v158 + 8);
                v159 = v154 + (uint8_t)v153;
                v160 = (uint8_t)(v148 >> 8);
                v161 = v152 + v160;
                *(uint64_u *)v159 = v_add8x16((uint128_t)*(uint64_u *)(v159 + v157), (uint128_t)*(uint64_u *)v152);
                v162 = v159 + v160;
                v163 = (uint64_t)(uint8_t)(v151 >> 8) - 1;
                v164 = v156 + (v163 & 2);
                v165 = v157 ^ ((-(uint32_t)*(uint16_u *)v156 ^ v157) & v163);
                v166 = v165 + (uint64_t)v162;
                *(uint64_u *)v162 = *(uint64_u *)v166;
                *(uint64_u *)(v162 + 8) = *(uint64_u *)(v166 + 8);
                v167 = v162 + (uint8_t)(v153 >> 8);
                v168 = (uint8_t)(v148 >> 16);
                v169 = v161 + v168;
                *(uint64_u *)v167 = v_add8x16((uint128_t)*(uint64_u *)(v167 + v165), (uint128_t)*(uint64_u *)v161);
                v170 = v167 + v168;
                v171 = (uint64_t)(uint8_t)(v151 >> 16) - 1;
                v172 = v165 ^ ((-(uint32_t)*(uint16_u *)v164 ^ v165) & v171);
                v173 = v164 + (v171 & 2);
                v174 = v172 + (uint64_t)v170;
                *(uint64_u *)v170 = *(uint64_u *)v174;
                *(uint64_u *)(v170 + 8) = *(uint64_u *)(v174 + 8);
                v175 = v170 + (uint8_t)(v153 >> 16);
                v176 = (uint64_t)(v148 >> 16) >> 8;
                v177 = v169 + v176;
                *(uint64_u *)v175 = v_add8x16((uint128_t)*(uint64_u *)(v175 + v172), (uint128_t)*(uint64_u *)v169);
                v178 = v175 + v176;
                v179 = (v151 >> 24) - 1;
                v180 = v172 ^ ((-(uint32_t)*(uint16_u *)v173 ^ v172) & v179);
                v181 = v173 + (v179 & 2);
                v182 = v180 + (uint64_t)v178;
                *(uint64_u *)v178 = *(uint64_u *)v182;
                *(uint64_u *)(v178 + 8) = *(uint64_u *)(v182 + 8);
                v183 = v9->f0x8_32;
                v184 = v183 & 0x7070707;
                v185 = v178 + ((uint64_t)(v153 >> 16) >> 8);
                v186 = (uint8_t)v184;
                v187 = (v183 >> 3) & 0xf0f0f0f;
                v188 = (v183 >> 7) & 0x1010101;
                *(uint64_u *)v185 = v_add8x16((uint128_t)*(uint64_u *)(v185 + v180), (uint128_t)*(uint64_u *)v177);
                v189 = v185 + v186;
                v190 = v177 + v186;
                v191 = (uint64_t)(uint8_t)v188 - 1;
                v192 = v181 + (v191 & 2);
                v193 = v180 ^ ((-(uint32_t)*(uint16_u *)v181 ^ v180) & v191);
                v194 = v193 + (uint64_t)v189;
                *(uint64_u *)v189 = *(uint64_u *)v194;
                *(uint64_u *)(v189 + 8) = *(uint64_u *)(v194 + 8);
                v195 = v189 + (uint8_t)v187;
                v196 = (uint8_t)(v184 >> 8);
                v197 = v190 + v196;
                *(uint64_u *)v195 = v_add8x16((uint128_t)*(uint64_u *)(v195 + v193), (uint128_t)*(uint64_u *)v190);
                v198 = v195 + v196;
                v199 = (uint64_t)(uint8_t)(v188 >> 8) - 1;
                v200 = v192 + (v199 & 2);
                v201 = v193 ^ ((-(uint32_t)*(uint16_u *)v192 ^ v193) & v199);
                v202 = v201 + (uint64_t)v198;
                *(uint64_u *)v198 = *(uint64_u *)v202;
                *(uint64_u *)(v198 + 8) = *(uint64_u *)(v202 + 8);
                v203 = v198 + (uint8_t)(v187 >> 8);
                v204 = (uint8_t)(v184 >> 16);
                v205 = v197 + v204;
                *(uint64_u *)v203 = v_add8x16((uint128_t)*(uint64_u *)(v203 + v201), (uint128_t)*(uint64_u *)v197);
                v206 = v203 + v204;
                v207 = (uint64_t)(uint8_t)(v188 >> 16) - 1;
                v208 = v201 ^ ((-(uint32_t)*(uint16_u *)v200 ^ v201) & v207);
                v209 = v200 + (v207 & 2);
                v210 = v208 + (uint64_t)v206;
                *(uint64_u *)v206 = *(uint64_u *)v210;
                *(uint64_u *)(v206 + 8) = *(uint64_u *)(v210 + 8);
                v211 = v206 + (uint8_t)(v187 >> 16);
                v212 = (uint64_t)(v184 >> 16) >> 8;
                v213 = v205 + v212;
                *(uint64_u *)v211 = v_add8x16((uint128_t)*(uint64_u *)(v211 + v208), (uint128_t)*(uint64_u *)v205);
                v214 = v211 + v212;
                v215 = (v188 >> 24) - 1;
                v216 = v208 ^ ((-(uint32_t)*(uint16_u *)v209 ^ v208) & v215);
                v217 = v209 + (v215 & 2);
                v218 = v216 + (uint64_t)v214;
                *(uint64_u *)v214 = *(uint64_u *)v218;
                *(uint64_u *)(v214 + 8) = *(uint64_u *)(v218 + 8);
                v219 = v9->f0xc_32;
                v220 = v219 & 0x7070707;
                v221 = v214 + ((uint64_t)(v187 >> 16) >> 8);
                v222 = (uint8_t)v220;
                v223 = (v219 >> 7) & 0x1010101;
                v224 = v213 + v222;
                v225 = (v219 >> 3) & 0xf0f0f0f;
                *(uint64_u *)v221 = v_add8x16((uint128_t)*(uint64_u *)(v221 + v216), (uint128_t)*(uint64_u *)v213);
                v226 = v221 + v222;
                v227 = (uint64_t)(uint8_t)v223 - 1;
                v228 = v217 + (v227 & 2);
                v229 = v216 ^ ((-(uint32_t)*(uint16_u *)v217 ^ v216) & v227);
                v230 = v229 + (uint64_t)v226;
                *(uint64_u *)v226 = *(uint64_u *)v230;
                *(uint64_u *)(v226 + 8) = *(uint64_u *)(v230 + 8);
                v231 = v226 + (uint8_t)v225;
                v232 = (uint8_t)(v220 >> 8);
                v233 = v224 + v232;
                *(uint64_u *)v231 = v_add8x16((uint128_t)*(uint64_u *)(v231 + v229), (uint128_t)*(uint64_u *)v224);
                v234 = v231 + v232;
                v235 = (uint64_t)(uint8_t)(v223 >> 8) - 1;
                v236 = v229 ^ ((-(uint32_t)*(uint16_u *)v228 ^ v229) & v235);
                v237 = v228 + (v235 & 2);
                v238 = v236 + (uint64_t)v234;
                *(uint64_u *)v234 = *(uint64_u *)v238;
                *(uint64_u *)(v234 + 8) = *(uint64_u *)(v238 + 8);
                v239 = v234 + (uint8_t)(v225 >> 8);
                *(uint64_u *)v239 = v_add8x16((uint128_t)*(uint64_u *)(v239 + v236), (uint128_t)*(uint64_u *)v233);
                v240 = (uint8_t)(v220 >> 16);
                v241 = v239 + v240;
                v242 = v233 + v240;
                v243 = (uint64_t)(uint8_t)(v223 >> 16) - 1;
                v244 = v237 + (v243 & 2);
                v245 = v236 ^ ((-(uint32_t)*(uint16_u *)v237 ^ v236) & v243);
                v246 = v245 + (uint64_t)v241;
                *(uint64_u *)v241 = *(uint64_u *)v246;
                *(uint64_u *)(v241 + 8) = *(uint64_u *)(v246 + 8);
                v247 = v241 + (uint8_t)(v225 >> 16);
                v248 = (uint64_t)(v220 >> 16) >> 8;
                *(uint64_u *)v247 = v_add8x16((uint128_t)*(uint64_u *)(v247 + v245), (uint128_t)*(uint64_u *)v242);
                v249 = v247 + v248;
                v250 = (uint64_t)(uint8_t)(v223 >> 24) - 1;
                v251 = v245 ^ ((-(uint32_t)*(uint16_u *)v244 ^ v245) & v250);
                v252 = v251 + (uint64_t)v249;
                *(uint64_u *)v249 = *(uint64_u *)v252;
                *(uint64_u *)(v249 + 8) = *(uint64_u *)(v252 + 8);
                v9 = (void *)v9 + 16;
                a1 = v249 + ((uint64_t)(v225 >> 16) >> 8);
                v8 = v242 + v248;
                v10 = v244 + (v250 & 2);
                v2 = v251;
            }
            v19 = local_1a8;
            if ((uint64_t)v9 >= v19 - 15) break;
        }
    }
    v253 = local_1c0;
    if ((uint64_t)a1 > v253) {
        sub_141123260();
        v23 = *(uint64_u *)&g_142398538;
        if (v23 == 0) {
            sub_141123240();
            return 0;
        }
        v24 = 448;
        v25 = (uint64_t)"OODLE ERROR : corruption : (to_ptr <= parse_chunk_end)\n";
        goto L_b192;
    }
    v254 = local_1e0;
    local_200 = (uint64_t)v9 + 16;
    if (v8 < v254) {
        v255 = *(uint64_u *)local_1d8;
    } else {
        v256 = *(uint64_u *)local_1d8;
        if (v8 > v256) {
            sub_141123260();
            v23 = *(uint64_u *)&g_142398538;
            if (v23 == 0) {
                sub_141123240();
                return 0;
            }
            v24 = 487;
            v25 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
            goto L_b192;
        }
        local_1e0 = (uint64_t)&local_c7;
        v255 = (uint64_t)&local_c7;
        v8 = v8 + ((uint64_t)&local_c7 - v256);
        v254 = (uint64_t)&local_c7;
    }
    v257 = local_1e8;
    if (v10 < v257) {
        v258 = local_208;
    } else {
        v259 = local_208;
        if (v10 > v259) {
            sub_141123260();
            v23 = *(uint64_u *)&g_142398538;
            if (v23 == 0) {
                sub_141123240();
                return 0;
            }
            v24 = 488;
            v25 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
            goto L_b192;
        }
        local_1e8 = (uint64_t)&local_158;
        v257 = (uint64_t)&local_158;
        v10 = v10 + ((uint64_t)&local_158 - v259);
        v258 = (uint64_t)&local_158;
    }
    if ((uint64_t)v9 < v19) {
        v260 = (void *)v11 + 2;
        for (;;) {
            if ((uint64_t)v9 >= local_200) {
                local_200 = (uint64_t)v9 + 16;
                if (v8 >= v254) {
                    if (v8 > v255) {
                        sub_141123260();
                        v23 = *(uint64_u *)&g_142398538;
                        if (v23 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v24 = 500;
                        v25 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
                        goto L_b192;
                    }
                    local_1e0 = (uint64_t)&local_c7;
                    v8 = v8 + ((uint64_t)&local_c7 - v255);
                    v255 = (uint64_t)&local_c7;
                }
                if (v10 >= v257) {
                    if (v10 > v258) {
                        sub_141123260();
                        v23 = *(uint64_u *)&g_142398538;
                        if (v23 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v24 = 501;
                        v25 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
                        goto L_b192;
                    }
                    local_1e8 = (uint64_t)&local_158;
                    v10 = v10 + ((uint64_t)&local_158 - v258);
                    v258 = (uint64_t)&local_158;
                }
            }
            v261 = v9->f0x0_8;
            v262 = (void *)v9 + 1;
            if (v261 < 24) {
                if (v261 > 2) {
                    local_208 = (uint64_t)v261 + 5;
                    if ((uint64_t)v7 >= local_1b0) goto L_b83;
                    v263 = local_1d0 - *(uint32_u *)v7;
                    local_1b8 = -(uint64_t)a1;
                    v264 = v253 - (uint64_t)a1;
                    if (v264 <= 35) {
                        if ((int64_t)local_208 > v264) {
                            sub_141123260();
                            v23 = *(uint64_u *)&g_142398538;
                            if (v23 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v265 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
                            v24 = 273;
                            v25 = (uint64_t)"OODLE ERROR : corruption : ml <= rrPtrDiff(parse_chunk_end - to_ptr)\n";
                            goto L_b193;
                        }
                        if ((int64_t)(local_208 + 16) > (int64_t)(local_1b8 + local_1f0)) {
                            sub_141123260();
                            v23 = *(uint64_u *)&g_142398538;
                            if (v23 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v265 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
                            v24 = 277;
                            v25 = (uint64_t)"OODLE ERROR : corruption : ml+16 <= rrPtrDiff(overrun_chunk_end - to_ptr)\n";
                            goto L_b193;
                        }
                    }
                    v266 = local_208;
                    local_1b8 = local_208 + (uint64_t)a1;
                    a1->f0x0_64 = *(uint64_u *)v263;
                    a1->f0x8_64 = *(uint64_u *)(v263 + 8);
                    a1->f0x10_64 = *(uint64_u *)(v263 + 16);
                    if (v266 >= 25) {
                        a1->f0x18_64 = *(uint64_u *)(v263 + 24);
                    }
                    v7 = v7 + 4;
                    v267 = (struct s_141154a00_0 *)local_1b8;
                    v2 = (uint32_t)v263 - (uint32_t)(uint64_t)a1;
                } else {
                    v268 = local_1c8;
                    if (v261 != 0) {
                        if (v261 != 1) {
                            if ((uint64_t)v11 < v268) {
                                v269 = v11->f0x0_8;
                                v270 = v260 + 1;
                                if (v269 < 252) {
                                    v271 = v269;
                                    v260 = v270;
                                    v11 = (void *)v11 + 1;
                                } else if ((uint64_t)v270 <= v268) {
                                    v271 = v269 + ((uint64_t)v11->f0x1_16 << 2);
                                    v260 = v260 + 3;
                                    v11 = (void *)v11 + 3;
                                } else {
                                    v271 = 0;
                                    v260 = v270;
                                    v11 = (void *)v11 + 1;
                                }
                            } else {
                                v271 = 0;
                            }
                            local_200 = v271 + 29;
                            if ((uint64_t)v7 >= local_1b0) goto L_b81;
                            v272 = local_1d0 - *(uint32_u *)v7;
                            local_1f8 = -(uint64_t)a1;
                            v273 = v253 - (uint64_t)a1;
                            v274 = local_200;
                            local_208 = v273;
                            v275 = v274 + 16;
                            local_1b8 = v275;
                            v253 = local_1c0;
                            if (v275 > v273) {
                                if (v274 > (int64_t)local_208) goto L_b79;
                                if ((int64_t)local_1b8 > (int64_t)(local_1f0 + local_1f8)) goto L_b77;
                                v274 = local_200;
                            }
                            v276 = local_200;
                            local_208 = v274 + (uint64_t)a1;
                            a1->f0x0_64 = *(uint64_u *)v272;
                            a1->f0x8_64 = *(uint64_u *)(v272 + 8);
                            a1->f0x10_64 = *(uint64_u *)(v272 + 16);
                            a1->f0x18_64 = *(uint64_u *)(v272 + 24);
                            a1->f0x20_64 = *(uint64_u *)(v272 + 32);
                            if (v276 >= 41) {
                                v277 = local_208;
                                v278 = (void *)(v272 + 40);
                                v279 = (void *)a1 + 40;
                                do {
                                    *(uint64_u *)v279 = *(uint64_u *)v278;
                                    v279 = v279 + 8;
                                    v278 = v278 + 8;
                                } while ((uint64_t)v279 < v277);
                                v253 = local_1c0;
                            }
                            v7 = v7 + 4;
                            v267 = (struct s_141154a00_0 *)local_208;
                            v2 = (uint32_t)v272 - (uint32_t)(uint64_t)a1;
                        } else {
                            if ((uint64_t)v11 < v268) {
                                v280 = v11->f0x0_8;
                                v281 = v260 + 1;
                                if (v280 < 252) {
                                    v282 = v280;
                                    v260 = v281;
                                    v11 = (void *)v11 + 1;
                                } else if ((uint64_t)v281 <= v268) {
                                    v282 = v280 + ((uint64_t)v11->f0x1_16 << 2);
                                    v260 = v260 + 3;
                                    v11 = (void *)v11 + 3;
                                } else {
                                    v282 = 0;
                                    v260 = v281;
                                    v11 = (void *)v11 + 1;
                                }
                            } else {
                                v282 = 0;
                            }
                            v283 = v282 + 91;
                            v284 = v282 + 99;
                            v285 = v253 - (uint64_t)a1;
                            if (v284 > v285) {
                                if (v283 > v285) goto L_b75;
                                if (v284 > (int64_t)(local_1f0 - (uint64_t)a1)) goto L_b73;
                            }
                            v267 = (void *)a1 + v283;
                            v286 = -(uint32_t)*(uint16_u *)v10;
                            v287 = v286 + (uint64_t)a1;
                            a1->f0x0_64 = *(uint64_u *)v287;
                            a1->f0x8_64 = *(uint64_u *)(v287 + 8);
                            a1->f0x10_64 = *(uint64_u *)(v287 + 16);
                            a1->f0x18_64 = *(uint64_u *)(v287 + 24);
                            a1->f0x20_64 = *(uint64_u *)(v287 + 32);
                            a1->f0x28_64 = *(uint64_u *)(v287 + 40);
                            a1->f0x30_64 = *(uint64_u *)(v287 + 48);
                            a1->f0x38_64 = *(uint64_u *)(v287 + 56);
                            v288 = (void *)(v287 + 64);
                            v289 = (void *)a1 + 64;
                            do {
                                *(uint64_u *)v289 = *(uint64_u *)v288;
                                v289 = v289 + 8;
                                v288 = v288 + 8;
                            } while ((uint64_t)v289 < (uint64_t)v267);
                            v10 = v10 + 2;
                            v2 = v286;
                        }
                    } else {
                        if ((uint64_t)v11 < v268) {
                            v290 = v11->f0x0_8;
                            v291 = v260 + 1;
                            if (v290 < 252) {
                                v292 = v290;
                                v260 = v291;
                                v11 = (void *)v11 + 1;
                            } else if ((uint64_t)v291 <= v268) {
                                v292 = v290 + ((uint64_t)v11->f0x1_16 << 2);
                                v260 = v260 + 3;
                                v11 = (void *)v11 + 3;
                            } else {
                                v292 = 0;
                                v260 = v291;
                                v11 = (void *)v11 + 1;
                            }
                        } else {
                            v292 = 0;
                        }
                        v293 = v292 + 64;
                        if (v293 > (int64_t)(v253 - (uint64_t)a1)) goto L_b71;
                        if (v293 > (int64_t)(v255 - v8)) goto L_b69;
                        v294 = v2;
                        for (;;) {
                            v293 = v293 - 8;
                            v295 = v8 + 8;
                            a1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)a1 + v294), (uint128_t)*(uint64_u *)v8);
                            if (v293 > 8) {
                                a1 = (void *)a1 + 8;
                                v8 = v295;
                            } else {
                                break;
                            }
                        }
                        v267 = (void *)a1 + 8 + v293;
                        v8 = v295 + v293;
                        *(uint64_u *)((void *)v267 - 8) = v_add8x16((uint128_t)*(uint64_u *)((void *)v267 + v294 - 8), (uint128_t)*(uint64_u *)(v8 - 8));
                    }
                }
                local_200 = (uint64_t)v9 + 17;
                if (v8 >= local_1e0) {
                    if (v8 > v255) {
                        sub_141123260();
                        v23 = *(uint64_u *)&g_142398538;
                        if (v23 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v24 = 520;
                        v25 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
                        goto L_b192;
                    }
                    local_1e0 = (uint64_t)&local_c7;
                    v8 = v8 + ((uint64_t)&local_c7 - v255);
                    v255 = (uint64_t)&local_c7;
                }
                if (v10 < local_1e8) {
                    a1 = v267;
                } else {
                    if (v10 > v258) {
                        sub_141123260();
                        v23 = *(uint64_u *)&g_142398538;
                        if (v23 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v24 = 521;
                        v25 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
                        goto L_b192;
                    }
                    local_1e8 = (uint64_t)&local_158;
                    v10 = v10 + ((uint64_t)&local_158 - v258);
                    v258 = (uint64_t)&local_158;
                    a1 = v267;
                }
            } else {
                v296 = -(uint32_t)*(uint16_u *)v10;
                *(uint32_u *)local_1d8 = (uint32_t)v261 >> 7;
                if ((uint64_t)&a1->f0x8_64 > local_1f0) {
                    sub_141123260();
                    v23 = *(uint64_u *)&g_142398538;
                    if (v23 == 0) {
                        sub_141123240();
                        return 0;
                    }
                    v24 = 508;
                    v25 = (uint64_t)"OODLE ERROR : corruption : (to_ptr+8 <= overrun_chunk_end)\n";
                    goto L_b192;
                }
                v297 = (uint32_t)v261 & 7;
                a1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)a1 + v2), (uint128_t)*(uint64_u *)v8);
                v298 = (void *)a1 + v297;
                v299 = v2 ^ ((v296 ^ v2) & ((uint32_t)*(uint64_u *)local_1d8 - 1));
                v10 = v10 + ((uint32_t)(*(uint64_u *)local_1d8 - 1) & 2);
                if ((uint64_t)v298 + 16 > local_1f0) {
                    sub_141123260();
                    v23 = *(uint64_u *)&g_142398538;
                    if (v23 == 0) {
                        sub_141123240();
                        return 0;
                    }
                    v24 = 508;
                    v25 = (uint64_t)"OODLE ERROR : corruption : (to_ptr+16 <= overrun_chunk_end)\n";
                    goto L_b192;
                }
                v300 = v299 + (uint64_t)v298;
                *(uint64_u *)v298 = *(uint64_u *)v300;
                *(uint64_u *)(v298 + 8) = *(uint64_u *)(v300 + 8);
                v8 = v8 + v297;
                a1 = v298 + ((uint64_t)((uint32_t)v261 & 0x78) >> 3);
                v2 = v299;
            }
            if ((uint64_t)v262 >= local_1a8) break;
            v9 = v262;
            v254 = local_1e0;
            v257 = local_1e8;
        }
    }
    if ((uint64_t)a1 >= v253) {
        if ((uint64_t)a1 > v253) {
            return 0;
        }
    } else {
        v301 = v253 - (uint64_t)a1;
        if (v301 + v8 > v255) {
            sub_141123260();
            v23 = *(uint64_u *)&g_142398538;
            if (v23 == 0) {
                sub_141123240();
                return 0;
            }
            v24 = 535;
            v25 = (uint64_t)"OODLE ERROR : corruption : (literals_ptr+lrl <= literals_end)\n";
            goto L_b192;
        }
        v302 = v2;
        if ((int64_t)v301 >= 8) {
            v303 = v301 >> 3;
            v304 = v303;
            for (;;) {
                v305 = v8 + 8;
                a1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)a1 + v302), (uint128_t)*(uint64_u *)v8);
                if (v304 != 1) {
                    a1 = (void *)a1 + 8;
                    v8 = v305;
                    v304 = v304 - 1;
                } else {
                    v301 = v301 + (-v303 << 3);
                    a1 = (void *)a1 + 8;
                    v8 = v305;
                    break;
                }
            }
        }
        if (v301 != 0) {
            do {
                v306 = v8 + 1;
                a1->f0x0_8 = *(uint8_t *)((void *)a1 + v302) + *(uint8_t *)v8;
                a1 = (void *)a1 + 1;
                v8 = v306;
                v301 = v301 - 1;
            } while (v301 != 0);
            v8 = v306;
        }
    }
    if (v10 > v258 || v8 > v255) {
        return 0;
    }
    v307 = local_198 - v255 + v8;
    *(uint32_u *)local_1a0 = v2;
    v308 = (struct s_141154a00_35 *)local_190;
    v308->f0x38_64 = v307;
    v308->f0x48_64 = local_188 - v258 + v10;
    if ((uint64_t)v11 > local_1c8) {
        return 0;
    }
    v308->f0x10_64 = (uint64_t)v11;
    return a5;
L_b69:
    sub_141123260();
    v23 = *(uint64_u *)&g_142398538;
    if (v23 == 0) {
        sub_141123240();
        return 0;
    }
    v265 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v24 = 49;
    v25 = (uint64_t)"OODLE ERROR : corruption : (lrl <= rrPtrDiff(literals_end-literals_ptr))\n";
    goto L_b193;
L_b71:
    sub_141123260();
    v23 = *(uint64_u *)&g_142398538;
    if (v23 == 0) {
        sub_141123240();
        return 0;
    }
    v265 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v24 = 48;
    v25 = (uint64_t)"OODLE ERROR : corruption : (lrl <= rrPtrDiff(parse_chunk_end-to_ptr))\n";
    goto L_b193;
L_b73:
    sub_141123260();
    v23 = *(uint64_u *)&g_142398538;
    if (v23 == 0) {
        sub_141123240();
        return 0;
    }
    v265 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v24 = 135;
    v25 = (uint64_t)"OODLE ERROR : corruption : ( ml+8 <= rrPtrDiff(overrun_chunk_end-to_ptr) )\n";
    goto L_b193;
L_b75:
    sub_141123260();
    v23 = *(uint64_u *)&g_142398538;
    if (v23 == 0) {
        sub_141123240();
        return 0;
    }
    v265 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v24 = 134;
    v25 = (uint64_t)"OODLE ERROR : corruption : ( ml <= rrPtrDiff(parse_chunk_end-to_ptr) )\n";
    goto L_b193;
L_b77:
    sub_141123260();
    v23 = *(uint64_u *)&g_142398538;
    if (v23 == 0) {
        sub_141123240();
        return 0;
    }
    v265 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v24 = 199;
    v25 = (uint64_t)"OODLE ERROR : corruption : ( ml+16 <= rrPtrDiff(overrun_chunk_end-to_ptr) )\n";
    goto L_b193;
L_b79:
    sub_141123260();
    v23 = *(uint64_u *)&g_142398538;
    if (v23 == 0) {
        sub_141123240();
        return 0;
    }
    v265 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v24 = 198;
    v25 = (uint64_t)"OODLE ERROR : corruption : ( ml <= rrPtrDiff(parse_chunk_end-to_ptr) )\n";
    goto L_b193;
L_b81:
    sub_141123260();
    v23 = *(uint64_u *)&g_142398538;
    if (v23 == 0) {
        sub_141123240();
        return 0;
    }
    v265 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v24 = 182;
    v25 = (uint64_t)"OODLE ERROR : corruption : (escape_offset_ptr < escape_offset_end)\n";
    goto L_b193;
L_b83:
    sub_141123260();
    v23 = *(uint64_u *)&g_142398538;
    if (v23 == 0) {
        sub_141123240();
        return 0;
    }
    v265 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v24 = 257;
    v25 = (uint64_t)"OODLE ERROR : corruption : (escape_offset_ptr < escape_offset_end)\n";
    goto L_b193;
L_b192:
    v265 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_decode_parse_outer.inl";
L_b193:
    ((fn_t)v23)(0, v265, v24, v25) /* likely */;
    sub_141123240();
    return 0;
}
