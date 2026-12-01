/* sub_1400cfe40 @ 0x1400cfe40
 * 1249 bytes, 59 blocks, 350 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400cfea7 sub_1400d05e0
 * structure: 32 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400cfe40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cfe40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_2) == 16, "");

struct s_1400cfe40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400cfe40_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_1) == 16, "");

struct s_1400cfe40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_32) == 24, "");

struct s_1400cfe40_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_33) == 16, "");

struct s_1400cfe40_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_34) == 16, "");

struct s_1400cfe40_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_35) == 16, "");

struct s_1400cfe40_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_36) == 16, "");

struct s_1400cfe40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_37) == 24, "");

struct s_1400cfe40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_38) == 24, "");

struct s_1400cfe40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_39) == 24, "");

struct s_1400cfe40_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_40) == 24, "");

struct s_1400cfe40_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_41) == 24, "");

struct s_1400cfe40_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_42) == 24, "");

struct s_1400cfe40_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_43) == 24, "");

struct s_1400cfe40_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_44) == 24, "");

struct s_1400cfe40_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_45) == 24, "");

struct s_1400cfe40_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_46) == 24, "");

struct s_1400cfe40_47 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_47) == 24, "");

struct s_1400cfe40_48 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_48) == 16, "");

struct s_1400cfe40_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_49) == 24, "");

struct s_1400cfe40_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_50) == 16, "");

struct s_1400cfe40_51 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_51) == 16, "");

struct s_1400cfe40_52 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_52) == 24, "");

struct s_1400cfe40_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_53) == 24, "");

struct s_1400cfe40_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_54) == 16, "");

struct s_1400cfe40_55 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400cfe40_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1400cfe40_32 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfe40_55) == 32, "");

// 0x1400cfe40 sub_1400cfe40 (1249 bytes)
// likely: that there is no result (heuristic)
void sub_1400cfe40(uint64_t a1, struct s_1400cfe40_1 *a2, struct s_1400cfe40_2 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v8, v10, v14, v15, v17, v22, v23, v25, v32, v34, v36, v44, v48, v52,
        v56, v60;
    struct s_1400cfe40_32 *v2;
    void *v7, *v16, *v24, *v33, *v43, *v47, *v51, *v55, *v59;
    struct s_1400cfe40_33 *v9;
    struct s_1400cfe40_34 *v11;
    uint32_t v12, v13, v19, v21, v28, v29, v38, v39;
    struct s_1400cfe40_35 *v18;
    struct s_1400cfe40_36 *v20;
    struct s_1400cfe40_47 *v26;
    struct s_1400cfe40_48 *v27;
    bool v30, v40;
    struct s_1400cfe40_49 *v31;
    struct s_1400cfe40_51 *v35;
    struct s_1400cfe40_52 *v37;
    struct s_1400cfe40_53 *v41;
    struct s_1400cfe40_55 *v42;
    struct s_1400cfe40_37 *v45;
    struct s_1400cfe40_38 *v46;
    struct s_1400cfe40_39 *v49;
    struct s_1400cfe40_40 *v50;
    struct s_1400cfe40_41 *v53;
    struct s_1400cfe40_42 *v54;
    struct s_1400cfe40_43 *v57;
    struct s_1400cfe40_44 *v58;
    struct s_1400cfe40_45 *v61;
    struct s_1400cfe40_46 *v62;
    uint128_t local_a8;
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    local_80 = a1;
    v1 = a3->f0x8_64;
    v2 = (struct s_1400cfe40_32 *)a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = ((int64_t)(v1 - v3) >> 1) + v3;
    local_68 = a3->f0x0_64;
    local_60 = v1 - 1;
    local_78 = (uint64_t)v2;
    local_70 = v4;
    local_58 = *(uint128_u *)a2;
    sub_1400d05e0(&local_58, &local_78, &local_68);
    local_88 = (uint64_t)a2;
    v5 = a2->f0x8_64;
    if (v5 >= v4) {
        v6 = v4;
    } else {
        v7 = (void *)v2->f0x8_64;
        v8 = v2->f0x10_64 - 1;
        v6 = v4;
        for (;;) {
            v9 = *(ptr_u *)(v7 + ((v8 & v6) << 3));
            v10 = v6 - 1;
            v11 = *(ptr_u *)(v7 + ((v8 & v10) << 3));
            v12 = v11->f0x0_32;
            v13 = v9->f0x0_32;
            if (v12 < v13) break;
            if (v12 != v13) {
                if (v13 < v12) break;
            } else {
                if (v11->f0x8_64 < v9->f0x8_64) break;
                if (v9->f0x8_64 < v11->f0x8_64) break;
            }
            if (v5 >= v10) {
                v6 = v10;
                break;
            }
            v6 = v10;
        }
    }
    v14 = v4 + 1;
    v15 = a3->f0x8_64;
    if (v14 < v15) {
        v16 = (void *)v2->f0x8_64;
        v17 = v2->f0x10_64 - 1;
        v18 = *(ptr_u *)(v16 + ((v17 & v6) << 3));
        v19 = v18->f0x0_32;
        do {
            v20 = *(ptr_u *)(v16 + ((v17 & v14) << 3));
            v21 = v20->f0x0_32;
            if (v21 < v19) break;
            if (v21 != v19) {
                if (v19 < v21) break;
            } else {
                if (v20->f0x8_64 < v18->f0x8_64) break;
                if (v18->f0x8_64 < v20->f0x8_64) break;
            }
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    if (v14 >= v15) {
        v22 = v6;
        v23 = v14;
        goto L_b43;
    }
    v23 = v14;
    v22 = v6;
    do {
    L_b33:
        v24 = (void *)v2->f0x8_64;
        v25 = v2->f0x10_64 - 1;
        v26 = *(ptr_u *)(v24 + ((v25 & v14) << 3));
        v27 = *(ptr_u *)(v24 + ((v25 & v6) << 3));
        v28 = v27->f0x0_32;
        v29 = v26->f0x0_32;
        if (v28 < v29) goto continue_b42;
        v30 = v28 != v29;
        if (!v30 && v27->f0x8_64 < v26->f0x8_64) goto continue_b42;
        if (v29 < v28 || (!v30 && v26->f0x8_64 < v27->f0x8_64)) break;
        if (v14 != v23) {
            v31 = *(ptr_u *)(v24 + ((v25 & v23) << 3));
            local_98 = v31->f0x10_64;
            local_a8 = *(uint128_u *)v31;
            v31->f0x10_64 = v26->f0x10_64;
            *(uint128_u *)v31 = *(uint128_u *)v26;
            v26->f0x10_64 = local_98;
            *(uint128_u *)v26 = local_a8;
            v15 = a3->f0x8_64;
            v23 = v23 + 1;
        } else {
            v23 = v23 + 1;
        }
    continue_b42:
        v14 = v14 + 1;
    } while (v14 < v15);
    do {
    L_b43:
        v32 = *(uint64_u *)(local_88 + 8);
        if (v32 < v22) {
            for (;;) {
                v33 = (void *)v2->f0x8_64;
                v34 = v2->f0x10_64 - 1;
                v35 = *(ptr_u *)(v33 + ((v34 & v6) << 3));
                v36 = v22 - 1;
                v37 = *(ptr_u *)(v33 + ((v34 & v36) << 3));
                v38 = v37->f0x0_32;
                v39 = v35->f0x0_32;
                if (v38 >= v39) {
                    v40 = v38 != v39;
                    if (v40 || v37->f0x8_64 >= v35->f0x8_64) {
                        if (v39 < v38 || (!v40 && v35->f0x8_64 < v37->f0x8_64)) break;
                        v6 = v6 - 1;
                        if (v36 == v6) {
                            v6 = v36;
                            goto continue_b54;
                        }
                        v41 = *(ptr_u *)(v33 + ((v34 & v6) << 3));
                        local_98 = v41->f0x10_64;
                        local_a8 = *(uint128_u *)v41;
                        v41->f0x10_64 = v37->f0x10_64;
                        *(uint128_u *)v41 = *(uint128_u *)v37;
                        v37->f0x10_64 = local_98;
                        *(uint128_u *)v37 = local_a8;
                        v32 = *(uint64_u *)(local_88 + 8);
                    }
                }
            continue_b54:
                if (v32 >= v36) {
                    v22 = v36;
                    break;
                }
                v22 = v36;
            }
            v15 = a3->f0x8_64;
        }
        if (v22 == v32) {
            if (v14 == v15) {
                v42 = (struct s_1400cfe40_55 *)local_80;
                v42->f0x0_64 = (uint64_t)v2;
                v42->f0x8_64 = v6;
                v42->f0x10_64 = (uint64_t)v2;
                v42->f0x18_64 = v23;
                return;
            }
            if (v23 != v14) {
                v43 = (void *)v2->f0x8_64;
                v44 = v2->f0x10_64 - 1;
                v45 = *(ptr_u *)(v43 + ((v44 & v23) << 3));
                v46 = *(ptr_u *)(v43 + ((v44 & v6) << 3));
                local_98 = v46->f0x10_64;
                local_a8 = *(uint128_u *)v46;
                v46->f0x10_64 = v45->f0x10_64;
                *(uint128_u *)v46 = *(uint128_u *)v45;
                v45->f0x10_64 = local_98;
                *(uint128_u *)v45 = local_a8;
            }
            v47 = (void *)v2->f0x8_64;
            v48 = v2->f0x10_64 - 1;
            v49 = *(ptr_u *)(v47 + ((v48 & v14) << 3));
            v50 = *(ptr_u *)(v47 + ((v48 & v6) << 3));
            local_98 = v50->f0x10_64;
            local_a8 = *(uint128_u *)v50;
            v50->f0x10_64 = v49->f0x10_64;
            *(uint128_u *)v50 = *(uint128_u *)v49;
            v49->f0x10_64 = local_98;
            *(uint128_u *)v49 = local_a8;
            v6 = v6 + 1;
            v23 = v23 + 1;
        } else {
            v22 = v22 - 1;
            if (v14 == v15) {
                v6 = v6 - 1;
                if (v22 != v6) {
                    v51 = (void *)v2->f0x8_64;
                    v52 = v2->f0x10_64 - 1;
                    v53 = *(ptr_u *)(v51 + ((v52 & v6) << 3));
                    v54 = *(ptr_u *)(v51 + ((v52 & v22) << 3));
                    local_98 = v54->f0x10_64;
                    local_a8 = *(uint128_u *)v54;
                    v54->f0x10_64 = v53->f0x10_64;
                    *(uint128_u *)v54 = *(uint128_u *)v53;
                    v53->f0x10_64 = local_98;
                    *(uint128_u *)v53 = local_a8;
                }
                v23 = v23 - 1;
                v55 = (void *)v2->f0x8_64;
                v56 = v2->f0x10_64 - 1;
                v57 = *(ptr_u *)(v55 + ((v56 & v23) << 3));
                v58 = *(ptr_u *)(v55 + ((v56 & v6) << 3));
                local_98 = v58->f0x10_64;
                local_a8 = *(uint128_u *)v58;
                v58->f0x10_64 = v57->f0x10_64;
                *(uint128_u *)v58 = *(uint128_u *)v57;
                v57->f0x10_64 = local_98;
                *(uint128_u *)v57 = local_a8;
                goto continue_b31;
            }
            v59 = (void *)v2->f0x8_64;
            v60 = v2->f0x10_64 - 1;
            v61 = *(ptr_u *)(v59 + ((v60 & v22) << 3));
            v62 = *(ptr_u *)(v59 + ((v60 & v14) << 3));
            local_98 = v62->f0x10_64;
            local_a8 = *(uint128_u *)v62;
            v62->f0x10_64 = v61->f0x10_64;
            *(uint128_u *)v62 = *(uint128_u *)v61;
            v61->f0x10_64 = local_98;
            *(uint128_u *)v61 = local_a8;
        }
        v14 = v14 + 1;
    continue_b31:
        v15 = a3->f0x8_64;
    } while (v14 >= v15);
    goto L_b33;
}
