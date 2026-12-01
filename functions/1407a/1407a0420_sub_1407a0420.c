/* sub_1407a0420 @ 0x1407a0420
 * 963 bytes, 70 blocks, 278 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a044f (indirect)
 *   0x1407a047f (indirect)
 *   0x1407a049d (indirect)
 *   0x1407a04d2 sub_140324c10
 *   0x1407a050c sub_1402d7bd0
 *   0x1407a0530 sub_140324c10
 *   0x1407a056f (indirect)
 *   0x1407a058b (indirect)
 *   0x1407a05b0 (indirect)
 *   0x1407a05c9 (indirect)
 *   0x1407a05ef (indirect)
 *   0x1407a0608 (indirect)
 *   0x1407a062f (indirect)
 *   0x1407a0648 (indirect)
 *   0x1407a067f (indirect)
 *   0x1407a069d (indirect)
 *   0x1407a06df (indirect)
 *   0x1407a06fb (indirect)
 *   0x1407a0720 (indirect)
 *   0x1407a0739 (indirect)
 *   0x1407a075f (indirect)
 *   0x1407a0778 (indirect)
 *   0x1407a079f (indirect)
 *   0x1407a07b8 (indirect)
 * structure: 30 ifs, 0 switches, 12 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1407a0420(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1407a0420_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a0420_1) == 16, "");

struct s_1407a0420_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a0420_0) == 84, "");

// 0x1407a0420 sub_1407a0420 (963 bytes)
// likely: the result (heuristic)
struct s_1407a0420_0 *sub_1407a0420(struct s_1407a0420_0 *a1, struct s_1407a0420_1 *a2)
{
    uint32_t v1;
    void *v2, *v32, *v33, *v36, *v39, *v42;
    int32_t v3, v4, v5, v8, v9, v11, v12, v14, v15, v17, v18, v19, v21, v22, v23, v24, v26, v27, v28,
        v29, v34, v35, v37, v38, v40, v41, v43, v44, v45;
    uint64_t v6, v7, v10, v13, v16, v20, v25, v30, v31;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 3, (int64_t)(int32_t)a2->f0xc_32 << 3) /* likely */;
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
        do {
            v6 = a2->f0x0_64 + ((int64_t)v5 << 3);
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6, 2) /* likely */;
            } else {
                v7 = v6 + 1;
                v8 = 1;
                do {
                    VCALL(a1, 1)(a1, v7, 1) /* likely */;
                    v9 = v8 - 1;
                    v7 = v7 - 1;
                    v8 = v9;
                } while (v8 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6 + 2, 2) /* likely */;
            } else {
                v10 = v6 + 3;
                v11 = 1;
                do {
                    VCALL(a1, 1)(a1, v10, 1) /* likely */;
                    v12 = v11 - 1;
                    v10 = v10 - 1;
                    v11 = v12;
                } while (v11 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6 + 4, 2) /* likely */;
            } else {
                v13 = v6 + 5;
                v14 = 1;
                do {
                    VCALL(a1, 1)(a1, v13, 1) /* likely */;
                    v15 = v14 - 1;
                    v13 = v13 - 1;
                    v14 = v15;
                } while (v14 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6 + 6, 2) /* likely */;
            } else {
                v16 = v6 + 7;
                v17 = 1;
                do {
                    VCALL(a1, 1)(a1, v16, 1) /* likely */;
                    v18 = v17 - 1;
                    v16 = v16 - 1;
                    v17 = v18;
                } while (v17 > -1);
            }
            v19 = v5 + 1;
            v5 = v19;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v20 = (uint64_t)&shadow_0[3];
            v21 = 3;
            do {
                VCALL(a1, 1)(a1, v20, 1) /* likely */;
                v22 = v21 - 1;
                v20 = v20 - 1;
                v21 = v22;
            } while (v21 > -1);
        }
        v23 = *(uint32_u *)shadow_0;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v23) {
            v24 = v23;
        } else {
            a2->f0xc_32 = v23;
            v25 = a2->f0x0_64;
            if (v25 != 0 || v23 >= 1) {
                a2->f0x0_64 = sub_140324c10(v25, (uint32_t)(v23 << 3), 8) /* likely */;
                v24 = *(uint32_u *)shadow_0;
            } else {
                v24 = v23;
            }
        }
        if (v24 < 1) {
            return a1;
        }
        v26 = 0;
        do {
            v27 = a2->f0x8_32;
            v28 = a2->f0xc_32;
            v29 = v27 + 1;
            a2->f0x8_32 = v29;
            if (v29 > v28) {
                v30 = sub_1402d7bd0((uint32_t)v29, (uint32_t)v28, 8);
                a2->f0xc_32 = v30;
                v31 = a2->f0x0_64;
                if (v31 != 0 || (int32_t)v30 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v31, (uint32_t)(v30 << 3), 8) /* likely */;
                }
            }
            v32 = (void *)(a2->f0x0_64 + ((int64_t)v27 << 3));
            if (v32 != NULL) {
                *(uint64_u *)v32 = 0;
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v32, 2) /* likely */;
            } else {
                v33 = v32 + 1;
                v34 = 1;
                do {
                    VCALL(a1, 1)(a1, v33, 1) /* likely */;
                    v35 = v34 - 1;
                    v33 = v33 - 1;
                    v34 = v35;
                } while (v34 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v32 + 2, 2) /* likely */;
            } else {
                v36 = v32 + 3;
                v37 = 1;
                do {
                    VCALL(a1, 1)(a1, v36, 1) /* likely */;
                    v38 = v37 - 1;
                    v36 = v36 - 1;
                    v37 = v38;
                } while (v37 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v32 + 4, 2) /* likely */;
            } else {
                v39 = v32 + 5;
                v40 = 1;
                do {
                    VCALL(a1, 1)(a1, v39, 1) /* likely */;
                    v41 = v40 - 1;
                    v39 = v39 - 1;
                    v40 = v41;
                } while (v40 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v32 + 6, 2) /* likely */;
            } else {
                v42 = v32 + 7;
                v43 = 1;
                do {
                    VCALL(a1, 1)(a1, v42, 1) /* likely */;
                    v44 = v43 - 1;
                    v42 = v42 - 1;
                    v43 = v44;
                } while (v43 > -1);
            }
            v45 = v26 + 1;
            v26 = v45;
        } while (v26 < *(int32_u *)shadow_0);
    }
    return a1;
}
