/* sub_1411535a0 @ 0x1411535a0
 * 5211 bytes, 181 blocks, 1335 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141153673 memcpy (import)
 *   0x1411536d1 memcpy (import)
 *   0x141154213 sub_141123260
 *   0x141154240 sub_141123260
 *   0x141154267 sub_141123260
 *   0x14115428e sub_141123260
 *   0x1411542c0 sub_141123260
 *   0x1411542e7 sub_141123260
 *   0x141154315 sub_141123260
 *   0x141154345 sub_141123260
 *   0x141154373 sub_141123260
 *   0x1411543a5 sub_141123260
 *   0x1411543da sub_141123260
 *   0x141154420 sub_141123260
 *   0x141154480 sub_141123260
 *   0x1411547fa sub_141123260
 *   0x141154825 sub_141123260
 *   0x14115484c sub_141123260
 *   0x141154880 sub_141123260
 *   0x1411548a7 sub_141123260
 *   0x1411548ce sub_141123260
 *   0x1411548ee sub_141123260
 *   0x141154928 sub_141123260
 *   0x14115494f (indirect)
 *   0x141154951 sub_141123240
 *   0x141154962 __security_check_cookie
 *   0x141154993 memcpy (import)
 * structure: 114 ifs, 0 switches, 8 loops, 26 gotos, 7 labels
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
 *   signature: i64@rax sub_1411535a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141154a00_0 (likely: the first parameter of 9 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1411535a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411535a0_34 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_1411535a0_33 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411535a0_32) == 144, "");

struct s_1411535a0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1411535a0_33) == 16, "");

struct s_1411535a0_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint16_t f0x1_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411535a0_34) == 3, "");

struct s_1411535a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411535a0_34 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411535a0_35) == 80, "");

// 0x1411535a0 sub_1411535a0 (5211 bytes)
// likely: the result (heuristic)
uint64_t sub_1411535a0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v21, *v34, *v42, *v44, *v50, *v52, *v58, *v60, *v68, *v72, *v78, *v80, *v86, *v88,
        *v94, *v96, *v104, *v108, *v114, *v116, *v122, *v124, *v130, *v132, *v139, *v144, *v150, *v152,
        *v158, *v160, *v166, *v168, *v176, *v184, *v186, *v192, *v194, *v200, *v202, *v210, *v217, *v226,
        *v227, *v230, *v241, *v242, *v247, *v251, *v254, *v255, *v258, *v265;
    struct s_1411535a0_32 *v3;
    uint32_t v4, v31, v32, v36, v37, v38, v46, v54, v62, v66, v67, v69, v70, v74, v82, v90, v98, v102,
        v103, v105, v106, v110, v118, v126, v134, v138, v140, v141, v142, v146, v154, v162, v169, v172,
        v174, v178, v179, v180, v188, v196, v203, v207, v208, v211, v262, v263, v266;
    uint64_t v5, v6, v7, v8, v10, v12, v15, v16, v19, v20, v22, v23, v24, v25, v26, v27, v33, v35, v40,
        v41, v43, v45, v48, v49, v51, v53, v56, v57, v59, v61, v64, v65, v71, v73, v76, v77, v79, v81,
        v84, v85, v87, v89, v92, v93, v95, v97, v100, v101, v107, v109, v112, v113, v115, v117, v120,
        v121, v123, v125, v128, v129, v131, v133, v136, v137, v143, v145, v148, v149, v151, v153, v156,
        v157, v159, v161, v164, v165, v167, v171, v175, v177, v182, v183, v185, v187, v190, v191, v193,
        v195, v198, v199, v201, v205, v206, v209, v213, v215, v218, v219, v223, v225, v228, v231, v232,
        v234, v235, v236, v237, v238, v239, v240, v245, v248, v253, v256, v259, v261, v264, v268, v269,
        v270, v271, v272, v273, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286,
        v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297;
    struct s_1411535a0_33 *v9, *v244;
    struct s_1411535a0_34 *v11;
    int64_t v13, v14, v17, v18, v220, v221, v222, v233, v249, v250, v260;
    uint128_t v28;
    uint16_t v29, v30;
    int32_t v39, v47, v55, v63, v75, v83, v91, v99, v111, v119, v127, v135, v147, v155, v163, v170, v173,
        v181, v189, v197, v204, v212, v224, v252, v267;
    uint8_t v214, v216, v229, v243, v246, v257;
    struct s_1411535a0_35 *v274;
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

    v1 = a1 + 8;
    local_1c8 = a3;
    v2 = (void *)a7;
    v3 = (struct s_1411535a0_32 *)a6;
    local_1d0 = (uint64_t)a1 + a2;
    local_1b0 = (uint64_t)v2;
    v4 = *(uint32_u *)v2;
    v5 = v3->f0x40_64;
    v6 = v3->f0x50_64;
    v7 = v3->f0x88_64;
    v8 = v3->f0x38_64;
    v9 = (struct s_1411535a0_33 *)v3->f0x20_64;
    v10 = v3->f0x48_64;
    v11 = (struct s_1411535a0_34 *)v3->f0x10_64;
    local_1f0 = v6;
    local_198 = v6;
    v12 = v3->f0x18_64;
    local_1b8 = v7;
    local_1c0 = v12;
    v13 = v5 - v8;
    local_1f8 = v5;
    local_1a8 = v5;
    local_1a0 = (uint64_t)v3;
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
    v20 = local_1b8;
    local_168 = 0;
    local_158 = 0;
    if ((uint64_t)v9 < v20 - 15) {
        v21 = (void *)v11 + 2;
        local_1d8 = (uint64_t)v21;
        v22 = __clobbered_r11;
        for (; (uint64_t)v1 + 360 <= local_1c8; v21 = local_1d8) {
            if (v8 >= local_1e0) {
                v23 = local_1f8;
                if (v8 > v23) {
                    sub_141123260();
                    v24 = *(uint64_u *)&g_142398538;
                    if (v24 == 0) {
                        sub_141123240();
                        return 0;
                    }
                    v25 = 219;
                    v26 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
                    goto L_b170;
                }
                local_1e0 = (uint64_t)&local_d7;
                local_1f8 = (uint64_t)&local_d7;
                v8 = v8 + ((uint64_t)&local_d7 - v23);
            }
            if (v10 >= local_1e8) {
                v27 = local_1f0;
                if (v10 > v27) {
                    sub_141123260();
                    v24 = *(uint64_u *)&g_142398538;
                    if (v24 == 0) {
                        sub_141123240();
                        return 0;
                    }
                    v25 = 220;
                    v26 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
                    goto L_b170;
                }
                local_1e8 = (uint64_t)&local_168;
                local_1f0 = (uint64_t)&local_168;
                v10 = v10 + ((uint64_t)&local_168 - v27);
            }
            v28 = v_eq8x16(v_umax8x16(u128(0x1717171717171717, 0x1717171717171717), *(uint128_u *)v9), u128(0x1717171717171717, 0x1717171717171717));
            v29 = ((uint16_t)((v28 >> 103) & 1) << 12) | (((uint16_t)((v28 >> 95) & 1) << 11) | (((uint16_t)((v28 >> 87) & 1) << 10) | (((uint16_t)((v28 >> 79) & 1) << 9) | (((uint16_t)((v28 >> 71) & 1) << 8) | (((uint8_t)((v28 >> 63) & 1) << 7) | (((uint8_t)((v28 >> 55) & 1) << 6) | (((uint8_t)((v28 >> 47) & 1) << 5) | (((uint8_t)((v28 >> 39) & 1) << 4) | (((uint8_t)((v28 >> 31) & 1) << 3) | (((uint8_t)((v28 >> 23) & 1) << 2) | (((uint8_t)((v28 >> 15) & 1) << 1) | ((v28 >> 7) & 1))))))))))));
            v30 = ((uint16_t)((int128_t)v28 < 0) << 15) | (((uint16_t)((v28 >> 119) & 1) << 14) | (((uint16_t)((v28 >> 111) & 1) << 13) | v29));
            if (v30 == 0) {
                v31 = v9->f0x0_32;
                *(uint64_u *)v1 = *(uint64_u *)v8;
                v32 = v31 & 0x7070707;
                v33 = (uint8_t)v32;
                v34 = v1 + v33;
                v35 = v8 + v33;
                v36 = (v31 >> 7) & 0x1010101;
                v37 = (v31 >> 3) & 0xf0f0f0f;
                v38 = (uint64_t)(uint8_t)v36 - 1;
                v39 = v4 ^ ((-(uint32_t)*(uint16_u *)v10 ^ v4) & v38);
                v40 = v10 + (v38 & 2);
                v41 = v39 + (uint64_t)v34;
                if (v41 >= a4) {
                    *(uint64_u *)v34 = *(uint64_u *)v41;
                    *(uint64_u *)(v34 + 8) = *(uint64_u *)(v41 + 8);
                    v42 = v34 + (uint8_t)v37;
                    *(uint64_u *)v42 = *(uint64_u *)v35;
                    v43 = (uint8_t)(v32 >> 8);
                    v44 = v42 + v43;
                    v45 = v35 + v43;
                    v46 = (uint64_t)(uint8_t)(v36 >> 8) - 1;
                    v47 = v39 ^ ((-(uint32_t)*(uint16_u *)v40 ^ v39) & v46);
                    v48 = v40 + (v46 & 2);
                    v49 = v47 + (uint64_t)v44;
                    if (v49 >= a4) {
                        *(uint64_u *)v44 = *(uint64_u *)v49;
                        *(uint64_u *)(v44 + 8) = *(uint64_u *)(v49 + 8);
                        v50 = v44 + (uint8_t)(v37 >> 8);
                        *(uint64_u *)v50 = *(uint64_u *)v45;
                        v51 = (uint8_t)(v32 >> 16);
                        v52 = v50 + v51;
                        v53 = v45 + v51;
                        v54 = (uint64_t)(uint8_t)(v36 >> 16) - 1;
                        v55 = v47 ^ ((-(uint32_t)*(uint16_u *)v48 ^ v47) & v54);
                        v56 = v48 + (v54 & 2);
                        v57 = v55 + (uint64_t)v52;
                        if (v57 >= a4) {
                            *(uint64_u *)v52 = *(uint64_u *)v57;
                            *(uint64_u *)(v52 + 8) = *(uint64_u *)(v57 + 8);
                            v58 = v52 + (uint8_t)(v37 >> 16);
                            *(uint64_u *)v58 = *(uint64_u *)v53;
                            v59 = (uint64_t)(v32 >> 16) >> 8;
                            v60 = v58 + v59;
                            v61 = v53 + v59;
                            v62 = (v36 >> 24) - 1;
                            v63 = v55 ^ ((-(uint32_t)*(uint16_u *)v56 ^ v55) & v62);
                            v64 = v56 + (v62 & 2);
                            v65 = v63 + (uint64_t)v60;
                            if (v65 >= a4) {
                                *(uint64_u *)v60 = *(uint64_u *)v65;
                                *(uint64_u *)(v60 + 8) = *(uint64_u *)(v65 + 8);
                                v66 = v9->f0x4_32;
                                v67 = v66 & 0x7070707;
                                v68 = v60 + ((uint64_t)(v37 >> 16) >> 8);
                                v69 = (v66 >> 7) & 0x1010101;
                                *(uint64_u *)v68 = *(uint64_u *)v61;
                                v70 = (v66 >> 3) & 0xf0f0f0f;
                                v71 = (uint8_t)v67;
                                v72 = v68 + v71;
                                v73 = v61 + v71;
                                v74 = (uint64_t)(uint8_t)v69 - 1;
                                v75 = v63 ^ ((-(uint32_t)*(uint16_u *)v64 ^ v63) & v74);
                                v76 = v64 + (v74 & 2);
                                v77 = v75 + (uint64_t)v72;
                                if (v77 >= a4) {
                                    *(uint64_u *)v72 = *(uint64_u *)v77;
                                    *(uint64_u *)(v72 + 8) = *(uint64_u *)(v77 + 8);
                                    v78 = v72 + (uint8_t)v70;
                                    *(uint64_u *)v78 = *(uint64_u *)v73;
                                    v79 = (uint8_t)(v67 >> 8);
                                    v80 = v78 + v79;
                                    v81 = v73 + v79;
                                    v82 = (uint64_t)(uint8_t)(v69 >> 8) - 1;
                                    v83 = v75 ^ ((-(uint32_t)*(uint16_u *)v76 ^ v75) & v82);
                                    v84 = v76 + (v82 & 2);
                                    v85 = v83 + (uint64_t)v80;
                                    if (v85 >= a4) {
                                        *(uint64_u *)v80 = *(uint64_u *)v85;
                                        *(uint64_u *)(v80 + 8) = *(uint64_u *)(v85 + 8);
                                        v86 = v80 + (uint8_t)(v70 >> 8);
                                        *(uint64_u *)v86 = *(uint64_u *)v81;
                                        v87 = (uint8_t)(v67 >> 16);
                                        v88 = v86 + v87;
                                        v89 = v81 + v87;
                                        v90 = (uint64_t)(uint8_t)(v69 >> 16) - 1;
                                        v91 = v83 ^ ((-(uint32_t)*(uint16_u *)v84 ^ v83) & v90);
                                        v92 = v84 + (v90 & 2);
                                        v93 = v91 + (uint64_t)v88;
                                        if (v93 >= a4) {
                                            *(uint64_u *)v88 = *(uint64_u *)v93;
                                            *(uint64_u *)(v88 + 8) = *(uint64_u *)(v93 + 8);
                                            v94 = v88 + (uint8_t)(v70 >> 16);
                                            *(uint64_u *)v94 = *(uint64_u *)v89;
                                            v95 = (uint64_t)(v67 >> 16) >> 8;
                                            v96 = v94 + v95;
                                            v97 = v89 + v95;
                                            v98 = (v69 >> 24) - 1;
                                            v99 = v91 ^ ((-(uint32_t)*(uint16_u *)v92 ^ v91) & v98);
                                            v100 = v92 + (v98 & 2);
                                            v101 = v99 + (uint64_t)v96;
                                            if (v101 >= a4) {
                                                *(uint64_u *)v96 = *(uint64_u *)v101;
                                                *(uint64_u *)(v96 + 8) = *(uint64_u *)(v101 + 8);
                                                v102 = v9->f0x8_32;
                                                v103 = v102 & 0x7070707;
                                                v104 = v96 + ((uint64_t)(v70 >> 16) >> 8);
                                                v105 = (v102 >> 7) & 0x1010101;
                                                *(uint64_u *)v104 = *(uint64_u *)v97;
                                                v106 = (v102 >> 3) & 0xf0f0f0f;
                                                v107 = (uint8_t)v103;
                                                v108 = v104 + v107;
                                                v109 = v97 + v107;
                                                v110 = (uint64_t)(uint8_t)v105 - 1;
                                                v111 = v99 ^ ((-(uint32_t)*(uint16_u *)v100 ^ v99) & v110);
                                                v112 = v100 + (v110 & 2);
                                                v113 = v111 + (uint64_t)v108;
                                                if (v113 >= a4) {
                                                    *(uint64_u *)v108 = *(uint64_u *)v113;
                                                    *(uint64_u *)(v108 + 8) = *(uint64_u *)(v113 + 8);
                                                    v114 = v108 + (uint8_t)v106;
                                                    *(uint64_u *)v114 = *(uint64_u *)v109;
                                                    v115 = (uint8_t)(v103 >> 8);
                                                    v116 = v114 + v115;
                                                    v117 = v109 + v115;
                                                    v118 = (uint64_t)(uint8_t)(v105 >> 8) - 1;
                                                    v119 = v111 ^ ((-(uint32_t)*(uint16_u *)v112 ^ v111) & v118);
                                                    v120 = v112 + (v118 & 2);
                                                    v121 = v119 + (uint64_t)v116;
                                                    if (v121 >= a4) {
                                                        *(uint64_u *)v116 = *(uint64_u *)v121;
                                                        *(uint64_u *)(v116 + 8) = *(uint64_u *)(v121 + 8);
                                                        v122 = v116 + (uint8_t)(v106 >> 8);
                                                        *(uint64_u *)v122 = *(uint64_u *)v117;
                                                        v123 = (uint8_t)(v103 >> 16);
                                                        v124 = v122 + v123;
                                                        v125 = v117 + v123;
                                                        v126 = (uint64_t)(uint8_t)(v105 >> 16) - 1;
                                                        v127 = v119 ^ ((-(uint32_t)*(uint16_u *)v120 ^ v119) & v126);
                                                        v128 = v120 + (v126 & 2);
                                                        v129 = v127 + (uint64_t)v124;
                                                        if (v129 >= a4) {
                                                            *(uint64_u *)v124 = *(uint64_u *)v129;
                                                            *(uint64_u *)(v124 + 8) = *(uint64_u *)(v129 + 8);
                                                            v130 = v124 + (uint8_t)(v106 >> 16);
                                                            *(uint64_u *)v130 = *(uint64_u *)v125;
                                                            v131 = (uint64_t)(v103 >> 16) >> 8;
                                                            v132 = v130 + v131;
                                                            v133 = v125 + v131;
                                                            v134 = (v105 >> 24) - 1;
                                                            v135 = v127 ^ ((-(uint32_t)*(uint16_u *)v128 ^ v127) & v134);
                                                            v136 = v128 + (v134 & 2);
                                                            v137 = v135 + (uint64_t)v132;
                                                            if (v137 >= a4) {
                                                                *(uint64_u *)v132 = *(uint64_u *)v137;
                                                                *(uint64_u *)(v132 + 8) = *(uint64_u *)(v137 + 8);
                                                                v138 = v9->f0xc_32;
                                                                v139 = v132 + ((uint64_t)(v106 >> 16) >> 8);
                                                                v140 = (v138 >> 7) & 0x1010101;
                                                                v141 = v138 & 0x7070707;
                                                                *(uint64_u *)v139 = *(uint64_u *)v133;
                                                                v142 = (v138 >> 3) & 0xf0f0f0f;
                                                                v143 = (uint8_t)v141;
                                                                v144 = v139 + v143;
                                                                v145 = v133 + v143;
                                                                v146 = (uint64_t)(uint8_t)v140 - 1;
                                                                v147 = v135 ^ ((-(uint32_t)*(uint16_u *)v136 ^ v135) & v146);
                                                                v148 = v136 + (v146 & 2);
                                                                v149 = v147 + (uint64_t)v144;
                                                                if (v149 >= a4) {
                                                                    *(uint64_u *)v144 = *(uint64_u *)v149;
                                                                    *(uint64_u *)(v144 + 8) = *(uint64_u *)(v149 + 8);
                                                                    v150 = v144 + (uint8_t)v142;
                                                                    *(uint64_u *)v150 = *(uint64_u *)v145;
                                                                    v151 = (uint8_t)(v141 >> 8);
                                                                    v152 = v150 + v151;
                                                                    v153 = v145 + v151;
                                                                    v154 = (uint64_t)(uint8_t)(v140 >> 8) - 1;
                                                                    v155 = v147 ^ ((-(uint32_t)*(uint16_u *)v148 ^ v147) & v154);
                                                                    v156 = v148 + (v154 & 2);
                                                                    v157 = v155 + (uint64_t)v152;
                                                                    if (v157 >= a4) {
                                                                        *(uint64_u *)v152 = *(uint64_u *)v157;
                                                                        *(uint64_u *)(v152 + 8) = *(uint64_u *)(v157 + 8);
                                                                        v158 = v152 + (uint8_t)(v142 >> 8);
                                                                        *(uint64_u *)v158 = *(uint64_u *)v153;
                                                                        v159 = (uint8_t)(v141 >> 16);
                                                                        v160 = v158 + v159;
                                                                        v161 = v153 + v159;
                                                                        v162 = (uint64_t)(uint8_t)(v140 >> 16) - 1;
                                                                        v163 = v155 ^ ((-(uint32_t)*(uint16_u *)v156 ^ v155) & v162);
                                                                        v164 = v156 + (v162 & 2);
                                                                        v165 = v163 + (uint64_t)v160;
                                                                        if (v165 >= a4) {
                                                                            *(uint64_u *)v160 = *(uint64_u *)v165;
                                                                            *(uint64_u *)(v160 + 8) = *(uint64_u *)(v165 + 8);
                                                                            v166 = v160 + (uint8_t)(v142 >> 16);
                                                                            *(uint64_u *)v166 = *(uint64_u *)v161;
                                                                            v167 = (uint64_t)(v141 >> 16) >> 8;
                                                                            v168 = v166 + v167;
                                                                            v169 = (uint64_t)(uint8_t)(v140 >> 24) - 1;
                                                                            v170 = v163 ^ ((-(uint32_t)*(uint16_u *)v164 ^ v163) & v169);
                                                                            v171 = v170 + (uint64_t)v168;
                                                                            if (v171 >= a4) {
                                                                                *(uint64_u *)v168 = *(uint64_u *)v171;
                                                                                *(uint64_u *)(v168 + 8) = *(uint64_u *)(v171 + 8);
                                                                                v9 = (void *)v9 + 16;
                                                                                v1 = v168 + ((uint64_t)(v142 >> 16) >> 8);
                                                                                v8 = v161 + v167;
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
                goto L_b170;
            }
            v22 = v30 == 0 ? v22 : (uint64_t)ctz32((uint32_t)v30);
            if ((int32_t)v22 >= 4) {
                for (;;) {
                    v172 = v9->f0x0_32;
                    v173 = (uint32_t)v22 - 4;
                    *(uint64_u *)v1 = *(uint64_u *)v8;
                    v174 = v172 & 0x7070707;
                    v175 = (uint8_t)v174;
                    v176 = v1 + v175;
                    v177 = v8 + v175;
                    v178 = (v172 >> 7) & 0x1010101;
                    v179 = (v172 >> 3) & 0xf0f0f0f;
                    v180 = (uint64_t)(uint8_t)v178 - 1;
                    v181 = v4 ^ ((-(uint32_t)*(uint16_u *)v10 ^ v4) & v180);
                    v182 = v10 + (v180 & 2);
                    v183 = v181 + (uint64_t)v176;
                    if (v183 >= a4) {
                        *(uint64_u *)v176 = *(uint64_u *)v183;
                        *(uint64_u *)(v176 + 8) = *(uint64_u *)(v183 + 8);
                        v184 = v176 + (uint8_t)v179;
                        *(uint64_u *)v184 = *(uint64_u *)v177;
                        v185 = (uint8_t)(v174 >> 8);
                        v186 = v184 + v185;
                        v187 = v177 + v185;
                        v188 = (uint64_t)(uint8_t)(v178 >> 8) - 1;
                        v189 = v181 ^ ((-(uint32_t)*(uint16_u *)v182 ^ v181) & v188);
                        v190 = v182 + (v188 & 2);
                        v191 = v189 + (uint64_t)v186;
                        if (v191 >= a4) {
                            *(uint64_u *)v186 = *(uint64_u *)v191;
                            *(uint64_u *)(v186 + 8) = *(uint64_u *)(v191 + 8);
                            v192 = v186 + (uint8_t)(v179 >> 8);
                            *(uint64_u *)v192 = *(uint64_u *)v187;
                            v193 = (uint8_t)(v174 >> 16);
                            v194 = v192 + v193;
                            v195 = v187 + v193;
                            v196 = (uint64_t)(uint8_t)(v178 >> 16) - 1;
                            v197 = v189 ^ ((-(uint32_t)*(uint16_u *)v190 ^ v189) & v196);
                            v198 = v190 + (v196 & 2);
                            v199 = v197 + (uint64_t)v194;
                            if (v199 >= a4) {
                                *(uint64_u *)v194 = *(uint64_u *)v199;
                                *(uint64_u *)(v194 + 8) = *(uint64_u *)(v199 + 8);
                                v200 = v194 + (uint8_t)(v179 >> 16);
                                *(uint64_u *)v200 = *(uint64_u *)v195;
                                v201 = (uint8_t)(v174 >> 24);
                                v202 = v200 + v201;
                                v8 = v195 + v201;
                                v203 = (v178 >> 24) - 1;
                                v204 = v197 ^ ((-(uint32_t)*(uint16_u *)v198 ^ v197) & v203);
                                v10 = v198 + (v203 & 2);
                                v205 = v204 + (uint64_t)v202;
                                if (v205 >= a4) goto continue_141153f89;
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
                    goto L_b170;
                continue_141153f89:
                    *(uint64_u *)v202 = *(uint64_u *)v205;
                    *(uint64_u *)(v202 + 8) = *(uint64_u *)(v205 + 8);
                    v1 = v202 + ((uint64_t)(v179 >> 16) >> 8);
                    if (v173 > 3) {
                        v9 = (void *)v9 + 4;
                        v22 = (uint32_t)v173;
                        v4 = v204;
                    } else {
                        break;
                    }
                }
                v22 = (uint32_t)v173;
                v9 = (void *)v9 + 4;
                v4 = v204;
                v21 = (void *)local_1d8;
            }
            if ((uint32_t)v22 != 0) {
                for (;;) {
                    v206 = (uint32_t)v22 - 1;
                    v207 = v9->f0x0_8;
                    v9 = (void *)v9 + 1;
                    v208 = *(uint16_u *)v10;
                    *(uint64_u *)v1 = *(uint64_u *)v8;
                    v209 = v207 & 7;
                    v210 = v1 + v209;
                    v8 = v8 + v209;
                    v211 = (v207 >> 7) - 1;
                    v212 = v4 ^ ((-v208 ^ v4) & v211);
                    v10 = v10 + (v211 & 2);
                    v213 = v212 + (uint64_t)v210;
                    if (v213 >= a4) goto continue_14115400b;
                    sub_141123260();
                    v24 = *(uint64_u *)&g_142398538;
                    if (v24 == 0) {
                        sub_141123240();
                        return 0;
                    }
                    v25 = 257;
                    v26 = (uint64_t)"OODLE ERROR : corruption : mp >= window_base\n";
                    goto L_b170;
                continue_14115400b:
                    *(uint64_u *)v210 = *(uint64_u *)v213;
                    *(uint64_u *)(v210 + 8) = *(uint64_u *)(v213 + 8);
                    v1 = v210 + ((uint64_t)(v207 & 0x78) >> 3);
                    if ((uint32_t)v22 != 1) {
                        v22 = v206;
                        v4 = v212;
                    } else {
                        v4 = v212;
                        v22 = v206;
                        break;
                    }
                }
            }
            v214 = v9->f0x0_8;
            v9 = (void *)v9 + 1;
            if (v214 > 2) {
                return 0;
            }
            if (v214 != 0) {
                if (v214 != 1) {
                    return 0;
                }
                v215 = local_1c0;
                if ((uint64_t)v11 < v215) {
                    v216 = v11->f0x0_8;
                    v217 = v21 + 1;
                    local_1d8 = (uint64_t)v217;
                    if (v216 < 252) {
                        v218 = v216;
                        v11 = (void *)v11 + 1;
                    } else if ((uint64_t)v217 <= v215) {
                        v219 = v11->f0x1_16;
                        local_1d8 = (uint64_t)v21 + 3;
                        v218 = v216 + (v219 << 2);
                        v11 = (void *)v11 + 3;
                    } else {
                        v218 = 0;
                        v11 = (void *)v11 + 1;
                    }
                } else {
                    v218 = 0;
                }
                v220 = v218 + 91;
                v221 = local_1d0 - (uint64_t)v1;
                v222 = v218 + 99;
                if (v222 > v221) {
                    if (v220 > v221) goto L_b84;
                    if (v222 > (int64_t)(local_1c8 - (uint64_t)v1)) goto L_b82;
                }
                v223 = v220 + (uint64_t)v1;
                v224 = -(uint32_t)*(uint16_u *)v10;
                v225 = v224 + (uint64_t)v1;
                if (v225 < a4) goto L_b86;
                *(uint64_u *)v1 = *(uint64_u *)v225;
                *(uint64_u *)(v1 + 8) = *(uint64_u *)(v225 + 8);
                *(uint64_u *)(v1 + 16) = *(uint64_u *)(v225 + 16);
                *(uint64_u *)(v1 + 24) = *(uint64_u *)(v225 + 24);
                *(uint64_u *)(v1 + 32) = *(uint64_u *)(v225 + 32);
                *(uint64_u *)(v1 + 40) = *(uint64_u *)(v225 + 40);
                *(uint64_u *)(v1 + 48) = *(uint64_u *)(v225 + 48);
                *(uint64_u *)(v1 + 56) = *(uint64_u *)(v225 + 56);
                v226 = (void *)(v225 + 64);
                v227 = v1 + 64;
                do {
                    *(uint64_u *)v227 = *(uint64_u *)v226;
                    v227 = v227 + 8;
                    v226 = v226 + 8;
                } while ((uint64_t)v227 < v223);
                v1 = (void *)v223;
                v10 = v10 + 2;
                v4 = v224;
            } else {
                v228 = local_1c0;
                if ((uint64_t)v11 < v228) {
                    v229 = v11->f0x0_8;
                    v230 = v21 + 1;
                    local_1d8 = (uint64_t)v230;
                    if (v229 < 252) {
                        v231 = v229;
                        v11 = (void *)v11 + 1;
                    } else if ((uint64_t)v230 <= v228) {
                        v232 = v11->f0x1_16;
                        local_1d8 = (uint64_t)v21 + 3;
                        v231 = v229 + (v232 << 2);
                        v11 = (void *)v11 + 3;
                    } else {
                        v231 = 0;
                        v11 = (void *)v11 + 1;
                    }
                } else {
                    v231 = 0;
                }
                v233 = v231 + 64;
                if (v233 > (int64_t)(local_1d0 - (uint64_t)v1)) goto L_b80;
                if (v233 > (int64_t)(local_1f8 - v8)) goto L_b78;
                do {
                    v234 = v8 + 16;
                    v233 = v233 - 16;
                    *(uint128_u *)v1 = *(uint128_u *)v8;
                    v1 = v1 + 16;
                    v8 = v234;
                } while (v233 > 16);
                v1 = v1 + v233;
                v8 = v234 + v233;
                *(uint128_u *)(v1 - 16) = *(uint128_u *)(v8 - 16);
            }
        L_b66:
            v20 = local_1b8;
            if ((uint64_t)v9 >= v20 - 15) break;
        }
    }
    if ((uint64_t)v1 <= local_1d0) {
        v235 = local_1e0;
        if (v8 < v235) {
            v236 = local_1f8;
        } else {
            v237 = local_1f8;
            if (v8 > v237) {
                sub_141123260();
                v24 = *(uint64_u *)&g_142398538;
                if (v24 == 0) {
                    sub_141123240();
                    return 0;
                }
                v25 = 487;
                v26 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
                goto L_b170;
            }
            local_1e0 = (uint64_t)&local_d7;
            local_1f8 = (uint64_t)&local_d7;
            v236 = (uint64_t)&local_d7;
            v235 = (uint64_t)&local_d7;
            v8 = v8 + ((uint64_t)&local_d7 - v237);
        }
        v238 = local_1e8;
        if (v10 < v238) {
            v239 = local_1f0;
        } else {
            v240 = local_1f0;
            if (v10 > v240) {
                sub_141123260();
                v24 = *(uint64_u *)&g_142398538;
                if (v24 == 0) {
                    sub_141123240();
                    return 0;
                }
                v25 = 488;
                v26 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
                goto L_b170;
            }
            local_1f0 = (uint64_t)&local_168;
            local_1e8 = (uint64_t)&local_168;
            v238 = (uint64_t)&local_168;
            v10 = v10 + ((uint64_t)&local_168 - v240);
            v239 = (uint64_t)&local_168;
        }
        if ((uint64_t)v9 < v20) {
            v241 = (void *)v9 + 16;
            v242 = (void *)v11 + 2;
            for (;;) {
                if ((uint64_t)v9 >= (uint64_t)v241) {
                    v241 = (void *)v9 + 16;
                    if (v8 >= v235) {
                        if (v8 > v236) {
                            sub_141123260();
                            v24 = *(uint64_u *)&g_142398538;
                            if (v24 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v25 = 500;
                            v26 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
                            goto L_b170;
                        }
                        local_1f8 = (uint64_t)&local_d7;
                        local_1e0 = (uint64_t)&local_d7;
                        v8 = v8 + ((uint64_t)&local_d7 - v236);
                        v236 = (uint64_t)&local_d7;
                    }
                    if (v10 >= v238) {
                        if (v10 > v239) {
                            sub_141123260();
                            v24 = *(uint64_u *)&g_142398538;
                            if (v24 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v25 = 501;
                            v26 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
                            goto L_b170;
                        }
                        local_1f0 = (uint64_t)&local_168;
                        local_1e8 = (uint64_t)&local_168;
                        v10 = v10 + ((uint64_t)&local_168 - v239);
                        v239 = (uint64_t)&local_168;
                    }
                }
                v243 = v9->f0x0_8;
                v244 = (void *)v9 + 1;
                if (v243 < 24) {
                    if (v243 > 2) {
                        return 0;
                    }
                    if (v243 != 0) {
                        if (v243 != 1) {
                            return 0;
                        }
                        v245 = local_1c0;
                        if ((uint64_t)v11 < v245) {
                            v246 = v11->f0x0_8;
                            v247 = v242 + 1;
                            if (v246 < 252) {
                                v248 = v246;
                                v242 = v247;
                                v11 = (void *)v11 + 1;
                            } else if ((uint64_t)v247 <= v245) {
                                v248 = v246 + ((uint64_t)v11->f0x1_16 << 2);
                                v242 = v242 + 3;
                                v11 = (void *)v11 + 3;
                            } else {
                                v248 = 0;
                                v242 = v247;
                                v11 = (void *)v11 + 1;
                            }
                        } else {
                            v248 = 0;
                        }
                        v249 = v248 + 91;
                        v250 = local_1d0 - (uint64_t)v1;
                        v235 = v248 + 99;
                        if ((int64_t)v235 > v250) {
                            if (v249 > v250) goto L_b84;
                            if ((int64_t)v235 > (int64_t)(local_1c8 - (uint64_t)v1)) goto L_b82;
                        }
                        v251 = v1 + v249;
                        v252 = -(uint32_t)*(uint16_u *)v10;
                        v253 = v252 + (uint64_t)v1;
                        if (v253 < a4) goto L_b86;
                        *(uint64_u *)v1 = *(uint64_u *)v253;
                        *(uint64_u *)(v1 + 8) = *(uint64_u *)(v253 + 8);
                        *(uint64_u *)(v1 + 16) = *(uint64_u *)(v253 + 16);
                        *(uint64_u *)(v1 + 24) = *(uint64_u *)(v253 + 24);
                        *(uint64_u *)(v1 + 32) = *(uint64_u *)(v253 + 32);
                        *(uint64_u *)(v1 + 40) = *(uint64_u *)(v253 + 40);
                        *(uint64_u *)(v1 + 48) = *(uint64_u *)(v253 + 48);
                        *(uint64_u *)(v1 + 56) = *(uint64_u *)(v253 + 56);
                        v254 = (void *)(v253 + 64);
                        v255 = v1 + 64;
                        do {
                            *(uint64_u *)v255 = *(uint64_u *)v254;
                            v255 = v255 + 8;
                            v254 = v254 + 8;
                        } while ((uint64_t)v255 < (uint64_t)v251);
                        v236 = local_1f8;
                        v10 = v10 + 2;
                        v4 = v252;
                    } else {
                        v256 = local_1c0;
                        if ((uint64_t)v11 < v256) {
                            v257 = v11->f0x0_8;
                            v258 = v242 + 1;
                            if (v257 < 252) {
                                v259 = v257;
                                v242 = v258;
                                v11 = (void *)v11 + 1;
                            } else if ((uint64_t)v258 <= v256) {
                                v259 = v257 + ((uint64_t)v11->f0x1_16 << 2);
                                v242 = v242 + 3;
                                v11 = (void *)v11 + 3;
                            } else {
                                v259 = 0;
                                v242 = v258;
                                v11 = (void *)v11 + 1;
                            }
                        } else {
                            v259 = 0;
                        }
                        v260 = v259 + 64;
                        if (v260 > (int64_t)(local_1d0 - (uint64_t)v1)) goto L_b80;
                        if (v260 > (int64_t)(v236 - v8)) goto L_b78;
                        do {
                            v261 = v8 + 16;
                            v260 = v260 - 16;
                            *(uint128_u *)v1 = *(uint128_u *)v8;
                            v1 = v1 + 16;
                            v8 = v261;
                        } while (v260 > 16);
                        v251 = v1 + v260;
                        v8 = v261 + v260;
                        *(uint128_u *)(v251 - 16) = *(uint128_u *)(v8 - 16);
                    }
                    v241 = (void *)v9 + 17;
                    if (v8 >= local_1e0) {
                        if (v8 > v236) {
                            sub_141123260();
                            v24 = *(uint64_u *)&g_142398538;
                            if (v24 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v25 = 520;
                            v26 = (uint64_t)"OODLE ERROR : corruption : ( literals_ptr <= literals_end )\n";
                            goto L_b170;
                        }
                        local_1f8 = (uint64_t)&local_d7;
                        local_1e0 = (uint64_t)&local_d7;
                        v8 = v8 + ((uint64_t)&local_d7 - v236);
                        v236 = (uint64_t)&local_d7;
                    }
                    if (v10 < local_1e8) {
                        v1 = v251;
                    } else {
                        if (v10 > v239) {
                            sub_141123260();
                            v24 = *(uint64_u *)&g_142398538;
                            if (v24 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v25 = 521;
                            v26 = (uint64_t)"OODLE ERROR : corruption : ( off16_ptr <= off16_end )\n";
                            goto L_b170;
                        }
                        local_1f0 = (uint64_t)&local_168;
                        local_1e8 = (uint64_t)&local_168;
                        v10 = v10 + ((uint64_t)&local_168 - v239);
                        v239 = (uint64_t)&local_168;
                        v1 = v251;
                    }
                } else {
                    v262 = -(uint32_t)*(uint16_u *)v10;
                    v263 = (uint32_t)v243 >> 7;
                    if ((uint64_t)v1 + 8 > local_1c8) {
                        sub_141123260();
                        v24 = *(uint64_u *)&g_142398538;
                        if (v24 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v25 = 508;
                        v26 = (uint64_t)"OODLE ERROR : corruption : (to_ptr+8 <= overrun_chunk_end)\n";
                        goto L_b170;
                    }
                    *(uint64_u *)v1 = *(uint64_u *)v8;
                    v264 = (uint32_t)v243 & 7;
                    v265 = v1 + v264;
                    v266 = v263 - 1;
                    v267 = v4 ^ ((v262 ^ v4) & v266);
                    v268 = v267 + (uint64_t)v265;
                    if (v268 < a4) {
                        sub_141123260();
                        v24 = *(uint64_u *)&g_142398538;
                        if (v24 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v25 = 508;
                        v26 = (uint64_t)"OODLE ERROR : corruption : mp >= window_base\n";
                        goto L_b170;
                    }
                    if ((uint64_t)v265 + 16 > local_1c8) {
                        sub_141123260();
                        v24 = *(uint64_u *)&g_142398538;
                        if (v24 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v25 = 508;
                        v26 = (uint64_t)"OODLE ERROR : corruption : (to_ptr+16 <= overrun_chunk_end)\n";
                        goto L_b170;
                    }
                    *(uint64_u *)v265 = *(uint64_u *)v268;
                    v236 = local_1f8;
                    *(uint64_u *)(v265 + 8) = *(uint64_u *)(v268 + 8);
                    v8 = v8 + v264;
                    v10 = v10 + (v266 & 2);
                    v1 = v265 + ((uint32_t)((uint64_t)v243 >> 3) & 0xf);
                    v4 = v267;
                    v235 = v263;
                }
                if ((uint64_t)v244 >= local_1b8) break;
                v9 = v244;
                v235 = local_1e0;
                v238 = local_1e8;
            }
        }
        v269 = local_1d0;
        if ((uint64_t)v1 >= v269) {
            if ((uint64_t)v1 > v269) {
                return 0;
            }
            v270 = v8;
        } else {
            v271 = v269 - (uint64_t)v1;
            v270 = v271 + v8;
            if (v270 > v236) {
                sub_141123260();
                v24 = *(uint64_u *)&g_142398538;
                if (v24 == 0) {
                    sub_141123240();
                    return 0;
                }
                v25 = 535;
                v26 = (uint64_t)"OODLE ERROR : corruption : (literals_ptr+lrl <= literals_end)\n";
                goto L_b170;
            }
            memcpy(v1, v8, v271, v235) /* likely */;
        }
        v272 = local_1f0;
        if (v10 > v272) {
            return 0;
        }
        v273 = local_1f8;
        if (v270 > v273) {
            return 0;
        }
        v274 = (struct s_1411535a0_35 *)local_1a0;
        *(uint32_u *)local_1b0 = v4;
        v275 = local_198 - v272 + v10;
        v274->f0x38_64 = local_1a8 - v273 + v270;
        v274->f0x48_64 = v275;
        if ((uint64_t)v11 > local_1c0) {
            return 0;
        }
        v276 = a5;
        v274->f0x10_64 = (uint64_t)v11;
        return v276;
    }
    sub_141123260();
    v24 = *(uint64_u *)&g_142398538;
    if (v24 == 0) {
        sub_141123240();
        return 0;
    }
    v25 = 448;
    v26 = (uint64_t)"OODLE ERROR : corruption : (to_ptr <= parse_chunk_end)\n";
L_b170:
    v277 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_decode_parse_outer.inl";
    ((fn_t)v24)(0, v277, v25, v26) /* likely */;
    sub_141123240();
    return 0;
L_b78:
    sub_141123260();
    v278 = *(uint64_u *)&g_142398538;
    if (v278 == 0) {
        sub_141123240();
        return 0;
    }
    v279 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v280 = 49;
    v281 = (uint64_t)"OODLE ERROR : corruption : (lrl <= rrPtrDiff(literals_end-literals_ptr))\n";
    ((fn_t)v278)(0, v279, v280, v281) /* likely */;
    sub_141123240();
    return 0;
L_b80:
    sub_141123260();
    v282 = *(uint64_u *)&g_142398538;
    if (v282 == 0) {
        sub_141123240();
        return 0;
    }
    v283 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v284 = 48;
    v285 = (uint64_t)"OODLE ERROR : corruption : (lrl <= rrPtrDiff(parse_chunk_end-to_ptr))\n";
    ((fn_t)v282)(0, v283, v284, v285) /* likely */;
    sub_141123240();
    return 0;
L_b82:
    sub_141123260();
    v286 = *(uint64_u *)&g_142398538;
    if (v286 == 0) {
        sub_141123240();
        return 0;
    }
    v287 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v288 = 135;
    v289 = (uint64_t)"OODLE ERROR : corruption : ( ml+8 <= rrPtrDiff(overrun_chunk_end-to_ptr) )\n";
    ((fn_t)v286)(0, v287, v288, v289) /* likely */;
    sub_141123240();
    return 0;
L_b84:
    sub_141123260();
    v290 = *(uint64_u *)&g_142398538;
    if (v290 == 0) {
        sub_141123240();
        return 0;
    }
    v291 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v292 = 134;
    v293 = (uint64_t)"OODLE ERROR : corruption : ( ml <= rrPtrDiff(parse_chunk_end-to_ptr) )\n";
    ((fn_t)v290)(0, v291, v292, v293) /* likely */;
    sub_141123240();
    return 0;
L_b86:
    sub_141123260();
    v294 = *(uint64_u *)&g_142398538;
    if (v294 == 0) {
        sub_141123240();
        return 0;
    }
    v295 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlzf_escape_packet.inl";
    v296 = 152;
    v297 = (uint64_t)"OODLE ERROR : corruption : mp >= window_base\n";
    ((fn_t)v294)(0, v295, v296, v297) /* likely */;
    sub_141123240();
    return 0;
}
