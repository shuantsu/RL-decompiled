/* sub_141135720 @ 0x141135720
 * 3061 bytes, 88 blocks, 704 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141135e60 sub_141123260
 *   0x141135e8b (indirect)
 *   0x141135e8d sub_141123240
 *   0x141135e99 sub_141123260
 *   0x141135ec4 (indirect)
 *   0x141135ec6 sub_141123240
 *   0x141135ed2 sub_141123260
 *   0x141135f00 (indirect)
 *   0x141135f02 sub_141123240
 *   0x141135f0e sub_141123260
 *   0x141135f40 (indirect)
 *   0x141135f42 sub_141123240
 *   0x1411360c0 sub_141123260
 *   0x1411360eb (indirect)
 *   0x1411360ed sub_141123240
 *   0x1411360f9 sub_141123260
 *   0x141136124 (indirect)
 *   0x141136126 sub_141123240
 *   0x141136263 sub_141123260
 *   0x14113628d sub_141123260
 *   0x1411362b2 sub_141123260
 *   0x1411362db (indirect)
 *   0x1411362e0 sub_141123240
 *   0x1411362f5 __security_check_cookie
 * structure: 54 ifs, 0 switches, 7 loops, 13 gotos, 4 labels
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
 *   signature: i8@rax sub_141135720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141135720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[384];
    uint64_t f0x1c0_64; /* pointer */
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141135720_0) == 464, "");

struct s_141135720_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141135720_1) == 32, "");

struct s_141135720_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141135720_32) == 8, "");

struct s_141135720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141135720_33) == 6, "");

struct s_141135720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141135720_34) == 6, "");

struct s_141135720_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141135720_35) == 6, "");

struct s_141135720_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141135720_36) == 6, "");

struct s_141135720_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141135720_37) == 6, "");

struct s_141135720_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141135720_38) == 6, "");

struct s_141135720_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141135720_39) == 6, "");

struct s_141135720_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141135720_40) == 6, "");

struct s_141135720_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141135720_41) == 24, "");

// 0x141135720 sub_141135720 (3061 bytes)
// likely: the result (heuristic)
int8_t sub_141135720(struct s_141135720_0 *a1, struct s_141135720_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v22, v23, v24,
        v26, v27, v28, v31, v32, v33, v39, v41, v42, v43, v50, v52, v62, v64, v67, v70, v73, v75, v80,
        v81, v82, v83, v88, v89, v90, v91, v94, v98, v100, v101, v102, v107, v108, v109, v110, v111, v112,
        v113, v127, v131, v134, v136, v137, v138;
    int64_t v6, v21, v37, v49, v53, v54, v60, v72, v96, v97, v118, v125;
    void *v9, *v36, *v46, *v59, *v65, *v68, *v71, *v76, *v77, *v78, *v79, *v84, *v85, *v86, *v87, *v104,
        *v116, *v124, *v129, *v132, *v135;
    uint128_t v19, v35, v40, v44, v47, v48, v61, v66, v103, v114, v115, v117, v119, v126, v130;
    uint8_t v25, v51, v92;
    uint32_t v29, v30, v34, v38, v69, v93, v95, v99, v106, v133;
    struct s_141135720_32 *v45;
    struct s_141135720_35 *v55;
    struct s_141135720_36 *v56;
    struct s_141135720_34 *v57;
    struct s_141135720_33 *v58;
    int32_t v63, v128;
    bool v74;
    struct s_141135720_41 *v105;
    struct s_141135720_38 *v120;
    struct s_141135720_40 *v121;
    struct s_141135720_39 *v122;
    struct s_141135720_37 *v123;
    uint8_t local_188[96];
    uint8_t local_128[240];

    v1 = (uint64_t)local_128 & 0xffffffffffffffc0;
    v2 = v1 + 224;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_188;
    v3 = a1->f0x38_64;
    v4 = a1->f0x20_64;
    v5 = a1->f0x1c0_64;
    v6 = a1->f0x1c8_64;
    v7 = a1->f0x28_64;
    v8 = v1 + 16;
    *(uint64_u *)v8 = a3;
    v9 = (void *)a1->f0x18_64;
    v10 = v6 + v5;
    v11 = v1 + 32;
    *(uint64_u *)v11 = a4;
    *(ptr_u *)v1 = v9;
    v12 = v1 + 24;
    *(uint64_u *)v12 = v10;
    v13 = v1 + 8;
    *(uint64_u *)v13 = v3;
    v14 = v1 + 64;
    *(ptr_u *)v14 = v9 + (v4 << 2);
    v15 = a1->f0x30_64;
    v16 = v1 + 160;
    *(uint64_u *)v16 = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)v16 + 8) = 0xfffffff8fffffff8;
    *(uint32_u *)(v1 + 176) = 0xfffffff8;
    *(uint32_u *)(v1 + 180) = 0xfffffff8;
    *(uint32_u *)(v1 + 184) = 0xfffffff8;
    v17 = (v15 << 2) + v7;
    v18 = v1 + 192;
    *(uint32_u *)v18 = *(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)-a3 & 3) << 3) + 56) - (uint32_t)v3;
    *(uint32_u *)(v1 + 196) = *(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)(1 - a3) & 3) << 3) + 56) - (uint32_t)v3;
    *(uint32_u *)(v1 + 200) = *(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffe - a3) & 3) << 3) + 56) - (uint32_t)v3;
    *(uint32_u *)(v1 + 204) = *(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)~a3 & 3) << 3) + 56) - (uint32_t)v3;
    v19 = *(uint128_u *)v18;
    v20 = v1 + 208;
    *(uint128_u *)v20 = v19;
    if ((int64_t)(a4 - a3) >= 16) {
        a3 = a4 - 16;
        *(uint64_u *)v8 = a3;
    }
    v21 = (int64_t)(a3 - (uint64_t)a2) >> 6;
    v22 = (v21 <= v6 ? v21 : v6) + v5;
    if (v5 >= v22) {
        v23 = 0xfffffffffffffff8;
    } else {
        v24 = 0xfffffffffffffff8;
        for (;;) {
            v25 = *(uint8_t *)v5;
            v6 = v6 - 1;
            *(uint32_u *)(v1 + 188) = *(uint32_u *)v9;
            v26 = (uint64_t)v25 >> 5;
            v27 = (uint32_t)(uint64_t)a2 & 3;
            v28 = v1 + 48;
            *(uint64_u *)v28 = v6;
            v29 = (uint32_t)v25 & 7;
            v5 = v5 + 1;
            v30 = (uint32_t)v25 & 0x18;
            v31 = v1 + (v27 << 2);
            v32 = *(int32_u *)(v31 + 192) + *(uint64_u *)v13;
            v33 = *(int32_u *)(v31 + 196) + *(uint64_u *)v13;
            if (v30 != 24) {
                v34 = (uint32_t)((uint64_t)v30 >> 3);
                v35 = v_add32x4(((uint128_t)v34 << 96) | (((uint128_t)v34 << 64) | (((uint64_t)v34 << 32) | v34)), *(uint128_u *)(g_141f480b0 + (v27 << 4)));
                v36 = (void *)a2 + v24;
                a2->f0x0_8 = *(uint8_t *)v32 + *(uint8_t *)v36;
                v19 = v_add32x4(v_lshr32x4(v35, 2), v19);
                a2->f0x1_8 = *(uint8_t *)(v36 + 1) + *(uint8_t *)v33;
                *(uint128_u *)v18 = v19;
                *(uint128_u *)v20 = v19;
                v37 = (uint64_t)v30 >> 3;
            } else {
                v38 = *(uint32_u *)v7;
                v39 = *(int32_u *)(v31 + 204) + *(uint64_u *)v13;
                v40 = *(uint32_u *)v32;
                v41 = v1 + 56;
                *(uint64_u *)v41 = v7 + 4;
                v42 = *(int32_u *)(v31 + 200) + *(uint64_u *)v13;
                v43 = v1 + 40;
                *(uint64_u *)v43 = v39;
                v44 = *(uint32_u *)v42;
                v45 = *(ptr_u *)v43;
                v19 = v_add32x4(v_lshr32x4(v_add32x4(((uint128_t)v38 << 96) | (((uint128_t)v38 << 64) | (((uint64_t)v38 << 32) | v38)), *(uint128_u *)(g_141f480b0 + (v27 << 4))), 2), v19);
                *(uint128_u *)v18 = v19;
                *(uint128_u *)v20 = v19;
                v46 = (void *)a2 + v24;
                v47 = v_shuffle16x8(v_shuffle8x16(v40, (uint128_t)*(uint32_u *)v33, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16(v44, (uint128_t)v45->f0x0_32, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v46, v47);
                if (v38 < 9) {
                    v37 = v38;
                } else {
                    a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v46 + 8), v_shuffle8x16(v47, v47, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                    if (v38 < 17) {
                        v37 = v38;
                    } else {
                        v48 = v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v32 + 4), (uint128_t)*(uint32_u *)(v33 + 4), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16((uint128_t)*(uint32_u *)(v42 + 4), (uint128_t)v45->f0x4_32, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                        a2->f0x10_64 = v_add8x16((uint128_t)*(uint64_u *)(v46 + 16), v48);
                        if (v38 < 25) {
                            v37 = v38;
                        } else {
                            v49 = *(uint64_u *)v8 - (uint64_t)a2;
                            if (v49 < (int64_t)(uint64_t)v38) {
                                sub_141123260();
                                v50 = *(uint64_u *)&g_142398538;
                                if (v50 == 0) goto L_b85;
                                ((fn_t)v50)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 518, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl)\n") /* likely */;
                                sub_141123240();
                                v51 = 0;
                                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
                                return v51;
                            }
                            v52 = *(uint64_u *)v12;
                            v53 = (int64_t)(v49 - (uint64_t)v38) >> 6;
                            v54 = *(uint64_u *)v28;
                            a2->f0x18_64 = v_add8x16((uint128_t)*(uint64_u *)(v46 + 24), v_shuffle8x16(v48, v48, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                            a2 = (void *)a2 + 32;
                            v37 = (uint64_t)v38 - 32;
                            if (v37 >= 1) {
                                v55 = (struct s_141135720_35 *)(v33 + 6);
                                v56 = (struct s_141135720_36 *)(v32 + 6);
                                v57 = (struct s_141135720_34 *)(v42 + 6);
                                v58 = (struct s_141135720_33 *)(*(uint64_u *)v43 + 6);
                                v59 = (void *)a2 + v24;
                                for (;;) {
                                    v60 = v37 - 8;
                                    v61 = v_shuffle16x8(v_shuffle8x16((uint128_t)v56->f0x2_32, (uint128_t)v55->f0x2_32, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16((uint128_t)v57->f0x2_32, (uint128_t)v58->f0x2_32, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                                    a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v59, v61);
                                    if (v60 < 1) {
                                        a2 = (void *)a2 + 8;
                                        v37 = v60;
                                        break;
                                    }
                                    a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v59 + 8), v_shuffle8x16(v61, v61, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                                    v37 = v37 - 16;
                                    if (v37 <= 0) {
                                        a2 = (void *)a2 + 16;
                                        break;
                                    }
                                    v55 = (void *)v55 + 4;
                                    v56 = (void *)v56 + 4;
                                    v57 = (void *)v57 + 4;
                                    v58 = (void *)v58 + 4;
                                    v59 = v59 + 16;
                                    a2 = (void *)a2 + 16;
                                }
                            }
                            v6 = *(uint64_u *)v28;
                            v22 = v53 <= v54 ? v5 + v53 : v52;
                        }
                    }
                }
                v7 = *(uint64_u *)v41;
            }
            v62 = v1 + (v26 << 2);
            v63 = *(uint32_u *)(v62 + 160);
            v64 = (uint64_t)a2 + v37;
            v65 = *(ptr_u *)v1;
            v66 = *(uint128_u *)(v62 + 144);
            *(uint128_u *)(v62 + 132) = *(uint128_u *)(v62 + 128);
            *(uint128_u *)(v62 + 148) = v66;
            *(uint32_u *)v16 = v63;
            v9 = v65 + (v26 == 7 ? (uint32_t)4 : 0);
            v67 = a5 - v64;
            *(ptr_u *)v1 = v9;
            if ((uint64_t)v63 < v67) goto L_b47;
            v68 = (void *)(v64 + v63);
            if (v29 != 7) {
                *(uint64_u *)v64 = *(uint64_u *)v68;
                a2 = (struct s_141135720_1 *)(v64 + ((uint64_t)v29 + 2));
            } else {
                if (v17 <= v7) goto L_b45;
                v17 = v17 - 4;
                v69 = *(uint32_u *)v17 + 6;
                a2 = (struct s_141135720_1 *)(v64 + v69);
                *(uint64_u *)v64 = *(uint64_u *)v68;
                *(uint64_u *)(v64 + 8) = *(uint64_u *)(v68 + 8);
                if (v69 >= 17) {
                    if (*(uint64_u *)v11 - 8 - v64 < v69) goto L_b43;
                    *(uint64_u *)(v64 + 16) = *(uint64_u *)(v68 + 16);
                    v70 = v64 + 24;
                    v71 = v68 + 24;
                    while (v70 < (uint64_t)a2) {
                        *(uint64_u *)v70 = *(uint64_u *)v71;
                        v70 = v70 + 8;
                        v71 = v71 + 8;
                    }
                    v72 = (int64_t)(*(uint64_u *)v8 - (uint64_t)a2) >> 6;
                    if (v72 > v6) {
                        v22 = *(uint64_u *)v12;
                    } else {
                        v22 = v72 + v5;
                    }
                }
                v9 = *(ptr_u *)v1;
            }
            if (v5 >= v22) {
                v10 = *(uint64_u *)v12;
                a3 = *(uint64_u *)v8;
                v3 = *(uint64_u *)v13;
                v23 = v63;
                break;
            }
            v24 = v63;
        }
    }
    for (;;) {
        if (v5 >= v10) {
            v73 = *(uint64_u *)v11;
            if ((uint64_t)a2 >= v73) {
                v74 = (uint64_t)a2 == v73;
            } else {
                v75 = v73 - (uint64_t)a2;
                v76 = (void *)(*(int32_u *)(v1 + ((uint64_t)((uint32_t)(uint64_t)a2 & 3) << 2) + 192) + v3);
                v77 = (void *)(*(int32_u *)(v1 + ((uint64_t)((uint32_t)(uint64_t)&a2->f0x1_8 & 3) << 2) + 192) + v3);
                v78 = (void *)(*(int32_u *)(v1 + ((uint64_t)((uint32_t)(uint64_t)&a2->f0x2_8 & 3) << 2) + 192) + v3);
                v79 = (void *)(*(int32_u *)(v1 + ((uint64_t)((uint32_t)((uint64_t)a2 + 3) & 3) << 2) + 192) + v3);
                if ((int64_t)v75 >= 4) {
                    v80 = v75 >> 2;
                    v81 = v1 + 56;
                    *(uint64_u *)v81 = 1 - v23;
                    v82 = v1 + 40;
                    *(uint64_u *)v82 = v75 + (-v80 << 2);
                    v83 = *(uint64_u *)v81;
                    v84 = (void *)a2 + (v23 + 2);
                    do {
                        v85 = v76 + 1;
                        a2->f0x0_8 = *(uint8_t *)(v84 - 2) + *(uint8_t *)v76;
                        a2 = (void *)a2 + 4;
                        v86 = v77 + 1;
                        *(uint8_t *)(v84 + ~v23) = *(uint8_t *)(v84 - 1) + *(uint8_t *)v77;
                        v87 = v78 + 1;
                        *(uint8_t *)(v84 - v23) = *(uint8_t *)v78 + *(uint8_t *)v84;
                        *(uint8_t *)(v84 + v83) = *(uint8_t *)(v84 + 1) + *(uint8_t *)v79;
                        v84 = v84 + 4;
                        v79 = v79 + 1;
                        v76 = v85;
                        v77 = v86;
                        v78 = v87;
                        v80 = v80 - 1;
                    } while (v80 != 0);
                    v75 = *(uint64_u *)v82;
                    v76 = v85;
                    v77 = v86;
                    v78 = v87;
                    v73 = *(uint64_u *)v11;
                }
                if ((int64_t)v75 >= 1) {
                    a2->f0x0_8 = *(uint8_t *)((void *)a2 + v23) + *(uint8_t *)v76;
                    if ((int64_t)(v75 - 1) < 1) {
                        a2 = (void *)a2 + 1;
                    } else {
                        a2->f0x1_8 = *(uint8_t *)((void *)a2 + 1 + v23) + *(uint8_t *)v77;
                        if ((int64_t)(v75 - 2) < 1) {
                            a2 = (void *)a2 + 2;
                        } else {
                            a2->f0x2_8 = *(uint8_t *)((void *)a2 + 2 + v23) + *(uint8_t *)v78;
                            a2 = (void *)a2 + 3;
                        }
                    }
                }
                v74 = (uint64_t)a2 == v73;
            }
            if (v74) {
                v88 = *(uint64_u *)v14;
                if (*(uint64_u *)v1 == v88) {
                    if (v7 == v17) {
                        v51 = 1;
                        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
                        return v51;
                    }
                    sub_141123260();
                    v89 = *(uint64_u *)&g_142398538;
                    if (v89 == 0) goto L_b85;
                    v90 = 418;
                    v91 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
                } else {
                    sub_141123260();
                    v89 = *(uint64_u *)&g_142398538;
                    if (v89 == 0) goto L_b85;
                    v90 = 417;
                    v91 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
                }
            } else {
                sub_141123260();
                v89 = *(uint64_u *)&g_142398538;
                if (v89 == 0) goto L_b85;
                v90 = 408;
                v91 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
            }
            ((fn_t)v89)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v90, v91) /* likely */;
            goto L_b85;
        }
        v92 = *(uint8_t *)v5;
        v5 = v5 + 1;
        *(uint32_u *)(v1 + 188) = *(uint32_u *)v9;
        v93 = (uint32_t)v92 & 7;
        v94 = (uint64_t)v92 >> 5;
        v95 = (uint32_t)v92 & 0x18;
        v96 = a3 - (uint64_t)a2;
        if (v95 != 24) {
            v97 = (uint64_t)v95 >> 3;
            if (v96 < v97) {
                sub_141123260();
                v98 = *(uint64_u *)&g_142398538;
                if (v98 == 0) goto L_b85;
                ((fn_t)v98)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 563, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                sub_141123240();
                v51 = 0;
                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
                return v51;
            }
            v99 = (uint32_t)((uint64_t)v95 >> 3);
            v100 = (uint32_t)(uint64_t)a2 & 3;
            v101 = v1 + (v100 << 2);
            v102 = *(int32_u *)(v101 + 196);
            v103 = v_add32x4(((uint128_t)v99 << 96) | (((uint128_t)v99 << 64) | (((uint64_t)v99 << 32) | v99)), *(uint128_u *)(g_141f480b0 + (v100 << 4)));
            v104 = (void *)a2 + v23;
            a2->f0x0_8 = *(uint8_t *)v104 + *(uint8_t *)(*(int32_u *)(v101 + 192) + v3);
            v19 = v_add32x4(v_lshr32x4(v103, 2), v19);
            a2->f0x1_8 = *(uint8_t *)(v104 + 1) + *(uint8_t *)(v102 + v3);
            *(uint128_u *)v18 = v19;
            *(uint128_u *)v20 = v19;
            v105 = (void *)a2 + v97;
        } else {
            v106 = *(uint32_u *)v7;
            if (v96 < (int64_t)(uint64_t)v106) {
                sub_141123260();
                v107 = *(uint64_u *)&g_142398538;
                if (v107 == 0) goto L_b85;
                ((fn_t)v107)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 464, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                sub_141123240();
                v51 = 0;
                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
                return v51;
            }
            v108 = (uint32_t)(uint64_t)a2 & 3;
            v109 = v1 + (v108 << 2);
            v110 = *(int32_u *)(v109 + 192) + v3;
            v111 = *(int32_u *)(v109 + 196) + v3;
            v112 = *(int32_u *)(v109 + 200) + v3;
            v113 = *(int32_u *)(v109 + 204) + v3;
            v114 = *(uint32_u *)v110;
            v115 = *(uint32_u *)v112;
            v3 = *(uint64_u *)v13;
            v19 = v_add32x4(v_lshr32x4(v_add32x4(((uint128_t)v106 << 96) | (((uint128_t)v106 << 64) | (((uint64_t)v106 << 32) | v106)), *(uint128_u *)(g_141f480b0 + (v108 << 4))), 2), v19);
            *(uint128_u *)v18 = v19;
            *(uint128_u *)v20 = v19;
            v116 = (void *)a2 + v23;
            v117 = v_shuffle16x8(v_shuffle8x16(v114, (uint128_t)*(uint32_u *)v111, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16(v115, (uint128_t)*(uint32_u *)v113, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
            a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v116, v117);
            if (v106 < 9) {
                v118 = v106;
            } else {
                a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v116 + 8), v_shuffle8x16(v117, v117, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                if (v106 < 17) {
                    v118 = v106;
                } else {
                    v119 = v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v110 + 4), (uint128_t)*(uint32_u *)(v111 + 4), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16((uint128_t)*(uint32_u *)(v112 + 4), (uint128_t)*(uint32_u *)(v113 + 4), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                    a2->f0x10_64 = v_add8x16((uint128_t)*(uint64_u *)(v116 + 16), v119);
                    if (v106 < 25) {
                        v118 = v106;
                    } else {
                        v118 = (uint64_t)v106 - 32;
                        a2->f0x18_64 = v_add8x16((uint128_t)*(uint64_u *)(v116 + 24), v_shuffle8x16(v119, v119, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                        a2 = (void *)a2 + 32;
                        if (v118 >= 1) {
                            v120 = (struct s_141135720_38 *)(v111 + 6);
                            v121 = (struct s_141135720_40 *)(v110 + 6);
                            v122 = (struct s_141135720_39 *)(v112 + 6);
                            v123 = (struct s_141135720_37 *)(v113 + 6);
                            v124 = (void *)a2 + v23;
                            for (;;) {
                                v125 = v118 - 8;
                                v126 = v_shuffle16x8(v_shuffle8x16((uint128_t)v121->f0x2_32, (uint128_t)v120->f0x2_32, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16((uint128_t)v122->f0x2_32, (uint128_t)v123->f0x2_32, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                                a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v124, v126);
                                if (v125 < 1) {
                                    a2 = (void *)a2 + 8;
                                    v118 = v125;
                                    break;
                                }
                                a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v124 + 8), v_shuffle8x16(v126, v126, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                                v118 = v118 - 16;
                                if (v118 <= 0) {
                                    a2 = (void *)a2 + 16;
                                    break;
                                }
                                v120 = (void *)v120 + 4;
                                v121 = (void *)v121 + 4;
                                v122 = (void *)v122 + 4;
                                v123 = (void *)v123 + 4;
                                v124 = v124 + 16;
                                a2 = (void *)a2 + 16;
                            }
                        }
                    }
                }
            }
            v105 = (void *)a2 + v118;
            v7 = v7 + 4;
            v10 = *(uint64_u *)v12;
        }
        v127 = v1 + (v94 << 2);
        v128 = *(uint32_u *)(v127 + 160);
        v129 = *(ptr_u *)v1;
        v130 = *(uint128_u *)(v127 + 144);
        a3 = *(uint64_u *)v8;
        *(uint128_u *)(v127 + 132) = *(uint128_u *)(v127 + 128);
        *(uint128_u *)(v127 + 148) = v130;
        *(uint32_u *)v16 = v128;
        v9 = v129 + (v94 == 7 ? (uint32_t)4 : 0);
        v131 = a5 - (uint64_t)v105;
        *(ptr_u *)v1 = v9;
        if ((uint64_t)v128 < v131) goto L_b47;
        v132 = (void *)v105 + v128;
        if (v93 != 7) {
            v105->f0x0_64 = *(uint64_u *)v132;
            a2 = (void *)v105 + ((uint64_t)v93 + 2);
            v23 = v128;
        } else {
            if (v17 <= v7) goto L_b45;
            v17 = v17 - 4;
            v133 = *(uint32_u *)v17 + 6;
            a2 = (void *)v105 + v133;
            v105->f0x0_64 = *(uint64_u *)v132;
            v105->f0x8_64 = *(uint64_u *)(v132 + 8);
            if (v133 >= 17) {
                if (*(uint64_u *)v11 - 8 - (uint64_t)v105 < v133) break;
                v105->f0x10_64 = *(uint64_u *)(v132 + 16);
                v134 = (uint64_t)v105 + 24;
                v135 = v132 + 24;
                while (v134 < (uint64_t)a2) {
                    *(uint64_u *)v134 = *(uint64_u *)v135;
                    v134 = v134 + 8;
                    v135 = v135 + 8;
                }
            }
            v9 = *(ptr_u *)v1;
            v23 = v128;
        }
    }
L_b43:
    sub_141123260();
    v136 = *(uint64_u *)&g_142398538;
    if (v136 != 0) {
        ((fn_t)v136)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
        sub_141123240();
        v51 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
        return v51;
    L_b45:
        sub_141123260();
        v137 = *(uint64_u *)&g_142398538;
        if (v137 == 0) goto L_b85;
        ((fn_t)v137)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v51 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
        return v51;
    L_b47:
        sub_141123260();
        v138 = *(uint64_u *)&g_142398538;
        if (v138 != 0) {
            ((fn_t)v138)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
            sub_141123240();
            v51 = 0;
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
            return v51;
        }
    }
L_b85:
    sub_141123240();
    v51 = 0;
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
    return v51;
}
