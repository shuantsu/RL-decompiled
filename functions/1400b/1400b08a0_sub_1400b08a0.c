/* sub_1400b08a0 @ 0x1400b08a0
 * 791 bytes, 46 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400b0988 sub_1400c49b0
 *   0x1400b0995 sub_140092130
 *   0x1400b09ba memcpy (import)
 *   0x1400b0a64 free (import)
 *   0x1400b0a81 memset (import)
 *   0x1400b0ae6 memset (import)
 * structure: 23 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff940 g_141fff940 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_1400b08a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b08a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b08a0_0) == 40, "");

// 0x1400b08a0 sub_1400b08a0 (791 bytes)
// likely: the result (heuristic)
struct s_1400b08a0_0 *sub_1400b08a0(struct s_1400b08a0_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v10, v11, v12, v13, v15, v16, v17, v18, v20, v22, v23, v24, v25,
        v26, v27, v28, v30, v31, v33;
    void *v2, *v14, *v19, *v29;
    uint32_t v8, v9, v21;
    uint8_t v32;
    uint64_t local_48;

    v1 = a1->f0x18_64;
    v2 = (void *)a1->f0x20_64;
    v3 = v1;
    for (;;) {
        if (v3 == 0) break;
        if (*(uint64_u *)(v2 + (v3 << 3) - 8) == 0) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    v4 = (uint32_t)v3;
    local_48 = v4;
    v5 = ((a2 + 63) >> 6) + v4;
    if (v5 > 8) {
        if (v5 > 16) {
            if (v5 > 32) {
                if (v5 > 64) {
                    v6 = 0;
                    v7 = 64;
                    do {
                        v8 = v6 + v7;
                        v9 = v8 >> 1;
                        if ((v5 - 1) >> ((uint8_t)(v8 >> 1) & 0x3f) == 0) {
                            v7 = v9;
                        } else {
                            v6 = v9;
                        }
                    } while ((uint32_t)v7 - (uint32_t)v6 > 1);
                    v10 = (uint64_t)1 << ((uint8_t)v7 & 0x3f);
                } else {
                    v10 = 64;
                }
            } else {
                v10 = 32;
            }
        } else {
            v10 = 16;
        }
    } else {
        v10 = *(uint32_u *)(g_141fff940 + (v5 << 2));
    }
    v11 = a2 >> 6;
    if (v1 < v10) {
        sub_1400c49b0(v10);
        v12 = sub_140092130(v10 << 3) /* likely */;
        v13 = v1 << 3;
        if (v13 != 0 && v2 != NULL && v12 != 0) {
            memcpy(v12, v2, v13) /* likely */;
        }
        if (v1 != 0) {
            v14 = v2 + v13;
            v15 = v1 & 7;
            if (v15 == 0) {
                v16 = v1;
            } else {
                v17 = 0;
                do {
                    v14 = v14 - 8;
                    *(uint64_u *)v14 = 0;
                    v17 = v17 + 1;
                } while (v15 != v17);
                v16 = v1 - v17;
            }
            if (v1 - 1 >= 7) {
                v18 = 0;
                do {
                    v19 = v14 + (v18 << 3);
                    *(uint64_u *)(v19 - 8) = 0;
                    *(uint64_u *)(v19 - 16) = 0;
                    *(uint64_u *)(v19 - 24) = 0;
                    *(uint64_u *)(v19 - 32) = 0;
                    *(uint64_u *)(v19 - 40) = 0;
                    *(uint64_u *)(v19 - 48) = 0;
                    *(uint64_u *)(v19 - 56) = 0;
                    *(uint64_u *)(v19 - 64) = 0;
                    v18 = v18 - 8;
                } while (-v16 != v18);
            }
        }
        free(v2) /* likely */;
        a1->f0x20_64 = v12;
        v20 = a1->f0x18_64;
        memset(v12 + (v20 << 3), 0, (v10 - v20) << 3) /* likely */;
        a1->f0x18_64 = v10;
        v2 = (void *)a1->f0x20_64;
    }
    v21 = (uint32_t)a2 & 0x3f;
    a1->f0x10_64 = 0x1fffffffffffffff;
    if (v11 != 0) {
        v22 = v4 + v11 - 1;
        v23 = (v4 << 3) - 8;
        while (v22 >= v11) {
            *(uint64_u *)(v2 + (v22 << 3)) = *(uint64_u *)(v2 + v23);
            v22 = v22 - 1;
            v23 = v23 - 8;
        }
        memset(v2, 0, v11 << 3) /* likely */;
        v2 = (void *)a1->f0x20_64;
    }
    if (v21 == 0) {
        return a1;
    }
    v24 = ((uint64_t)v21 + 63) >> 6;
    if (v4 == -v24) {
        return a1;
    }
    v25 = v4 + v24;
    if (v25 != 1) {
        v26 = 0;
        v27 = 0;
        do {
            v28 = (uint64_t)v2 + (v11 << 3) + 8 + (v26 << 3);
            v29 = (void *)(v28 - 8);
            v30 = *(uint64_u *)v29;
            v31 = *(uint64_u *)v28;
            v32 = (uint8_t)(64 - v21) & 0x3f;
            *(uint64_u *)v29 = shl64(v30, (uint8_t)v21) | v27;
            v27 = lshr64(v31, v32);
            *(uint64_u *)v28 = shl64(v31, (uint8_t)v21) | lshr64(v30, v32);
            v26 = v26 + 2;
        } while (v25 - ((uint32_t)v25 & 1) != v26);
    } else {
        v26 = 0;
        v27 = 0;
    }
    if (((uint8_t)v25 & 1) != 0) {
        v33 = (uint64_t)v2 + (v11 << 3) + (v26 << 3);
        *(uint64_u *)v33 = shl64(*(uint64_u *)v33, (uint8_t)v21) | v27;
    }
    return a1;
}
