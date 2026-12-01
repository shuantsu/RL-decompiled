/* sub_141136da0 @ 0x141136da0
 * 3829 bytes, 92 blocks, 849 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411377e0 sub_141123260
 *   0x14113780b (indirect)
 *   0x14113780d sub_141123240
 *   0x141137819 sub_141123260
 *   0x141137844 (indirect)
 *   0x141137846 sub_141123240
 *   0x141137852 sub_141123260
 *   0x141137880 (indirect)
 *   0x141137882 sub_141123240
 *   0x14113788e sub_141123260
 *   0x1411378c0 (indirect)
 *   0x1411378c2 sub_141123240
 *   0x141137ae9 sub_141123260
 *   0x141137b14 (indirect)
 *   0x141137b16 sub_141123240
 *   0x141137b25 sub_141123260
 *   0x141137b50 (indirect)
 *   0x141137b52 sub_141123240
 *   0x141137b60 sub_141123260
 *   0x141137b8b (indirect)
 *   0x141137b8d sub_141123240
 *   0x141137be9 sub_141123260
 *   0x141137c0b sub_141123260
 *   0x141137c30 sub_141123260
 *   0x141137c5b (indirect)
 *   0x141137c60 sub_141123240
 *   0x141137c75 __security_check_cookie
 * structure: 53 ifs, 0 switches, 9 loops, 17 gotos, 6 labels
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
 *   signature: i8@rax sub_141136da0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141136da0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141136da0_1) == 24, "");

// 0x141136da0 sub_141136da0 (3829 bytes)
// likely: the result (heuristic)
int8_t sub_141136da0(void *a1, struct s_141136da0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v17, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v68, v69, v71, v72, v73, v77, v78, v79, v82, v83, v84, v86, v88, v89,
        v91, v94, v97, v100, v101, v104, v105, v106, v155, v157, v158, v162, v166, v168, v169, v171, v173,
        v174, v175, v178, v181, v184, v185, v187, v189, v191, v194, v196, v201, v203, v204, v205;
    void *v7, *v16, *v18, *v76, *v85, *v87, *v102, *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v114,
        *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v127, *v128, *v129,
        *v131, *v132, *v135, *v136, *v139, *v140, *v143, *v145, *v146, *v148, *v149, *v150, *v152, *v156,
        *v163, *v167, *v172, *v186, *v188, *v195, *v199, *v202;
    int64_t v67, v70, v75, v92, v93, v96, v99, v154, v170, v180, v183, v193;
    uint8_t v74, v95, v126, v130, v133, v134, v137, v138, v141, v142, v144, v147, v151, v176;
    uint32_t v80, v81, v90, v98, v103, v164, v177, v179, v190, v200;
    struct s_141136da0_1 *v153, *v165, *v182, *v192;
    int32_t v159, v197;
    uint128_t v160, v161, v198;
    uint8_t local_268[96];
    uint8_t local_208[464];

    v1 = (uint64_t)local_208 & 0xffffffffffffffc0;
    v2 = v1 + 448;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_268;
    v3 = *(uint64_u *)(a1 + 456);
    v4 = *(uint64_u *)(a1 + 24);
    v5 = *(uint64_u *)(a1 + 32);
    v6 = *(uint64_u *)(a1 + 448);
    v7 = *(ptr_u *)(a1 + 40);
    v8 = v1 + 128;
    *(uint64_u *)v8 = a3;
    v9 = v1 + 136;
    *(uint64_u *)v9 = v3;
    v10 = v1 + 232;
    *(uint64_u *)v10 = a4;
    v11 = v1 + 240;
    *(uint64_u *)v11 = (v5 << 2) + v4;
    v12 = v1 + 144;
    *(uint64_u *)v12 = v3 + v6;
    v13 = *(uint64_u *)(a1 + 48);
    v14 = v1 + 152;
    *(uint64_u *)v14 = v4;
    v15 = v1 + 176;
    *(uint64_u *)v15 = 0xfffffffffffffff8;
    v16 = v7 + (v13 << 2);
    v17 = v1 + 184;
    *(ptr_u *)v17 = v16;
    v18 = *(ptr_u *)(a1 + ((uint64_t)((uint32_t)-a3 & 0xf) << 3) + 56);
    v19 = v1 + 8;
    *(ptr_u *)v19 = v18;
    v20 = v1 + 320;
    *(ptr_u *)v20 = v18;
    v21 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(1 - a3) & 0xf) << 3) + 56);
    v22 = v1 + 120;
    *(uint64_u *)v22 = v21;
    v23 = v1 + 328;
    *(uint64_u *)v23 = v21;
    v24 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(2 - a3) & 0xf) << 3) + 56);
    v25 = v1 + 112;
    *(uint64_u *)v25 = v24;
    v26 = v1 + 336;
    *(uint64_u *)v26 = v24;
    v27 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(3 - a3) & 0xf) << 3) + 56);
    v28 = v1 + 104;
    *(uint64_u *)v28 = v27;
    v29 = v1 + 344;
    *(uint64_u *)v29 = v27;
    v30 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(4 - a3) & 0xf) << 3) + 56);
    v31 = v1 + 96;
    *(uint64_u *)v31 = v30;
    v32 = v1 + 352;
    *(uint64_u *)v32 = v30;
    v33 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(5 - a3) & 0xf) << 3) + 56);
    v34 = v1 + 88;
    *(uint64_u *)v34 = v33;
    v35 = v1 + 360;
    *(uint64_u *)v35 = v33;
    v36 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(6 - a3) & 0xf) << 3) + 56);
    v37 = v1 + 80;
    *(uint64_u *)v37 = v36;
    v38 = v1 + 368;
    *(uint64_u *)v38 = v36;
    v39 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(7 - a3) & 0xf) << 3) + 56);
    v40 = v1 + 72;
    *(uint64_u *)v40 = v39;
    v41 = v1 + 376;
    *(uint64_u *)v41 = v39;
    v42 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffff8 - a3) & 0xf) << 3) + 56);
    v43 = v1 + 64;
    *(uint64_u *)v43 = v42;
    v44 = v1 + 384;
    *(uint64_u *)v44 = v42;
    v45 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffff9 - a3) & 0xf) << 3) + 56);
    *(uint64_u *)v1 = v45;
    v46 = v1 + 392;
    *(uint64_u *)v46 = v45;
    v47 = v1 + 288;
    *(uint64_u *)v47 = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)v47 + 8) = 0xfffffff8fffffff8;
    *(uint32_u *)(v1 + 304) = 0xfffffff8;
    *(uint32_u *)(v1 + 308) = 0xfffffff8;
    *(uint32_u *)(v1 + 312) = 0xfffffff8;
    v48 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffa - a3) & 0xf) << 3) + 56);
    v49 = v1 + 56;
    *(uint64_u *)v49 = v48;
    v50 = v1 + 400;
    *(uint64_u *)v50 = v48;
    v51 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffb - a3) & 0xf) << 3) + 56);
    v52 = v1 + 48;
    *(uint64_u *)v52 = v51;
    v53 = v1 + 408;
    *(uint64_u *)v53 = v51;
    v54 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffc - a3) & 0xf) << 3) + 56);
    v55 = v1 + 40;
    *(uint64_u *)v55 = v54;
    v56 = v1 + 416;
    *(uint64_u *)v56 = v54;
    v57 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffd - a3) & 0xf) << 3) + 56);
    v58 = v1 + 32;
    *(uint64_u *)v58 = v57;
    v59 = v1 + 424;
    *(uint64_u *)v59 = v57;
    v60 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffe - a3) & 0xf) << 3) + 56);
    v61 = v1 + 24;
    *(uint64_u *)v61 = v60;
    v62 = v1 + 432;
    *(uint64_u *)v62 = v60;
    v63 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xffffffffffffffff - a3) & 0xf) << 3) + 56);
    v64 = a4 - a3;
    v65 = v1 + 16;
    *(uint64_u *)v65 = v63;
    v66 = v1 + 440;
    *(uint64_u *)v66 = v63;
    if ((int64_t)v64 >= 16) {
        a3 = a4 - 16;
        *(uint64_u *)v8 = a3;
    }
    v67 = *(uint64_u *)v9;
    v68 = a4 - 8;
    v69 = v1 + 160;
    *(uint64_u *)v69 = v68;
    v70 = (int64_t)(a3 - (uint64_t)a2) >> 6;
    v71 = (v70 <= v67 ? v70 : v67) + v6;
    if (v6 >= v71) {
        v72 = 0xfffffffffffffff8;
    } else {
        v73 = 0xfffffffffffffff8;
        for (;;) {
            v74 = *(uint8_t *)v6;
            v75 = v67 - 1;
            v76 = *(ptr_u *)v14;
            *(uint64_u *)v9 = v75;
            v77 = (uint64_t)v74 >> 5;
            v78 = (uint64_t)((uint32_t)v74 & 7) + 2;
            v79 = v1 + 224;
            *(uint64_u *)v79 = v77;
            v80 = *(uint32_u *)v76;
            v6 = v6 + 1;
            v81 = (uint32_t)v74 & 0x18;
            v82 = v1 + 200;
            *(uint64_u *)v82 = v6;
            v83 = v1 + 208;
            *(uint64_u *)v83 = v78;
            *(uint32_u *)(v1 + 316) = v80;
            if (v81 != 24) {
                if (v81 != 0) {
                    v84 = v20 + ((uint64_t)((uint32_t)(uint64_t)a2 & 0xf) << 3);
                    v85 = *(ptr_u *)v84;
                    a2->f0x0_8 = *(uint8_t *)((void *)a2 + v73) + *(uint8_t *)v85;
                    *(ptr_u *)v84 = v85 + 1;
                    v86 = v20 + ((uint64_t)((uint32_t)(uint64_t)&a2->f0x1_8 & 0xf) << 3);
                    v87 = *(ptr_u *)v86;
                    a2->f0x1_8 = *(uint8_t *)((void *)a2 + 1 + v73) + *(uint8_t *)v87;
                    v88 = v81 == 16;
                    *(ptr_u *)v86 = v87 + v88;
                    v89 = *(uint64_u *)v46;
                    v18 = *(ptr_u *)v20;
                    *(uint64_u *)v65 = *(uint64_u *)v66;
                    *(uint64_u *)v61 = *(uint64_u *)v62;
                    *(uint64_u *)v58 = *(uint64_u *)v59;
                    *(uint64_u *)v55 = *(uint64_u *)v56;
                    *(uint64_u *)v52 = *(uint64_u *)v53;
                    *(uint64_u *)v49 = *(uint64_u *)v50;
                    *(uint64_u *)v43 = *(uint64_u *)v44;
                    *(uint64_u *)v40 = *(uint64_u *)v41;
                    *(uint64_u *)v37 = *(uint64_u *)v38;
                    *(uint64_u *)v34 = *(uint64_u *)v35;
                    *(uint64_u *)v31 = *(uint64_u *)v32;
                    *(uint64_u *)v28 = *(uint64_u *)v29;
                    *(uint64_u *)v25 = *(uint64_u *)v26;
                    *(uint64_u *)v22 = *(uint64_u *)v23;
                    *(uint64_u *)v1 = v89;
                    *(ptr_u *)v19 = v18;
                    a2 = (void *)a2 + 1 + v88;
                }
            } else {
                v90 = *(uint32_u *)v7;
                v7 = v7 + 4;
                v91 = v1 + 216;
                *(ptr_u *)v91 = v7;
                if (v90 <= v81) {
                    v92 = v90;
                } else {
                    v93 = *(uint64_u *)v8 - (uint64_t)a2;
                    if (v93 < (int64_t)(uint64_t)v90) {
                        sub_141123260();
                        v94 = *(uint64_u *)&g_142398538;
                        if (v94 == 0) goto L_b89;
                        ((fn_t)v94)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 352, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl)\n") /* likely */;
                        sub_141123240();
                        v95 = 0;
                        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_268) /* likely */;
                        return v95;
                    }
                    v96 = (int64_t)(v93 - (uint64_t)v90) >> 6;
                    if (v96 > v75) {
                        v71 = *(uint64_u *)v12;
                    } else {
                        v71 = v96 + v6;
                    }
                    v97 = v1 + 168;
                    *(uint64_u *)v97 = v71;
                    v98 = (uint32_t)(uint64_t)a2 & 0xf;
                    if (v98 == 0) {
                        v99 = v90;
                    } else {
                        v100 = v98;
                        v99 = v90;
                        for (;;) {
                            v101 = v1 + (v100 << 3) + 320;
                            v102 = *(ptr_u *)v101;
                            v99 = v99 - 1;
                            a2->f0x0_8 = *(uint8_t *)((void *)a2 + v73) + *(uint8_t *)v102;
                            *(ptr_u *)v101 = v102 + 1;
                            v103 = (uint32_t)(uint64_t)&a2->f0x1_8 & 0xf;
                            if (v103 != 0) {
                                v100 = v103;
                                a2 = (void *)a2 + 1;
                            } else {
                                break;
                            }
                        }
                        v104 = *(uint64_u *)v46;
                        v18 = *(ptr_u *)v20;
                        *(uint64_u *)v65 = *(uint64_u *)v66;
                        *(uint64_u *)v61 = *(uint64_u *)v62;
                        *(uint64_u *)v58 = *(uint64_u *)v59;
                        *(uint64_u *)v55 = *(uint64_u *)v56;
                        *(uint64_u *)v52 = *(uint64_u *)v53;
                        *(uint64_u *)v49 = *(uint64_u *)v50;
                        *(uint64_u *)v43 = *(uint64_u *)v44;
                        *(uint64_u *)v40 = *(uint64_u *)v41;
                        *(uint64_u *)v37 = *(uint64_u *)v38;
                        *(uint64_u *)v34 = *(uint64_u *)v35;
                        *(uint64_u *)v31 = *(uint64_u *)v32;
                        *(uint64_u *)v28 = *(uint64_u *)v29;
                        *(uint64_u *)v25 = *(uint64_u *)v26;
                        *(uint64_u *)v22 = *(uint64_u *)v23;
                        *(uint64_u *)v1 = v104;
                        *(ptr_u *)v19 = v18;
                        a2 = (void *)a2 + 1;
                    }
                    v92 = (uint32_t)v99 & 0xf;
                    v105 = v99 >> 4;
                    v106 = v1 + 192;
                    *(uint64_u *)v106 = v92;
                    if (v105 != 0) {
                        v107 = (void *)a2 + (v73 + 2);
                        v108 = *(ptr_u *)v22;
                        v109 = *(ptr_u *)v25;
                        v110 = *(ptr_u *)v28;
                        v111 = *(ptr_u *)v31;
                        v112 = *(ptr_u *)v34;
                        v113 = *(ptr_u *)v37;
                        v114 = *(ptr_u *)v40;
                        v115 = *(ptr_u *)v43;
                        for (;;) {
                            v116 = v18 + 1;
                            a2->f0x0_8 = *(uint8_t *)(v107 - 2) + *(uint8_t *)v18;
                            v117 = v108 + 1;
                            v118 = v107 - v73;
                            *(uint8_t *)(v118 - 1) = *(uint8_t *)(v107 - 1) + *(uint8_t *)v108;
                            v119 = v109 + 1;
                            *(uint8_t *)v118 = *(uint8_t *)v107 + *(uint8_t *)v109;
                            v120 = v110 + 1;
                            *(uint8_t *)(v118 + 1) = *(uint8_t *)(v107 + 1) + *(uint8_t *)v110;
                            v121 = v111 + 1;
                            *(uint8_t *)(v118 + 2) = *(uint8_t *)(v107 + 2) + *(uint8_t *)v111;
                            v122 = v112 + 1;
                            *(uint8_t *)(v118 + 3) = *(uint8_t *)(v107 + 3) + *(uint8_t *)v112;
                            v123 = v113 + 1;
                            *(uint8_t *)(v118 + 4) = *(uint8_t *)(v107 + 4) + *(uint8_t *)v113;
                            v124 = v114 + 1;
                            *(uint8_t *)(v118 + 5) = *(uint8_t *)(v107 + 5) + *(uint8_t *)v114;
                            v125 = v115 + 1;
                            *(uint8_t *)(v118 + 6) = *(uint8_t *)(v107 + 6) + *(uint8_t *)v115;
                            v126 = *(uint8_t *)(v107 + 7);
                            *(ptr_u *)v19 = v116;
                            *(ptr_u *)v20 = v116;
                            v127 = *(ptr_u *)v1;
                            *(ptr_u *)v23 = v117;
                            *(ptr_u *)v26 = v119;
                            *(ptr_u *)v29 = v120;
                            *(uint8_t *)(v118 + 7) = v126 + *(uint8_t *)v127;
                            v128 = *(ptr_u *)v49;
                            v129 = v127 + 1;
                            *(ptr_u *)v1 = v129;
                            *(ptr_u *)v46 = v129;
                            v130 = *(uint8_t *)(v107 + 8) + *(uint8_t *)v128;
                            v131 = v128 + 1;
                            *(ptr_u *)v49 = v131;
                            *(ptr_u *)v50 = v131;
                            v132 = *(ptr_u *)v52;
                            *(uint8_t *)(v118 + 8) = v130;
                            v133 = *(uint8_t *)(v107 + 9);
                            *(ptr_u *)v32 = v121;
                            v134 = v133 + *(uint8_t *)v132;
                            v135 = v132 + 1;
                            *(ptr_u *)v52 = v135;
                            *(ptr_u *)v53 = v135;
                            v136 = *(ptr_u *)v55;
                            *(uint8_t *)(v118 + 9) = v134;
                            v137 = *(uint8_t *)(v107 + 10);
                            *(ptr_u *)v35 = v122;
                            v138 = v137 + *(uint8_t *)v136;
                            v139 = v136 + 1;
                            *(ptr_u *)v55 = v139;
                            *(ptr_u *)v56 = v139;
                            v140 = *(ptr_u *)v58;
                            *(uint8_t *)(v118 + 10) = v138;
                            v141 = *(uint8_t *)(v107 + 11);
                            *(ptr_u *)v38 = v123;
                            v142 = v141 + *(uint8_t *)v140;
                            v143 = v140 + 1;
                            *(ptr_u *)v41 = v124;
                            *(ptr_u *)v58 = v143;
                            *(ptr_u *)v44 = v125;
                            *(uint8_t *)(v118 + 11) = v142;
                            v144 = *(uint8_t *)(v107 + 12);
                            v145 = v107 + 16;
                            *(ptr_u *)v59 = v143;
                            v146 = *(ptr_u *)v61;
                            v147 = v144 + *(uint8_t *)v146;
                            v148 = v146 + 1;
                            *(ptr_u *)v61 = v148;
                            *(ptr_u *)v62 = v148;
                            v149 = *(ptr_u *)v65;
                            v150 = v145 - v73;
                            *(uint8_t *)(v150 - 4) = v147;
                            v151 = *(uint8_t *)(v107 + 13) + *(uint8_t *)v149;
                            v152 = v149 + 1;
                            *(ptr_u *)v65 = v152;
                            *(ptr_u *)v66 = v152;
                            v18 = *(ptr_u *)v19;
                            *(uint8_t *)(v150 - 3) = v151;
                            if (v105 != 1) {
                                v107 = v145;
                                a2 = (void *)a2 + 16;
                                v108 = v117;
                                v109 = v119;
                                v110 = v120;
                                v111 = v121;
                                v112 = v122;
                                v113 = v123;
                                v114 = v124;
                                v115 = v125;
                                v105 = v105 - 1;
                            } else {
                                break;
                            }
                        }
                        *(ptr_u *)v43 = v125;
                        v71 = *(uint64_u *)v97;
                        *(ptr_u *)v40 = v124;
                        v92 = *(uint64_u *)v106;
                        *(ptr_u *)v37 = v123;
                        v73 = *(uint64_u *)v15;
                        *(ptr_u *)v34 = v122;
                        v7 = *(ptr_u *)v91;
                        *(ptr_u *)v31 = v121;
                        v6 = *(uint64_u *)v82;
                        *(ptr_u *)v28 = v120;
                        v16 = *(ptr_u *)v17;
                        *(ptr_u *)v25 = v119;
                        v77 = *(uint64_u *)v79;
                        *(ptr_u *)v22 = v117;
                        a2 = (void *)a2 + 16;
                        v78 = *(uint64_u *)v83;
                    }
                }
                if (v92 == 0) {
                    a2 = (void *)a2 + v92;
                    v68 = *(uint64_u *)v69;
                    v18 = *(ptr_u *)v19;
                } else {
                    v153 = a2;
                    v154 = v92;
                    do {
                        v155 = v20 + ((uint64_t)((uint32_t)(uint64_t)v153 & 0xf) << 3);
                        v156 = *(ptr_u *)v155;
                        v153->f0x0_8 = *(uint8_t *)((void *)v153 + v73) + *(uint8_t *)v156;
                        *(ptr_u *)v155 = v156 + 1;
                        v153 = (void *)v153 + 1;
                        v154 = v154 - 1;
                    } while (v154 != 0);
                    v157 = *(uint64_u *)v46;
                    v18 = *(ptr_u *)v20;
                    v68 = *(uint64_u *)v69;
                    *(uint64_u *)v65 = *(uint64_u *)v66;
                    *(uint64_u *)v61 = *(uint64_u *)v62;
                    *(uint64_u *)v58 = *(uint64_u *)v59;
                    *(uint64_u *)v55 = *(uint64_u *)v56;
                    *(uint64_u *)v52 = *(uint64_u *)v53;
                    *(uint64_u *)v49 = *(uint64_u *)v50;
                    *(uint64_u *)v43 = *(uint64_u *)v44;
                    *(uint64_u *)v40 = *(uint64_u *)v41;
                    *(uint64_u *)v37 = *(uint64_u *)v38;
                    *(uint64_u *)v34 = *(uint64_u *)v35;
                    *(uint64_u *)v31 = *(uint64_u *)v32;
                    *(uint64_u *)v28 = *(uint64_u *)v29;
                    *(uint64_u *)v25 = *(uint64_u *)v26;
                    *(uint64_u *)v22 = *(uint64_u *)v23;
                    *(uint64_u *)v1 = v157;
                    *(ptr_u *)v19 = v18;
                    a2 = (void *)a2 + v92;
                }
            }
            v158 = v1 + (v77 << 2);
            v159 = *(uint32_u *)(v158 + 288);
            v160 = *(uint128_u *)(v158 + 256);
            *(uint64_u *)v15 = v159;
            v161 = *(uint128_u *)(v158 + 272);
            *(uint128_u *)(v158 + 260) = v160;
            *(uint128_u *)(v158 + 276) = v161;
            *(uint32_u *)v47 = v159;
            v4 = *(uint64_u *)v14 + (v77 == 7 ? (uint32_t)4 : 0);
            v162 = a5 - (uint64_t)a2;
            *(uint64_u *)v14 = v4;
            if ((uint64_t)v159 < v162) goto L_b44;
            v163 = (void *)a2 + v159;
            if (v78 != 9) {
                v64 = *(uint64_u *)v163;
                a2->f0x0_64 = v64;
                a2 = (void *)a2 + v78;
            } else {
                if ((uint64_t)v16 <= (uint64_t)v7) goto L_b42;
                v16 = v16 - 4;
                v164 = *(uint32_u *)v16 + 6;
                *(ptr_u *)v17 = v16;
                v165 = (void *)a2 + v164;
                a2->f0x0_64 = *(uint64_u *)v163;
                v64 = *(uint64_u *)(v163 + 8);
                a2->f0x8_64 = v64;
                if (v164 >= 17) {
                    if (v68 - (uint64_t)a2 < v164) goto L_b40;
                    a2->f0x10_64 = *(uint64_u *)(v163 + 16);
                    v166 = (uint64_t)a2 + 24;
                    v167 = v163 + 24;
                    while (v166 < (uint64_t)v165) {
                        *(uint64_u *)v166 = *(uint64_u *)v167;
                        v166 = v166 + 8;
                        v167 = v167 + 8;
                    }
                    v64 = (int64_t)(*(uint64_u *)v8 - (uint64_t)v165) >> 6;
                    if ((int64_t)v64 > *(int64_u *)v9) {
                        v71 = *(uint64_u *)v12;
                    } else {
                        v71 = v64 + v6;
                    }
                }
                a2 = v165;
            }
            if (v6 >= v71) {
                a3 = *(uint64_u *)v8;
                v72 = v159;
                break;
            }
            v67 = *(uint64_u *)v9;
            v73 = v159;
            v68 = *(uint64_u *)v69;
        }
    }
    v168 = *(uint64_u *)v12;
    for (;;) {
        if (v6 >= v168) {
            v169 = *(uint64_u *)v10;
            if ((uint64_t)a2 >= v169) {
                if ((uint64_t)a2 == v169) goto L_b79;
            } else {
                v170 = v169 - (uint64_t)a2;
                if (v170 >= 1) {
                    for (;;) {
                        v171 = v20 + ((uint64_t)((uint32_t)(uint64_t)a2 & 0xf) << 3);
                        v172 = *(ptr_u *)v171;
                        a2->f0x0_8 = *(uint8_t *)((void *)a2 + v72) + *(uint8_t *)v172;
                        v64 = (uint64_t)v172 + 1;
                        *(uint64_u *)v171 = v64;
                        if (v170 == 1) goto L_b79;
                        a2 = (void *)a2 + 1;
                        v170 = v170 - 1;
                    }
                }
            }
            sub_141123260();
            v173 = *(uint64_u *)&g_142398538;
            if (v173 == 0) goto L_b89;
            v174 = 408;
            v175 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
            goto L_b88;
        L_b79:
            if (v4 == *(uint64_u *)v11) {
                if (v7 == v16) {
                    v95 = 1;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_268) /* likely */;
                    return v95;
                }
                sub_141123260();
                v173 = *(uint64_u *)&g_142398538;
                if (v173 == 0) goto L_b89;
                v174 = 418;
                v175 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
            } else {
                sub_141123260();
                v173 = *(uint64_u *)&g_142398538;
                if (v173 == 0) goto L_b89;
                v174 = 417;
                v175 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
            }
        L_b88:
            ((fn_t)v173)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v174, v175) /* likely */;
            goto L_b89;
        }
        v176 = *(uint8_t *)v6;
        v6 = v6 + 1;
        *(uint32_u *)(v1 + 316) = *(uint32_u *)v4;
        v177 = (uint32_t)v176 & 7;
        v178 = (uint64_t)v176 >> 5;
        v179 = (uint32_t)v176 & 0x18;
        v180 = a3 - (uint64_t)a2;
        if (v179 != 24) {
            if (v179 == 0) {
                if (v180 < 0) {
                    sub_141123260();
                    v181 = *(uint64_u *)&g_142398538;
                    if (v181 == 0) goto L_b89;
                    ((fn_t)v181)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 432, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= 0\n") /* likely */;
                    sub_141123240();
                    v95 = 0;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_268) /* likely */;
                    return v95;
                }
                v182 = a2;
            } else {
                v183 = (uint64_t)v179 >> 3;
                if (v180 < v183) {
                    sub_141123260();
                    v184 = *(uint64_u *)&g_142398538;
                    if (v184 == 0) goto L_b89;
                    ((fn_t)v184)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 403, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                    sub_141123240();
                    v95 = 0;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_268) /* likely */;
                    return v95;
                }
                v185 = v20 + ((uint64_t)((uint32_t)(uint64_t)a2 & 0xf) << 3);
                v186 = *(ptr_u *)v185;
                a2->f0x0_8 = *(uint8_t *)((void *)a2 + v72) + *(uint8_t *)v186;
                *(ptr_u *)v185 = v186 + 1;
                v187 = v20 + ((uint64_t)((uint32_t)(uint64_t)&a2->f0x1_8 & 0xf) << 3);
                v188 = *(ptr_u *)v187;
                a2->f0x1_8 = *(uint8_t *)((void *)a2 + 1 + v72) + *(uint8_t *)v188;
                v189 = v183 == 2;
                *(ptr_u *)v187 = v188 + v189;
                v182 = (void *)a2 + 1 + v189;
            }
        } else {
            v190 = *(uint32_u *)v7;
            if (v180 < (int64_t)(uint64_t)v190) {
                sub_141123260();
                v191 = *(uint64_u *)&g_142398538;
                if (v191 == 0) goto L_b89;
                ((fn_t)v191)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 346, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                sub_141123240();
                v95 = 0;
                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_268) /* likely */;
                return v95;
            }
            if (v190 != 0) {
                v192 = a2;
                v193 = v190;
                do {
                    v194 = v20 + ((uint64_t)((uint32_t)(uint64_t)v192 & 0xf) << 3);
                    v195 = *(ptr_u *)v194;
                    v192->f0x0_8 = *(uint8_t *)((void *)v192 + v72) + *(uint8_t *)v195;
                    *(ptr_u *)v194 = v195 + 1;
                    v192 = (void *)v192 + 1;
                    v193 = v193 - 1;
                } while (v193 != 0);
            }
            v182 = (void *)a2 + v190;
            v7 = v7 + 4;
            v168 = *(uint64_u *)v12;
            a3 = *(uint64_u *)v8;
        }
        v196 = v1 + (v178 << 2);
        v197 = *(uint32_u *)(v196 + 288);
        v198 = *(uint128_u *)(v196 + 272);
        *(uint128_u *)(v196 + 260) = *(uint128_u *)(v196 + 256);
        *(uint128_u *)(v196 + 276) = v198;
        *(uint32_u *)v47 = v197;
        v4 = v4 + (v178 == 7 ? (uint32_t)4 : 0);
        if ((uint64_t)v197 < a5 - (uint64_t)v182) goto L_b44;
        v199 = (void *)v182 + v197;
        if (v177 != 7) {
            v64 = *(uint64_u *)v199;
            v182->f0x0_64 = v64;
            a2 = (void *)v182 + ((uint64_t)v177 + 2);
            v72 = v197;
        } else {
            if ((uint64_t)v16 <= (uint64_t)v7) goto L_b42;
            v16 = v16 - 4;
            v200 = *(uint32_u *)v16 + 6;
            a2 = (void *)v182 + v200;
            v182->f0x0_64 = *(uint64_u *)v199;
            v64 = *(uint64_u *)(v199 + 8);
            v182->f0x8_64 = v64;
            if (v200 >= 17) {
                if (*(uint64_u *)v69 - (uint64_t)v182 < v200) break;
                v64 = *(uint64_u *)(v199 + 16);
                v182->f0x10_64 = v64;
                v201 = (uint64_t)v182 + 24;
                v202 = v199 + 24;
                while (v201 < (uint64_t)a2) {
                    v64 = *(uint64_u *)v202;
                    *(uint64_u *)v201 = v64;
                    v201 = v201 + 8;
                    v202 = v202 + 8;
                }
            }
            v72 = v197;
        }
    }
L_b40:
    sub_141123260();
    v203 = *(uint64_u *)&g_142398538;
    if (v203 != 0) {
        ((fn_t)v203)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
        sub_141123240();
        v95 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_268) /* likely */;
        return v95;
    L_b42:
        sub_141123260();
        v204 = *(uint64_u *)&g_142398538;
        if (v204 == 0) goto L_b89;
        ((fn_t)v204)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v95 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_268) /* likely */;
        return v95;
    L_b44:
        sub_141123260();
        v205 = *(uint64_u *)&g_142398538;
        if (v205 != 0) {
            ((fn_t)v205)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
            sub_141123240();
            v95 = 0;
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_268) /* likely */;
            return v95;
        }
    }
L_b89:
    sub_141123240();
    v95 = 0;
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_268) /* likely */;
    return v95;
}
