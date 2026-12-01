/* sub_141139600 @ 0x141139600
 * 3351 bytes, 89 blocks, 773 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141139e18 sub_141123260
 *   0x141139e43 (indirect)
 *   0x141139e45 sub_141123240
 *   0x141139e51 sub_141123260
 *   0x141139e80 (indirect)
 *   0x141139e82 sub_141123240
 *   0x141139e8e sub_141123260
 *   0x141139ec0 (indirect)
 *   0x141139ec2 sub_141123240
 *   0x141139ece sub_141123260
 *   0x141139f00 (indirect)
 *   0x141139f02 sub_141123240
 *   0x14113a0ac sub_141123260
 *   0x14113a0e0 (indirect)
 *   0x14113a0e2 sub_141123240
 *   0x14113a0ee sub_141123260
 *   0x14113a120 (indirect)
 *   0x14113a122 sub_141123240
 *   0x14113a26b sub_141123260
 *   0x14113a291 sub_141123260
 *   0x14113a2b9 sub_141123260
 *   0x14113a2e0 (indirect)
 *   0x14113a2e2 sub_141123240
 *   0x14113a2f7 __security_check_cookie
 * structure: 54 ifs, 0 switches, 7 loops, 14 gotos, 4 labels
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
 * globals:
 *   0x141f480b0 g_141f480b0 read|addr|indexed 16
 *   0x142398538 g_142398538 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_141139600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141139600_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[5];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141139600_1) == 32, "");

struct s_141139600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141139600_32) == 6, "");

struct s_141139600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141139600_33) == 6, "");

struct s_141139600_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141139600_34) == 6, "");

struct s_141139600_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141139600_35) == 6, "");

struct s_141139600_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141139600_36) == 24, "");

struct s_141139600_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141139600_37) == 6, "");

struct s_141139600_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141139600_38) == 6, "");

struct s_141139600_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141139600_39) == 6, "");

struct s_141139600_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141139600_40) == 6, "");

struct s_141139600_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141139600_41) == 24, "");

// 0x141139600 sub_141139600 (3351 bytes)
// likely: the result (heuristic)
int8_t sub_141139600(void *a1, struct s_141139600_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v5, v7, v8, v9, v10, v12, v13, v16, v17, v19, v20, v21, v25, v26, v28, v30, v32,
        v33, v34, v40, v42, v43, v50, v60, v63, v66, v69, v70, v74, v78, v80, v81, v82, v87, v88, v89,
        v90, v91, v92, v93, v107, v110, v113, v115, v118, v123, v124, v125, v134, v135, v136, v137, v138,
        v139;
    void *v3, *v22, *v37, *v45, *v57, *v64, *v67, *v71, *v84, *v96, *v104, *v111, *v114, *v117, *v119,
        *v120, *v121, *v122, *v126, *v127, *v128, *v129;
    int64_t v6, v23, v24, v47, v49, v52, v58, v68, v75, v77, v98, v105;
    uint32_t v11, v14, v15, v29, v31, v35, v39, v65, v73, v76, v79, v86, v112;
    uint128_t v18, v36, v41, v44, v46, v48, v59, v62, v83, v94, v95, v97, v99, v106, v109;
    uint8_t v27, v51, v72, v130, v131, v132, v133;
    struct s_141139600_36 *v38;
    struct s_141139600_32 *v53;
    struct s_141139600_33 *v54;
    struct s_141139600_35 *v55;
    struct s_141139600_34 *v56;
    int32_t v61, v108;
    struct s_141139600_41 *v85;
    struct s_141139600_38 *v100;
    struct s_141139600_40 *v101;
    struct s_141139600_39 *v102;
    struct s_141139600_37 *v103;
    bool v116;
    uint8_t local_188[96];
    uint8_t local_128[240];

    v1 = (uint64_t)local_128 & 0xffffffffffffffc0;
    v2 = v1 + 224;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_188;
    v3 = *(ptr_u *)(a1 + 24);
    v4 = *(uint64_u *)(a1 + 32);
    v5 = *(uint64_u *)(a1 + 40);
    v6 = *(uint64_u *)(a1 + 456);
    v7 = v1 + 8;
    *(uint64_u *)v7 = a3;
    v8 = *(uint64_u *)(a1 + 56);
    v9 = v1 + 40;
    *(ptr_u *)v9 = v3 + (v4 << 2);
    v10 = v1 + 24;
    *(uint64_u *)v10 = a4;
    v11 = -a3;
    v12 = v1 + 16;
    *(ptr_u *)v12 = v3;
    *(uint64_u *)v1 = v8;
    v13 = v1 + 160;
    *(uint64_u *)v13 = *(uint64_u *)(a1 + ((uint64_t)(v11 & 7) << 3) + 320);
    v14 = 1 - a3;
    *(uint64_u *)(v1 + 168) = *(uint64_u *)(a1 + ((uint64_t)(v14 & 7) << 3) + 320);
    *(uint64_u *)(v1 + 176) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(2 - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 184) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(3 - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 192) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffc - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 200) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffd - a3) & 7) << 3) + 320);
    v15 = 0xfffffffffffffffe - a3;
    *(uint64_u *)(v1 + 208) = *(uint64_u *)(a1 + ((uint64_t)(v15 & 7) << 3) + 320);
    *(uint64_u *)(v1 + 216) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xffffffffffffffff - a3) & 7) << 3) + 320);
    v16 = (*(uint64_u *)(a1 + 48) << 2) + v5;
    v17 = v1 + 128;
    *(uint32_u *)v17 = *(uint32_u *)(a1 + ((uint64_t)(v11 & 3) << 3) + 56) - (uint32_t)v8;
    *(uint32_u *)(v1 + 132) = *(uint32_u *)(a1 + ((uint64_t)(v14 & 3) << 3) + 56) - (uint32_t)v8;
    *(uint32_u *)(v1 + 136) = *(uint32_u *)(a1 + ((uint64_t)(v15 & 3) << 3) + 56) - (uint32_t)v8;
    *(uint32_u *)(v1 + 140) = *(uint32_u *)(a1 + ((uint64_t)((uint32_t)~a3 & 3) << 3) + 56) - (uint32_t)v8;
    v18 = *(uint128_u *)v17;
    v19 = v1 + 144;
    *(uint128_u *)v19 = v18;
    v20 = v1 + 96;
    *(uint64_u *)v20 = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)v20 + 8) = 0xfffffff8fffffff8;
    *(uint32_u *)(v1 + 112) = 0xfffffff8;
    *(uint32_u *)(v1 + 116) = 0xfffffff8;
    *(uint32_u *)(v1 + 120) = 0xfffffff8;
    if ((int64_t)(a4 - a3) >= 16) {
        a3 = a4 - 16;
        *(uint64_u *)v7 = a3;
    }
    v21 = v13 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
    v22 = *(ptr_u *)v21;
    v23 = v6 - ((int64_t)(a3 - (uint64_t)a2) >> 6);
    v24 = v23 < 1 ? 0 : v23;
    if (v6 <= v24) {
        v25 = 0xfffffffffffffff8;
    } else {
        v26 = 0xfffffffffffffff8;
        for (;;) {
            v27 = *(uint8_t *)v22;
            *(ptr_u *)v21 = v22 + 1;
            v28 = (uint32_t)(uint64_t)a2 & 3;
            *(uint32_u *)(v1 + 124) = *(uint32_u *)v3;
            v6 = v6 - 1;
            v29 = (uint32_t)v27 & 7;
            v30 = (uint64_t)v27 >> 5;
            v31 = (uint32_t)v27 & 0x18;
            v32 = v1 + (v28 << 2);
            v33 = *(int32_u *)(v32 + 128) + *(uint64_u *)v1;
            v34 = *(int32_u *)(v32 + 132) + *(uint64_u *)v1;
            if (v31 != 24) {
                v35 = (uint32_t)((uint64_t)v31 >> 3);
                v36 = v_add32x4(((uint128_t)v35 << 96) | (((uint128_t)v35 << 64) | (((uint64_t)v35 << 32) | v35)), *(uint128_u *)(g_141f480b0 + (v28 << 4)));
                v37 = (void *)a2 + v26;
                a2->f0x0_8 = *(uint8_t *)v33 + *(uint8_t *)v37;
                v18 = v_add32x4(v_lshr32x4(v36, 2), v18);
                a2->f0x1_8 = *(uint8_t *)(v37 + 1) + *(uint8_t *)v34;
                *(uint128_u *)v17 = v18;
                *(uint128_u *)v19 = v18;
                v38 = (void *)a2 + ((uint64_t)v31 >> 3);
            } else {
                v39 = *(uint32_u *)v5;
                v40 = *(int32_u *)(v32 + 140) + *(uint64_u *)v1;
                v41 = *(uint32_u *)v33;
                v42 = v1 + 32;
                *(uint64_u *)v42 = v5 + 4;
                v43 = *(int32_u *)(v32 + 136) + *(uint64_u *)v1;
                v44 = *(uint32_u *)v43;
                v18 = v_add32x4(v_lshr32x4(v_add32x4(((uint128_t)v39 << 96) | (((uint128_t)v39 << 64) | (((uint64_t)v39 << 32) | v39)), *(uint128_u *)(g_141f480b0 + (v28 << 4))), 2), v18);
                *(uint128_u *)v17 = v18;
                *(uint128_u *)v19 = v18;
                v45 = (void *)a2 + v26;
                v46 = v_shuffle16x8(v_shuffle8x16(v41, (uint128_t)*(uint32_u *)v34, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16(v44, (uint128_t)*(uint32_u *)v40, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v45, v46);
                if (v39 < 9) {
                    v47 = v39;
                } else {
                    a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v45 + 8), v_shuffle8x16(v46, v46, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                    if (v39 < 17) {
                        v47 = v39;
                    } else {
                        v48 = v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v33 + 4), (uint128_t)*(uint32_u *)(v34 + 4), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16((uint128_t)*(uint32_u *)(v43 + 4), (uint128_t)*(uint32_u *)(v40 + 4), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                        a2->f0x10_64 = v_add8x16((uint128_t)*(uint64_u *)(v45 + 16), v48);
                        if (v39 < 25) {
                            v47 = v39;
                        } else {
                            v49 = *(uint64_u *)v7 - (uint64_t)a2;
                            if (v49 < (int64_t)(uint64_t)v39) {
                                sub_141123260();
                                v50 = *(uint64_u *)&g_142398538;
                                if (v50 == 0) goto L_b86;
                                ((fn_t)v50)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 518, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl)\n") /* likely */;
                                sub_141123240();
                                v51 = 0;
                                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
                                return v51;
                            }
                            v52 = v6 - ((int64_t)(v49 - (uint64_t)v39) >> 6);
                            v24 = v52 < 1 ? 0 : v52;
                            a2->f0x18_64 = v_add8x16((uint128_t)*(uint64_u *)(v45 + 24), v_shuffle8x16(v48, v48, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                            a2 = (void *)a2 + 32;
                            v47 = (uint64_t)v39 - 32;
                            if (v47 >= 1) {
                                v53 = (struct s_141139600_32 *)(v34 + 6);
                                v54 = (struct s_141139600_33 *)(v33 + 6);
                                v55 = (struct s_141139600_35 *)(v43 + 6);
                                v56 = (struct s_141139600_34 *)(v40 + 6);
                                v57 = (void *)a2 + v26;
                                for (;;) {
                                    v58 = v47 - 8;
                                    v59 = v_shuffle16x8(v_shuffle8x16((uint128_t)v54->f0x2_32, (uint128_t)v53->f0x2_32, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16((uint128_t)v55->f0x2_32, (uint128_t)v56->f0x2_32, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                                    a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v57, v59);
                                    if (v58 < 1) {
                                        a2 = (void *)a2 + 8;
                                        v47 = v58;
                                        break;
                                    }
                                    a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v57 + 8), v_shuffle8x16(v59, v59, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                                    v47 = v47 - 16;
                                    if (v47 <= 0) {
                                        a2 = (void *)a2 + 16;
                                        break;
                                    }
                                    v53 = (void *)v53 + 4;
                                    v54 = (void *)v54 + 4;
                                    v55 = (void *)v55 + 4;
                                    v56 = (void *)v56 + 4;
                                    v57 = v57 + 16;
                                    a2 = (void *)a2 + 16;
                                }
                            }
                        }
                    }
                }
                v3 = *(ptr_u *)v12;
                v38 = (void *)a2 + v47;
                v5 = *(uint64_u *)v42;
            }
            v60 = v1 + (v30 << 2);
            v61 = *(uint32_u *)(v60 + 96);
            v62 = *(uint128_u *)(v60 + 80);
            *(uint128_u *)(v60 + 68) = *(uint128_u *)(v60 + 64);
            *(uint128_u *)(v60 + 84) = v62;
            *(uint32_u *)v20 = v61;
            v3 = v3 + (v30 == 7 ? (uint32_t)4 : 0);
            v63 = a5 - (uint64_t)v38;
            *(ptr_u *)v12 = v3;
            if ((uint64_t)v61 < v63) goto L_b46;
            v64 = (void *)v38 + v61;
            if (v29 != 7) {
                v38->f0x0_64 = *(uint64_u *)v64;
                a2 = (void *)v38 + ((uint64_t)v29 + 2);
                v21 = v13 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
                v22 = *(ptr_u *)v21;
            } else {
                if (v16 <= v5) goto L_b44;
                v16 = v16 - 4;
                v65 = *(uint32_u *)v16 + 6;
                a2 = (void *)v38 + v65;
                v38->f0x0_64 = *(uint64_u *)v64;
                v38->f0x8_64 = *(uint64_u *)(v64 + 8);
                v21 = v13 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
                v22 = *(ptr_u *)v21;
                if (v65 >= 17) {
                    if (*(uint64_u *)v10 - 8 - (uint64_t)v38 < v65) goto L_b42;
                    v38->f0x10_64 = *(uint64_u *)(v64 + 16);
                    v66 = (uint64_t)v38 + 24;
                    v67 = v64 + 24;
                    while (v66 < (uint64_t)a2) {
                        *(uint64_u *)v66 = *(uint64_u *)v67;
                        v66 = v66 + 8;
                        v67 = v67 + 8;
                    }
                    v68 = v6 - ((int64_t)(*(uint64_u *)v7 - (uint64_t)a2) >> 6);
                    v24 = v68 < 1 ? 0 : v68;
                }
            }
            if (v6 <= v24) {
                a3 = *(uint64_u *)v7;
                v8 = *(uint64_u *)v1;
                v25 = v61;
                break;
            }
            v26 = v61;
        }
    }
    v69 = (uint32_t)(uint64_t)a2 & 7;
    v70 = v13 + (v69 << 3);
    v71 = *(ptr_u *)v70;
    if (v6 >= 1) {
        for (;;) {
            v72 = *(uint8_t *)v71;
            *(ptr_u *)v70 = v71 + 1;
            *(uint32_u *)(v1 + 124) = *(uint32_u *)v3;
            v73 = (uint32_t)v72 & 7;
            v74 = (uint64_t)v72 >> 5;
            v75 = a3 - (uint64_t)a2;
            v6 = v6 - 1;
            v76 = (uint32_t)v72 & 0x18;
            if (v76 != 24) {
                v77 = (uint64_t)v76 >> 3;
                if (v75 < v77) {
                    sub_141123260();
                    v78 = *(uint64_u *)&g_142398538;
                    if (v78 == 0) goto L_b86;
                    ((fn_t)v78)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 563, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                    sub_141123240();
                    v51 = 0;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
                    return v51;
                }
                v79 = (uint32_t)((uint64_t)v76 >> 3);
                v80 = (uint32_t)(uint64_t)a2 & 3;
                v81 = v1 + (v80 << 2);
                v82 = *(int32_u *)(v81 + 132) + *(uint64_u *)v1;
                v83 = v_add32x4(((uint128_t)v79 << 96) | (((uint128_t)v79 << 64) | (((uint64_t)v79 << 32) | v79)), *(uint128_u *)(g_141f480b0 + (v80 << 4)));
                v84 = (void *)a2 + v25;
                a2->f0x0_8 = *(uint8_t *)(*(int32_u *)(v81 + 128) + v8) + *(uint8_t *)v84;
                v18 = v_add32x4(v_lshr32x4(v83, 2), v18);
                a2->f0x1_8 = *(uint8_t *)(v84 + 1) + *(uint8_t *)v82;
                *(uint128_u *)v17 = v18;
                *(uint128_u *)v19 = v18;
                v85 = (void *)a2 + v77;
            } else {
                v86 = *(uint32_u *)v5;
                if (v75 < (int64_t)(uint64_t)v86) {
                    sub_141123260();
                    v87 = *(uint64_u *)&g_142398538;
                    if (v87 == 0) goto L_b86;
                    ((fn_t)v87)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 464, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                    sub_141123240();
                    v51 = 0;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
                    return v51;
                }
                v88 = (uint32_t)(uint64_t)a2 & 3;
                v89 = v1 + (v88 << 2);
                v90 = *(int32_u *)(v89 + 128) + v8;
                v91 = *(int32_u *)(v89 + 132) + v8;
                v92 = *(int32_u *)(v89 + 136) + v8;
                v93 = *(int32_u *)(v89 + 140) + *(uint64_u *)v1;
                v94 = *(uint32_u *)v90;
                v95 = *(uint32_u *)v92;
                v3 = *(ptr_u *)v12;
                v18 = v_add32x4(v_lshr32x4(v_add32x4(((uint128_t)v86 << 96) | (((uint128_t)v86 << 64) | (((uint64_t)v86 << 32) | v86)), *(uint128_u *)(g_141f480b0 + (v88 << 4))), 2), v18);
                *(uint128_u *)v17 = v18;
                *(uint128_u *)v19 = v18;
                v96 = (void *)a2 + v25;
                v97 = v_shuffle16x8(v_shuffle8x16(v94, (uint128_t)*(uint32_u *)v91, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16(v95, (uint128_t)*(uint32_u *)v93, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v96, v97);
                if (v86 < 9) {
                    v98 = v86;
                } else {
                    a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v96 + 8), v_shuffle8x16(v97, v97, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                    if (v86 < 17) {
                        v98 = v86;
                    } else {
                        v99 = v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v90 + 4), (uint128_t)*(uint32_u *)(v91 + 4), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16((uint128_t)*(uint32_u *)(v92 + 4), (uint128_t)*(uint32_u *)(v93 + 4), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                        a2->f0x10_64 = v_add8x16((uint128_t)*(uint64_u *)(v96 + 16), v99);
                        if (v86 < 25) {
                            v98 = v86;
                        } else {
                            v98 = (uint64_t)v86 - 32;
                            a2->f0x18_64 = v_add8x16((uint128_t)*(uint64_u *)(v96 + 24), v_shuffle8x16(v99, v99, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                            a2 = (void *)a2 + 32;
                            if (v98 >= 1) {
                                v100 = (struct s_141139600_38 *)(v91 + 6);
                                v101 = (struct s_141139600_40 *)(v90 + 6);
                                v102 = (struct s_141139600_39 *)(v92 + 6);
                                v103 = (struct s_141139600_37 *)(v93 + 6);
                                v104 = (void *)a2 + v25;
                                for (;;) {
                                    v105 = v98 - 8;
                                    v106 = v_shuffle16x8(v_shuffle8x16((uint128_t)v101->f0x2_32, (uint128_t)v100->f0x2_32, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16((uint128_t)v102->f0x2_32, (uint128_t)v103->f0x2_32, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                                    a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v104, v106);
                                    if (v105 < 1) {
                                        a2 = (void *)a2 + 8;
                                        v98 = v105;
                                        break;
                                    }
                                    a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v104 + 8), v_shuffle8x16(v106, v106, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                                    v98 = v98 - 16;
                                    if (v98 <= 0) {
                                        a2 = (void *)a2 + 16;
                                        break;
                                    }
                                    v100 = (void *)v100 + 4;
                                    v101 = (void *)v101 + 4;
                                    v102 = (void *)v102 + 4;
                                    v103 = (void *)v103 + 4;
                                    v104 = v104 + 16;
                                    a2 = (void *)a2 + 16;
                                }
                            }
                        }
                    }
                }
                v85 = (void *)a2 + v98;
                v5 = v5 + 4;
            }
            v107 = v1 + (v74 << 2);
            v108 = *(uint32_u *)(v107 + 96);
            v109 = *(uint128_u *)(v107 + 80);
            *(uint128_u *)(v107 + 68) = *(uint128_u *)(v107 + 64);
            *(uint128_u *)(v107 + 84) = v109;
            *(uint32_u *)v20 = v108;
            v3 = v3 + (v74 == 7 ? (uint32_t)4 : 0);
            v110 = a5 - (uint64_t)v85;
            *(ptr_u *)v12 = v3;
            if ((uint64_t)v108 < v110) goto L_b46;
            v111 = (void *)v85 + v108;
            if (v73 != 7) {
                v85->f0x0_64 = *(uint64_u *)v111;
                a2 = (void *)v85 + ((uint64_t)v73 + 2);
                v69 = (uint32_t)(uint64_t)a2 & 7;
                v70 = v13 + (v69 << 3);
                v71 = *(ptr_u *)v70;
            } else {
                if (v16 <= v5) goto L_b44;
                v16 = v16 - 4;
                v112 = *(uint32_u *)v16 + 6;
                a2 = (void *)v85 + v112;
                v85->f0x0_64 = *(uint64_u *)v111;
                v85->f0x8_64 = *(uint64_u *)(v111 + 8);
                v69 = (uint32_t)(uint64_t)a2 & 7;
                v70 = v13 + (v69 << 3);
                v71 = *(ptr_u *)v70;
                if (v112 >= 17) {
                    if (*(uint64_u *)v10 - 8 - (uint64_t)v85 < v112) goto L_b42;
                    v69 = *(uint64_u *)(v111 + 16);
                    v85->f0x10_64 = v69;
                    v113 = (uint64_t)v85 + 24;
                    v114 = v111 + 24;
                    while (v113 < (uint64_t)a2) {
                        v69 = *(uint64_u *)v114;
                        *(uint64_u *)v113 = v69;
                        v113 = v113 + 8;
                        v114 = v114 + 8;
                    }
                }
            }
            if (v6 < 1) {
                v25 = v108;
                break;
            }
            a3 = *(uint64_u *)v7;
            v8 = *(uint64_u *)v1;
            v25 = v108;
        }
    }
    v115 = *(uint64_u *)v10;
    if ((uint64_t)a2 >= v115) {
        v116 = (uint64_t)a2 == v115;
    } else {
        v117 = *(ptr_u *)v1;
        v118 = v115 - (uint64_t)a2;
        v119 = v117 + *(int32_u *)(v1 + ((uint64_t)((uint32_t)(uint64_t)a2 & 3) << 2) + 128);
        v120 = v117 + *(int32_u *)(v1 + ((uint64_t)((uint32_t)(uint64_t)&a2->f0x1_8 & 3) << 2) + 128);
        v69 = (uint32_t)((uint64_t)a2 + 3) & 3;
        v121 = v117 + *(int32_u *)(v1 + ((uint64_t)((uint32_t)(uint64_t)&a2->f0x2_8 & 3) << 2) + 128);
        v122 = v117 + *(int32_u *)(v1 + (v69 << 2) + 128);
        if ((int64_t)v118 >= 4) {
            v123 = v118 >> 2;
            v124 = v1 + 32;
            *(uint64_u *)v124 = 1 - v25;
            *(uint64_u *)v7 = v118 + (-v123 << 2);
            v125 = *(uint64_u *)v124;
            v126 = (void *)a2 + (v25 + 2);
            do {
                v127 = v119 + 1;
                a2->f0x0_8 = *(uint8_t *)(v126 - 2) + *(uint8_t *)v119;
                a2 = (void *)a2 + 4;
                v128 = v120 + 1;
                *(uint8_t *)(v126 + ~v25) = *(uint8_t *)(v126 - 1) + *(uint8_t *)v120;
                v129 = v121 + 1;
                *(uint8_t *)(v126 - v25) = *(uint8_t *)v126 + *(uint8_t *)v121;
                v130 = *(uint8_t *)(v126 + 1) + *(uint8_t *)v122;
                *(uint8_t *)(v126 + v125) = v130;
                v126 = v126 + 4;
                v122 = v122 + 1;
                v119 = v127;
                v120 = v128;
                v121 = v129;
                v123 = v123 - 1;
            } while (v123 != 0);
            v118 = *(uint64_u *)v7;
            v119 = v127;
            v120 = v128;
            v121 = v129;
            v115 = *(uint64_u *)v10;
            v3 = *(ptr_u *)v12;
            v69 = v130;
        }
        if ((int64_t)v118 >= 1) {
            v131 = *(uint8_t *)((void *)a2 + v25) + *(uint8_t *)v119;
            a2->f0x0_8 = v131;
            if ((int64_t)(v118 - 1) < 1) {
                a2 = (void *)a2 + 1;
                v69 = v131;
            } else {
                v132 = *(uint8_t *)((void *)a2 + 1 + v25) + *(uint8_t *)v120;
                a2->f0x1_8 = v132;
                if ((int64_t)(v118 - 2) < 1) {
                    a2 = (void *)a2 + 2;
                    v69 = v132;
                } else {
                    v133 = *(uint8_t *)((void *)a2 + 2 + v25) + *(uint8_t *)v121;
                    a2->f0x2_8 = v133;
                    a2 = (void *)a2 + 3;
                    v69 = v133;
                }
            }
        }
        v116 = (uint64_t)a2 == v115;
    }
    if (v116) {
        if ((uint64_t)v3 == *(uint64_u *)v9) {
            if (v5 == v16) {
                v51 = 1;
                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
                return v51;
            }
            sub_141123260();
            v134 = *(uint64_u *)&g_142398538;
            if (v134 == 0) goto L_b86;
            v135 = 418;
            v136 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
        } else {
            sub_141123260();
            v134 = *(uint64_u *)&g_142398538;
            if (v134 == 0) goto L_b86;
            v135 = 417;
            v136 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
        }
    } else {
        sub_141123260();
        v134 = *(uint64_u *)&g_142398538;
        if (v134 == 0) goto L_b86;
        v135 = 408;
        v136 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
    }
    ((fn_t)v134)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v135, v136) /* likely */;
    goto L_b86;
L_b42:
    sub_141123260();
    v137 = *(uint64_u *)&g_142398538;
    if (v137 != 0) {
        ((fn_t)v137)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
        sub_141123240();
        v51 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
        return v51;
    L_b44:
        sub_141123260();
        v138 = *(uint64_u *)&g_142398538;
        if (v138 == 0) goto L_b86;
        ((fn_t)v138)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v51 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
        return v51;
    L_b46:
        sub_141123260();
        v139 = *(uint64_u *)&g_142398538;
        if (v139 != 0) {
            ((fn_t)v139)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
            sub_141123240();
            v51 = 0;
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
            return v51;
        }
    }
L_b86:
    sub_141123240();
    v51 = 0;
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
    return v51;
}
