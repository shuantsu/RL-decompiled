/* sub_1411803c0 @ 0x1411803c0
 * 3113 bytes, 91 blocks, 710 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141180b11 sub_141123260
 *   0x141180b40 (indirect)
 *   0x141180b42 sub_141123240
 *   0x141180b4e sub_141123260
 *   0x141180b80 (indirect)
 *   0x141180b82 sub_141123240
 *   0x141180b8e sub_141123260
 *   0x141180bc0 (indirect)
 *   0x141180bc2 sub_141123240
 *   0x141180bce sub_141123260
 *   0x141180c00 (indirect)
 *   0x141180c02 sub_141123240
 *   0x141180d85 sub_141123260
 *   0x141180db0 (indirect)
 *   0x141180db2 sub_141123240
 *   0x141180dc0 sub_141123260
 *   0x141180deb (indirect)
 *   0x141180ded sub_141123240
 *   0x141180f37 sub_141123260
 *   0x141180f66 sub_141123260
 *   0x141180f8b sub_141123260
 *   0x141180fb2 (indirect)
 *   0x141180fb4 sub_141123240
 *   0x141180fc9 __security_check_cookie
 * structure: 55 ifs, 0 switches, 7 loops, 14 gotos, 4 labels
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
 * globals:
 *   0x141f4c7e0 g_141f4c7e0 read|addr|indexed 8
 *   0x141f4c820 g_141f4c820 read|addr|indexed 16
 *   0x142398538 g_142398538 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_1411803c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411803c0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1411803c0_0) == 464, "");

struct s_1411803c0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1411803c0_1) == 32, "");

struct s_1411803c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411803c0_32) == 8, "");

struct s_1411803c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411803c0_33) == 6, "");

struct s_1411803c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411803c0_34) == 6, "");

struct s_1411803c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411803c0_35) == 6, "");

struct s_1411803c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411803c0_36) == 6, "");

struct s_1411803c0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411803c0_37) == 24, "");

struct s_1411803c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411803c0_38) == 6, "");

struct s_1411803c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411803c0_39) == 6, "");

struct s_1411803c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411803c0_40) == 6, "");

struct s_1411803c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411803c0_41) == 6, "");

struct s_1411803c0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411803c0_42) == 24, "");

// 0x1411803c0 sub_1411803c0 (3113 bytes)
// likely: the result (heuristic)
int8_t sub_1411803c0(struct s_1411803c0_0 *a1, struct s_1411803c0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21, v23, v25, v27,
        v29, v30, v31, v32, v38, v40, v41, v42, v50, v52, v63, v66, v72, v75, v77, v78, v79, v84, v85,
        v86, v87, v88, v89, v90, v104, v105, v108, v110, v112, v117, v118, v119, v120, v125, v126, v127,
        v128, v129, v130, v131;
    void *v4, *v35, *v45, *v59, *v62, *v64, *v67, *v81, *v93, *v101, *v106, *v109, *v113, *v114, *v115,
        *v116, *v121, *v122, *v123, *v124;
    int64_t v6, v20, v47, v49, v53, v54, v60, v68, v73, v74, v95, v102;
    uint128_t v18, v22, v34, v39, v43, v46, v48, v61, v80, v91, v92, v94, v96, v103;
    uint8_t v24, v51, v69;
    uint32_t v26, v28, v33, v37, v65, v70, v71, v76, v83, v107;
    struct s_1411803c0_37 *v36;
    struct s_1411803c0_32 *v44;
    struct s_1411803c0_35 *v55;
    struct s_1411803c0_36 *v56;
    struct s_1411803c0_34 *v57;
    struct s_1411803c0_33 *v58;
    struct s_1411803c0_42 *v82;
    struct s_1411803c0_39 *v97;
    struct s_1411803c0_41 *v98;
    struct s_1411803c0_40 *v99;
    struct s_1411803c0_38 *v100;
    bool v111;
    uint8_t local_188[96];
    uint8_t local_128[240];

    v1 = (uint64_t)local_128 & 0xffffffffffffffc0;
    v2 = v1 + 224;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_188;
    v3 = a1->f0x38_64;
    v4 = (void *)a1->f0x18_64;
    v5 = a1->f0x1c0_64;
    v6 = a1->f0x1c8_64;
    v7 = a1->f0x28_64;
    v8 = v1 + 64;
    *(ptr_u *)v8 = v4 + (a1->f0x20_64 << 2);
    v9 = v6 + v5;
    v10 = a1->f0x30_64;
    v11 = v1 + 32;
    *(uint64_u *)v11 = a4;
    v12 = v1 + 16;
    *(uint64_u *)v12 = a3;
    v13 = v1 + 24;
    *(ptr_u *)v13 = v4;
    v14 = v1 + 8;
    *(uint64_u *)v14 = v9;
    *(uint64_u *)v1 = v3;
    v15 = v1 + 160;
    *(uint64_u *)v15 = 0x706050403020100;
    *(uint64_u *)((void *)v15 + 8) = 0;
    *(uint64_u *)(v1 + 128) = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)(v1 + 128) + 8) = 0xfffffff8fffffff8;
    v16 = (v10 << 2) + v7;
    *(uint32_u *)(v1 + 144) = 0xfffffff8;
    *(uint32_u *)(v1 + 148) = 0xfffffff8;
    *(uint32_u *)(v1 + 152) = 0xfffffff8;
    v17 = v1 + 192;
    *(uint32_u *)v17 = *(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)-a3 & 3) << 3) + 56) - (uint32_t)v3;
    *(uint32_u *)(v1 + 196) = *(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)(1 - a3) & 3) << 3) + 56) - (uint32_t)v3;
    *(uint32_u *)(v1 + 200) = *(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffe - a3) & 3) << 3) + 56) - (uint32_t)v3;
    *(uint32_u *)(v1 + 204) = *(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)~a3 & 3) << 3) + 56) - (uint32_t)v3;
    v18 = *(uint128_u *)v17;
    v19 = v1 + 208;
    *(uint128_u *)v19 = v18;
    if ((int64_t)(a4 - a3) >= 16) {
        a3 = a4 - 16;
        *(uint64_u *)v12 = a3;
    }
    v20 = (int64_t)(a3 - (uint64_t)a2) >> 6;
    v21 = (v20 <= v6 ? v20 : v6) + v5;
    if (v5 >= v21) {
        v22 = 0x706050403020100;
        v23 = 0xfffffffffffffff8;
    } else {
        v22 = 0x706050403020100;
        v23 = 0xfffffffffffffff8;
        for (;;) {
            v24 = *(uint8_t *)v5;
            v6 = v6 - 1;
            v25 = v1 + 48;
            *(uint64_u *)v25 = v6;
            v26 = (uint32_t)v24 & 7;
            v5 = v5 + 1;
            v27 = (uint64_t)v24 >> 5;
            v28 = (uint32_t)v24 & 0x18;
            *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v22 >> 56) << 2) + 128) = *(uint32_u *)v4;
            v29 = (uint32_t)(uint64_t)a2 & 3;
            v30 = v1 + (v29 << 2);
            v31 = *(int32_u *)(v30 + 192) + *(uint64_u *)v1;
            v32 = *(int32_u *)(v30 + 196) + *(uint64_u *)v1;
            if (v28 != 24) {
                v33 = (uint32_t)((uint64_t)v28 >> 3);
                v34 = v_add32x4(((uint128_t)v33 << 96) | (((uint128_t)v33 << 64) | (((uint64_t)v33 << 32) | v33)), *(uint128_u *)(g_141f4c820 + (v29 << 4)));
                v35 = (void *)a2 + v23;
                a2->f0x0_8 = *(uint8_t *)v31 + *(uint8_t *)v35;
                v18 = v_add32x4(v_lshr32x4(v34, 2), v18);
                a2->f0x1_8 = *(uint8_t *)(v35 + 1) + *(uint8_t *)v32;
                *(uint128_u *)v17 = v18;
                *(uint128_u *)v19 = v18;
                v36 = (void *)a2 + ((uint64_t)v28 >> 3);
            } else {
                v37 = *(uint32_u *)v7;
                v38 = *(int32_u *)(v30 + 204) + *(uint64_u *)v1;
                v39 = *(uint32_u *)v31;
                v40 = v1 + 56;
                *(uint64_u *)v40 = v7 + 4;
                v41 = *(int32_u *)(v30 + 200) + *(uint64_u *)v1;
                v42 = v1 + 40;
                *(uint64_u *)v42 = v38;
                v43 = *(uint32_u *)v41;
                v44 = *(ptr_u *)v42;
                v18 = v_add32x4(v_lshr32x4(v_add32x4(((uint128_t)v37 << 96) | (((uint128_t)v37 << 64) | (((uint64_t)v37 << 32) | v37)), *(uint128_u *)(g_141f4c820 + (v29 << 4))), 2), v18);
                *(uint128_u *)v17 = v18;
                *(uint128_u *)v19 = v18;
                v45 = (void *)a2 + v23;
                v46 = v_shuffle16x8(v_shuffle8x16(v39, (uint128_t)*(uint32_u *)v32, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16(v43, (uint128_t)v44->f0x0_32, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v45, v46);
                if (v37 < 9) {
                    v47 = v37;
                } else {
                    a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v45 + 8), v_shuffle8x16(v46, v46, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                    if (v37 < 17) {
                        v47 = v37;
                    } else {
                        v48 = v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v31 + 4), (uint128_t)*(uint32_u *)(v32 + 4), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16((uint128_t)*(uint32_u *)(v41 + 4), (uint128_t)v44->f0x4_32, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                        a2->f0x10_64 = v_add8x16((uint128_t)*(uint64_u *)(v45 + 16), v48);
                        if (v37 < 25) {
                            v47 = v37;
                        } else {
                            v49 = *(uint64_u *)v12 - (uint64_t)a2;
                            if (v49 < (int64_t)(uint64_t)v37) {
                                sub_141123260();
                                v50 = *(uint64_u *)&g_142398538;
                                if (v50 == 0) goto L_b88;
                                ((fn_t)v50)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 518, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl)\n") /* likely */;
                                sub_141123240();
                                v51 = 0;
                                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
                                return v51;
                            }
                            v52 = *(uint64_u *)v14;
                            v53 = (int64_t)(v49 - (uint64_t)v37) >> 6;
                            v54 = *(uint64_u *)v25;
                            a2->f0x18_64 = v_add8x16((uint128_t)*(uint64_u *)(v45 + 24), v_shuffle8x16(v48, v48, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                            a2 = (void *)a2 + 32;
                            v47 = (uint64_t)v37 - 32;
                            if (v47 >= 1) {
                                v55 = (struct s_1411803c0_35 *)(v32 + 6);
                                v56 = (struct s_1411803c0_36 *)(v31 + 6);
                                v57 = (struct s_1411803c0_34 *)(v41 + 6);
                                v58 = (struct s_1411803c0_33 *)(*(uint64_u *)v42 + 6);
                                v59 = (void *)a2 + v23;
                                for (;;) {
                                    v60 = v47 - 8;
                                    v61 = v_shuffle16x8(v_shuffle8x16((uint128_t)v56->f0x2_32, (uint128_t)v55->f0x2_32, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16((uint128_t)v57->f0x2_32, (uint128_t)v58->f0x2_32, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                                    a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v59, v61);
                                    if (v60 < 1) {
                                        a2 = (void *)a2 + 8;
                                        v47 = v60;
                                        break;
                                    }
                                    a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v59 + 8), v_shuffle8x16(v61, v61, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                                    v47 = v47 - 16;
                                    if (v47 <= 0) {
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
                            v6 = *(uint64_u *)v25;
                            v21 = v53 <= v54 ? v53 + v5 : v52;
                        }
                    }
                }
                v36 = (void *)a2 + v47;
                v7 = *(uint64_u *)v40;
            }
            v62 = *(ptr_u *)v13;
            v22 = pshufb(*(uint128_u *)v15, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v27 << 3)));
            *(uint128_u *)v15 = v22;
            v23 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v22 << 2) + 128);
            v4 = v62 + (v27 == 7 ? (uint32_t)4 : 0);
            v63 = a5 - (uint64_t)v36;
            *(ptr_u *)v13 = v4;
            if (v23 < v63) goto L_b48;
            v64 = (void *)v36 + v23;
            if (v26 != 7) {
                v36->f0x0_64 = *(uint64_u *)v64;
                a2 = (void *)v36 + ((uint64_t)v26 + 2);
            } else {
                if (v16 <= v7) goto L_b46;
                v16 = v16 - 4;
                v65 = *(uint32_u *)v16 + 6;
                a2 = (void *)v36 + v65;
                v36->f0x0_64 = *(uint64_u *)v64;
                v36->f0x8_64 = *(uint64_u *)(v64 + 8);
                if (v65 >= 17) {
                    if (*(uint64_u *)v11 - 8 - (uint64_t)v36 < v65) goto L_b44;
                    v36->f0x10_64 = *(uint64_u *)(v64 + 16);
                    v66 = (uint64_t)v36 + 24;
                    v67 = v64 + 24;
                    while (v66 < (uint64_t)a2) {
                        *(uint64_u *)v66 = *(uint64_u *)v67;
                        v66 = v66 + 8;
                        v67 = v67 + 8;
                    }
                    v68 = (int64_t)(*(uint64_u *)v12 - (uint64_t)a2) >> 6;
                    if (v68 > v6) {
                        v21 = *(uint64_u *)v14;
                    } else {
                        v21 = v68 + v5;
                    }
                }
            }
            if (v5 >= v21) {
                v9 = *(uint64_u *)v14;
                a3 = *(uint64_u *)v12;
                v3 = *(uint64_u *)v1;
                break;
            }
        }
    }
    if (v5 < v9) {
        for (;;) {
            v69 = *(uint8_t *)v5;
            v5 = v5 + 1;
            v70 = (uint32_t)v69 & 7;
            v71 = (uint32_t)v69 & 0x18;
            v72 = (uint64_t)v69 >> 5;
            *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v22 >> 56) << 2) + 128) = *(uint32_u *)v4;
            v73 = a3 - (uint64_t)a2;
            if (v71 != 24) {
                v74 = (uint64_t)v71 >> 3;
                if (v73 < v74) {
                    sub_141123260();
                    v75 = *(uint64_u *)&g_142398538;
                    if (v75 == 0) goto L_b88;
                    ((fn_t)v75)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 563, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                    sub_141123240();
                    v51 = 0;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
                    return v51;
                }
                v76 = (uint32_t)((uint64_t)v71 >> 3);
                v77 = (uint32_t)(uint64_t)a2 & 3;
                v78 = v1 + (v77 << 2);
                v79 = *(int32_u *)(v78 + 196);
                v80 = v_add32x4(((uint128_t)v76 << 96) | (((uint128_t)v76 << 64) | (((uint64_t)v76 << 32) | v76)), *(uint128_u *)(g_141f4c820 + (v77 << 4)));
                v81 = (void *)a2 + v23;
                a2->f0x0_8 = *(uint8_t *)(*(int32_u *)(v78 + 192) + v3) + *(uint8_t *)v81;
                v18 = v_add32x4(v_lshr32x4(v80, 2), v18);
                a2->f0x1_8 = *(uint8_t *)(v81 + 1) + *(uint8_t *)(v79 + v3);
                *(uint128_u *)v17 = v18;
                *(uint128_u *)v19 = v18;
                v82 = (void *)a2 + v74;
            } else {
                v83 = *(uint32_u *)v7;
                if (v73 < (int64_t)(uint64_t)v83) {
                    sub_141123260();
                    v84 = *(uint64_u *)&g_142398538;
                    if (v84 == 0) goto L_b88;
                    ((fn_t)v84)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 464, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                    sub_141123240();
                    v51 = 0;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
                    return v51;
                }
                v85 = (uint32_t)(uint64_t)a2 & 3;
                v86 = v1 + (v85 << 2);
                v87 = *(int32_u *)(v86 + 192) + v3;
                v88 = *(int32_u *)(v86 + 196) + v3;
                v89 = *(int32_u *)(v86 + 200) + v3;
                v90 = *(int32_u *)(v86 + 204) + v3;
                v91 = *(uint32_u *)v87;
                v92 = *(uint32_u *)v89;
                v3 = *(uint64_u *)v1;
                v18 = v_add32x4(v_lshr32x4(v_add32x4(((uint128_t)v83 << 96) | (((uint128_t)v83 << 64) | (((uint64_t)v83 << 32) | v83)), *(uint128_u *)(g_141f4c820 + (v85 << 4))), 2), v18);
                *(uint128_u *)v17 = v18;
                *(uint128_u *)v19 = v18;
                v93 = (void *)a2 + v23;
                v94 = v_shuffle16x8(v_shuffle8x16(v91, (uint128_t)*(uint32_u *)v88, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16(v92, (uint128_t)*(uint32_u *)v90, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v93, v94);
                if (v83 < 9) {
                    v95 = v83;
                } else {
                    a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v93 + 8), v_shuffle8x16(v94, v94, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                    if (v83 < 17) {
                        v95 = v83;
                    } else {
                        v96 = v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v87 + 4), (uint128_t)*(uint32_u *)(v88 + 4), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16((uint128_t)*(uint32_u *)(v89 + 4), (uint128_t)*(uint32_u *)(v90 + 4), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                        a2->f0x10_64 = v_add8x16((uint128_t)*(uint64_u *)(v93 + 16), v96);
                        if (v83 < 25) {
                            v95 = v83;
                        } else {
                            v95 = (uint64_t)v83 - 32;
                            a2->f0x18_64 = v_add8x16((uint128_t)*(uint64_u *)(v93 + 24), v_shuffle8x16(v96, v96, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                            a2 = (void *)a2 + 32;
                            if (v95 >= 1) {
                                v97 = (struct s_1411803c0_39 *)(v88 + 6);
                                v98 = (struct s_1411803c0_41 *)(v87 + 6);
                                v99 = (struct s_1411803c0_40 *)(v89 + 6);
                                v100 = (struct s_1411803c0_38 *)(v90 + 6);
                                v101 = (void *)a2 + v23;
                                for (;;) {
                                    v102 = v95 - 8;
                                    v103 = v_shuffle16x8(v_shuffle8x16((uint128_t)v98->f0x2_32, (uint128_t)v97->f0x2_32, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16((uint128_t)v99->f0x2_32, (uint128_t)v100->f0x2_32, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                                    a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v101, v103);
                                    if (v102 < 1) {
                                        a2 = (void *)a2 + 8;
                                        v95 = v102;
                                        break;
                                    }
                                    a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v101 + 8), v_shuffle8x16(v103, v103, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                                    v95 = v95 - 16;
                                    if (v95 <= 0) {
                                        a2 = (void *)a2 + 16;
                                        break;
                                    }
                                    v97 = (void *)v97 + 4;
                                    v98 = (void *)v98 + 4;
                                    v99 = (void *)v99 + 4;
                                    v100 = (void *)v100 + 4;
                                    v101 = v101 + 16;
                                    a2 = (void *)a2 + 16;
                                }
                            }
                        }
                    }
                }
                v4 = *(ptr_u *)v13;
                v82 = (void *)a2 + v95;
                v7 = v7 + 4;
            }
            v104 = *(uint64_u *)v14;
            v22 = pshufb(*(uint128_u *)v15, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v72 << 3)));
            *(uint128_u *)v15 = v22;
            v23 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v22 << 2) + 128);
            v4 = v4 + (v72 == 7 ? (uint32_t)4 : 0);
            v105 = a5 - (uint64_t)v82;
            *(ptr_u *)v13 = v4;
            if (v23 < v105) goto L_b48;
            v106 = (void *)v82 + v23;
            if (v70 != 7) {
                v82->f0x0_64 = *(uint64_u *)v106;
                a2 = (void *)v82 + ((uint64_t)v70 + 2);
            } else {
                if (v16 <= v7) goto L_b46;
                v16 = v16 - 4;
                v107 = *(uint32_u *)v16 + 6;
                a2 = (void *)v82 + v107;
                v82->f0x0_64 = *(uint64_u *)v106;
                v82->f0x8_64 = *(uint64_u *)(v106 + 8);
                if (v107 >= 17) {
                    if (*(uint64_u *)v11 - 8 - (uint64_t)v82 < v107) goto L_b44;
                    v82->f0x10_64 = *(uint64_u *)(v106 + 16);
                    v108 = (uint64_t)v82 + 24;
                    v109 = v106 + 24;
                    while (v108 < (uint64_t)a2) {
                        *(uint64_u *)v108 = *(uint64_u *)v109;
                        v108 = v108 + 8;
                        v109 = v109 + 8;
                    }
                }
            }
            if (v5 >= v104) break;
            a3 = *(uint64_u *)v12;
        }
    }
    v110 = *(uint64_u *)v11;
    if ((uint64_t)a2 >= v110) {
        v111 = (uint64_t)a2 == v110;
    } else {
        v112 = v110 - (uint64_t)a2;
        v113 = (void *)(*(int32_u *)(v1 + ((uint64_t)((uint32_t)(uint64_t)a2 & 3) << 2) + 192) + v3);
        v114 = (void *)(*(int32_u *)(v1 + ((uint64_t)((uint32_t)(uint64_t)&a2->f0x1_8 & 3) << 2) + 192) + v3);
        v115 = (void *)(*(int32_u *)(v1 + ((uint64_t)((uint32_t)(uint64_t)&a2->f0x2_8 & 3) << 2) + 192) + v3);
        v116 = (void *)(*(int32_u *)(v1 + ((uint64_t)((uint32_t)((uint64_t)a2 + 3) & 3) << 2) + 192) + v3);
        if ((int64_t)v112 >= 4) {
            v117 = v112 >> 2;
            v118 = v1 + 56;
            *(uint64_u *)v118 = 1 - v23;
            v119 = v1 + 40;
            *(uint64_u *)v119 = v112 + (-v117 << 2);
            v120 = *(uint64_u *)v118;
            v121 = (void *)a2 + (v23 + 2);
            do {
                v122 = v113 + 1;
                a2->f0x0_8 = *(uint8_t *)(v121 - 2) + *(uint8_t *)v113;
                a2 = (void *)a2 + 4;
                v123 = v114 + 1;
                *(uint8_t *)(v121 + ~v23) = *(uint8_t *)(v121 - 1) + *(uint8_t *)v114;
                v124 = v115 + 1;
                *(uint8_t *)(v121 - v23) = *(uint8_t *)v121 + *(uint8_t *)v115;
                *(uint8_t *)(v121 + v120) = *(uint8_t *)(v121 + 1) + *(uint8_t *)v116;
                v121 = v121 + 4;
                v116 = v116 + 1;
                v113 = v122;
                v114 = v123;
                v115 = v124;
                v117 = v117 - 1;
            } while (v117 != 0);
            v112 = *(uint64_u *)v119;
            v113 = v122;
            v114 = v123;
            v115 = v124;
            v110 = *(uint64_u *)v11;
        }
        if ((int64_t)v112 >= 1) {
            a2->f0x0_8 = *(uint8_t *)((void *)a2 + v23) + *(uint8_t *)v113;
            if ((int64_t)(v112 - 1) < 1) {
                a2 = (void *)a2 + 1;
            } else {
                a2->f0x1_8 = *(uint8_t *)((void *)a2 + 1 + v23) + *(uint8_t *)v114;
                if ((int64_t)(v112 - 2) < 1) {
                    a2 = (void *)a2 + 2;
                } else {
                    a2->f0x2_8 = *(uint8_t *)((void *)a2 + 2 + v23) + *(uint8_t *)v115;
                    a2 = (void *)a2 + 3;
                }
            }
        }
        v111 = (uint64_t)a2 == v110;
    }
    if (v111) {
        v125 = *(uint64_u *)v8;
        if (*(uint64_u *)v13 == v125) {
            if (v7 == v16) {
                v51 = 1;
                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
                return v51;
            }
            sub_141123260();
            v126 = *(uint64_u *)&g_142398538;
            if (v126 == 0) goto L_b88;
            v127 = 418;
            v128 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
        } else {
            sub_141123260();
            v126 = *(uint64_u *)&g_142398538;
            if (v126 == 0) goto L_b88;
            v127 = 417;
            v128 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
        }
    } else {
        sub_141123260();
        v126 = *(uint64_u *)&g_142398538;
        if (v126 == 0) goto L_b88;
        v127 = 408;
        v128 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
    }
    ((fn_t)v126)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v127, v128) /* likely */;
    goto L_b88;
L_b44:
    sub_141123260();
    v129 = *(uint64_u *)&g_142398538;
    if (v129 != 0) {
        ((fn_t)v129)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
        sub_141123240();
        v51 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
        return v51;
    L_b46:
        sub_141123260();
        v130 = *(uint64_u *)&g_142398538;
        if (v130 == 0) goto L_b88;
        ((fn_t)v130)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v51 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
        return v51;
    L_b48:
        sub_141123260();
        v131 = *(uint64_u *)&g_142398538;
        if (v131 != 0) {
            ((fn_t)v131)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
            sub_141123240();
            v51 = 0;
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
            return v51;
        }
    }
L_b88:
    sub_141123240();
    v51 = 0;
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
    return v51;
}
