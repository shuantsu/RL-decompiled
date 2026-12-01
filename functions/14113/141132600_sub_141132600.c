/* sub_141132600 @ 0x141132600
 * 2986 bytes, 84 blocks, 677 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141132c35 sub_141123260
 *   0x141132c60 (indirect)
 *   0x141132c62 sub_141123240
 *   0x141132c6e sub_141123260
 *   0x141132ca0 (indirect)
 *   0x141132ca2 sub_141123240
 *   0x141132cae sub_141123260
 *   0x141132ce0 (indirect)
 *   0x141132ce2 sub_141123240
 *   0x141132cee sub_141123260
 *   0x141132d20 (indirect)
 *   0x141132d22 sub_141123240
 *   0x141132d2e sub_141123260
 *   0x141132d60 (indirect)
 *   0x141132d62 sub_141123240
 *   0x141132fe8 sub_141123260
 *   0x141133013 (indirect)
 *   0x141133015 sub_141123240
 *   0x141133025 sub_141123260
 *   0x141133050 (indirect)
 *   0x141133052 sub_141123240
 *   0x141133060 sub_141123260
 *   0x14113308b (indirect)
 *   0x14113308d sub_141123240
 *   0x1411330f4 sub_141123260
 *   0x141133116 sub_141123260
 *   0x141133140 sub_141123260
 *   0x141133167 (indirect)
 *   0x141133169 sub_141123240
 *   0x141133180 __security_check_cookie
 * structure: 50 ifs, 0 switches, 7 loops, 22 gotos, 7 labels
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
 *   signature: i8@rax sub_141132600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141132600_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141132600_1) == 24, "");

// 0x141132600 sub_141132600 (2986 bytes)
// likely: the result (heuristic)
int8_t sub_141132600(void *a1, struct s_141132600_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v8, v10, v13, v16, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v31, v33, v36,
        v40, v44, v48, v52, v55, v57, v58, v59, v66, v67, v70, v71, v73, v76, v77, v79, v83, v86, v89,
        v90, v91, v94, v97, v98, v100, v103, v104, v108, v111, v113, v114, v115, v117, v120, v121, v123,
        v126, v127, v130, v131, v132, v135, v138, v139, v142, v144, v146, v147, v148, v149, v152, v153,
        v154, v155, v156, v157, v158;
    void *v3, *v5, *v26, *v29, *v32, *v37, *v41, *v45, *v49, *v53, *v56, *v62, *v72, *v78, *v92, *v101,
        *v105, *v116, *v122, *v133, *v143, *v150;
    uint128_t v4, v6, v9, v11, v12, v14, v15, v17, v96, v137;
    int64_t v7, v60, v61, v82, v85, v88, v102, v110, v112, v129, v145;
    uint8_t v30, v34, v35, v38, v39, v42, v43, v46, v47, v50, v51, v54, v63, v74, v75, v80, v84, v93,
        v106, v118, v119, v124, v134, v151;
    uint32_t v64, v65, v68, v81, v99, v107, v109, v125, v140;
    struct s_141132600_1 *v69, *v87, *v128, *v141;
    int32_t v95, v136;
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
    *(uint64_u *)v33 = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)v33 + 8) = 0xfffffff8fffffff8;
    *(uint32_u *)(v1 + 112) = 0xfffffff8;
    *(uint32_u *)(v1 + 116) = 0xfffffff8;
    v34 = *(uint8_t *)v32;
    *(ptr_u *)v31 = v32 + 1;
    *(uint8_t *)(v1 + 323) = v34;
    *(uint32_u *)(v1 + 120) = 0xfffffff8;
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
    for (;;) {
        if (v7 > v61) {
            v63 = *(uint8_t *)v62;
            *(ptr_u *)v59 = v62 + 1;
            v64 = *(uint32_u *)v3;
            v65 = (uint32_t)v63 & 7;
            v66 = (uint64_t)v63 >> 5;
            v67 = v1 + 24;
            *(uint64_u *)v67 = v66;
            v7 = v7 - 1;
            *(uint32_u *)(v1 + 124) = v64;
            v68 = (uint32_t)v63 & 0x18;
            if (v68 != 24) {
                if (v68 == 0) {
                    v69 = a2;
                } else {
                    v70 = (uint64_t)*(uint8_t *)((void *)a2 - 1) >> 4;
                    v71 = v1 + (v70 << 3) + 128;
                    v72 = *(ptr_u *)v71;
                    v73 = v1 + v70 + 320;
                    v74 = *(uint8_t *)v73;
                    v75 = *(uint8_t *)v72;
                    a2->f0x0_8 = v74;
                    *(uint8_t *)v73 = v75;
                    *(ptr_u *)v71 = v72 + 1;
                    if (v68 != 16) {
                        v69 = (void *)a2 + 1;
                    } else {
                        v76 = (uint64_t)v74 >> 4;
                        v77 = v1 + (v76 << 3) + 128;
                        v78 = *(ptr_u *)v77;
                        v79 = v1 + v76 + 320;
                        v80 = *(uint8_t *)v79;
                        *(uint8_t *)v79 = *(uint8_t *)v78;
                        a2->f0x1_8 = v80;
                        *(ptr_u *)v77 = v78 + 1;
                        v69 = (void *)a2 + 2;
                    }
                }
            } else {
                v81 = *(uint32_u *)v5;
                if (v81 == 0) goto L_b28;
                if (v81 > v68) {
                    v82 = a3 - (uint64_t)a2;
                    if (v82 < (int64_t)(uint64_t)v81) {
                        sub_141123260();
                        v83 = *(uint64_u *)&g_142398538;
                        if (v83 == 0) goto L_b81;
                        ((fn_t)v83)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 251, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl)\n") /* likely */;
                        sub_141123240();
                        v84 = 0;
                        break;
                    }
                    v85 = v7 - ((int64_t)(v82 - (uint64_t)v81) >> 6);
                    v61 = v85 > 0 ? v85 : 0;
                }
                v86 = *(uint8_t *)((void *)a2 - 1);
                v87 = a2;
                v88 = v81;
                do {
                    v89 = v86 >> 4;
                    v90 = v27 + v89;
                    v91 = v18 + (v89 << 3);
                    v92 = *(ptr_u *)v91;
                    v93 = *(uint8_t *)v90;
                    v87->f0x0_8 = v93;
                    *(uint8_t *)v90 = *(uint8_t *)v92;
                    *(ptr_u *)v91 = v92 + 1;
                    v86 = v93;
                    v87 = (void *)v87 + 1;
                    v88 = v88 - 1;
                } while (v88 != 0);
                v66 = *(uint64_u *)v67;
                v3 = *(ptr_u *)v13;
                v69 = (void *)a2 + v81;
                v5 = v5 + 4;
                v57 = *(uint64_u *)v58;
            }
            v94 = v1 + (v66 << 2);
            v95 = *(uint32_u *)(v94 + 96);
            v96 = *(uint128_u *)(v94 + 80);
            *(uint128_u *)(v94 + 68) = *(uint128_u *)(v94 + 64);
            *(uint128_u *)(v94 + 84) = v96;
            *(uint32_u *)v33 = v95;
            v3 = v3 + (v66 == 7 ? (uint32_t)4 : 0);
            v97 = a5 - (uint64_t)v69;
            *(ptr_u *)v13 = v3;
            if ((uint64_t)v95 < v97) goto L_b34;
            v98 = v95 + (uint64_t)v69;
            if (v65 != 7) {
                a3 = *(uint64_u *)v1;
                v69->f0x0_64 = *(uint64_u *)v98;
                a2 = (void *)v69 + ((uint64_t)v65 + 2);
                v59 = v16 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
                v62 = *(ptr_u *)v59;
                continue;
            }
            if ((uint64_t)v26 <= (uint64_t)v5) goto L_b32;
            v26 = v26 - 4;
            v99 = *(uint32_u *)v26 + 6;
            a2 = (void *)v69 + v99;
            v69->f0x0_64 = *(uint64_u *)v98;
            v69->f0x8_64 = *(uint64_u *)(v98 + 8);
            v59 = v16 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
            v62 = *(ptr_u *)v59;
            if (v99 >= 17) {
                if (v57 - (uint64_t)v69 < v99) goto L_b30;
                v69->f0x10_64 = *(uint64_u *)(v98 + 16);
                v100 = (uint64_t)v69 + 24;
                v101 = (void *)(v98 + 24);
                while (v100 < (uint64_t)a2) {
                    *(uint64_u *)v100 = *(uint64_u *)v101;
                    v100 = v100 + 8;
                    v101 = v101 + 8;
                }
                v102 = v7 - ((int64_t)(*(uint64_u *)v1 - (uint64_t)a2) >> 6);
                v61 = v102 < 1 ? 0 : v102;
            }
            a3 = *(uint64_u *)v1;
            continue;
        }
        v103 = (uint32_t)(uint64_t)a2 & 7;
        v104 = v16 + (v103 << 3);
        v105 = *(ptr_u *)v104;
        if (v7 >= 1) {
            for (;;) {
                v106 = *(uint8_t *)v105;
                *(ptr_u *)v104 = v105 + 1;
                v107 = (uint32_t)v106 & 7;
                v108 = (uint64_t)v106 >> 5;
                *(uint32_u *)(v1 + 124) = *(uint32_u *)v3;
                v7 = v7 - 1;
                v109 = (uint32_t)v106 & 0x18;
                if (v109 != 24) {
                    v110 = a3 - (uint64_t)a2;
                    if (v109 == 0) {
                        if (v110 < 0) {
                            sub_141123260();
                            v111 = *(uint64_u *)&g_142398538;
                            if (v111 == 0) goto L_b81;
                            ((fn_t)v111)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 293, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= 0\n") /* likely */;
                            sub_141123240();
                            v84 = 0;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_218) /* likely */;
                            return v84;
                        }
                    } else {
                        v112 = (uint64_t)v109 >> 3;
                        if (v110 < v112) {
                            sub_141123260();
                            v113 = *(uint64_u *)&g_142398538;
                            if (v113 == 0) goto L_b81;
                            ((fn_t)v113)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 269, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                            sub_141123240();
                            v84 = 0;
                            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_218) /* likely */;
                            return v84;
                        }
                        v114 = (uint64_t)*(uint8_t *)((void *)a2 - 1) >> 4;
                        v115 = v1 + (v114 << 3) + 128;
                        v116 = *(ptr_u *)v115;
                        v117 = v1 + v114 + 320;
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
                            v123 = v1 + v120 + 320;
                            v124 = *(uint8_t *)v123;
                            *(uint8_t *)v123 = *(uint8_t *)v122;
                            a2->f0x1_8 = v124;
                            *(ptr_u *)v121 = v122 + 1;
                            a2 = (void *)a2 + 2;
                        }
                    }
                } else {
                    v125 = *(uint32_u *)v5;
                    if (v125 == 0) goto L_b28;
                    if ((int64_t)(a3 - (uint64_t)a2) < (int64_t)(uint64_t)v125) {
                        sub_141123260();
                        v126 = *(uint64_u *)&g_142398538;
                        if (v126 == 0) goto L_b81;
                        ((fn_t)v126)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 245, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                        sub_141123240();
                        v84 = 0;
                        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_218) /* likely */;
                        return v84;
                    }
                    v127 = *(uint8_t *)((void *)a2 - 1);
                    v128 = a2;
                    v129 = v125;
                    do {
                        v130 = v127 >> 4;
                        v131 = v27 + v130;
                        v132 = v18 + (v130 << 3);
                        v133 = *(ptr_u *)v132;
                        v134 = *(uint8_t *)v131;
                        v128->f0x0_8 = v134;
                        *(uint8_t *)v131 = *(uint8_t *)v133;
                        *(ptr_u *)v132 = v133 + 1;
                        v127 = v134;
                        v128 = (void *)v128 + 1;
                        v129 = v129 - 1;
                    } while (v129 != 0);
                    v3 = *(ptr_u *)v13;
                    a2 = (void *)a2 + v125;
                    v5 = v5 + 4;
                }
                v135 = v1 + (v108 << 2);
                v136 = *(uint32_u *)(v135 + 96);
                v137 = *(uint128_u *)(v135 + 80);
                *(uint128_u *)(v135 + 68) = *(uint128_u *)(v135 + 64);
                *(uint128_u *)(v135 + 84) = v137;
                *(uint32_u *)v33 = v136;
                v3 = v3 + (v108 == 7 ? (uint32_t)4 : 0);
                v138 = a5 - (uint64_t)a2;
                *(ptr_u *)v13 = v3;
                if ((uint64_t)v136 < v138) goto L_b34;
                v139 = v136 + (uint64_t)a2;
                if (v107 != 7) {
                    a2->f0x0_64 = *(uint64_u *)v139;
                    a2 = (void *)a2 + ((uint64_t)v107 + 2);
                    v103 = (uint32_t)(uint64_t)a2 & 7;
                    v104 = v16 + (v103 << 3);
                    v105 = *(ptr_u *)v104;
                } else {
                    if ((uint64_t)v26 <= (uint64_t)v5) goto L_b32;
                    v26 = v26 - 4;
                    v140 = *(uint32_u *)v26 + 6;
                    v141 = (void *)a2 + v140;
                    a2->f0x0_64 = *(uint64_u *)v139;
                    a2->f0x8_64 = *(uint64_u *)(v139 + 8);
                    v103 = (uint32_t)(uint64_t)v141 & 7;
                    v104 = v16 + (v103 << 3);
                    v105 = *(ptr_u *)v104;
                    if (v140 >= 17) {
                        if (*(uint64_u *)v58 - (uint64_t)a2 < v140) goto L_b30;
                        v103 = *(uint64_u *)(v139 + 16);
                        a2->f0x10_64 = v103;
                        v142 = (uint64_t)a2 + 24;
                        v143 = (void *)(v139 + 24);
                        while (v142 < (uint64_t)v141) {
                            v103 = *(uint64_u *)v143;
                            *(uint64_u *)v142 = v103;
                            v142 = v142 + 8;
                            v143 = v143 + 8;
                        }
                    }
                    a2 = v141;
                }
                if (v7 < 1) break;
                a3 = *(uint64_u *)v1;
            }
        }
        v144 = *(uint64_u *)v10;
        if ((uint64_t)a2 >= v144) {
            if ((uint64_t)a2 == v144) goto L_b71;
        } else {
            v145 = v144 - (uint64_t)a2;
            if (v145 >= 1) {
                v146 = *(uint8_t *)((void *)a2 - 1);
                for (;;) {
                    v147 = v146 >> 4;
                    v148 = v27 + v147;
                    v149 = v18 + (v147 << 3);
                    v150 = *(ptr_u *)v149;
                    v151 = *(uint8_t *)v148;
                    a2->f0x0_8 = v151;
                    *(uint8_t *)v148 = *(uint8_t *)v150;
                    v103 = (uint64_t)v150 + 1;
                    *(uint64_u *)v149 = v103;
                    if (v145 == 1) goto L_b71;
                    v146 = v151;
                    a2 = (void *)a2 + 1;
                    v145 = v145 - 1;
                }
            }
        }
        sub_141123260();
        v152 = *(uint64_u *)&g_142398538;
        if (v152 == 0) goto L_b81;
        v153 = 408;
        v154 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
        goto L_b80;
    L_b71:
        if ((uint64_t)v3 == *(uint64_u *)v8) {
            if (v5 == v26) {
                v84 = 1;
                break;
            }
            sub_141123260();
            v152 = *(uint64_u *)&g_142398538;
            if (v152 == 0) goto L_b81;
            v153 = 418;
            v154 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
        } else {
            sub_141123260();
            v152 = *(uint64_u *)&g_142398538;
            if (v152 == 0) goto L_b81;
            v153 = 417;
            v154 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
        }
    L_b80:
        ((fn_t)v152)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v153, v154) /* likely */;
        goto L_b81;
    L_b28:
        sub_141123260();
        v155 = *(uint64_u *)&g_142398538;
        if (v155 == 0) goto L_b81;
        ((fn_t)v155)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 242, "OODLE ERROR : corruption : lrl > 0\n") /* likely */;
        sub_141123240();
        v84 = 0;
        break;
    }
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_218) /* likely */;
    return v84;
L_b30:
    sub_141123260();
    v156 = *(uint64_u *)&g_142398538;
    if (v156 != 0) {
        ((fn_t)v156)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
        sub_141123240();
        v84 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_218) /* likely */;
        return v84;
    L_b32:
        sub_141123260();
        v157 = *(uint64_u *)&g_142398538;
        if (v157 == 0) goto L_b81;
        ((fn_t)v157)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v84 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_218) /* likely */;
        return v84;
    L_b34:
        sub_141123260();
        v158 = *(uint64_u *)&g_142398538;
        if (v158 == 0) goto L_b81;
        ((fn_t)v158)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
        sub_141123240();
        v84 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_218) /* likely */;
        return v84;
    }
L_b81:
    sub_141123240();
    v84 = 0;
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_218) /* likely */;
    return v84;
}
