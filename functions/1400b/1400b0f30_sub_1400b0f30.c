/* sub_1400b0f30 @ 0x1400b0f30
 * 754 bytes, 39 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400b0f6a sub_1400c49b0
 *   0x1400b0f7c sub_140092130
 *   0x1400b0fa1 memcpy (import)
 *   0x1400b1064 free (import)
 * structure: 21 ifs, 0 switches, 5 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400b0f30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b0f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b0f30_0) == 44, "");

struct s_1400b0f30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b0f30_1) == 40, "");

// 0x1400b0f30 sub_1400b0f30 (754 bytes)
// likely: the result (heuristic)
struct s_1400b0f30_0 *sub_1400b0f30(struct s_1400b0f30_0 *a1, struct s_1400b0f30_1 *a2)
{
    uint64_t v1, v2, v4, v6, v8, v9, v10, v11, v12, v14, v15, v16, v17, v19, v20, v21, v31, v36, v37,
        v38, v39, v41, v42;
    void *v3, *v5, *v7, *v13, *v22, *v23, *v24, *v26, *v28, *v32, *v33, *v34, *v40, *v43, *v44, *v45,
        *v46, *v47;
    uint32_t v18;
    uint128_t v25, v27, v29, v30, v35;

    if ((void *)a1 == a2) {
        a1->f0x28_32 = 0;
        return a1;
    }
    v1 = a2->f0x18_64;
    v2 = a1->f0x18_64;
    v3 = (void *)a1->f0x20_64;
    v4 = v1 < v2 ? v1 : v2;
    if (v1 < v2) {
        sub_1400c49b0(v4);
        if (v4 == 0) {
            v5 = NULL;
        } else {
            v5 = (void *)sub_140092130(v4 << 3) /* likely */;
            v6 = v1 << 3;
            if (v6 != 0 && v3 != NULL && v5 != NULL) {
                memcpy(v5, v3, v6) /* likely */;
            }
        }
        v7 = v3 + (v2 << 3);
        v8 = v2 - 1;
        v9 = v2 & 7;
        if (v9 == 0) {
            if (v8 < 7) {
                free(v3, v2) /* likely */;
                v3 = v5;
                goto L_b18;
            }
        } else {
            v10 = 0;
            do {
                v7 = v7 - 8;
                *(uint64_u *)v7 = 0;
                v10 = v10 + 1;
            } while (v9 != v10);
            v2 = v2 - v10;
            if (v8 <= 6) {
                free(v3, v2) /* likely */;
                v3 = v5;
                goto L_b18;
            }
        }
        v11 = -v2;
        v12 = 0;
        do {
            v13 = v7 + (v12 << 3);
            *(uint64_u *)(v13 - 8) = 0;
            *(uint64_u *)(v13 - 16) = 0;
            *(uint64_u *)(v13 - 24) = 0;
            *(uint64_u *)(v13 - 32) = 0;
            *(uint64_u *)(v13 - 40) = 0;
            *(uint64_u *)(v13 - 48) = 0;
            *(uint64_u *)(v13 - 56) = 0;
            *(uint64_u *)(v13 - 64) = 0;
            v12 = v12 - 8;
        } while (v11 != v12);
        free(v3, v11) /* likely */;
        v3 = v5;
    }
L_b18:
    a1->f0x20_64 = (uint64_t)v3;
    a1->f0x18_64 = v4;
    a1->f0x10_64 = 0x1fffffffffffffff;
    if (v4 == 0) {
        a1->f0x28_32 = 0;
        return a1;
    }
    v14 = a2->f0x20_64;
    if (v4 < 4) {
        v15 = 0;
    } else {
        v16 = v4 << 3;
        if ((uint64_t)v3 >= v14 + v16 || v14 >= (uint64_t)v3 + v16) {
            v15 = v4 & 0xfffffffffffffffc;
            v17 = (v15 - 4) >> 2;
            v18 = (uint32_t)(v17 + 1) & 1;
            if (v15 == 4) {
                if (v18 == 0) goto L_b35;
                v19 = 0;
            } else {
                v19 = 0;
                v20 = (uint64_t)v18 - 1 - v17;
                do {
                    v21 = v19 << 3;
                    v22 = (void *)(v14 + v21);
                    v23 = v3 + v21;
                    v24 = v23 + 16;
                    v25 = *(uint128_u *)v24 & *(uint128_u *)(v22 + 16);
                    v26 = v23 + 32;
                    v27 = *(uint128_u *)v26;
                    v28 = v23 + 48;
                    v29 = *(uint128_u *)v28;
                    *(uint128_u *)v23 = *(uint128_u *)v23 & *(uint128_u *)v22;
                    *(uint128_u *)v24 = v25;
                    v30 = *(uint128_u *)(v22 + 48) & v29;
                    *(uint128_u *)v26 = *(uint128_u *)(v22 + 32) & v27;
                    *(uint128_u *)v28 = v30;
                    v19 = v19 + 8;
                    v20 = v20 + 2;
                } while (v20 != 0);
                if (v18 == 0) goto L_b35;
            }
            v31 = v19 << 3;
            v32 = (void *)(v14 + v31);
            v33 = v3 + v31;
            v34 = v33 + 16;
            v35 = *(uint128_u *)v34 & *(uint128_u *)(v32 + 16);
            *(uint128_u *)v33 = *(uint128_u *)v33 & *(uint128_u *)v32;
            *(uint128_u *)v34 = v35;
        L_b35:
            if (v4 == v15) {
                a1->f0x28_32 = 0;
                return a1;
            }
        } else {
            v15 = 0;
        }
    }
    v36 = v4 & 3;
    if (v36 == 0) {
        v37 = v15;
    } else {
        v37 = v15;
        v38 = -v36;
        do {
            v39 = v37 << 3;
            v40 = v3 + v39;
            *(uint64_u *)v40 = *(uint64_u *)v40 & *(uint64_u *)(v14 + v39);
            v37 = v37 + 1;
            v38 = v38 + 1;
        } while (v38 != 0);
    }
    if (0xfffffffffffffffe - v15 - ~v4 >= 3) {
        v41 = v37 + 1;
        do {
            v42 = v41 << 3;
            v43 = (void *)(v14 + v42);
            v44 = v3 + v42;
            v45 = v44 - 8;
            *(uint64_u *)v45 = *(uint64_u *)v45 & *(uint64_u *)(v43 - 8);
            *(uint64_u *)v44 = *(uint64_u *)v44 & *(uint64_u *)v43;
            v46 = v44 + 8;
            *(uint64_u *)v46 = *(uint64_u *)v46 & *(uint64_u *)(v43 + 8);
            v47 = v44 + 16;
            *(uint64_u *)v47 = *(uint64_u *)v47 & *(uint64_u *)(v43 + 16);
            v41 = v41 + 4;
        } while (v4 + 1 != v41);
    }
    a1->f0x28_32 = 0;
    return a1;
}
