/* sub_140f367e0 @ 0x140f367e0
 * 547 bytes, 38 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f36826 sub_140ea9b40
 *   0x140f368a3 sub_1402d4070
 *   0x140f36945 memmove (import)
 *   0x140f3698a sub_140324820
 *   0x140f369aa sub_140324820
 * structure: 20 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f367e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f367e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ea9b40_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f367e0_0) == 12, "");

struct s_140f367e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f367e0_1) == 66, "");

struct s_140ea9b40_0; /* likely: accessed elsewhere (types.h) */

// 0x140f367e0 sub_140f367e0 (547 bytes)
// likely: the result (heuristic)
int32_t sub_140f367e0(struct s_140f367e0_0 *a1, struct s_140f367e0_1 *a2)
{
    int32_t v1, v3, v5, v6, v14;
    uint32_t v2, v11, v23, v24;
    int64_t v4, v7, v15;
    uint64_t v8, v9, v12, v13, v16, v17, v18, v20, v22;
    uint8_t v10;
    void *v19, *v21;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = (uint32_t)sub_140ea9b40(a1->f0x0_64, a2) == 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        do {
            v6 = v3 + 1;
            v7 = v4 + 1;
            v8 = v7 * 88;
            while (v7 < v1) {
                v9 = a1->f0x0_64 + v8;
                v10 = *(uint8_t *)(v9 + 64);
                if (v10 != a2->f0x40_8) {
                    v11 = 0;
                } else if (*(uint8_t *)(v9 + 65) != a2->f0x41_8) {
                    v11 = 0;
                } else if (v10 == 2 || v10 == 3) {
                    if (*(uint64_u *)v9 == 0 || a2->f0x0_64 == 0) {
                        v12 = *(uint64_u *)(v9 + 8);
                        if (v12 == 0) {
                            v11 = *(uint64_u *)v9 == a2->f0x0_64;
                        } else {
                            v13 = a2->f0x8_64;
                            if (v13 == 0) {
                                v11 = *(uint64_u *)v9 == a2->f0x0_64;
                            } else if (v12 != v13) {
                                v11 = 0;
                            } else if (*(uint64_u *)(v9 + 16) != a2->f0x10_64) {
                                v11 = 0;
                            } else {
                                v11 = 1;
                            }
                        }
                    } else {
                        v11 = *(uint64_u *)v9 == a2->f0x0_64;
                    }
                } else if (v10 != 11) {
                    v11 = *(uint64_u *)v9 == a2->f0x0_64;
                } else {
                    v11 = (uint32_t)sub_1402d4070(v9 + 48, (void *)a2 + 48);
                }
                if (v2 != (v11 == 0)) break;
                v6 = v6 + 1;
                v7 = v7 + 1;
                v8 = v8 + 88;
            }
            v14 = v6 - v3;
            if (v2 == 0) {
                v15 = v6;
                if (v4 < v15) {
                    v16 = v4 * 88;
                    v17 = v15 - v4;
                    do {
                        v18 = v16 + a1->f0x0_64;
                        *(uint64_u *)(v18 + 80) = 0;
                        v19 = (void *)(v18 + 72);
                        v20 = *(uint64_u *)v19;
                        if (v20 != 0) {
                            sub_140324820(v20) /* likely */;
                            *(uint64_u *)v19 = 0;
                        }
                        *(uint64_u *)(v18 + 56) = 0;
                        v21 = (void *)(v18 + 48);
                        v22 = *(uint64_u *)v21;
                        if (v22 != 0) {
                            sub_140324820(v22) /* likely */;
                            *(uint64_u *)v21 = 0;
                        }
                        v16 = v16 + 88;
                        v17 = v17 - 1;
                    } while (v17 != 0);
                }
                v23 = v5;
            } else {
                if (v5 != v3) {
                    memmove((int64_t)v5 * 88 + a1->f0x0_64, (int64_t)v3 * 88 + a1->f0x0_64, (int64_t)v14 * 88, 0) /* likely */;
                }
                v5 = v5 + v14;
                v23 = v5;
            }
            v3 = v6;
            v4 = v7;
            v2 = v2 ^ 1;
        } while (v4 < v1);
        a1->f0x8_32 = v23;
        v24 = v1 - v23;
    } else {
        v24 = 0;
    }
    return v24;
}
