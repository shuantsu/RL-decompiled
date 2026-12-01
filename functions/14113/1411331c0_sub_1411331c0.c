/* sub_1411331c0 @ 0x1411331c0
 * 4021 bytes, 92 blocks, 900 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141133c60 sub_141123260
 *   0x141133c8b (indirect)
 *   0x141133c8d sub_141123240
 *   0x141133c99 sub_141123260
 *   0x141133cc4 (indirect)
 *   0x141133cc6 sub_141123240
 *   0x141133cd2 sub_141123260
 *   0x141133d00 (indirect)
 *   0x141133d02 sub_141123240
 *   0x141133d0e sub_141123260
 *   0x141133d40 (indirect)
 *   0x141133d42 sub_141123240
 *   0x141133fc0 sub_141123260
 *   0x141133feb (indirect)
 *   0x141133fed sub_141123240
 *   0x141133ff9 sub_141123260
 *   0x141134024 (indirect)
 *   0x141134026 sub_141123240
 *   0x141134032 sub_141123260
 *   0x141134060 (indirect)
 *   0x141134062 sub_141123240
 *   0x1411340c9 sub_141123260
 *   0x1411340eb sub_141123260
 *   0x141134114 sub_141123260
 *   0x14113413b (indirect)
 *   0x141134140 sub_141123240
 *   0x141134155 __security_check_cookie
 * structure: 51 ifs, 0 switches, 9 loops, 20 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f48138 "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl..."
 *   0x141f48178 "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl"
 *   0x141f481c0 "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (win..."
 *   0x141f48210 "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n"
 *   0x141f48250 "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml..."
 *   0x141f48290 "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n"
 *   0x141f482d0 "OODLE ERROR : corruption : to_ptr == chunk_end\n"
 *   0x141f48300 "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl"
 *   0x141f48340 "OODLE ERROR : corruption : offsets_ptr == offsets_end\n"
 *   0x141f48378 "OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n"
 *   0x141f483e0 "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= 0\n"
 * globals:
 *   0x142398538 g_142398538 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_1411331c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411331c0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[6];
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411331c0_1) == 24, "");

// 0x1411331c0 sub_1411331c0 (4021 bytes)
// likely: the result (heuristic)
int8_t sub_1411331c0(void *a1, struct s_1411331c0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v16, v19, v22, v23, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v72, v73, v75, v77, v81, v82, v83, v84, v87, v89, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v105, v108, v112, v113, v116, v117, v118, v119, v120, v121, v122, v123, v124, v166, v168,
        v169, v170, v171, v172, v173, v174, v175, v176, v177, v182, v185, v188, v189, v190, v194, v197,
        v199, v200, v202, v204, v208, v211, v213, v217, v221, v223, v225, v227, v228, v229, v230, v231,
        v232, v233, v234, v235, v236, v237, v238;
    uint32_t v11, v13, v15, v18, v21, v24, v25, v26, v85, v102, v109, v115, v184, v193, v196, v207, v219;
    void *v14, *v17, *v20, *v27, *v78, *v80, *v88, *v90, *v101, *v111, *v114, *v125, *v126, *v127, *v128,
        *v129, *v130, *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139, *v141, *v142, *v143,
        *v145, *v146, *v149, *v150, *v153, *v154, *v155, *v157, *v159, *v160, *v161, *v163, *v167, *v181,
        *v183, *v186, *v191, *v201, *v203, *v205, *v206, *v212, *v216, *v218, *v222, *v226;
    int64_t v71, v74, v76, v103, v104, v107, v110, v165, v187, v195, v198, v210, v224;
    uint8_t v79, v106, v140, v144, v147, v148, v151, v152, v156, v158, v162, v192;
    struct s_1411331c0_1 *v86, *v164, *v209, *v220;
    int32_t v178, v214;
    uint128_t v179, v180, v215;
    uint8_t local_2a8[96];
    uint8_t local_248[528];

    v1 = (uint64_t)local_248 & 0xffffffffffffffc0;
    v2 = v1 + 512;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_2a8;
    v3 = v1 + 168;
    *(uint64_u *)v3 = a4;
    v4 = *(uint64_u *)(a1 + 24);
    v5 = v1 + 8;
    *(uint64_u *)v5 = a3;
    v6 = v1 + 128;
    *(uint64_u *)v6 = v4;
    v7 = *(uint64_u *)(a1 + 32);
    v8 = *(uint64_u *)(a1 + 40);
    *(uint64_u *)v1 = v8;
    v9 = v1 + 200;
    *(uint64_u *)v9 = v4 + (v7 << 2);
    v10 = v1 + 32;
    *(uint64_u *)v10 = *(uint64_u *)(a1 + 456);
    v11 = -a3;
    v12 = v1 + 448;
    *(uint64_u *)v12 = *(uint64_u *)(a1 + ((uint64_t)(v11 & 7) << 3) + 320);
    v13 = 1 - a3;
    v14 = *(ptr_u *)(a1 + ((uint64_t)(v13 & 0xf) << 3) + 56);
    *(uint64_u *)(v1 + 456) = *(uint64_u *)(a1 + ((uint64_t)(v13 & 7) << 3) + 320);
    v15 = 2 - a3;
    v16 = v1 + 328;
    *(ptr_u *)v16 = v14;
    v17 = *(ptr_u *)(a1 + ((uint64_t)(v15 & 0xf) << 3) + 56);
    *(uint64_u *)(v1 + 464) = *(uint64_u *)(a1 + ((uint64_t)(v15 & 7) << 3) + 320);
    v18 = 3 - a3;
    v19 = v1 + 336;
    *(ptr_u *)v19 = v17;
    v20 = *(ptr_u *)(a1 + ((uint64_t)(v18 & 0xf) << 3) + 56);
    *(uint64_u *)(v1 + 472) = *(uint64_u *)(a1 + ((uint64_t)(v18 & 7) << 3) + 320);
    v21 = 4 - a3;
    v22 = v1 + 24;
    *(ptr_u *)v22 = v20;
    v23 = v1 + 344;
    *(ptr_u *)v23 = v20;
    *(uint64_u *)(v1 + 480) = *(uint64_u *)(a1 + ((uint64_t)(v21 & 7) << 3) + 320);
    v24 = 5 - a3;
    *(uint64_u *)(v1 + 488) = *(uint64_u *)(a1 + ((uint64_t)(v24 & 7) << 3) + 320);
    v25 = 6 - a3;
    *(uint64_u *)(v1 + 496) = *(uint64_u *)(a1 + ((uint64_t)(v25 & 7) << 3) + 320);
    v26 = 7 - a3;
    *(uint64_u *)(v1 + 504) = *(uint64_u *)(a1 + ((uint64_t)(v26 & 7) << 3) + 320);
    v27 = *(ptr_u *)(a1 + ((uint64_t)(v11 & 0xf) << 3) + 56);
    v28 = v1 + 136;
    *(uint64_u *)v28 = v8 + (*(uint64_u *)(a1 + 48) << 2);
    v29 = *(uint64_u *)(a1 + ((uint64_t)(v21 & 0xf) << 3) + 56);
    v30 = v1 + 120;
    *(uint64_u *)v30 = v29;
    v31 = v1 + 352;
    *(uint64_u *)v31 = v29;
    v32 = v1 + 320;
    *(ptr_u *)v32 = v27;
    v33 = v1 + 288;
    *(uint64_u *)v33 = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)v33 + 8) = 0xfffffff8fffffff8;
    v34 = v1 + 152;
    *(uint64_u *)v34 = 0xfffffffffffffff8;
    *(uint32_u *)(v1 + 304) = 0xfffffff8;
    *(uint32_u *)(v1 + 308) = 0xfffffff8;
    *(uint32_u *)(v1 + 312) = 0xfffffff8;
    v35 = *(uint64_u *)(a1 + ((uint64_t)(v24 & 0xf) << 3) + 56);
    v36 = v1 + 112;
    *(uint64_u *)v36 = v35;
    v37 = v1 + 360;
    *(uint64_u *)v37 = v35;
    v38 = *(uint64_u *)(a1 + ((uint64_t)(v25 & 0xf) << 3) + 56);
    v39 = v1 + 104;
    *(uint64_u *)v39 = v38;
    v40 = v1 + 368;
    *(uint64_u *)v40 = v38;
    v41 = *(uint64_u *)(a1 + ((uint64_t)(v26 & 0xf) << 3) + 56);
    v42 = v1 + 96;
    *(uint64_u *)v42 = v41;
    v43 = v1 + 376;
    *(uint64_u *)v43 = v41;
    v44 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffff8 - *(uint64_u *)v5) & 0xf) << 3) + 56);
    v45 = (uint32_t)(0xfffffffffffffff9 - *(uint64_u *)v5) & 0xf;
    v46 = v1 + 88;
    *(uint64_u *)v46 = v44;
    v47 = v1 + 384;
    *(uint64_u *)v47 = v44;
    v48 = *(uint64_u *)(a1 + (v45 << 3) + 56);
    v49 = v1 + 16;
    *(uint64_u *)v49 = v48;
    v50 = v1 + 392;
    *(uint64_u *)v50 = v48;
    v51 = *(uint64_u *)v5;
    v52 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffa - v51) & 0xf) << 3) + 56);
    v53 = v1 + 80;
    *(uint64_u *)v53 = v52;
    v54 = v1 + 400;
    *(uint64_u *)v54 = v52;
    v55 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffb - v51) & 0xf) << 3) + 56);
    v56 = v1 + 72;
    *(uint64_u *)v56 = v55;
    v57 = v1 + 408;
    *(uint64_u *)v57 = v55;
    v58 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffc - v51) & 0xf) << 3) + 56);
    v59 = v1 + 64;
    *(uint64_u *)v59 = v58;
    v60 = v1 + 416;
    *(uint64_u *)v60 = v58;
    v61 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffd - v51) & 0xf) << 3) + 56);
    v62 = v1 + 56;
    *(uint64_u *)v62 = v61;
    v63 = v1 + 424;
    *(uint64_u *)v63 = v61;
    v64 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffe - v51) & 0xf) << 3) + 56);
    v65 = v1 + 48;
    *(uint64_u *)v65 = v64;
    v66 = v1 + 432;
    *(uint64_u *)v66 = v64;
    v67 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xffffffffffffffff - v51) & 0xf) << 3) + 56);
    v68 = v1 + 40;
    *(uint64_u *)v68 = v67;
    v69 = v1 + 440;
    *(uint64_u *)v69 = v67;
    v70 = *(uint64_u *)v3;
    if ((int64_t)(v70 - v51) >= 16) {
        v51 = v70 - 16;
        *(uint64_u *)v5 = v51;
    }
    v71 = *(uint64_u *)v10;
    v72 = *(uint64_u *)v1;
    v73 = v1 + 160;
    *(uint64_u *)v73 = v70 - 8;
    v74 = v71 - ((int64_t)(v51 - (uint64_t)a2) >> 6);
    v75 = v12 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
    v76 = v74 < 1 ? 0 : v74;
    v77 = 0xfffffffffffffff8;
    for (;;) {
        v78 = *(ptr_u *)v75;
        if (v71 > v76) {
            v79 = *(uint8_t *)v78;
            *(ptr_u *)v75 = v78 + 1;
            v80 = *(ptr_u *)v6;
            v81 = (uint64_t)v79 >> 5;
            v82 = (uint64_t)((uint32_t)v79 & 7) + 2;
            v83 = v1 + 144;
            *(uint64_u *)v83 = v81;
            v71 = v71 - 1;
            v84 = v1 + 192;
            *(uint64_u *)v84 = v82;
            v85 = (uint32_t)v79 & 0x18;
            *(uint32_u *)(v1 + 316) = *(uint32_u *)v80;
            *(uint64_u *)v10 = v71;
            if (v85 != 24) {
                if (v85 == 0) {
                    v86 = a2;
                } else {
                    v87 = v32 + ((uint64_t)((uint32_t)(uint64_t)a2 & 0xf) << 3);
                    v88 = *(ptr_u *)v87;
                    a2->f0x0_8 = *(uint8_t *)((void *)a2 + v77) + *(uint8_t *)v88;
                    *(ptr_u *)v87 = v88 + 1;
                    v89 = v32 + ((uint64_t)((uint32_t)(uint64_t)&a2->f0x1_8 & 0xf) << 3);
                    v90 = *(ptr_u *)v89;
                    a2->f0x1_8 = *(uint8_t *)((void *)a2 + 1 + v77) + *(uint8_t *)v90;
                    v91 = v85 == 16;
                    *(ptr_u *)v89 = v90 + v91;
                    v92 = *(uint64_u *)v50;
                    v20 = *(ptr_u *)v23;
                    v17 = *(ptr_u *)v19;
                    v14 = *(ptr_u *)v16;
                    v27 = *(ptr_u *)v32;
                    *(uint64_u *)v68 = *(uint64_u *)v69;
                    *(uint64_u *)v65 = *(uint64_u *)v66;
                    *(uint64_u *)v62 = *(uint64_u *)v63;
                    v93 = *(uint64_u *)v60;
                    *(uint64_u *)v49 = v92;
                    v94 = *(uint64_u *)v43;
                    *(uint64_u *)v59 = v93;
                    v95 = *(uint64_u *)v57;
                    *(uint64_u *)v42 = v94;
                    v96 = *(uint64_u *)v40;
                    *(uint64_u *)v56 = v95;
                    v97 = *(uint64_u *)v54;
                    *(uint64_u *)v39 = v96;
                    v98 = *(uint64_u *)v37;
                    *(uint64_u *)v53 = v97;
                    v99 = *(uint64_u *)v47;
                    *(uint64_u *)v36 = v98;
                    v100 = *(uint64_u *)v31;
                    *(uint64_u *)v46 = v99;
                    *(uint64_u *)v30 = v100;
                    *(ptr_u *)v22 = v20;
                    v86 = (void *)a2 + 1 + v91;
                    v81 = *(uint64_u *)v83;
                }
            } else {
                v101 = *(ptr_u *)v1;
                v102 = *(uint32_u *)v101;
                *(ptr_u *)v1 = v101 + 4;
                if (v102 <= v85) {
                    v103 = v102;
                } else {
                    v104 = v51 - (uint64_t)a2;
                    if (v104 < (int64_t)(uint64_t)v102) {
                        sub_141123260();
                        v105 = *(uint64_u *)&g_142398538;
                        if (v105 == 0) goto L_b89;
                        ((fn_t)v105)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 352, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl)\n") /* likely */;
                        sub_141123240();
                        v106 = 0;
                        break;
                    }
                    v107 = v71 - ((int64_t)(v104 - (uint64_t)v102) >> 6);
                    v76 = v107 < 1 ? 0 : v107;
                    v108 = v1 + 184;
                    *(uint64_u *)v108 = v76;
                    v109 = (uint32_t)(uint64_t)a2 & 0xf;
                    if (v109 == 0) {
                        v110 = v102;
                        v111 = *(ptr_u *)v30;
                    } else {
                        v112 = v109;
                        v110 = v102;
                        for (;;) {
                            v113 = v1 + (v112 << 3) + 320;
                            v114 = *(ptr_u *)v113;
                            v110 = v110 - 1;
                            a2->f0x0_8 = *(uint8_t *)((void *)a2 + v77) + *(uint8_t *)v114;
                            *(ptr_u *)v113 = v114 + 1;
                            v115 = (uint32_t)(uint64_t)&a2->f0x1_8 & 0xf;
                            if (v115 != 0) {
                                v112 = v115;
                                a2 = (void *)a2 + 1;
                            } else {
                                break;
                            }
                        }
                        v116 = *(uint64_u *)v50;
                        v111 = *(ptr_u *)v31;
                        v20 = *(ptr_u *)v23;
                        v17 = *(ptr_u *)v19;
                        v14 = *(ptr_u *)v16;
                        v27 = *(ptr_u *)v32;
                        *(uint64_u *)v68 = *(uint64_u *)v69;
                        *(uint64_u *)v65 = *(uint64_u *)v66;
                        *(uint64_u *)v62 = *(uint64_u *)v63;
                        *(uint64_u *)v59 = *(uint64_u *)v60;
                        v117 = *(uint64_u *)v57;
                        *(uint64_u *)v49 = v116;
                        v118 = *(uint64_u *)v43;
                        *(uint64_u *)v56 = v117;
                        v119 = *(uint64_u *)v54;
                        *(uint64_u *)v42 = v118;
                        v120 = *(uint64_u *)v40;
                        *(uint64_u *)v53 = v119;
                        v121 = *(uint64_u *)v47;
                        *(uint64_u *)v39 = v120;
                        v122 = *(uint64_u *)v37;
                        *(uint64_u *)v46 = v121;
                        *(uint64_u *)v36 = v122;
                        *(ptr_u *)v30 = v111;
                        *(ptr_u *)v22 = v20;
                        a2 = (void *)a2 + 1;
                    }
                    v103 = (uint32_t)v110 & 0xf;
                    v123 = v110 >> 4;
                    v124 = v1 + 176;
                    *(uint64_u *)v124 = v103;
                    if (v123 != 0) {
                        v125 = (void *)a2 + (v77 + 2);
                        v126 = *(ptr_u *)v36;
                        v127 = *(ptr_u *)v39;
                        v128 = *(ptr_u *)v42;
                        v129 = *(ptr_u *)v46;
                        for (;;) {
                            v130 = v27 + 1;
                            a2->f0x0_8 = *(uint8_t *)(v125 - 2) + *(uint8_t *)v27;
                            v131 = v14 + 1;
                            v132 = v125 - v77;
                            *(uint8_t *)(v132 - 1) = *(uint8_t *)(v125 - 1) + *(uint8_t *)v14;
                            v133 = v17 + 1;
                            *(uint8_t *)v132 = *(uint8_t *)v125 + *(uint8_t *)v17;
                            v134 = v20 + 1;
                            *(uint8_t *)(v132 + 1) = *(uint8_t *)(v125 + 1) + *(uint8_t *)v20;
                            v135 = v111 + 1;
                            *(uint8_t *)(v132 + 2) = *(uint8_t *)(v125 + 2) + *(uint8_t *)v111;
                            v136 = v126 + 1;
                            *(uint8_t *)(v132 + 3) = *(uint8_t *)(v125 + 3) + *(uint8_t *)v126;
                            v137 = v127 + 1;
                            *(uint8_t *)(v132 + 4) = *(uint8_t *)(v125 + 4) + *(uint8_t *)v127;
                            v138 = v128 + 1;
                            *(uint8_t *)(v132 + 5) = *(uint8_t *)(v125 + 5) + *(uint8_t *)v128;
                            v139 = v129 + 1;
                            *(uint8_t *)(v132 + 6) = *(uint8_t *)(v125 + 6) + *(uint8_t *)v129;
                            v140 = *(uint8_t *)(v125 + 7);
                            *(ptr_u *)v22 = v134;
                            *(ptr_u *)v23 = v134;
                            v141 = *(ptr_u *)v49;
                            *(ptr_u *)v31 = v135;
                            *(ptr_u *)v37 = v136;
                            *(ptr_u *)v40 = v137;
                            *(uint8_t *)(v132 + 7) = v140 + *(uint8_t *)v141;
                            v142 = *(ptr_u *)v53;
                            v143 = v141 + 1;
                            *(ptr_u *)v49 = v143;
                            *(ptr_u *)v50 = v143;
                            v144 = *(uint8_t *)(v125 + 8) + *(uint8_t *)v142;
                            v145 = v142 + 1;
                            *(ptr_u *)v53 = v145;
                            *(ptr_u *)v54 = v145;
                            v146 = *(ptr_u *)v56;
                            *(uint8_t *)(v132 + 8) = v144;
                            v147 = *(uint8_t *)(v125 + 9);
                            *(ptr_u *)v43 = v138;
                            v148 = v147 + *(uint8_t *)v146;
                            v149 = v146 + 1;
                            *(ptr_u *)v56 = v149;
                            *(ptr_u *)v57 = v149;
                            v150 = *(ptr_u *)v59;
                            *(uint8_t *)(v132 + 9) = v148;
                            v151 = *(uint8_t *)(v125 + 10);
                            *(ptr_u *)v47 = v139;
                            v152 = v151 + *(uint8_t *)v150;
                            v153 = v150 + 1;
                            *(ptr_u *)v59 = v153;
                            *(ptr_u *)v60 = v153;
                            v154 = *(ptr_u *)v62;
                            *(uint8_t *)(v132 + 10) = v152;
                            v155 = v154 + 1;
                            *(uint8_t *)(v132 + 11) = *(uint8_t *)(v125 + 11) + *(uint8_t *)v154;
                            v156 = *(uint8_t *)(v125 + 12);
                            *(ptr_u *)v62 = v155;
                            *(ptr_u *)v63 = v155;
                            v157 = *(ptr_u *)v65;
                            v158 = v156 + *(uint8_t *)v157;
                            v159 = v157 + 1;
                            *(ptr_u *)v65 = v159;
                            *(ptr_u *)v66 = v159;
                            v160 = *(ptr_u *)v68;
                            *(uint8_t *)(v132 + 12) = v158;
                            v161 = v125 + 16;
                            v162 = *(uint8_t *)(v125 + 13) + *(uint8_t *)v160;
                            v163 = v160 + 1;
                            *(ptr_u *)v68 = v163;
                            *(ptr_u *)v69 = v163;
                            v20 = *(ptr_u *)v22;
                            *(uint8_t *)(v161 - v77 - 3) = v162;
                            if (v123 != 1) {
                                v125 = v161;
                                v27 = v130;
                                a2 = (void *)a2 + 16;
                                v14 = v131;
                                v17 = v133;
                                v111 = v135;
                                v126 = v136;
                                v127 = v137;
                                v128 = v138;
                                v129 = v139;
                                v123 = v123 - 1;
                            } else {
                                break;
                            }
                        }
                        *(ptr_u *)v46 = v139;
                        v76 = *(uint64_u *)v108;
                        *(ptr_u *)v42 = v138;
                        v103 = *(uint64_u *)v124;
                        *(ptr_u *)v39 = v137;
                        v77 = *(uint64_u *)v34;
                        *(ptr_u *)v36 = v136;
                        v82 = *(uint64_u *)v84;
                        *(ptr_u *)v32 = v130;
                        *(ptr_u *)v16 = v131;
                        *(ptr_u *)v19 = v133;
                        *(ptr_u *)v30 = v135;
                        a2 = (void *)a2 + 16;
                        v27 = v130;
                        v14 = v131;
                        v17 = v133;
                    }
                    v71 = *(uint64_u *)v10;
                }
                if (v103 == 0) {
                    v86 = (void *)a2 + v103;
                    v72 = *(uint64_u *)v1;
                    v20 = *(ptr_u *)v22;
                    v81 = *(uint64_u *)v83;
                } else {
                    v164 = a2;
                    v165 = v103;
                    do {
                        v166 = v32 + ((uint64_t)((uint32_t)(uint64_t)v164 & 0xf) << 3);
                        v167 = *(ptr_u *)v166;
                        v164->f0x0_8 = *(uint8_t *)((void *)v164 + v77) + *(uint8_t *)v167;
                        *(ptr_u *)v166 = v167 + 1;
                        v164 = (void *)v164 + 1;
                        v165 = v165 - 1;
                    } while (v165 != 0);
                    v168 = *(uint64_u *)v50;
                    v20 = *(ptr_u *)v23;
                    v17 = *(ptr_u *)v19;
                    v14 = *(ptr_u *)v16;
                    v27 = *(ptr_u *)v32;
                    v72 = *(uint64_u *)v1;
                    *(uint64_u *)v68 = *(uint64_u *)v69;
                    *(uint64_u *)v65 = *(uint64_u *)v66;
                    *(uint64_u *)v62 = *(uint64_u *)v63;
                    v169 = *(uint64_u *)v60;
                    *(uint64_u *)v49 = v168;
                    v170 = *(uint64_u *)v43;
                    *(uint64_u *)v59 = v169;
                    v171 = *(uint64_u *)v57;
                    *(uint64_u *)v42 = v170;
                    v172 = *(uint64_u *)v40;
                    *(uint64_u *)v56 = v171;
                    v173 = *(uint64_u *)v54;
                    *(uint64_u *)v39 = v172;
                    v174 = *(uint64_u *)v37;
                    *(uint64_u *)v53 = v173;
                    v175 = *(uint64_u *)v47;
                    *(uint64_u *)v36 = v174;
                    v176 = *(uint64_u *)v31;
                    *(uint64_u *)v46 = v175;
                    *(uint64_u *)v30 = v176;
                    *(ptr_u *)v22 = v20;
                    v86 = (void *)a2 + v103;
                    v81 = *(uint64_u *)v83;
                }
            }
            v177 = v1 + (v81 << 2);
            v178 = *(uint32_u *)(v177 + 288);
            v179 = *(uint128_u *)(v177 + 256);
            *(uint64_u *)v34 = v178;
            v180 = *(uint128_u *)(v177 + 272);
            *(uint128_u *)(v177 + 260) = v179;
            *(uint128_u *)(v177 + 276) = v180;
            *(uint32_u *)v33 = v178;
            *(uint64_u *)v6 = *(uint64_u *)v6 + (v81 == 7 ? (uint32_t)4 : 0);
            if ((uint64_t)v178 < a5 - (uint64_t)v86) goto L_b42;
            v181 = (void *)v86 + v178;
            if (v82 != 9) {
                v51 = *(uint64_u *)v5;
                v86->f0x0_64 = *(uint64_u *)v181;
                a2 = (void *)v86 + v82;
                v75 = v12 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
                v77 = v178;
                continue;
            }
            v182 = *(uint64_u *)v28;
            if (v182 <= v72) goto L_b40;
            v183 = (void *)(v182 - 4);
            *(ptr_u *)v28 = v183;
            v184 = *(uint32_u *)v183 + 6;
            a2 = (void *)v86 + v184;
            v86->f0x0_64 = *(uint64_u *)v181;
            v86->f0x8_64 = *(uint64_u *)(v181 + 8);
            if (v184 >= 17) {
                if (*(uint64_u *)v73 - (uint64_t)v86 < v184) goto L_b38;
                v86->f0x10_64 = *(uint64_u *)(v181 + 16);
                v185 = (uint64_t)v86 + 24;
                v186 = v181 + 24;
                while (v185 < (uint64_t)a2) {
                    *(uint64_u *)v185 = *(uint64_u *)v186;
                    v185 = v185 + 8;
                    v186 = v186 + 8;
                }
                v187 = v71 - ((int64_t)(*(uint64_u *)v5 - (uint64_t)a2) >> 6);
                v76 = v187 < 1 ? 0 : v187;
            }
            v75 = v12 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
            v51 = *(uint64_u *)v5;
            v77 = v178;
            continue;
        }
        v188 = *(uint64_u *)v6;
        v189 = (uint32_t)(uint64_t)a2 & 7;
        v190 = v12 + (v189 << 3);
        v191 = *(ptr_u *)v190;
        if (v71 >= 1) {
            for (;;) {
                v192 = *(uint8_t *)v191;
                *(ptr_u *)v190 = v191 + 1;
                *(uint32_u *)(v1 + 316) = *(uint32_u *)v188;
                v193 = (uint32_t)v192 & 7;
                v194 = (uint64_t)v192 >> 5;
                *(uint64_u *)v10 = v71 - 1;
                v195 = v51 - (uint64_t)a2;
                v196 = (uint32_t)v192 & 0x18;
                if (v196 != 24) {
                    if (v196 == 0) {
                        if (v195 < 0) {
                            sub_141123260();
                            v197 = *(uint64_u *)&g_142398538;
                            if (v197 == 0) goto L_b89;
                            ((fn_t)v197)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 432, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= 0\n") /* likely */;
                            sub_141123240();
                            v106 = 0;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2a8) /* likely */;
                            return v106;
                        }
                    } else {
                        v198 = (uint64_t)v196 >> 3;
                        if (v195 < v198) {
                            sub_141123260();
                            v199 = *(uint64_u *)&g_142398538;
                            if (v199 == 0) goto L_b89;
                            ((fn_t)v199)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 403, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                            sub_141123240();
                            v106 = 0;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2a8) /* likely */;
                            return v106;
                        }
                        v200 = v32 + ((uint64_t)((uint32_t)(uint64_t)a2 & 0xf) << 3);
                        v201 = *(ptr_u *)v200;
                        a2->f0x0_8 = *(uint8_t *)((void *)a2 + v77) + *(uint8_t *)v201;
                        *(ptr_u *)v200 = v201 + 1;
                        v202 = v32 + ((uint64_t)((uint32_t)(uint64_t)&a2->f0x1_8 & 0xf) << 3);
                        v203 = *(ptr_u *)v202;
                        a2->f0x1_8 = *(uint8_t *)((void *)a2 + 1 + v77) + *(uint8_t *)v203;
                        v204 = v198 == 2;
                        *(ptr_u *)v202 = v203 + v204;
                        a2 = (void *)a2 + 1 + v204;
                    }
                    v205 = *(ptr_u *)v1;
                } else {
                    v206 = *(ptr_u *)v1;
                    v207 = *(uint32_u *)v206;
                    v205 = v206 + 4;
                    *(ptr_u *)v1 = v205;
                    if (v195 < (int64_t)(uint64_t)v207) {
                        sub_141123260();
                        v208 = *(uint64_u *)&g_142398538;
                        if (v208 == 0) goto L_b89;
                        ((fn_t)v208)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 346, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                        sub_141123240();
                        v106 = 0;
                        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2a8) /* likely */;
                        return v106;
                    }
                    if (v207 != 0) {
                        v209 = a2;
                        v210 = v207;
                        do {
                            v211 = v32 + ((uint64_t)((uint32_t)(uint64_t)v209 & 0xf) << 3);
                            v212 = *(ptr_u *)v211;
                            v209->f0x0_8 = *(uint8_t *)((void *)v209 + v77) + *(uint8_t *)v212;
                            *(ptr_u *)v211 = v212 + 1;
                            v209 = (void *)v209 + 1;
                            v210 = v210 - 1;
                        } while (v210 != 0);
                    }
                    a2 = (void *)a2 + v207;
                }
                v213 = v1 + (v194 << 2);
                v214 = *(uint32_u *)(v213 + 288);
                v215 = *(uint128_u *)(v213 + 272);
                *(uint128_u *)(v213 + 260) = *(uint128_u *)(v213 + 256);
                *(uint128_u *)(v213 + 276) = v215;
                *(uint32_u *)v33 = v214;
                v188 = v188 + (v194 == 7 ? (uint32_t)4 : 0);
                if ((uint64_t)v214 < a5 - (uint64_t)a2) goto L_b42;
                v216 = (void *)a2 + v214;
                if (v193 != 7) {
                    a2->f0x0_64 = *(uint64_u *)v216;
                    a2 = (void *)a2 + ((uint64_t)v193 + 2);
                    v189 = (uint32_t)(uint64_t)a2 & 7;
                    v190 = v12 + (v189 << 3);
                    v191 = *(ptr_u *)v190;
                } else {
                    v217 = *(uint64_u *)v28;
                    if (v217 <= (uint64_t)v205) goto L_b40;
                    v218 = (void *)(v217 - 4);
                    *(ptr_u *)v28 = v218;
                    v219 = *(uint32_u *)v218 + 6;
                    v220 = (void *)a2 + v219;
                    a2->f0x0_64 = *(uint64_u *)v216;
                    a2->f0x8_64 = *(uint64_u *)(v216 + 8);
                    v189 = (uint32_t)(uint64_t)v220 & 7;
                    v190 = v12 + (v189 << 3);
                    v191 = *(ptr_u *)v190;
                    if (v219 >= 17) {
                        if (*(uint64_u *)v73 - (uint64_t)a2 < v219) goto L_b38;
                        v189 = *(uint64_u *)(v216 + 16);
                        a2->f0x10_64 = v189;
                        v221 = (uint64_t)a2 + 24;
                        v222 = v216 + 24;
                        while (v221 < (uint64_t)v220) {
                            v189 = *(uint64_u *)v222;
                            *(uint64_u *)v221 = v189;
                            v221 = v221 + 8;
                            v222 = v222 + 8;
                        }
                    }
                    a2 = v220;
                }
                v71 = *(uint64_u *)v10;
                if (v71 < 1) {
                    v77 = v214;
                    v72 = *(uint64_u *)v1;
                    break;
                }
                v51 = *(uint64_u *)v5;
                v77 = v214;
            }
        }
        v223 = *(uint64_u *)v3;
        if ((uint64_t)a2 >= v223) {
            if ((uint64_t)a2 == v223) goto L_b79;
        } else {
            v224 = v223 - (uint64_t)a2;
            if (v224 >= 1) {
                for (;;) {
                    v225 = v32 + ((uint64_t)((uint32_t)(uint64_t)a2 & 0xf) << 3);
                    v226 = *(ptr_u *)v225;
                    a2->f0x0_8 = *(uint8_t *)((void *)a2 + v77) + *(uint8_t *)v226;
                    v189 = (uint64_t)v226 + 1;
                    *(uint64_u *)v225 = v189;
                    if (v224 == 1) goto L_b79;
                    a2 = (void *)a2 + 1;
                    v224 = v224 - 1;
                }
            }
        }
        sub_141123260();
        v227 = *(uint64_u *)&g_142398538;
        if (v227 == 0) goto L_b89;
        v228 = 408;
        v229 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
        ((fn_t)v227)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v228, v229) /* likely */;
        goto L_b89;
    L_b79:
        if (v188 != *(uint64_u *)v9) {
            sub_141123260();
            v230 = *(uint64_u *)&g_142398538;
            if (v230 == 0) goto L_b89;
            v231 = 417;
            v232 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
            ((fn_t)v230)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v231, v232) /* likely */;
            goto L_b89;
        }
        if (v72 == *(uint64_u *)v28) {
            v106 = 1;
            break;
        }
        sub_141123260();
        v233 = *(uint64_u *)&g_142398538;
        if (v233 == 0) goto L_b89;
        v234 = 418;
        v235 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
        ((fn_t)v233)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v234, v235) /* likely */;
        goto L_b89;
    L_b38:
        sub_141123260();
        v236 = *(uint64_u *)&g_142398538;
        if (v236 == 0) goto L_b89;
        ((fn_t)v236)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
        sub_141123240();
        v106 = 0;
        break;
    }
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2a8) /* likely */;
    return v106;
L_b40:
    sub_141123260();
    v237 = *(uint64_u *)&g_142398538;
    if (v237 != 0) {
        ((fn_t)v237)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v106 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2a8) /* likely */;
        return v106;
    L_b42:
        sub_141123260();
        v238 = *(uint64_u *)&g_142398538;
        if (v238 == 0) goto L_b89;
        ((fn_t)v238)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
        sub_141123240();
        v106 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2a8) /* likely */;
        return v106;
    }
L_b89:
    sub_141123240();
    v106 = 0;
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2a8) /* likely */;
    return v106;
}
