/* sub_14118b3c0 @ 0x14118b3c0
 * 5915 bytes, 208 blocks, 1444 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14118b4a9 memcpy (import)
 *   0x14118b50d memcpy (import)
 *   0x14118c060 sub_141123260
 *   0x14118c087 sub_141123260
 *   0x14118c0ae sub_141123260
 *   0x14118c0e0 sub_141123260
 *   0x14118c10e sub_141123260
 *   0x14118c145 sub_141123260
 *   0x14118c173 sub_141123260
 *   0x14118c1a5 sub_141123260
 *   0x14118c1d3 sub_141123260
 *   0x14118c205 sub_141123260
 *   0x14118c233 sub_141123260
 *   0x14118c285 sub_141123260
 *   0x14118c2e0 sub_141123260
 *   0x14118c848 sub_141123260
 *   0x14118c86f sub_141123260
 *   0x14118c8a0 sub_141123260
 *   0x14118c8c7 sub_141123260
 *   0x14118c8ee sub_141123260
 *   0x14118c925 sub_141123260
 *   0x14118c953 sub_141123260
 *   0x14118c974 sub_141123260
 *   0x14118c9a9 sub_141123260
 *   0x14118c9d0 (indirect)
 *   0x14118c9d2 sub_141123240
 *   0x14118c9e3 __security_check_cookie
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
 *   0x141f4c880 g_141f4c880 read|addr|indexed 4
 *   0x141f4c8c0 g_141f4c8c0 read|addr|indexed 16
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i64@rax sub_14118b3c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141154a00_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_14118b3c0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14118b3c0_0) == 64, "");

struct s_14118b3c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14118b3c0_34 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_14118b3c0_33 * */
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
_Static_assert(sizeof(struct s_14118b3c0_32) == 144, "");

struct s_14118b3c0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14118b3c0_33) == 16, "");

struct s_14118b3c0_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint16_t f0x1_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118b3c0_34) == 3, "");

struct s_14118b3c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14118b3c0_34 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118b3c0_35) == 80, "");

// 0x14118b3c0 sub_14118b3c0 (5915 bytes)
// likely: the result (heuristic)
uint64_t sub_14118b3c0(struct s_14118b3c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v7, *v21, *v39, *v42, *v45, *v49, *v52, *v55, *v57, *v64, *v77, *v83, *v85, *v88, *v89,
        *v90, *v92, *v100, *v101, *v123, *v125, *v128, *v131, *v134, *v137, *v141, *v143, *v147, *v149,
        *v153, *v155, *v159, *v161, *v165, *v167, *v172, *v174, *v178, *v180, *v183, *v186, *v190, *v192,
        *v196, *v198, *v201, *v204, *v206, *v210, *v212, *v221, *v231, *v239, *v240, *v242, *v247, *v248,
        *v249, *v251, *v258;
    uint64_t v2, v4, v5, v6, v8, v10, v14, v15, v18, v19, v22, v23, v24, v25, v26, v31, v33, v34, v36,
        v38, v40, v41, v43, v44, v47, v48, v50, v51, v53, v54, v56, v58, v59, v61, v62, v67, v70, v71,
        v73, v74, v75, v78, v80, v81, v84, v93, v94, v95, v96, v97, v99, v102, v106, v107, v109, v111,
        v113, v114, v116, v119, v121, v122, v124, v126, v127, v129, v130, v132, v133, v135, v136, v138,
        v139, v140, v142, v144, v145, v146, v148, v150, v151, v152, v154, v156, v157, v158, v160, v162,
        v163, v164, v166, v168, v169, v170, v171, v173, v175, v176, v177, v179, v181, v182, v184, v185,
        v187, v188, v189, v191, v193, v194, v195, v197, v199, v200, v202, v203, v205, v207, v208, v209,
        v211, v213, v214, v215, v216, v217, v218, v219, v220, v224, v226, v227, v229, v232, v233, v237,
        v238, v243, v252, v254, v255, v257, v260, v261, v262, v263, v264, v265, v266, v267;
    struct s_14118b3c0_32 *v3;
    struct s_14118b3c0_33 *v9, *v223;
    struct s_14118b3c0_34 *v11;
    int64_t v12, v13, v16, v17, v79, v86, v98, v225, v234, v235, v236, v244, v245, v246, v253;
    struct s_14118b3c0_0 *v20, *v68, *v72, *v87, *v228;
    uint128_t v27, v28, v35, v108, v110, v112, v115, v117, v118, v120;
    uint16_t v29, v30, v104, v105;
    uint32_t v32, v37, v46, v60, v63, v65, v103, v256;
    int32_t v66, v259;
    uint8_t v69, v76, v82, v91, v222, v230, v241, v250;
    struct s_14118b3c0_35 *v268;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint8_t local_1e0[8];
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

    v1 = (void *)a7;
    local_1d8 = (uint64_t)a1;
    local_1c8 = (uint64_t)a1 + a2;
    v2 = *(uint32_u *)v1;
    local_1f8 = a3;
    v3 = (struct s_14118b3c0_32 *)a6;
    local_190 = (uint64_t)v3;
    local_1a0 = (uint64_t)v1;
    v4 = v3->f0x50_64;
    v5 = v3->f0x40_64;
    v6 = v3->f0x88_64;
    v7 = (void *)v3->f0x78_64;
    v8 = v3->f0x38_64;
    v9 = (struct s_14118b3c0_33 *)v3->f0x20_64;
    v10 = v3->f0x48_64;
    v11 = (struct s_14118b3c0_34 *)v3->f0x10_64;
    local_208 = v4;
    local_188 = v4;
    local_1d0 = v3->f0x18_64;
    local_1b8 = v3->f0x80_64;
    v12 = v5 - v8;
    *(uint64_u *)local_1e0 = v5;
    local_198 = v5;
    local_1b0 = v6;
    v13 = v12 > 113 ? 113 : v12;
    local_200 = (uint64_t)v7;
    v14 = v5 - v13;
    local_1e8 = v14;
    memcpy((void *)&local_c7 - v13, v14, v13, v6) /* likely */;
    local_57 = 0;
    v15 = local_208;
    v16 = v15 - v10;
    local_c7 = 0;
    v17 = v16 > 32 ? 32 : v16;
    v18 = v15 - v17;
    local_1f0 = v18;
    local_b7 = 0;
    local_a7 = 0;
    local_97 = 0;
    local_87 = 0;
    local_77 = 0;
    local_67 = 0;
    memcpy((void *)&local_158 - v17, v18, v17) /* likely */;
    v19 = local_1b0;
    local_158 = 0;
    local_148 = 0;
    v20 = (struct s_14118b3c0_0 *)__clobbered_r9;
    v21 = (void *)v11 + 2;
    while ((uint64_t)v9 < v19 - 15) {
        if ((uint64_t)a1 + 360 > local_1f8) break;
        if (v8 >= local_1e8) {
            v22 = *(uint64_u *)local_1e0;
            if (v8 > v22) {
                sub_141123260();
                v23 = *(uint64_u *)&g_142398538;
                if (v23 == 0) {
                    sub_141123240();
                    return 0;
                }
                v24 = 219;
                v25 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
                goto L_b191;
            }
            local_1e8 = (uint64_t)&local_c7;
            *(ptr_u *)local_1e0 = &local_c7;
            v8 = v8 + ((uint64_t)&local_c7 - v22);
        }
        if (v10 >= local_1f0) {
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
                goto L_b191;
            }
            local_1f0 = (uint64_t)&local_158;
            local_208 = (uint64_t)&local_158;
            v10 = v10 + ((uint64_t)&local_158 - v26);
        }
        v27 = *(uint128_u *)v9;
        v28 = v_eq8x16(v_umax8x16(u128(0x1717171717171717, 0x1717171717171717), v27), u128(0x1717171717171717, 0x1717171717171717));
        v29 = ((uint16_t)((v28 >> 103) & 1) << 12) | (((uint16_t)((v28 >> 95) & 1) << 11) | (((uint16_t)((v28 >> 87) & 1) << 10) | (((uint16_t)((v28 >> 79) & 1) << 9) | (((uint16_t)((v28 >> 71) & 1) << 8) | (((uint8_t)((v28 >> 63) & 1) << 7) | (((uint8_t)((v28 >> 55) & 1) << 6) | (((uint8_t)((v28 >> 47) & 1) << 5) | (((uint8_t)((v28 >> 39) & 1) << 4) | (((uint8_t)((v28 >> 31) & 1) << 3) | (((uint8_t)((v28 >> 23) & 1) << 2) | (((uint8_t)((v28 >> 15) & 1) << 1) | ((v28 >> 7) & 1))))))))))));
        v30 = ((uint16_t)((int128_t)v28 < 0) << 15) | (((uint16_t)((v28 >> 119) & 1) << 14) | (((uint16_t)((v28 >> 111) & 1) << 13) | v29));
        if (v30 != 0) {
            v20 = (struct s_14118b3c0_0 *)(v30 == 0 ? (uint64_t)v20 : (uint64_t)ctz32((uint32_t)v30));
            if ((int32_t)(uint64_t)v20 >= 4) {
                v31 = (uint64_t)(uint32_t)(uint64_t)v20 >> 2;
                do {
                    v32 = v9->f0x0_32;
                    v9 = (void *)v9 + 4;
                    v33 = ((uint8_t)((int32_t)v32 < 0) << 3) | (((uint8_t)((v32 >> 23) & 1) << 2) | (((uint8_t)((v32 >> 15) & 1) << 1) | ((v32 >> 7) & 1)));
                    v34 = v10 + *(int32_u *)(g_141f4c880 + (v33 << 2));
                    v35 = v_sub32x4(0, pshufb(insert128((uint128_t)*(uint64_u *)v10, -(uint32_t)v2, 96, 32), *(uint128_u *)(g_141f4c8c0 + (v33 << 4))));
                    v36 = v32 & 7;
                    v37 = v32 >> 8;
                    v38 = v8 + v36;
                    a1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)a1 + (int32_t)v2), (uint128_t)*(uint64_u *)v8);
                    v39 = (void *)a1 + v36;
                    v40 = (int32_t)v35;
                    v41 = v40 + (uint64_t)v39;
                    *(uint64_u *)v39 = *(uint64_u *)v41;
                    *(uint64_u *)(v39 + 8) = *(uint64_u *)(v41 + 8);
                    v42 = v39 + ((uint32_t)((uint64_t)v32 >> 3) & 0xf);
                    v43 = v37 & 7;
                    v44 = v38 + v43;
                    *(uint64_u *)v42 = v_add8x16((uint128_t)*(uint64_u *)(v42 + v40), (uint128_t)*(uint64_u *)v38);
                    v45 = v42 + v43;
                    v46 = v32 >> 16;
                    v47 = (int32_t)v_shuffle8x16(v35, v35, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
                    v48 = v47 + (uint64_t)v45;
                    *(uint64_u *)v45 = *(uint64_u *)v48;
                    *(uint64_u *)(v45 + 8) = *(uint64_u *)(v48 + 8);
                    v49 = v45 + ((uint32_t)((uint64_t)v37 >> 3) & 0xf);
                    v50 = v46 & 7;
                    v51 = v44 + v50;
                    *(uint64_u *)v49 = v_add8x16((uint128_t)*(uint64_u *)(v49 + v47), (uint128_t)*(uint64_u *)v44);
                    v52 = v49 + v50;
                    v53 = (int32_t)v_shuffle8x16(v35, v35, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                    v54 = v53 + (uint64_t)v52;
                    *(uint64_u *)v52 = *(uint64_u *)v54;
                    *(uint64_u *)(v52 + 8) = *(uint64_u *)(v54 + 8);
                    v55 = v52 + ((uint32_t)((uint64_t)v46 >> 3) & 0xf);
                    *(uint64_u *)v55 = v_add8x16((uint128_t)*(uint64_u *)(v55 + v53), (uint128_t)*(uint64_u *)v51);
                    v56 = (uint32_t)((uint64_t)v46 >> 8) & 7;
                    v57 = v55 + v56;
                    v8 = v51 + v56;
                    v2 = (int32_t)v_shuffle8x16(v35, v35, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1);
                    v58 = v2 + (uint64_t)v57;
                    *(uint64_u *)v57 = *(uint64_u *)v58;
                    *(uint64_u *)(v57 + 8) = *(uint64_u *)(v58 + 8);
                    a1 = v57 + ((uint32_t)((uint64_t)v46 >> 11) & 0xf);
                    v10 = v34;
                    v31 = v31 - 1;
                } while (v31 != 0);
                v20 = (struct s_14118b3c0_0 *)(uint64_t)((uint32_t)(uint64_t)v20 - ((uint32_t)(uint64_t)v20 & 0xfffffffc));
                v10 = v34;
                v7 = (void *)local_200;
            }
            if ((uint32_t)(uint64_t)v20 != 0) {
                v59 = (int32_t)v2;
                for (;;) {
                    v60 = v9->f0x0_8;
                    v9 = (void *)v9 + 1;
                    v61 = v60 & 7;
                    v62 = v8 + v61;
                    v63 = -(uint32_t)*(uint16_u *)v10 ^ (uint32_t)v2;
                    a1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)a1 + v59), (uint128_t)*(uint64_u *)v8);
                    v64 = (void *)a1 + v61;
                    v65 = (v60 >> 7) - 1;
                    v66 = (uint32_t)v2 ^ (v63 & v65);
                    v10 = v10 + (v65 & 2);
                    v67 = v66 + (uint64_t)v64;
                    *(uint64_u *)v64 = *(uint64_u *)v67;
                    *(uint64_u *)(v64 + 8) = *(uint64_u *)(v67 + 8);
                    a1 = v64 + ((uint64_t)(v60 & 0x78) >> 3);
                    v68 = (struct s_14118b3c0_0 *)(uint64_t)((uint32_t)(uint64_t)v20 - 1);
                    if ((uint32_t)(uint64_t)v20 != 1) {
                        v59 = v66;
                        v8 = v62;
                        v2 = (uint32_t)v66;
                        v20 = v68;
                    } else {
                        v8 = v62;
                        v2 = (uint32_t)v66;
                        v20 = v68;
                        break;
                    }
                }
            }
            v69 = v9->f0x0_8;
            v9 = (void *)v9 + 1;
            if (v69 > 2) {
                v70 = (uint64_t)v69 + 5;
                if ((uint64_t)v7 >= local_1b8) goto L_b85;
                v71 = *(uint32_u *)v7;
                v72 = (void *)a1 + v70;
                v73 = local_1d8;
                v7 = v7 + 4;
                local_200 = (uint64_t)v7;
                v74 = v73 - v71;
                a1->f0x0_64 = *(uint64_u *)v74;
                a1->f0x8_64 = *(uint64_u *)(v74 + 8);
                a1->f0x10_64 = *(uint64_u *)(v74 + 16);
                if (v70 >= 25) {
                    a1->f0x18_64 = *(uint64_u *)(v74 + 24);
                }
                v20 = v72;
                v2 = (uint32_t)v74 - (uint32_t)(uint64_t)a1;
            } else {
                v75 = local_1d0;
                if (v69 == 0) {
                    if ((uint64_t)v11 < v75) {
                        v76 = v11->f0x0_8;
                        v77 = v21 + 1;
                        if (v76 < 252) {
                            v78 = v76;
                            v11 = (void *)v11 + 1;
                            v21 = v77;
                        } else if ((uint64_t)v77 <= v75) {
                            v78 = v76 + ((uint64_t)v11->f0x1_16 << 2);
                            v11 = (void *)v11 + 3;
                            v21 = v21 + 3;
                        } else {
                            v78 = 0;
                            v11 = (void *)v11 + 1;
                            v21 = v77;
                        }
                    } else {
                        v78 = 0;
                    }
                    v79 = v78 + 64;
                    if (v79 > (int64_t)(local_1c8 - (uint64_t)a1)) goto L_b73;
                    if (v79 > (int64_t)(*(uint64_u *)local_1e0 - v8)) goto L_b71;
                    v80 = (int32_t)v2;
                    for (;;) {
                        v79 = v79 - 8;
                        v81 = v8 + 8;
                        a1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)a1 + v80), (uint128_t)*(uint64_u *)v8);
                        if (v79 > 8) {
                            a1 = (void *)a1 + 8;
                            v8 = v81;
                        } else {
                            break;
                        }
                    }
                    a1 = (void *)a1 + 8 + v79;
                    v8 = v81 + v79;
                    *(uint64_u *)((void *)a1 - 8) = v_add8x16((uint128_t)*(uint64_u *)((void *)a1 + v80 - 8), (uint128_t)*(uint64_u *)(v8 - 8));
                    goto continue_b63;
                }
                if (v69 == 1) {
                    if ((uint64_t)v11 < v75) {
                        v82 = v11->f0x0_8;
                        v83 = v21 + 1;
                        if (v82 < 252) {
                            v84 = v82;
                            v11 = (void *)v11 + 1;
                            v21 = v83;
                        } else if ((uint64_t)v83 <= v75) {
                            v84 = v82 + ((uint64_t)v11->f0x1_16 << 2);
                            v11 = (void *)v11 + 3;
                            v21 = v21 + 3;
                        } else {
                            v84 = 0;
                            v11 = (void *)v11 + 1;
                            v21 = v83;
                        }
                    } else {
                        v84 = 0;
                    }
                    v85 = (void *)(v84 + 91);
                    v20 = (struct s_14118b3c0_0 *)(v84 + 99);
                    v86 = local_1c8 - (uint64_t)a1;
                    if ((int64_t)v20 > v86) {
                        if ((int64_t)v85 > v86) goto L_b77;
                        if ((int64_t)v20 > (int64_t)(local_1f8 - (uint64_t)a1)) goto L_b75;
                    }
                    v87 = v85 + (uint64_t)a1;
                    v2 = (int32_t)-(uint32_t)*(uint16_u *)v10;
                    v88 = (void *)a1 + v2;
                    a1->f0x0_64 = *(uint64_u *)v88;
                    a1->f0x8_64 = *(uint64_u *)(v88 + 8);
                    a1->f0x10_64 = *(uint64_u *)(v88 + 16);
                    a1->f0x18_64 = *(uint64_u *)(v88 + 24);
                    a1->f0x20_64 = *(uint64_u *)(v88 + 32);
                    a1->f0x28_64 = *(uint64_u *)(v88 + 40);
                    a1->f0x30_64 = *(uint64_u *)(v88 + 48);
                    a1->f0x38_64 = *(uint64_u *)(v88 + 56);
                    v89 = v88 + 64;
                    v90 = (void *)a1 + 64;
                    do {
                        *(uint64_u *)v90 = *(uint64_u *)v89;
                        v90 = v90 + 8;
                        v89 = v89 + 8;
                    } while ((uint64_t)v90 < (uint64_t)v87);
                    a1 = v87;
                    v10 = v10 + 2;
                    goto continue_b63;
                }
                if ((uint64_t)v11 < v75) {
                    v91 = v11->f0x0_8;
                    v92 = v21 + 1;
                    if (v91 < 252) {
                        v93 = v91;
                        v11 = (void *)v11 + 1;
                        v21 = v92;
                    } else if ((uint64_t)v92 <= v75) {
                        v93 = v91 + ((uint64_t)v11->f0x1_16 << 2);
                        v11 = (void *)v11 + 3;
                        v21 = v21 + 3;
                    } else {
                        v93 = 0;
                        v11 = (void *)v11 + 1;
                        v21 = v92;
                    }
                } else {
                    v93 = 0;
                }
                v20 = (struct s_14118b3c0_0 *)(v93 + 29);
                if ((uint64_t)v7 >= local_1b8) goto L_b83;
                v94 = *(uint32_u *)v7;
                v95 = local_1d8;
                v96 = local_1c8;
                v7 = v7 + 4;
                local_200 = (uint64_t)v7;
                v97 = v95 - v94;
                v98 = v96 - (uint64_t)a1;
                v99 = v93 + 45;
                if ((int64_t)v99 > v98) {
                    if ((int64_t)v20 > v98) goto L_b81;
                    if ((int64_t)v99 > (int64_t)(local_1f8 - (uint64_t)a1)) goto L_b79;
                }
                v72 = (void *)v20 + (uint64_t)a1;
                a1->f0x0_64 = *(uint64_u *)v97;
                a1->f0x8_64 = *(uint64_u *)(v97 + 8);
                a1->f0x10_64 = *(uint64_u *)(v97 + 16);
                a1->f0x18_64 = *(uint64_u *)(v97 + 24);
                a1->f0x20_64 = *(uint64_u *)(v97 + 32);
                if ((uint64_t)v20 >= 41) {
                    v100 = (void *)(v97 + 40);
                    v101 = (void *)a1 + 40;
                    do {
                        *(uint64_u *)v101 = *(uint64_u *)v100;
                        v101 = v101 + 8;
                        v100 = v100 + 8;
                    } while ((uint64_t)v101 < (uint64_t)v72);
                }
                v2 = (uint32_t)v97 - (uint32_t)(uint64_t)a1;
            }
            a1 = v72;
        } else {
            v102 = v9->f0x0_64;
            v103 = -(uint32_t)v2;
            v104 = ((uint16_t)((v27 >> 103) & 1) << 12) | (((uint16_t)((v27 >> 95) & 1) << 11) | (((uint16_t)((v27 >> 87) & 1) << 10) | (((uint16_t)((v27 >> 79) & 1) << 9) | (((uint16_t)((v27 >> 71) & 1) << 8) | (((uint8_t)((v27 >> 63) & 1) << 7) | (((uint8_t)((v27 >> 55) & 1) << 6) | (((uint8_t)((v27 >> 47) & 1) << 5) | (((uint8_t)((v27 >> 39) & 1) << 4) | (((uint8_t)((v27 >> 31) & 1) << 3) | (((uint8_t)((v27 >> 23) & 1) << 2) | (((uint8_t)((v27 >> 15) & 1) << 1) | ((v27 >> 7) & 1))))))))))));
            v105 = ((uint16_t)((int128_t)v27 < 0) << 15) | (((uint16_t)((v27 >> 119) & 1) << 14) | (((uint16_t)((v27 >> 111) & 1) << 13) | v104));
            v106 = (uint32_t)v105 & 0xf;
            v107 = v10 + *(int32_u *)(g_141f4c880 + (v106 << 2));
            v108 = pshufb(insert128(((uint128_t)v103 << 96) | (((uint128_t)v103 << 64) | (((uint64_t)v103 << 32) | v103)), *(uint64_u *)v10, 0, 64), *(uint128_u *)(g_141f4c8c0 + (v106 << 4)));
            v109 = (uint32_t)((uint64_t)v105 >> 4) & 0xf;
            v110 = v_sub32x4(0, v108);
            v111 = v107 + *(int32_u *)(g_141f4c880 + (v109 << 2));
            v112 = pshufb(insert128(v108, *(uint64_u *)v107, 0, 64), *(uint128_u *)(g_141f4c8c0 + (v109 << 4)));
            v113 = (uint32_t)((uint64_t)v105 >> 12);
            v114 = (uint32_t)((uint64_t)v105 >> 8) & 0xf;
            v115 = v_sub32x4(0, v112);
            v116 = v111 + *(int32_u *)(g_141f4c880 + (v114 << 2));
            v117 = pshufb(insert128(v112, *(uint64_u *)v111, 0, 64), *(uint128_u *)(g_141f4c8c0 + (v114 << 4)));
            v118 = v_sub32x4(0, v117);
            v10 = v116 + *(int32_u *)(g_141f4c880 + (v113 << 2));
            v119 = (int32_t)v110;
            v120 = v_sub32x4(0, pshufb(insert128(v117, *(uint64_u *)v116, 0, 64), *(uint128_u *)(g_141f4c8c0 + (v113 << 4))));
            v121 = (uint32_t)v102 & 7;
            v122 = v8 + v121;
            a1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)a1 + (int32_t)v2), (uint128_t)*(uint64_u *)v8);
            v123 = (void *)a1 + v121;
            v124 = v119 + (uint64_t)v123;
            *(uint64_u *)v123 = *(uint64_u *)v124;
            *(uint64_u *)(v123 + 8) = *(uint64_u *)(v124 + 8);
            v125 = v123 + ((uint32_t)(v102 >> 3) & 0xf);
            v126 = (uint32_t)(v102 >> 8) & 7;
            v127 = v122 + v126;
            *(uint64_u *)v125 = v_add8x16((uint128_t)*(uint64_u *)(v125 + v119), (uint128_t)*(uint64_u *)v122);
            v128 = v125 + v126;
            v129 = (int32_t)(uint32_t)(v110 >> 32);
            v130 = v129 + (uint64_t)v128;
            *(uint64_u *)v128 = *(uint64_u *)v130;
            *(uint64_u *)(v128 + 8) = *(uint64_u *)(v130 + 8);
            v131 = v128 + ((uint32_t)(v102 >> 11) & 0xf);
            v132 = (uint32_t)(v102 >> 16) & 7;
            v133 = v127 + v132;
            *(uint64_u *)v131 = v_add8x16((uint128_t)*(uint64_u *)(v131 + v129), (uint128_t)*(uint64_u *)v127);
            v134 = v131 + v132;
            v135 = (int32_t)(uint32_t)(v110 >> 64);
            v136 = v135 + (uint64_t)v134;
            *(uint64_u *)v134 = *(uint64_u *)v136;
            *(uint64_u *)(v134 + 8) = *(uint64_u *)(v136 + 8);
            v137 = v134 + ((uint32_t)(v102 >> 19) & 0xf);
            v138 = (uint32_t)(v102 >> 24) & 7;
            v139 = v133 + v138;
            v140 = (int32_t)(uint32_t)(v110 >> 96);
            *(uint64_u *)v137 = v_add8x16((uint128_t)*(uint64_u *)(v137 + v135), (uint128_t)*(uint64_u *)v133);
            v141 = v137 + v138;
            v142 = v140 + (uint64_t)v141;
            *(uint64_u *)v141 = *(uint64_u *)v142;
            *(uint64_u *)(v141 + 8) = *(uint64_u *)(v142 + 8);
            v143 = v141 + ((uint32_t)(v102 >> 27) & 0xf);
            v144 = (uint32_t)(v102 >> 32) & 7;
            v145 = v139 + v144;
            v146 = (int32_t)v115;
            *(uint64_u *)v143 = v_add8x16((uint128_t)*(uint64_u *)(v143 + v140), (uint128_t)*(uint64_u *)v139);
            v147 = v143 + v144;
            v148 = v146 + (uint64_t)v147;
            *(uint64_u *)v147 = *(uint64_u *)v148;
            *(uint64_u *)(v147 + 8) = *(uint64_u *)(v148 + 8);
            v149 = v147 + ((uint32_t)(v102 >> 35) & 0xf);
            v150 = (uint32_t)(v102 >> 40) & 7;
            v151 = v145 + v150;
            v152 = (int32_t)(uint32_t)(v115 >> 32);
            *(uint64_u *)v149 = v_add8x16((uint128_t)*(uint64_u *)(v149 + v146), (uint128_t)*(uint64_u *)v145);
            v153 = v149 + v150;
            v154 = v152 + (uint64_t)v153;
            *(uint64_u *)v153 = *(uint64_u *)v154;
            *(uint64_u *)(v153 + 8) = *(uint64_u *)(v154 + 8);
            v155 = v153 + ((uint32_t)(v102 >> 43) & 0xf);
            v156 = (uint32_t)(v102 >> 48) & 7;
            v157 = (int32_t)(uint32_t)(v115 >> 64);
            v158 = v151 + v156;
            *(uint64_u *)v155 = v_add8x16((uint128_t)*(uint64_u *)(v155 + v152), (uint128_t)*(uint64_u *)v151);
            v159 = v155 + v156;
            v160 = v157 + (uint64_t)v159;
            *(uint64_u *)v159 = *(uint64_u *)v160;
            *(uint64_u *)(v159 + 8) = *(uint64_u *)(v160 + 8);
            v161 = v159 + ((uint32_t)(v102 >> 51) & 0xf);
            v162 = (uint32_t)(v102 >> 56) & 7;
            v163 = v158 + v162;
            v164 = (int32_t)(uint32_t)(v115 >> 96);
            *(uint64_u *)v161 = v_add8x16((uint128_t)*(uint64_u *)(v161 + v157), (uint128_t)*(uint64_u *)v158);
            v165 = v161 + v162;
            v166 = v164 + (uint64_t)v165;
            *(uint64_u *)v165 = *(uint64_u *)v166;
            *(uint64_u *)(v165 + 8) = *(uint64_u *)(v166 + 8);
            v167 = v165 + ((uint32_t)(v102 >> 59) & 0xf);
            v168 = v9->f0x8_64;
            v169 = (uint32_t)v168 & 7;
            v170 = v163 + v169;
            v171 = (int32_t)v118;
            *(uint64_u *)v167 = v_add8x16((uint128_t)*(uint64_u *)(v167 + v164), (uint128_t)*(uint64_u *)v163);
            v172 = v167 + v169;
            v173 = v171 + (uint64_t)v172;
            *(uint64_u *)v172 = *(uint64_u *)v173;
            *(uint64_u *)(v172 + 8) = *(uint64_u *)(v173 + 8);
            v174 = v172 + ((uint32_t)(v168 >> 3) & 0xf);
            v175 = (uint32_t)(v168 >> 8) & 7;
            v176 = v170 + v175;
            v177 = (int32_t)(uint32_t)(v118 >> 32);
            *(uint64_u *)v174 = v_add8x16((uint128_t)*(uint64_u *)(v174 + v171), (uint128_t)*(uint64_u *)v170);
            v178 = v174 + v175;
            v179 = v177 + (uint64_t)v178;
            *(uint64_u *)v178 = *(uint64_u *)v179;
            *(uint64_u *)(v178 + 8) = *(uint64_u *)(v179 + 8);
            v180 = v178 + ((uint32_t)(v168 >> 11) & 0xf);
            *(uint64_u *)v180 = v_add8x16((uint128_t)*(uint64_u *)(v180 + v177), (uint128_t)*(uint64_u *)v176);
            v181 = (int32_t)(uint32_t)(v118 >> 64);
            v182 = (uint32_t)(v168 >> 16) & 7;
            v183 = v180 + v182;
            v184 = v176 + v182;
            v185 = v181 + (uint64_t)v183;
            *(uint64_u *)v183 = *(uint64_u *)v185;
            *(uint64_u *)(v183 + 8) = *(uint64_u *)(v185 + 8);
            v186 = v183 + ((uint32_t)(v168 >> 19) & 0xf);
            v187 = (uint32_t)(v168 >> 24) & 7;
            v188 = v184 + v187;
            v189 = (int32_t)(uint32_t)(v118 >> 96);
            *(uint64_u *)v186 = v_add8x16((uint128_t)*(uint64_u *)(v186 + v181), (uint128_t)*(uint64_u *)v184);
            v190 = v186 + v187;
            v191 = v189 + (uint64_t)v190;
            *(uint64_u *)v190 = *(uint64_u *)v191;
            *(uint64_u *)(v190 + 8) = *(uint64_u *)(v191 + 8);
            v192 = v190 + ((uint32_t)(v168 >> 27) & 0xf);
            v193 = (uint32_t)(v168 >> 32) & 7;
            v194 = v188 + v193;
            v195 = (int32_t)v120;
            *(uint64_u *)v192 = v_add8x16((uint128_t)*(uint64_u *)(v192 + v189), (uint128_t)*(uint64_u *)v188);
            v196 = v192 + v193;
            v197 = v195 + (uint64_t)v196;
            *(uint64_u *)v196 = *(uint64_u *)v197;
            *(uint64_u *)(v196 + 8) = *(uint64_u *)(v197 + 8);
            v198 = v196 + ((uint32_t)(v168 >> 35) & 0xf);
            v199 = (uint32_t)(v168 >> 40) & 7;
            v200 = v194 + v199;
            *(uint64_u *)v198 = v_add8x16((uint128_t)*(uint64_u *)(v198 + v195), (uint128_t)*(uint64_u *)v194);
            v201 = v198 + v199;
            v202 = (int32_t)(uint32_t)(v120 >> 32);
            v203 = v202 + (uint64_t)v201;
            *(uint64_u *)v201 = *(uint64_u *)v203;
            *(uint64_u *)(v201 + 8) = *(uint64_u *)(v203 + 8);
            v204 = v201 + ((uint32_t)(v168 >> 43) & 0xf);
            v205 = (uint32_t)(v168 >> 48) & 7;
            *(uint64_u *)v204 = v_add8x16((uint128_t)*(uint64_u *)(v204 + v202), (uint128_t)*(uint64_u *)v200);
            v206 = v204 + v205;
            v207 = v200 + v205;
            v208 = (int32_t)(uint32_t)(v120 >> 64);
            v209 = v208 + (uint64_t)v206;
            *(uint64_u *)v206 = *(uint64_u *)v209;
            *(uint64_u *)(v206 + 8) = *(uint64_u *)(v209 + 8);
            v210 = v206 + ((uint32_t)(v168 >> 51) & 0xf);
            v211 = (uint32_t)(v168 >> 56) & 7;
            v20 = (struct s_14118b3c0_0 *)(uint64_t)((uint32_t)(v168 >> 59) & 0xf);
            *(uint64_u *)v210 = v_add8x16((uint128_t)*(uint64_u *)(v210 + v208), (uint128_t)*(uint64_u *)v207);
            v212 = v210 + v211;
            v213 = (int32_t)(uint32_t)(v120 >> 96) + (uint64_t)v212;
            *(uint64_u *)v212 = *(uint64_u *)v213;
            *(uint64_u *)(v212 + 8) = *(uint64_u *)(v213 + 8);
            v9 = (void *)v9 + 16;
            a1 = v212 + (uint64_t)v20;
            v8 = v207 + v211;
            v2 = (int64_t)(uint64_t)(v120 >> 64) >> 32;
        }
    continue_b63:
        v19 = local_1b0;
    }
    v214 = local_1c8;
    if ((uint64_t)a1 > v214) {
        sub_141123260();
        v23 = *(uint64_u *)&g_142398538;
        if (v23 == 0) {
            sub_141123240();
            return 0;
        }
        v24 = 448;
        v25 = (uint64_t)"OODLE ERROR : corruption : (to_ptr <= parse_chunk_end)\n";
        goto L_b191;
    }
    v215 = local_1e8;
    local_200 = (uint64_t)v9 + 16;
    if (v8 < v215) {
        v216 = *(uint64_u *)local_1e0;
    } else {
        v217 = *(uint64_u *)local_1e0;
        if (v8 > v217) {
            sub_141123260();
            v23 = *(uint64_u *)&g_142398538;
            if (v23 == 0) {
                sub_141123240();
                return 0;
            }
            v24 = 487;
            v25 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
            goto L_b191;
        }
        local_1e8 = (uint64_t)&local_c7;
        v216 = (uint64_t)&local_c7;
        v8 = v8 + ((uint64_t)&local_c7 - v217);
        v215 = (uint64_t)&local_c7;
    }
    v218 = local_1f0;
    if (v10 < v218) {
        v219 = local_208;
    } else {
        v220 = local_208;
        if (v10 > v220) {
            sub_141123260();
            v23 = *(uint64_u *)&g_142398538;
            if (v23 == 0) {
                sub_141123240();
                return 0;
            }
            v24 = 488;
            v25 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
            goto L_b191;
        }
        local_1f0 = (uint64_t)&local_158;
        v218 = (uint64_t)&local_158;
        v10 = v10 + ((uint64_t)&local_158 - v220);
        v219 = (uint64_t)&local_158;
    }
    if ((uint64_t)v9 < v19) {
        v221 = (void *)v11 + 2;
        for (;;) {
            if ((uint64_t)v9 >= local_200) {
                local_200 = (uint64_t)v9 + 16;
                if (v8 >= v215) {
                    if (v8 > v216) {
                        sub_141123260();
                        v23 = *(uint64_u *)&g_142398538;
                        if (v23 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v24 = 500;
                        v25 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
                        goto L_b191;
                    }
                    local_1e8 = (uint64_t)&local_c7;
                    v8 = v8 + ((uint64_t)&local_c7 - v216);
                    v216 = (uint64_t)&local_c7;
                }
                if (v10 >= v218) {
                    if (v10 > v219) {
                        sub_141123260();
                        v23 = *(uint64_u *)&g_142398538;
                        if (v23 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v24 = 501;
                        v25 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
                        goto L_b191;
                    }
                    local_1f0 = (uint64_t)&local_158;
                    v10 = v10 + ((uint64_t)&local_158 - v219);
                    v219 = (uint64_t)&local_158;
                }
            }
            v222 = v9->f0x0_8;
            v223 = (void *)v9 + 1;
            if (v222 < 24) {
                if (v222 > 2) {
                    local_208 = (uint64_t)v222 + 5;
                    if ((uint64_t)v7 >= local_1b8) goto L_b85;
                    v224 = local_1d8 - *(uint32_u *)v7;
                    local_1c0 = -(uint64_t)a1;
                    v225 = v214 - (uint64_t)a1;
                    if (v225 <= 35) {
                        if ((int64_t)local_208 > v225) {
                            sub_141123260();
                            v23 = *(uint64_u *)&g_142398538;
                            if (v23 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v226 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
                            v24 = 273;
                            v25 = (uint64_t)"OODLE ERROR : corruption : ml <= rrPtrDiff(parse_chunk_end - to_ptr)\n";
                            goto L_b192;
                        }
                        if ((int64_t)(local_208 + 16) > (int64_t)(local_1c0 + local_1f8)) {
                            sub_141123260();
                            v23 = *(uint64_u *)&g_142398538;
                            if (v23 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v226 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
                            v24 = 277;
                            v25 = (uint64_t)"OODLE ERROR : corruption : ml+16 <= rrPtrDiff(overrun_chunk_end - to_ptr)\n";
                            goto L_b192;
                        }
                    }
                    v227 = local_208;
                    local_1c0 = local_208 + (uint64_t)a1;
                    a1->f0x0_64 = *(uint64_u *)v224;
                    a1->f0x8_64 = *(uint64_u *)(v224 + 8);
                    a1->f0x10_64 = *(uint64_u *)(v224 + 16);
                    if (v227 >= 25) {
                        a1->f0x18_64 = *(uint64_u *)(v224 + 24);
                    }
                    v7 = v7 + 4;
                    v228 = (struct s_14118b3c0_0 *)local_1c0;
                    v2 = (uint32_t)v224 - (uint32_t)(uint64_t)a1;
                } else {
                    v229 = local_1d0;
                    if (v222 != 0) {
                        if (v222 != 1) {
                            if ((uint64_t)v11 < v229) {
                                v230 = v11->f0x0_8;
                                v231 = v221 + 1;
                                if (v230 < 252) {
                                    v232 = v230;
                                    v221 = v231;
                                    v11 = (void *)v11 + 1;
                                } else if ((uint64_t)v231 <= v229) {
                                    v232 = v230 + ((uint64_t)v11->f0x1_16 << 2);
                                    v221 = v221 + 3;
                                    v11 = (void *)v11 + 3;
                                } else {
                                    v232 = 0;
                                    v221 = v231;
                                    v11 = (void *)v11 + 1;
                                }
                            } else {
                                v232 = 0;
                            }
                            local_200 = v232 + 29;
                            if ((uint64_t)v7 >= local_1b8) goto L_b83;
                            v233 = local_1d8 - *(uint32_u *)v7;
                            local_1a8 = -(uint64_t)a1;
                            v234 = v214 - (uint64_t)a1;
                            v235 = local_200;
                            local_208 = v234;
                            v236 = v235 + 16;
                            local_1c0 = v236;
                            v214 = local_1c8;
                            if (v236 > v234) {
                                if (v235 > (int64_t)local_208) goto L_b81;
                                if ((int64_t)local_1c0 > (int64_t)(local_1f8 + local_1a8)) goto L_b79;
                                v235 = local_200;
                            }
                            v237 = local_200;
                            local_208 = v235 + (uint64_t)a1;
                            a1->f0x0_64 = *(uint64_u *)v233;
                            a1->f0x8_64 = *(uint64_u *)(v233 + 8);
                            a1->f0x10_64 = *(uint64_u *)(v233 + 16);
                            a1->f0x18_64 = *(uint64_u *)(v233 + 24);
                            a1->f0x20_64 = *(uint64_u *)(v233 + 32);
                            if (v237 >= 41) {
                                v238 = local_208;
                                v239 = (void *)(v233 + 40);
                                v240 = (void *)a1 + 40;
                                do {
                                    *(uint64_u *)v240 = *(uint64_u *)v239;
                                    v240 = v240 + 8;
                                    v239 = v239 + 8;
                                } while ((uint64_t)v240 < v238);
                                v214 = local_1c8;
                            }
                            v7 = v7 + 4;
                            v228 = (struct s_14118b3c0_0 *)local_208;
                            v2 = (uint32_t)v233 - (uint32_t)(uint64_t)a1;
                        } else {
                            if ((uint64_t)v11 < v229) {
                                v241 = v11->f0x0_8;
                                v242 = v221 + 1;
                                if (v241 < 252) {
                                    v243 = v241;
                                    v221 = v242;
                                    v11 = (void *)v11 + 1;
                                } else if ((uint64_t)v242 <= v229) {
                                    v243 = v241 + ((uint64_t)v11->f0x1_16 << 2);
                                    v221 = v221 + 3;
                                    v11 = (void *)v11 + 3;
                                } else {
                                    v243 = 0;
                                    v221 = v242;
                                    v11 = (void *)v11 + 1;
                                }
                            } else {
                                v243 = 0;
                            }
                            v244 = v243 + 91;
                            v245 = v243 + 99;
                            v246 = v214 - (uint64_t)a1;
                            if (v245 > v246) {
                                if (v244 > v246) goto L_b77;
                                if (v245 > (int64_t)(local_1f8 - (uint64_t)a1)) goto L_b75;
                            }
                            v228 = (void *)a1 + v244;
                            v2 = (int32_t)-(uint32_t)*(uint16_u *)v10;
                            v247 = (void *)a1 + v2;
                            a1->f0x0_64 = *(uint64_u *)v247;
                            a1->f0x8_64 = *(uint64_u *)(v247 + 8);
                            a1->f0x10_64 = *(uint64_u *)(v247 + 16);
                            a1->f0x18_64 = *(uint64_u *)(v247 + 24);
                            a1->f0x20_64 = *(uint64_u *)(v247 + 32);
                            a1->f0x28_64 = *(uint64_u *)(v247 + 40);
                            a1->f0x30_64 = *(uint64_u *)(v247 + 48);
                            a1->f0x38_64 = *(uint64_u *)(v247 + 56);
                            v248 = v247 + 64;
                            v249 = (void *)a1 + 64;
                            do {
                                *(uint64_u *)v249 = *(uint64_u *)v248;
                                v249 = v249 + 8;
                                v248 = v248 + 8;
                            } while ((uint64_t)v249 < (uint64_t)v228);
                            v10 = v10 + 2;
                        }
                    } else {
                        if ((uint64_t)v11 < v229) {
                            v250 = v11->f0x0_8;
                            v251 = v221 + 1;
                            if (v250 < 252) {
                                v252 = v250;
                                v221 = v251;
                                v11 = (void *)v11 + 1;
                            } else if ((uint64_t)v251 <= v229) {
                                v252 = v250 + ((uint64_t)v11->f0x1_16 << 2);
                                v221 = v221 + 3;
                                v11 = (void *)v11 + 3;
                            } else {
                                v252 = 0;
                                v221 = v251;
                                v11 = (void *)v11 + 1;
                            }
                        } else {
                            v252 = 0;
                        }
                        v253 = v252 + 64;
                        if (v253 > (int64_t)(v214 - (uint64_t)a1)) goto L_b73;
                        if (v253 > (int64_t)(v216 - v8)) goto L_b71;
                        v254 = (int32_t)v2;
                        for (;;) {
                            v253 = v253 - 8;
                            v255 = v8 + 8;
                            a1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)a1 + v254), (uint128_t)*(uint64_u *)v8);
                            if (v253 > 8) {
                                a1 = (void *)a1 + 8;
                                v8 = v255;
                            } else {
                                break;
                            }
                        }
                        v228 = (void *)a1 + 8 + v253;
                        v8 = v255 + v253;
                        *(uint64_u *)((void *)v228 - 8) = v_add8x16((uint128_t)*(uint64_u *)((void *)v228 + v254 - 8), (uint128_t)*(uint64_u *)(v8 - 8));
                    }
                }
                local_200 = (uint64_t)v9 + 17;
                if (v8 >= local_1e8) {
                    if (v8 > v216) {
                        sub_141123260();
                        v23 = *(uint64_u *)&g_142398538;
                        if (v23 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v24 = 520;
                        v25 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
                        goto L_b191;
                    }
                    local_1e8 = (uint64_t)&local_c7;
                    v8 = v8 + ((uint64_t)&local_c7 - v216);
                    v216 = (uint64_t)&local_c7;
                }
                if (v10 < local_1f0) {
                    a1 = v228;
                } else {
                    if (v10 > v219) {
                        sub_141123260();
                        v23 = *(uint64_u *)&g_142398538;
                        if (v23 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v24 = 521;
                        v25 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
                        goto L_b191;
                    }
                    local_1f0 = (uint64_t)&local_158;
                    v10 = v10 + ((uint64_t)&local_158 - v219);
                    v219 = (uint64_t)&local_158;
                    a1 = v228;
                }
            } else {
                v256 = -(uint32_t)*(uint16_u *)v10;
                *(uint32_u *)local_1e0 = (uint32_t)v222 >> 7;
                if ((uint64_t)&a1->f0x8_64 > local_1f8) {
                    sub_141123260();
                    v23 = *(uint64_u *)&g_142398538;
                    if (v23 == 0) {
                        sub_141123240();
                        return 0;
                    }
                    v24 = 508;
                    v25 = (uint64_t)"OODLE ERROR : corruption : (to_ptr+8 <= overrun_chunk_end)\n";
                    goto L_b191;
                }
                v257 = (uint32_t)v222 & 7;
                a1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)a1 + (int32_t)v2), (uint128_t)*(uint64_u *)v8);
                v258 = (void *)a1 + v257;
                v259 = (uint32_t)v2 ^ ((v256 ^ (uint32_t)v2) & ((uint32_t)*(uint64_u *)local_1e0 - 1));
                v10 = v10 + ((uint32_t)(*(uint64_u *)local_1e0 - 1) & 2);
                if ((uint64_t)v258 + 16 > local_1f8) {
                    sub_141123260();
                    v23 = *(uint64_u *)&g_142398538;
                    if (v23 == 0) {
                        sub_141123240();
                        return 0;
                    }
                    v24 = 508;
                    v25 = (uint64_t)"OODLE ERROR : corruption : (to_ptr+16 <= overrun_chunk_end)\n";
                    goto L_b191;
                }
                v260 = v259 + (uint64_t)v258;
                *(uint64_u *)v258 = *(uint64_u *)v260;
                *(uint64_u *)(v258 + 8) = *(uint64_u *)(v260 + 8);
                v8 = v8 + v257;
                a1 = v258 + ((uint64_t)((uint32_t)v222 & 0x78) >> 3);
                v2 = (uint32_t)v259;
            }
            if ((uint64_t)v223 >= local_1b0) break;
            v9 = v223;
            v215 = local_1e8;
            v218 = local_1f0;
        }
    }
    if ((uint64_t)a1 >= v214) {
        if ((uint64_t)a1 > v214) {
            return 0;
        }
    } else {
        v261 = v214 - (uint64_t)a1;
        if (v261 + v8 > v216) {
            sub_141123260();
            v23 = *(uint64_u *)&g_142398538;
            if (v23 == 0) {
                sub_141123240();
                return 0;
            }
            v24 = 535;
            v25 = (uint64_t)"OODLE ERROR : corruption : (literals_ptr+lrl <= literals_end)\n";
            goto L_b191;
        }
        v262 = (int32_t)v2;
        if ((int64_t)v261 >= 8) {
            v263 = v261 >> 3;
            v264 = v263;
            for (;;) {
                v265 = v8 + 8;
                a1->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)a1 + v262), (uint128_t)*(uint64_u *)v8);
                if (v264 != 1) {
                    a1 = (void *)a1 + 8;
                    v8 = v265;
                    v264 = v264 - 1;
                } else {
                    v261 = v261 + (-v263 << 3);
                    a1 = (void *)a1 + 8;
                    v8 = v265;
                    break;
                }
            }
        }
        if (v261 != 0) {
            do {
                v266 = v8 + 1;
                a1->f0x0_8 = *(uint8_t *)((void *)a1 + v262) + *(uint8_t *)v8;
                a1 = (void *)a1 + 1;
                v8 = v266;
                v261 = v261 - 1;
            } while (v261 != 0);
            v8 = v266;
        }
    }
    if (v10 > v219 || v8 > v216) {
        return 0;
    }
    v267 = local_198 - v216 + v8;
    *(uint32_u *)local_1a0 = v2;
    v268 = (struct s_14118b3c0_35 *)local_190;
    v268->f0x38_64 = v267;
    v268->f0x48_64 = local_188 - v219 + v10;
    if ((uint64_t)v11 > local_1d0) {
        return 0;
    }
    v268->f0x10_64 = (uint64_t)v11;
    return a5;
L_b71:
    sub_141123260();
    v23 = *(uint64_u *)&g_142398538;
    if (v23 == 0) {
        sub_141123240();
        return 0;
    }
    v226 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v24 = 49;
    v25 = (uint64_t)"OODLE ERROR : corruption : (lrl <= rrPtrDiff(literals_end-literals_ptr))\n";
    goto L_b192;
L_b73:
    sub_141123260();
    v23 = *(uint64_u *)&g_142398538;
    if (v23 == 0) {
        sub_141123240();
        return 0;
    }
    v226 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v24 = 48;
    v25 = (uint64_t)"OODLE ERROR : corruption : (lrl <= rrPtrDiff(parse_chunk_end-to_ptr))\n";
    goto L_b192;
L_b75:
    sub_141123260();
    v23 = *(uint64_u *)&g_142398538;
    if (v23 == 0) {
        sub_141123240();
        return 0;
    }
    v226 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v24 = 135;
    v25 = (uint64_t)"OODLE ERROR : corruption : ( ml+8 <= rrPtrDiff(overrun_chunk_end-to_ptr) )\n";
    goto L_b192;
L_b77:
    sub_141123260();
    v23 = *(uint64_u *)&g_142398538;
    if (v23 == 0) {
        sub_141123240();
        return 0;
    }
    v226 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v24 = 134;
    v25 = (uint64_t)"OODLE ERROR : corruption : ( ml <= rrPtrDiff(parse_chunk_end-to_ptr) )\n";
    goto L_b192;
L_b79:
    sub_141123260();
    v23 = *(uint64_u *)&g_142398538;
    if (v23 == 0) {
        sub_141123240();
        return 0;
    }
    v226 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v24 = 199;
    v25 = (uint64_t)"OODLE ERROR : corruption : ( ml+16 <= rrPtrDiff(overrun_chunk_end-to_ptr) )\n";
    goto L_b192;
L_b81:
    sub_141123260();
    v23 = *(uint64_u *)&g_142398538;
    if (v23 == 0) {
        sub_141123240();
        return 0;
    }
    v226 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v24 = 198;
    v25 = (uint64_t)"OODLE ERROR : corruption : ( ml <= rrPtrDiff(parse_chunk_end-to_ptr) )\n";
    goto L_b192;
L_b83:
    sub_141123260();
    v23 = *(uint64_u *)&g_142398538;
    if (v23 == 0) {
        sub_141123240();
        return 0;
    }
    v226 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v24 = 182;
    v25 = (uint64_t)"OODLE ERROR : corruption : (escape_offset_ptr < escape_offset_end)\n";
    goto L_b192;
L_b85:
    sub_141123260();
    v23 = *(uint64_u *)&g_142398538;
    if (v23 == 0) {
        sub_141123240();
        return 0;
    }
    v226 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v24 = 257;
    v25 = (uint64_t)"OODLE ERROR : corruption : (escape_offset_ptr < escape_offset_end)\n";
    goto L_b192;
L_b191:
    v226 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_decode_parse_outer.inl";
L_b192:
    ((fn_t)v23)(0, v226, v24, v25) /* likely */;
    sub_141123240();
    return 0;
}
