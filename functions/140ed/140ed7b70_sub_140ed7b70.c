/* sub_140ed7b70 @ 0x140ed7b70
 * 909 bytes, 47 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ed7b9c sub_1406de810
 *   0x140ed7bad sub_1406de810
 *   0x140ed7bdb sub_140492d60
 *   0x140ed7ce0 sub_14036e700
 *   0x140ed7d7b sub_140492d60
 *   0x140ed7e80 sub_14036e700
 * structure: 26 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ed7b70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ed7b70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ed7b70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[8];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[20];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[8];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint8_t _pad_0x148[8];
    uint64_t f0x150_64;
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed7b70_0) == 348, "");

struct s_140ed7b70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed7b70_32) == 12, "");

struct s_140ed7b70_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed7b70_33) == 12, "");

// 0x140ed7b70 sub_140ed7b70 (909 bytes)
// likely: that there is no result (heuristic)
void sub_140ed7b70(struct s_140ed7b70_0 *a1)
{
    void *v1, *v2, *v11, *v13, *v23, *v24, *v33, *v35;
    uint32_t v3, v7, v10, v14, v15, v25, v29, v32, v36, v37;
    struct s_140ed7b70_32 *v4;
    int32_t v5, v6, v8, v12, v17, v20, v27, v28, v30, v34, v39, v42;
    uint64_t v9, v16, v18, v19, v21, v22, v31, v38, v40, v41, v43, v44;
    struct s_140ed7b70_33 *v26;
    uint32_t local_28;
    uint64_t local_20;

    sub_1406de810((void *)a1 + 272, 0);
    sub_1406de810((void *)a1 + 192, 0);
    v1 = (void *)a1->f0xb0_64;
    v2 = v1 + ((int64_t)(int32_t)a1->f0xb8_32 << 2);
    while (v1 != v2) {
        v3 = *(uint32_u *)v1;
        sub_140492d60((void *)a1 + 272, &local_28);
        v4 = (struct s_140ed7b70_32 *)local_20;
        if (v4 != NULL) {
            v4->f0x0_32 = v3;
            v4->f0x4_32 = 0xffffffff;
        }
        v5 = local_28;
        v6 = v4->f0x0_32;
        if (a1->f0x118_32 - a1->f0x144_32 == 1) {
            v7 = v5;
        } else {
            v8 = a1->f0x158_32;
            if (v8 == 0) {
                v7 = v5;
            } else {
                v9 = a1->f0x150_64;
                v10 = *(uint32_u *)(((v9 == 0 ? (uint64_t)a1 + 328 : 0) | v9) + ((((int64_t)v8 - 1) & v6) << 2));
                if (v10 == -1) {
                    v7 = v5;
                } else {
                    v11 = (void *)a1->f0x110_64;
                    v12 = v10;
                    for (;;) {
                        v13 = v11 + (int64_t)v12 * 12;
                        if (*(uint32_u *)v13 == (uint32_t)v6) break;
                        v14 = *(uint32_u *)(v13 + 4);
                        if (v14 == -1) {
                            v7 = v5;
                            goto L_b19;
                        }
                        v12 = v14;
                    }
                    if (v12 == -1) {
                        v7 = v5;
                    } else {
                        *(uint32_u *)v13 = v6;
                        if ((int32_t)a1->f0x144_32 < 1) {
                            v15 = 0xffffffff;
                        } else {
                            v15 = a1->f0x140_32;
                        }
                        *(uint32_u *)(a1->f0x110_64 + (int64_t)v5 * 12) = v15;
                        a1->f0x144_32 = a1->f0x144_32 + 1;
                        a1->f0x140_32 = v5;
                        v16 = a1->f0x130_64;
                        if (v5 > -1) {
                            v17 = v5;
                        } else {
                            v17 = v5 + 31;
                        }
                        v18 = ((v16 == 0 ? (uint64_t)a1 + 288 : 0) | v16) + ((int64_t)(v17 >> 5) << 2);
                        *(uint32_u *)v18 = *(uint32_u *)v18 & ~shl32(1, (uint8_t)((uint32_t)v5 & 0x1f));
                        v7 = v12;
                    }
                    if (v12 != -1) goto continue_b21;
                }
            }
        }
    L_b19:
        if ((uint32_t)sub_14036e700((void *)a1 + 272, a1->f0x118_32 - a1->f0x144_32, 0) == 0) {
            v19 = (uint64_t)a1 + 328;
            v20 = (a1->f0x158_32 - 1) & v6;
            v4->f0x8_32 = v20;
            v21 = a1->f0x150_64;
            v4->f0x4_32 = *(uint32_u *)(((v21 == 0 ? v19 : 0) | v21) + ((((int64_t)(int32_t)a1->f0x158_32 - 1) & v20) << 2));
            v22 = a1->f0x150_64;
            *(uint32_u *)(((v22 == 0 ? v19 : 0) | v22) + ((((int64_t)(int32_t)a1->f0x158_32 - 1) & v20) << 2)) = v7;
        }
    continue_b21:
        v1 = v1 + 4;
    }
    v23 = (void *)a1->f0xa0_64;
    v24 = v23 + ((int64_t)(int32_t)a1->f0xa8_32 << 2);
    if (v23 == v24) {
        return;
    }
    do {
        v25 = *(uint32_u *)v23;
        sub_140492d60((void *)a1 + 192, &local_28);
        v26 = (struct s_140ed7b70_33 *)local_20;
        if (v26 != NULL) {
            v26->f0x0_32 = v25;
            v26->f0x4_32 = 0xffffffff;
        }
        v27 = local_28;
        v28 = v26->f0x0_32;
        if (a1->f0xc8_32 - a1->f0xf4_32 == 1) {
            v29 = v27;
        } else {
            v30 = a1->f0x108_32;
            if (v30 == 0) {
                v29 = v27;
            } else {
                v31 = a1->f0x100_64;
                v32 = *(uint32_u *)(((v31 == 0 ? (uint64_t)a1 + 248 : 0) | v31) + ((((int64_t)v30 - 1) & v28) << 2));
                if (v32 == -1) {
                    v29 = v27;
                } else {
                    v33 = (void *)a1->f0xc0_64;
                    v34 = v32;
                    for (;;) {
                        v35 = v33 + (int64_t)v34 * 12;
                        if (*(uint32_u *)v35 == (uint32_t)v28) break;
                        v36 = *(uint32_u *)(v35 + 4);
                        if (v36 == -1) {
                            v29 = v27;
                            goto L_b42;
                        }
                        v34 = v36;
                    }
                    if (v34 == -1) {
                        v29 = v27;
                    } else {
                        *(uint32_u *)v35 = v28;
                        if ((int32_t)a1->f0xf4_32 < 1) {
                            v37 = 0xffffffff;
                        } else {
                            v37 = a1->f0xf0_32;
                        }
                        *(uint32_u *)(a1->f0xc0_64 + (int64_t)v27 * 12) = v37;
                        a1->f0xf4_32 = a1->f0xf4_32 + 1;
                        a1->f0xf0_32 = v27;
                        v38 = a1->f0xe0_64;
                        if (v27 > -1) {
                            v39 = v27;
                        } else {
                            v39 = v27 + 31;
                        }
                        v40 = ((v38 == 0 ? (uint64_t)a1 + 208 : 0) | v38) + ((int64_t)(v39 >> 5) << 2);
                        *(uint32_u *)v40 = *(uint32_u *)v40 & ~shl32(1, (uint8_t)((uint32_t)v27 & 0x1f));
                        v29 = v34;
                    }
                    if (v34 != -1) goto continue_b44;
                }
            }
        }
    L_b42:
        if ((uint32_t)sub_14036e700((void *)a1 + 192, a1->f0xc8_32 - a1->f0xf4_32, 0) == 0) {
            v41 = (uint64_t)a1 + 248;
            v42 = (a1->f0x108_32 - 1) & v28;
            v26->f0x8_32 = v42;
            v43 = a1->f0x100_64;
            v26->f0x4_32 = *(uint32_u *)(((v43 == 0 ? v41 : 0) | v43) + ((((int64_t)(int32_t)a1->f0x108_32 - 1) & v42) << 2));
            v44 = a1->f0x100_64;
            *(uint32_u *)(((v44 == 0 ? v41 : 0) | v44) + ((((int64_t)(int32_t)a1->f0x108_32 - 1) & v42) << 2)) = v29;
        }
    continue_b44:
        v23 = v23 + 4;
    } while (v23 != v24);
    return;
}
