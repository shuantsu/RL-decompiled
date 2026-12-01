/* sub_1406d4a90 @ 0x1406d4a90
 * 1197 bytes, 81 blocks, 338 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d4acd (indirect)
 *   0x1406d4aff (indirect)
 *   0x1406d4b1d (indirect)
 *   0x1406d4b51 sub_140324c10
 *   0x1406d4b8c sub_1402d7bd0
 *   0x1406d4baf sub_140324c10
 *   0x1406d4bef (indirect)
 *   0x1406d4c0b (indirect)
 *   0x1406d4c30 (indirect)
 *   0x1406d4c49 (indirect)
 *   0x1406d4c6f (indirect)
 *   0x1406d4c88 (indirect)
 *   0x1406d4caf (indirect)
 *   0x1406d4cc8 (indirect)
 *   0x1406d4cdb (indirect)
 *   0x1406d4d0f (indirect)
 *   0x1406d4d28 (indirect)
 *   0x1406d4d5f (indirect)
 *   0x1406d4d7d (indirect)
 *   0x1406d4dcf (indirect)
 *   0x1406d4deb (indirect)
 *   0x1406d4e10 (indirect)
 *   0x1406d4e29 (indirect)
 *   0x1406d4e4f (indirect)
 *   0x1406d4e68 (indirect)
 *   0x1406d4e8f (indirect)
 *   0x1406d4ea8 (indirect)
 *   0x1406d4ebb (indirect)
 *   0x1406d4eef (indirect)
 *   0x1406d4f08 (indirect)
 * structure: 35 ifs, 0 switches, 14 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406d4a90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1406d4a90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d4a90_1) == 16, "");

struct s_1406d4a90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d4a90_0) == 84, "");

// 0x1406d4a90 sub_1406d4a90 (1197 bytes)
// likely: the result (heuristic)
struct s_1406d4a90_0 *sub_1406d4a90(struct s_1406d4a90_0 *a1, struct s_1406d4a90_1 *a2)
{
    uint32_t v1;
    void *v2, *v7, *v8, *v11, *v14, *v17, *v20, *v21, *v37, *v38, *v41, *v44, *v47, *v50, *v51;
    int32_t v3, v4, v6, v9, v10, v12, v13, v15, v16, v18, v19, v22, v23, v24, v26, v27, v28, v29, v31,
        v32, v33, v34, v39, v40, v42, v43, v45, v46, v48, v49, v52, v53, v54;
    uint64_t v5, v25, v30, v35, v36;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 24, (int64_t)(int32_t)a2->f0xc_32 * 24) /* likely */;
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
        v6 = 0;
        do {
            v7 = (void *)(a2->f0x0_64 + v5);
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v7, 4) /* likely */;
            } else {
                v8 = v7 + 3;
                v9 = 3;
                do {
                    VCALL(a1, 1)(a1, v8, 1) /* likely */;
                    v10 = v9 - 1;
                    v8 = v8 - 1;
                    v9 = v10;
                } while (v9 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v7 + 4, 4) /* likely */;
            } else {
                v11 = v7 + 7;
                v12 = 3;
                do {
                    VCALL(a1, 1)(a1, v11, 1) /* likely */;
                    v13 = v12 - 1;
                    v11 = v11 - 1;
                    v12 = v13;
                } while (v12 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v7 + 8, 4) /* likely */;
            } else {
                v14 = v7 + 11;
                v15 = 3;
                do {
                    VCALL(a1, 1)(a1, v14, 1) /* likely */;
                    v16 = v15 - 1;
                    v14 = v14 - 1;
                    v15 = v16;
                } while (v15 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v7 + 12, 4) /* likely */;
            } else {
                v17 = v7 + 15;
                v18 = 3;
                do {
                    VCALL(a1, 1)(a1, v17, 1) /* likely */;
                    v19 = v18 - 1;
                    v17 = v17 - 1;
                    v18 = v19;
                } while (v18 > -1);
            }
            VCALL(a1, 1)(a1, v7 + 16, 1) /* likely */;
            v20 = v7 + 20;
            if ((int32_t)a1->f0x8_32 > 505) {
                if (a1->f0x50_32 == 0) {
                    VCALL(a1, 1)(a1, v20, 4) /* likely */;
                } else {
                    v21 = v7 + 23;
                    v22 = 3;
                    do {
                        VCALL(a1, 1)(a1, v21, 1) /* likely */;
                        v23 = v22 - 1;
                        v21 = v21 - 1;
                        v22 = v23;
                    } while (v22 > -1);
                }
            } else {
                *(uint32_u *)v20 = 0;
            }
            v24 = v6 + 1;
            v5 = v5 + 24;
            v6 = v24;
        } while (v6 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v25 = (uint64_t)&shadow_0[3];
            v26 = 3;
            do {
                VCALL(a1, 1)(a1, v25, 1) /* likely */;
                v27 = v26 - 1;
                v25 = v25 - 1;
                v26 = v27;
            } while (v26 > -1);
        }
        v28 = *(uint32_u *)shadow_0;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v28) {
            v29 = v28;
        } else {
            a2->f0xc_32 = v28;
            v30 = a2->f0x0_64;
            if (v30 != 0 || v28 >= 1) {
                a2->f0x0_64 = sub_140324c10(v30, (uint32_t)(v28 * 24), 8) /* likely */;
                v29 = *(uint32_u *)shadow_0;
            } else {
                v29 = v28;
            }
        }
        if (v29 < 1) {
            return a1;
        }
        v31 = 0;
        do {
            v32 = a2->f0x8_32;
            v33 = a2->f0xc_32;
            v34 = v32 + 1;
            a2->f0x8_32 = v34;
            if (v34 > v33) {
                v35 = sub_1402d7bd0((uint32_t)v34, (uint32_t)v33, 24);
                a2->f0xc_32 = v35;
                v36 = a2->f0x0_64;
                if (v36 != 0 || (int32_t)v35 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v36, (uint32_t)(v35 * 3) << 3, 8) /* likely */;
                }
            }
            v37 = (void *)(a2->f0x0_64 + (int64_t)v32 * 24);
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v37, 4) /* likely */;
            } else {
                v38 = v37 + 3;
                v39 = 3;
                do {
                    VCALL(a1, 1)(a1, v38, 1) /* likely */;
                    v40 = v39 - 1;
                    v38 = v38 - 1;
                    v39 = v40;
                } while (v39 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v37 + 4, 4) /* likely */;
            } else {
                v41 = v37 + 7;
                v42 = 3;
                do {
                    VCALL(a1, 1)(a1, v41, 1) /* likely */;
                    v43 = v42 - 1;
                    v41 = v41 - 1;
                    v42 = v43;
                } while (v42 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v37 + 8, 4) /* likely */;
            } else {
                v44 = v37 + 11;
                v45 = 3;
                do {
                    VCALL(a1, 1)(a1, v44, 1) /* likely */;
                    v46 = v45 - 1;
                    v44 = v44 - 1;
                    v45 = v46;
                } while (v45 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v37 + 12, 4) /* likely */;
            } else {
                v47 = v37 + 15;
                v48 = 3;
                do {
                    VCALL(a1, 1)(a1, v47, 1) /* likely */;
                    v49 = v48 - 1;
                    v47 = v47 - 1;
                    v48 = v49;
                } while (v48 > -1);
            }
            VCALL(a1, 1)(a1, v37 + 16, 1) /* likely */;
            v50 = v37 + 20;
            if ((int32_t)a1->f0x8_32 > 505) {
                if (a1->f0x50_32 == 0) {
                    VCALL(a1, 1)(a1, v50, 4) /* likely */;
                } else {
                    v51 = v37 + 23;
                    v52 = 3;
                    do {
                        VCALL(a1, 1)(a1, v51, 1) /* likely */;
                        v53 = v52 - 1;
                        v51 = v51 - 1;
                        v52 = v53;
                    } while (v52 > -1);
                }
            } else {
                *(uint32_u *)v50 = 0;
            }
            v54 = v31 + 1;
            v31 = v54;
        } while (v31 < *(int32_u *)shadow_0);
    }
    return a1;
}
