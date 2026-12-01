/* sub_141791400 @ 0x141791400
 * 1092 bytes, 92 blocks, 313 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141791434 sub_141791850
 *   0x141791586 sub_14177bcf0
 *   0x1417915a8 sub_14177bcf0
 *   0x1417916b6 sub_14177bcf0
 *   0x1417916d8 sub_14177bcf0
 *   0x1417917dc sub_14177bcf0
 *   0x1417917fd sub_14177bcf0
 * structure: 41 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425579f8 g_1425579f8 read|write 4
 * interface:
 *   signature: i64@rax sub_141791400(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141790c60_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141791400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_141791400_32 * */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141791400_0) == 72, "");

struct s_141791400_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141791400_1) == 16, "");

struct s_141791400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141791400_32) == 40, "");

// 0x141791400 sub_141791400 (1092 bytes)
// likely: the result (heuristic)
uint64_t sub_141791400(struct s_141791400_0 *a1, struct s_141791400_1 *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v10, *v14, *v27, *v40;
    uint64_t v2, v3, v4, v6, v11, v12, v13, v17, v25, v26, v30, v38, v39, v43;
    struct s_141791400_32 *v5;
    uint32_t v7, v8, v9, v15, v16, v18, v19, v20, v23, v24, v28, v29, v31, v32, v33, v36, v37, v41, v42,
        v44, v45, v46, v49, v51;
    bool v21, v22, v34, v35, v47, v48;
    uint16_t v50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;

    v1 = (void *)a1->f0x38_64;
    *(uint32_u *)&g_1425579f8 = *(uint32_u *)&g_1425579f8 + 1;
    v2 = a3;
    v3 = v2 << 2;
    if (*(uint32_u *)(v1 + v3) != -1) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_141791850(a1, a3, a4);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    *(uint32_u *)(a1->f0x38_64 + v3) = a1->f0x40_32;
    a1->f0x44_32 = a1->f0x44_32 + 1;
    v4 = v2 * 12;
    v5 = (struct s_141791400_32 *)a1->f0x18_64;
    v6 = a1->f0x8_64 + v4;
    v7 = *(uint32_u *)v6;
    v8 = *(uint32_u *)(v6 + 8);
    v9 = *(uint32_u *)(v6 + 4);
    v10 = (void *)a1->f0x30_64;
    v11 = v5->f0x10_64 + v4;
    local_40 = v11;
    local_44 = v7;
    local_48 = v8;
    v12 = *(uint32_u *)v11 & 0xfffffff;
    if (*(uint8_t *)(v10 + v12) == 0) {
        v13 = v5->f0x18_64 + (v12 << 3);
        v14 = (void *)(v13 + 2);
        if (*(uint16_u *)v14 != 0) {
            v15 = 0;
            do {
                v16 = *(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + ((uint64_t)(*(uint32_u *)(v13 + 4) + v15) << 2));
                if (v16 == a3) goto continue_b29;
                v17 = a1->f0x8_64 + (uint64_t)v16 * 12;
                v18 = *(uint32_u *)v17;
                v19 = *(uint32_u *)(v17 + 4);
                v20 = *(uint32_u *)(v17 + 8);
                v21 = v18 != v7;
                if (v21 || v19 != v9) {
                    v22 = v18 != v9;
                    if (v22 || v19 != v7) {
                        if (v21 || v20 != v9) {
                            if (v22 || v20 != v7) {
                                if (v19 != v7 || v20 != v9) {
                                    if (v19 != v9 || v20 != v7) {
                                        v23 = 0xffffffff;
                                    } else {
                                        v23 = v18;
                                    }
                                } else {
                                    v23 = v18;
                                }
                            } else {
                                v23 = v19;
                            }
                        } else {
                            v23 = v19;
                        }
                    } else {
                        v23 = v20;
                    }
                } else {
                    v23 = v20;
                }
                if (*(uint32_u *)(a1->f0x38_64 + ((uint64_t)v16 << 2)) != -1) goto continue_b29;
                if (a2->f0x4_32 == a2->f0x0_32) {
                    sub_14177bcf0(a2, 1);
                }
                *(uint32_u *)(a2->f0x8_64 + ((uint64_t)a2->f0x4_32 << 2)) = v16;
                a2->f0x4_32 = a2->f0x4_32 + 1;
                if (a2->f0x4_32 == a2->f0x0_32) {
                    sub_14177bcf0(a2, 1);
                }
                *(uint32_u *)(a2->f0x8_64 + ((uint64_t)a2->f0x4_32 << 2)) = v23;
                a2->f0x4_32 = a2->f0x4_32 + 1;
            continue_b29:
                v24 = v15 + 1;
                v15 = v24;
            } while (v15 < *(uint16_u *)v14);
        }
    }
    v25 = *(uint32_u *)(v11 + 4) & 0xfffffff;
    if (*(uint8_t *)(v25 + a1->f0x30_64) == 0) {
        v26 = *(uint64_u *)(a1->f0x18_64 + 24) + (v25 << 3);
        v27 = (void *)(v26 + 2);
        if (*(uint16_u *)v27 != 0) {
            v28 = 0;
            do {
                v29 = *(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + ((uint64_t)(*(uint32_u *)(v26 + 4) + v28) << 2));
                if (v29 == a3) goto continue_b58;
                v30 = a1->f0x8_64 + (uint64_t)v29 * 12;
                v31 = *(uint32_u *)v30;
                v32 = *(uint32_u *)(v30 + 4);
                v33 = *(uint32_u *)(v30 + 8);
                v34 = v31 != v9;
                if (v34 || v32 != v8) {
                    v35 = v31 != v8;
                    if (v35 || v32 != v9) {
                        if (v34 || v33 != v8) {
                            if (v35 || v33 != v9) {
                                if (v32 != v9 || v33 != v8) {
                                    if (v32 != v8 || v33 != v9) {
                                        v36 = 0xffffffff;
                                    } else {
                                        v36 = v31;
                                    }
                                } else {
                                    v36 = v31;
                                }
                            } else {
                                v36 = v32;
                            }
                        } else {
                            v36 = v32;
                        }
                    } else {
                        v36 = v33;
                    }
                } else {
                    v36 = v33;
                }
                if (*(uint32_u *)(a1->f0x38_64 + ((uint64_t)v29 << 2)) != -1) goto continue_b58;
                if (a2->f0x4_32 == a2->f0x0_32) {
                    sub_14177bcf0(a2, 1);
                }
                *(uint32_u *)(a2->f0x8_64 + ((uint64_t)a2->f0x4_32 << 2)) = v29;
                a2->f0x4_32 = a2->f0x4_32 + 1;
                if (a2->f0x4_32 == a2->f0x0_32) {
                    sub_14177bcf0(a2, 1);
                }
                *(uint32_u *)(a2->f0x8_64 + ((uint64_t)a2->f0x4_32 << 2)) = v36;
                a2->f0x4_32 = a2->f0x4_32 + 1;
            continue_b58:
                v37 = v28 + 1;
                v28 = v37;
            } while (v28 < *(uint16_u *)v27);
        }
    }
    v1 = (void *)a1->f0x30_64;
    v38 = *(uint32_u *)(v11 + 8) & 0xfffffff;
    if (*(uint8_t *)(v1 + v38) != 0) {
        return (uint64_t)v1;
    }
    v1 = (void *)a1->f0x18_64;
    v39 = *(uint64_u *)(v1 + 24) + (v38 << 3);
    v40 = (void *)(v39 + 2);
    if (*(uint16_u *)v40 == 0) {
        return (uint64_t)v1;
    }
    v41 = 0;
    do {
        v42 = *(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + ((uint64_t)(*(uint32_u *)(v39 + 4) + v41) << 2));
        if (v42 == a3) goto continue_b87;
        v43 = a1->f0x8_64 + (uint64_t)v42 * 12;
        v44 = *(uint32_u *)v43;
        v45 = *(uint32_u *)(v43 + 4);
        v46 = *(uint32_u *)(v43 + 8);
        v47 = v44 != v7;
        if (v47 || v45 != v8) {
            v48 = v44 != v8;
            if (v48 || v45 != v7) {
                if (v47 || v46 != v8) {
                    if (v48 || v46 != v7) {
                        if (v45 != v7 || v46 != v8) {
                            if (v45 != v8 || v46 != v7) {
                                v49 = 0xffffffff;
                            } else {
                                v49 = v44;
                            }
                        } else {
                            v49 = v44;
                        }
                    } else {
                        v49 = v45;
                    }
                } else {
                    v49 = v45;
                }
            } else {
                v49 = v46;
            }
        } else {
            v49 = v46;
        }
        if (*(uint32_u *)(a1->f0x38_64 + ((uint64_t)v42 << 2)) != -1) goto continue_b87;
        if (a2->f0x4_32 == a2->f0x0_32) {
            sub_14177bcf0(a2, 1);
        }
        *(uint32_u *)(a2->f0x8_64 + ((uint64_t)a2->f0x4_32 << 2)) = v42;
        a2->f0x4_32 = a2->f0x4_32 + 1;
        if (a2->f0x4_32 == a2->f0x0_32) {
            sub_14177bcf0(a2, 1);
        }
        *(uint32_u *)(a2->f0x8_64 + ((uint64_t)a2->f0x4_32 << 2)) = v49;
        a2->f0x4_32 = a2->f0x4_32 + 1;
    continue_b87:
        v50 = *(uint16_u *)v40;
        v51 = v41 + 1;
        v41 = v51;
    } while (v41 < v50);
    return v50;
}
