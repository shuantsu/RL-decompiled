/* sub_1418c8ab0 @ 0x1418c8ab0
 * 1038 bytes, 55 blocks, 287 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c8b2c (indirect)
 *   0x1418c8ba0 (indirect)
 *   0x1418c8bca (indirect)
 *   0x1418c8bd8 (indirect)
 *   0x1418c8be6 (indirect)
 *   0x1418c8bf9 (indirect)
 *   0x1418c8c0a (indirect)
 *   0x1418c8c1d (indirect)
 *   0x1418c8cee (indirect)
 *   0x1418c8d07 (indirect)
 *   0x1418c8d15 (indirect)
 *   0x1418c8d23 (indirect)
 *   0x1418c8d36 (indirect)
 *   0x1418c8d4b (indirect)
 *   0x1418c8d59 (indirect)
 *   0x1418c8d6f (indirect)
 *   0x1418c8d8b (indirect)
 *   0x1418c8dc5 (indirect)
 *   0x1418c8de1 (indirect)
 *   0x1418c8e16 sub_1418d1750
 *   0x1418c8e44 (indirect)
 *   0x1418c8e88 (indirect)
 * structure: 35 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1418c8ab0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418c8ab0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418c8ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1418c8ab0_32 * */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64;
    uint8_t _pad_0x98[56];
    uint64_t f0xd0_64; /* pointer */
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[56];
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c8ab0_0) == 296, "");

struct s_1418c8ab0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c8ab0_1) == 12, "");

struct s_1418c8ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2196];
    uint32_t f0x894_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c8ab0_32) == 2200, "");

struct s_1418c8ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_1418c8ab0_34 * */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1418c8ab0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c8ab0_33) == 88, "");

struct s_1418c8ab0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c8ab0_34) == 12, "");

struct s_1418c8ab0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c8ab0_35) == 40, "");

struct s_1418c8ab0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c8ab0_36) == 40, "");

// 0x1418c8ab0 sub_1418c8ab0 (1038 bytes)
// likely: the result (heuristic)
uint64_t sub_1418c8ab0(struct s_1418c8ab0_0 *a1)
{
    struct s_1418c8ab0_1 *rdx; // = rdx at entry
    struct s_1418c8ab0_32 *v1;
    uint32_t v2, v4, v5, v13, v15, v19, v20, v21, v23, v24, v27, v28, v32, v34, v42, v44, v46, v48;
    void *v3, *v9, *v11, *v14, *v16, *v18, *v29, *v30, *v31, *v33, *v35, *v37, *v38, *v40, *v41, *v43,
        *v47;
    uint64_t v6, v8, v26, v36, v39;
    struct s_1418c8ab0_33 *v7, *v17;
    struct s_1418c8ab0_34 *v10;
    bool v12;
    struct s_1418c8ab0_35 *v22;
    struct s_1418c8ab0_36 *v25;
    int64_t v45, v49;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = (struct s_1418c8ab0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((v1->f0x894_32 & 0x100) == 0) {
        if ((uint32_t)((a1->f0x120_64 - a1->f0x118_64) >> 3) != 0) {
            v2 = 0;
            do {
                rdx = *(ptr_u *)(a1->f0x118_64 + ((uint64_t)v2 << 3));
                if (rdx != NULL) {
                    v3 = *(ptr_u *)&g_1425578d0;
                    VCALL(v3, 5)(v3, rdx) /* likely */;
                    rdx = (struct s_1418c8ab0_1 *)__clobbered_rdx;
                }
                v4 = v2 + 1;
                v2 = v4;
            } while (v2 < (uint32_t)((a1->f0x120_64 - a1->f0x118_64) >> 3));
        }
        a1->f0x120_64 = a1->f0x118_64;
    }
    if ((uint32_t)((a1->f0x78_64 - a1->f0x70_64) >> 3) != 0) {
        v5 = 0;
        do {
            v6 = a1->f0x70_64 + ((uint64_t)v5 << 3);
            v7 = *(ptr_u *)v6;
            *(uint64_u *)v6 = 0;
            if (v7 == NULL) goto continue_b23;
            do {
                v8 = v7->f0x30_64;
                if (v8 != 0) {
                    v9 = (void *)a1->f0x30_64;
                    VCALL(v9, 131)(v9, v8) /* likely */;
                }
                v10 = (struct s_1418c8ab0_34 *)v7->f0x38_64;
                if (v10 != NULL) {
                    v10->f0x8_32 = v10->f0x8_32 - 1;
                }
                v11 = (void *)v7->f0x40_64;
                v12 = v11 == NULL;
                if (v12) goto continue_b22;
                a1->f0x3c_32 = a1->f0x3c_32 - 1;
                if (v12) goto continue_b22;
                if ((uint32_t)VCALL(v11, 1)(v11) /* likely */ == 9) {
                    v13 = (uint32_t)VCALL(v11, 120)(v11) /* likely */;
                    v14 = (void *)VCALL(v11, 118)(v11) /* likely */;
                    v15 = v13;
                    while (v15 != 0) {
                        v16 = *(ptr_u *)v14;
                        VCALL(v16, 0)(v16) /* likely */;
                        v14 = v14 + 8;
                        v15 = v15 - 1;
                    }
                }
                VCALL(v11, 0)(v11) /* likely */;
            continue_b22:
                v17 = (struct s_1418c8ab0_33 *)v7->f0x50_64;
                v18 = *(ptr_u *)&g_1425578d0;
                VCALL(v18, 5)(v18, v7) /* likely */;
                v7 = v17;
            } while (v7 != NULL);
            rdx = (struct s_1418c8ab0_1 *)__clobbered_rdx;
        continue_b23:
            v19 = v5 + 1;
            v5 = v19;
        } while (v5 < (uint32_t)((a1->f0x78_64 - a1->f0x70_64) >> 3));
    }
    if ((uint32_t)((a1->f0x90_64 - a1->f0x88_64) >> 3) != 0) {
        v20 = 0;
        v21 = 0;
        do {
            v22 = *(ptr_u *)(a1->f0x88_64 + ((uint64_t)v20 << 3));
            if ((uint32_t)((v22->f0x18_64 - v22->f0x10_64) >> 3) != 0) {
                v23 = 0;
                v24 = 0;
                do {
                    v25 = *(ptr_u *)(v22->f0x10_64 + ((uint64_t)v23 << 3));
                    if ((uint32_t)((v25->f0x18_64 - v25->f0x10_64) >> 3) == 0) {
                        v26 = 0;
                    } else {
                        v27 = 0;
                        do {
                            rdx = *(ptr_u *)(v25->f0x10_64 + ((uint64_t)v27 << 3));
                            rdx->f0x8_32 = rdx->f0x8_32 - 1;
                            v28 = v27 + 1;
                            v27 = v28;
                        } while (v27 < (uint32_t)((v25->f0x18_64 - v25->f0x10_64) >> 3));
                        v26 = v28;
                    }
                    v29 = (void *)v25->f0x8_64;
                    if (v29 != NULL) {
                        v30 = (void *)VCALL(v29, 2)(v29, rdx, v26) /* likely */;
                        v31 = (void *)v25->f0x8_64;
                        a1->f0x3c_32 = a1->f0x3c_32 - 1;
                        if (v31 != NULL) {
                            if ((uint32_t)VCALL(v31, 1)(v31) /* likely */ == 9) {
                                v32 = (uint32_t)VCALL(v31, 120)(v31) /* likely */;
                                v33 = (void *)VCALL(v31, 118)(v31) /* likely */;
                                v34 = v32;
                                while (v34 != 0) {
                                    v35 = *(ptr_u *)v33;
                                    VCALL(v35, 0)(v35) /* likely */;
                                    v33 = v33 + 8;
                                    v34 = v34 - 1;
                                }
                                v23 = v24;
                            }
                            VCALL(v31, 0)(v31) /* likely */;
                        }
                        if (v30 != NULL) {
                            VCALL(v30, 0)(v30) /* likely */;
                        }
                    }
                    v36 = v25->f0x10_64;
                    if (v36 != 0) {
                        v37 = *(ptr_u *)&g_1425578d0;
                        VCALL(v37, 5)(v37, v36) /* likely */;
                    }
                    v25->f0x10_64 = 0;
                    v25->f0x18_64 = 0;
                    v25->f0x20_64 = 0;
                    v38 = *(ptr_u *)&g_1425578d0;
                    VCALL(v38, 5)(v38, v25) /* likely */;
                    v24 = v23 + 1;
                    v23 = v24;
                    rdx = (struct s_1418c8ab0_1 *)__clobbered_rdx;
                } while (v23 < (uint32_t)((v22->f0x18_64 - v22->f0x10_64) >> 3));
                v20 = v21;
                rdx = (struct s_1418c8ab0_1 *)__clobbered_rdx;
            }
            if (v22 == NULL) goto continue_b48;
            v39 = v22->f0x10_64;
            if (v39 != 0) {
                v40 = *(ptr_u *)&g_1425578d0;
                VCALL(v40, 5)(v40, v39) /* likely */;
            }
            v22->f0x10_64 = 0;
            v22->f0x18_64 = 0;
            v22->f0x20_64 = 0;
            v41 = *(ptr_u *)&g_1425578d0;
            VCALL(v41, 5)(v41, v22) /* likely */;
            rdx = (struct s_1418c8ab0_1 *)__clobbered_rdx;
        continue_b48:
            v21 = v20 + 1;
            v20 = v21;
        } while (v20 < (uint32_t)((a1->f0x90_64 - a1->f0x88_64) >> 3));
    }
    a1->f0x90_64 = a1->f0x88_64;
    sub_1418d1750(a1);
    if ((uint32_t)((a1->f0x60_64 - a1->f0x58_64) >> 3) != 0) {
        v42 = 0;
        do {
            v43 = *(ptr_u *)&g_1425578d0;
            VCALL(v43, 5)(v43, *(uint64_u *)(a1->f0x58_64 + ((uint64_t)v42 << 3))) /* likely */;
            v44 = v42 + 1;
            v42 = v44;
        } while (v42 < (uint32_t)((a1->f0x60_64 - a1->f0x58_64) >> 3));
    }
    v45 = a1->f0xd8_64 - a1->f0xd0_64;
    if ((uint32_t)((uint64_t)v45 >> 3) == 0) {
        v1 = (struct s_1418c8ab0_32 *)(uint64_t)(v45 >> 3);
    } else {
        v46 = 0;
        do {
            v47 = *(ptr_u *)&g_1425578d0;
            VCALL(v47, 5)(v47, *(uint64_u *)(a1->f0xd0_64 + ((uint64_t)v46 << 3))) /* likely */;
            v48 = v46 + 1;
            v49 = a1->f0xd8_64 - a1->f0xd0_64;
            v46 = v48;
        } while (v46 < (uint32_t)((uint64_t)v49 >> 3));
        v1 = (struct s_1418c8ab0_32 *)(uint64_t)(v49 >> 3);
    }
    return (uint64_t)v1;
}
