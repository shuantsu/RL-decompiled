/* sub_141739b90 @ 0x141739b90
 * 584 bytes, 51 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141739c6b sub_14173a7b0
 *   0x141739d32 sub_14173a6a0
 *   0x141739d3e sub_14173a7b0
 *   0x141739d6b sub_14173a6a0
 * structure: 31 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141739b90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417391c0_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_141739b90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_141739b90_1 * */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t f0x35_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739b90_1) == 54, "");

struct s_141739b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141739b90_1 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739b90_0) == 48, "");

// 0x141739b90 sub_141739b90 (584 bytes)
// likely: the result (heuristic)
void *sub_141739b90(struct s_141739b90_0 *a1, struct s_141739b90_1 *a2, void *a3)
{
    uint64_t v1, v2, v3, v5, v10, v11, v15, v16, v18, v20, v21, v25, v26, v28;
    bool v4, v8, v12, v17, v22, v27;
    struct s_141739b90_1 *v6, *v7, *v9;
    void *v13, *v14, *v19, *v24, *v30;
    uint32_t v23, v29;

    v1 = a2->f0x28_64;
    a2->f0x0_64 = 1;
    *(uint64_u *)((void *)a2 + v1 + 8) = 1;
    a2->f0x28_64 = v1;
    a2->f0x20_64 = 0;
    a2->f0x35_8 = 0;
    v2 = a2->f0x8_64;
    if (v2 >= 2) {
        do {
            v3 = a2->f0x8_64;
            v4 = v2 == v3;
            a2->f0x8_64 = v4 ? 1 : v3;
            if (v4) break;
            v2 = a2->f0x8_64;
        } while (v2 > 1);
    }
    if (v2 != 0) {
        if (v2 == 1) {
            v5 = a2->f0x28_64;
            a2->f0x0_64 = 0;
            *(uint64_u *)((void *)a2 + v5 + 8) = 0;
            a2->f0x20_64 = 0;
            a1->f0x28_64 = a1->f0x28_64 + 1;
            do {
                v6 = (struct s_141739b90_1 *)a1->f0x18_64;
                a2->f0x20_64 = (uint64_t)v6;
                v7 = (struct s_141739b90_1 *)a1->f0x18_64;
                v8 = v6 == v7;
                a1->f0x18_64 = v8 ? (uint64_t)a2 : (uint64_t)v7;
            } while ((uint64_t)v6 != (v8 ? (uint64_t)v6 : (uint64_t)v7));
            return NULL;
        }
        v9 = (void *)a2 - v2;
        v10 = v9->f0x0_64;
        if (v10 >= 2) {
            do {
                v11 = v9->f0x0_64;
                v12 = v10 == v11;
                v9->f0x0_64 = v12 ? 1 : v11;
                if (!v12) goto continue_141739c5b;
                if (v10 < 2) break;
                v1 = v1 + v2;
                v9->f0x35_8 = 1;
                v9->f0x28_64 = v1;
                v13 = (void *)v9 + 40;
                goto L_b15;
            continue_141739c5b:
                v10 = v9->f0x0_64;
            } while (v10 > 1);
        }
        a2->f0x8_64 = v2;
        sub_14173a7b0((void *)a1 + 24, a2);
        return NULL;
    }
    v9 = a2;
    v13 = (void *)a2 + 40;
L_b15:
    v14 = (void *)a2 + a2->f0x28_64;
    v15 = *(uint64_u *)v14;
    if (v15 >= 2) {
        do {
            v16 = *(uint64_u *)v14;
            v17 = v15 == v16;
            *(uint64_u *)v14 = v17 ? 1 : v16;
            if (v17) break;
            v15 = *(uint64_u *)v14;
        } while (v15 > 1);
    }
    if (v15 == 0) {
        *(uint64_u *)a3 = 0;
    } else {
        if (v15 != 2) {
            if (v15 != 1) {
                v18 = v15 + (uint64_t)v14;
                v19 = (void *)(v18 + 8);
                v20 = *(uint64_u *)v19;
                if (v20 >= 2) {
                    do {
                        v21 = *(uint64_u *)v19;
                        v22 = v20 == v21;
                        *(uint64_u *)v19 = v22 ? 1 : v21;
                        if (!v22) goto continue_141739cfc;
                        if (v20 < 2) break;
                        v23 = *(uint32_u *)(v14 + 48);
                        if (v23 != -1) {
                            if (*(uint8_t *)(v14 + 52) != 0) {
                                v24 = (void *)a1 + 0x3100;
                            } else {
                                v24 = (void *)a1 + 192;
                            }
                            sub_14173a6a0(v24, v23, v14);
                        }
                        v1 = v1 + v15;
                        v25 = *(uint64_u *)v18;
                        if (v25 < 2) {
                            *(uint64_u *)a3 = 0;
                            *(uint64_u *)v13 = v1;
                            return (void *)v9;
                        }
                        for (;;) {
                            v26 = *(uint64_u *)v18;
                            v27 = v25 == v26;
                            *(uint64_u *)v18 = v27 ? 1 : v26;
                            if (v27) break;
                            v25 = *(uint64_u *)v18;
                            if (v25 <= 1) {
                                *(uint64_u *)a3 = 0;
                                *(uint64_u *)v13 = v1;
                                return (void *)v9;
                            }
                        }
                        if (v25 < 2) {
                            *(uint64_u *)a3 = 0;
                            *(uint64_u *)v13 = v1;
                            return (void *)v9;
                        }
                        if (v25 != 2) {
                            v28 = 0;
                        } else {
                            v28 = *(uint64_u *)(v18 + 56);
                        }
                        *(uint64_u *)v18 = v25;
                        goto L_b49;
                    continue_141739cfc:
                        v20 = *(uint64_u *)v19;
                    } while (v20 > 1);
                }
                *(uint64_u *)v14 = v15;
            }
            if (v9->f0x35_8 == 0) {
                sub_14173a7b0((void *)a1 + 24, v9);
                return NULL;
            }
            v29 = v9->f0x30_32;
            v9->f0x35_8 = 0;
            if (v29 != -1) {
                if (v9->f0x34_8 != 0) {
                    v30 = (void *)a1 + 0x3100;
                } else {
                    v30 = (void *)a1 + 192;
                }
                sub_14173a6a0(v30, v29, v9);
            }
            sub_14173a7b0((void *)a1 + 24, v9);
            return NULL;
        }
        *(uint64_u *)v14 = v15;
        v28 = *(uint64_u *)(v14 + 56);
    L_b49:
        if (v28 == 0) {
            *(uint64_u *)a3 = 0;
        } else {
            *(uint64_u *)a3 = v28;
        }
    }
    *(uint64_u *)v13 = v1;
    return (void *)v9;
}
