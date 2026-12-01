/* sub_1402792d0 @ 0x1402792d0
 * 1110 bytes, 86 blocks, 337 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027932b sub_1402c4250
 *   0x140279383 memcpy (import)
 *   0x1402793c2 sub_1402c4290
 *   0x140279446 memset (import)
 *   0x1402794a0 sub_1402c4250
 *   0x1402794f5 memcpy (import)
 *   0x140279535 sub_1402c4290
 *   0x1402795b7 memset (import)
 *   0x14027964d memset (import)
 * structure: 42 ifs, 0 switches, 12 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1402792d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402792d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402792d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[11];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[15];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[36];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402792d0_0) == 120, "");

// 0x1402792d0 sub_1402792d0 (1110 bytes)
// likely: that there is no result (heuristic)
void sub_1402792d0(struct s_1402792d0_0 *a1)
{
    int32_t v1, v5, v9, v10, v15, v18, v20, v21, v22, v24, v27, v31, v32, v37, v40, v42, v43, v44, v47,
        v49, v51, v52, v53, v60, v61;
    uint32_t v2, v4, v14, v19, v26, v36, v41, v50, v57, v59, v62;
    void *v3, *v25, *v30;
    uint64_t v6, v7, v8, v12, v13, v16, v17, v28, v29, v34, v35, v38, v39, v48, v58, v64;
    int64_t v11, v23, v33, v45, v54, v55, v56, v63;
    bool v46;

    v1 = a1->f0x4_32;
    v2 = a1->f0x48_32;
    if (v1 >= (int32_t)v2) {
        return;
    }
    if ((int32_t)a1->f0x8_32 < (int32_t)v2) {
        if (v2 == 0) {
            v3 = NULL;
        } else {
            v3 = (void *)sub_1402c4250((int64_t)(int32_t)v2 << 2, 16) /* likely */;
        }
        v4 = a1->f0x4_32;
        if ((int32_t)v4 < 1 || v4 < 4) {
            v5 = 0;
        } else {
            v6 = a1->f0x10_64;
            v7 = (int64_t)(int32_t)(v4 - 1) << 2;
            v8 = (uint64_t)v3 + v7;
            if (((uint64_t)v3 > v6 + v7 || v8 < v6) && ((uint64_t)v3 > (uint64_t)&a1->f0x10_64 || v8 < (uint64_t)&a1->f0x10_64)) {
                memcpy(v3, v6, (int64_t)(int32_t)v4 << 2) /* likely */;
                v9 = 0;
                do {
                    v10 = v9 + 1;
                    v9 = v10;
                } while (v9 < (int32_t)v4);
                v5 = v10;
            } else {
                v5 = 0;
            }
        }
        if (v5 < (int32_t)v4) {
            v11 = v5;
            do {
                v12 = v11 << 2;
                *(uint32_u *)(v3 + v12) = *(uint32_u *)(a1->f0x10_64 + v12);
                v11 = v11 + 1;
            } while (v11 < (int32_t)v4);
        }
        v13 = a1->f0x10_64;
        if (v13 != 0) {
            if (a1->f0x18_8 != 0) {
                sub_1402c4290(v13);
            }
            a1->f0x10_64 = 0;
        }
        a1->f0x18_8 = 1;
        a1->f0x10_64 = (uint64_t)v3;
        a1->f0x8_32 = v2;
    }
    v14 = v2 - v1;
    if (v14 < 4) {
        v15 = v1;
    } else {
        v16 = a1->f0x10_64;
        v17 = v16 + ((int64_t)v1 << 2);
        if (v17 > (uint64_t)&a1->f0x10_64 || v16 + ((int64_t)(int32_t)(v2 - 1) << 2) < (uint64_t)&a1->f0x10_64) {
            v18 = v14 & 0x80000003;
            if (v18 > -1) {
                v19 = v18;
            } else {
                v19 = ((uint32_t)(v18 - 1) | 0xfffffffc) + 1;
            }
            v20 = v2 - v19;
            v21 = v1;
            do {
                v22 = v21 + 4;
                v21 = v22;
            } while (v21 < v20);
            memset(v17, 0, (int64_t)((v20 - v1 + 3) / 4) << 4, (void *)a1 + 16) /* likely */;
            v15 = v22;
        } else {
            v15 = v1;
        }
    }
    if (v15 < (int32_t)v2) {
        v23 = v15;
        do {
            *(uint32_u *)(a1->f0x10_64 + (v23 << 2)) = 0;
            v23 = v23 + 1;
        } while (v23 < (int32_t)v2);
    }
    a1->f0x4_32 = v2;
    v24 = a1->f0x24_32;
    if ((int32_t)v2 >= v24) {
        if ((int32_t)v2 > v24) {
            if ((int32_t)a1->f0x28_32 < (int32_t)v2) {
                if (v2 == 0) {
                    v25 = NULL;
                } else {
                    v25 = (void *)sub_1402c4250((int64_t)(int32_t)v2 << 2, 16) /* likely */;
                }
                v26 = a1->f0x24_32;
                if ((int32_t)v26 < 1 || v26 < 4) {
                    v27 = 0;
                } else {
                    v28 = a1->f0x30_64;
                    v29 = (int64_t)(int32_t)(v26 - 1) << 2;
                    v30 = v25 + v29;
                    if (((uint64_t)v25 > v28 + v29 || (uint64_t)v30 < v28) && ((uint64_t)v25 > (uint64_t)&a1->f0x30_64 || (uint64_t)v30 < (uint64_t)&a1->f0x30_64)) {
                        memcpy(v25, v28, (int64_t)(int32_t)v26 << 2, v30) /* likely */;
                        v31 = 0;
                        do {
                            v32 = v31 + 1;
                            v31 = v32;
                        } while (v31 < (int32_t)v26);
                        v27 = v32;
                    } else {
                        v27 = 0;
                    }
                }
                if (v27 < (int32_t)v26) {
                    v33 = v27;
                    do {
                        v34 = v33 << 2;
                        *(uint32_u *)(v25 + v34) = *(uint32_u *)(a1->f0x30_64 + v34);
                        v33 = v33 + 1;
                    } while (v33 < (int32_t)v26);
                }
                v35 = a1->f0x30_64;
                if (v35 != 0 && a1->f0x38_8 != 0) {
                    sub_1402c4290(v35);
                }
                a1->f0x38_8 = 1;
                a1->f0x30_64 = (uint64_t)v25;
                a1->f0x28_32 = v2;
            }
        }
        v36 = v2 - v24;
        if (v24 >= (int32_t)v2 || v36 < 4) {
            v37 = v24;
        } else {
            v38 = a1->f0x30_64;
            v39 = v38 + ((int64_t)v24 << 2);
            if (v39 > (uint64_t)&a1->f0x30_64 || v38 + ((int64_t)(int32_t)(v2 - 1) << 2) < (uint64_t)&a1->f0x30_64) {
                v40 = v36 & 0x80000003;
                if (v40 > -1) {
                    v41 = v40;
                } else {
                    v41 = ((uint32_t)(v40 - 1) | 0xfffffffc) + 1;
                }
                v42 = v2 - v41;
                v43 = v24;
                do {
                    v44 = v43 + 4;
                    v43 = v44;
                } while (v43 < v42);
                memset(v39, 0, (int64_t)((v42 - v24 + 3) / 4) << 4, (void *)a1 + 48) /* likely */;
                v37 = v44;
            } else {
                v37 = v24;
            }
        }
        if (v37 < (int32_t)v2) {
            v45 = v37;
            do {
                *(uint32_u *)(a1->f0x30_64 + (v45 << 2)) = 0;
                v45 = v45 + 1;
            } while (v45 < (int32_t)v2);
        }
    }
    a1->f0x24_32 = v2;
    v46 = (int32_t)v2 < 1;
    if (v46 || v2 < 4) {
        v47 = 0;
    } else {
        v48 = a1->f0x10_64;
        if (v48 > (uint64_t)&a1->f0x10_64 || v48 + ((int64_t)(int32_t)(v2 - 1) << 2) < (uint64_t)&a1->f0x10_64) {
            v49 = v2 & 0x80000003;
            if (v49 > -1) {
                v50 = v49;
            } else {
                v50 = ((uint32_t)(v49 - 1) | 0xfffffffc) + 1;
            }
            v51 = v2 - v50;
            v52 = 0;
            do {
                v53 = v52 + 4;
                v52 = v53;
            } while (v52 < v51);
            memset(v48, 0xffffffff, (int64_t)((v51 + 3) / 4) << 4) /* likely */;
            v47 = v53;
        } else {
            v47 = 0;
        }
    }
    if (v47 < (int32_t)v2) {
        v54 = v47;
        do {
            *(uint32_u *)(a1->f0x10_64 + (v54 << 2)) = 0xffffffff;
            v54 = v54 + 1;
        } while (v54 < (int32_t)v2);
    }
    if (!v46) {
        v55 = 0;
        do {
            *(uint32_u *)(a1->f0x30_64 + (v55 << 2)) = 0xffffffff;
            v55 = v55 + 1;
        } while (v55 < (int32_t)v2);
    }
    if (v1 >= 1) {
        v56 = 0;
        v57 = 0;
        do {
            v58 = a1->f0x70_64 + (v56 << 3);
            v59 = *(uint32_u *)(v58 + 4) + *(uint32_u *)v58;
            v60 = ~(v59 << 15) + v59;
            v61 = ((v60 >> 10) ^ v60) * 9;
            v62 = (v61 >> 6) ^ v61;
            v63 = (int32_t)(~(v62 << 11) + v62);
            v64 = (((v63 >> 16) ^ v63) & ((int64_t)(int32_t)a1->f0x48_32 - 1)) << 2;
            *(uint32_u *)(a1->f0x30_64 + (v56 << 2)) = *(uint32_u *)(a1->f0x10_64 + v64);
            v56 = v56 + 1;
            *(uint32_u *)(a1->f0x10_64 + v64) = v57;
            v57 = v57 + 1;
        } while (v56 < v1);
    }
    return;
}
