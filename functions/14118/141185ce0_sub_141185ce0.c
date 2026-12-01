/* sub_141185ce0 @ 0x141185ce0
 * 4085 bytes, 94 blocks, 903 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141186877 sub_141123260
 *   0x1411868a2 (indirect)
 *   0x1411868a4 sub_141123240
 *   0x1411868b0 sub_141123260
 *   0x1411868e0 (indirect)
 *   0x1411868e2 sub_141123240
 *   0x1411868ee sub_141123260
 *   0x141186920 (indirect)
 *   0x141186922 sub_141123240
 *   0x14118692e sub_141123260
 *   0x141186960 (indirect)
 *   0x141186962 sub_141123240
 *   0x141186b20 sub_141123260
 *   0x141186b4b (indirect)
 *   0x141186b4d sub_141123240
 *   0x141186b59 sub_141123260
 *   0x141186b84 (indirect)
 *   0x141186b86 sub_141123240
 *   0x141186b92 sub_141123260
 *   0x141186bc0 (indirect)
 *   0x141186bc2 sub_141123240
 *   0x141186c29 sub_141123260
 *   0x141186c4b sub_141123260
 *   0x141186c74 sub_141123260
 *   0x141186c9b (indirect)
 *   0x141186ca0 sub_141123240
 *   0x141186cb5 __security_check_cookie
 * structure: 52 ifs, 0 switches, 9 loops, 19 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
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
 *   0x141f4c7e0 g_141f4c7e0 read|addr|indexed 8
 *   0x142398538 g_142398538 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_141185ce0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141185ce0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141185ce0_1) == 24, "");

// 0x141185ce0 sub_141185ce0 (4085 bytes)
// likely: the result (heuristic)
int8_t sub_141185ce0(void *a1, struct s_141185ce0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v13, v15, v19, v22, v25, v26, v29, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v73, v74, v75, v80, v83, v84, v85, v86, v88, v90, v91, v92, v93, v94, v95, v96, v97, v102, v105,
        v109, v110, v113, v114, v115, v116, v117, v118, v119, v157, v159, v160, v161, v162, v163, v164,
        v165, v166, v168, v170, v172, v175, v176, v177, v180, v185, v187, v188, v190, v192, v196, v199,
        v202, v206, v208, v210, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223;
    uint32_t v11, v14, v16, v18, v21, v24, v27, v28, v82, v99, v106, v112, v181, v182, v183, v195, v204;
    void *v12, *v17, *v20, *v23, *v30, *v76, *v87, *v89, *v98, *v108, *v111, *v120, *v121, *v122, *v123,
        *v124, *v125, *v126, *v127, *v128, *v129, *v130, *v131, *v132, *v133, *v135, *v136, *v137, *v138,
        *v140, *v141, *v143, *v144, *v146, *v147, *v149, *v150, *v152, *v154, *v158, *v167, *v169, *v173,
        *v178, *v189, *v191, *v193, *v194, *v200, *v201, *v203, *v207, *v211;
    int64_t v72, v77, v78, v100, v101, v104, v107, v156, v174, v184, v186, v198, v209;
    uint128_t v79;
    uint8_t v81, v103, v134, v139, v142, v145, v148, v151, v153, v179;
    struct s_141185ce0_1 *v155, *v171, *v197, *v205;
    uint8_t local_2a8[96];
    uint8_t local_248[528];

    v1 = (uint64_t)local_248 & 0xffffffffffffffc0;
    v2 = v1 + 512;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_2a8;
    v3 = v1 + 160;
    *(uint64_u *)v3 = a4;
    v4 = *(uint64_u *)(a1 + 24);
    v5 = v1 + 8;
    *(uint64_u *)v5 = a3;
    v6 = v1 + 120;
    *(uint64_u *)v6 = v4;
    v7 = *(uint64_u *)(a1 + 32);
    v8 = *(uint64_u *)(a1 + 40);
    *(uint64_u *)v1 = v8;
    v9 = v1 + 192;
    *(uint64_u *)v9 = v4 + (v7 << 2);
    v10 = v1 + 32;
    *(uint64_u *)v10 = *(uint64_u *)(a1 + 456);
    v11 = -a3;
    v12 = *(ptr_u *)(a1 + ((uint64_t)(v11 & 0xf) << 3) + 56);
    v13 = v1 + 448;
    *(uint64_u *)v13 = *(uint64_u *)(a1 + ((uint64_t)(v11 & 7) << 3) + 320);
    v14 = 1 - a3;
    v15 = v1 + 320;
    *(ptr_u *)v15 = v12;
    *(uint64_u *)(v1 + 456) = *(uint64_u *)(a1 + ((uint64_t)(v14 & 7) << 3) + 320);
    v16 = 2 - a3;
    v17 = *(ptr_u *)(a1 + ((uint64_t)(v16 & 0xf) << 3) + 56);
    *(uint64_u *)(v1 + 464) = *(uint64_u *)(a1 + ((uint64_t)(v16 & 7) << 3) + 320);
    v18 = 3 - a3;
    v19 = v1 + 336;
    *(ptr_u *)v19 = v17;
    v20 = *(ptr_u *)(a1 + ((uint64_t)(v18 & 0xf) << 3) + 56);
    *(uint64_u *)(v1 + 472) = *(uint64_u *)(a1 + ((uint64_t)(v18 & 7) << 3) + 320);
    v21 = 4 - a3;
    v22 = v1 + 344;
    *(ptr_u *)v22 = v20;
    v23 = *(ptr_u *)(a1 + ((uint64_t)(v21 & 0xf) << 3) + 56);
    *(uint64_u *)(v1 + 480) = *(uint64_u *)(a1 + ((uint64_t)(v21 & 7) << 3) + 320);
    v24 = 5 - a3;
    v25 = v1 + 24;
    *(ptr_u *)v25 = v23;
    v26 = v1 + 352;
    *(ptr_u *)v26 = v23;
    *(uint64_u *)(v1 + 488) = *(uint64_u *)(a1 + ((uint64_t)(v24 & 7) << 3) + 320);
    v27 = 6 - a3;
    *(uint64_u *)(v1 + 496) = *(uint64_u *)(a1 + ((uint64_t)(v27 & 7) << 3) + 320);
    v28 = 7 - a3;
    *(uint64_u *)(v1 + 504) = *(uint64_u *)(a1 + ((uint64_t)(v28 & 7) << 3) + 320);
    v29 = v8 + (*(uint64_u *)(a1 + 48) << 2);
    v30 = *(ptr_u *)(a1 + ((uint64_t)(v14 & 0xf) << 3) + 56);
    v31 = v1 + 328;
    *(ptr_u *)v31 = v30;
    v32 = v1 + 128;
    *(uint64_u *)v32 = v29;
    v33 = *(uint64_u *)(a1 + ((uint64_t)(v24 & 0xf) << 3) + 56);
    v34 = v1 + 112;
    *(uint64_u *)v34 = v33;
    v35 = v1 + 360;
    *(uint64_u *)v35 = v33;
    v36 = v1 + 144;
    *(uint64_u *)v36 = 0xfffffffffffffff8;
    v37 = *(uint64_u *)(a1 + ((uint64_t)(v27 & 0xf) << 3) + 56);
    v38 = v1 + 104;
    *(uint64_u *)v38 = v37;
    v39 = v1 + 368;
    *(uint64_u *)v39 = v37;
    v40 = *(uint64_u *)(a1 + ((uint64_t)(v28 & 0xf) << 3) + 56);
    v41 = v1 + 96;
    *(uint64_u *)v41 = v40;
    v42 = v1 + 376;
    *(uint64_u *)v42 = v40;
    v43 = (uint32_t)(0xfffffffffffffff8 - *(uint64_u *)v5) & 0xf;
    v44 = v1 + 288;
    *(uint64_u *)v44 = 0x706050403020100;
    *(uint64_u *)((void *)v44 + 8) = 0;
    *(uint64_u *)(v1 + 256) = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)(v1 + 256) + 8) = 0xfffffff8fffffff8;
    *(uint32_u *)(v1 + 272) = 0xfffffff8;
    *(uint32_u *)(v1 + 276) = 0xfffffff8;
    v45 = *(uint64_u *)(a1 + (v43 << 3) + 56);
    v46 = (uint32_t)(0xfffffffffffffff9 - *(uint64_u *)v5) & 0xf;
    v47 = v1 + 88;
    *(uint64_u *)v47 = v45;
    v48 = v1 + 384;
    *(uint64_u *)v48 = v45;
    *(uint32_u *)(v1 + 280) = 0xfffffff8;
    v49 = *(uint64_u *)(a1 + (v46 << 3) + 56);
    v50 = v1 + 16;
    *(uint64_u *)v50 = v49;
    v51 = v1 + 392;
    *(uint64_u *)v51 = v49;
    v52 = *(uint64_u *)v5;
    v53 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffa - v52) & 0xf) << 3) + 56);
    v54 = v1 + 80;
    *(uint64_u *)v54 = v53;
    v55 = v1 + 400;
    *(uint64_u *)v55 = v53;
    v56 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffb - v52) & 0xf) << 3) + 56);
    v57 = v1 + 72;
    *(uint64_u *)v57 = v56;
    v58 = v1 + 408;
    *(uint64_u *)v58 = v56;
    v59 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffc - v52) & 0xf) << 3) + 56);
    v60 = v1 + 64;
    *(uint64_u *)v60 = v59;
    v61 = v1 + 416;
    *(uint64_u *)v61 = v59;
    v62 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffd - v52) & 0xf) << 3) + 56);
    v63 = v1 + 56;
    *(uint64_u *)v63 = v62;
    v64 = v1 + 424;
    *(uint64_u *)v64 = v62;
    v65 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffe - v52) & 0xf) << 3) + 56);
    v66 = v1 + 48;
    *(uint64_u *)v66 = v65;
    v67 = v1 + 432;
    *(uint64_u *)v67 = v65;
    v68 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xffffffffffffffff - v52) & 0xf) << 3) + 56);
    v69 = v1 + 40;
    *(uint64_u *)v69 = v68;
    v70 = v1 + 440;
    *(uint64_u *)v70 = v68;
    v71 = *(uint64_u *)v3;
    if ((int64_t)(v71 - v52) >= 16) {
        v52 = v71 - 16;
        *(uint64_u *)v5 = v52;
    }
    v72 = *(uint64_u *)v10;
    v73 = *(uint64_u *)v1;
    v74 = v1 + 152;
    *(uint64_u *)v74 = v71 - 8;
    v75 = v13 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
    v76 = *(ptr_u *)v75;
    v77 = v72 - ((int64_t)(v52 - (uint64_t)a2) >> 6);
    v78 = v77 < 1 ? 0 : v77;
    if (v72 <= v78) {
        v79 = 0x706050403020100;
        v80 = 0xfffffffffffffff8;
    } else {
        v79 = 0x706050403020100;
        v80 = 0xfffffffffffffff8;
        for (;;) {
            v81 = *(uint8_t *)v76;
            *(ptr_u *)v75 = v76 + 1;
            v72 = v72 - 1;
            *(uint64_u *)v10 = v72;
            v82 = (uint32_t)v81 & 0x18;
            v83 = v1 + 184;
            *(uint64_u *)v83 = (uint64_t)v81 >> 5;
            v84 = (uint64_t)((uint32_t)v81 & 7) + 2;
            v85 = v1 + 136;
            *(uint64_u *)v85 = v84;
            *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v79 >> 56) << 2) + 256) = *(uint32_u *)*(uint64_u *)v6;
            if (v82 != 24) {
                if (v82 != 0) {
                    v86 = v15 + ((uint64_t)((uint32_t)(uint64_t)a2 & 0xf) << 3);
                    v87 = *(ptr_u *)v86;
                    a2->f0x0_8 = *(uint8_t *)((void *)a2 + v80) + *(uint8_t *)v87;
                    *(ptr_u *)v86 = v87 + 1;
                    v88 = v15 + ((uint64_t)((uint32_t)(uint64_t)&a2->f0x1_8 & 0xf) << 3);
                    v89 = *(ptr_u *)v88;
                    a2->f0x1_8 = *(uint8_t *)((void *)a2 + 1 + v80) + *(uint8_t *)v89;
                    v90 = v82 == 16;
                    *(ptr_u *)v88 = v89 + v90;
                    v91 = *(uint64_u *)v51;
                    v23 = *(ptr_u *)v26;
                    v20 = *(ptr_u *)v22;
                    v17 = *(ptr_u *)v19;
                    v30 = *(ptr_u *)v31;
                    v12 = *(ptr_u *)v15;
                    *(uint64_u *)v69 = *(uint64_u *)v70;
                    *(uint64_u *)v66 = *(uint64_u *)v67;
                    *(uint64_u *)v63 = *(uint64_u *)v64;
                    *(uint64_u *)v60 = *(uint64_u *)v61;
                    v92 = *(uint64_u *)v58;
                    *(uint64_u *)v50 = v91;
                    v93 = *(uint64_u *)v42;
                    *(uint64_u *)v57 = v92;
                    v94 = *(uint64_u *)v55;
                    *(uint64_u *)v41 = v93;
                    v95 = *(uint64_u *)v39;
                    *(uint64_u *)v54 = v94;
                    v96 = *(uint64_u *)v48;
                    *(uint64_u *)v38 = v95;
                    v97 = *(uint64_u *)v35;
                    *(uint64_u *)v47 = v96;
                    *(uint64_u *)v34 = v97;
                    *(ptr_u *)v25 = v23;
                    a2 = (void *)a2 + 1 + v90;
                    v84 = *(uint64_u *)v85;
                }
            } else {
                v98 = *(ptr_u *)v1;
                v99 = *(uint32_u *)v98;
                *(ptr_u *)v1 = v98 + 4;
                if (v99 <= v82) {
                    v100 = v99;
                } else {
                    v101 = *(uint64_u *)v5 - (uint64_t)a2;
                    if (v101 < (int64_t)(uint64_t)v99) {
                        sub_141123260();
                        v102 = *(uint64_u *)&g_142398538;
                        if (v102 == 0) goto L_b91;
                        ((fn_t)v102)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 352, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl)\n") /* likely */;
                        sub_141123240();
                        v103 = 0;
                        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2a8) /* likely */;
                        return v103;
                    }
                    v104 = v72 - ((int64_t)(v101 - (uint64_t)v99) >> 6);
                    v78 = v104 < 1 ? 0 : v104;
                    v105 = v1 + 176;
                    *(uint64_u *)v105 = v78;
                    v106 = (uint32_t)(uint64_t)a2 & 0xf;
                    if (v106 == 0) {
                        v107 = v99;
                        v108 = *(ptr_u *)v34;
                    } else {
                        v109 = v106;
                        v107 = v99;
                        for (;;) {
                            v110 = v1 + (v109 << 3) + 320;
                            v111 = *(ptr_u *)v110;
                            v107 = v107 - 1;
                            a2->f0x0_8 = *(uint8_t *)((void *)a2 + v80) + *(uint8_t *)v111;
                            *(ptr_u *)v110 = v111 + 1;
                            v112 = (uint32_t)(uint64_t)&a2->f0x1_8 & 0xf;
                            if (v112 != 0) {
                                v109 = v112;
                                a2 = (void *)a2 + 1;
                            } else {
                                break;
                            }
                        }
                        v113 = *(uint64_u *)v51;
                        v108 = *(ptr_u *)v35;
                        v23 = *(ptr_u *)v26;
                        v20 = *(ptr_u *)v22;
                        v17 = *(ptr_u *)v19;
                        v30 = *(ptr_u *)v31;
                        v12 = *(ptr_u *)v15;
                        *(uint64_u *)v69 = *(uint64_u *)v70;
                        *(uint64_u *)v66 = *(uint64_u *)v67;
                        *(uint64_u *)v63 = *(uint64_u *)v64;
                        *(uint64_u *)v60 = *(uint64_u *)v61;
                        *(uint64_u *)v57 = *(uint64_u *)v58;
                        v114 = *(uint64_u *)v55;
                        *(uint64_u *)v50 = v113;
                        v115 = *(uint64_u *)v42;
                        *(uint64_u *)v54 = v114;
                        v116 = *(uint64_u *)v48;
                        *(uint64_u *)v41 = v115;
                        v117 = *(uint64_u *)v39;
                        *(uint64_u *)v47 = v116;
                        *(uint64_u *)v38 = v117;
                        *(ptr_u *)v34 = v108;
                        *(ptr_u *)v25 = v23;
                        a2 = (void *)a2 + 1;
                    }
                    v100 = (uint32_t)v107 & 0xf;
                    v118 = v107 >> 4;
                    v119 = v1 + 168;
                    *(uint64_u *)v119 = v100;
                    if (v118 != 0) {
                        v120 = (void *)a2 + (v80 + 2);
                        v121 = *(ptr_u *)v38;
                        v122 = *(ptr_u *)v41;
                        v123 = *(ptr_u *)v47;
                        for (;;) {
                            v124 = v12 + 1;
                            a2->f0x0_8 = *(uint8_t *)(v120 - 2) + *(uint8_t *)v12;
                            v125 = v30 + 1;
                            v126 = v120 - v80;
                            *(uint8_t *)(v126 - 1) = *(uint8_t *)(v120 - 1) + *(uint8_t *)v30;
                            v127 = v17 + 1;
                            *(uint8_t *)v126 = *(uint8_t *)v17 + *(uint8_t *)v120;
                            v128 = v20 + 1;
                            *(uint8_t *)(v126 + 1) = *(uint8_t *)(v120 + 1) + *(uint8_t *)v20;
                            v129 = v23 + 1;
                            *(uint8_t *)(v126 + 2) = *(uint8_t *)(v120 + 2) + *(uint8_t *)v23;
                            v130 = v108 + 1;
                            *(uint8_t *)(v126 + 3) = *(uint8_t *)(v120 + 3) + *(uint8_t *)v108;
                            v131 = v121 + 1;
                            *(uint8_t *)(v126 + 4) = *(uint8_t *)(v120 + 4) + *(uint8_t *)v121;
                            v132 = v122 + 1;
                            *(uint8_t *)(v126 + 5) = *(uint8_t *)(v120 + 5) + *(uint8_t *)v122;
                            v133 = v123 + 1;
                            *(uint8_t *)(v126 + 6) = *(uint8_t *)(v120 + 6) + *(uint8_t *)v123;
                            v134 = *(uint8_t *)(v120 + 7);
                            *(ptr_u *)v25 = v129;
                            *(ptr_u *)v26 = v129;
                            v135 = *(ptr_u *)v50;
                            *(ptr_u *)v35 = v130;
                            *(ptr_u *)v39 = v131;
                            *(ptr_u *)v42 = v132;
                            *(uint8_t *)(v126 + 7) = v134 + *(uint8_t *)v135;
                            v136 = *(ptr_u *)v54;
                            v137 = v135 + 1;
                            *(ptr_u *)v50 = v137;
                            *(ptr_u *)v51 = v137;
                            v138 = v136 + 1;
                            *(uint8_t *)(v126 + 8) = *(uint8_t *)(v120 + 8) + *(uint8_t *)v136;
                            v139 = *(uint8_t *)(v120 + 9);
                            *(ptr_u *)v54 = v138;
                            *(ptr_u *)v55 = v138;
                            v140 = *(ptr_u *)v57;
                            *(ptr_u *)v48 = v133;
                            v141 = v140 + 1;
                            *(uint8_t *)(v126 + 9) = v139 + *(uint8_t *)v140;
                            v142 = *(uint8_t *)(v120 + 10);
                            *(ptr_u *)v57 = v141;
                            *(ptr_u *)v58 = v141;
                            v143 = *(ptr_u *)v60;
                            v144 = v143 + 1;
                            *(uint8_t *)(v126 + 10) = v142 + *(uint8_t *)v143;
                            v145 = *(uint8_t *)(v120 + 11);
                            *(ptr_u *)v60 = v144;
                            *(ptr_u *)v61 = v144;
                            v146 = *(ptr_u *)v63;
                            v147 = v146 + 1;
                            *(uint8_t *)(v126 + 11) = v145 + *(uint8_t *)v146;
                            v148 = *(uint8_t *)(v120 + 12);
                            *(ptr_u *)v63 = v147;
                            *(ptr_u *)v64 = v147;
                            v149 = *(ptr_u *)v66;
                            v150 = v149 + 1;
                            *(uint8_t *)(v126 + 12) = v148 + *(uint8_t *)v149;
                            v151 = *(uint8_t *)(v120 + 13);
                            v120 = v120 + 16;
                            *(ptr_u *)v66 = v150;
                            *(ptr_u *)v67 = v150;
                            v152 = *(ptr_u *)v69;
                            v153 = v151 + *(uint8_t *)v152;
                            v154 = v152 + 1;
                            *(ptr_u *)v69 = v154;
                            *(ptr_u *)v70 = v154;
                            v23 = *(ptr_u *)v25;
                            *(uint8_t *)(v120 - v80 - 3) = v153;
                            if (v118 != 1) {
                                v12 = v124;
                                a2 = (void *)a2 + 16;
                                v30 = v125;
                                v17 = v127;
                                v20 = v128;
                                v108 = v130;
                                v121 = v131;
                                v122 = v132;
                                v123 = v133;
                                v118 = v118 - 1;
                            } else {
                                break;
                            }
                        }
                        *(ptr_u *)v47 = v133;
                        v78 = *(uint64_u *)v105;
                        *(ptr_u *)v41 = v132;
                        v100 = *(uint64_u *)v119;
                        *(ptr_u *)v38 = v131;
                        v80 = *(uint64_u *)v36;
                        *(ptr_u *)v15 = v124;
                        *(ptr_u *)v31 = v125;
                        *(ptr_u *)v19 = v127;
                        *(ptr_u *)v22 = v128;
                        *(ptr_u *)v34 = v130;
                        a2 = (void *)a2 + 16;
                        v12 = v124;
                        v30 = v125;
                        v17 = v127;
                        v20 = v128;
                    }
                    v72 = *(uint64_u *)v10;
                }
                if (v100 == 0) {
                    a2 = (void *)a2 + v100;
                    v73 = *(uint64_u *)v1;
                    v23 = *(ptr_u *)v25;
                    v84 = *(uint64_u *)v85;
                } else {
                    v155 = a2;
                    v156 = v100;
                    do {
                        v157 = v15 + ((uint64_t)((uint32_t)(uint64_t)v155 & 0xf) << 3);
                        v158 = *(ptr_u *)v157;
                        v155->f0x0_8 = *(uint8_t *)((void *)v155 + v80) + *(uint8_t *)v158;
                        *(ptr_u *)v157 = v158 + 1;
                        v155 = (void *)v155 + 1;
                        v156 = v156 - 1;
                    } while (v156 != 0);
                    v159 = *(uint64_u *)v51;
                    v23 = *(ptr_u *)v26;
                    v20 = *(ptr_u *)v22;
                    v17 = *(ptr_u *)v19;
                    v30 = *(ptr_u *)v31;
                    v12 = *(ptr_u *)v15;
                    v73 = *(uint64_u *)v1;
                    *(uint64_u *)v69 = *(uint64_u *)v70;
                    *(uint64_u *)v66 = *(uint64_u *)v67;
                    *(uint64_u *)v63 = *(uint64_u *)v64;
                    *(uint64_u *)v60 = *(uint64_u *)v61;
                    v160 = *(uint64_u *)v58;
                    *(uint64_u *)v50 = v159;
                    v161 = *(uint64_u *)v42;
                    *(uint64_u *)v57 = v160;
                    v162 = *(uint64_u *)v55;
                    *(uint64_u *)v41 = v161;
                    v163 = *(uint64_u *)v39;
                    *(uint64_u *)v54 = v162;
                    v164 = *(uint64_u *)v48;
                    *(uint64_u *)v38 = v163;
                    v165 = *(uint64_u *)v35;
                    *(uint64_u *)v47 = v164;
                    *(uint64_u *)v34 = v165;
                    *(ptr_u *)v25 = v23;
                    a2 = (void *)a2 + v100;
                    v84 = *(uint64_u *)v85;
                }
            }
            v166 = *(uint64_u *)v83;
            v79 = pshufb(*(uint128_u *)v44, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v166 << 3)));
            *(uint128_u *)v44 = v79;
            v80 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v79 << 2) + 256);
            *(uint64_u *)v36 = v80;
            *(uint64_u *)v6 = *(uint64_u *)v6 + (v166 == 7 ? (uint32_t)4 : 0);
            if (v80 < a5 - (uint64_t)a2) goto L_b52;
            v167 = (void *)a2 + v80;
            if (v84 != 9) {
                a2->f0x0_64 = *(uint64_u *)v167;
                a2 = (void *)a2 + v84;
                v75 = v13 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
            } else {
                v168 = *(uint64_u *)v32;
                if (v168 <= v73) goto L_b50;
                v169 = (void *)(v168 - 4);
                *(ptr_u *)v32 = v169;
                v170 = *(uint32_u *)v169 + 6;
                *(uint64_u *)v85 = v170;
                v171 = (void *)a2 + v170;
                a2->f0x0_64 = *(uint64_u *)v167;
                a2->f0x8_64 = *(uint64_u *)(v167 + 8);
                if (*(uint64_u *)v85 >= 17) {
                    if (*(uint64_u *)v74 - (uint64_t)a2 < *(uint64_u *)v85) goto L_b48;
                    a2->f0x10_64 = *(uint64_u *)(v167 + 16);
                    v172 = (uint64_t)a2 + 24;
                    v173 = v167 + 24;
                    while (v172 < (uint64_t)v171) {
                        *(uint64_u *)v172 = *(uint64_u *)v173;
                        v172 = v172 + 8;
                        v173 = v173 + 8;
                    }
                    v174 = v72 - ((int64_t)(*(uint64_u *)v5 - (uint64_t)v171) >> 6);
                    v78 = v174 < 1 ? 0 : v174;
                }
                v75 = v13 + ((uint64_t)((uint32_t)(uint64_t)v171 & 7) << 3);
                a2 = v171;
            }
            if (v72 <= v78) {
                v52 = *(uint64_u *)v5;
                break;
            }
            v76 = *(ptr_u *)v75;
        }
    }
    v175 = *(uint64_u *)v6;
    v176 = (uint32_t)(uint64_t)a2 & 7;
    v177 = v13 + (v176 << 3);
    v178 = *(ptr_u *)v177;
    if (v72 >= 1) {
        for (;;) {
            v179 = *(uint8_t *)v178;
            *(ptr_u *)v177 = v178 + 1;
            v180 = (uint64_t)v179 >> 5;
            v181 = (uint32_t)v179 & 7;
            v182 = *(uint32_u *)v175;
            v183 = (uint32_t)v179 & 0x18;
            *(uint64_u *)v10 = v72 - 1;
            *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v79 >> 56) << 2) + 256) = v182;
            v184 = v52 - (uint64_t)a2;
            if (v183 != 24) {
                if (v183 == 0) {
                    if (v184 < 0) {
                        sub_141123260();
                        v185 = *(uint64_u *)&g_142398538;
                        if (v185 == 0) goto L_b91;
                        ((fn_t)v185)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 432, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= 0\n") /* likely */;
                        sub_141123240();
                        v103 = 0;
                        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2a8) /* likely */;
                        return v103;
                    }
                } else {
                    v186 = (uint64_t)v183 >> 3;
                    if (v184 < v186) {
                        sub_141123260();
                        v187 = *(uint64_u *)&g_142398538;
                        if (v187 == 0) goto L_b91;
                        ((fn_t)v187)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 403, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                        sub_141123240();
                        v103 = 0;
                        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2a8) /* likely */;
                        return v103;
                    }
                    v188 = v15 + ((uint64_t)((uint32_t)(uint64_t)a2 & 0xf) << 3);
                    v189 = *(ptr_u *)v188;
                    a2->f0x0_8 = *(uint8_t *)((void *)a2 + v80) + *(uint8_t *)v189;
                    *(ptr_u *)v188 = v189 + 1;
                    v190 = v15 + ((uint64_t)((uint32_t)(uint64_t)&a2->f0x1_8 & 0xf) << 3);
                    v191 = *(ptr_u *)v190;
                    a2->f0x1_8 = *(uint8_t *)((void *)a2 + 1 + v80) + *(uint8_t *)v191;
                    v192 = v186 == 2;
                    *(ptr_u *)v190 = v191 + v192;
                    a2 = (void *)a2 + 1 + v192;
                }
                v193 = *(ptr_u *)v1;
            } else {
                v194 = *(ptr_u *)v1;
                v195 = *(uint32_u *)v194;
                v193 = v194 + 4;
                *(ptr_u *)v1 = v193;
                if (v184 < (int64_t)(uint64_t)v195) {
                    sub_141123260();
                    v196 = *(uint64_u *)&g_142398538;
                    if (v196 == 0) goto L_b91;
                    ((fn_t)v196)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 346, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                    sub_141123240();
                    v103 = 0;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2a8) /* likely */;
                    return v103;
                }
                if (v195 != 0) {
                    v197 = a2;
                    v198 = v195;
                    do {
                        v199 = v15 + ((uint64_t)((uint32_t)(uint64_t)v197 & 0xf) << 3);
                        v200 = *(ptr_u *)v199;
                        v197->f0x0_8 = *(uint8_t *)((void *)v197 + v80) + *(uint8_t *)v200;
                        *(ptr_u *)v199 = v200 + 1;
                        v197 = (void *)v197 + 1;
                        v198 = v198 - 1;
                    } while (v198 != 0);
                }
                a2 = (void *)a2 + v195;
            }
            v79 = pshufb(*(uint128_u *)v44, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v180 << 3)));
            *(uint128_u *)v44 = v79;
            v80 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v79 << 2) + 256);
            v175 = v175 + (v180 == 7 ? (uint32_t)4 : 0);
            if (v80 < a5 - (uint64_t)a2) goto L_b52;
            v201 = (void *)a2 + v80;
            if (v181 != 7) {
                a2->f0x0_64 = *(uint64_u *)v201;
                a2 = (void *)a2 + ((uint64_t)v181 + 2);
                v176 = (uint32_t)(uint64_t)a2 & 7;
                v177 = v13 + (v176 << 3);
                v178 = *(ptr_u *)v177;
            } else {
                v202 = *(uint64_u *)v32;
                if (v202 <= (uint64_t)v193) goto L_b50;
                v203 = (void *)(v202 - 4);
                *(ptr_u *)v32 = v203;
                v204 = *(uint32_u *)v203 + 6;
                v205 = (void *)a2 + v204;
                a2->f0x0_64 = *(uint64_u *)v201;
                a2->f0x8_64 = *(uint64_u *)(v201 + 8);
                v176 = (uint32_t)(uint64_t)v205 & 7;
                v177 = v13 + (v176 << 3);
                v178 = *(ptr_u *)v177;
                if (v204 >= 17) {
                    if (*(uint64_u *)v74 - (uint64_t)a2 < v204) goto L_b48;
                    v176 = *(uint64_u *)(v201 + 16);
                    a2->f0x10_64 = v176;
                    v206 = (uint64_t)a2 + 24;
                    v207 = v201 + 24;
                    while (v206 < (uint64_t)v205) {
                        v176 = *(uint64_u *)v207;
                        *(uint64_u *)v206 = v176;
                        v206 = v206 + 8;
                        v207 = v207 + 8;
                    }
                }
                a2 = v205;
            }
            v72 = *(uint64_u *)v10;
            if (v72 < 1) {
                v73 = *(uint64_u *)v1;
                break;
            }
            v52 = *(uint64_u *)v5;
        }
    }
    v208 = *(uint64_u *)v3;
    if ((uint64_t)a2 >= v208) {
        if ((uint64_t)a2 == v208) goto L_b81;
    } else {
        v209 = v208 - (uint64_t)a2;
        if (v209 >= 1) {
            for (;;) {
                v210 = v15 + ((uint64_t)((uint32_t)(uint64_t)a2 & 0xf) << 3);
                v211 = *(ptr_u *)v210;
                a2->f0x0_8 = *(uint8_t *)((void *)a2 + v80) + *(uint8_t *)v211;
                v176 = (uint64_t)v211 + 1;
                *(uint64_u *)v210 = v176;
                if (v209 == 1) goto L_b81;
                a2 = (void *)a2 + 1;
                v209 = v209 - 1;
            }
        }
    }
    sub_141123260();
    v212 = *(uint64_u *)&g_142398538;
    if (v212 != 0) {
        v213 = 408;
        v214 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
        ((fn_t)v212)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v213, v214) /* likely */;
        goto L_b91;
    L_b81:
        if (v175 != *(uint64_u *)v9) {
            sub_141123260();
            v215 = *(uint64_u *)&g_142398538;
            if (v215 == 0) goto L_b91;
            v216 = 417;
            v217 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
            ((fn_t)v215)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v216, v217) /* likely */;
            goto L_b91;
        }
        if (v73 == *(uint64_u *)v32) {
            v103 = 1;
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2a8) /* likely */;
            return v103;
        }
        sub_141123260();
        v218 = *(uint64_u *)&g_142398538;
        if (v218 == 0) goto L_b91;
        v219 = 418;
        v220 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
        ((fn_t)v218)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v219, v220) /* likely */;
        goto L_b91;
    L_b48:
        sub_141123260();
        v221 = *(uint64_u *)&g_142398538;
        if (v221 == 0) goto L_b91;
        ((fn_t)v221)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
        sub_141123240();
        v103 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2a8) /* likely */;
        return v103;
    L_b50:
        sub_141123260();
        v222 = *(uint64_u *)&g_142398538;
        if (v222 == 0) goto L_b91;
        ((fn_t)v222)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v103 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2a8) /* likely */;
        return v103;
    L_b52:
        sub_141123260();
        v223 = *(uint64_u *)&g_142398538;
        if (v223 != 0) {
            ((fn_t)v223)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
            sub_141123240();
            v103 = 0;
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2a8) /* likely */;
            return v103;
        }
    }
L_b91:
    sub_141123240();
    v103 = 0;
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2a8) /* likely */;
    return v103;
}
