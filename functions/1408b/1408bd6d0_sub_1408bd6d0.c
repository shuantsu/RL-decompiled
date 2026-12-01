/* sub_1408bd6d0 @ 0x1408bd6d0
 * 759 bytes, 41 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cf4a0, unwind sub_1419cf4c0
 * calls:
 *   0x1408bd701 sub_1403ad960
 *   0x1408bd725 sub_1402d9420
 *   0x1408bd78b _wcsicmp (import)
 *   0x1408bd7c4 sub_140324820
 *   0x1408bd7db sub_14038f5c0
 *   0x1408bd804 sub_1403ad960
 *   0x1408bd833 sub_140324c10
 *   0x1408bd850 memcpy (import)
 *   0x1408bd8a0 sub_140324820
 *   0x1408bd8c8 sub_1408bd9d0
 *   0x1408bd8e8 sub_1402d7bd0
 *   0x1408bd90a sub_140324c10
 *   0x1408bd933 sub_1403ad960
 *   0x1408bd96f sub_1402d5650
 *   0x1408bd986 sub_140324820
 *   0x1408bd99d sub_140324820
 * structure: 20 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ff7b0 g_1424ff7b0 read|arg 8
 *   0x1424ff7e8 g_1424ff7e8 addr
 *   0x1424ff7f0 g_1424ff7f0 read 8
 *   0x1424ff7f8 g_1424ff7f8 read 8
 * interface:
 *   signature: i64@rax sub_1408bd6d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408bd6d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bd6d0_0) == 132, "");

struct s_1408bd6d0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint64_t f0x14_64;
            uint64_t f0x1c_64;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64; /* pointer */
            uint32_t f0x40_32;
            uint32_t f0x44_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bd6d0_32) == 72, "");

struct s_1408bd9d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408bd6d0 sub_1408bd6d0 (759 bytes)
// likely: the result (heuristic)
void *sub_1408bd6d0(struct s_1408bd6d0_0 *a1)
{
    struct s_1408bd6d0_32 *v1;
    int32_t v2, v5, v17, v19, v22, v24, v25, v26, v29;
    uint64_t v3, v7, v8, v9, v10, v11, v13, v14, v18, v20, v21, v23, v27, v28, v30, v31;
    uint32_t v4, v12, v16;
    void *v6;
    uint8_t v15;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = 0;
    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_1403ad960(a1, &local_68, 0);
        v2 = *(uint64_u *)&g_1424ff7f8;
        if (v2 != 0) {
            v3 = *(uint64_u *)&g_1424ff7f0;
            v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_1424ff7e8 : 0) | v3) + (((int32_t)sub_1402d9420(&local_68) & ((int64_t)v2 - 1)) << 2));
            v5 = v4;
            v6 = *(ptr_u *)&g_1424ff7b0;
            while (v5 != -1) {
                v7 = (int64_t)v5 << 5;
                v8 = *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0;
                v9 = v7 + (uint64_t)v6;
                if (*(uint32_u *)(v9 + 8) == 0) {
                    v10 = (uint64_t)&g_141a682c0;
                } else {
                    v10 = *(uint64_u *)v9;
                }
                if ((uint32_t)_wcsicmp(v10, v8) /* likely */ != 0) goto continue_1408bd799;
                if (v5 == -1) break;
                v11 = *(uint64_u *)&g_1424ff7b0 + v7;
                goto L_b10;
            continue_1408bd799:
                v6 = *(ptr_u *)&g_1424ff7b0;
                v12 = *(uint32_u *)(v6 + v7 + 24);
                v5 = v12;
            }
        }
        v11 = 0;
    L_b10:
        v13 = v11 == 0 ? 0 : v11 + 16;
        *(uint64_u *)local_60 = 0;
        v14 = local_68;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
            local_68 = 0;
        }
        if (v13 != 0) {
            v1 = *(ptr_u *)v13;
        } else {
            v1 = (struct s_1408bd6d0_32 *)sub_14038f5c0(72) /* likely */;
            shadow_1 = (uint64_t)v1;
            if (v1 == NULL) {
                v15 = 2;
                v1 = NULL;
            } else {
                v16 = a1->f0x80_32;
                sub_1403ad960(a1, &local_68, 0);
                shadow_0 = 7;
                shadow_2 = (uint64_t)v1;
                v17 = *(uint32_u *)local_60;
                v1->f0x0_64 = 0;
                v1->f0x8_32 = v17;
                v1->f0xc_32 = v17;
                if (v17 < 1) {
                    v18 = 0;
                } else {
                    v18 = sub_140324c10(0, (uint32_t)(v17 << 1), 8) /* likely */;
                    v1->f0x0_64 = v18;
                }
                v19 = v1->f0x8_32;
                if (v19 != 0) {
                    memcpy(v18, local_68, (int64_t)v19 << 1) /* likely */;
                }
                v1->f0x10_32 = v16;
                v1->f0x14_64 = 0;
                v1->f0x1c_64 = 0;
                v1->f0x28_64 = 0;
                v1->f0x30_64 = 0;
                v1->f0x38_64 = 0;
                v1->f0x40_64 = 0;
                v15 = 7;
            }
            if ((v15 & 1) != 0) {
                *(uint64_u *)local_60 = 0;
                v20 = local_68;
                if (v20 != 0) {
                    sub_140324820(v20) /* likely */;
                    local_68 = 0;
                }
            }
            if ((int32_t)a1->f0x80_32 >= 1) {
                v21 = 0;
                v22 = 0;
                do {
                    v23 = sub_1408bd9d0(*(uint64_u *)(v21 + a1->f0x78_64));
                    v24 = v1->f0x40_32;
                    v25 = v24 + 1;
                    v1->f0x40_32 = v25;
                    v26 = v1->f0x44_32;
                    if (v25 <= v26) goto continue_b31;
                    v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 8);
                    v1->f0x44_32 = v27;
                    v28 = v1->f0x38_64;
                    if (v28 != 0 || (int32_t)v27 >= 1) {
                        v1->f0x38_64 = sub_140324c10(v28, (uint32_t)(v27 << 3), 8) /* likely */;
                    }
                continue_b31:
                    *(uint64_u *)(v1->f0x38_64 + ((int64_t)v24 << 3)) = v23;
                    v29 = v22 + 1;
                    v21 = v21 + 8;
                    v22 = v29;
                } while (v22 < (int32_t)a1->f0x80_32);
            }
            sub_1403ad960(a1, &local_68, 0);
            local_58 = local_68;
            local_68 = 0;
            *(uint32_u *)local_50 = *(uint32_u *)local_60;
            *(uint32_u *)&local_50[4] = *(uint32_u *)&local_60[4];
            *(uint64_u *)local_60 = 0;
            local_48 = (uint64_t)v1;
            sub_1402d5650(&g_1424ff7b0, &shadow_0, &local_58, 0);
            *(uint64_u *)local_50 = 0;
            v30 = local_58;
            if (v30 != 0) {
                sub_140324820(v30) /* likely */;
            }
            *(uint64_u *)local_60 = 0;
            v31 = local_68;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
            }
        }
    }
    return (void *)v1;
}
