/* sub_140c2dee0 @ 0x140c2dee0
 * 647 bytes, 39 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2df69 _wcsnicmp (import)
 *   0x140c2dfa7 sub_140324c10
 *   0x140c2dfda sub_1402d97d0
 *   0x140c2e04d sub_140324c10
 *   0x140c2e06a sub_140324e20
 *   0x140c2e0a5 sub_1403963c0
 *   0x140c2e0e3 sub_140324820
 *   0x140c2e103 sub_140324820
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140c2dee0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c2dee0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2dee0_2) == 12, "");

struct s_140c2dee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2dee0_0) == 44, "");

struct s_140c2dee0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2dee0_1) == 16, "");

struct s_140c2dee0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2dee0_32) == 6, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140c2dee0 sub_140c2dee0 (647 bytes)
// likely: the result (heuristic)
struct s_140c2dee0_1 *sub_140c2dee0(struct s_140c2dee0_0 *a1, struct s_140c2dee0_1 *a2, struct s_140c2dee0_2 *a3)
{
    uint64_t v1, v3, v10, v12, v14, v19, v20, v25;
    int32_t v2, v4, v7, v9, v15, v18, v23, v24, v26;
    void *v5, *v11;
    uint32_t v6, v16, v21, v22, v27;
    bool v8, v17;
    struct s_140c2dee0_32 *v13;
    uint8_t local_70[8];
    uint8_t local_60[8];
    uint8_t local_50[8];

    if ((int32_t)a1->f0x28_32 >= 1) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        v4 = 0;
        do {
            v5 = (void *)(a1->f0x20_64 + v1);
            v6 = a3->f0x8_32;
            v7 = v6 - 1;
            v8 = v6 == 0;
            if ((v8 ? 0 : v7) < 1) goto continue_b35;
            if (v8) {
                v9 = 0;
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v9 = v7;
                v10 = a3->f0x0_64;
            }
            v11 = v5 + 8;
            if (*(uint32_u *)v11 == 0) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = *(uint64_u *)v5;
            }
            if ((uint32_t)_wcsnicmp(v12, v10, (int64_t)v9, 0) /* likely */ == 0) {
                *(uint64_u *)local_70 = 0;
                *(uint32_u *)local_50 = 3;
                *(uint32_u *)&local_50[4] = 3;
                v13 = (struct s_140c2dee0_32 *)sub_140324c10(0, 6, 8) /* likely */;
                v13->f0x0_32 = 0x20003a;
                v13->f0x4_16 = 0;
                v14 = sub_1402d97d0(v5, v13, 0, 0, 0xffffffff);
                if ((int32_t)v14 > -1) {
                    v15 = v14 + 2;
                    v16 = *(uint32_u *)v11;
                    v17 = v16 == 0;
                    v18 = v17 ? 0 : v16 - 1;
                    if (v15 < 0 || v15 > v18) {
                        if (v17) {
                            v19 = (uint64_t)&g_141a682c0;
                        } else {
                            v19 = *(uint64_u *)v5;
                        }
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v15, 0x7fffffff, v19, v18) /* likely */;
                        v20 = 0;
                        v21 = 0;
                        v22 = 0;
                    } else {
                        v23 = v18 - v15;
                        v24 = v23 < 2147483647 ? v23 : 2147483647;
                        if (v17) {
                            v25 = (uint64_t)&g_141a682c0;
                        } else {
                            v25 = *(uint64_u *)v5;
                        }
                        v26 = v24 == 0 ? 0 : v24 + 1;
                        *(uint32_u *)local_60 = v26;
                        *(uint32_u *)&local_60[4] = v26;
                        if (v26 < 1) {
                            v20 = 0;
                        } else {
                            v20 = sub_140324c10(0, (uint32_t)(v26 << 1), 8) /* likely */;
                        }
                        if (v26 != 0) {
                            sub_140324e20(v20, v25 + ((int64_t)v15 << 1), (uint32_t)v26) /* likely */;
                        }
                        v21 = v26;
                        v22 = v26;
                    }
                    *(uint32_u *)local_70 = v21;
                    *(uint32_u *)&local_70[4] = v22;
                    *(uint64_u *)local_60 = 0;
                    v27 = 1;
                    v2 = v4;
                } else {
                    v27 = 0;
                    v20 = 0;
                    v21 = 0;
                    v22 = 0;
                }
                *(uint64_u *)local_50 = 0;
                if (v13 != NULL) {
                    sub_140324820(v13) /* likely */;
                }
                if (v27 != 0) {
                    a2->f0x0_64 = v20;
                    a2->f0x8_32 = v21;
                    a2->f0xc_32 = v22;
                    return a2;
                }
                *(uint64_u *)local_70 = 0;
                if (v20 != 0) {
                    sub_140324820(v20) /* likely */;
                }
            }
        continue_b35:
            v4 = v2 + 1;
            v1 = v3 + 16;
            v2 = v4;
            v3 = v1;
        } while (v2 < (int32_t)a1->f0x28_32);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
