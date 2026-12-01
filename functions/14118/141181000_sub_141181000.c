/* sub_141181000 @ 0x141181000
 * 2666 bytes, 87 blocks, 611 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141181528 sub_141123260
 *   0x141181553 (indirect)
 *   0x141181555 sub_141123240
 *   0x141181565 sub_141123260
 *   0x141181590 (indirect)
 *   0x141181592 sub_141123240
 *   0x1411815a0 sub_141123260
 *   0x1411815cb (indirect)
 *   0x1411815cd sub_141123240
 *   0x1411815d9 sub_141123260
 *   0x141181604 (indirect)
 *   0x141181606 sub_141123240
 *   0x141181612 sub_141123260
 *   0x141181640 (indirect)
 *   0x141181642 sub_141123240
 *   0x1411818a5 sub_141123260
 *   0x1411818d0 (indirect)
 *   0x1411818d2 sub_141123240
 *   0x1411818e0 sub_141123260
 *   0x14118190b (indirect)
 *   0x14118190d sub_141123240
 *   0x141181919 sub_141123260
 *   0x141181944 (indirect)
 *   0x141181946 sub_141123240
 *   0x1411819b2 sub_141123260
 *   0x1411819d6 sub_141123260
 *   0x141181a00 sub_141123260
 *   0x141181a27 (indirect)
 *   0x141181a29 sub_141123240
 *   0x141181a40 __security_check_cookie
 * structure: 52 ifs, 0 switches, 7 loops, 23 gotos, 6 labels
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
 *   0x141f48420 "OODLE ERROR : corruption : lrl > 0\n"
 * globals:
 *   0x141f4c7e0 g_141f4c7e0 read|addr|indexed 8
 *   0x142398538 g_142398538 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_141181000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141181000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[392];
    uint64_t f0x1c0_64; /* pointer */
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141181000_0) == 464, "");

struct s_141181000_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141181000_1) == 24, "");

// 0x141181000 sub_141181000 (2666 bytes)
// likely: the result (heuristic)
int8_t sub_141181000(struct s_141181000_0 *a1, struct s_141181000_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v6, v9, v10, v12, v13, v15, v17, v21, v22, v23, v24, v26, v28, v29, v30, v32, v33,
        v35, v39, v43, v47, v51, v53, v56, v59, v62, v64, v68, v71, v73, v75, v76, v78, v81, v82, v84,
        v88, v91, v94, v95, v96, v99, v100, v103, v108, v110, v112, v113, v114, v116, v119, v120, v122,
        v125, v126, v129, v130, v131, v134, v135, v139, v141, v143, v144, v145, v146, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v160, v161;
    void *v3, *v5, *v27, *v36, *v40, *v44, *v48, *v52, *v57, *v60, *v61, *v66, *v77, *v83, *v97, *v101,
        *v104, *v115, *v121, *v132, *v136, *v140, *v147;
    uint128_t v4, v8, v11, v14, v16, v18, v19, v20, v65;
    int64_t v7, v63, v87, v90, v93, v109, v111, v128, v142;
    uint8_t v25, v31, v34, v37, v38, v41, v42, v45, v46, v49, v50, v54, v55, v58, v67, v79, v80, v85,
        v89, v98, v105, v117, v118, v123, v133, v148;
    uint32_t v69, v70, v72, v86, v102, v106, v107, v124, v137;
    struct s_141181000_1 *v74, *v92, *v127, *v138;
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
    *(uint64_u *)v53 = 0x706050403020100;
    *(uint64_u *)((void *)v53 + 8) = 0;
    *(uint64_u *)(v1 + 64) = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)(v1 + 64) + 8) = 0xfffffff8fffffff8;
    v54 = *(uint8_t *)v52;
    *(ptr_u *)v51 = v52 + 1;
    *(uint8_t *)(v1 + 267) = v54;
    *(uint32_u *)(v1 + 80) = 0xfffffff8;
    *(uint32_u *)(v1 + 84) = 0xfffffff8;
    v55 = *(uint8_t *)(uint64_t)v19;
    *(uint64_u *)v32 = (uint64_t)v19 + 1;
    v56 = v1 + 232;
    v57 = *(ptr_u *)v56;
    *(uint8_t *)(v1 + 268) = v55;
    *(uint32_u *)(v1 + 88) = 0xfffffff8;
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
    v65 = 0x706050403020100;
    v66 = v5 + (v10 << 2);
    for (;;) {
        if (v6 < v64) {
            v67 = *(uint8_t *)v6;
            v7 = v7 - 1;
            v68 = v1 + 40;
            *(uint64_u *)v68 = v7;
            v6 = v6 + 1;
            v69 = (uint32_t)v67 & 7;
            v70 = *(uint32_u *)v3;
            v71 = (uint64_t)v67 >> 5;
            v72 = (uint32_t)v67 & 0x18;
            v73 = v1 + 32;
            *(uint64_u *)v73 = v71;
            *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v65 >> 56) << 2) + 64) = v70;
            if (v72 != 24) {
                if (v72 == 0) {
                    v74 = a2;
                } else {
                    v75 = (uint64_t)*(uint8_t *)((void *)a2 - 1) >> 4;
                    v76 = v1 + (v75 << 3) + 128;
                    v77 = *(ptr_u *)v76;
                    v78 = v1 + v75 + 256;
                    v79 = *(uint8_t *)v78;
                    v80 = *(uint8_t *)v77;
                    a2->f0x0_8 = v79;
                    *(uint8_t *)v78 = v80;
                    *(ptr_u *)v76 = v77 + 1;
                    if (v72 != 16) {
                        v74 = (void *)a2 + 1;
                        v12 = *(uint64_u *)v1;
                    } else {
                        v81 = (uint64_t)v79 >> 4;
                        v82 = v1 + (v81 << 3) + 128;
                        v83 = *(ptr_u *)v82;
                        v84 = v1 + v81 + 256;
                        v85 = *(uint8_t *)v84;
                        *(uint8_t *)v84 = *(uint8_t *)v83;
                        a2->f0x1_8 = v85;
                        *(ptr_u *)v82 = v83 + 1;
                        v74 = (void *)a2 + 2;
                        v12 = *(uint64_u *)v1;
                    }
                }
            } else {
                v86 = *(uint32_u *)v5;
                if (v86 == 0) goto L_b31;
                if (v86 > v72) {
                    v87 = (uint64_t)a3 - (uint64_t)a2;
                    if (v87 < (int64_t)(uint64_t)v86) {
                        sub_141123260();
                        v88 = *(uint64_u *)&g_142398538;
                        if (v88 == 0) goto L_b84;
                        ((fn_t)v88)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 251, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl)\n") /* likely */;
                        sub_141123240();
                        v89 = 0;
                        break;
                    }
                    v90 = (int64_t)(v87 - (uint64_t)v86) >> 6;
                    if (v90 > v7) {
                        v64 = *(uint64_u *)v1;
                    } else {
                        v64 = v90 + v6;
                    }
                }
                v91 = *(uint8_t *)((void *)a2 - 1);
                v92 = a2;
                v93 = v86;
                do {
                    v94 = v91 >> 4;
                    v95 = v28 + v94;
                    v96 = v21 + (v94 << 3);
                    v97 = *(ptr_u *)v96;
                    v98 = *(uint8_t *)v95;
                    v92->f0x0_8 = v98;
                    *(uint8_t *)v95 = *(uint8_t *)v97;
                    *(ptr_u *)v96 = v97 + 1;
                    v91 = v98;
                    v92 = (void *)v92 + 1;
                    v93 = v93 - 1;
                } while (v93 != 0);
                v71 = *(uint64_u *)v73;
                v3 = *(ptr_u *)v17;
                v74 = (void *)a2 + v86;
                v5 = v5 + 4;
                v7 = *(uint64_u *)v68;
                v12 = *(uint64_u *)v1;
            }
            v65 = pshufb(*(uint128_u *)v53, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v71 << 3)));
            *(uint128_u *)v53 = v65;
            v99 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v65 << 2) + 64);
            v3 = v3 + (v71 == 7 ? (uint32_t)4 : 0);
            v100 = a5 - (uint64_t)v74;
            *(ptr_u *)v17 = v3;
            if (v99 < v100) goto L_b37;
            v101 = (void *)v74 + v99;
            if (v69 != 7) {
                v61 = *(ptr_u *)v101;
                a3 = *(ptr_u *)v15;
                v74->f0x0_64 = (uint64_t)v61;
                a2 = (void *)v74 + ((uint64_t)v69 + 2);
                continue;
            }
            if ((uint64_t)v66 <= (uint64_t)v5) goto L_b35;
            v66 = v66 - 4;
            v102 = *(uint32_u *)v66 + 6;
            a2 = (void *)v74 + v102;
            v74->f0x0_64 = *(uint64_u *)v101;
            v61 = *(ptr_u *)(v101 + 8);
            v74->f0x8_64 = (uint64_t)v61;
            if (v102 >= 17) {
                if (*(uint64_u *)v62 - (uint64_t)v74 < v102) goto L_b33;
                v74->f0x10_64 = *(uint64_u *)(v101 + 16);
                v103 = (uint64_t)v74 + 24;
                v104 = v101 + 24;
                while (v103 < (uint64_t)a2) {
                    *(uint64_u *)v103 = *(uint64_u *)v104;
                    v103 = v103 + 8;
                    v104 = v104 + 8;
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
                v105 = *(uint8_t *)v6;
                v6 = v6 + 1;
                v106 = (uint32_t)v105 & 7;
                v107 = (uint32_t)v105 & 0x18;
                v108 = (uint64_t)v105 >> 5;
                *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v65 >> 56) << 2) + 64) = *(uint32_u *)v3;
                if (v107 != 24) {
                    v109 = (uint64_t)a3 - (uint64_t)a2;
                    if (v107 == 0) {
                        if (v109 < 0) {
                            sub_141123260();
                            v110 = *(uint64_u *)&g_142398538;
                            if (v110 == 0) goto L_b84;
                            ((fn_t)v110)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 293, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= 0\n") /* likely */;
                            sub_141123240();
                            v89 = 0;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_1d8) /* likely */;
                            return v89;
                        }
                    } else {
                        v111 = (uint64_t)v107 >> 3;
                        if (v109 < v111) {
                            sub_141123260();
                            v112 = *(uint64_u *)&g_142398538;
                            if (v112 == 0) goto L_b84;
                            ((fn_t)v112)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 269, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                            sub_141123240();
                            v89 = 0;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_1d8) /* likely */;
                            return v89;
                        }
                        v113 = (uint64_t)*(uint8_t *)((void *)a2 - 1) >> 4;
                        v114 = v1 + (v113 << 3) + 128;
                        v115 = *(ptr_u *)v114;
                        v116 = v1 + v113 + 256;
                        v117 = *(uint8_t *)v116;
                        v118 = *(uint8_t *)v115;
                        a2->f0x0_8 = v117;
                        *(uint8_t *)v116 = v118;
                        *(ptr_u *)v114 = v115 + 1;
                        if (v111 != 2) {
                            a2 = (void *)a2 + 1;
                        } else {
                            v119 = (uint64_t)v117 >> 4;
                            v120 = v1 + (v119 << 3) + 128;
                            v121 = *(ptr_u *)v120;
                            v122 = v1 + v119 + 256;
                            v123 = *(uint8_t *)v122;
                            *(uint8_t *)v122 = *(uint8_t *)v121;
                            a2->f0x1_8 = v123;
                            *(ptr_u *)v120 = v121 + 1;
                            a2 = (void *)a2 + 2;
                        }
                    }
                } else {
                    v124 = *(uint32_u *)v5;
                    if (v124 == 0) goto L_b31;
                    if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < (int64_t)(uint64_t)v124) {
                        sub_141123260();
                        v125 = *(uint64_u *)&g_142398538;
                        if (v125 == 0) goto L_b84;
                        ((fn_t)v125)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 245, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                        sub_141123240();
                        v89 = 0;
                        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_1d8) /* likely */;
                        return v89;
                    }
                    v126 = *(uint8_t *)((void *)a2 - 1);
                    v127 = a2;
                    v128 = v124;
                    do {
                        v129 = v126 >> 4;
                        v130 = v28 + v129;
                        v131 = v21 + (v129 << 3);
                        v132 = *(ptr_u *)v131;
                        v133 = *(uint8_t *)v130;
                        v127->f0x0_8 = v133;
                        *(uint8_t *)v130 = *(uint8_t *)v132;
                        *(ptr_u *)v131 = v132 + 1;
                        v126 = v133;
                        v127 = (void *)v127 + 1;
                        v128 = v128 - 1;
                    } while (v128 != 0);
                    v3 = *(ptr_u *)v17;
                    a2 = (void *)a2 + v124;
                    v5 = v5 + 4;
                    v12 = *(uint64_u *)v1;
                }
                v65 = pshufb(*(uint128_u *)v53, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v108 << 3)));
                *(uint128_u *)v53 = v65;
                v134 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v65 << 2) + 64);
                v3 = v3 + (v108 == 7 ? (uint32_t)4 : 0);
                v135 = a5 - (uint64_t)a2;
                *(ptr_u *)v17 = v3;
                if (v134 < v135) goto L_b37;
                v136 = (void *)a2 + v134;
                if (v106 != 7) {
                    v61 = *(ptr_u *)v136;
                    a2->f0x0_64 = (uint64_t)v61;
                    a2 = (void *)a2 + ((uint64_t)v106 + 2);
                } else {
                    if ((uint64_t)v66 <= (uint64_t)v5) goto L_b35;
                    v66 = v66 - 4;
                    v137 = *(uint32_u *)v66 + 6;
                    v138 = (void *)a2 + v137;
                    a2->f0x0_64 = *(uint64_u *)v136;
                    v61 = *(ptr_u *)(v136 + 8);
                    a2->f0x8_64 = (uint64_t)v61;
                    if (v137 >= 17) {
                        if (*(uint64_u *)v62 - (uint64_t)a2 < v137) goto L_b33;
                        v61 = *(ptr_u *)(v136 + 16);
                        a2->f0x10_64 = (uint64_t)v61;
                        v139 = (uint64_t)a2 + 24;
                        v140 = v136 + 24;
                        while (v139 < (uint64_t)v138) {
                            v61 = *(ptr_u *)v140;
                            *(ptr_u *)v139 = v61;
                            v139 = v139 + 8;
                            v140 = v140 + 8;
                        }
                    }
                    a2 = v138;
                }
                if (v6 >= v12) break;
                a3 = *(ptr_u *)v15;
            }
        }
        v141 = *(uint64_u *)v13;
        if ((uint64_t)a2 >= v141) {
            if ((uint64_t)a2 == v141) goto L_b74;
        } else {
            v142 = v141 - (uint64_t)a2;
            if (v142 >= 1) {
                v143 = *(uint8_t *)((void *)a2 - 1);
                for (;;) {
                    v144 = v143 >> 4;
                    v145 = v28 + v144;
                    v146 = v21 + (v144 << 3);
                    v147 = *(ptr_u *)v146;
                    v148 = *(uint8_t *)v145;
                    a2->f0x0_8 = v148;
                    *(uint8_t *)v145 = *(uint8_t *)v147;
                    v61 = v147 + 1;
                    *(ptr_u *)v146 = v61;
                    if (v142 == 1) goto L_b74;
                    v143 = v148;
                    a2 = (void *)a2 + 1;
                    v142 = v142 - 1;
                }
            }
        }
        sub_141123260();
        v149 = *(uint64_u *)&g_142398538;
        if (v149 == 0) goto L_b84;
        v150 = 408;
        v151 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
        ((fn_t)v149)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v150, v151) /* likely */;
        goto L_b84;
    L_b74:
        if ((uint64_t)v3 != *(uint64_u *)v9) {
            sub_141123260();
            v152 = *(uint64_u *)&g_142398538;
            if (v152 == 0) goto L_b84;
            v153 = 417;
            v154 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
            ((fn_t)v152)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v153, v154) /* likely */;
            goto L_b84;
        }
        if (v5 == v66) {
            v89 = 1;
            break;
        }
        sub_141123260();
        v155 = *(uint64_u *)&g_142398538;
        if (v155 == 0) goto L_b84;
        v156 = 418;
        v157 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
        ((fn_t)v155)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v156, v157) /* likely */;
        goto L_b84;
    L_b31:
        sub_141123260();
        v158 = *(uint64_u *)&g_142398538;
        if (v158 == 0) goto L_b84;
        ((fn_t)v158)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 242, "OODLE ERROR : corruption : lrl > 0\n") /* likely */;
        sub_141123240();
        v89 = 0;
        break;
    }
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_1d8) /* likely */;
    return v89;
L_b33:
    sub_141123260();
    v159 = *(uint64_u *)&g_142398538;
    if (v159 != 0) {
        ((fn_t)v159)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
        sub_141123240();
        v89 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_1d8) /* likely */;
        return v89;
    L_b35:
        sub_141123260();
        v160 = *(uint64_u *)&g_142398538;
        if (v160 == 0) goto L_b84;
        ((fn_t)v160)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v89 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_1d8) /* likely */;
        return v89;
    L_b37:
        sub_141123260();
        v161 = *(uint64_u *)&g_142398538;
        if (v161 == 0) goto L_b84;
        ((fn_t)v161)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
        sub_141123240();
        v89 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_1d8) /* likely */;
        return v89;
    }
L_b84:
    sub_141123240();
    v89 = 0;
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_1d8) /* likely */;
    return v89;
}
