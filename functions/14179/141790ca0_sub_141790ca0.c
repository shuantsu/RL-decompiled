/* sub_141790ca0 @ 0x141790ca0
 * 815 bytes, 76 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141790cc3 sub_141791850
 *   0x141790de3 sub_141790ca0
 *   0x141790ec5 sub_141790ca0
 *   0x141790fa3 sub_141790ca0
 * structure: 32 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425579f8 g_1425579f8 read|write 4
 * interface:
 *   signature: void sub_141790ca0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141790c60_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141790ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_141790ca0_32 * */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141790ca0_0) == 72, "");

struct s_141790ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141790ca0_32) == 40, "");

// 0x141790ca0 sub_141790ca0 (815 bytes)
// likely: that there is no result (heuristic)
void sub_141790ca0(struct s_141790ca0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v10, *v14, *v27, *v40;
    uint64_t v2, v3, v4, v6, v11, v12, v13, v17, v23, v25, v26, v30, v36, v38, v39, v44, v50;
    struct s_141790ca0_32 *v5;
    uint32_t v7, v8, v9, v15, v16, v18, v19, v20, v24, v28, v29, v31, v32, v33, v37, v41, v42, v43, v45,
        v46, v47;
    bool v21, v22, v34, v35, v48, v49;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (void *)a1->f0x38_64;
    *(uint32_u *)&g_1425579f8 = *(uint32_u *)&g_1425579f8 + 1;
    v2 = a2;
    v3 = v2 << 2;
    if (*(uint32_u *)(v1 + v3) != -1) {
        return;
    }
    if ((uint8_t)sub_141791850(a1, a2, a3) == 0) {
        return;
    }
    *(uint32_u *)(a1->f0x38_64 + v3) = a1->f0x40_32;
    a1->f0x44_32 = a1->f0x44_32 + 1;
    v4 = v2 * 12;
    v5 = (struct s_141790ca0_32 *)a1->f0x18_64;
    v6 = v4 + a1->f0x8_64;
    v7 = *(uint32_u *)v6;
    v8 = *(uint32_u *)(v6 + 8);
    v9 = *(uint32_u *)(v6 + 4);
    v10 = (void *)a1->f0x30_64;
    v11 = v5->f0x10_64 + v4;
    local_28 = v11;
    local_34 = v7;
    local_38 = v8;
    v12 = *(uint32_u *)v11 & 0xfffffff;
    if (*(uint8_t *)(v10 + v12) == 0) {
        v13 = v5->f0x18_64 + (v12 << 3);
        local_30 = v13;
        v14 = (void *)(v13 + 2);
        if (*(uint16_u *)v14 != 0) {
            v15 = 0;
            do {
                v16 = *(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + ((uint64_t)(*(uint32_u *)(v13 + 4) + v15) << 2));
                if (v16 == a2) goto continue_b24;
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
                sub_141790ca0(a1, v16, v23) /* likely */;
            continue_b24:
                v24 = v15 + 1;
                v15 = v24;
            } while (v15 < *(uint16_u *)v14);
        }
    }
    v25 = *(uint32_u *)(v11 + 4) & 0xfffffff;
    if (*(uint8_t *)(v25 + a1->f0x30_64) == 0) {
        v26 = *(uint64_u *)(a1->f0x18_64 + 24) + (v25 << 3);
        local_30 = v26;
        v27 = (void *)(v26 + 2);
        if (*(uint16_u *)v27 != 0) {
            v28 = 0;
            do {
                v29 = *(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + ((uint64_t)(*(uint32_u *)(v26 + 4) + v28) << 2));
                if (v29 == a2) goto continue_b48;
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
                sub_141790ca0(a1, v29, v36) /* likely */;
            continue_b48:
                v37 = v28 + 1;
                v28 = v37;
            } while (v28 < *(uint16_u *)v27);
        }
    }
    v38 = *(uint32_u *)(v11 + 8) & 0xfffffff;
    if (*(uint8_t *)(v38 + a1->f0x30_64) != 0) {
        return;
    }
    v39 = *(uint64_u *)(a1->f0x18_64 + 24) + (v38 << 3);
    v40 = (void *)(v39 + 2);
    if (*(uint16_u *)v40 == 0) {
        return;
    }
    v41 = 0;
    v42 = 0;
    do {
        v43 = *(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + ((uint64_t)(*(uint32_u *)(v39 + 4) + v41) << 2));
        if (v43 == a2) goto continue_b72;
        v44 = a1->f0x8_64 + (uint64_t)v43 * 12;
        v45 = *(uint32_u *)v44;
        v46 = *(uint32_u *)(v44 + 4);
        v47 = *(uint32_u *)(v44 + 8);
        v48 = v45 != v7;
        if (v48 || v46 != v8) {
            v49 = v45 != v8;
            if (v49 || v46 != v7) {
                if (v48 || v47 != v8) {
                    if (v49 || v47 != v7) {
                        if (v46 != v7 || v47 != v8) {
                            if (v46 != v8 || v47 != v7) {
                                v50 = 0xffffffff;
                            } else {
                                v50 = v45;
                            }
                        } else {
                            v50 = v45;
                        }
                    } else {
                        v50 = v46;
                    }
                } else {
                    v50 = v46;
                }
            } else {
                v50 = v47;
            }
        } else {
            v50 = v47;
        }
        sub_141790ca0(a1, v43, v50) /* likely */;
    continue_b72:
        v42 = v42 + 1;
        v41 = v42;
    } while (v41 < *(uint16_u *)v40);
    return;
}
