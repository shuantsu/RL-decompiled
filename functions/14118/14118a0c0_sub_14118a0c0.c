/* sub_14118a0c0 @ 0x14118a0c0
 * 4842 bytes, 180 blocks, 1200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14118a194 memcpy (import)
 *   0x14118a1f2 memcpy (import)
 *   0x14118abb4 sub_141123260
 *   0x14118abe0 sub_141123260
 *   0x14118ac07 sub_141123260
 *   0x14118ac2e sub_141123260
 *   0x14118ac60 sub_141123260
 *   0x14118ac87 sub_141123260
 *   0x14118acae sub_141123260
 *   0x14118ace5 sub_141123260
 *   0x14118ad13 sub_141123260
 *   0x14118ad45 sub_141123260
 *   0x14118ad73 sub_141123260
 *   0x14118adc0 sub_141123260
 *   0x14118ae20 sub_141123260
 *   0x14118b1a0 sub_141123260
 *   0x14118b1c7 sub_141123260
 *   0x14118b1ee sub_141123260
 *   0x14118b220 sub_141123260
 *   0x14118b247 sub_141123260
 *   0x14118b26e sub_141123260
 *   0x14118b298 sub_141123260
 *   0x14118b2d5 sub_141123260
 *   0x14118b2fc (indirect)
 *   0x14118b300 sub_141123240
 *   0x14118b311 __security_check_cookie
 *   0x14118b342 memcpy (import)
 * structure: 114 ifs, 0 switches, 8 loops, 25 gotos, 6 labels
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
 *   signature: i64@rax sub_14118a0c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141154a00_0 (likely: the first parameter of 9 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14118a0c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14118a0c0_34 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_14118a0c0_33 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118a0c0_32) == 144, "");

struct s_14118a0c0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14118a0c0_33) == 16, "");

struct s_14118a0c0_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint16_t f0x1_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118a0c0_34) == 3, "");

struct s_14118a0c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14118a0c0_34 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118a0c0_35) == 80, "");

// 0x14118a0c0 sub_14118a0c0 (4842 bytes)
// likely: the result (heuristic)
uint64_t sub_14118a0c0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v4, v5, v6, v7, v8, v10, v12, v15, v16, v19, v20, v23, v24, v25, v26, v27, v28, v36,
        v37, v39, v41, v43, v44, v46, v48, v51, v52, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v133, v135, v137,
        v139, v140, v141, v142, v143, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v160, v161, v164, v166, v169, v172, v173, v174, v175, v176, v179, v181, v182, v183, v184,
        v185, v186, v187, v192, v195, v199, v200, v201, v202, v205, v207, v210, v211, v214, v215, v216,
        v217, v218, v219, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233,
        v234, v235, v236, v237, v238, v239, v240, v241, v242;
    void *v2, *v22, *v168, *v178, *v188, *v189, *v194, *v204;
    struct s_14118a0c0_32 *v3;
    struct s_14118a0c0_33 *v9, *v191;
    struct s_14118a0c0_34 *v11;
    int64_t v13, v14, v17, v18, v21, v157, v170, v171, v180, v196, v197, v198, v206;
    uint128_t v29, v30, v38, v40, v42, v45, v47, v49, v50, v55, v134, v138;
    uint16_t v31, v32, v33, v34;
    uint32_t v35, v131, v136, v144, v158, v159, v162, v208, v209, v212;
    int32_t v132, v163, v213;
    uint8_t v165, v167, v177, v190, v193, v203;
    struct s_14118a0c0_35 *v220;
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
    uint8_t local_198[16];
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

    v1 = (uint64_t)a1 + 8;
    local_1d0 = a3;
    v2 = (void *)a7;
    v3 = (struct s_14118a0c0_32 *)a6;
    local_1d8 = (uint64_t)a1 + a2;
    local_1b8 = (uint64_t)v2;
    v4 = *(uint32_u *)v2;
    v5 = v3->f0x40_64;
    v6 = v3->f0x50_64;
    v7 = v3->f0x88_64;
    v8 = v3->f0x38_64;
    v9 = (struct s_14118a0c0_33 *)v3->f0x20_64;
    v10 = v3->f0x48_64;
    v11 = (struct s_14118a0c0_34 *)v3->f0x10_64;
    local_1f0 = v6;
    local_1a0 = v6;
    v12 = v3->f0x18_64;
    local_1c0 = v7;
    local_1c8 = v12;
    v13 = v5 - v8;
    local_1f8 = v5;
    local_1b0 = v5;
    local_1a8 = (uint64_t)v3;
    v14 = v13 > 113 ? 113 : v13;
    v15 = v5 - v14;
    local_1e0 = v15;
    memcpy((void *)&local_d7 - v14, v15, v14, v3) /* likely */;
    local_67 = 0;
    v16 = local_1f0;
    v17 = v16 - v10;
    local_d7 = 0;
    v18 = v17 > 32 ? 32 : v17;
    v19 = v16 - v18;
    local_1e8 = v19;
    local_c7 = 0;
    local_b7 = 0;
    local_a7 = 0;
    local_97 = 0;
    local_87 = 0;
    local_77 = 0;
    memcpy((void *)&local_168 - v18, v19, v18) /* likely */;
    v20 = local_1c0;
    local_168 = 0;
    local_158 = 0;
    v21 = __clobbered_r8;
    v22 = (void *)v11 + 2;
    while ((uint64_t)v9 < v20 - 15) {
        if (v1 + 360 > local_1d0) break;
        if (v8 < local_1e0) {
            v23 = local_1f8;
        } else {
            v24 = local_1f8;
            if (v8 > v24) {
                sub_141123260();
                v25 = *(uint64_u *)&g_142398538;
                if (v25 == 0) {
                    sub_141123240();
                    return 0;
                }
                v26 = 219;
                v27 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
                goto L_b169;
            }
            local_1f8 = (uint64_t)&local_d7;
            local_1e0 = (uint64_t)&local_d7;
            v8 = v8 + ((uint64_t)&local_d7 - v24);
            v23 = (uint64_t)&local_d7;
        }
        if (v10 >= local_1e8) {
            v28 = local_1f0;
            if (v10 > v28) {
                sub_141123260();
                v25 = *(uint64_u *)&g_142398538;
                if (v25 == 0) {
                    sub_141123240();
                    return 0;
                }
                v26 = 220;
                v27 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
                goto L_b169;
            }
            local_1e8 = (uint64_t)&local_168;
            local_1f0 = (uint64_t)&local_168;
            v10 = v10 + ((uint64_t)&local_168 - v28);
        }
        v29 = *(uint128_u *)v9;
        v30 = v_eq8x16(v_umax8x16(u128(0x1717171717171717, 0x1717171717171717), v29), u128(0x1717171717171717, 0x1717171717171717));
        v31 = ((uint16_t)((v30 >> 103) & 1) << 12) | (((uint16_t)((v30 >> 95) & 1) << 11) | (((uint16_t)((v30 >> 87) & 1) << 10) | (((uint16_t)((v30 >> 79) & 1) << 9) | (((uint16_t)((v30 >> 71) & 1) << 8) | (((uint8_t)((v30 >> 63) & 1) << 7) | (((uint8_t)((v30 >> 55) & 1) << 6) | (((uint8_t)((v30 >> 47) & 1) << 5) | (((uint8_t)((v30 >> 39) & 1) << 4) | (((uint8_t)((v30 >> 31) & 1) << 3) | (((uint8_t)((v30 >> 23) & 1) << 2) | (((uint8_t)((v30 >> 15) & 1) << 1) | ((v30 >> 7) & 1))))))))))));
        v32 = ((uint16_t)((int128_t)v30 < 0) << 15) | (((uint16_t)((v30 >> 119) & 1) << 14) | (((uint16_t)((v30 >> 111) & 1) << 13) | v31));
        if (v32 == 0) {
            v33 = ((uint16_t)((v29 >> 103) & 1) << 12) | (((uint16_t)((v29 >> 95) & 1) << 11) | (((uint16_t)((v29 >> 87) & 1) << 10) | (((uint16_t)((v29 >> 79) & 1) << 9) | (((uint16_t)((v29 >> 71) & 1) << 8) | (((uint8_t)((v29 >> 63) & 1) << 7) | (((uint8_t)((v29 >> 55) & 1) << 6) | (((uint8_t)((v29 >> 47) & 1) << 5) | (((uint8_t)((v29 >> 39) & 1) << 4) | (((uint8_t)((v29 >> 31) & 1) << 3) | (((uint8_t)((v29 >> 23) & 1) << 2) | (((uint8_t)((v29 >> 15) & 1) << 1) | ((v29 >> 7) & 1))))))))))));
            v34 = ((uint16_t)((int128_t)v29 < 0) << 15) | (((uint16_t)((v29 >> 119) & 1) << 14) | (((uint16_t)((v29 >> 111) & 1) << 13) | v33));
            v35 = -(uint32_t)v4;
            v36 = (uint32_t)v34 & 0xf;
            v37 = v10 + *(int32_u *)(g_141f4c880 + (v36 << 2));
            v38 = pshufb(insert128(((uint128_t)v35 << 96) | (((uint128_t)v35 << 64) | (((uint64_t)v35 << 32) | v35)), *(uint64_u *)v10, 0, 64), *(uint128_u *)(g_141f4c8c0 + (v36 << 4)));
            v39 = (uint32_t)((uint64_t)v34 >> 4) & 0xf;
            v40 = v_sub32x4(0, v38);
            v41 = v37 + *(int32_u *)(g_141f4c880 + (v39 << 2));
            v42 = pshufb(insert128(v38, *(uint64_u *)v37, 0, 64), *(uint128_u *)(g_141f4c8c0 + (v39 << 4)));
            v43 = (uint32_t)((uint64_t)v34 >> 12);
            v44 = (uint32_t)((uint64_t)v34 >> 8) & 0xf;
            v45 = v_sub32x4(0, v42);
            v46 = v41 + *(int32_u *)(g_141f4c880 + (v44 << 2));
            v47 = pshufb(insert128(v42, *(uint64_u *)v41, 0, 64), *(uint128_u *)(g_141f4c8c0 + (v44 << 4)));
            v48 = v9->f0x0_64;
            v49 = v_sub32x4(0, v47);
            v50 = pshufb(insert128(v47, *(uint64_u *)v46, 0, 64), *(uint128_u *)(g_141f4c8c0 + (v43 << 4)));
            v10 = v46 + *(int32_u *)(g_141f4c880 + (v43 << 2));
            *(uint64_u *)v1 = *(uint64_u *)v8;
            v51 = (uint32_t)v48 & 7;
            v52 = v1 + v51;
            v53 = (int32_t)v40 + v52;
            v54 = v8 + v51;
            v55 = v_sub32x4(0, v50);
            if (v53 >= a4) {
                *(uint64_u *)v52 = *(uint64_u *)v53;
                *(uint64_u *)(v52 + 8) = *(uint64_u *)(v53 + 8);
                v56 = v52 + ((uint32_t)(v48 >> 3) & 0xf);
                *(uint64_u *)v56 = *(uint64_u *)v54;
                v57 = (uint32_t)(v48 >> 8) & 7;
                v58 = v56 + v57;
                v59 = v54 + v57;
                v60 = (int32_t)(uint32_t)(v40 >> 32) + v58;
                if (v60 >= a4) {
                    *(uint64_u *)v58 = *(uint64_u *)v60;
                    *(uint64_u *)(v58 + 8) = *(uint64_u *)(v60 + 8);
                    v61 = v58 + ((uint32_t)(v48 >> 11) & 0xf);
                    *(uint64_u *)v61 = *(uint64_u *)v59;
                    v62 = (uint32_t)(v48 >> 16) & 7;
                    v63 = v61 + v62;
                    v64 = v59 + v62;
                    v65 = (int32_t)(uint32_t)(v40 >> 64) + v63;
                    if (v65 >= a4) {
                        *(uint64_u *)v63 = *(uint64_u *)v65;
                        *(uint64_u *)(v63 + 8) = *(uint64_u *)(v65 + 8);
                        v66 = v63 + ((uint32_t)(v48 >> 19) & 0xf);
                        *(uint64_u *)v66 = *(uint64_u *)v64;
                        v67 = (uint32_t)(v48 >> 24) & 7;
                        v68 = v66 + v67;
                        v69 = v64 + v67;
                        v70 = (int32_t)(uint32_t)(v40 >> 96) + v68;
                        if (v70 >= a4) {
                            *(uint64_u *)v68 = *(uint64_u *)v70;
                            *(uint64_u *)(v68 + 8) = *(uint64_u *)(v70 + 8);
                            v71 = v68 + ((uint32_t)(v48 >> 27) & 0xf);
                            *(uint64_u *)v71 = *(uint64_u *)v69;
                            v72 = (uint32_t)(v48 >> 32) & 7;
                            v73 = v71 + v72;
                            v74 = v69 + v72;
                            v75 = (int32_t)v45 + v73;
                            if (v75 >= a4) {
                                *(uint64_u *)v73 = *(uint64_u *)v75;
                                *(uint64_u *)(v73 + 8) = *(uint64_u *)(v75 + 8);
                                v76 = v73 + ((uint32_t)(v48 >> 35) & 0xf);
                                *(uint64_u *)v76 = *(uint64_u *)v74;
                                v77 = (uint32_t)(v48 >> 40) & 7;
                                v78 = v76 + v77;
                                v79 = v74 + v77;
                                v80 = (int32_t)(uint32_t)(v45 >> 32) + v78;
                                if (v80 >= a4) {
                                    *(uint64_u *)v78 = *(uint64_u *)v80;
                                    *(uint64_u *)(v78 + 8) = *(uint64_u *)(v80 + 8);
                                    v81 = v78 + ((uint32_t)(v48 >> 43) & 0xf);
                                    *(uint64_u *)v81 = *(uint64_u *)v79;
                                    v82 = (uint32_t)(v48 >> 48) & 7;
                                    v83 = v81 + v82;
                                    v84 = v79 + v82;
                                    v85 = (int32_t)(uint32_t)(v45 >> 64) + v83;
                                    if (v85 >= a4) {
                                        *(uint64_u *)v83 = *(uint64_u *)v85;
                                        *(uint64_u *)(v83 + 8) = *(uint64_u *)(v85 + 8);
                                        v86 = v83 + ((uint32_t)(v48 >> 51) & 0xf);
                                        *(uint64_u *)v86 = *(uint64_u *)v84;
                                        v87 = (uint32_t)(v48 >> 56) & 7;
                                        v88 = v86 + v87;
                                        v89 = v84 + v87;
                                        v90 = (int32_t)(uint32_t)(v45 >> 96) + v88;
                                        if (v90 >= a4) {
                                            *(uint64_u *)v88 = *(uint64_u *)v90;
                                            *(uint64_u *)(v88 + 8) = *(uint64_u *)(v90 + 8);
                                            v91 = v88 + ((uint32_t)(v48 >> 59) & 0xf);
                                            v92 = v9->f0x8_64;
                                            *(uint64_u *)v91 = *(uint64_u *)v89;
                                            v93 = (uint32_t)v92 & 7;
                                            v94 = v91 + v93;
                                            v95 = v89 + v93;
                                            v96 = (int32_t)v49 + v94;
                                            if (v96 >= a4) {
                                                *(uint64_u *)v94 = *(uint64_u *)v96;
                                                *(uint64_u *)(v94 + 8) = *(uint64_u *)(v96 + 8);
                                                v97 = v94 + ((uint32_t)(v92 >> 3) & 0xf);
                                                *(uint64_u *)v97 = *(uint64_u *)v95;
                                                v98 = (uint32_t)(v92 >> 8) & 7;
                                                v99 = v97 + v98;
                                                v100 = v95 + v98;
                                                v101 = (int32_t)(uint32_t)(v49 >> 32) + v99;
                                                if (v101 >= a4) {
                                                    *(uint64_u *)v99 = *(uint64_u *)v101;
                                                    *(uint64_u *)(v99 + 8) = *(uint64_u *)(v101 + 8);
                                                    v102 = v99 + ((uint32_t)(v92 >> 11) & 0xf);
                                                    *(uint64_u *)v102 = *(uint64_u *)v100;
                                                    v103 = (uint32_t)(v92 >> 16) & 7;
                                                    v104 = v102 + v103;
                                                    v105 = v100 + v103;
                                                    v106 = (int32_t)(uint32_t)(v49 >> 64) + v104;
                                                    if (v106 >= a4) {
                                                        *(uint64_u *)v104 = *(uint64_u *)v106;
                                                        *(uint64_u *)(v104 + 8) = *(uint64_u *)(v106 + 8);
                                                        v107 = v104 + ((uint32_t)(v92 >> 19) & 0xf);
                                                        *(uint64_u *)v107 = *(uint64_u *)v105;
                                                        v108 = (uint32_t)(v92 >> 24) & 7;
                                                        v109 = v107 + v108;
                                                        v110 = v105 + v108;
                                                        v111 = (int32_t)(uint32_t)(v49 >> 96) + v109;
                                                        if (v111 >= a4) {
                                                            *(uint64_u *)v109 = *(uint64_u *)v111;
                                                            *(uint64_u *)(v109 + 8) = *(uint64_u *)(v111 + 8);
                                                            v112 = v109 + ((uint32_t)(v92 >> 27) & 0xf);
                                                            *(uint64_u *)v112 = *(uint64_u *)v110;
                                                            v113 = (uint32_t)(v92 >> 32) & 7;
                                                            v114 = v112 + v113;
                                                            v115 = v110 + v113;
                                                            v116 = (int32_t)v55 + v114;
                                                            if (v116 >= a4) {
                                                                *(uint64_u *)v114 = *(uint64_u *)v116;
                                                                *(uint64_u *)(v114 + 8) = *(uint64_u *)(v116 + 8);
                                                                v117 = v114 + ((uint32_t)(v92 >> 35) & 0xf);
                                                                *(uint64_u *)v117 = *(uint64_u *)v115;
                                                                v118 = (uint32_t)(v92 >> 40) & 7;
                                                                v119 = v117 + v118;
                                                                v120 = v115 + v118;
                                                                v121 = (int32_t)(uint32_t)(v55 >> 32) + v119;
                                                                if (v121 >= a4) {
                                                                    *(uint64_u *)v119 = *(uint64_u *)v121;
                                                                    *(uint64_u *)(v119 + 8) = *(uint64_u *)(v121 + 8);
                                                                    v122 = v119 + ((uint32_t)(v92 >> 43) & 0xf);
                                                                    *(uint64_u *)v122 = *(uint64_u *)v120;
                                                                    v21 = (uint32_t)(v92 >> 51) & 0xf;
                                                                    v123 = (uint32_t)(v92 >> 48) & 7;
                                                                    v124 = v122 + v123;
                                                                    v125 = v120 + v123;
                                                                    v126 = (int32_t)(uint32_t)(v55 >> 64) + v124;
                                                                    if (v126 >= a4) {
                                                                        *(uint64_u *)v124 = *(uint64_u *)v126;
                                                                        *(uint64_u *)(v124 + 8) = *(uint64_u *)(v126 + 8);
                                                                        v127 = v124 + v21;
                                                                        *(uint64_u *)v127 = *(uint64_u *)v125;
                                                                        v128 = (uint32_t)(v92 >> 56) & 7;
                                                                        v129 = v127 + v128;
                                                                        v130 = (int32_t)(uint32_t)(v55 >> 96) + v129;
                                                                        if (v130 >= a4) {
                                                                            *(uint64_u *)v129 = *(uint64_u *)v130;
                                                                            *(uint64_u *)(v129 + 8) = *(uint64_u *)(v130 + 8);
                                                                            v9 = (void *)v9 + 16;
                                                                            v1 = v129 + ((uint32_t)(v92 >> 59) & 0xf);
                                                                            v8 = v125 + v128;
                                                                            v4 = (int64_t)(uint64_t)(v55 >> 64) >> 32;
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
            v25 = *(uint64_u *)&g_142398538;
            if (v25 == 0) {
                sub_141123240();
                return 0;
            }
            v26 = 238;
            v27 = (uint64_t)"OODLE ERROR : corruption : mp >= window_base\n";
            goto L_b169;
        }
        v21 = v32 == 0 ? (uint64_t)v21 : (uint64_t)ctz32((uint32_t)v32);
        if ((int32_t)v21 >= 4) {
            for (;;) {
                v131 = v9->f0x0_32;
                v132 = (uint32_t)v21 - 4;
                v9 = (void *)v9 + 4;
                v133 = ((uint8_t)((int32_t)v131 < 0) << 3) | (((uint8_t)((v131 >> 23) & 1) << 2) | (((uint8_t)((v131 >> 15) & 1) << 1) | ((v131 >> 7) & 1)));
                v134 = pshufb(insert128((uint128_t)*(uint64_u *)v10, -(uint32_t)v4, 96, 32), *(uint128_u *)(g_141f4c8c0 + (v133 << 4)));
                v10 = v10 + *(int32_u *)(g_141f4c880 + (v133 << 2));
                *(uint64_u *)v1 = *(uint64_u *)v8;
                v135 = v131 & 7;
                v136 = v131 >> 8;
                v137 = v1 + v135;
                v138 = v_sub32x4(0, v134);
                v139 = v8 + v135;
                *(uint128_u *)local_198 = v138;
                v140 = (int32_t)v138 + v137;
                if (v140 >= a4) {
                    *(uint64_u *)v137 = *(uint64_u *)v140;
                    v141 = *(int32_u *)&local_198[4];
                    *(uint64_u *)(v137 + 8) = *(uint64_u *)(v140 + 8);
                    v142 = v137 + ((uint32_t)((uint64_t)v131 >> 3) & 0xf);
                    *(uint64_u *)v142 = *(uint64_u *)v139;
                    v143 = v136 & 7;
                    v144 = v131 >> 16;
                    v145 = v142 + v143;
                    v146 = v139 + v143;
                    v147 = v141 + v145;
                    if (v147 >= a4) {
                        *(uint64_u *)v145 = *(uint64_u *)v147;
                        *(uint64_u *)(v145 + 8) = *(uint64_u *)(v147 + 8);
                        v148 = v145 + ((uint32_t)((uint64_t)v136 >> 3) & 0xf);
                        *(uint64_u *)v148 = *(uint64_u *)v146;
                        v149 = v144 & 7;
                        v150 = v148 + v149;
                        v151 = v146 + v149;
                        v152 = *(int32_u *)&local_198[8] + v150;
                        if (v152 >= a4) {
                            v4 = *(int32_u *)&local_198[12];
                            *(uint64_u *)v150 = *(uint64_u *)v152;
                            *(uint64_u *)(v150 + 8) = *(uint64_u *)(v152 + 8);
                            v153 = v150 + ((uint32_t)((uint64_t)v144 >> 3) & 0xf);
                            *(uint64_u *)v153 = *(uint64_u *)v151;
                            v154 = (uint32_t)((uint64_t)v144 >> 8) & 7;
                            v155 = v153 + v154;
                            v8 = v151 + v154;
                            v156 = v155 + v4;
                            if (v156 >= a4) goto continue_14118a94f;
                        }
                    }
                }
                sub_141123260();
                v25 = *(uint64_u *)&g_142398538;
                if (v25 == 0) {
                    sub_141123240();
                    return 0;
                }
                v26 = 251;
                v27 = (uint64_t)"OODLE ERROR : corruption : mp >= window_base\n";
                goto L_b169;
            continue_14118a94f:
                *(uint64_u *)v155 = *(uint64_u *)v156;
                *(uint64_u *)(v155 + 8) = *(uint64_u *)(v156 + 8);
                v1 = v155 + ((uint32_t)((uint64_t)v144 >> 11) & 0xf);
                if (v132 > 3) {
                    v21 = (uint32_t)v132;
                } else {
                    v21 = (uint32_t)v132;
                    break;
                }
            }
        }
        if ((uint32_t)v21 != 0) {
            for (;;) {
                v157 = (uint32_t)v21 - 1;
                v158 = v9->f0x0_8;
                v9 = (void *)v9 + 1;
                v159 = *(uint16_u *)v10;
                *(uint64_u *)v1 = *(uint64_u *)v8;
                v160 = v158 & 7;
                v161 = v1 + v160;
                v8 = v8 + v160;
                v162 = (v158 >> 7) - 1;
                v163 = (uint32_t)v4 ^ ((-v159 ^ (uint32_t)v4) & v162);
                v10 = v10 + (v162 & 2);
                v164 = v163 + v161;
                if (v164 >= a4) goto continue_14118a9ca;
                sub_141123260();
                v25 = *(uint64_u *)&g_142398538;
                if (v25 == 0) {
                    sub_141123240();
                    return 0;
                }
                v26 = 257;
                v27 = (uint64_t)"OODLE ERROR : corruption : mp >= window_base\n";
                goto L_b169;
            continue_14118a9ca:
                *(uint64_u *)v161 = *(uint64_u *)v164;
                *(uint64_u *)(v161 + 8) = *(uint64_u *)(v164 + 8);
                v1 = v161 + ((uint64_t)(v158 & 0x78) >> 3);
                if ((uint32_t)v21 != 1) {
                    v21 = v157;
                    v4 = (uint32_t)v163;
                } else {
                    v21 = v157;
                    v4 = (uint32_t)v163;
                    break;
                }
            }
        }
        v165 = v9->f0x0_8;
        v9 = (void *)v9 + 1;
        if (v165 > 2) {
            return 0;
        }
        if (v165 != 0) {
            if (v165 != 1) {
                return 0;
            }
            v166 = local_1c8;
            if ((uint64_t)v11 < v166) {
                v167 = v11->f0x0_8;
                v168 = v22 + 1;
                if (v167 < 252) {
                    v169 = v167;
                    v11 = (void *)v11 + 1;
                    v22 = v168;
                } else if ((uint64_t)v168 <= v166) {
                    v169 = v167 + ((uint64_t)v11->f0x1_16 << 2);
                    v11 = (void *)v11 + 3;
                    v22 = v22 + 3;
                } else {
                    v169 = 0;
                    v11 = (void *)v11 + 1;
                    v22 = v168;
                }
            } else {
                v169 = 0;
            }
            v170 = v169 + 91;
            v171 = local_1d8 - v1;
            v21 = v169 + 99;
            if (v21 > v171) {
                if (v170 > v171) goto L_b86;
                if (v21 > (int64_t)(local_1d0 - v1)) goto L_b84;
            }
            v172 = v170 + v1;
            v4 = (int32_t)-(uint32_t)*(uint16_u *)v10;
            v173 = v1 + v4;
            if (v173 < a4) goto L_b88;
            *(uint64_u *)v1 = *(uint64_u *)v173;
            *(uint64_u *)(v1 + 8) = *(uint64_u *)(v173 + 8);
            *(uint64_u *)(v1 + 16) = *(uint64_u *)(v173 + 16);
            *(uint64_u *)(v1 + 24) = *(uint64_u *)(v173 + 24);
            *(uint64_u *)(v1 + 32) = *(uint64_u *)(v173 + 32);
            *(uint64_u *)(v1 + 40) = *(uint64_u *)(v173 + 40);
            *(uint64_u *)(v1 + 48) = *(uint64_u *)(v173 + 48);
            *(uint64_u *)(v1 + 56) = *(uint64_u *)(v173 + 56);
            v174 = v173 + 64;
            v175 = v1 + 64;
            do {
                *(uint64_u *)v175 = *(uint64_u *)v174;
                v175 = v175 + 8;
                v174 = v174 + 8;
            } while (v175 < v172);
            v1 = v172;
            v10 = v10 + 2;
        } else {
            v176 = local_1c8;
            if ((uint64_t)v11 < v176) {
                v177 = v11->f0x0_8;
                v178 = v22 + 1;
                if (v177 < 252) {
                    v179 = v177;
                    v11 = (void *)v11 + 1;
                    v22 = v178;
                } else if ((uint64_t)v178 <= v176) {
                    v179 = v177 + ((uint64_t)v11->f0x1_16 << 2);
                    v11 = (void *)v11 + 3;
                    v22 = v22 + 3;
                } else {
                    v179 = 0;
                    v11 = (void *)v11 + 1;
                    v22 = v178;
                }
            } else {
                v179 = 0;
            }
            v180 = v179 + 64;
            if (v180 > (int64_t)(local_1d8 - v1)) goto L_b82;
            if (v180 > (int64_t)(v23 - v8)) goto L_b80;
            do {
                v181 = v8 + 16;
                v180 = v180 - 16;
                *(uint128_u *)v1 = *(uint128_u *)v8;
                v1 = v1 + 16;
                v8 = v181;
            } while (v180 > 16);
            v1 = v1 + v180;
            v8 = v181 + v180;
            *(uint128_u *)(v1 - 16) = *(uint128_u *)(v8 - 16);
        }
    continue_b66:
        v20 = local_1c0;
    }
    if (v1 <= local_1d8) {
        v182 = local_1e0;
        if (v8 < v182) {
            v183 = local_1f8;
        } else {
            v184 = local_1f8;
            if (v8 > v184) {
                sub_141123260();
                v25 = *(uint64_u *)&g_142398538;
                if (v25 == 0) {
                    sub_141123240();
                    return 0;
                }
                v26 = 487;
                v27 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
                goto L_b169;
            }
            local_1e0 = (uint64_t)&local_d7;
            local_1f8 = (uint64_t)&local_d7;
            v183 = (uint64_t)&local_d7;
            v182 = (uint64_t)&local_d7;
            v8 = v8 + ((uint64_t)&local_d7 - v184);
        }
        v185 = local_1e8;
        if (v10 < v185) {
            v186 = local_1f0;
        } else {
            v187 = local_1f0;
            if (v10 > v187) {
                sub_141123260();
                v25 = *(uint64_u *)&g_142398538;
                if (v25 == 0) {
                    sub_141123240();
                    return 0;
                }
                v26 = 488;
                v27 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
                goto L_b169;
            }
            local_1f0 = (uint64_t)&local_168;
            local_1e8 = (uint64_t)&local_168;
            v185 = (uint64_t)&local_168;
            v10 = v10 + ((uint64_t)&local_168 - v187);
            v186 = (uint64_t)&local_168;
        }
        if ((uint64_t)v9 < v20) {
            v188 = (void *)v9 + 16;
            v189 = (void *)v11 + 2;
            for (;;) {
                if ((uint64_t)v9 >= (uint64_t)v188) {
                    v188 = (void *)v9 + 16;
                    if (v8 >= v182) {
                        if (v8 > v183) {
                            sub_141123260();
                            v25 = *(uint64_u *)&g_142398538;
                            if (v25 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v26 = 500;
                            v27 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
                            goto L_b169;
                        }
                        local_1f8 = (uint64_t)&local_d7;
                        local_1e0 = (uint64_t)&local_d7;
                        v8 = v8 + ((uint64_t)&local_d7 - v183);
                        v183 = (uint64_t)&local_d7;
                    }
                    if (v10 >= v185) {
                        if (v10 > v186) {
                            sub_141123260();
                            v25 = *(uint64_u *)&g_142398538;
                            if (v25 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v26 = 501;
                            v27 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
                            goto L_b169;
                        }
                        local_1f0 = (uint64_t)&local_168;
                        local_1e8 = (uint64_t)&local_168;
                        v10 = v10 + ((uint64_t)&local_168 - v186);
                        v186 = (uint64_t)&local_168;
                    }
                }
                v190 = v9->f0x0_8;
                v191 = (void *)v9 + 1;
                if (v190 < 24) {
                    if (v190 > 2) {
                        return 0;
                    }
                    if (v190 != 0) {
                        if (v190 != 1) {
                            return 0;
                        }
                        v192 = local_1c8;
                        if ((uint64_t)v11 < v192) {
                            v193 = v11->f0x0_8;
                            v194 = v189 + 1;
                            if (v193 < 252) {
                                v195 = v193;
                                v189 = v194;
                                v11 = (void *)v11 + 1;
                            } else if ((uint64_t)v194 <= v192) {
                                v195 = v193 + ((uint64_t)v11->f0x1_16 << 2);
                                v189 = v189 + 3;
                                v11 = (void *)v11 + 3;
                            } else {
                                v195 = 0;
                                v189 = v194;
                                v11 = (void *)v11 + 1;
                            }
                        } else {
                            v195 = 0;
                        }
                        v196 = v195 + 91;
                        v197 = local_1d8 - v1;
                        v198 = v195 + 99;
                        if (v198 > v197) {
                            if (v196 > v197) goto L_b86;
                            if (v198 > (int64_t)(local_1d0 - v1)) goto L_b84;
                        }
                        v182 = v196 + v1;
                        v4 = (int32_t)-(uint32_t)*(uint16_u *)v10;
                        v199 = v1 + v4;
                        if (v199 < a4) goto L_b88;
                        *(uint64_u *)v1 = *(uint64_u *)v199;
                        *(uint64_u *)(v1 + 8) = *(uint64_u *)(v199 + 8);
                        *(uint64_u *)(v1 + 16) = *(uint64_u *)(v199 + 16);
                        *(uint64_u *)(v1 + 24) = *(uint64_u *)(v199 + 24);
                        *(uint64_u *)(v1 + 32) = *(uint64_u *)(v199 + 32);
                        *(uint64_u *)(v1 + 40) = *(uint64_u *)(v199 + 40);
                        *(uint64_u *)(v1 + 48) = *(uint64_u *)(v199 + 48);
                        *(uint64_u *)(v1 + 56) = *(uint64_u *)(v199 + 56);
                        v200 = v199 + 64;
                        v201 = v1 + 64;
                        do {
                            *(uint64_u *)v201 = *(uint64_u *)v200;
                            v201 = v201 + 8;
                            v200 = v200 + 8;
                        } while (v201 < v182);
                        v10 = v10 + 2;
                        v1 = v182;
                    } else {
                        v202 = local_1c8;
                        if ((uint64_t)v11 < v202) {
                            v203 = v11->f0x0_8;
                            v204 = v189 + 1;
                            if (v203 < 252) {
                                v205 = v203;
                                v189 = v204;
                                v11 = (void *)v11 + 1;
                            } else if ((uint64_t)v204 <= v202) {
                                v205 = v203 + ((uint64_t)v11->f0x1_16 << 2);
                                v189 = v189 + 3;
                                v11 = (void *)v11 + 3;
                            } else {
                                v205 = 0;
                                v189 = v204;
                                v11 = (void *)v11 + 1;
                            }
                        } else {
                            v205 = 0;
                        }
                        v206 = v205 + 64;
                        if (v206 > (int64_t)(local_1d8 - v1)) goto L_b82;
                        if (v206 > (int64_t)(v183 - v8)) goto L_b80;
                        do {
                            v207 = v8 + 16;
                            v206 = v206 - 16;
                            *(uint128_u *)v1 = *(uint128_u *)v8;
                            v1 = v1 + 16;
                            v8 = v207;
                        } while (v206 > 16);
                        v1 = v1 + v206;
                        v8 = v207 + v206;
                        *(uint128_u *)(v1 - 16) = *(uint128_u *)(v8 - 16);
                    }
                    v188 = (void *)v9 + 17;
                    if (v8 >= local_1e0) {
                        if (v8 > v183) {
                            sub_141123260();
                            v25 = *(uint64_u *)&g_142398538;
                            if (v25 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v26 = 520;
                            v27 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
                            goto L_b169;
                        }
                        local_1f8 = (uint64_t)&local_d7;
                        local_1e0 = (uint64_t)&local_d7;
                        v8 = v8 + ((uint64_t)&local_d7 - v183);
                        v183 = (uint64_t)&local_d7;
                    }
                    if (v10 >= local_1e8) {
                        if (v10 > v186) {
                            sub_141123260();
                            v25 = *(uint64_u *)&g_142398538;
                            if (v25 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v26 = 521;
                            v27 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
                            goto L_b169;
                        }
                        local_1f0 = (uint64_t)&local_168;
                        local_1e8 = (uint64_t)&local_168;
                        v10 = v10 + ((uint64_t)&local_168 - v186);
                        v186 = (uint64_t)&local_168;
                    }
                } else {
                    v208 = -(uint32_t)*(uint16_u *)v10;
                    v209 = (uint32_t)v190 >> 7;
                    if (v1 + 8 > local_1d0) {
                        sub_141123260();
                        v25 = *(uint64_u *)&g_142398538;
                        if (v25 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v26 = 508;
                        v27 = (uint64_t)"OODLE ERROR : corruption : (to_ptr+8 <= overrun_chunk_end)\n";
                        goto L_b169;
                    }
                    *(uint64_u *)v1 = *(uint64_u *)v8;
                    v210 = (uint32_t)v190 & 7;
                    v211 = v1 + v210;
                    v212 = v209 - 1;
                    v213 = (uint32_t)v4 ^ ((v208 ^ (uint32_t)v4) & v212);
                    v214 = v213 + v211;
                    if (v214 < a4) {
                        sub_141123260();
                        v25 = *(uint64_u *)&g_142398538;
                        if (v25 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v26 = 508;
                        v27 = (uint64_t)"OODLE ERROR : corruption : mp >= window_base\n";
                        goto L_b169;
                    }
                    if (v211 + 16 > local_1d0) {
                        sub_141123260();
                        v25 = *(uint64_u *)&g_142398538;
                        if (v25 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v26 = 508;
                        v27 = (uint64_t)"OODLE ERROR : corruption : (to_ptr+16 <= overrun_chunk_end)\n";
                        goto L_b169;
                    }
                    *(uint64_u *)v211 = *(uint64_u *)v214;
                    v183 = local_1f8;
                    *(uint64_u *)(v211 + 8) = *(uint64_u *)(v214 + 8);
                    v8 = v8 + v210;
                    v10 = v10 + (v212 & 2);
                    v1 = v211 + ((uint32_t)((uint64_t)v190 >> 3) & 0xf);
                    v4 = (uint32_t)v213;
                    v182 = v209;
                }
                if ((uint64_t)v191 >= local_1c0) break;
                v9 = v191;
                v182 = local_1e0;
                v185 = local_1e8;
            }
        }
        v215 = local_1d8;
        if (v1 >= v215) {
            if (v1 > v215) {
                return 0;
            }
            v216 = v8;
        } else {
            v217 = v215 - v1;
            v216 = v217 + v8;
            if (v216 > v183) {
                sub_141123260();
                v25 = *(uint64_u *)&g_142398538;
                if (v25 == 0) {
                    sub_141123240();
                    return 0;
                }
                v26 = 535;
                v27 = (uint64_t)"OODLE ERROR : corruption : (literals_ptr+lrl <= literals_end)\n";
                goto L_b169;
            }
            memcpy(v1, v8, v217, v182) /* likely */;
        }
        v218 = local_1f0;
        if (v10 > v218) {
            return 0;
        }
        v219 = local_1f8;
        if (v216 > v219) {
            return 0;
        }
        *(uint32_u *)local_1b8 = v4;
        v220 = (struct s_14118a0c0_35 *)local_1a8;
        v220->f0x38_64 = local_1b0 - v219 + v216;
        v220->f0x48_64 = local_1a0 - v218 + v10;
        if ((uint64_t)v11 > local_1c8) {
            return 0;
        }
        v221 = a5;
        v220->f0x10_64 = (uint64_t)v11;
        return v221;
    }
    sub_141123260();
    v25 = *(uint64_u *)&g_142398538;
    if (v25 == 0) {
        sub_141123240();
        return 0;
    }
    v26 = 448;
    v27 = (uint64_t)"OODLE ERROR : corruption : (to_ptr <= parse_chunk_end)\n";
L_b169:
    v222 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_decode_parse_outer.inl";
    ((fn_t)v25)(0, v222, v26, v27) /* likely */;
    sub_141123240();
    return 0;
L_b80:
    sub_141123260();
    v223 = *(uint64_u *)&g_142398538;
    if (v223 == 0) {
        sub_141123240();
        return 0;
    }
    v224 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v225 = 49;
    v226 = (uint64_t)"OODLE ERROR : corruption : (lrl <= rrPtrDiff(literals_end-literals_ptr))\n";
    ((fn_t)v223)(0, v224, v225, v226) /* likely */;
    sub_141123240();
    return 0;
L_b82:
    sub_141123260();
    v227 = *(uint64_u *)&g_142398538;
    if (v227 == 0) {
        sub_141123240();
        return 0;
    }
    v228 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v229 = 48;
    v230 = (uint64_t)"OODLE ERROR : corruption : (lrl <= rrPtrDiff(parse_chunk_end-to_ptr))\n";
    ((fn_t)v227)(0, v228, v229, v230) /* likely */;
    sub_141123240();
    return 0;
L_b84:
    sub_141123260();
    v231 = *(uint64_u *)&g_142398538;
    if (v231 == 0) {
        sub_141123240();
        return 0;
    }
    v232 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v233 = 135;
    v234 = (uint64_t)"OODLE ERROR : corruption : ( ml+8 <= rrPtrDiff(overrun_chunk_end-to_ptr) )\n";
    ((fn_t)v231)(0, v232, v233, v234) /* likely */;
    sub_141123240();
    return 0;
L_b86:
    sub_141123260();
    v235 = *(uint64_u *)&g_142398538;
    if (v235 == 0) {
        sub_141123240();
        return 0;
    }
    v236 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v237 = 134;
    v238 = (uint64_t)"OODLE ERROR : corruption : ( ml <= rrPtrDiff(parse_chunk_end-to_ptr) )\n";
    ((fn_t)v235)(0, v236, v237, v238) /* likely */;
    sub_141123240();
    return 0;
L_b88:
    sub_141123260();
    v239 = *(uint64_u *)&g_142398538;
    if (v239 == 0) {
        sub_141123240();
        return 0;
    }
    v240 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v241 = 152;
    v242 = (uint64_t)"OODLE ERROR : corruption : mp >= window_base\n";
    ((fn_t)v239)(0, v240, v241, v242) /* likely */;
    sub_141123240();
    return 0;
}
