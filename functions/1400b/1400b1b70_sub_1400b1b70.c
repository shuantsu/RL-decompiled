/* sub_1400b1b70 @ 0x1400b1b70
 * 1175 bytes, 74 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400b2030, unwind sub_1400b2140
 * calls:
 *   0x1400b1db1 free (import)
 *   0x1400b1db9 sub_1400c49b0
 *   0x1400b1dcb sub_140092130
 *   0x1400b1dfb memset (import)
 *   0x1400b1e37 sub_1400c49b0
 *   0x1400b1e49 sub_140092130
 *   0x1400b1e73 sub_14009ce90
 *   0x1400b1f51 free (import)
 * structure: 36 ifs, 0 switches, 9 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff940 g_141fff940 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_1400b1b70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b1b70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b1b70_2) == 40, "");

struct s_1400b1b70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b1b70_1) == 40, "");

struct s_1400b1b70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b1b70_0) == 44, "");

// 0x1400b1b70 sub_1400b1b70 (1175 bytes)
// likely: the result (heuristic)
uint64_t sub_1400b1b70(struct s_1400b1b70_0 *a1, struct s_1400b1b70_1 *a2, struct s_1400b1b70_2 *a3)
{
    void *v1, *v11, *v28, *v29, *v34, *v36, *v38, *v39, *v42, *v44, *v46;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v26, v27, v30,
        v31, v32, v33, v35, v37, v40, v41, v43, v45;
    uint32_t v9, v10, v19, v20, v24, v25;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = (void *)a2->f0x20_64;
    v2 = a2->f0x18_64 + 1;
    for (;;) {
        if (v2 == 1) {
            v3 = 0;
            v4 = *(uint32_u *)(g_141fff940 + (v3 << 2));
            break;
        }
        v5 = v2 - 1;
        if (*(uint64_u *)(v1 + (v2 << 3) - 16) != 0) {
            v6 = (uint32_t)v5;
            if ((uint32_t)v5 <= 8) {
                v4 = *(uint32_u *)(g_141fff940 + (v6 << 2));
                break;
            }
            if ((uint32_t)v5 <= 16) {
                v4 = 16;
                break;
            }
            if ((uint32_t)v5 <= 32) {
                v4 = 32;
                break;
            }
            if ((uint32_t)v5 <= 64) {
                v4 = 64;
                break;
            }
            v7 = 0;
            v8 = 64;
            do {
                v9 = v7 + v8;
                v10 = v9 >> 1;
                if ((v6 - 1) >> ((uint8_t)(v9 >> 1) & 0x3f) == 0) {
                    v8 = v10;
                } else {
                    v7 = v10;
                }
            } while ((uint32_t)v8 - (uint32_t)v7 > 1);
            v4 = (uint64_t)1 << ((uint8_t)v8 & 0x3f);
            break;
        }
        v2 = v5;
    }
    v11 = (void *)a3->f0x20_64;
    v12 = a3->f0x18_64 + 1;
    for (;;) {
        if (v12 == 1) {
            v13 = 0;
            v14 = *(uint32_u *)(g_141fff940 + (v13 << 2));
            break;
        }
        v15 = v12 - 1;
        if (*(uint64_u *)(v11 + (v12 << 3) - 16) != 0) {
            v16 = (uint32_t)v15;
            if ((uint32_t)v15 <= 8) {
                v14 = *(uint32_u *)(g_141fff940 + (v16 << 2));
                break;
            }
            if ((uint32_t)v15 <= 16) {
                v14 = 16;
                break;
            }
            if ((uint32_t)v15 <= 32) {
                v14 = 32;
                break;
            }
            if ((uint32_t)v15 <= 64) {
                v14 = 64;
                break;
            }
            v17 = 0;
            v18 = 64;
            do {
                v19 = v17 + v18;
                v20 = v19 >> 1;
                if ((v16 - 1) >> ((uint8_t)(v19 >> 1) & 0x3f) == 0) {
                    v18 = v20;
                } else {
                    v17 = v20;
                }
            } while ((uint32_t)v18 - (uint32_t)v17 > 1);
            v14 = (uint64_t)1 << ((uint8_t)v18 & 0x3f);
            break;
        }
        v12 = v15;
    }
    v21 = v4 + v14;
    local_50 = v21;
    if (v21 > 8) {
        if (v21 > 16) {
            if (v21 > 32) {
                if (v21 > 64) {
                    v22 = 0;
                    v23 = 64;
                    do {
                        v24 = v22 + v23;
                        v25 = v24 >> 1;
                        if ((v21 - 1) >> ((uint8_t)(v24 >> 1) & 0x3f) == 0) {
                            v23 = v25;
                        } else {
                            v22 = v25;
                        }
                    } while ((uint32_t)v23 - (uint32_t)v22 > 1);
                    v26 = (uint64_t)1 << ((uint8_t)v23 & 0x3f);
                } else {
                    v26 = 64;
                }
            } else {
                v26 = 32;
            }
        } else {
            v26 = 16;
        }
    } else {
        v26 = *(uint32_u *)(g_141fff940 + (v21 << 2));
    }
    v27 = a1->f0x18_64;
    v28 = (void *)a1->f0x20_64;
    if (v27 != v26) {
        if (v27 != 0) {
            v29 = v28 + (v27 << 3);
            v30 = v27 & 7;
            if (v30 == 0) {
                v31 = v27;
            } else {
                v32 = 0;
                do {
                    v29 = v29 - 8;
                    *(uint64_u *)v29 = 0;
                    v32 = v32 + 1;
                } while (v30 != v32);
                v31 = v27 - v32;
            }
            if (v27 - 1 >= 7) {
                v33 = 0;
                do {
                    v34 = v29 + (v33 << 3);
                    *(uint64_u *)(v34 - 8) = 0;
                    *(uint64_u *)(v34 - 16) = 0;
                    *(uint64_u *)(v34 - 24) = 0;
                    *(uint64_u *)(v34 - 32) = 0;
                    *(uint64_u *)(v34 - 40) = 0;
                    *(uint64_u *)(v34 - 48) = 0;
                    *(uint64_u *)(v34 - 56) = 0;
                    *(uint64_u *)(v34 - 64) = 0;
                    v33 = v33 - 8;
                } while (-v31 != v33);
            }
        }
        free(v28) /* likely */;
        sub_1400c49b0(v26);
        if (v26 == 0) {
            *(uint128_u *)&a1->f0x18_64 = 0;
            a1->f0x10_64 = 0x1fffffffffffffff;
            v35 = local_50;
            goto L_b46;
        }
        v28 = (void *)sub_140092130(v26 << 3) /* likely */;
    }
    v35 = local_50;
    a1->f0x20_64 = (uint64_t)v28;
    a1->f0x18_64 = v26;
    a1->f0x10_64 = 0x1fffffffffffffff;
    if (v28 != NULL) {
        memset(v28, 0, v26 << 3) /* likely */;
    }
L_b46:
    a1->f0x10_64 = 0x1fffffffffffffff;
    a1->f0x28_32 = 0;
    sub_1400c49b0(v35);
    if (v35 == 0) {
        v36 = NULL;
    } else {
        v36 = (void *)sub_140092130(v35 << 3) /* likely */;
    }
    v37 = a3->f0x20_64;
    v38 = (void *)a2->f0x20_64;
    v39 = (void *)a1->f0x20_64;
    local_58 = (uint64_t)v36;
    sub_14009ce90(v39, v36, v38, v4, v37, v14);
    v40 = local_50;
    v41 = v40 < 0x1fffffffffffffff ? v40 : 0x1fffffffffffffff;
    v42 = (void *)local_58;
    if (v41 == 0) {
        return free(v42, v40) /* likely */;
    }
    v43 = ~v40;
    v44 = v42 + (v41 << 3);
    v40 = v41 & 7;
    if (v40 != 0) {
        v45 = 0;
        do {
            v44 = v44 - 8;
            *(uint64_u *)v44 = 0;
            v45 = v45 + 1;
        } while (v40 != v45);
        v41 = v41 - v45;
    }
    if (0xfffffffffffffffe - (v43 < 0xe000000000000001 ? 0xe000000000000000 : v43) >= 7) {
        v40 = 0;
        do {
            v46 = v44 + (v40 << 3);
            *(uint64_u *)(v46 - 8) = 0;
            *(uint64_u *)(v46 - 16) = 0;
            *(uint64_u *)(v46 - 24) = 0;
            *(uint64_u *)(v46 - 32) = 0;
            *(uint64_u *)(v46 - 40) = 0;
            *(uint64_u *)(v46 - 48) = 0;
            *(uint64_u *)(v46 - 56) = 0;
            *(uint64_u *)(v46 - 64) = 0;
            v40 = v40 - 8;
        } while (-v41 != v40);
    }
    return free(v42, v40) /* likely */;
}
