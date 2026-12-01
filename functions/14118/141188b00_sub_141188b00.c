/* sub_141188b00 @ 0x141188b00
 * 5543 bytes, 201 blocks, 1367 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141188be6 memcpy (import)
 *   0x141188c47 memcpy (import)
 *   0x1411896c9 sub_141123260
 *   0x1411896f0 sub_141123260
 *   0x141189720 sub_141123260
 *   0x141189747 sub_141123260
 *   0x141189775 sub_141123260
 *   0x1411897a5 sub_141123260
 *   0x1411897d3 sub_141123260
 *   0x141189805 sub_141123260
 *   0x141189833 sub_141123260
 *   0x141189865 sub_141123260
 *   0x141189893 sub_141123260
 *   0x1411898e5 sub_141123260
 *   0x141189945 sub_141123260
 *   0x141189e7a sub_141123260
 *   0x141189ea5 sub_141123260
 *   0x141189ecc sub_141123260
 *   0x141189f00 sub_141123260
 *   0x141189f27 sub_141123260
 *   0x141189f55 sub_141123260
 *   0x141189f85 sub_141123260
 *   0x141189fa5 sub_141123260
 *   0x141189fda sub_141123260
 *   0x14118a001 (indirect)
 *   0x14118a003 sub_141123240
 *   0x14118a014 __security_check_cookie
 *   0x14118a045 memcpy (import)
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
 *   0x141f4c880 g_141f4c880 read|addr|indexed 4
 *   0x141f4c8c0 g_141f4c8c0 read|addr|indexed 16
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i64@rax sub_141188b00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141154a00_0 (likely: the first parameter of 9 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141188b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141188b00_34 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141188b00_33 * */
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
_Static_assert(sizeof(struct s_141188b00_32) == 144, "");

struct s_141188b00_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141188b00_33) == 16, "");

struct s_141188b00_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint16_t f0x1_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141188b00_34) == 3, "");

struct s_141188b00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141188b00_34 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141188b00_35) == 80, "");

// 0x141188b00 sub_141188b00 (5543 bytes)
// likely: the result; the types of 1 variable (heuristic)
uint64_t sub_141188b00(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v7, *v21, *v73, *v78, *v80, *v87, *v95, *v202, *v209, *v216, *v219, *v228;
    uint64_t v2, v4, v5, v6, v8, v10, v14, v15, v18, v19, v20, v22, v23, v24, v25, v26, v27, v32, v34,
        v36, v38, v39, v41, v42, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v59,
        v60, v63, v64, v66, v67, v68, v69, v70, v71, v74, v76, v79, v82, v83, v84, v85, v88, v89, v90,
        v91, v92, v94, v96, v97, v101, v102, v104, v106, v108, v109, v111, v115, v116, v117, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184,
        v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200,
        v201, v206, v207, v210, v213, v215, v217, v220, v224, v225, v226, v229, v231, v233, v234, v236,
        v237, v238, v239, v240, v242;
    struct s_141188b00_32 *v3;
    struct s_141188b00_33 *v9, *v204;
    struct s_141188b00_34 *v11;
    int64_t v12, v13, v16, v17, v75, v81, v93, v205, v211, v212, v214, v221, v222, v223, v230;
    uint128_t v28, v29, v35, v40, v103, v105, v107, v110, v112, v113, v114, v118;
    uint16_t v30, v31, v99, v100;
    uint32_t v33, v37, v44, v57, v58, v61, v98, v232;
    int32_t v62, v235;
    uint8_t v65, v72, v77, v86, v203, v208, v218, v227;
    struct s_141188b00_35 *v241;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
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
    local_1c8 = a1;
    local_1f8 = a1 + a2;
    v2 = *(uint32_u *)v1;
    local_1e8 = a3;
    v3 = (struct s_141188b00_32 *)a6;
    local_198 = (uint64_t)v3;
    local_1a8 = (uint64_t)v1;
    v4 = v3->f0x50_64;
    v5 = v3->f0x40_64;
    v6 = v3->f0x88_64;
    v7 = (void *)v3->f0x78_64;
    v8 = v3->f0x38_64;
    v9 = (struct s_141188b00_33 *)v3->f0x20_64;
    v10 = v3->f0x48_64;
    v11 = (struct s_141188b00_34 *)v3->f0x10_64;
    local_200 = v4;
    local_190 = v4;
    local_1d0 = v3->f0x18_64;
    local_1c0 = v3->f0x80_64;
    v12 = v5 - v8;
    local_1f0 = v5;
    local_1a0 = v5;
    local_1b8 = v6;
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
    v19 = local_1b8;
    local_168 = 0;
    local_158 = 0;
    v20 = __clobbered_r9;
    v21 = (void *)v11 + 2;
    while ((uint64_t)v9 < v19 - 15) {
        if (a1 + 360 > local_1e8) break;
        if (v8 < local_1d8) {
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
                goto L_b190;
            }
            local_1f0 = (uint64_t)&local_d7;
            local_1d8 = (uint64_t)&local_d7;
            v8 = v8 + ((uint64_t)&local_d7 - v23);
            v22 = (uint64_t)&local_d7;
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
        v28 = *(uint128_u *)v9;
        v29 = v_eq8x16(v_umax8x16(u128(0x1717171717171717, 0x1717171717171717), v28), u128(0x1717171717171717, 0x1717171717171717));
        v30 = ((uint16_t)((v29 >> 103) & 1) << 12) | (((uint16_t)((v29 >> 95) & 1) << 11) | (((uint16_t)((v29 >> 87) & 1) << 10) | (((uint16_t)((v29 >> 79) & 1) << 9) | (((uint16_t)((v29 >> 71) & 1) << 8) | (((uint8_t)((v29 >> 63) & 1) << 7) | (((uint8_t)((v29 >> 55) & 1) << 6) | (((uint8_t)((v29 >> 47) & 1) << 5) | (((uint8_t)((v29 >> 39) & 1) << 4) | (((uint8_t)((v29 >> 31) & 1) << 3) | (((uint8_t)((v29 >> 23) & 1) << 2) | (((uint8_t)((v29 >> 15) & 1) << 1) | ((v29 >> 7) & 1))))))))))));
        v31 = ((uint16_t)((int128_t)v29 < 0) << 15) | (((uint16_t)((v29 >> 119) & 1) << 14) | (((uint16_t)((v29 >> 111) & 1) << 13) | v30));
        if (v31 != 0) {
            v20 = v31 == 0 ? v20 : (uint64_t)ctz32((uint32_t)v31);
            if ((int32_t)v20 >= 4) {
                v32 = (uint64_t)(uint32_t)v20 >> 2;
                do {
                    v33 = v9->f0x0_32;
                    v9 = (void *)v9 + 4;
                    v34 = ((uint8_t)((int32_t)v33 < 0) << 3) | (((uint8_t)((v33 >> 23) & 1) << 2) | (((uint8_t)((v33 >> 15) & 1) << 1) | ((v33 >> 7) & 1)));
                    v35 = pshufb(insert128((uint128_t)*(uint64_u *)v10, -(uint32_t)v2, 96, 32), *(uint128_u *)(g_141f4c8c0 + (v34 << 4)));
                    v10 = v10 + *(int32_u *)(g_141f4c880 + (v34 << 2));
                    *(uint64_u *)a1 = *(uint64_u *)v8;
                    v36 = v33 & 7;
                    v37 = v33 >> 8;
                    v38 = a1 + v36;
                    v39 = v8 + v36;
                    v40 = v_sub32x4(0, v35);
                    v41 = (int32_t)v40 + v38;
                    *(uint64_u *)v38 = *(uint64_u *)v41;
                    *(uint64_u *)(v38 + 8) = *(uint64_u *)(v41 + 8);
                    v42 = v38 + ((uint32_t)((uint64_t)v33 >> 3) & 0xf);
                    *(uint64_u *)v42 = *(uint64_u *)v39;
                    v43 = v37 & 7;
                    v44 = v33 >> 16;
                    v45 = v42 + v43;
                    v46 = v39 + v43;
                    v47 = (int32_t)v_shuffle8x16(v40, v40, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) + v45;
                    *(uint64_u *)v45 = *(uint64_u *)v47;
                    *(uint64_u *)(v45 + 8) = *(uint64_u *)(v47 + 8);
                    v48 = v45 + ((uint32_t)((uint64_t)v37 >> 3) & 0xf);
                    *(uint64_u *)v48 = *(uint64_u *)v46;
                    v49 = v44 & 7;
                    v50 = v48 + v49;
                    v51 = v46 + v49;
                    v52 = (int32_t)v_shuffle8x16(v40, v40, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) + v50;
                    *(uint64_u *)v50 = *(uint64_u *)v52;
                    *(uint64_u *)(v50 + 8) = *(uint64_u *)(v52 + 8);
                    v53 = v50 + ((uint32_t)((uint64_t)v44 >> 3) & 0xf);
                    *(uint64_u *)v53 = *(uint64_u *)v51;
                    v54 = (uint32_t)((uint64_t)v44 >> 8) & 7;
                    v55 = v53 + v54;
                    v8 = v51 + v54;
                    v2 = (int32_t)v_shuffle8x16(v40, v40, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1);
                    v56 = v2 + v55;
                    *(uint64_u *)v55 = *(uint64_u *)v56;
                    *(uint64_u *)(v55 + 8) = *(uint64_u *)(v56 + 8);
                    a1 = v55 + ((uint32_t)((uint64_t)v44 >> 11) & 0xf);
                    v32 = v32 - 1;
                } while (v32 != 0);
                v20 = (uint32_t)v20 - ((uint32_t)v20 & 0xfffffffc);
                v22 = local_1f0;
                v7 = (void *)local_208;
            }
            if ((uint32_t)v20 != 0) {
                for (;;) {
                    v57 = v9->f0x0_8;
                    v9 = (void *)v9 + 1;
                    v58 = *(uint16_u *)v10;
                    *(uint64_u *)a1 = *(uint64_u *)v8;
                    v59 = v57 & 7;
                    v60 = a1 + v59;
                    v8 = v8 + v59;
                    v61 = (v57 >> 7) - 1;
                    v62 = (uint32_t)v2 ^ ((-v58 ^ (uint32_t)v2) & v61);
                    v10 = v10 + (v61 & 2);
                    v63 = v62 + v60;
                    *(uint64_u *)v60 = *(uint64_u *)v63;
                    *(uint64_u *)(v60 + 8) = *(uint64_u *)(v63 + 8);
                    a1 = v60 + ((uint64_t)(v57 & 0x78) >> 3);
                    v64 = (uint32_t)v20 - 1;
                    if ((uint32_t)v20 != 1) {
                        v2 = (uint32_t)v62;
                        v20 = v64;
                    } else {
                        v20 = v64;
                        v2 = (uint32_t)v62;
                        break;
                    }
                }
            }
            v65 = v9->f0x0_8;
            v9 = (void *)v9 + 1;
            if (v65 > 2) {
                v66 = (uint64_t)v65 + 5;
                if ((uint64_t)v7 >= local_1c0) goto L_b86;
                v67 = *(uint32_u *)v7;
                v68 = v66 + a1;
                v69 = local_1c8;
                v7 = v7 + 4;
                local_208 = (uint64_t)v7;
                v70 = v69 - v67;
                *(uint64_u *)a1 = *(uint64_u *)v70;
                *(uint64_u *)(a1 + 8) = *(uint64_u *)(v70 + 8);
                *(uint64_u *)(a1 + 16) = *(uint64_u *)(v70 + 16);
                if (v66 >= 25) {
                    *(uint64_u *)(a1 + 24) = *(uint64_u *)(v70 + 24);
                }
                v20 = v68;
                v2 = (uint32_t)v70 - (uint32_t)a1;
            } else {
                v71 = local_1d0;
                if (v65 == 0) {
                    if ((uint64_t)v11 < v71) {
                        v72 = v11->f0x0_8;
                        v73 = v21 + 1;
                        if (v72 < 252) {
                            v74 = v72;
                            v11 = (void *)v11 + 1;
                            v21 = v73;
                        } else if ((uint64_t)v73 <= v71) {
                            v74 = v72 + ((uint64_t)v11->f0x1_16 << 2);
                            v11 = (void *)v11 + 3;
                            v21 = v21 + 3;
                        } else {
                            v74 = 0;
                            v11 = (void *)v11 + 1;
                            v21 = v73;
                        }
                    } else {
                        v74 = 0;
                    }
                    v75 = v74 + 64;
                    if (v75 > (int64_t)(local_1f8 - a1)) goto L_b74;
                    if (v75 > (int64_t)(v22 - v8)) goto L_b72;
                    do {
                        v76 = v8 + 16;
                        v75 = v75 - 16;
                        *(uint128_u *)a1 = *(uint128_u *)v8;
                        a1 = a1 + 16;
                        v8 = v76;
                    } while (v75 > 16);
                    a1 = a1 + v75;
                    v8 = v76 + v75;
                    *(uint128_u *)(a1 - 16) = *(uint128_u *)(v8 - 16);
                    goto continue_b64;
                }
                if (v65 == 1) {
                    if ((uint64_t)v11 < v71) {
                        v77 = v11->f0x0_8;
                        v78 = v21 + 1;
                        if (v77 < 252) {
                            v79 = v77;
                            v11 = (void *)v11 + 1;
                            v21 = v78;
                        } else if ((uint64_t)v78 <= v71) {
                            v79 = v77 + ((uint64_t)v11->f0x1_16 << 2);
                            v11 = (void *)v11 + 3;
                            v21 = v21 + 3;
                        } else {
                            v79 = 0;
                            v11 = (void *)v11 + 1;
                            v21 = v78;
                        }
                    } else {
                        v79 = 0;
                    }
                    v80 = (void *)(v79 + 91);
                    v20 = v79 + 99;
                    v81 = local_1f8 - a1;
                    if ((int64_t)v20 > v81) {
                        if ((int64_t)v80 > v81) goto L_b78;
                        if ((int64_t)v20 > (int64_t)(local_1e8 - a1)) goto L_b76;
                    }
                    v82 = (uint64_t)v80 + a1;
                    v2 = (int32_t)-(uint32_t)*(uint16_u *)v10;
                    v83 = a1 + v2;
                    *(uint64_u *)a1 = *(uint64_u *)v83;
                    *(uint64_u *)(a1 + 8) = *(uint64_u *)(v83 + 8);
                    *(uint64_u *)(a1 + 16) = *(uint64_u *)(v83 + 16);
                    *(uint64_u *)(a1 + 24) = *(uint64_u *)(v83 + 24);
                    *(uint64_u *)(a1 + 32) = *(uint64_u *)(v83 + 32);
                    *(uint64_u *)(a1 + 40) = *(uint64_u *)(v83 + 40);
                    *(uint64_u *)(a1 + 48) = *(uint64_u *)(v83 + 48);
                    *(uint64_u *)(a1 + 56) = *(uint64_u *)(v83 + 56);
                    v84 = v83 + 64;
                    v85 = a1 + 64;
                    do {
                        *(uint64_u *)v85 = *(uint64_u *)v84;
                        v85 = v85 + 8;
                        v84 = v84 + 8;
                    } while (v85 < v82);
                    a1 = v82;
                    v10 = v10 + 2;
                    goto continue_b64;
                }
                if ((uint64_t)v11 < v71) {
                    v86 = v11->f0x0_8;
                    v87 = v21 + 1;
                    if (v86 < 252) {
                        v88 = v86;
                        v11 = (void *)v11 + 1;
                        v21 = v87;
                    } else if ((uint64_t)v87 <= v71) {
                        v88 = v86 + ((uint64_t)v11->f0x1_16 << 2);
                        v11 = (void *)v11 + 3;
                        v21 = v21 + 3;
                    } else {
                        v88 = 0;
                        v11 = (void *)v11 + 1;
                        v21 = v87;
                    }
                } else {
                    v88 = 0;
                }
                v20 = v88 + 29;
                if ((uint64_t)v7 >= local_1c0) goto L_b84;
                v89 = *(uint32_u *)v7;
                v90 = local_1c8;
                v91 = local_1f8;
                v7 = v7 + 4;
                local_208 = (uint64_t)v7;
                v92 = v90 - v89;
                v93 = v91 - a1;
                v94 = v88 + 45;
                if ((int64_t)v94 > v93) {
                    if ((int64_t)v20 > v93) goto L_b82;
                    if ((int64_t)v94 > (int64_t)(local_1e8 - a1)) goto L_b80;
                }
                v68 = v20 + a1;
                *(uint64_u *)a1 = *(uint64_u *)v92;
                *(uint64_u *)(a1 + 8) = *(uint64_u *)(v92 + 8);
                *(uint64_u *)(a1 + 16) = *(uint64_u *)(v92 + 16);
                *(uint64_u *)(a1 + 24) = *(uint64_u *)(v92 + 24);
                *(uint64_u *)(a1 + 32) = *(uint64_u *)(v92 + 32);
                if (v20 >= 41) {
                    v95 = (void *)(v92 + 40);
                    v96 = a1 + 40;
                    do {
                        *(uint64_u *)v96 = *(uint64_u *)v95;
                        v96 = v96 + 8;
                        v95 = v95 + 8;
                    } while (v96 < v68);
                }
                v2 = (uint32_t)v92 - (uint32_t)a1;
            }
            a1 = v68;
        } else {
            v97 = v9->f0x0_64;
            v98 = -(uint32_t)v2;
            v99 = ((uint16_t)((v28 >> 103) & 1) << 12) | (((uint16_t)((v28 >> 95) & 1) << 11) | (((uint16_t)((v28 >> 87) & 1) << 10) | (((uint16_t)((v28 >> 79) & 1) << 9) | (((uint16_t)((v28 >> 71) & 1) << 8) | (((uint8_t)((v28 >> 63) & 1) << 7) | (((uint8_t)((v28 >> 55) & 1) << 6) | (((uint8_t)((v28 >> 47) & 1) << 5) | (((uint8_t)((v28 >> 39) & 1) << 4) | (((uint8_t)((v28 >> 31) & 1) << 3) | (((uint8_t)((v28 >> 23) & 1) << 2) | (((uint8_t)((v28 >> 15) & 1) << 1) | ((v28 >> 7) & 1))))))))))));
            v100 = ((uint16_t)((int128_t)v28 < 0) << 15) | (((uint16_t)((v28 >> 119) & 1) << 14) | (((uint16_t)((v28 >> 111) & 1) << 13) | v99));
            v101 = (uint32_t)v100 & 0xf;
            v102 = v10 + *(int32_u *)(g_141f4c880 + (v101 << 2));
            v103 = pshufb(insert128(((uint128_t)v98 << 96) | (((uint128_t)v98 << 64) | (((uint64_t)v98 << 32) | v98)), *(uint64_u *)v10, 0, 64), *(uint128_u *)(g_141f4c8c0 + (v101 << 4)));
            v104 = (uint32_t)((uint64_t)v100 >> 4) & 0xf;
            v105 = v_sub32x4(0, v103);
            v106 = v102 + *(int32_u *)(g_141f4c880 + (v104 << 2));
            v107 = pshufb(insert128(v103, *(uint64_u *)v102, 0, 64), *(uint128_u *)(g_141f4c8c0 + (v104 << 4)));
            v108 = (uint32_t)((uint64_t)v100 >> 12);
            v109 = (uint32_t)((uint64_t)v100 >> 8) & 0xf;
            v110 = v_sub32x4(0, v107);
            v111 = v106 + *(int32_u *)(g_141f4c880 + (v109 << 2));
            v112 = pshufb(insert128(v107, *(uint64_u *)v106, 0, 64), *(uint128_u *)(g_141f4c8c0 + (v109 << 4)));
            v113 = v_sub32x4(0, v112);
            v114 = pshufb(insert128(v112, *(uint64_u *)v111, 0, 64), *(uint128_u *)(g_141f4c8c0 + (v108 << 4)));
            v10 = v111 + *(int32_u *)(g_141f4c880 + (v108 << 2));
            *(uint64_u *)a1 = *(uint64_u *)v8;
            v115 = (uint32_t)v97 & 7;
            v116 = a1 + v115;
            v117 = v8 + v115;
            v118 = v_sub32x4(0, v114);
            v119 = (int32_t)v105 + v116;
            *(uint64_u *)v116 = *(uint64_u *)v119;
            *(uint64_u *)(v116 + 8) = *(uint64_u *)(v119 + 8);
            v120 = v116 + ((uint32_t)(v97 >> 3) & 0xf);
            *(uint64_u *)v120 = *(uint64_u *)v117;
            v121 = (uint32_t)(v97 >> 8) & 7;
            v122 = v120 + v121;
            v123 = v117 + v121;
            v124 = (int32_t)(uint32_t)(v105 >> 32) + v122;
            *(uint64_u *)v122 = *(uint64_u *)v124;
            *(uint64_u *)(v122 + 8) = *(uint64_u *)(v124 + 8);
            v125 = v122 + ((uint32_t)(v97 >> 11) & 0xf);
            *(uint64_u *)v125 = *(uint64_u *)v123;
            v126 = (uint32_t)(v97 >> 16) & 7;
            v127 = v125 + v126;
            v128 = v123 + v126;
            v129 = (int32_t)(uint32_t)(v105 >> 64) + v127;
            *(uint64_u *)v127 = *(uint64_u *)v129;
            *(uint64_u *)(v127 + 8) = *(uint64_u *)(v129 + 8);
            v130 = v127 + ((uint32_t)(v97 >> 19) & 0xf);
            *(uint64_u *)v130 = *(uint64_u *)v128;
            v131 = (uint32_t)(v97 >> 24) & 7;
            v132 = v130 + v131;
            v133 = v128 + v131;
            v134 = (int32_t)(uint32_t)(v105 >> 96) + v132;
            *(uint64_u *)v132 = *(uint64_u *)v134;
            *(uint64_u *)(v132 + 8) = *(uint64_u *)(v134 + 8);
            v135 = v132 + ((uint32_t)(v97 >> 27) & 0xf);
            *(uint64_u *)v135 = *(uint64_u *)v133;
            v136 = (uint32_t)(v97 >> 32) & 7;
            v137 = v135 + v136;
            v138 = v133 + v136;
            v139 = (int32_t)v110 + v137;
            *(uint64_u *)v137 = *(uint64_u *)v139;
            *(uint64_u *)(v137 + 8) = *(uint64_u *)(v139 + 8);
            v140 = v137 + ((uint32_t)(v97 >> 35) & 0xf);
            *(uint64_u *)v140 = *(uint64_u *)v138;
            v141 = (uint32_t)(v97 >> 40) & 7;
            v142 = v140 + v141;
            v143 = v138 + v141;
            v144 = (int32_t)(uint32_t)(v110 >> 32) + v142;
            *(uint64_u *)v142 = *(uint64_u *)v144;
            *(uint64_u *)(v142 + 8) = *(uint64_u *)(v144 + 8);
            v145 = v142 + ((uint32_t)(v97 >> 43) & 0xf);
            *(uint64_u *)v145 = *(uint64_u *)v143;
            v146 = (uint32_t)(v97 >> 48) & 7;
            v147 = v145 + v146;
            v148 = v143 + v146;
            v149 = (int32_t)(uint32_t)(v110 >> 64) + v147;
            *(uint64_u *)v147 = *(uint64_u *)v149;
            *(uint64_u *)(v147 + 8) = *(uint64_u *)(v149 + 8);
            v150 = v147 + ((uint32_t)(v97 >> 51) & 0xf);
            *(uint64_u *)v150 = *(uint64_u *)v148;
            v151 = (uint32_t)(v97 >> 56) & 7;
            v152 = v150 + v151;
            v153 = v148 + v151;
            v154 = (int32_t)(uint32_t)(v110 >> 96) + v152;
            *(uint64_u *)v152 = *(uint64_u *)v154;
            *(uint64_u *)(v152 + 8) = *(uint64_u *)(v154 + 8);
            v155 = v152 + ((uint32_t)(v97 >> 59) & 0xf);
            v156 = v9->f0x8_64;
            *(uint64_u *)v155 = *(uint64_u *)v153;
            v157 = (uint32_t)v156 & 7;
            v158 = v155 + v157;
            v159 = v153 + v157;
            v160 = (int32_t)v113 + v158;
            *(uint64_u *)v158 = *(uint64_u *)v160;
            *(uint64_u *)(v158 + 8) = *(uint64_u *)(v160 + 8);
            v161 = v158 + ((uint32_t)(v156 >> 3) & 0xf);
            *(uint64_u *)v161 = *(uint64_u *)v159;
            v162 = (uint32_t)(v156 >> 8) & 7;
            v163 = v161 + v162;
            v164 = v159 + v162;
            v165 = (int32_t)(uint32_t)(v113 >> 32) + v163;
            *(uint64_u *)v163 = *(uint64_u *)v165;
            *(uint64_u *)(v163 + 8) = *(uint64_u *)(v165 + 8);
            v166 = v163 + ((uint32_t)(v156 >> 11) & 0xf);
            *(uint64_u *)v166 = *(uint64_u *)v164;
            v167 = (uint32_t)(v156 >> 16) & 7;
            v168 = v166 + v167;
            v169 = v164 + v167;
            v170 = (int32_t)(uint32_t)(v113 >> 64) + v168;
            *(uint64_u *)v168 = *(uint64_u *)v170;
            *(uint64_u *)(v168 + 8) = *(uint64_u *)(v170 + 8);
            v171 = v168 + ((uint32_t)(v156 >> 19) & 0xf);
            *(uint64_u *)v171 = *(uint64_u *)v169;
            v172 = (uint32_t)(v156 >> 24) & 7;
            v173 = v171 + v172;
            v174 = v169 + v172;
            v175 = (int32_t)(uint32_t)(v113 >> 96) + v173;
            *(uint64_u *)v173 = *(uint64_u *)v175;
            *(uint64_u *)(v173 + 8) = *(uint64_u *)(v175 + 8);
            v176 = v173 + ((uint32_t)(v156 >> 27) & 0xf);
            *(uint64_u *)v176 = *(uint64_u *)v174;
            v177 = (uint32_t)(v156 >> 32) & 7;
            v178 = v176 + v177;
            v179 = v174 + v177;
            v180 = (int32_t)v118 + v178;
            *(uint64_u *)v178 = *(uint64_u *)v180;
            *(uint64_u *)(v178 + 8) = *(uint64_u *)(v180 + 8);
            v181 = v178 + ((uint32_t)(v156 >> 35) & 0xf);
            *(uint64_u *)v181 = *(uint64_u *)v179;
            v182 = (uint32_t)(v156 >> 40) & 7;
            v183 = v181 + v182;
            v184 = v179 + v182;
            v185 = (int32_t)(uint32_t)(v118 >> 32) + v183;
            *(uint64_u *)v183 = *(uint64_u *)v185;
            *(uint64_u *)(v183 + 8) = *(uint64_u *)(v185 + 8);
            v186 = v183 + ((uint32_t)(v156 >> 43) & 0xf);
            *(uint64_u *)v186 = *(uint64_u *)v184;
            v187 = (uint32_t)(v156 >> 48) & 7;
            v188 = v186 + v187;
            v189 = v184 + v187;
            v190 = (int32_t)(uint32_t)(v118 >> 64) + v188;
            *(uint64_u *)v188 = *(uint64_u *)v190;
            *(uint64_u *)(v188 + 8) = *(uint64_u *)(v190 + 8);
            v191 = v188 + ((uint32_t)(v156 >> 51) & 0xf);
            *(uint64_u *)v191 = *(uint64_u *)v189;
            v192 = (uint32_t)(v156 >> 56) & 7;
            v193 = v191 + v192;
            v20 = (uint32_t)(v156 >> 59) & 0xf;
            v194 = (int32_t)(uint32_t)(v118 >> 96) + v193;
            *(uint64_u *)v193 = *(uint64_u *)v194;
            *(uint64_u *)(v193 + 8) = *(uint64_u *)(v194 + 8);
            v9 = (void *)v9 + 16;
            a1 = v193 + v20;
            v8 = v189 + v192;
            v2 = (int64_t)(uint64_t)(v118 >> 64) >> 32;
        }
    continue_b64:
        v19 = local_1b8;
    }
    v195 = local_1f8;
    if (a1 > v195) {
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
    v196 = local_1d8;
    local_208 = (uint64_t)v9 + 16;
    if (v8 < v196) {
        v197 = local_1f0;
    } else {
        v198 = local_1f0;
        if (v8 > v198) {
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
        local_1f0 = (uint64_t)&local_d7;
        v197 = (uint64_t)&local_d7;
        v196 = (uint64_t)&local_d7;
        v8 = v8 + ((uint64_t)&local_d7 - v198);
    }
    v199 = local_1e0;
    if (v10 < v199) {
        v200 = local_200;
    } else {
        v201 = local_200;
        if (v10 > v201) {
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
        v199 = (uint64_t)&local_168;
        v10 = v10 + ((uint64_t)&local_168 - v201);
        v200 = (uint64_t)&local_168;
    }
    if ((uint64_t)v9 < v19) {
        v202 = (void *)v11 + 2;
        for (;;) {
            if ((uint64_t)v9 >= local_208) {
                local_208 = (uint64_t)v9 + 16;
                if (v8 >= v196) {
                    if (v8 > v197) {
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
                    local_1f0 = (uint64_t)&local_d7;
                    local_1d8 = (uint64_t)&local_d7;
                    v8 = v8 + ((uint64_t)&local_d7 - v197);
                    v197 = (uint64_t)&local_d7;
                }
                if (v10 >= v199) {
                    if (v10 > v200) {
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
                    v10 = v10 + ((uint64_t)&local_168 - v200);
                    v200 = (uint64_t)&local_168;
                }
            }
            v203 = v9->f0x0_8;
            v204 = (void *)v9 + 1;
            if (v203 < 24) {
                if (v203 > 2) {
                    local_1f8 = (uint64_t)v203 + 5;
                    if ((uint64_t)v7 >= local_1c0) goto L_b86;
                    v196 = local_1c8 - *(uint32_u *)v7;
                    local_208 = -a1;
                    v205 = v195 - a1;
                    if (v205 <= 35) {
                        if ((int64_t)local_1f8 > v205) {
                            sub_141123260();
                            v24 = *(uint64_u *)&g_142398538;
                            if (v24 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v206 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
                            v25 = 273;
                            v26 = (uint64_t)"OODLE ERROR : corruption : ml <= rrPtrDiff(parse_chunk_end - to_ptr)\n";
                            goto L_b191;
                        }
                        if ((int64_t)(local_1f8 + 16) > (int64_t)(local_208 + local_1e8)) {
                            sub_141123260();
                            v24 = *(uint64_u *)&g_142398538;
                            if (v24 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v206 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
                            v25 = 277;
                            v26 = (uint64_t)"OODLE ERROR : corruption : ml+16 <= rrPtrDiff(overrun_chunk_end - to_ptr)\n";
                            goto L_b191;
                        }
                    }
                    v207 = local_1f8;
                    local_208 = local_1f8 + a1;
                    *(uint64_u *)a1 = *(uint64_u *)v196;
                    *(uint64_u *)(a1 + 8) = *(uint64_u *)(v196 + 8);
                    *(uint64_u *)(a1 + 16) = *(uint64_u *)(v196 + 16);
                    if (v207 >= 25) {
                        *(uint64_u *)(a1 + 24) = *(uint64_u *)(v196 + 24);
                    }
                    v7 = v7 + 4;
                    v2 = (uint32_t)v196 - (uint32_t)a1;
                    a1 = local_208;
                } else {
                    v196 = local_1d0;
                    if (v203 != 0) {
                        if (v203 != 1) {
                            if ((uint64_t)v11 < v196) {
                                v208 = v11->f0x0_8;
                                v209 = v202 + 1;
                                if (v208 < 252) {
                                    v210 = v208;
                                    v202 = v209;
                                    v11 = (void *)v11 + 1;
                                } else if ((uint64_t)v209 <= v196) {
                                    v210 = v208 + ((uint64_t)v11->f0x1_16 << 2);
                                    v202 = v202 + 3;
                                    v11 = (void *)v11 + 3;
                                } else {
                                    v210 = 0;
                                    v202 = v209;
                                    v11 = (void *)v11 + 1;
                                }
                            } else {
                                v210 = 0;
                            }
                            v211 = v210 + 29;
                            local_1f8 = v211;
                            if ((uint64_t)v7 >= local_1c0) goto L_b84;
                            v212 = v210 + 45;
                            v213 = local_1c8 - *(uint32_u *)v7;
                            local_208 = -a1;
                            v214 = v195 - a1;
                            if (v212 <= v214) {
                                v200 = local_200;
                            } else {
                                if (v211 > v214) goto L_b82;
                                if (v212 > (int64_t)(local_1e8 + local_208)) goto L_b80;
                                v200 = local_200;
                            }
                            v196 = v211 + a1;
                            v215 = local_1f8;
                            *(uint64_u *)a1 = *(uint64_u *)v213;
                            *(uint64_u *)(a1 + 8) = *(uint64_u *)(v213 + 8);
                            *(uint64_u *)(a1 + 16) = *(uint64_u *)(v213 + 16);
                            *(uint64_u *)(a1 + 24) = *(uint64_u *)(v213 + 24);
                            *(uint64_u *)(a1 + 32) = *(uint64_u *)(v213 + 32);
                            if (v215 >= 41) {
                                v216 = (void *)(v213 + 40);
                                v217 = a1 + 40;
                                do {
                                    *(uint64_u *)v217 = *(uint64_u *)v216;
                                    v217 = v217 + 8;
                                    v216 = v216 + 8;
                                } while (v217 < v196);
                            }
                            v7 = v7 + 4;
                            v2 = (uint32_t)v213 - (uint32_t)a1;
                            a1 = v196;
                        } else {
                            if ((uint64_t)v11 < v196) {
                                v218 = v11->f0x0_8;
                                v219 = v202 + 1;
                                if (v218 < 252) {
                                    v220 = v218;
                                    v202 = v219;
                                    v11 = (void *)v11 + 1;
                                } else if ((uint64_t)v219 <= v196) {
                                    v220 = v218 + ((uint64_t)v11->f0x1_16 << 2);
                                    v202 = v202 + 3;
                                    v11 = (void *)v11 + 3;
                                } else {
                                    v220 = 0;
                                    v202 = v219;
                                    v11 = (void *)v11 + 1;
                                }
                            } else {
                                v220 = 0;
                            }
                            v221 = v220 + 91;
                            v222 = v220 + 99;
                            v223 = v195 - a1;
                            if (v222 > v223) {
                                if (v221 > v223) goto L_b78;
                                if (v222 > (int64_t)(local_1e8 - a1)) goto L_b76;
                            }
                            v196 = v221 + a1;
                            v2 = (int32_t)-(uint32_t)*(uint16_u *)v10;
                            v224 = a1 + v2;
                            *(uint64_u *)a1 = *(uint64_u *)v224;
                            *(uint64_u *)(a1 + 8) = *(uint64_u *)(v224 + 8);
                            *(uint64_u *)(a1 + 16) = *(uint64_u *)(v224 + 16);
                            *(uint64_u *)(a1 + 24) = *(uint64_u *)(v224 + 24);
                            *(uint64_u *)(a1 + 32) = *(uint64_u *)(v224 + 32);
                            *(uint64_u *)(a1 + 40) = *(uint64_u *)(v224 + 40);
                            *(uint64_u *)(a1 + 48) = *(uint64_u *)(v224 + 48);
                            *(uint64_u *)(a1 + 56) = *(uint64_u *)(v224 + 56);
                            v225 = v224 + 64;
                            v226 = a1 + 64;
                            do {
                                *(uint64_u *)v226 = *(uint64_u *)v225;
                                v226 = v226 + 8;
                                v225 = v225 + 8;
                            } while (v226 < v196);
                            v10 = v10 + 2;
                            a1 = v196;
                        }
                    } else {
                        if ((uint64_t)v11 < v196) {
                            v227 = v11->f0x0_8;
                            v228 = v202 + 1;
                            if (v227 < 252) {
                                v229 = v227;
                                v202 = v228;
                                v11 = (void *)v11 + 1;
                            } else if ((uint64_t)v228 <= v196) {
                                v229 = v227 + ((uint64_t)v11->f0x1_16 << 2);
                                v202 = v202 + 3;
                                v11 = (void *)v11 + 3;
                            } else {
                                v229 = 0;
                                v202 = v228;
                                v11 = (void *)v11 + 1;
                            }
                        } else {
                            v229 = 0;
                        }
                        v230 = v229 + 64;
                        if (v230 > (int64_t)(v195 - a1)) goto L_b74;
                        if (v230 > (int64_t)(v197 - v8)) goto L_b72;
                        do {
                            v231 = v8 + 16;
                            v230 = v230 - 16;
                            *(uint128_u *)a1 = *(uint128_u *)v8;
                            a1 = a1 + 16;
                            v8 = v231;
                        } while (v230 > 16);
                        a1 = a1 + v230;
                        v8 = v231 + v230;
                        *(uint128_u *)(a1 - 16) = *(uint128_u *)(v8 - 16);
                    }
                }
                local_208 = (uint64_t)v9 + 17;
                if (v8 >= local_1d8) {
                    if (v8 > v197) {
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
                    local_1f0 = (uint64_t)&local_d7;
                    local_1d8 = (uint64_t)&local_d7;
                    v8 = v8 + ((uint64_t)&local_d7 - v197);
                    v197 = (uint64_t)&local_d7;
                }
                if (v10 >= local_1e0) {
                    if (v10 > v200) {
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
                    v10 = v10 + ((uint64_t)&local_168 - v200);
                    v200 = (uint64_t)&local_168;
                }
            } else {
                v232 = -(uint32_t)*(uint16_u *)v10;
                *(uint32_u *)local_1b0 = (uint32_t)v203 >> 7;
                if (a1 + 8 > local_1e8) {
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
                v233 = (uint32_t)v203 & 7;
                v234 = a1 + v233;
                v235 = (uint32_t)v2 ^ ((v232 ^ (uint32_t)v2) & ((uint32_t)*(uint64_u *)local_1b0 - 1));
                v10 = v10 + ((uint32_t)(*(uint64_u *)local_1b0 - 1) & 2);
                if (v234 + 16 > local_1e8) {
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
                v236 = v235 + v234;
                *(uint64_u *)v234 = *(uint64_u *)v236;
                *(uint64_u *)(v234 + 8) = *(uint64_u *)(v236 + 8);
                v8 = v8 + v233;
                a1 = v234 + ((uint64_t)((uint32_t)v203 & 0x78) >> 3);
                v2 = (uint32_t)v235;
                v196 = v235;
            }
            if ((uint64_t)v204 >= local_1b8) break;
            v9 = v204;
            v196 = local_1d8;
            v199 = local_1e0;
        }
    }
    if (a1 >= v195) {
        if (a1 > v195) {
            return 0;
        }
        v237 = v8;
    } else {
        v238 = v195 - a1;
        v237 = v238 + v8;
        if (v237 > v197) {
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
        memcpy(a1, v8, v238, v196) /* likely */;
    }
    v239 = local_200;
    if (v10 > v239) {
        return 0;
    }
    v240 = local_1f0;
    if (v237 > v240) {
        return 0;
    }
    *(uint32_u *)local_1a8 = v2;
    v241 = (struct s_141188b00_35 *)local_198;
    v241->f0x38_64 = local_1a0 - v240 + v237;
    v241->f0x48_64 = local_190 - v239 + v10;
    if ((uint64_t)v11 > local_1d0) {
        return 0;
    }
    v242 = a5;
    v241->f0x10_64 = (uint64_t)v11;
    return v242;
L_b72:
    sub_141123260();
    v24 = *(uint64_u *)&g_142398538;
    if (v24 == 0) {
        sub_141123240();
        return 0;
    }
    v206 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v25 = 49;
    v26 = (uint64_t)"OODLE ERROR : corruption : (lrl <= rrPtrDiff(literals_end-literals_ptr))\n";
    goto L_b191;
L_b74:
    sub_141123260();
    v24 = *(uint64_u *)&g_142398538;
    if (v24 == 0) {
        sub_141123240();
        return 0;
    }
    v206 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v25 = 48;
    v26 = (uint64_t)"OODLE ERROR : corruption : (lrl <= rrPtrDiff(parse_chunk_end-to_ptr))\n";
    goto L_b191;
L_b76:
    sub_141123260();
    v24 = *(uint64_u *)&g_142398538;
    if (v24 == 0) {
        sub_141123240();
        return 0;
    }
    v206 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v25 = 135;
    v26 = (uint64_t)"OODLE ERROR : corruption : ( ml+8 <= rrPtrDiff(overrun_chunk_end-to_ptr) )\n";
    goto L_b191;
L_b78:
    sub_141123260();
    v24 = *(uint64_u *)&g_142398538;
    if (v24 == 0) {
        sub_141123240();
        return 0;
    }
    v206 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v25 = 134;
    v26 = (uint64_t)"OODLE ERROR : corruption : ( ml <= rrPtrDiff(parse_chunk_end-to_ptr) )\n";
    goto L_b191;
L_b80:
    sub_141123260();
    v24 = *(uint64_u *)&g_142398538;
    if (v24 == 0) {
        sub_141123240();
        return 0;
    }
    v206 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v25 = 199;
    v26 = (uint64_t)"OODLE ERROR : corruption : ( ml+16 <= rrPtrDiff(overrun_chunk_end-to_ptr) )\n";
    goto L_b191;
L_b82:
    sub_141123260();
    v24 = *(uint64_u *)&g_142398538;
    if (v24 == 0) {
        sub_141123240();
        return 0;
    }
    v206 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v25 = 198;
    v26 = (uint64_t)"OODLE ERROR : corruption : ( ml <= rrPtrDiff(parse_chunk_end-to_ptr) )\n";
    goto L_b191;
L_b84:
    sub_141123260();
    v24 = *(uint64_u *)&g_142398538;
    if (v24 == 0) {
        sub_141123240();
        return 0;
    }
    v206 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v25 = 182;
    v26 = (uint64_t)"OODLE ERROR : corruption : (escape_offset_ptr < escape_offset_end)\n";
    goto L_b191;
L_b86:
    sub_141123260();
    v24 = *(uint64_u *)&g_142398538;
    if (v24 == 0) {
        sub_141123240();
        return 0;
    }
    v206 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v25 = 257;
    v26 = (uint64_t)"OODLE ERROR : corruption : (escape_offset_ptr < escape_offset_end)\n";
    goto L_b191;
L_b190:
    v206 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_decode_parse_outer.inl";
L_b191:
    ((fn_t)v24)(0, v206, v25, v26) /* likely */;
    sub_141123240();
    return 0;
}
