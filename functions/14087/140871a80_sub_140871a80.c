/* sub_140871a80 @ 0x140871a80
 * 474 bytes, 50 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140871aee _wcsicmp (import)
 *   0x140871b5e _wcsicmp (import)
 *   0x140871bbf _wcsicmp (import)
 *   0x140871c1e _wcsicmp (import)
 * structure: 24 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140871a80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140871a80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140871a80_1) == 12, "");

struct s_140871a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140871a80_0) == 300, "");

// 0x140871a80 sub_140871a80 (474 bytes)
// likely: the result (heuristic)
int32_t sub_140871a80(struct s_140871a80_0 *a1, struct s_140871a80_1 *a2, uint32_t a3)
{
    uint64_t v1, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v23, v24;
    uint32_t v2;
    void *v3, *v5, *v9, *v11, *v15, *v17, *v21;
    int32_t v7, v13, v19, v25;

    if (a3 != 0) {
        if (a3 != 1) {
            if (a3 != 2) {
                if (a3 != 3) {
                    return 0xffffffff;
                }
                if ((int32_t)a1->f0x128_32 < 1) {
                    return 0xffffffff;
                }
                v1 = 0;
                v2 = 0;
                do {
                    v3 = (void *)a1->f0x120_64;
                    if (a2->f0x8_32 == 0) {
                        v4 = (uint64_t)&g_141a682c0;
                    } else {
                        v4 = a2->f0x0_64;
                    }
                    v5 = v3 + v1;
                    if (*(uint32_u *)(v5 + 32) == 0) {
                        v6 = (uint64_t)&g_141a682c0;
                    } else {
                        v6 = *(uint64_u *)(v5 + 24);
                    }
                    if ((uint32_t)_wcsicmp(v6, v4) /* likely */ == 0) {
                        return v2;
                    }
                    v7 = v2 + 1;
                    v1 = v1 + 56;
                    v2 = v7;
                } while ((int32_t)v2 < (int32_t)a1->f0x128_32);
            } else {
                if ((int32_t)a1->f0x118_32 < 1) {
                    return 0xffffffff;
                }
                v8 = 0;
                v2 = 0;
                do {
                    v9 = (void *)a1->f0x110_64;
                    if (a2->f0x8_32 == 0) {
                        v10 = (uint64_t)&g_141a682c0;
                    } else {
                        v10 = a2->f0x0_64;
                    }
                    v11 = v9 + v8;
                    if (*(uint32_u *)(v11 + 32) == 0) {
                        v12 = (uint64_t)&g_141a682c0;
                    } else {
                        v12 = *(uint64_u *)(v11 + 24);
                    }
                    if ((uint32_t)_wcsicmp(v12, v10) /* likely */ == 0) {
                        return v2;
                    }
                    v13 = v2 + 1;
                    v8 = v8 + 88;
                    v2 = v13;
                } while ((int32_t)v2 < (int32_t)a1->f0x118_32);
            }
        } else {
            if ((int32_t)a1->f0x108_32 < 1) {
                return 0xffffffff;
            }
            v14 = 0;
            v2 = 0;
            do {
                v15 = (void *)a1->f0x100_64;
                if (a2->f0x8_32 == 0) {
                    v16 = (uint64_t)&g_141a682c0;
                } else {
                    v16 = a2->f0x0_64;
                }
                v17 = v15 + v14;
                if (*(uint32_u *)(v17 + 24) == 0) {
                    v18 = (uint64_t)&g_141a682c0;
                } else {
                    v18 = *(uint64_u *)(v17 + 16);
                }
                if ((uint32_t)_wcsicmp(v18, v16) /* likely */ == 0) {
                    return v2;
                }
                v19 = v2 + 1;
                v14 = v14 + 72;
                v2 = v19;
            } while ((int32_t)v2 < (int32_t)a1->f0x108_32);
        }
    } else {
        if ((int32_t)a1->f0xf8_32 < 1) {
            return 0xffffffff;
        }
        v20 = 0;
        v2 = 0;
        do {
            v21 = (void *)a1->f0xf0_64;
            if (a2->f0x8_32 == 0) {
                v22 = (uint64_t)&g_141a682c0;
            } else {
                v22 = a2->f0x0_64;
            }
            v23 = v20 + (uint64_t)v21;
            if (*(uint32_u *)(v23 + 8) == 0) {
                v24 = (uint64_t)&g_141a682c0;
            } else {
                v24 = *(uint64_u *)v23;
            }
            if ((uint32_t)_wcsicmp(v24, v22) /* likely */ == 0) {
                return v2;
            }
            v25 = v2 + 1;
            v20 = v20 + 64;
            v2 = v25;
        } while ((int32_t)v2 < (int32_t)a1->f0xf8_32);
    }
    return 0xffffffff;
}
