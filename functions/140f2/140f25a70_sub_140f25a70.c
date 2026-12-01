/* sub_140f25a70 @ 0x140f25a70
 * 951 bytes, 65 blocks, 264 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f25a91 sub_140f4c950
 *   0x140f25a9b sub_1403378d0
 *   0x140f25ae1 (indirect)
 *   0x140f25aee sub_140f10f40
 *   0x140f25b48 sub_140e9d600
 *   0x140f25b86 (indirect)
 *   0x140f25c5b (indirect)
 *   0x140f25d2c sub_140e9d320
 *   0x140f25d65 (indirect)
 * structure: 46 ifs, 0 switches, 10 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f25a70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9d600_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140f25a70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25a70_2) == 108, "");

struct s_140f25a70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint8_t _pad_0xc8[56];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25a70_1) == 268, "");

struct s_140f25a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25a70_0) == 144, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f25a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f25a70_33 * */
    uint8_t _pad_0x68[152];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25a70_32) == 264, "");

struct s_140f25a70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25a70_33) == 188, "");

struct s_140f25a70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25a70_34) == 140, "");

struct s_140f25a70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25a70_35) == 140, "");

// 0x140f25a70 sub_140f25a70 (951 bytes)
// likely: the result (heuristic)
int32_t sub_140f25a70(struct s_140f25a70_0 *a1, struct s_140f25a70_1 *a2, struct s_140f25a70_2 *a3)
{
    struct s_140f25a70_32 *v1;
    struct s_140f25a70_33 *v2;
    void *v3, *v5, *v9, *v12, *v13, *v14, *v19, *v25, *v26, *v28, *v29, *v30, *v35, *v41, *v46, *v52;
    uint64_t v4, v6, v7, v8, v17, v21, v23, v24, v33, v37, v39, v40, v44, v48, v50, v51;
    struct s_140f25a70_34 *v10;
    uint32_t v11, v18, v22, v34, v38, v45, v49;
    int32_t v15, v16, v20, v31, v32, v36, v42, v43, v47;
    struct s_140f25a70_35 *v27;

    v1 = (struct s_140f25a70_32 *)sub_1403378d0(sub_140f4c950(), 0);
    if (a1->f0x60_64 == v1->f0x100_64) {
        v2 = (struct s_140f25a70_33 *)v1->f0x60_64;
        v3 = (void *)v2->f0xb0_64;
        v4 = ((int64_t)(int32_t)v2->f0xb8_32 << 4) + (uint64_t)v3;
        if ((uint64_t)v3 == v4) {
            return 0;
        }
        for (;;) {
            if (*(uint64_u *)(v3 + 8) != (uint64_t)a1) goto continue_b12;
            v5 = *(ptr_u *)v3;
            if (v5 == NULL) goto continue_b12;
            v6 = VCALL(v5, 78)(v5) /* likely */;
            if ((uint32_t)sub_140f10f40(a2, (uint32_t)v6) != 0) break;
            v7 = a3->f0x60_64;
            v8 = v7 + ((int64_t)(int32_t)a3->f0x68_32 << 2);
            if (v7 >= v8) goto continue_b12;
            v9 = (void *)v7;
            while (*(uint32_u *)v9 != (uint32_t)v6) {
                v9 = v9 + 4;
                if ((uint64_t)v9 >= v8) goto continue_b12;
            }
            if ((uint32_t)(((uint64_t)v9 - v7) >> 2) != -1) break;
        continue_b12:
            v3 = v3 + 16;
            if ((uint64_t)v3 == v4) {
                return 0;
            }
        }
    }
    v10 = (struct s_140f25a70_34 *)sub_140e9d600(a1);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v12 = (void *)v10->f0x80_64;
        v13 = v12 + ((int64_t)(int32_t)v10->f0x88_32 << 3);
        v11 = 0;
        while (v12 != v13) {
            v14 = *(ptr_u *)v12;
            if (v14 == NULL) goto continue_b29;
            v15 = (uint32_t)VCALL(v14, 78)(v14) /* likely */;
            v16 = a2->f0x108_32;
            if (v16 != 0) {
                v17 = a2->f0x100_64;
                v18 = *(uint32_u *)(((v17 == 0 ? (uint64_t)a2 + 248 : 0) | v17) + ((((int64_t)v16 - 1) & v15) << 2));
                if (v18 != -1) {
                    v19 = (void *)a2->f0xc0_64;
                    v20 = v18;
                    for (;;) {
                        v21 = (int64_t)v20 * 96 + (uint64_t)v19;
                        if (*(uint32_u *)v21 == (uint32_t)v15) break;
                        v22 = *(uint32_u *)(v21 + 88);
                        if (v22 == -1) goto L_b24;
                        v20 = v22;
                    }
                    if ((v21 == 0 ? 0 : v21 + 8) != 0) {
                        return 1;
                    }
                }
            }
        L_b24:
            v23 = a3->f0x60_64;
            v24 = v23 + ((int64_t)(int32_t)a3->f0x68_32 << 2);
            if (v23 >= v24) {
                v11 = 1;
                goto continue_b29;
            }
            v25 = (void *)v23;
            while (*(uint32_u *)v25 != (uint32_t)v15) {
                v25 = v25 + 4;
                if ((uint64_t)v25 >= v24) {
                    v11 = 1;
                    goto continue_b29;
                }
            }
            if ((uint32_t)(((uint64_t)v25 - v23) >> 2) != -1) {
                return 1;
            }
            v11 = 1;
        continue_b29:
            v12 = v12 + 8;
        }
    }
    v26 = (void *)a1->f0x88_64;
    if (v26 == NULL) {
        v27 = (struct s_140f25a70_35 *)sub_140e9d320(a1);
        if (v27 == NULL) {
            return (uint32_t)(v11 == 0);
        }
        v28 = (void *)v27->f0x80_64;
        v29 = v28 + ((int64_t)(int32_t)v27->f0x88_32 << 3);
        if (v28 == v29) {
            return (uint32_t)(v11 == 0);
        }
        do {
            v30 = *(ptr_u *)v28;
            if (v30 == NULL) goto continue_b61;
            v31 = (uint32_t)VCALL(v30, 78)(v30) /* likely */;
            v32 = a2->f0x108_32;
            if (v32 != 0) {
                v33 = a2->f0x100_64;
                v34 = *(uint32_u *)(((v33 == 0 ? (uint64_t)a2 + 248 : 0) | v33) + ((((int64_t)v32 - 1) & v31) << 2));
                if (v34 != -1) {
                    v35 = (void *)a2->f0xc0_64;
                    v36 = v34;
                    for (;;) {
                        v37 = (int64_t)v36 * 96 + (uint64_t)v35;
                        if (*(uint32_u *)v37 == (uint32_t)v31) break;
                        v38 = *(uint32_u *)(v37 + 88);
                        if (v38 == -1) goto L_b56;
                        v36 = v38;
                    }
                    if ((v37 == 0 ? 0 : v37 + 8) != 0) {
                        return 1;
                    }
                }
            }
        L_b56:
            v39 = a3->f0x60_64;
            v40 = v39 + ((int64_t)(int32_t)a3->f0x68_32 << 2);
            if (v39 >= v40) {
                v11 = 1;
                goto continue_b61;
            }
            v41 = (void *)v39;
            while (*(uint32_u *)v41 != (uint32_t)v31) {
                v41 = v41 + 4;
                if ((uint64_t)v41 >= v40) {
                    v11 = 1;
                    goto continue_b61;
                }
            }
            if ((uint32_t)(((uint64_t)v41 - v39) >> 2) != -1) {
                return 1;
            }
            v11 = 1;
        continue_b61:
            v28 = v28 + 8;
        } while (v28 != v29);
    } else {
        v42 = (uint32_t)VCALL(v26, 78)(v26) /* likely */;
        v43 = a2->f0x108_32;
        if (v43 != 0) {
            v44 = a2->f0x100_64;
            v45 = *(uint32_u *)(((v44 == 0 ? (uint64_t)a2 + 248 : 0) | v44) + ((((int64_t)v43 - 1) & v42) << 2));
            v46 = (void *)a2->f0xc0_64;
            v47 = v45;
            while (v47 != -1) {
                v48 = (int64_t)v47 * 96 + (uint64_t)v46;
                if (*(uint32_u *)v48 == (uint32_t)v42) {
                    if ((v48 == 0 ? 0 : v48 + 8) == 0) break;
                    return 1;
                }
                v49 = *(uint32_u *)(v48 + 88);
                v47 = v49;
            }
        }
        v50 = a3->f0x60_64;
        v51 = v50 + ((int64_t)(int32_t)a3->f0x68_32 << 2);
        if (v50 >= v51) {
            v11 = 1;
        } else {
            v52 = (void *)v50;
            while (*(uint32_u *)v52 != (uint32_t)v42) {
                v52 = v52 + 4;
                if ((uint64_t)v52 >= v51) {
                    v11 = 1;
                    return (uint32_t)(v11 == 0);
                }
            }
            if ((uint32_t)(((uint64_t)v52 - v50) >> 2) != -1) {
                return 1;
            }
            v11 = 1;
        }
    }
    return (uint32_t)(v11 == 0);
}
