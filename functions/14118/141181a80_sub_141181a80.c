/* sub_141181a80 @ 0x141181a80
 * 3861 bytes, 93 blocks, 850 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411824b5 sub_141123260
 *   0x1411824e0 (indirect)
 *   0x1411824e2 sub_141123240
 *   0x1411824ee sub_141123260
 *   0x141182520 (indirect)
 *   0x141182522 sub_141123240
 *   0x14118252e sub_141123260
 *   0x141182560 (indirect)
 *   0x141182562 sub_141123240
 *   0x14118256e sub_141123260
 *   0x1411825a0 (indirect)
 *   0x1411825a2 sub_141123240
 *   0x1411827e0 sub_141123260
 *   0x14118280b (indirect)
 *   0x14118280d sub_141123240
 *   0x141182819 sub_141123260
 *   0x141182844 (indirect)
 *   0x141182846 sub_141123240
 *   0x141182852 sub_141123260
 *   0x141182880 (indirect)
 *   0x141182882 sub_141123240
 *   0x1411828e9 sub_141123260
 *   0x14118290b sub_141123260
 *   0x141182930 sub_141123260
 *   0x14118295b (indirect)
 *   0x141182960 sub_141123240
 *   0x141182975 __security_check_cookie
 * structure: 53 ifs, 0 switches, 9 loops, 17 gotos, 6 labels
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
 *   signature: i8@rax sub_141181a80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141181a80_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[6];
            uint64_t f0x8_64; /* pointer */
            uint64_t f0x10_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141181a80_1) == 24, "");

// 0x141181a80 sub_141181a80 (3861 bytes)
// likely: the result (heuristic)
int8_t sub_141181a80(void *a1, struct s_141181a80_1 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v19, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v67, v69, v71, v72, v76, v77, v79, v80, v81, v82, v84, v86, v87, v89, v92, v95, v98,
        v99, v102, v103, v104, v151, v153, v154, v158, v160, v161, v163, v165, v166, v167, v171, v173,
        v176, v177, v179, v181, v183, v186, v188, v191, v193, v194, v195;
    void *v6, *v16, *v18, *v20, *v66, *v75, *v83, *v85, *v100, *v105, *v106, *v107, *v108, *v109, *v110,
        *v111, *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v124, *v125,
        *v126, *v128, *v129, *v132, *v133, *v136, *v137, *v140, *v141, *v142, *v144, *v145, *v146, *v148,
        *v152, *v155, *v159, *v164, *v178, *v180, *v187, *v189, *v192;
    int64_t v65, v68, v74, v90, v91, v94, v97, v150, v162, v172, v175, v185;
    uint128_t v70;
    uint8_t v73, v93, v123, v127, v130, v131, v134, v135, v138, v139, v143, v147, v168;
    uint32_t v78, v88, v96, v101, v156, v169, v170, v182, v190;
    struct s_141181a80_1 *v149, *v157, *v174, *v184;
    uint8_t local_268[96];
    uint8_t local_208[464];

    v1 = (uint64_t)local_208 & 0xffffffffffffffc0;
    v2 = v1 + 448;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_268;
    v3 = *(uint64_u *)(a1 + 456);
    v4 = *(uint64_u *)(a1 + 32);
    v5 = *(uint64_u *)(a1 + 448);
    v6 = *(ptr_u *)(a1 + 40);
    v7 = v1 + 16;
    *(uint64_u *)v7 = a3;
    v8 = *(uint64_u *)(a1 + 24);
    v9 = v1 + 24;
    *(uint64_u *)v9 = v8;
    v10 = v1 + 136;
    *(uint64_u *)v10 = v3;
    v11 = v1 + 224;
    *(ptr_u *)v11 = a4;
    v12 = v1 + 160;
    *(uint64_u *)v12 = 0xfffffffffffffff8;
    v13 = v1 + 232;
    *(uint64_u *)v13 = v8 + (v4 << 2);
    v14 = *(uint64_u *)v7;
    v15 = v1 + 144;
    *(uint64_u *)v15 = v3 + v5;
    v16 = v6 + (*(uint64_u *)(a1 + 48) << 2);
    v17 = v1 + 168;
    *(ptr_u *)v17 = v16;
    v18 = *(ptr_u *)(a1 + ((uint64_t)((uint32_t)-v14 & 0xf) << 3) + 56);
    v19 = v1 + 320;
    *(ptr_u *)v19 = v18;
    v20 = *(ptr_u *)(a1 + ((uint64_t)((uint32_t)(1 - v14) & 0xf) << 3) + 56);
    v21 = v1 + 8;
    *(ptr_u *)v21 = v20;
    v22 = v1 + 328;
    *(ptr_u *)v22 = v20;
    v23 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(2 - v14) & 0xf) << 3) + 56);
    v24 = v1 + 128;
    *(uint64_u *)v24 = v23;
    v25 = v1 + 336;
    *(uint64_u *)v25 = v23;
    v26 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(3 - v14) & 0xf) << 3) + 56);
    v27 = v1 + 120;
    *(uint64_u *)v27 = v26;
    v28 = v1 + 344;
    *(uint64_u *)v28 = v26;
    v29 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(4 - v14) & 0xf) << 3) + 56);
    v30 = v1 + 112;
    *(uint64_u *)v30 = v29;
    v31 = v1 + 352;
    *(uint64_u *)v31 = v29;
    v32 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(5 - v14) & 0xf) << 3) + 56);
    v33 = v1 + 104;
    *(uint64_u *)v33 = v32;
    v34 = v1 + 360;
    *(uint64_u *)v34 = v32;
    v35 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(6 - v14) & 0xf) << 3) + 56);
    v36 = v1 + 96;
    *(uint64_u *)v36 = v35;
    v37 = v1 + 368;
    *(uint64_u *)v37 = v35;
    v38 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(7 - v14) & 0xf) << 3) + 56);
    v39 = v1 + 88;
    *(uint64_u *)v39 = v38;
    v40 = v1 + 376;
    *(uint64_u *)v40 = v38;
    v41 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffff8 - v14) & 0xf) << 3) + 56);
    v42 = v1 + 80;
    *(uint64_u *)v42 = v41;
    v43 = v1 + 384;
    *(uint64_u *)v43 = v41;
    v44 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffff9 - v14) & 0xf) << 3) + 56);
    *(uint64_u *)v1 = v44;
    v45 = v1 + 392;
    *(uint64_u *)v45 = v44;
    v46 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffa - v14) & 0xf) << 3) + 56);
    v47 = v1 + 72;
    *(uint64_u *)v47 = v46;
    v48 = v1 + 400;
    *(uint64_u *)v48 = v46;
    v49 = v1 + 288;
    *(uint64_u *)v49 = 0x706050403020100;
    *(uint64_u *)((void *)v49 + 8) = 0;
    v50 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffb - v14) & 0xf) << 3) + 56);
    v51 = v1 + 64;
    *(uint64_u *)v51 = v50;
    v52 = v1 + 408;
    *(uint64_u *)v52 = v50;
    *(uint64_u *)(v1 + 256) = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)(v1 + 256) + 8) = 0xfffffff8fffffff8;
    *(uint32_u *)(v1 + 272) = 0xfffffff8;
    *(uint32_u *)(v1 + 276) = 0xfffffff8;
    v53 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffc - v14) & 0xf) << 3) + 56);
    v54 = v1 + 56;
    *(uint64_u *)v54 = v53;
    v55 = v1 + 416;
    *(uint64_u *)v55 = v53;
    *(uint32_u *)(v1 + 280) = 0xfffffff8;
    v56 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffd - v14) & 0xf) << 3) + 56);
    v57 = v1 + 48;
    *(uint64_u *)v57 = v56;
    v58 = v1 + 424;
    *(uint64_u *)v58 = v56;
    v59 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffe - v14) & 0xf) << 3) + 56);
    v60 = v1 + 40;
    *(uint64_u *)v60 = v59;
    v61 = v1 + 432;
    *(uint64_u *)v61 = v59;
    v62 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xffffffffffffffff - v14) & 0xf) << 3) + 56);
    v63 = v1 + 32;
    *(uint64_u *)v63 = v62;
    v64 = v1 + 440;
    *(uint64_u *)v64 = v62;
    if ((int64_t)((uint64_t)a4 - v14) >= 16) {
        v14 = (uint64_t)a4 - 16;
        *(uint64_u *)v7 = v14;
    }
    v65 = *(uint64_u *)v10;
    v66 = a4 - 8;
    v67 = v1 + 176;
    *(ptr_u *)v67 = v66;
    v68 = (int64_t)(v14 - (uint64_t)a2) >> 6;
    v69 = (v68 <= v65 ? v68 : v65) + v5;
    if (v5 >= v69) {
        v70 = 0x706050403020100;
        v71 = *(uint64_u *)v9;
        v72 = 0xfffffffffffffff8;
    } else {
        v70 = 0x706050403020100;
        v72 = 0xfffffffffffffff8;
        for (;;) {
            v73 = *(uint8_t *)v5;
            v74 = v65 - 1;
            *(uint64_u *)v10 = v74;
            v5 = v5 + 1;
            v75 = *(ptr_u *)v9;
            v76 = (uint64_t)((uint32_t)v73 & 7) + 2;
            v77 = (uint64_t)v73 >> 5;
            v78 = (uint32_t)v73 & 0x18;
            v79 = v1 + 192;
            *(uint64_u *)v79 = v5;
            v80 = v1 + 216;
            *(uint64_u *)v80 = v77;
            *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v70 >> 56) << 2) + 256) = *(uint32_u *)v75;
            v81 = v1 + 200;
            *(uint64_u *)v81 = v76;
            if (v78 != 24) {
                if (v78 != 0) {
                    v82 = v19 + ((uint64_t)((uint32_t)(uint64_t)a2 & 0xf) << 3);
                    v83 = *(ptr_u *)v82;
                    a2->f0x0_8 = *(uint8_t *)((void *)a2 + v72) + *(uint8_t *)v83;
                    *(ptr_u *)v82 = v83 + 1;
                    v84 = v19 + ((uint64_t)((uint32_t)(uint64_t)&a2->f0x1_8 & 0xf) << 3);
                    v85 = *(ptr_u *)v84;
                    a2->f0x1_8 = *(uint8_t *)((void *)a2 + 1 + v72) + *(uint8_t *)v85;
                    v86 = v78 == 16;
                    *(ptr_u *)v84 = v85 + v86;
                    v87 = *(uint64_u *)v45;
                    v20 = *(ptr_u *)v22;
                    v18 = *(ptr_u *)v19;
                    *(uint64_u *)v63 = *(uint64_u *)v64;
                    *(uint64_u *)v60 = *(uint64_u *)v61;
                    *(uint64_u *)v57 = *(uint64_u *)v58;
                    *(uint64_u *)v54 = *(uint64_u *)v55;
                    *(uint64_u *)v51 = *(uint64_u *)v52;
                    *(uint64_u *)v47 = *(uint64_u *)v48;
                    *(uint64_u *)v42 = *(uint64_u *)v43;
                    *(uint64_u *)v39 = *(uint64_u *)v40;
                    *(uint64_u *)v36 = *(uint64_u *)v37;
                    *(uint64_u *)v33 = *(uint64_u *)v34;
                    *(uint64_u *)v30 = *(uint64_u *)v31;
                    *(uint64_u *)v27 = *(uint64_u *)v28;
                    *(uint64_u *)v24 = *(uint64_u *)v25;
                    *(uint64_u *)v1 = v87;
                    *(ptr_u *)v21 = v20;
                    a2 = (void *)a2 + 1 + v86;
                }
            } else {
                v88 = *(uint32_u *)v6;
                v6 = v6 + 4;
                v89 = v1 + 208;
                *(ptr_u *)v89 = v6;
                if (v88 <= v78) {
                    v90 = v88;
                } else {
                    v91 = *(uint64_u *)v7 - (uint64_t)a2;
                    if (v91 < (int64_t)(uint64_t)v88) {
                        sub_141123260();
                        v92 = *(uint64_u *)&g_142398538;
                        if (v92 == 0) goto L_b90;
                        ((fn_t)v92)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 352, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl)\n") /* likely */;
                        sub_141123240();
                        v93 = 0;
                        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_268) /* likely */;
                        return v93;
                    }
                    v94 = (int64_t)(v91 - (uint64_t)v88) >> 6;
                    if (v94 > v74) {
                        v69 = *(uint64_u *)v15;
                    } else {
                        v69 = v94 + v5;
                    }
                    v95 = v1 + 152;
                    *(uint64_u *)v95 = v69;
                    v96 = (uint32_t)(uint64_t)a2 & 0xf;
                    if (v96 == 0) {
                        v97 = v88;
                    } else {
                        v98 = v96;
                        v97 = v88;
                        for (;;) {
                            v99 = v1 + (v98 << 3) + 320;
                            v100 = *(ptr_u *)v99;
                            v97 = v97 - 1;
                            a2->f0x0_8 = *(uint8_t *)((void *)a2 + v72) + *(uint8_t *)v100;
                            *(ptr_u *)v99 = v100 + 1;
                            v101 = (uint32_t)(uint64_t)&a2->f0x1_8 & 0xf;
                            if (v101 != 0) {
                                v98 = v101;
                                a2 = (void *)a2 + 1;
                            } else {
                                break;
                            }
                        }
                        v102 = *(uint64_u *)v45;
                        v20 = *(ptr_u *)v22;
                        v18 = *(ptr_u *)v19;
                        *(uint64_u *)v63 = *(uint64_u *)v64;
                        *(uint64_u *)v60 = *(uint64_u *)v61;
                        *(uint64_u *)v57 = *(uint64_u *)v58;
                        *(uint64_u *)v54 = *(uint64_u *)v55;
                        *(uint64_u *)v51 = *(uint64_u *)v52;
                        *(uint64_u *)v47 = *(uint64_u *)v48;
                        *(uint64_u *)v42 = *(uint64_u *)v43;
                        *(uint64_u *)v39 = *(uint64_u *)v40;
                        *(uint64_u *)v36 = *(uint64_u *)v37;
                        *(uint64_u *)v33 = *(uint64_u *)v34;
                        *(uint64_u *)v30 = *(uint64_u *)v31;
                        *(uint64_u *)v27 = *(uint64_u *)v28;
                        *(uint64_u *)v24 = *(uint64_u *)v25;
                        *(uint64_u *)v1 = v102;
                        *(ptr_u *)v21 = v20;
                        a2 = (void *)a2 + 1;
                    }
                    v90 = (uint32_t)v97 & 0xf;
                    v103 = v97 >> 4;
                    v104 = v1 + 184;
                    *(uint64_u *)v104 = v90;
                    if (v103 != 0) {
                        v105 = (void *)a2 + (v72 + 2);
                        v106 = *(ptr_u *)v24;
                        v107 = *(ptr_u *)v27;
                        v108 = *(ptr_u *)v30;
                        v109 = *(ptr_u *)v33;
                        v110 = *(ptr_u *)v36;
                        v111 = *(ptr_u *)v39;
                        v112 = *(ptr_u *)v42;
                        for (;;) {
                            v113 = v18 + 1;
                            a2->f0x0_8 = *(uint8_t *)(v105 - 2) + *(uint8_t *)v18;
                            v114 = v20 + 1;
                            v115 = v105 - v72;
                            *(uint8_t *)(v115 - 1) = *(uint8_t *)(v105 - 1) + *(uint8_t *)v20;
                            v116 = v106 + 1;
                            *(uint8_t *)v115 = *(uint8_t *)v105 + *(uint8_t *)v106;
                            v117 = v107 + 1;
                            *(uint8_t *)(v115 + 1) = *(uint8_t *)(v105 + 1) + *(uint8_t *)v107;
                            v118 = v108 + 1;
                            *(uint8_t *)(v115 + 2) = *(uint8_t *)(v105 + 2) + *(uint8_t *)v108;
                            v119 = v109 + 1;
                            *(uint8_t *)(v115 + 3) = *(uint8_t *)(v105 + 3) + *(uint8_t *)v109;
                            v120 = v110 + 1;
                            *(uint8_t *)(v115 + 4) = *(uint8_t *)(v105 + 4) + *(uint8_t *)v110;
                            v121 = v111 + 1;
                            *(uint8_t *)(v115 + 5) = *(uint8_t *)(v105 + 5) + *(uint8_t *)v111;
                            v122 = v112 + 1;
                            *(uint8_t *)(v115 + 6) = *(uint8_t *)(v105 + 6) + *(uint8_t *)v112;
                            v123 = *(uint8_t *)(v105 + 7);
                            *(ptr_u *)v21 = v114;
                            *(ptr_u *)v22 = v114;
                            v124 = *(ptr_u *)v1;
                            *(ptr_u *)v25 = v116;
                            *(ptr_u *)v28 = v117;
                            *(ptr_u *)v31 = v118;
                            *(uint8_t *)(v115 + 7) = v123 + *(uint8_t *)v124;
                            v125 = *(ptr_u *)v47;
                            v126 = v124 + 1;
                            *(ptr_u *)v1 = v126;
                            *(ptr_u *)v45 = v126;
                            v127 = *(uint8_t *)(v105 + 8) + *(uint8_t *)v125;
                            v128 = v125 + 1;
                            *(ptr_u *)v47 = v128;
                            *(ptr_u *)v48 = v128;
                            v129 = *(ptr_u *)v51;
                            *(uint8_t *)(v115 + 8) = v127;
                            v130 = *(uint8_t *)(v105 + 9);
                            *(ptr_u *)v34 = v119;
                            v131 = v130 + *(uint8_t *)v129;
                            v132 = v129 + 1;
                            *(ptr_u *)v51 = v132;
                            *(ptr_u *)v52 = v132;
                            v133 = *(ptr_u *)v54;
                            *(uint8_t *)(v115 + 9) = v131;
                            v134 = *(uint8_t *)(v105 + 10);
                            *(ptr_u *)v37 = v120;
                            v135 = v134 + *(uint8_t *)v133;
                            v136 = v133 + 1;
                            *(ptr_u *)v54 = v136;
                            *(ptr_u *)v55 = v136;
                            v137 = *(ptr_u *)v57;
                            *(uint8_t *)(v115 + 10) = v135;
                            v138 = *(uint8_t *)(v105 + 11);
                            *(ptr_u *)v40 = v121;
                            v139 = v138 + *(uint8_t *)v137;
                            v140 = v137 + 1;
                            *(ptr_u *)v43 = v122;
                            *(ptr_u *)v57 = v140;
                            *(ptr_u *)v58 = v140;
                            *(uint8_t *)(v115 + 11) = v139;
                            v141 = v105 + 16;
                            v142 = *(ptr_u *)v60;
                            v143 = *(uint8_t *)(v105 + 12) + *(uint8_t *)v142;
                            v144 = v142 + 1;
                            *(ptr_u *)v60 = v144;
                            *(ptr_u *)v61 = v144;
                            v145 = *(ptr_u *)v63;
                            v146 = v141 - v72;
                            *(uint8_t *)(v146 - 4) = v143;
                            v147 = *(uint8_t *)(v105 + 13) + *(uint8_t *)v145;
                            v148 = v145 + 1;
                            *(ptr_u *)v63 = v148;
                            *(ptr_u *)v64 = v148;
                            v20 = *(ptr_u *)v21;
                            *(uint8_t *)(v146 - 3) = v147;
                            if (v103 != 1) {
                                v105 = v141;
                                v18 = v113;
                                a2 = (void *)a2 + 16;
                                v106 = v116;
                                v107 = v117;
                                v108 = v118;
                                v109 = v119;
                                v110 = v120;
                                v111 = v121;
                                v112 = v122;
                                v103 = v103 - 1;
                            } else {
                                break;
                            }
                        }
                        *(ptr_u *)v42 = v122;
                        v69 = *(uint64_u *)v95;
                        *(ptr_u *)v39 = v121;
                        v90 = *(uint64_u *)v104;
                        *(ptr_u *)v36 = v120;
                        v72 = *(uint64_u *)v12;
                        *(ptr_u *)v33 = v119;
                        v6 = *(ptr_u *)v89;
                        *(ptr_u *)v30 = v118;
                        v5 = *(uint64_u *)v79;
                        *(ptr_u *)v27 = v117;
                        v16 = *(ptr_u *)v17;
                        *(ptr_u *)v24 = v116;
                        v76 = *(uint64_u *)v81;
                        *(ptr_u *)v19 = v113;
                        a2 = (void *)a2 + 16;
                        v18 = v113;
                    }
                }
                if (v90 == 0) {
                    v77 = *(uint64_u *)v80;
                    a2 = (void *)a2 + v90;
                    v20 = *(ptr_u *)v21;
                } else {
                    v149 = a2;
                    v150 = v90;
                    do {
                        v151 = v19 + ((uint64_t)((uint32_t)(uint64_t)v149 & 0xf) << 3);
                        v152 = *(ptr_u *)v151;
                        v149->f0x0_8 = *(uint8_t *)((void *)v149 + v72) + *(uint8_t *)v152;
                        *(ptr_u *)v151 = v152 + 1;
                        v149 = (void *)v149 + 1;
                        v150 = v150 - 1;
                    } while (v150 != 0);
                    v153 = *(uint64_u *)v45;
                    v20 = *(ptr_u *)v22;
                    v18 = *(ptr_u *)v19;
                    v77 = *(uint64_u *)v80;
                    *(uint64_u *)v63 = *(uint64_u *)v64;
                    *(uint64_u *)v60 = *(uint64_u *)v61;
                    *(uint64_u *)v57 = *(uint64_u *)v58;
                    *(uint64_u *)v54 = *(uint64_u *)v55;
                    *(uint64_u *)v51 = *(uint64_u *)v52;
                    *(uint64_u *)v47 = *(uint64_u *)v48;
                    *(uint64_u *)v42 = *(uint64_u *)v43;
                    *(uint64_u *)v39 = *(uint64_u *)v40;
                    *(uint64_u *)v36 = *(uint64_u *)v37;
                    *(uint64_u *)v33 = *(uint64_u *)v34;
                    *(uint64_u *)v30 = *(uint64_u *)v31;
                    *(uint64_u *)v27 = *(uint64_u *)v28;
                    *(uint64_u *)v24 = *(uint64_u *)v25;
                    *(uint64_u *)v1 = v153;
                    *(ptr_u *)v21 = v20;
                    a2 = (void *)a2 + v90;
                }
            }
            v70 = pshufb(*(uint128_u *)v49, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v77 << 3)));
            *(uint128_u *)v49 = v70;
            v72 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v70 << 2) + 256);
            *(uint64_u *)v12 = v72;
            v71 = *(uint64_u *)v9 + (v77 == 7 ? (uint32_t)4 : 0);
            v154 = a5 - (uint64_t)a2;
            *(uint64_u *)v9 = v71;
            if (v72 < v154) goto L_b44;
            v155 = (void *)a2 + v72;
            if (v76 != 9) {
                v66 = *(ptr_u *)v155;
                a2->f0x0_64 = (uint64_t)v66;
                a2 = (void *)a2 + v76;
            } else {
                if ((uint64_t)v16 <= (uint64_t)v6) goto L_b42;
                v16 = v16 - 4;
                v156 = *(uint32_u *)v16 + 6;
                *(ptr_u *)v17 = v16;
                v157 = (void *)a2 + v156;
                a2->f0x0_64 = *(uint64_u *)v155;
                v66 = *(ptr_u *)(v155 + 8);
                a2->f0x8_64 = (uint64_t)v66;
                if (v156 >= 17) {
                    if (*(uint64_u *)v67 - (uint64_t)a2 < v156) goto L_b40;
                    a2->f0x10_64 = *(uint64_u *)(v155 + 16);
                    v158 = (uint64_t)a2 + 24;
                    v159 = v155 + 24;
                    while (v158 < (uint64_t)v157) {
                        *(uint64_u *)v158 = *(uint64_u *)v159;
                        v158 = v158 + 8;
                        v159 = v159 + 8;
                    }
                    v66 = (void *)(uint64_t)((int64_t)(*(uint64_u *)v7 - (uint64_t)v157) >> 6);
                    if ((int64_t)v66 > *(int64_u *)v10) {
                        v69 = *(uint64_u *)v15;
                    } else {
                        v69 = (uint64_t)v66 + v5;
                    }
                }
                a2 = v157;
            }
            if (v5 >= v69) {
                v14 = *(uint64_u *)v7;
                break;
            }
            v65 = *(uint64_u *)v10;
        }
    }
    v160 = *(uint64_u *)v15;
    for (;;) {
        if (v5 >= v160) {
            v161 = *(uint64_u *)v11;
            if ((uint64_t)a2 >= v161) {
                if ((uint64_t)a2 == v161) goto L_b80;
            } else {
                v162 = v161 - (uint64_t)a2;
                if (v162 >= 1) {
                    for (;;) {
                        v163 = v19 + ((uint64_t)((uint32_t)(uint64_t)a2 & 0xf) << 3);
                        v164 = *(ptr_u *)v163;
                        a2->f0x0_8 = *(uint8_t *)((void *)a2 + v72) + *(uint8_t *)v164;
                        v66 = v164 + 1;
                        *(ptr_u *)v163 = v66;
                        if (v162 == 1) goto L_b80;
                        a2 = (void *)a2 + 1;
                        v162 = v162 - 1;
                    }
                }
            }
            sub_141123260();
            v165 = *(uint64_u *)&g_142398538;
            if (v165 == 0) goto L_b90;
            v166 = 408;
            v167 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
            goto L_b89;
        L_b80:
            if (v71 == *(uint64_u *)v13) {
                if (v6 == v16) {
                    v93 = 1;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_268) /* likely */;
                    return v93;
                }
                sub_141123260();
                v165 = *(uint64_u *)&g_142398538;
                if (v165 == 0) goto L_b90;
                v166 = 418;
                v167 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
            } else {
                sub_141123260();
                v165 = *(uint64_u *)&g_142398538;
                if (v165 == 0) goto L_b90;
                v166 = 417;
                v167 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
            }
        L_b89:
            ((fn_t)v165)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v166, v167) /* likely */;
            goto L_b90;
        }
        v168 = *(uint8_t *)v5;
        v5 = v5 + 1;
        v169 = (uint32_t)v168 & 7;
        v170 = (uint32_t)v168 & 0x18;
        v171 = (uint64_t)v168 >> 5;
        *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v70 >> 56) << 2) + 256) = *(uint32_u *)v71;
        v172 = v14 - (uint64_t)a2;
        if (v170 != 24) {
            if (v170 == 0) {
                if (v172 < 0) {
                    sub_141123260();
                    v173 = *(uint64_u *)&g_142398538;
                    if (v173 == 0) goto L_b90;
                    ((fn_t)v173)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 432, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= 0\n") /* likely */;
                    sub_141123240();
                    v93 = 0;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_268) /* likely */;
                    return v93;
                }
                v174 = a2;
            } else {
                v175 = (uint64_t)v170 >> 3;
                if (v172 < v175) {
                    sub_141123260();
                    v176 = *(uint64_u *)&g_142398538;
                    if (v176 == 0) goto L_b90;
                    ((fn_t)v176)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 403, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                    sub_141123240();
                    v93 = 0;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_268) /* likely */;
                    return v93;
                }
                v177 = v19 + ((uint64_t)((uint32_t)(uint64_t)a2 & 0xf) << 3);
                v178 = *(ptr_u *)v177;
                a2->f0x0_8 = *(uint8_t *)((void *)a2 + v72) + *(uint8_t *)v178;
                *(ptr_u *)v177 = v178 + 1;
                v179 = v19 + ((uint64_t)((uint32_t)(uint64_t)&a2->f0x1_8 & 0xf) << 3);
                v180 = *(ptr_u *)v179;
                a2->f0x1_8 = *(uint8_t *)((void *)a2 + 1 + v72) + *(uint8_t *)v180;
                v181 = v175 == 2;
                *(ptr_u *)v179 = v180 + v181;
                v174 = (void *)a2 + 1 + v181;
            }
        } else {
            v182 = *(uint32_u *)v6;
            if (v172 < (int64_t)(uint64_t)v182) {
                sub_141123260();
                v183 = *(uint64_u *)&g_142398538;
                if (v183 == 0) goto L_b90;
                ((fn_t)v183)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 346, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                sub_141123240();
                v93 = 0;
                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_268) /* likely */;
                return v93;
            }
            if (v182 != 0) {
                v184 = a2;
                v185 = v182;
                do {
                    v186 = v19 + ((uint64_t)((uint32_t)(uint64_t)v184 & 0xf) << 3);
                    v187 = *(ptr_u *)v186;
                    v184->f0x0_8 = *(uint8_t *)((void *)v184 + v72) + *(uint8_t *)v187;
                    *(ptr_u *)v186 = v187 + 1;
                    v184 = (void *)v184 + 1;
                    v185 = v185 - 1;
                } while (v185 != 0);
            }
            v71 = *(uint64_u *)v9;
            v174 = (void *)a2 + v182;
            v6 = v6 + 4;
            v14 = *(uint64_u *)v7;
        }
        v70 = pshufb(*(uint128_u *)v49, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v171 << 3)));
        *(uint128_u *)v49 = v70;
        v72 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v70 << 2) + 256);
        v71 = v71 + (v171 == 7 ? (uint32_t)4 : 0);
        v188 = a5 - (uint64_t)v174;
        *(uint64_u *)v9 = v71;
        if (v72 < v188) goto L_b44;
        v189 = (void *)v174 + v72;
        if (v169 != 7) {
            v66 = *(ptr_u *)v189;
            v174->f0x0_64 = (uint64_t)v66;
            a2 = (void *)v174 + ((uint64_t)v169 + 2);
        } else {
            if ((uint64_t)v16 <= (uint64_t)v6) goto L_b42;
            v16 = v16 - 4;
            v190 = *(uint32_u *)v16 + 6;
            a2 = (void *)v174 + v190;
            v174->f0x0_64 = *(uint64_u *)v189;
            v66 = *(ptr_u *)(v189 + 8);
            v174->f0x8_64 = (uint64_t)v66;
            if (v190 >= 17) {
                if (*(uint64_u *)v67 - (uint64_t)v174 < v190) break;
                v66 = *(ptr_u *)(v189 + 16);
                v174->f0x10_64 = (uint64_t)v66;
                v191 = (uint64_t)v174 + 24;
                v192 = v189 + 24;
                while (v191 < (uint64_t)a2) {
                    v66 = *(ptr_u *)v192;
                    *(ptr_u *)v191 = v66;
                    v191 = v191 + 8;
                    v192 = v192 + 8;
                }
            }
        }
    }
L_b40:
    sub_141123260();
    v193 = *(uint64_u *)&g_142398538;
    if (v193 != 0) {
        ((fn_t)v193)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
        sub_141123240();
        v93 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_268) /* likely */;
        return v93;
    L_b42:
        sub_141123260();
        v194 = *(uint64_u *)&g_142398538;
        if (v194 == 0) goto L_b90;
        ((fn_t)v194)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v93 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_268) /* likely */;
        return v93;
    L_b44:
        sub_141123260();
        v195 = *(uint64_u *)&g_142398538;
        if (v195 != 0) {
            ((fn_t)v195)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
            sub_141123240();
            v93 = 0;
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_268) /* likely */;
            return v93;
        }
    }
L_b90:
    sub_141123240();
    v93 = 0;
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_268) /* likely */;
    return v93;
}
