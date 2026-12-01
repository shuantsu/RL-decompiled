/* sub_14155a660 @ 0x14155a660
 * 1225 bytes, 95 blocks, 355 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155a6db sub_1413c4ca0
 *   0x14155a776 sub_1413c5580
 *   0x14155a784 sub_1413c5580
 *   0x14155a7b2 sub_1413c4ca0
 *   0x14155a84a sub_1413c5580
 *   0x14155a858 sub_1413c5580
 *   0x14155a886 sub_1413c4ca0
 *   0x14155a923 sub_1413c5580
 *   0x14155a931 sub_1413c5580
 *   0x14155a95f sub_1413c4ca0
 *   0x14155a9f7 sub_1413c5580
 *   0x14155aa05 sub_1413c5580
 *   0x14155aa33 sub_1413c4ca0
 *   0x14155aada sub_1413c5580
 *   0x14155aae8 sub_1413c5580
 * structure: 45 ifs, 0 switches, 5 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420254b8 "ignoreComments"
 *   0x1420254c8 "ignoreProcessingInstructions"
 *   0x1420254e8 "ignoreWhitespace"
 *   0x142025500 "prettyPrinting"
 *   0x142025510 "prettyIndent"
 * interface:
 *   signature: i64@rax sub_14155a660(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14155a660_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14155a660_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14155a660_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a660_2) == 24, "");

struct s_14155a660_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64; /* struct s_14155a660_32 * */
            uint8_t _pad_0x30[32];
            uint8_t f0x50_8;
            uint8_t f0x51_8;
            uint8_t f0x52_8;
            uint8_t f0x53_8;
            uint32_t f0x54_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint32_t f0x50_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a660_0) == 88, "");

struct s_14155a660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14155a660_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a660_32) == 136, "");

struct s_14155a660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14155a660_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a660_33) == 56, "");

struct s_14155a660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14155a660_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a660_34) == 24, "");

struct s_14155a660_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a660_35) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14155a660_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a660_36) == 32, "");

struct s_14155a660_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a660_37) == 12, "");

struct s_14155a660_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a660_38) == 32, "");

struct s_14155a660_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a660_39) == 32, "");

struct s_14155a660_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a660_40) == 32, "");

struct s_14155a660_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a660_41) == 32, "");

struct s_14155a660_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a660_42) == 32, "");

struct s_14155a660_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a660_43) == 32, "");

struct s_14155a660_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a660_44) == 32, "");

struct s_14155a660_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a660_45) == 32, "");

struct s_14155a660_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a660_46) == 32, "");

// 0x14155a660 sub_14155a660 (1225 bytes)
// likely: the result (heuristic)
uint64_t sub_14155a660(struct s_14155a660_0 *a1, uint64_t a2, struct s_14155a660_2 *a3)
{
    uint32_t v1, v9, v16, v19, v26, v29, v36, v39, v46, v49, v55, v57, v58, v59;
    uint64_t v2, v6, v14, v15, v24, v25, v34, v35, v44, v45, v54, v56;
    bool v3, v4;
    struct s_14155a660_33 *v5;
    struct s_14155a660_36 *v7;
    struct s_14155a660_37 *v8, *v18, *v28, *v38, *v48;
    void *v10, *v20, *v30, *v40, *v50;
    int64_t v11, v13, v21, v23, v31, v33, v41, v43, v51, v53;
    struct s_14155a660_38 *v12;
    struct s_14155a660_39 *v17;
    struct s_14155a660_40 *v22;
    struct s_14155a660_41 *v27;
    struct s_14155a660_42 *v32;
    struct s_14155a660_43 *v37;
    struct s_14155a660_44 *v42;
    struct s_14155a660_45 *v47;
    struct s_14155a660_46 *v52;

    v1 = a3->f0x0_32 & 0x1f;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = v1 - 12 > 3;
        if (v3) {
            return v1;
        }
        v4 = a3->f0x10_64 == 0;
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v4;
        if (!v4) {
            if (v3) {
                return v2;
            }
            v5 = (struct s_14155a660_33 *)a3->f0x10_64;
            v6 = *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504;
            v7 = (struct s_14155a660_36 *)sub_1413c4ca0(*(uint64_u *)v6, "ignoreComments", 14, 0);
            v7->f0x18_32 = v7->f0x18_32 + 2;
            v8 = (struct s_14155a660_37 *)v5->f0x30_64;
            v9 = v7->f0x18_32;
            if (v8 != NULL) {
                v10 = (void *)v8 + 16;
                v11 = v7->f0x1c_32 & v8->f0x8_32 & 0xffffff;
                v12 = v10 + (v11 << 6);
                if (v12->f0x0_64 != -2 && v12->f0x8_64 == (uint64_t)v11) {
                    v13 = v11;
                    for (;;) {
                        if (v12->f0x8_64 == (uint64_t)v11 && v12->f0x18_64 == (uint64_t)v7) {
                            if (v13 < 0) break;
                            v14 = (uint64_t)v8 + 32 + (v13 << 6);
                            goto L_b14;
                        }
                        v13 = v12->f0x0_64;
                        if (v13 == -1) break;
                        v12 = v10 + (v13 << 6);
                    }
                }
            }
            v14 = 0;
        L_b14:
            v15 = v14 == 0 ? 0 : v14 + 16;
            v7->f0x18_32 = v9 - 1;
            if (v9 == 1) {
                sub_1413c5580(v7);
            }
            v16 = v7->f0x18_32;
            v7->f0x18_32 = v16 - 1;
            if (v16 == 1) {
                sub_1413c5580(v7);
            }
            if (v15 != 0 && ((uint8_t)*(uint32_u *)v15 & 0x1f) == 1) {
                a1->f0x50_8 = *(uint8_t *)(v15 + 16);
            }
            v17 = (struct s_14155a660_39 *)sub_1413c4ca0(*(uint64_u *)v6, "ignoreProcessingInstructions", 28, 0);
            v17->f0x18_32 = v17->f0x18_32 + 2;
            v18 = (struct s_14155a660_37 *)v5->f0x30_64;
            v19 = v17->f0x18_32;
            if (v18 != NULL) {
                v20 = (void *)v18 + 16;
                v21 = v17->f0x1c_32 & v18->f0x8_32 & 0xffffff;
                v22 = v20 + (v21 << 6);
                if (v22->f0x0_64 != -2 && v22->f0x8_64 == (uint64_t)v21) {
                    v23 = v21;
                    for (;;) {
                        if (v22->f0x8_64 == (uint64_t)v21 && v22->f0x18_64 == (uint64_t)v17) {
                            if (v23 < 0) break;
                            v24 = (uint64_t)v18 + 32 + (v23 << 6);
                            goto L_b31;
                        }
                        v23 = v22->f0x0_64;
                        if (v23 == -1) break;
                        v22 = v20 + (v23 << 6);
                    }
                }
            }
            v24 = 0;
        L_b31:
            v25 = v24 == 0 ? 0 : v24 + 16;
            v17->f0x18_32 = v19 - 1;
            if (v19 == 1) {
                sub_1413c5580(v17);
            }
            v26 = v17->f0x18_32;
            v17->f0x18_32 = v26 - 1;
            if (v26 == 1) {
                sub_1413c5580(v17);
            }
            if (v25 != 0 && ((uint8_t)*(uint32_u *)v25 & 0x1f) == 1) {
                a1->f0x51_8 = *(uint8_t *)(v25 + 16);
            }
            v27 = (struct s_14155a660_41 *)sub_1413c4ca0(*(uint64_u *)v6, "ignoreWhitespace", 16, 0);
            v27->f0x18_32 = v27->f0x18_32 + 2;
            v28 = (struct s_14155a660_37 *)v5->f0x30_64;
            v29 = v27->f0x18_32;
            if (v28 != NULL) {
                v30 = (void *)v28 + 16;
                v31 = v27->f0x1c_32 & v28->f0x8_32 & 0xffffff;
                v32 = v30 + (v31 << 6);
                if (v32->f0x0_64 != -2 && v32->f0x8_64 == (uint64_t)v31) {
                    v33 = v31;
                    for (;;) {
                        if (v32->f0x8_64 == (uint64_t)v31 && v32->f0x18_64 == (uint64_t)v27) {
                            if (v33 < 0) break;
                            v34 = (uint64_t)v28 + 32 + (v33 << 6);
                            goto L_b49;
                        }
                        v33 = v32->f0x0_64;
                        if (v33 == -1) break;
                        v32 = v30 + (v33 << 6);
                    }
                }
            }
            v34 = 0;
        L_b49:
            v35 = v34 == 0 ? 0 : v34 + 16;
            v27->f0x18_32 = v29 - 1;
            if (v29 == 1) {
                sub_1413c5580(v27);
            }
            v36 = v27->f0x18_32;
            v27->f0x18_32 = v36 - 1;
            if (v36 == 1) {
                sub_1413c5580(v27);
            }
            if (v35 != 0 && ((uint8_t)*(uint32_u *)v35 & 0x1f) == 1) {
                a1->f0x52_8 = *(uint8_t *)(v35 + 16);
            }
            v37 = (struct s_14155a660_43 *)sub_1413c4ca0(*(uint64_u *)v6, "prettyPrinting", 14, 0);
            v37->f0x18_32 = v37->f0x18_32 + 2;
            v38 = (struct s_14155a660_37 *)v5->f0x30_64;
            v39 = v37->f0x18_32;
            if (v38 != NULL) {
                v40 = (void *)v38 + 16;
                v41 = v37->f0x1c_32 & v38->f0x8_32 & 0xffffff;
                v42 = v40 + (v41 << 6);
                if (v42->f0x0_64 != -2 && v42->f0x8_64 == (uint64_t)v41) {
                    v43 = v41;
                    for (;;) {
                        if (v42->f0x8_64 == (uint64_t)v41 && v42->f0x18_64 == (uint64_t)v37) {
                            if (v43 < 0) break;
                            v44 = (uint64_t)v38 + 32 + (v43 << 6);
                            goto L_b66;
                        }
                        v43 = v42->f0x0_64;
                        if (v43 == -1) break;
                        v42 = v40 + (v43 << 6);
                    }
                }
            }
            v44 = 0;
        L_b66:
            v45 = v44 == 0 ? 0 : v44 + 16;
            v37->f0x18_32 = v39 - 1;
            if (v39 == 1) {
                sub_1413c5580(v37);
            }
            v46 = v37->f0x18_32;
            v37->f0x18_32 = v46 - 1;
            if (v46 == 1) {
                sub_1413c5580(v37);
            }
            if (v45 != 0 && ((uint8_t)*(uint32_u *)v45 & 0x1f) == 1) {
                a1->f0x53_8 = *(uint8_t *)(v45 + 16);
            }
            v47 = (struct s_14155a660_45 *)sub_1413c4ca0(*(uint64_u *)v6, "prettyIndent", 12, 0);
            v47->f0x18_32 = v47->f0x18_32 + 2;
            v48 = (struct s_14155a660_37 *)v5->f0x30_64;
            v49 = v47->f0x18_32;
            if (v48 != NULL) {
                v50 = (void *)v48 + 16;
                v51 = v47->f0x1c_32 & v48->f0x8_32 & 0xffffff;
                v52 = v50 + (v51 << 6);
                if (v52->f0x0_64 != -2 && v52->f0x8_64 == (uint64_t)v51) {
                    v53 = v51;
                    for (;;) {
                        if (v52->f0x8_64 == (uint64_t)v51 && v52->f0x18_64 == (uint64_t)v47) {
                            if (v53 < 0) break;
                            v54 = (uint64_t)v48 + 32 + (v53 << 6);
                            goto L_b83;
                        }
                        v53 = v52->f0x0_64;
                        if (v53 == -1) break;
                        v52 = v50 + (v53 << 6);
                    }
                }
            }
            v54 = 0;
        L_b83:
            v55 = v49 - 1;
            v56 = v54 == 0 ? 0 : v54 + 16;
            v47->f0x18_32 = v55;
            if (v49 != 1) {
                v2 = v55;
            } else {
                v2 = sub_1413c5580(v47);
            }
            v57 = v47->f0x18_32;
            v47->f0x18_32 = v57 - 1;
            if (v57 == 1) {
                v2 = sub_1413c5580(v47);
            }
            if (v56 != 0) {
                v58 = (*(uint32_u *)v56 & 0x1f) - 2;
                if (v58 > 1) {
                    v2 = v58;
                } else {
                    v59 = *(uint32_u *)(v56 + 16);
                    a1->f0x54_32 = v59;
                    v2 = v59;
                }
            }
            return v2;
        }
    }
    a1->f0x50_32 = 0x1010101;
    a1->f0x54_32 = 2;
    return v2;
}
