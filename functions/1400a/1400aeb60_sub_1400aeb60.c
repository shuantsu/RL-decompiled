/* sub_1400aeb60 @ 0x1400aeb60
 * 540 bytes, 32 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400aebe4 sub_1400a1ae0
 *   0x1400aec3a sub_1400c49b0
 *   0x1400aec46 sub_140092130
 *   0x1400aec66 memcpy (import)
 *   0x1400aed14 free (import)
 *   0x1400aed33 memset (import)
 * structure: 19 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251de50 g_14251de50 arg
 * interface:
 *   signature: i64@rax sub_1400aeb60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400aeb60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400aeb60_0) == 44, "");

// 0x1400aeb60 sub_1400aeb60 (540 bytes)
// likely: the result (heuristic)
struct s_1400aeb60_0 *sub_1400aeb60(struct s_1400aeb60_0 *a1)
{
    uint64_t v1, v3, v4, v7, v8, v9, v10, v11, v13, v14, v15, v16, v18, v19, v22, v23, v24;
    void *v2, *v6, *v12, *v17, *v21;
    uint32_t v5, v20;

    v1 = a1->f0x18_64;
    v2 = (void *)a1->f0x20_64;
    v3 = *(uint64_u *)v2;
    if (a1->f0x28_32 != 1) {
        *(uint64_u *)v2 = v3 + 1;
        if (v3 != -1) {
            return a1;
        }
        if (v1 >= 2) {
            v4 = 1;
            v5 = 2;
            do {
                v6 = v2 + (v4 << 3);
                v7 = *(uint64_u *)v6;
                *(uint64_u *)v6 = v7 + 1;
                if (v7 != -1) {
                    return a1;
                }
                v4 = v5;
                v5 = v5 + 1;
            } while (v1 > v4);
        }
        v8 = a1->f0x18_64;
        v9 = v8 << 1;
        if (v8 >= v9) {
            v9 = v8;
        } else {
            sub_1400c49b0(v9);
            v10 = sub_140092130(v8 << 4) /* likely */;
            v11 = v8 << 3;
            if (v11 != 0 && v10 != 0) {
                memcpy(v10, v2, v11) /* likely */;
            }
            if (v8 != 0) {
                v12 = v2 + v11;
                v13 = v8 & 7;
                if (v13 == 0) {
                    v14 = v8;
                } else {
                    v15 = 0;
                    do {
                        v12 = v12 - 8;
                        *(uint64_u *)v12 = 0;
                        v15 = v15 + 1;
                    } while (v13 != v15);
                    v14 = v8 - v15;
                }
                if (v8 - 1 >= 7) {
                    v16 = 0;
                    do {
                        v17 = v12 + (v16 << 3);
                        *(uint64_u *)(v17 - 8) = 0;
                        *(uint64_u *)(v17 - 16) = 0;
                        *(uint64_u *)(v17 - 24) = 0;
                        *(uint64_u *)(v17 - 32) = 0;
                        *(uint64_u *)(v17 - 40) = 0;
                        *(uint64_u *)(v17 - 48) = 0;
                        *(uint64_u *)(v17 - 56) = 0;
                        *(uint64_u *)(v17 - 64) = 0;
                        v16 = v16 - 8;
                    } while (-v14 != v16);
                }
            }
            free(v2) /* likely */;
            a1->f0x20_64 = v10;
            v18 = a1->f0x18_64;
            memset(v10 + (v18 << 3), 0, (v9 - v18) << 3) /* likely */;
            a1->f0x18_64 = v9;
            v2 = (void *)a1->f0x20_64;
        }
        a1->f0x10_64 = 0x1fffffffffffffff;
        *(uint64_u *)(v2 + ((v9 & 0x3ffffffffffffffe) << 2)) = 1;
    } else {
        *(uint64_u *)v2 = v3 - 1;
        if (v1 >= 2) {
            if (v3 == 0) {
                v19 = 1;
                v20 = 2;
                do {
                    v21 = v2 + (v19 << 3);
                    v22 = *(uint64_u *)v21;
                    *(uint64_u *)v21 = v22 - 1;
                    if (v22 != 0) break;
                    v19 = v20;
                    v20 = v20 + 1;
                } while (v1 > v19);
            }
        }
        v23 = a1->f0x18_64;
        for (;;) {
            if (v23 == 0) break;
            v24 = v23 - 1;
            if (*(uint64_u *)(v2 + (v23 << 3) - 8) != 0) {
                if ((uint32_t)v24 == -1) break;
                return a1;
            }
            v23 = v24;
        }
        sub_1400a1ae0(a1, &g_14251de50);
    }
    return a1;
}
