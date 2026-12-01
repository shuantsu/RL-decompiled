/* sub_1414c8aa0 @ 0x1414c8aa0
 * 1148 bytes, 73 blocks, 320 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c8ae0 sub_1414e6ec0
 *   0x1414c8af8 (indirect)
 *   0x1414c8b77 sub_1414e3b90
 *   0x1414c8ba7 sub_1414e3b90
 *   0x1414c8bd7 sub_1414e3b90
 *   0x1414c8c1a sub_1414e3b90
 *   0x1414c8c3b sub_1414e3b90
 *   0x1414c8cc7 sub_1414e3b90
 *   0x1414c8d03 sub_1414e3b90
 *   0x1414c8d70 sub_14151f780
 *   0x1414c8d96 sub_14151f780
 *   0x1414c8dbf (indirect)
 *   0x1414c8e01 sub_14151f780
 *   0x1414c8e27 sub_14151f780
 *   0x1414c8e4c (indirect)
 *   0x1414c8e8e sub_14151f780
 *   0x1414c8eb4 sub_14151f780
 *   0x1414c8ed9 (indirect)
 *   0x1414c8f09 __security_check_cookie
 * structure: 45 ifs, 0 switches, 8 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1414c8aa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c8aa0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8aa0_3) == 48, "");

struct s_1414c8aa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414c8aa0_34 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8aa0_32) == 9, "");

struct s_1414c8aa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8aa0_33) == 28, "");

struct s_1414c8aa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8aa0_34) == 28, "");

struct s_1414c8aa0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414c8aa0_37 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8aa0_35) == 9, "");

struct s_1414c8aa0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8aa0_36) == 28, "");

struct s_1414c8aa0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8aa0_37) == 28, "");

struct s_1414c8aa0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414c8aa0_40 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8aa0_38) == 9, "");

struct s_1414c8aa0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8aa0_39) == 28, "");

struct s_1414c8aa0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8aa0_40) == 28, "");

// 0x1414c8aa0 sub_1414c8aa0 (1148 bytes)
// likely: the result (heuristic)
int8_t sub_1414c8aa0(void *a1, int64_t a2, int64_t a3, struct s_1414c8aa0_3 *a4)
{
    uint64_t v1, v6, v8, v11, v12, v15, v20, v26, v27, v34, v37, v38, v45, v48, v51, v52, v55, v56, v57,
        v59, v60, v62, v63, v64, v71, v73;
    int64_t v2, v4, v5, v53, v54, v61;
    void *v3, *v7, *v9, *v10, *v13, *v14, *v16, *v17, *v18, *v19, *v21, *v22, *v23, *v24, *v25, *v35,
        *v36, *v46, *v47, *v49, *v50, *v58, *v72, *v74;
    struct s_1414c8aa0_35 *v28;
    struct s_1414c8aa0_36 *v29;
    uint32_t v30, v33, v41, v44, v67, v70;
    uint8_t v31, v42, v68;
    struct s_1414c8aa0_37 *v32;
    struct s_1414c8aa0_32 *v39;
    struct s_1414c8aa0_33 *v40;
    struct s_1414c8aa0_34 *v43;
    struct s_1414c8aa0_38 *v65;
    struct s_1414c8aa0_39 *v66;
    struct s_1414c8aa0_40 *v69;
    uint8_t local_2d8[640];

    if ((uint64_t)(a3 - a2) > 1) {
        v1 = (uint64_t)local_2d8;
        for (;;) {
            v2 = a3 - a2;
            if (v2 >= 10) {
                v3 = *(ptr_u *)a1;
                v4 = a2 + 1;
                v5 = a3 - 1;
                v6 = a2 << 3;
                v7 = v3 + v6;
                v8 = *(uint64_u *)v7;
                v9 = v3 + ((((v2 - (v2 >> 63)) >> 1) + a2) << 3);
                *(uint64_u *)v7 = *(uint64_u *)v9;
                *(uint64_u *)v9 = v8;
                v10 = *(ptr_u *)a1;
                v11 = v4 << 3;
                v12 = v5 << 3;
                if ((int32_t)sub_1414e3b90(a4, *(uint64_u *)(v10 + v12), *(uint64_u *)(v10 + v11)) <= -1) {
                    v13 = *(ptr_u *)a1;
                    v14 = v13 + v12;
                    v15 = *(uint64_u *)v14;
                    v16 = v13 + v11;
                    *(uint64_u *)v14 = *(uint64_u *)v16;
                    *(uint64_u *)v16 = v15;
                }
                v17 = *(ptr_u *)a1;
                if ((int32_t)sub_1414e3b90(a4, *(uint64_u *)(v17 + v6), *(uint64_u *)(v17 + v11)) <= -1) {
                    v18 = *(ptr_u *)a1;
                    v19 = v18 + v6;
                    v20 = *(uint64_u *)v19;
                    v21 = v18 + v11;
                    *(uint64_u *)v19 = *(uint64_u *)v21;
                    *(uint64_u *)v21 = v20;
                }
                v22 = *(ptr_u *)a1;
                if ((int32_t)sub_1414e3b90(a4, *(uint64_u *)(v22 + v12), *(uint64_u *)(v22 + v6)) <= -1) {
                    v23 = *(ptr_u *)a1;
                    v24 = v23 + v6;
                    v25 = v23 + v12;
                    goto L_b12;
                }
                do {
                L_b13:
                    v4 = v4 + 1;
                    if (v4 < a3) goto continue_1414c8c0c;
                    v26 = a4->f0x28_64;
                    v27 = a4->f0x20_64;
                    v28 = (struct s_1414c8aa0_35 *)(v27 - 32 + v26 * 56);
                    while (v26 != 0) {
                        if ((v28->f0x8_8 & 2) == 0) {
                            v29 = *(ptr_u *)((void *)v28 - 8);
                            if (v29 != NULL) {
                                v30 = v29->f0x18_32;
                                if ((v30 & 0x3ffffff) == 0) {
                                    v27 = v30;
                                } else {
                                    v29->f0x18_32 = v30 - 1;
                                    sub_14151f780(v29, /*out rax*/ &v27);
                                }
                            }
                        }
                        v31 = v28->f0x8_8 & 1;
                        *(uint64_u *)((void *)v28 - 8) = 0;
                        if (v31 != 0) goto continue_b53;
                        v32 = (struct s_1414c8aa0_37 *)v28->f0x0_64;
                        if (v32 == NULL) goto continue_b53;
                        v33 = v32->f0x18_32;
                        if ((v33 & 0x3ffffff) == 0) {
                            v27 = v33;
                        } else {
                            v32->f0x18_32 = v33 - 1;
                            sub_14151f780(v32, /*out rax*/ &v27);
                        }
                    continue_b53:
                        v28->f0x0_64 = 0;
                        v28 = (void *)v28 - 56;
                        v26 = v26 - 1;
                    }
                    v34 = a4->f0x20_64;
                    if (v34 != 0) {
                        v35 = *(ptr_u *)&g_14251f348;
                        VCALL(v35, 12)(v35, v34, /*out rax*/ &v27) /* likely */;
                    }
                    return 0;
                continue_1414c8c0c:
                    v36 = *(ptr_u *)a1;
                    v37 = v4 << 3;
                } while ((int32_t)sub_1414e3b90(a4, *(uint64_u *)(v36 + v37), *(uint64_u *)(v36 + v6)) < 0);
                do {
                    v5 = v5 - 1;
                    if (v5 >= 0) goto continue_1414c8c2d;
                    v38 = a4->f0x28_64;
                    v27 = a4->f0x20_64;
                    v39 = (struct s_1414c8aa0_32 *)(v27 - 32 + v38 * 56);
                    while (v38 != 0) {
                        if ((v39->f0x8_8 & 2) == 0) {
                            v40 = *(ptr_u *)((void *)v39 - 8);
                            if (v40 != NULL) {
                                v41 = v40->f0x18_32;
                                if ((v41 & 0x3ffffff) == 0) {
                                    v27 = v41;
                                } else {
                                    v40->f0x18_32 = v41 - 1;
                                    sub_14151f780(v40, /*out rax*/ &v27);
                                }
                            }
                        }
                        v42 = v39->f0x8_8 & 1;
                        *(uint64_u *)((void *)v39 - 8) = 0;
                        if (v42 != 0) goto continue_b40;
                        v43 = (struct s_1414c8aa0_34 *)v39->f0x0_64;
                        if (v43 == NULL) goto continue_b40;
                        v44 = v43->f0x18_32;
                        if ((v44 & 0x3ffffff) == 0) {
                            v27 = v44;
                        } else {
                            v43->f0x18_32 = v44 - 1;
                            sub_14151f780(v43, /*out rax*/ &v27);
                        }
                    continue_b40:
                        v39->f0x0_64 = 0;
                        v39 = (void *)v39 - 56;
                        v38 = v38 - 1;
                    }
                    v45 = a4->f0x20_64;
                    if (v45 == 0) {
                        return 0;
                    }
                    v46 = *(ptr_u *)&g_14251f348;
                    VCALL(v46, 12)(v46, v45) /* likely */;
                    return 0;
                continue_1414c8c2d:
                    v47 = *(ptr_u *)a1;
                    v48 = v5 << 3;
                } while ((int32_t)sub_1414e3b90(a4, *(uint64_u *)(v47 + v6), *(uint64_u *)(v47 + v48)) < 0);
                v49 = *(ptr_u *)a1;
                v24 = v49 + v48;
                if (v4 > v5) {
                    v50 = v49 + v6;
                    v51 = *(uint64_u *)v50;
                    *(uint64_u *)v50 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = v51;
                    if (v5 - a2 <= a3 - v4) {
                        *(uint64_u *)(v1 + 8) = a3;
                        *(uint64_u *)v1 = v4;
                        a3 = v5;
                        v1 = v1 + 16;
                        continue;
                    }
                    *(uint64_u *)v1 = a2;
                    *(uint64_u *)(v1 + 8) = v5;
                    a2 = v4;
                    v1 = v1 + 16;
                    continue;
                }
                v25 = v49 + v37;
            L_b12:
                v52 = *(uint64_u *)v25;
                *(uint64_u *)v25 = *(uint64_u *)v24;
                *(uint64_u *)v24 = v52;
                goto L_b13;
            }
            v53 = a2 + 1;
            v54 = a2;
            while (v53 < a3) {
                v55 = v54 << 3;
                v56 = v55 + *(uint64_u *)a1;
                if ((int32_t)sub_1414e3b90(a4, *(uint64_u *)(v56 + 8), *(uint64_u *)v56) > -1) goto continue_b27;
                do {
                    v57 = *(uint64_u *)a1 + v55;
                    v58 = (void *)(v57 + 8);
                    v59 = *(uint64_u *)v58;
                    *(uint64_u *)v58 = *(uint64_u *)v57;
                    *(uint64_u *)v57 = v59;
                    if (v54 == a2) break;
                    v54 = v54 - 1;
                    v55 = v54 << 3;
                    v60 = v55 + *(uint64_u *)a1;
                } while ((int32_t)sub_1414e3b90(a4, *(uint64_u *)(v60 + 8), *(uint64_u *)v60) < 0);
            continue_b27:
                v61 = v53 + 1;
                v54 = v53;
                v53 = v61;
            }
            if (v1 > (uint64_t)local_2d8) {
                v62 = v1 - 16;
                a3 = *(uint64_u *)(v1 - 8);
                a2 = *(uint64_u *)v62;
                v1 = v62;
                continue;
            }
            v63 = a4->f0x28_64;
            v64 = a4->f0x20_64;
            v65 = (struct s_1414c8aa0_38 *)(v64 - 32 + v63 * 56);
            while (v63 != 0) {
                if ((v65->f0x8_8 & 2) == 0) {
                    v66 = *(ptr_u *)((void *)v65 - 8);
                    if (v66 != NULL) {
                        v67 = v66->f0x18_32;
                        if ((v67 & 0x3ffffff) == 0) {
                            v64 = v67;
                        } else {
                            v66->f0x18_32 = v67 - 1;
                            sub_14151f780(v66, /*out rax*/ &v64);
                        }
                    }
                }
                v68 = v65->f0x8_8 & 1;
                *(uint64_u *)((void *)v65 - 8) = 0;
                if (v68 != 0) goto continue_b67;
                v69 = (struct s_1414c8aa0_40 *)v65->f0x0_64;
                if (v69 == NULL) goto continue_b67;
                v70 = v69->f0x18_32;
                if ((v70 & 0x3ffffff) == 0) {
                    v64 = v70;
                } else {
                    v69->f0x18_32 = v70 - 1;
                    sub_14151f780(v69, /*out rax*/ &v64);
                }
            continue_b67:
                v65->f0x0_64 = 0;
                v65 = (void *)v65 - 56;
                v63 = v63 - 1;
            }
            v71 = a4->f0x20_64;
            if (v71 != 0) {
                v72 = *(ptr_u *)&g_14251f348;
                VCALL(v72, 12)(v72, v71, /*out rax*/ &v64) /* likely */;
            }
            return 1;
        }
    }
    sub_1414e6ec0(a4->f0x20_64, a4->f0x28_64);
    v73 = a4->f0x20_64;
    if (v73 != 0) {
        v74 = *(ptr_u *)&g_14251f348;
        VCALL(v74, 12)(v74, v73) /* likely */;
    }
    return 1;
}
