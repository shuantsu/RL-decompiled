/* sub_14013da10 @ 0x14013da10
 * 1579 bytes, 74 blocks, 365 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14013e060, unwind sub_14013e130, unwind sub_14013e220, unwind sub_14013e2f0, unwind sub_14013e320, unwind sub_14013e350, unwind sub_14013e440, unwind sub_14013e540 (+3)
 * calls:
 *   0x14013dad9 sub_140092130
 *   0x14013db0b sub_1401382e0
 *   0x14013db33 sub_14013b150
 *   0x14013db41 sub_14013be00
 *   0x14013db4c sub_1401430c0
 *   0x14013dbfa free (import)
 *   0x14013dcaa free (import)
 *   0x14013dcb9 sub_140139bb0
 *   0x14013dcc7 sub_14013cce0
 *   0x14013de0a free (import)
 *   0x14013deba free (import)
 *   0x14013df9a free (import)
 *   0x14013e04a free (import)
 * structure: 48 ifs, 0 switches, 18 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14251f0b8 g_14251f0b8 read 8
 *   0x14251f0c0 g_14251f0c0 read 8
 * interface:
 *   signature: i32@rax sub_14013da10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140138020_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14013da10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013da10_0) == 32, "");

// 0x14013da10 sub_14013da10 (1579 bytes)
// likely: the result (heuristic)
int32_t sub_14013da10(struct s_14013da10_0 *a1)
{
    uint64_t v1, v5, v7, v8, v9, v13, v16, v17, v18, v21, v22, v23, v24, v25, v28, v29, v30, v31, v32,
        v35, v36, v39, v41, v43, v45, v46, v47, v48, v49, v52, v53, v54, v55, v56, v59, v60, v61, v62,
        v63, v66, v67;
    void *v2, *v19, *v20, *v26, *v27, *v33, *v34, *v38, *v40, *v42, *v44, *v50, *v51, *v57, *v58, *v64,
        *v65;
    uint32_t v3, v4, v6, v10, v11, v12, v14, v15;
    uint8_t v37;
    uint8_t local_e0[8];
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a1->f0x10_64;
    v2 = (void *)a1->f0x18_64;
    v3 = 1 - ((uint32_t)v1 << 6);
    for (;;) {
        if (v1 != 0) goto continue_14013da59;
        return 0;
    continue_14013da59:
        v4 = v3 + 64;
        v5 = v1 - 1;
        if (*(uint64_u *)(v2 + (v1 << 3) - 8) != 0) {
            if ((uint32_t)v5 == -1) {
                v6 = 0;
                break;
            }
            v7 = *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v5 << 3));
            if (v7 == 0) {
                v8 = 0;
            } else {
                v9 = 0;
                v8 = 64;
                do {
                    v10 = v9 + v8;
                    v11 = v10 >> 1;
                    if (v7 >> ((uint8_t)(v10 >> 1) & 0x3f) == 0) {
                        v8 = v11;
                    } else {
                        v9 = v11;
                    }
                } while ((uint32_t)v8 - (uint32_t)v9 > 1);
            }
            v12 = (uint32_t)v8 - v4;
            if ((int32_t)v12 < 1) {
                return 0;
            }
            *(uint64_u *)local_d8 = 0x1fffffffffffffff;
            *(uint64_u *)&local_d8[8] = 1;
            v13 = sub_140092130(8) /* likely */;
            local_c8 = v13;
            local_90 = v13;
            *(uint64_u *)v13 = 2;
            local_98 = 1;
            local_a0 = 0x1fffffffffffffff;
            sub_1401382e0(local_c0, local_e0);
            v14 = v12 >> 1;
            v15 = 1;
            for (;;) {
                if (v15 > v14) {
                    v6 = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
                    break;
                }
                sub_14013b150(local_c0, local_68);
                sub_14013be00(local_68, local_88, a1);
                sub_1401430c0(local_c0, local_88);
                v16 = local_80;
                v17 = local_78;
                v18 = v16 < v17 ? v16 : v17;
                v19 = (void *)local_70;
                if (v18 != 0) {
                    v20 = v19 + (v18 << 3);
                    v21 = v18 & 7;
                    v22 = v18;
                    while (v21 != 0) {
                        v22 = v22 - 1;
                        v20 = v20 - 8;
                        *(uint64_u *)v20 = 0;
                        v21 = v21 - 1;
                    }
                    if (v18 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v20 - 8) = 0;
                            *(uint64_u *)(v20 - 16) = 0;
                            *(uint64_u *)(v20 - 24) = 0;
                            *(uint64_u *)(v20 - 32) = 0;
                            *(uint64_u *)(v20 - 40) = 0;
                            *(uint64_u *)(v20 - 48) = 0;
                            *(uint64_u *)(v20 - 56) = 0;
                            v20 = v20 - 64;
                            *(uint64_u *)v20 = 0;
                            v22 = v22 - 8;
                        } while (v22 != 0);
                    }
                }
                free(v19) /* likely */;
                v23 = local_60;
                v24 = local_58;
                v25 = v23 < v24 ? v23 : v24;
                v26 = (void *)local_50;
                if (v25 != 0) {
                    v27 = v26 + (v25 << 3);
                    v28 = v25 & 7;
                    v29 = v25;
                    while (v28 != 0) {
                        v29 = v29 - 1;
                        v27 = v27 - 8;
                        *(uint64_u *)v27 = 0;
                        v28 = v28 - 1;
                    }
                    if (v25 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v27 - 8) = 0;
                            *(uint64_u *)(v27 - 16) = 0;
                            *(uint64_u *)(v27 - 24) = 0;
                            *(uint64_u *)(v27 - 32) = 0;
                            *(uint64_u *)(v27 - 40) = 0;
                            *(uint64_u *)(v27 - 48) = 0;
                            *(uint64_u *)(v27 - 56) = 0;
                            v27 = v27 - 64;
                            *(uint64_u *)v27 = 0;
                            v29 = v29 - 8;
                        } while (v29 != 0);
                    }
                }
                free(v26) /* likely */;
                sub_140139bb0(local_c0, local_68, local_e0);
                sub_14013cce0(local_88, local_68, a1);
                v30 = *(uint64_u *)&g_14251f0b8;
                v31 = local_78;
                v32 = v30 < v31 ? v30 : v31;
                if (v32 != 0) {
                    v33 = (void *)local_70;
                    v34 = *(ptr_u *)&g_14251f0c0;
                    v35 = 0;
                    do {
                        v36 = v35 << 3;
                        if (*(uint64_u *)(v33 + v36) != *(uint64_u *)(v34 + v36)) {
                            v37 = 0;
                            goto L_b41;
                        }
                        v35 = v35 + 1;
                    } while (v35 < v32);
                }
                v38 = (void *)local_70;
                v39 = v30;
                while (v39 < v31) {
                    if (*(uint64_u *)(v38 + (v39 << 3)) != 0) {
                        v37 = 0;
                        goto L_b41;
                    }
                    v39 = v39 + 1;
                }
                v37 = 1;
                if (v30 > v31) {
                    v40 = *(ptr_u *)&g_14251f0c0;
                    while (*(uint64_u *)(v40 + (v32 << 3)) == 0) {
                        v32 = v32 + 1;
                        if (v32 >= v30) goto L_b41;
                    }
                    v37 = 0;
                }
            L_b41:
                v41 = local_80;
                v42 = (void *)local_70;
                v43 = v41 < v31 ? v41 : v31;
                if (v43 != 0) {
                    v44 = v42 + (v43 << 3);
                    v41 = v43 & 7;
                    if (v41 == 0) {
                        v45 = v43;
                    } else {
                        v45 = v43;
                        for (;;) {
                            v45 = v45 - 1;
                            v44 = v44 - 8;
                            *(uint64_u *)v44 = 0;
                            v46 = v41 - 1;
                            if (v41 != 1) {
                                v41 = v46;
                            } else {
                                v41 = v46;
                                break;
                            }
                        }
                    }
                    if (v43 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v44 - 8) = 0;
                            *(uint64_u *)(v44 - 16) = 0;
                            *(uint64_u *)(v44 - 24) = 0;
                            *(uint64_u *)(v44 - 32) = 0;
                            *(uint64_u *)(v44 - 40) = 0;
                            *(uint64_u *)(v44 - 48) = 0;
                            *(uint64_u *)(v44 - 56) = 0;
                            v44 = v44 - 64;
                            *(uint64_u *)v44 = 0;
                            v45 = v45 - 8;
                        } while (v45 != 0);
                    }
                }
                free(v42, v41, v30) /* likely */;
                v47 = local_60;
                v48 = local_58;
                v49 = v47 < v48 ? v47 : v48;
                v50 = (void *)local_50;
                if (v49 == 0) goto continue_b55;
                v51 = v50 + (v49 << 3);
                v52 = v49 & 7;
                v53 = v49;
                while (v52 != 0) {
                    v53 = v53 - 1;
                    v51 = v51 - 8;
                    *(uint64_u *)v51 = 0;
                    v52 = v52 - 1;
                }
                if (v49 - 1 < 7) goto continue_b55;
                do {
                    *(uint64_u *)(v51 - 8) = 0;
                    *(uint64_u *)(v51 - 16) = 0;
                    *(uint64_u *)(v51 - 24) = 0;
                    *(uint64_u *)(v51 - 32) = 0;
                    *(uint64_u *)(v51 - 40) = 0;
                    *(uint64_u *)(v51 - 48) = 0;
                    *(uint64_u *)(v51 - 56) = 0;
                    v51 = v51 - 64;
                    *(uint64_u *)v51 = 0;
                    v53 = v53 - 8;
                } while (v53 != 0);
            continue_b55:
                free(v50) /* likely */;
                if (v37 == 0) {
                    v6 = 0;
                    break;
                }
                v15 = v15 + 1;
            }
            v54 = local_b8;
            v55 = local_b0;
            v56 = v54 < v55 ? v54 : v55;
            v57 = (void *)local_a8;
            if (v56 != 0) {
                v58 = v57 + (v56 << 3);
                v59 = v56 & 7;
                v60 = v56;
                while (v59 != 0) {
                    v60 = v60 - 1;
                    v58 = v58 - 8;
                    *(uint64_u *)v58 = 0;
                    v59 = v59 - 1;
                }
                if (v56 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v58 - 8) = 0;
                        *(uint64_u *)(v58 - 16) = 0;
                        *(uint64_u *)(v58 - 24) = 0;
                        *(uint64_u *)(v58 - 32) = 0;
                        *(uint64_u *)(v58 - 40) = 0;
                        *(uint64_u *)(v58 - 48) = 0;
                        *(uint64_u *)(v58 - 56) = 0;
                        v58 = v58 - 64;
                        *(uint64_u *)v58 = 0;
                        v60 = v60 - 8;
                    } while (v60 != 0);
                }
            }
            free(v57) /* likely */;
            v61 = *(uint64_u *)local_d8;
            v62 = *(uint64_u *)&local_d8[8];
            v63 = v61 < v62 ? v61 : v62;
            v64 = (void *)local_90;
            if (v63 == 0) {
                free(v64, v63) /* likely */;
                return v6;
            }
            v65 = v64 + (v63 << 3);
            v66 = v63 & 7;
            v67 = v63;
            while (v66 != 0) {
                v67 = v67 - 1;
                v65 = v65 - 8;
                *(uint64_u *)v65 = 0;
                v66 = v66 - 1;
            }
            if (v63 - 1 < 7) {
                v63 = v67;
            } else {
                for (;;) {
                    *(uint64_u *)(v65 - 8) = 0;
                    *(uint64_u *)(v65 - 16) = 0;
                    *(uint64_u *)(v65 - 24) = 0;
                    *(uint64_u *)(v65 - 32) = 0;
                    *(uint64_u *)(v65 - 40) = 0;
                    *(uint64_u *)(v65 - 48) = 0;
                    *(uint64_u *)(v65 - 56) = 0;
                    v65 = v65 - 64;
                    *(uint64_u *)v65 = 0;
                    v63 = v67 - 8;
                    if (v67 != 8) {
                        v67 = v63;
                    } else {
                        break;
                    }
                }
            }
            free(v64, v63) /* likely */;
            return v6;
        }
        v1 = v5;
        v3 = v4;
    }
    return v6;
}
