/* sub_1408f2da0 @ 0x1408f2da0
 * 897 bytes, 61 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f2dd2 (indirect)
 *   0x1408f2e0f (indirect)
 *   0x1408f2e2d (indirect)
 *   0x1408f2e5a sub_140324c10
 *   0x1408f2e97 sub_1402d7bd0
 *   0x1408f2eb6 sub_140324c10
 *   0x1408f2ee1 sub_140412b90
 *   0x1408f2eec sub_14090b700
 *   0x1408f2ef9 sub_14090b700
 *   0x1408f2f05 sub_140412b90
 *   0x1408f2f3f (indirect)
 *   0x1408f2f5c (indirect)
 *   0x1408f2f7f (indirect)
 *   0x1408f2f9b (indirect)
 *   0x1408f2fff (indirect)
 *   0x1408f301b (indirect)
 *   0x1408f304b sub_140412b90
 *   0x1408f3056 sub_14090b700
 *   0x1408f3063 sub_14090b700
 *   0x1408f306f sub_140412b90
 *   0x1408f309f (indirect)
 *   0x1408f30bc (indirect)
 *   0x1408f30df (indirect)
 *   0x1408f30fb (indirect)
 * structure: 26 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1408f2da0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1408f2da0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f2da0_1) == 16, "");

struct s_1408f2da0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f2da0_0) == 84, "");

struct s_14090b700_0; /* likely: accessed elsewhere (types.h) */

// 0x1408f2da0 sub_1408f2da0 (897 bytes)
// likely: the result (heuristic)
struct s_1408f2da0_0 *sub_1408f2da0(struct s_1408f2da0_0 *a1, struct s_1408f2da0_1 *a2)
{
    uint32_t v1;
    void *v2, *v6, *v7, *v9, *v12, *v29, *v31, *v34;
    int32_t v3, v4, v5, v10, v11, v13, v14, v15, v17, v18, v19, v20, v22, v23, v24, v25, v26, v32, v33,
        v35, v36, v37;
    uint64_t v8, v16, v21, v27, v30;
    struct s_14090b700_0 *v28;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 44, (int64_t)(int32_t)a2->f0xc_32 * 44) /* likely */;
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
            v6 = (void *)((int64_t)v5 * 44 + a2->f0x0_64);
            if ((int32_t)a1->f0x8_32 > 591) {
                sub_14090b700(v6, a1);
                sub_140412b90(a1, v6 + 16) /* likely */;
            } else {
                sub_140412b90(a1, v6 + 16) /* likely */;
                sub_14090b700(v6, a1);
            }
            v7 = v6 + 32;
            v8 = 2;
            do {
                if (a1->f0x50_32 == 0) {
                    VCALL(a1, 1)(a1, v7 - 4, 4) /* likely */;
                } else {
                    v9 = v7 - 1;
                    v10 = 3;
                    do {
                        VCALL(a1, 1)(a1, v9, 1) /* likely */;
                        v11 = v10 - 1;
                        v9 = v9 - 1;
                        v10 = v11;
                    } while (v10 > -1);
                }
                if (a1->f0x50_32 == 0) {
                    VCALL(a1, 1)(a1, v7, 4) /* likely */;
                } else {
                    v12 = v7 + 3;
                    v13 = 3;
                    do {
                        VCALL(a1, 1)(a1, v12, 1) /* likely */;
                        v14 = v13 - 1;
                        v12 = v12 - 1;
                        v13 = v14;
                    } while (v13 > -1);
                }
                v7 = v7 + 8;
                v8 = v8 - 1;
            } while (v8 != 0);
            v15 = v5 + 1;
            v5 = v15;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v16 = (uint64_t)&shadow_0[3];
            v17 = 3;
            do {
                VCALL(a1, 1)(a1, v16, 1) /* likely */;
                v18 = v17 - 1;
                v16 = v16 - 1;
                v17 = v18;
            } while (v17 > -1);
        }
        v19 = *(uint32_u *)shadow_0;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v19) {
            v20 = v19;
        } else {
            a2->f0xc_32 = v19;
            v21 = a2->f0x0_64;
            if (v21 != 0 || v19 >= 1) {
                a2->f0x0_64 = sub_140324c10(v21, (uint32_t)(v19 * 44), 8) /* likely */;
                v20 = *(uint32_u *)shadow_0;
            } else {
                v20 = v19;
            }
        }
        if (v20 < 1) {
            return a1;
        }
        v22 = 0;
        do {
            v23 = a2->f0x8_32;
            v24 = a2->f0xc_32;
            v25 = v23 + 1;
            a2->f0x8_32 = v25;
            if (v25 > v24) {
                v26 = (uint32_t)sub_1402d7bd0((uint32_t)v25, (uint32_t)v24, 44);
                a2->f0xc_32 = v26;
                v27 = a2->f0x0_64;
                if (v27 != 0 || v26 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v27, (uint32_t)(v26 * 44), 8) /* likely */;
                }
            }
            v28 = (struct s_14090b700_0 *)((int64_t)v23 * 44 + a2->f0x0_64);
            if (v28 != NULL) {
                *(uint64_u *)v28 = 0;
            }
            if ((int32_t)a1->f0x8_32 > 591) {
                sub_14090b700(v28, a1);
                sub_140412b90(a1, (void *)v28 + 16) /* likely */;
            } else {
                sub_140412b90(a1, (void *)v28 + 16) /* likely */;
                sub_14090b700(v28, a1);
            }
            v29 = (void *)v28 + 32;
            v30 = 2;
            do {
                if (a1->f0x50_32 == 0) {
                    VCALL(a1, 1)(a1, v29 - 4, 4) /* likely */;
                } else {
                    v31 = v29 - 1;
                    v32 = 3;
                    do {
                        VCALL(a1, 1)(a1, v31, 1) /* likely */;
                        v33 = v32 - 1;
                        v31 = v31 - 1;
                        v32 = v33;
                    } while (v32 > -1);
                }
                if (a1->f0x50_32 == 0) {
                    VCALL(a1, 1)(a1, v29, 4) /* likely */;
                } else {
                    v34 = v29 + 3;
                    v35 = 3;
                    do {
                        VCALL(a1, 1)(a1, v34, 1) /* likely */;
                        v36 = v35 - 1;
                        v34 = v34 - 1;
                        v35 = v36;
                    } while (v35 > -1);
                }
                v29 = v29 + 8;
                v30 = v30 - 1;
            } while (v30 != 0);
            v37 = v22 + 1;
            v22 = v37;
        } while (v22 < *(int32_u *)shadow_0);
    }
    return a1;
}
