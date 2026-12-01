/* sub_1402d7d70 @ 0x1402d7d70
 * 1053 bytes, 75 blocks, 309 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d7dad sub_140324c10
 *   0x1402d7ee2 sub_140324c10
 *   0x1402d7f8d sub_140324c10
 *   0x1402d8036 sub_140324c10
 *   0x1402d80d1 sub_140324c10
 * structure: 32 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b16d8 g_1422b16d8 read 8
 * interface:
 *   signature: i64@rax sub_1402d7d70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d7d70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d7d70_1) == 16, "");

struct s_1402d7d70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d7d70_0) == 12, "");

// 0x1402d7d70 sub_1402d7d70 (1053 bytes)
// likely: the result (heuristic)
uint64_t sub_1402d7d70(struct s_1402d7d70_0 *a1, struct s_1402d7d70_1 *a2)
{
    uint64_t r15; // = r15 at entry
    int32_t v1, v3, v5, v6, v8, v15, v16, v18, v20, v21, v23, v25, v26, v28, v29, v31, v32, v34, v36,
        v37, v39, v41, v42, v44, v45, v48;
    uint64_t v2, v19, v22, v27, v30, v35, v38, v43, v46, v47;
    void *v4, *v9, *v49;
    uint32_t v7, v13;
    int64_t v10, v11;
    uint8_t v12, v14, v17, v24, v33, v40;

    v1 = a2->f0xc_32;
    a2->f0x8_32 = 0;
    if (v1 <= -1) {
        a2->f0xc_32 = 0;
        v2 = a2->f0x0_64;
        if (v2 != 0) {
            a2->f0x0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = a1->f0x8_32;
    v4 = (void *)a1->f0x0_64;
    if (v3 < 1) {
        v5 = v3;
        v6 = 0;
    } else {
        v7 = (((uint64_t)((int64_t)v3 - 1) / 3) << 2) + 4;
        v8 = 0;
        v9 = v4 + 2;
        v10 = 0;
        v11 = 0;
        do {
            if (v8 >= v3 - 1) {
                v12 = 0;
            } else {
                v12 = *(uint8_t *)(v9 - 1);
            }
            if (v8 >= v3 - 2) {
                v13 = (r15 & 0xffffffffffffff00) | 0;
            } else {
                v13 = *(uint8_t *)v9;
            }
            v14 = *(uint8_t *)(v4 + v10);
            v15 = a2->f0x8_32;
            v16 = v15 + 1;
            v17 = *(uint8_t *)(((uint64_t)v14 >> 2) + *(uint64_u *)&g_1422b16d8);
            v18 = a2->f0xc_32;
            a2->f0x8_32 = v16;
            if (v16 > v18) {
                if (v16 < 1) {
                    v19 = 0;
                } else if (v18 != 0 || v16 > 4) {
                    v20 = v16 * 3 / 8;
                    if (v20 > 2147483646 - v15) {
                        v19 = 0x7fffffff;
                    } else {
                        v21 = v20 + v16;
                        if (v21 < 1 || 2147483647 - v21 >= 16) {
                            v19 = (uint32_t)(v21 + 16);
                        } else {
                            v19 = 0x7fffffff;
                        }
                    }
                } else {
                    v19 = 4;
                }
                a2->f0xc_32 = v19;
                v22 = a2->f0x0_64;
                if (v22 != 0 || (int32_t)v19 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v22, v19, 8) /* likely */;
                }
            }
            *(uint8_t *)(v15 + a2->f0x0_64) = v17;
            v23 = a2->f0x8_32;
            v24 = *(uint8_t *)((((uint64_t)v12 >> 4) | ((uint64_t)((uint32_t)v14 & 3) << 4)) + *(uint64_u *)&g_1422b16d8);
            v25 = v23 + 1;
            v26 = a2->f0xc_32;
            a2->f0x8_32 = v25;
            if (v25 > v26) {
                if (v25 < 1) {
                    v27 = 0;
                } else if (v26 != 0 || v25 > 4) {
                    v28 = v25 * 3 / 8;
                    if (v28 > 2147483646 - v23) {
                        v27 = 0x7fffffff;
                    } else {
                        v29 = v28 + v25;
                        if (v29 < 1 || 2147483647 - v29 >= 16) {
                            v27 = (uint32_t)(v29 + 16);
                        } else {
                            v27 = 0x7fffffff;
                        }
                    }
                } else {
                    v27 = 4;
                }
                a2->f0xc_32 = v27;
                v30 = a2->f0x0_64;
                if (v30 != 0 || (int32_t)v27 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v30, v27, 8) /* likely */;
                }
            }
            *(uint8_t *)(v23 + a2->f0x0_64) = v24;
            v31 = a2->f0x8_32;
            v32 = v31 + 1;
            v33 = *(uint8_t *)(((((uint32_t)v12 & 0xf) << 2) | ((uint64_t)(uint8_t)v13 >> 6)) + *(uint64_u *)&g_1422b16d8);
            v34 = a2->f0xc_32;
            a2->f0x8_32 = v32;
            if (v32 > v34) {
                if (v32 < 1) {
                    v35 = 0;
                } else if (v34 != 0 || v32 > 4) {
                    v36 = v32 * 3 / 8;
                    if (v36 > 2147483646 - v31) {
                        v35 = 0x7fffffff;
                    } else {
                        v37 = v36 + v32;
                        if (v37 < 1 || 2147483647 - v37 >= 16) {
                            v35 = (uint32_t)(v37 + 16);
                        } else {
                            v35 = 0x7fffffff;
                        }
                    }
                } else {
                    v35 = 4;
                }
                a2->f0xc_32 = v35;
                v38 = a2->f0x0_64;
                if (v38 != 0 || (int32_t)v35 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v38, v35, 8) /* likely */;
                }
            }
            r15 = v13 & 0x3f;
            *(uint8_t *)(v31 + a2->f0x0_64) = v33;
            v39 = a2->f0x8_32;
            v40 = *(uint8_t *)(r15 + *(uint64_u *)&g_1422b16d8);
            v41 = a2->f0xc_32;
            v42 = v39 + 1;
            a2->f0x8_32 = v42;
            if (v42 <= v41) goto continue_b67;
            if (v42 < 1) {
                v43 = 0;
            } else if (v41 != 0 || v42 > 4) {
                v44 = v42 * 3 / 8;
                if (v44 > 2147483646 - v39) {
                    v43 = 0x7fffffff;
                } else {
                    v45 = v44 + v42;
                    if (v45 < 1 || 2147483647 - v45 >= 16) {
                        v43 = (uint32_t)(v45 + 16);
                    } else {
                        v43 = 0x7fffffff;
                    }
                }
            } else {
                v43 = 4;
            }
            a2->f0xc_32 = v43;
            v46 = a2->f0x0_64;
            if (v46 != 0 || (int32_t)v43 >= 1) {
                a2->f0x0_64 = sub_140324c10(v46, v43, 8) /* likely */;
            }
        continue_b67:
            v10 = v11 + 3;
            *(uint8_t *)(v39 + a2->f0x0_64) = v40;
            v8 = v8 + 3;
            v9 = v9 + 3;
            a1 = (struct s_1402d7d70_0 *)(uint64_t)v39;
            v11 = v10;
        } while (v11 < v3);
        v5 = v3;
        v6 = v7;
    }
    v47 = (uint32_t)(v5 / 3 * 3);
    v48 = v5 % 3;
    if (v48 == 1) {
        *(uint8_t *)(v6 + a2->f0x0_64 - 2) = 61;
    } else if (v48 != 2) {
        return v47;
    }
    v49 = (void *)a2->f0x0_64;
    *(uint8_t *)(v49 + v6 - 1) = 61;
    return (uint64_t)v49;
}
