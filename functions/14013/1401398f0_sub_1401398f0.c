/* sub_1401398f0 @ 0x1401398f0
 * 699 bytes, 35 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14013991e sub_1400c49b0
 *   0x14013992b sub_140092130
 *   0x140139950 memcpy (import)
 *   0x140139a04 free (import)
 *   0x140139a21 memset (import)
 * structure: 19 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1401398f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140138020_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1401398f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401398f0_1) == 32, "");

struct s_1401398f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401398f0_0) == 32, "");

// 0x1401398f0 sub_1401398f0 (699 bytes)
// likely: the result (heuristic)
struct s_1401398f0_0 *sub_1401398f0(struct s_1401398f0_0 *a1, struct s_1401398f0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v19, v20, v21, v31, v36, v37,
        v38, v39, v41;
    void *v3, *v6, *v11, *v22, *v23, *v24, *v26, *v28, *v32, *v33, *v34, *v40, *v42, *v43, *v44, *v45,
        *v46;
    uint32_t v18;
    uint128_t v25, v27, v29, v30, v35;

    v1 = a2->f0x10_64;
    v2 = a1->f0x10_64;
    if (v2 < v1) {
        v3 = (void *)a1->f0x18_64;
        sub_1400c49b0(v1);
        v4 = sub_140092130(v1 << 3) /* likely */;
        v5 = v2 << 3;
        if (v5 != 0 && v3 != NULL && v4 != 0) {
            memcpy(v4, v3, v5) /* likely */;
        }
        if (v2 != 0) {
            v6 = v3 + v5;
            v7 = v2 & 7;
            if (v7 == 0) {
                v8 = v2;
            } else {
                v9 = 0;
                do {
                    v6 = v6 - 8;
                    *(uint64_u *)v6 = 0;
                    v9 = v9 + 1;
                } while (v7 != v9);
                v8 = v2 - v9;
            }
            if (v2 - 1 >= 7) {
                v10 = 0;
                do {
                    v11 = v6 + (v10 << 3);
                    *(uint64_u *)(v11 - 8) = 0;
                    *(uint64_u *)(v11 - 16) = 0;
                    *(uint64_u *)(v11 - 24) = 0;
                    *(uint64_u *)(v11 - 32) = 0;
                    *(uint64_u *)(v11 - 40) = 0;
                    *(uint64_u *)(v11 - 48) = 0;
                    *(uint64_u *)(v11 - 56) = 0;
                    *(uint64_u *)(v11 - 64) = 0;
                    v10 = v10 - 8;
                } while (-v8 != v10);
            }
        }
        free(v3) /* likely */;
        a1->f0x18_64 = v4;
        v12 = a1->f0x10_64;
        memset(v4 + (v12 << 3), 0, (v1 - v12) << 3) /* likely */;
        a1->f0x10_64 = v1;
        v1 = a2->f0x10_64;
    }
    a1->f0x8_64 = 0x1fffffffffffffff;
    if (v1 == 0) {
        return a1;
    }
    v13 = a2->f0x18_64;
    v14 = a1->f0x18_64;
    if (v1 < 4) {
        v15 = 0;
    } else {
        v16 = v1 << 3;
        if (v14 >= v13 + v16 || v13 >= v14 + v16) {
            v15 = v1 & 0xfffffffffffffffc;
            v17 = (v15 - 4) >> 2;
            v18 = (uint32_t)(v17 + 1) & 1;
            if (v15 == 4) {
                if (v18 == 0) goto L_b31;
                v19 = 0;
            } else {
                v19 = 0;
                v20 = (uint64_t)v18 - 1 - v17;
                do {
                    v21 = v19 << 3;
                    v22 = (void *)(v13 + v21);
                    v23 = (void *)(v14 + v21);
                    v24 = v23 + 16;
                    v25 = *(uint128_u *)v24 ^ *(uint128_u *)(v22 + 16);
                    v26 = v23 + 32;
                    v27 = *(uint128_u *)v26;
                    v28 = v23 + 48;
                    v29 = *(uint128_u *)v28;
                    *(uint128_u *)v23 = *(uint128_u *)v23 ^ *(uint128_u *)v22;
                    *(uint128_u *)v24 = v25;
                    v30 = *(uint128_u *)(v22 + 48) ^ v29;
                    *(uint128_u *)v26 = *(uint128_u *)(v22 + 32) ^ v27;
                    *(uint128_u *)v28 = v30;
                    v19 = v19 + 8;
                    v20 = v20 + 2;
                } while (v20 != 0);
                if (v18 == 0) goto L_b31;
            }
            v31 = v19 << 3;
            v32 = (void *)(v13 + v31);
            v33 = (void *)(v14 + v31);
            v34 = v33 + 16;
            v35 = *(uint128_u *)v34 ^ *(uint128_u *)(v32 + 16);
            *(uint128_u *)v33 = *(uint128_u *)v33 ^ *(uint128_u *)v32;
            *(uint128_u *)v34 = v35;
        L_b31:
            if (v1 == v15) {
                return a1;
            }
        } else {
            v15 = 0;
        }
    }
    v36 = v1 & 3;
    if (v36 == 0) {
        v37 = v15;
    } else {
        v37 = v15;
        v38 = -v36;
        do {
            v39 = v37 << 3;
            v40 = (void *)(v14 + v39);
            *(uint64_u *)v40 = *(uint64_u *)v40 ^ *(uint64_u *)(v13 + v39);
            v37 = v37 + 1;
            v38 = v38 + 1;
        } while (v38 != 0);
    }
    if (v1 - 1 - v15 >= 3) {
        do {
            v41 = v37 << 3;
            v42 = (void *)(v13 + v41);
            v43 = (void *)(v14 + v41);
            *(uint64_u *)v43 = *(uint64_u *)v43 ^ *(uint64_u *)v42;
            v44 = v43 + 8;
            *(uint64_u *)v44 = *(uint64_u *)v44 ^ *(uint64_u *)(v42 + 8);
            v45 = v43 + 16;
            *(uint64_u *)v45 = *(uint64_u *)v45 ^ *(uint64_u *)(v42 + 16);
            v46 = v43 + 24;
            *(uint64_u *)v46 = *(uint64_u *)v46 ^ *(uint64_u *)(v42 + 24);
            v37 = v37 + 4;
        } while (v1 != v37);
    }
    return a1;
}
