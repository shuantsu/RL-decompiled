/* sub_141185100 @ 0x141185100
 * 3018 bytes, 83 blocks, 681 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141185735 sub_141123260
 *   0x141185760 (indirect)
 *   0x141185762 sub_141123240
 *   0x14118576e sub_141123260
 *   0x1411857a0 (indirect)
 *   0x1411857a2 sub_141123240
 *   0x1411857ae sub_141123260
 *   0x1411857e0 (indirect)
 *   0x1411857e2 sub_141123240
 *   0x1411857ee sub_141123260
 *   0x141185820 (indirect)
 *   0x141185822 sub_141123240
 *   0x14118582e sub_141123260
 *   0x141185860 (indirect)
 *   0x141185862 sub_141123240
 *   0x141185b08 sub_141123260
 *   0x141185b33 (indirect)
 *   0x141185b35 sub_141123240
 *   0x141185b45 sub_141123260
 *   0x141185b70 (indirect)
 *   0x141185b72 sub_141123240
 *   0x141185b80 sub_141123260
 *   0x141185bab (indirect)
 *   0x141185bad sub_141123240
 *   0x141185c14 sub_141123260
 *   0x141185c36 sub_141123260
 *   0x141185c60 sub_141123260
 *   0x141185c87 (indirect)
 *   0x141185c89 sub_141123240
 *   0x141185ca0 __security_check_cookie
 * structure: 50 ifs, 0 switches, 7 loops, 22 gotos, 7 labels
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
 *   signature: i8@rax sub_141185100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141185100_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141185100_1) == 24, "");

// 0x141185100 sub_141185100 (3018 bytes)
// likely: the result (heuristic)
int8_t sub_141185100(void *a1, struct s_141185100_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v8, v10, v13, v16, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v31, v33, v36,
        v40, v44, v48, v52, v55, v57, v58, v59, v65, v69, v71, v72, v74, v77, v78, v80, v84, v87, v90,
        v91, v92, v95, v96, v99, v102, v103, v106, v110, v112, v113, v114, v116, v119, v120, v122, v125,
        v126, v129, v130, v131, v134, v135, v139, v141, v143, v144, v145, v146, v149, v150, v151, v152,
        v153, v154, v155;
    void *v3, *v5, *v26, *v29, *v32, *v37, *v41, *v45, *v49, *v53, *v56, *v62, *v73, *v79, *v93, *v97,
        *v100, *v104, *v115, *v121, *v132, *v136, *v140, *v147;
    uint128_t v4, v6, v9, v11, v12, v14, v15, v17, v63;
    int64_t v7, v60, v61, v83, v86, v89, v101, v109, v111, v128, v142;
    uint8_t v30, v34, v35, v38, v39, v42, v43, v46, v47, v50, v51, v54, v64, v75, v76, v81, v85, v94,
        v105, v117, v118, v123, v133, v148;
    uint32_t v66, v67, v68, v82, v98, v107, v108, v124, v137;
    struct s_141185100_1 *v70, *v88, *v127, *v138;
    uint8_t local_218[96];
    uint8_t local_1b8[352];

    v1 = (uint64_t)local_1b8 & 0xffffffffffffffc0;
    v2 = v1 + 336;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_218;
    v3 = *(ptr_u *)(a1 + 24);
    v4 = *(uint128_u *)(a1 + 56);
    v5 = *(ptr_u *)(a1 + 40);
    v6 = *(uint128_u *)(a1 + 72);
    v7 = *(uint64_u *)(a1 + 456);
    v8 = v1 + 40;
    *(ptr_u *)v8 = v3 + (*(uint64_u *)(a1 + 32) << 2);
    v9 = *(uint128_u *)(a1 + 88);
    v10 = v1 + 32;
    *(uint64_u *)v10 = a4;
    v11 = *(uint128_u *)(a1 + 104);
    *(uint64_u *)v1 = a3;
    v12 = *(uint128_u *)(a1 + 120);
    v13 = v1 + 8;
    *(ptr_u *)v13 = v3;
    v14 = *(uint128_u *)(a1 + 136);
    v15 = *(uint128_u *)(a1 + 152);
    v16 = v1 + 256;
    *(uint64_u *)v16 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)-a3 & 7) << 3) + 320);
    v17 = *(uint128_u *)(a1 + 168);
    v18 = v1 + 128;
    *(uint128_u *)v18 = v4;
    v19 = v1 + 144;
    *(uint128_u *)v19 = v6;
    v20 = v1 + 160;
    *(uint128_u *)v20 = v9;
    v21 = v1 + 176;
    *(uint128_u *)v21 = v11;
    *(uint64_u *)(v1 + 264) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(1 - a3) & 7) << 3) + 320);
    v22 = v1 + 192;
    *(uint128_u *)v22 = v12;
    v23 = v1 + 208;
    *(uint128_u *)v23 = v14;
    v24 = v1 + 224;
    *(uint128_u *)v24 = v15;
    v25 = v1 + 240;
    *(uint128_u *)v25 = v17;
    *(uint64_u *)(v1 + 272) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(2 - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 280) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(3 - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 288) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffc - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 296) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffd - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 304) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffe - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 312) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xffffffffffffffff - a3) & 7) << 3) + 320);
    v26 = v5 + (*(uint64_u *)(a1 + 48) << 2);
    v27 = v1 + 320;
    *(uint8_t *)v27 = *(uint8_t *)(uint64_t)v4;
    *(uint64_u *)v18 = (uint64_t)v4 + 1;
    v28 = v1 + 136;
    v29 = *(ptr_u *)v28;
    v30 = *(uint8_t *)v29;
    *(ptr_u *)v28 = v29 + 1;
    *(uint8_t *)(v1 + 321) = v30;
    *(uint8_t *)(v1 + 322) = *(uint8_t *)(uint64_t)v6;
    *(uint64_u *)v19 = (uint64_t)v6 + 1;
    v31 = v1 + 152;
    v32 = *(ptr_u *)v31;
    v33 = v1 + 96;
    *(uint64_u *)v33 = 0x706050403020100;
    *(uint64_u *)((void *)v33 + 8) = 0;
    *(uint64_u *)(v1 + 64) = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)(v1 + 64) + 8) = 0xfffffff8fffffff8;
    *(uint32_u *)(v1 + 80) = 0xfffffff8;
    v34 = *(uint8_t *)v32;
    *(ptr_u *)v31 = v32 + 1;
    *(uint8_t *)(v1 + 323) = v34;
    *(uint32_u *)(v1 + 84) = 0xfffffff8;
    *(uint32_u *)(v1 + 88) = 0xfffffff8;
    v35 = *(uint8_t *)(uint64_t)v9;
    *(uint64_u *)v20 = (uint64_t)v9 + 1;
    v36 = v1 + 168;
    v37 = *(ptr_u *)v36;
    *(uint8_t *)(v1 + 324) = v35;
    v38 = *(uint8_t *)v37;
    *(ptr_u *)v36 = v37 + 1;
    *(uint8_t *)(v1 + 325) = v38;
    v39 = *(uint8_t *)(uint64_t)v11;
    *(uint64_u *)v21 = (uint64_t)v11 + 1;
    v40 = v1 + 184;
    v41 = *(ptr_u *)v40;
    *(uint8_t *)(v1 + 326) = v39;
    v42 = *(uint8_t *)v41;
    *(ptr_u *)v40 = v41 + 1;
    *(uint8_t *)(v1 + 327) = v42;
    v43 = *(uint8_t *)(uint64_t)v12;
    *(uint64_u *)v22 = (uint64_t)v12 + 1;
    v44 = v1 + 200;
    v45 = *(ptr_u *)v44;
    *(uint8_t *)(v1 + 328) = v43;
    v46 = *(uint8_t *)v45;
    *(ptr_u *)v44 = v45 + 1;
    *(uint8_t *)(v1 + 329) = v46;
    v47 = *(uint8_t *)(uint64_t)v14;
    *(uint64_u *)v23 = (uint64_t)v14 + 1;
    v48 = v1 + 216;
    v49 = *(ptr_u *)v48;
    *(uint8_t *)(v1 + 330) = v47;
    v50 = *(uint8_t *)v49;
    *(ptr_u *)v48 = v49 + 1;
    *(uint8_t *)(v1 + 331) = v50;
    v51 = *(uint8_t *)(uint64_t)v15;
    *(uint64_u *)v24 = (uint64_t)v15 + 1;
    v52 = v1 + 232;
    v53 = *(ptr_u *)v52;
    *(uint8_t *)(v1 + 332) = v51;
    v54 = *(uint8_t *)v53;
    *(ptr_u *)v52 = v53 + 1;
    *(uint8_t *)(v1 + 333) = v54;
    *(uint8_t *)(v1 + 334) = *(uint8_t *)(uint64_t)v17;
    *(uint64_u *)v25 = (uint64_t)v17 + 1;
    v55 = v1 + 248;
    v56 = *(ptr_u *)v55;
    *(uint8_t *)(v1 + 335) = *(uint8_t *)v56;
    *(ptr_u *)v55 = v56 + 1;
    if ((int64_t)(a4 - a3) >= 16) {
        a3 = a4 - 16;
        *(uint64_u *)v1 = a3;
    }
    v57 = a4 - 8;
    v58 = v1 + 16;
    *(uint64_u *)v58 = v57;
    v59 = v16 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
    v60 = v7 - ((int64_t)(a3 - (uint64_t)a2) >> 6);
    v61 = v60 < 1 ? 0 : v60;
    v62 = *(ptr_u *)v59;
    v63 = 0x706050403020100;
    for (;;) {
        if (v7 > v61) {
            v64 = *(uint8_t *)v62;
            *(ptr_u *)v59 = v62 + 1;
            v65 = (uint64_t)v64 >> 5;
            v66 = (uint32_t)v64 & 7;
            v67 = *(uint32_u *)v3;
            v7 = v7 - 1;
            v68 = (uint32_t)v64 & 0x18;
            v69 = v1 + 24;
            *(uint64_u *)v69 = v65;
            *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v63 >> 56) << 2) + 64) = v67;
            if (v68 != 24) {
                if (v68 == 0) {
                    v70 = a2;
                } else {
                    v71 = (uint64_t)*(uint8_t *)((void *)a2 - 1) >> 4;
                    v72 = v1 + (v71 << 3) + 128;
                    v73 = *(ptr_u *)v72;
                    v74 = v1 + v71 + 320;
                    v75 = *(uint8_t *)v74;
                    v76 = *(uint8_t *)v73;
                    a2->f0x0_8 = v75;
                    *(uint8_t *)v74 = v76;
                    *(ptr_u *)v72 = v73 + 1;
                    if (v68 != 16) {
                        v70 = (void *)a2 + 1;
                    } else {
                        v77 = (uint64_t)v75 >> 4;
                        v78 = v1 + (v77 << 3) + 128;
                        v79 = *(ptr_u *)v78;
                        v80 = v1 + v77 + 320;
                        v81 = *(uint8_t *)v80;
                        *(uint8_t *)v80 = *(uint8_t *)v79;
                        a2->f0x1_8 = v81;
                        *(ptr_u *)v78 = v79 + 1;
                        v70 = (void *)a2 + 2;
                    }
                }
            } else {
                v82 = *(uint32_u *)v5;
                if (v82 == 0) goto L_b27;
                if (v82 > v68) {
                    v83 = a3 - (uint64_t)a2;
                    if (v83 < (int64_t)(uint64_t)v82) {
                        sub_141123260();
                        v84 = *(uint64_u *)&g_142398538;
                        if (v84 == 0) goto L_b80;
                        ((fn_t)v84)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 251, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl)\n") /* likely */;
                        sub_141123240();
                        v85 = 0;
                        break;
                    }
                    v86 = v7 - ((int64_t)(v83 - (uint64_t)v82) >> 6);
                    v61 = v86 > 0 ? v86 : 0;
                }
                v87 = *(uint8_t *)((void *)a2 - 1);
                v88 = a2;
                v89 = v82;
                do {
                    v90 = v87 >> 4;
                    v91 = v27 + v90;
                    v92 = v18 + (v90 << 3);
                    v93 = *(ptr_u *)v92;
                    v94 = *(uint8_t *)v91;
                    v88->f0x0_8 = v94;
                    *(uint8_t *)v91 = *(uint8_t *)v93;
                    *(ptr_u *)v92 = v93 + 1;
                    v87 = v94;
                    v88 = (void *)v88 + 1;
                    v89 = v89 - 1;
                } while (v89 != 0);
                v65 = *(uint64_u *)v69;
                v3 = *(ptr_u *)v13;
                v70 = (void *)a2 + v82;
                v5 = v5 + 4;
                v57 = *(uint64_u *)v58;
            }
            v63 = pshufb(*(uint128_u *)v33, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v65 << 3)));
            *(uint128_u *)v33 = v63;
            v95 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v63 << 2) + 64);
            v3 = v3 + (v65 == 7 ? (uint32_t)4 : 0);
            v96 = a5 - (uint64_t)v70;
            *(ptr_u *)v13 = v3;
            if (v95 < v96) goto L_b33;
            v97 = (void *)v70 + v95;
            if (v66 != 7) {
                a3 = *(uint64_u *)v1;
                v70->f0x0_64 = *(uint64_u *)v97;
                a2 = (void *)v70 + ((uint64_t)v66 + 2);
                v59 = v16 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
                v62 = *(ptr_u *)v59;
                continue;
            }
            if ((uint64_t)v26 <= (uint64_t)v5) goto L_b31;
            v26 = v26 - 4;
            v98 = *(uint32_u *)v26 + 6;
            a2 = (void *)v70 + v98;
            v70->f0x0_64 = *(uint64_u *)v97;
            v70->f0x8_64 = *(uint64_u *)(v97 + 8);
            v59 = v16 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
            v62 = *(ptr_u *)v59;
            if (v98 >= 17) {
                if (v57 - (uint64_t)v70 < v98) goto L_b29;
                v70->f0x10_64 = *(uint64_u *)(v97 + 16);
                v99 = (uint64_t)v70 + 24;
                v100 = v97 + 24;
                while (v99 < (uint64_t)a2) {
                    *(uint64_u *)v99 = *(uint64_u *)v100;
                    v99 = v99 + 8;
                    v100 = v100 + 8;
                }
                v101 = v7 - ((int64_t)(*(uint64_u *)v1 - (uint64_t)a2) >> 6);
                v61 = v101 < 1 ? 0 : v101;
            }
            a3 = *(uint64_u *)v1;
            continue;
        }
        v102 = (uint32_t)(uint64_t)a2 & 7;
        v103 = v16 + (v102 << 3);
        v104 = *(ptr_u *)v103;
        if (v7 >= 1) {
            for (;;) {
                v105 = *(uint8_t *)v104;
                *(ptr_u *)v103 = v104 + 1;
                v106 = (uint64_t)v105 >> 5;
                v107 = (uint32_t)v105 & 7;
                v7 = v7 - 1;
                v108 = (uint32_t)v105 & 0x18;
                *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v63 >> 56) << 2) + 64) = *(uint32_u *)v3;
                if (v108 != 24) {
                    v109 = a3 - (uint64_t)a2;
                    if (v108 == 0) {
                        if (v109 < 0) {
                            sub_141123260();
                            v110 = *(uint64_u *)&g_142398538;
                            if (v110 == 0) goto L_b80;
                            ((fn_t)v110)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 293, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= 0\n") /* likely */;
                            sub_141123240();
                            v85 = 0;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_218) /* likely */;
                            return v85;
                        }
                    } else {
                        v111 = (uint64_t)v108 >> 3;
                        if (v109 < v111) {
                            sub_141123260();
                            v112 = *(uint64_u *)&g_142398538;
                            if (v112 == 0) goto L_b80;
                            ((fn_t)v112)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 269, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                            sub_141123240();
                            v85 = 0;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_218) /* likely */;
                            return v85;
                        }
                        v113 = (uint64_t)*(uint8_t *)((void *)a2 - 1) >> 4;
                        v114 = v1 + (v113 << 3) + 128;
                        v115 = *(ptr_u *)v114;
                        v116 = v1 + v113 + 320;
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
                            v122 = v1 + v119 + 320;
                            v123 = *(uint8_t *)v122;
                            *(uint8_t *)v122 = *(uint8_t *)v121;
                            a2->f0x1_8 = v123;
                            *(ptr_u *)v120 = v121 + 1;
                            a2 = (void *)a2 + 2;
                        }
                    }
                } else {
                    v124 = *(uint32_u *)v5;
                    if (v124 == 0) goto L_b27;
                    if ((int64_t)(a3 - (uint64_t)a2) < (int64_t)(uint64_t)v124) {
                        sub_141123260();
                        v125 = *(uint64_u *)&g_142398538;
                        if (v125 == 0) goto L_b80;
                        ((fn_t)v125)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 245, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                        sub_141123240();
                        v85 = 0;
                        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_218) /* likely */;
                        return v85;
                    }
                    v126 = *(uint8_t *)((void *)a2 - 1);
                    v127 = a2;
                    v128 = v124;
                    do {
                        v129 = v126 >> 4;
                        v130 = v27 + v129;
                        v131 = v18 + (v129 << 3);
                        v132 = *(ptr_u *)v131;
                        v133 = *(uint8_t *)v130;
                        v127->f0x0_8 = v133;
                        *(uint8_t *)v130 = *(uint8_t *)v132;
                        *(ptr_u *)v131 = v132 + 1;
                        v126 = v133;
                        v127 = (void *)v127 + 1;
                        v128 = v128 - 1;
                    } while (v128 != 0);
                    v3 = *(ptr_u *)v13;
                    a2 = (void *)a2 + v124;
                    v5 = v5 + 4;
                }
                v63 = pshufb(*(uint128_u *)v33, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v106 << 3)));
                *(uint128_u *)v33 = v63;
                v134 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v63 << 2) + 64);
                v3 = v3 + (v106 == 7 ? (uint32_t)4 : 0);
                v135 = a5 - (uint64_t)a2;
                *(ptr_u *)v13 = v3;
                if (v134 < v135) goto L_b33;
                v136 = (void *)a2 + v134;
                if (v107 != 7) {
                    a2->f0x0_64 = *(uint64_u *)v136;
                    a2 = (void *)a2 + ((uint64_t)v107 + 2);
                    v102 = (uint32_t)(uint64_t)a2 & 7;
                    v103 = v16 + (v102 << 3);
                    v104 = *(ptr_u *)v103;
                } else {
                    if ((uint64_t)v26 <= (uint64_t)v5) goto L_b31;
                    v26 = v26 - 4;
                    v137 = *(uint32_u *)v26 + 6;
                    v138 = (void *)a2 + v137;
                    a2->f0x0_64 = *(uint64_u *)v136;
                    a2->f0x8_64 = *(uint64_u *)(v136 + 8);
                    v102 = (uint32_t)(uint64_t)v138 & 7;
                    v103 = v16 + (v102 << 3);
                    v104 = *(ptr_u *)v103;
                    if (v137 >= 17) {
                        if (*(uint64_u *)v58 - (uint64_t)a2 < v137) goto L_b29;
                        v102 = *(uint64_u *)(v136 + 16);
                        a2->f0x10_64 = v102;
                        v139 = (uint64_t)a2 + 24;
                        v140 = v136 + 24;
                        while (v139 < (uint64_t)v138) {
                            v102 = *(uint64_u *)v140;
                            *(uint64_u *)v139 = v102;
                            v139 = v139 + 8;
                            v140 = v140 + 8;
                        }
                    }
                    a2 = v138;
                }
                if (v7 < 1) break;
                a3 = *(uint64_u *)v1;
            }
        }
        v141 = *(uint64_u *)v10;
        if ((uint64_t)a2 >= v141) {
            if ((uint64_t)a2 == v141) goto L_b70;
        } else {
            v142 = v141 - (uint64_t)a2;
            if (v142 >= 1) {
                v143 = *(uint8_t *)((void *)a2 - 1);
                for (;;) {
                    v144 = v143 >> 4;
                    v145 = v27 + v144;
                    v146 = v18 + (v144 << 3);
                    v147 = *(ptr_u *)v146;
                    v148 = *(uint8_t *)v145;
                    a2->f0x0_8 = v148;
                    *(uint8_t *)v145 = *(uint8_t *)v147;
                    v102 = (uint64_t)v147 + 1;
                    *(uint64_u *)v146 = v102;
                    if (v142 == 1) goto L_b70;
                    v143 = v148;
                    a2 = (void *)a2 + 1;
                    v142 = v142 - 1;
                }
            }
        }
        sub_141123260();
        v149 = *(uint64_u *)&g_142398538;
        if (v149 == 0) goto L_b80;
        v150 = 408;
        v151 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
        goto L_b79;
    L_b70:
        if ((uint64_t)v3 == *(uint64_u *)v8) {
            if (v5 == v26) {
                v85 = 1;
                break;
            }
            sub_141123260();
            v149 = *(uint64_u *)&g_142398538;
            if (v149 == 0) goto L_b80;
            v150 = 418;
            v151 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
        } else {
            sub_141123260();
            v149 = *(uint64_u *)&g_142398538;
            if (v149 == 0) goto L_b80;
            v150 = 417;
            v151 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
        }
    L_b79:
        ((fn_t)v149)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v150, v151) /* likely */;
        goto L_b80;
    L_b27:
        sub_141123260();
        v152 = *(uint64_u *)&g_142398538;
        if (v152 == 0) goto L_b80;
        ((fn_t)v152)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 242, "OODLE ERROR : corruption : lrl > 0\n") /* likely */;
        sub_141123240();
        v85 = 0;
        break;
    }
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_218) /* likely */;
    return v85;
L_b29:
    sub_141123260();
    v153 = *(uint64_u *)&g_142398538;
    if (v153 != 0) {
        ((fn_t)v153)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
        sub_141123240();
        v85 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_218) /* likely */;
        return v85;
    L_b31:
        sub_141123260();
        v154 = *(uint64_u *)&g_142398538;
        if (v154 == 0) goto L_b80;
        ((fn_t)v154)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v85 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_218) /* likely */;
        return v85;
    L_b33:
        sub_141123260();
        v155 = *(uint64_u *)&g_142398538;
        if (v155 == 0) goto L_b80;
        ((fn_t)v155)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
        sub_141123240();
        v85 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_218) /* likely */;
        return v85;
    }
L_b80:
    sub_141123240();
    v85 = 0;
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_218) /* likely */;
    return v85;
}
