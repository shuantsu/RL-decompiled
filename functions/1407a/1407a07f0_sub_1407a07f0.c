/* sub_1407a07f0 @ 0x1407a07f0
 * 1301 bytes, 88 blocks, 358 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a0825 (indirect)
 *   0x1407a085f (indirect)
 *   0x1407a087d (indirect)
 *   0x1407a08ab sub_140324c10
 *   0x1407a08e7 sub_1402d7bd0
 *   0x1407a0907 sub_140324c10
 *   0x1407a097f (indirect)
 *   0x1407a099b (indirect)
 *   0x1407a09d0 (indirect)
 *   0x1407a09ec (indirect)
 *   0x1407a0a1f (indirect)
 *   0x1407a0a38 (indirect)
 *   0x1407a0a5f (indirect)
 *   0x1407a0a7c (indirect)
 *   0x1407a0aaf (indirect)
 *   0x1407a0ac8 (indirect)
 *   0x1407a0b0f (indirect)
 *   0x1407a0b2b (indirect)
 *   0x1407a0b7f (indirect)
 *   0x1407a0b9b (indirect)
 *   0x1407a0bdf (indirect)
 *   0x1407a0bf8 (indirect)
 *   0x1407a0c2f (indirect)
 *   0x1407a0c48 (indirect)
 *   0x1407a0c6f (indirect)
 *   0x1407a0c8c (indirect)
 *   0x1407a0cbf (indirect)
 *   0x1407a0cd8 (indirect)
 * structure: 38 ifs, 0 switches, 18 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1407a07f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1407a07f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a07f0_1) == 16, "");

struct s_1407a07f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a07f0_0) == 84, "");

// 0x1407a07f0 sub_1407a07f0 (1301 bytes)
// likely: the result (heuristic)
struct s_1407a07f0_0 *sub_1407a07f0(struct s_1407a07f0_0 *a1, struct s_1407a07f0_1 *a2)
{
    uint32_t v1;
    void *v2, *v34, *v41, *v42, *v44, *v47, *v49, *v52, *v55, *v58;
    int32_t v3, v4, v5, v11, v12, v16, v17, v19, v20, v22, v23, v25, v26, v27, v29, v30, v31, v32, v35,
        v36, v37, v38, v39, v45, v46, v50, v51, v53, v54, v56, v57, v59, v60, v61;
    struct s_1407a07f0_1 *v6;
    uint64_t v7, v8, v9, v10, v13, v14, v15, v18, v21, v24, v28, v33, v40, v43, v48;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 5, (int64_t)(int32_t)a2->f0xc_32 << 5) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 11;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a2->f0x8_32 < 1) {
            return a1;
        }
        v5 = 0;
        v6 = a2;
        do {
            v7 = ((int64_t)v5 << 5) + v6->f0x0_64;
            v8 = v7;
            v9 = 3;
            do {
                if (a1->f0x50_32 == 0) {
                    VCALL(a1, 1)(a1, v8, 4) /* likely */;
                } else {
                    v10 = v8 + 3;
                    v11 = 3;
                    do {
                        VCALL(a1, 1)(a1, v10, 1) /* likely */;
                        v12 = v11 - 1;
                        v10 = v10 - 1;
                        v11 = v12;
                    } while (v11 > -1);
                }
                v8 = v8 + 4;
                v9 = v9 - 1;
            } while (v9 != 0);
            v13 = v7;
            v14 = 3;
            do {
                if (a1->f0x50_32 == 0) {
                    VCALL(a1, 1)(a1, v13 + 12, 4) /* likely */;
                } else {
                    v15 = v13 + 15;
                    v16 = 3;
                    do {
                        VCALL(a1, 1)(a1, v15, 1) /* likely */;
                        v17 = v16 - 1;
                        v15 = v15 - 1;
                        v16 = v17;
                    } while (v16 > -1);
                }
                v13 = v13 + 4;
                v14 = v14 - 1;
            } while (v14 != 0);
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v7 + 24, 4) /* likely */;
            } else {
                v18 = v7 + 27;
                v19 = 3;
                do {
                    VCALL(a1, 1)(a1, v18, 1) /* likely */;
                    v20 = v19 - 1;
                    v18 = v18 - 1;
                    v19 = v20;
                } while (v19 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v7 + 28, 2) /* likely */;
            } else {
                v21 = v7 + 29;
                v22 = 1;
                do {
                    VCALL(a1, 1)(a1, v21, 1) /* likely */;
                    v23 = v22 - 1;
                    v21 = v21 - 1;
                    v22 = v23;
                } while (v22 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v7 + 30, 2) /* likely */;
            } else {
                v24 = v7 + 31;
                v25 = 1;
                do {
                    VCALL(a1, 1)(a1, v24, 1) /* likely */;
                    v26 = v25 - 1;
                    v24 = v24 - 1;
                    v25 = v26;
                } while (v25 > -1);
            }
            v27 = v5 + 1;
            v5 = v27;
            v6 = (struct s_1407a07f0_1 *)shadow_1;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v28 = (uint64_t)&shadow_0[3];
            v29 = 3;
            do {
                VCALL(a1, 1)(a1, v28, 1) /* likely */;
                v30 = v29 - 1;
                v28 = v28 - 1;
                v29 = v30;
            } while (v29 > -1);
        }
        v31 = *(uint32_u *)shadow_0;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v31) {
            v32 = v31;
        } else {
            a2->f0xc_32 = v31;
            v33 = a2->f0x0_64;
            if (v33 != 0 || v31 >= 1) {
                a2->f0x0_64 = sub_140324c10(v33, (uint32_t)(v31 << 5), 8) /* likely */;
                v32 = *(uint32_u *)shadow_0;
            } else {
                v32 = v31;
            }
        }
        if (v32 < 1) {
            return a1;
        }
        v34 = (void *)a2 + 8;
        v35 = 0;
        do {
            v36 = *(uint32_u *)v34;
            v37 = a2->f0xc_32;
            v38 = v36 + 1;
            *(uint32_u *)v34 = v38;
            if (v38 > v37) {
                v39 = (uint32_t)sub_1402d7bd0((uint32_t)v38, (uint32_t)v37, 32);
                a2->f0xc_32 = v39;
                v40 = a2->f0x0_64;
                if (v40 != 0 || v39 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v40, (uint32_t)(v39 << 5), 8) /* likely */;
                }
            }
            v41 = (void *)(((int64_t)v36 << 5) + a2->f0x0_64);
            if (v41 != NULL) {
                *(uint32_u *)(v41 + 28) = 0xffffffff;
                *(uint32_u *)v41 = 0x7f7fffff;
                *(uint32_u *)(v41 + 12) = 0xff7fffff;
                *(uint32_u *)(v41 + 4) = 0x7f7fffff;
                *(uint32_u *)(v41 + 16) = 0xff7fffff;
                *(uint32_u *)(v41 + 8) = 0x7f7fffff;
                *(uint32_u *)(v41 + 20) = 0xff7fffff;
            }
            v42 = v41;
            v43 = 3;
            do {
                if (a1->f0x50_32 == 0) {
                    VCALL(a1, 1)(a1, v42, 4) /* likely */;
                } else {
                    v44 = v42 + 3;
                    v45 = 3;
                    do {
                        VCALL(a1, 1)(a1, v44, 1) /* likely */;
                        v46 = v45 - 1;
                        v44 = v44 - 1;
                        v45 = v46;
                    } while (v45 > -1);
                }
                v42 = v42 + 4;
                v43 = v43 - 1;
            } while (v43 != 0);
            v47 = v41 + 12;
            v48 = 3;
            do {
                if (a1->f0x50_32 == 0) {
                    VCALL(a1, 1)(a1, v47, 4) /* likely */;
                } else {
                    v49 = v47 + 3;
                    v50 = 3;
                    do {
                        VCALL(a1, 1)(a1, v49, 1) /* likely */;
                        v51 = v50 - 1;
                        v49 = v49 - 1;
                        v50 = v51;
                    } while (v50 > -1);
                }
                v47 = v47 + 4;
                v48 = v48 - 1;
            } while (v48 != 0);
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v41 + 24, 4) /* likely */;
            } else {
                v52 = v41 + 27;
                v53 = 3;
                do {
                    VCALL(a1, 1)(a1, v52, 1) /* likely */;
                    v54 = v53 - 1;
                    v52 = v52 - 1;
                    v53 = v54;
                } while (v53 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v41 + 28, 2) /* likely */;
            } else {
                v55 = v41 + 29;
                v56 = 1;
                do {
                    VCALL(a1, 1)(a1, v55, 1) /* likely */;
                    v57 = v56 - 1;
                    v55 = v55 - 1;
                    v56 = v57;
                } while (v56 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v41 + 30, 2) /* likely */;
            } else {
                v58 = v41 + 31;
                v59 = 1;
                do {
                    VCALL(a1, 1)(a1, v58, 1) /* likely */;
                    v60 = v59 - 1;
                    v58 = v58 - 1;
                    v59 = v60;
                } while (v59 > -1);
            }
            a2 = (struct s_1407a07f0_1 *)shadow_1;
            v61 = v35 + 1;
            v34 = (void *)a2 + 8;
            v35 = v61;
        } while (v35 < *(int32_u *)shadow_0);
    }
    return a1;
}
