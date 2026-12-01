/* sub_141136320 @ 0x141136320
 * 2666 bytes, 87 blocks, 612 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141136848 sub_141123260
 *   0x141136873 (indirect)
 *   0x141136875 sub_141123240
 *   0x141136885 sub_141123260
 *   0x1411368b0 (indirect)
 *   0x1411368b2 sub_141123240
 *   0x1411368c0 sub_141123260
 *   0x1411368eb (indirect)
 *   0x1411368ed sub_141123240
 *   0x1411368f9 sub_141123260
 *   0x141136924 (indirect)
 *   0x141136926 sub_141123240
 *   0x141136932 sub_141123260
 *   0x141136960 (indirect)
 *   0x141136962 sub_141123240
 *   0x141136bb3 sub_141123260
 *   0x141136be0 (indirect)
 *   0x141136be2 sub_141123240
 *   0x141136bee sub_141123260
 *   0x141136c20 (indirect)
 *   0x141136c22 sub_141123240
 *   0x141136c2e sub_141123260
 *   0x141136c60 (indirect)
 *   0x141136c62 sub_141123240
 *   0x141136cd2 sub_141123260
 *   0x141136cf6 sub_141123260
 *   0x141136d20 sub_141123260
 *   0x141136d47 (indirect)
 *   0x141136d49 sub_141123240
 *   0x141136d60 __security_check_cookie
 * structure: 52 ifs, 0 switches, 7 loops, 23 gotos, 6 labels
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
 *   0x141f48420 "OODLE ERROR : corruption : lrl > 0\n"
 * globals:
 *   0x142398538 g_142398538 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_141136320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141136320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[392];
    uint64_t f0x1c0_64; /* pointer */
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141136320_0) == 464, "");

struct s_141136320_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141136320_1) == 24, "");

// 0x141136320 sub_141136320 (2666 bytes)
// likely: the result (heuristic)
int8_t sub_141136320(struct s_141136320_0 *a1, struct s_141136320_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v6, v9, v10, v12, v13, v15, v17, v21, v22, v23, v24, v26, v28, v29, v30, v32, v33,
        v35, v39, v43, v47, v51, v53, v56, v59, v62, v64, v68, v70, v71, v74, v75, v77, v80, v81, v83,
        v87, v90, v93, v94, v95, v98, v101, v102, v104, v108, v111, v113, v114, v115, v117, v120, v121,
        v123, v126, v127, v130, v131, v132, v135, v138, v139, v142, v144, v146, v147, v148, v149, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164;
    void *v3, *v5, *v27, *v36, *v40, *v44, *v48, *v52, *v57, *v60, *v61, *v65, *v76, *v82, *v96, *v105,
        *v116, *v122, *v133, *v143, *v150;
    uint128_t v4, v8, v11, v14, v16, v18, v19, v20, v100, v137;
    int64_t v7, v63, v86, v89, v92, v110, v112, v129, v145;
    uint8_t v25, v31, v34, v37, v38, v41, v42, v45, v46, v49, v50, v54, v55, v58, v66, v78, v79, v84,
        v88, v97, v106, v118, v119, v124, v134, v151;
    uint32_t v67, v69, v72, v85, v103, v107, v109, v125, v140;
    struct s_141136320_1 *v73, *v91, *v128, *v141;
    int32_t v99, v136;
    uint8_t local_1d8[96];
    uint8_t local_178[288];

    v1 = (uint64_t)local_178 & 0xffffffffffffffc0;
    v2 = v1 + 272;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1d8;
    v3 = (void *)a1->f0x18_64;
    v4 = *(uint128_u *)((void *)a1 + 56);
    v5 = (void *)a1->f0x28_64;
    v6 = a1->f0x1c0_64;
    v7 = a1->f0x1c8_64;
    v8 = *(uint128_u *)((void *)a1 + 72);
    v9 = v1 + 56;
    *(ptr_u *)v9 = v3 + (a1->f0x20_64 << 2);
    v10 = a1->f0x30_64;
    v11 = *(uint128_u *)((void *)a1 + 88);
    v12 = v7 + v6;
    v13 = v1 + 48;
    *(ptr_u *)v13 = a4;
    v14 = *(uint128_u *)((void *)a1 + 104);
    v15 = v1 + 8;
    *(ptr_u *)v15 = a3;
    v16 = *(uint128_u *)((void *)a1 + 120);
    v17 = v1 + 16;
    *(ptr_u *)v17 = v3;
    v18 = *(uint128_u *)((void *)a1 + 136);
    *(uint64_u *)v1 = v12;
    v19 = *(uint128_u *)((void *)a1 + 152);
    v20 = *(uint128_u *)((void *)a1 + 168);
    v21 = v1 + 128;
    *(uint128_u *)v21 = v4;
    v22 = v1 + 144;
    *(uint128_u *)v22 = v8;
    v23 = v1 + 160;
    *(uint128_u *)v23 = v11;
    v24 = v1 + 176;
    *(uint128_u *)v24 = v14;
    v25 = *(uint8_t *)(uint64_t)v4;
    *(uint64_u *)v21 = (uint64_t)v4 + 1;
    v26 = v1 + 136;
    v27 = *(ptr_u *)v26;
    v28 = v1 + 256;
    *(uint8_t *)v28 = v25;
    v29 = v1 + 192;
    *(uint128_u *)v29 = v16;
    v30 = v1 + 208;
    *(uint128_u *)v30 = v18;
    v31 = *(uint8_t *)v27;
    *(ptr_u *)v26 = v27 + 1;
    *(uint8_t *)(v1 + 257) = v31;
    v32 = v1 + 224;
    *(uint128_u *)v32 = v19;
    v33 = v1 + 240;
    *(uint128_u *)v33 = v20;
    v34 = *(uint8_t *)(uint64_t)v8;
    *(uint64_u *)v22 = (uint64_t)v8 + 1;
    v35 = v1 + 152;
    v36 = *(ptr_u *)v35;
    *(uint8_t *)(v1 + 258) = v34;
    v37 = *(uint8_t *)v36;
    *(ptr_u *)v35 = v36 + 1;
    *(uint8_t *)(v1 + 259) = v37;
    v38 = *(uint8_t *)(uint64_t)v11;
    *(uint64_u *)v23 = (uint64_t)v11 + 1;
    v39 = v1 + 168;
    v40 = *(ptr_u *)v39;
    *(uint8_t *)(v1 + 260) = v38;
    v41 = *(uint8_t *)v40;
    *(ptr_u *)v39 = v40 + 1;
    *(uint8_t *)(v1 + 261) = v41;
    v42 = *(uint8_t *)(uint64_t)v14;
    *(uint64_u *)v24 = (uint64_t)v14 + 1;
    v43 = v1 + 184;
    v44 = *(ptr_u *)v43;
    *(uint8_t *)(v1 + 262) = v42;
    v45 = *(uint8_t *)v44;
    *(ptr_u *)v43 = v44 + 1;
    *(uint8_t *)(v1 + 263) = v45;
    v46 = *(uint8_t *)(uint64_t)v16;
    *(uint64_u *)v29 = (uint64_t)v16 + 1;
    v47 = v1 + 200;
    v48 = *(ptr_u *)v47;
    *(uint8_t *)(v1 + 264) = v46;
    v49 = *(uint8_t *)v48;
    *(ptr_u *)v47 = v48 + 1;
    *(uint8_t *)(v1 + 265) = v49;
    v50 = *(uint8_t *)(uint64_t)v18;
    *(uint64_u *)v30 = (uint64_t)v18 + 1;
    v51 = v1 + 216;
    v52 = *(ptr_u *)v51;
    *(uint8_t *)(v1 + 266) = v50;
    v53 = v1 + 96;
    *(uint64_u *)v53 = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)v53 + 8) = 0xfffffff8fffffff8;
    *(uint32_u *)(v1 + 112) = 0xfffffff8;
    v54 = *(uint8_t *)v52;
    *(ptr_u *)v51 = v52 + 1;
    *(uint8_t *)(v1 + 267) = v54;
    *(uint32_u *)(v1 + 116) = 0xfffffff8;
    *(uint32_u *)(v1 + 120) = 0xfffffff8;
    v55 = *(uint8_t *)(uint64_t)v19;
    *(uint64_u *)v32 = (uint64_t)v19 + 1;
    v56 = v1 + 232;
    v57 = *(ptr_u *)v56;
    *(uint8_t *)(v1 + 268) = v55;
    v58 = *(uint8_t *)v57;
    *(ptr_u *)v56 = v57 + 1;
    *(uint8_t *)(v1 + 269) = v58;
    *(uint8_t *)(v1 + 270) = *(uint8_t *)(uint64_t)v20;
    *(uint64_u *)v33 = (uint64_t)v20 + 1;
    v59 = v1 + 248;
    v60 = *(ptr_u *)v59;
    *(uint8_t *)(v1 + 271) = *(uint8_t *)v60;
    *(ptr_u *)v59 = v60 + 1;
    if ((int64_t)((uint64_t)a4 - (uint64_t)a3) >= 16) {
        a3 = a4 - 16;
        *(ptr_u *)v15 = a3;
    }
    v61 = a4 - 8;
    v62 = v1 + 24;
    *(ptr_u *)v62 = v61;
    v63 = (int64_t)((uint64_t)a3 - (uint64_t)a2) >> 6;
    v64 = (v63 <= v7 ? v63 : v7) + v6;
    v65 = v5 + (v10 << 2);
    for (;;) {
        if (v6 < v64) {
            v66 = *(uint8_t *)v6;
            v7 = v7 - 1;
            v67 = *(uint32_u *)v3;
            v68 = v1 + 40;
            *(uint64_u *)v68 = v7;
            v69 = (uint32_t)v66 & 7;
            v70 = (uint64_t)v66 >> 5;
            v71 = v1 + 32;
            *(uint64_u *)v71 = v70;
            v6 = v6 + 1;
            *(uint32_u *)(v1 + 124) = v67;
            v72 = (uint32_t)v66 & 0x18;
            if (v72 != 24) {
                if (v72 == 0) {
                    v73 = a2;
                } else {
                    v74 = (uint64_t)*(uint8_t *)((void *)a2 - 1) >> 4;
                    v75 = v1 + (v74 << 3) + 128;
                    v76 = *(ptr_u *)v75;
                    v77 = v1 + v74 + 256;
                    v78 = *(uint8_t *)v77;
                    v79 = *(uint8_t *)v76;
                    a2->f0x0_8 = v78;
                    *(uint8_t *)v77 = v79;
                    *(ptr_u *)v75 = v76 + 1;
                    if (v72 != 16) {
                        v73 = (void *)a2 + 1;
                        v12 = *(uint64_u *)v1;
                    } else {
                        v80 = (uint64_t)v78 >> 4;
                        v81 = v1 + (v80 << 3) + 128;
                        v82 = *(ptr_u *)v81;
                        v83 = v1 + v80 + 256;
                        v84 = *(uint8_t *)v83;
                        *(uint8_t *)v83 = *(uint8_t *)v82;
                        a2->f0x1_8 = v84;
                        *(ptr_u *)v81 = v82 + 1;
                        v73 = (void *)a2 + 2;
                        v12 = *(uint64_u *)v1;
                    }
                }
            } else {
                v85 = *(uint32_u *)v5;
                if (v85 == 0) goto L_b31;
                if (v85 > v72) {
                    v86 = (uint64_t)a3 - (uint64_t)a2;
                    if (v86 < (int64_t)(uint64_t)v85) {
                        sub_141123260();
                        v87 = *(uint64_u *)&g_142398538;
                        if (v87 == 0) goto L_b84;
                        ((fn_t)v87)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 251, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl)\n") /* likely */;
                        sub_141123240();
                        v88 = 0;
                        break;
                    }
                    v89 = (int64_t)(v86 - (uint64_t)v85) >> 6;
                    if (v89 > v7) {
                        v64 = *(uint64_u *)v1;
                    } else {
                        v64 = v89 + v6;
                    }
                }
                v90 = *(uint8_t *)((void *)a2 - 1);
                v91 = a2;
                v92 = v85;
                do {
                    v93 = v90 >> 4;
                    v94 = v28 + v93;
                    v95 = v21 + (v93 << 3);
                    v96 = *(ptr_u *)v95;
                    v97 = *(uint8_t *)v94;
                    v91->f0x0_8 = v97;
                    *(uint8_t *)v94 = *(uint8_t *)v96;
                    *(ptr_u *)v95 = v96 + 1;
                    v90 = v97;
                    v91 = (void *)v91 + 1;
                    v92 = v92 - 1;
                } while (v92 != 0);
                v70 = *(uint64_u *)v71;
                v3 = *(ptr_u *)v17;
                v73 = (void *)a2 + v85;
                v5 = v5 + 4;
                v7 = *(uint64_u *)v68;
                v12 = *(uint64_u *)v1;
            }
            v98 = v1 + (v70 << 2);
            v99 = *(uint32_u *)(v98 + 96);
            v100 = *(uint128_u *)(v98 + 80);
            *(uint128_u *)(v98 + 68) = *(uint128_u *)(v98 + 64);
            *(uint128_u *)(v98 + 84) = v100;
            *(uint32_u *)v53 = v99;
            v3 = v3 + (v70 == 7 ? (uint32_t)4 : 0);
            v101 = a5 - (uint64_t)v73;
            *(ptr_u *)v17 = v3;
            if ((uint64_t)v99 < v101) goto L_b37;
            v102 = v99 + (uint64_t)v73;
            if (v69 != 7) {
                v61 = *(ptr_u *)v102;
                a3 = *(ptr_u *)v15;
                v73->f0x0_64 = (uint64_t)v61;
                a2 = (void *)v73 + ((uint64_t)v69 + 2);
                continue;
            }
            if ((uint64_t)v65 <= (uint64_t)v5) goto L_b35;
            v65 = v65 - 4;
            v103 = *(uint32_u *)v65 + 6;
            a2 = (void *)v73 + v103;
            v73->f0x0_64 = *(uint64_u *)v102;
            v61 = *(ptr_u *)(v102 + 8);
            v73->f0x8_64 = (uint64_t)v61;
            if (v103 >= 17) {
                if (*(uint64_u *)v62 - (uint64_t)v73 < v103) goto L_b33;
                v73->f0x10_64 = *(uint64_u *)(v102 + 16);
                v104 = (uint64_t)v73 + 24;
                v105 = (void *)(v102 + 24);
                while (v104 < (uint64_t)a2) {
                    *(uint64_u *)v104 = *(uint64_u *)v105;
                    v104 = v104 + 8;
                    v105 = v105 + 8;
                }
                v61 = (void *)(uint64_t)((int64_t)(*(uint64_u *)v15 - (uint64_t)a2) >> 6);
                if ((int64_t)v61 > v7) {
                    v64 = v12;
                } else {
                    v64 = (uint64_t)v61 + v6;
                }
            }
            a3 = *(ptr_u *)v15;
            continue;
        }
        if (v6 < v12) {
            for (;;) {
                v106 = *(uint8_t *)v6;
                v6 = v6 + 1;
                *(uint32_u *)(v1 + 124) = *(uint32_u *)v3;
                v107 = (uint32_t)v106 & 7;
                v108 = (uint64_t)v106 >> 5;
                v109 = (uint32_t)v106 & 0x18;
                if (v109 != 24) {
                    v110 = (uint64_t)a3 - (uint64_t)a2;
                    if (v109 == 0) {
                        if (v110 < 0) {
                            sub_141123260();
                            v111 = *(uint64_u *)&g_142398538;
                            if (v111 == 0) goto L_b84;
                            ((fn_t)v111)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 293, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= 0\n") /* likely */;
                            sub_141123240();
                            v88 = 0;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_1d8) /* likely */;
                            return v88;
                        }
                    } else {
                        v112 = (uint64_t)v109 >> 3;
                        if (v110 < v112) {
                            sub_141123260();
                            v113 = *(uint64_u *)&g_142398538;
                            if (v113 == 0) goto L_b84;
                            ((fn_t)v113)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 269, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                            sub_141123240();
                            v88 = 0;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_1d8) /* likely */;
                            return v88;
                        }
                        v114 = (uint64_t)*(uint8_t *)((void *)a2 - 1) >> 4;
                        v115 = v1 + (v114 << 3) + 128;
                        v116 = *(ptr_u *)v115;
                        v117 = v1 + v114 + 256;
                        v118 = *(uint8_t *)v117;
                        v119 = *(uint8_t *)v116;
                        a2->f0x0_8 = v118;
                        *(uint8_t *)v117 = v119;
                        *(ptr_u *)v115 = v116 + 1;
                        if (v112 != 2) {
                            a2 = (void *)a2 + 1;
                        } else {
                            v120 = (uint64_t)v118 >> 4;
                            v121 = v1 + (v120 << 3) + 128;
                            v122 = *(ptr_u *)v121;
                            v123 = v1 + v120 + 256;
                            v124 = *(uint8_t *)v123;
                            *(uint8_t *)v123 = *(uint8_t *)v122;
                            a2->f0x1_8 = v124;
                            *(ptr_u *)v121 = v122 + 1;
                            a2 = (void *)a2 + 2;
                        }
                    }
                } else {
                    v125 = *(uint32_u *)v5;
                    if (v125 == 0) goto L_b31;
                    if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < (int64_t)(uint64_t)v125) {
                        sub_141123260();
                        v126 = *(uint64_u *)&g_142398538;
                        if (v126 == 0) goto L_b84;
                        ((fn_t)v126)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 245, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                        sub_141123240();
                        v88 = 0;
                        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_1d8) /* likely */;
                        return v88;
                    }
                    v127 = *(uint8_t *)((void *)a2 - 1);
                    v128 = a2;
                    v129 = v125;
                    do {
                        v130 = v127 >> 4;
                        v131 = v28 + v130;
                        v132 = v21 + (v130 << 3);
                        v133 = *(ptr_u *)v132;
                        v134 = *(uint8_t *)v131;
                        v128->f0x0_8 = v134;
                        *(uint8_t *)v131 = *(uint8_t *)v133;
                        *(ptr_u *)v132 = v133 + 1;
                        v127 = v134;
                        v128 = (void *)v128 + 1;
                        v129 = v129 - 1;
                    } while (v129 != 0);
                    v3 = *(ptr_u *)v17;
                    a2 = (void *)a2 + v125;
                    v5 = v5 + 4;
                    v12 = *(uint64_u *)v1;
                }
                v135 = v1 + (v108 << 2);
                v136 = *(uint32_u *)(v135 + 96);
                v137 = *(uint128_u *)(v135 + 80);
                *(uint128_u *)(v135 + 68) = *(uint128_u *)(v135 + 64);
                *(uint128_u *)(v135 + 84) = v137;
                *(uint32_u *)v53 = v136;
                v3 = v3 + (v108 == 7 ? (uint32_t)4 : 0);
                v138 = a5 - (uint64_t)a2;
                *(ptr_u *)v17 = v3;
                if ((uint64_t)v136 < v138) goto L_b37;
                v139 = v136 + (uint64_t)a2;
                if (v107 != 7) {
                    v61 = *(ptr_u *)v139;
                    a2->f0x0_64 = (uint64_t)v61;
                    a2 = (void *)a2 + ((uint64_t)v107 + 2);
                } else {
                    if ((uint64_t)v65 <= (uint64_t)v5) goto L_b35;
                    v65 = v65 - 4;
                    v140 = *(uint32_u *)v65 + 6;
                    v141 = (void *)a2 + v140;
                    a2->f0x0_64 = *(uint64_u *)v139;
                    v61 = *(ptr_u *)(v139 + 8);
                    a2->f0x8_64 = (uint64_t)v61;
                    if (v140 >= 17) {
                        if (*(uint64_u *)v62 - (uint64_t)a2 < v140) goto L_b33;
                        v61 = *(ptr_u *)(v139 + 16);
                        a2->f0x10_64 = (uint64_t)v61;
                        v142 = (uint64_t)a2 + 24;
                        v143 = (void *)(v139 + 24);
                        while (v142 < (uint64_t)v141) {
                            v61 = *(ptr_u *)v143;
                            *(ptr_u *)v142 = v61;
                            v142 = v142 + 8;
                            v143 = v143 + 8;
                        }
                    }
                    a2 = v141;
                }
                if (v6 >= v12) break;
                a3 = *(ptr_u *)v15;
            }
        }
        v144 = *(uint64_u *)v13;
        if ((uint64_t)a2 >= v144) {
            if ((uint64_t)a2 == v144) goto L_b74;
        } else {
            v145 = v144 - (uint64_t)a2;
            if (v145 >= 1) {
                v146 = *(uint8_t *)((void *)a2 - 1);
                for (;;) {
                    v147 = v146 >> 4;
                    v148 = v28 + v147;
                    v149 = v21 + (v147 << 3);
                    v150 = *(ptr_u *)v149;
                    v151 = *(uint8_t *)v148;
                    a2->f0x0_8 = v151;
                    *(uint8_t *)v148 = *(uint8_t *)v150;
                    v61 = v150 + 1;
                    *(ptr_u *)v149 = v61;
                    if (v145 == 1) goto L_b74;
                    v146 = v151;
                    a2 = (void *)a2 + 1;
                    v145 = v145 - 1;
                }
            }
        }
        sub_141123260();
        v152 = *(uint64_u *)&g_142398538;
        if (v152 == 0) goto L_b84;
        v153 = 408;
        v154 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
        ((fn_t)v152)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v153, v154) /* likely */;
        goto L_b84;
    L_b74:
        if ((uint64_t)v3 != *(uint64_u *)v9) {
            sub_141123260();
            v155 = *(uint64_u *)&g_142398538;
            if (v155 == 0) goto L_b84;
            v156 = 417;
            v157 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
            ((fn_t)v155)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v156, v157) /* likely */;
            goto L_b84;
        }
        if (v5 == v65) {
            v88 = 1;
            break;
        }
        sub_141123260();
        v158 = *(uint64_u *)&g_142398538;
        if (v158 == 0) goto L_b84;
        v159 = 418;
        v160 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
        ((fn_t)v158)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v159, v160) /* likely */;
        goto L_b84;
    L_b31:
        sub_141123260();
        v161 = *(uint64_u *)&g_142398538;
        if (v161 == 0) goto L_b84;
        ((fn_t)v161)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 242, "OODLE ERROR : corruption : lrl > 0\n") /* likely */;
        sub_141123240();
        v88 = 0;
        break;
    }
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_1d8) /* likely */;
    return v88;
L_b33:
    sub_141123260();
    v162 = *(uint64_u *)&g_142398538;
    if (v162 != 0) {
        ((fn_t)v162)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
        sub_141123240();
        v88 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_1d8) /* likely */;
        return v88;
    L_b35:
        sub_141123260();
        v163 = *(uint64_u *)&g_142398538;
        if (v163 == 0) goto L_b84;
        ((fn_t)v163)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v88 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_1d8) /* likely */;
        return v88;
    L_b37:
        sub_141123260();
        v164 = *(uint64_u *)&g_142398538;
        if (v164 == 0) goto L_b84;
        ((fn_t)v164)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
        sub_141123240();
        v88 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_1d8) /* likely */;
        return v88;
    }
L_b84:
    sub_141123240();
    v88 = 0;
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_1d8) /* likely */;
    return v88;
}
