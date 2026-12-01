/* sub_14032cfd0 @ 0x14032cfd0
 * 779 bytes, 34 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032cfe0 sub_14032d2e0
 *   0x14032d008 sub_140324c10
 *   0x14032d09a sub_140324c10
 *   0x14032d0c8 sub_140324c10
 *   0x14032d0ec sub_140324c10
 *   0x14032d10d sub_140396550
 *   0x14032d137 sub_140396550
 *   0x14032d1b3 sub_1402d86e0
 * structure: 16 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_14032cfd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14032cfd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032cfd0_1) == 76, "");

struct s_14032cfd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032cfd0_0) == 28, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14032cfd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032cfd0_32) == 28, "");

// 0x14032cfd0 sub_14032cfd0 (779 bytes)
// likely: the result (heuristic)
struct s_14032cfd0_0 *sub_14032cfd0(struct s_14032cfd0_0 *a1, struct s_14032cfd0_1 *a2)
{
    uint64_t v1, v6, v7, v11, v15, v24, v26, v27;
    uint32_t v2, v3, v4, v5, v16, v17, v18, v19, v20, v21, v22, v23;
    int32_t v8, v9, v10, v12, v13, v14, v25;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[8];

    sub_14032d2e0(a1, a2);
    if (a1->f0x18_32 == 0) {
        return a1;
    }
    v1 = a2->f0x40_64;
    if (v1 != 0) {
        v1 = sub_140324c10(v1, 0, 8) /* likely */;
        a2->f0x40_64 = v1;
    }
    a2->f0x48_32 = 0;
    v2 = a2->f0x8_32 - a2->f0x34_32;
    if (v2 < 4) {
        v3 = 1;
    } else {
        v4 = v2 >> 1;
        v3 = (uint32_t)1 << ((uint8_t)((32 - clz32(v4 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v4 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v2 < 1) {
        return a1;
    }
    a2->f0x48_32 = v3;
    if (v1 != 0) {
        v1 = sub_140324c10(v1, 0, 8) /* likely */;
        a2->f0x40_64 = v1;
    }
    v5 = a2->f0x48_32;
    if (v5 == 0) {
        return a1;
    }
    if ((int32_t)v5 < 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", v5, 0) /* likely */;
    } else {
        if (v5 > 1) {
            if (v1 == 0) {
                if ((int32_t)v5 >= 1) {
                    v6 = sub_140324c10(v1, v5 << 2, 8) /* likely */;
                    a2->f0x40_64 = v6;
                    if (v6 != 0) goto L_b21;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                goto L_b21;
            }
            v7 = v5 << 2;
        } else {
            if (v1 == 0) goto L_b21;
            v7 = 0;
        }
        a2->f0x40_64 = sub_140324c10(v1, v7, 8) /* likely */;
    }
L_b21:
    v8 = a2->f0x48_32;
    if (v8 >= 1) {
        v9 = v8;
        v10 = 0;
        do {
            v11 = a2->f0x40_64;
            v12 = v10 + 1;
            *(uint32_u *)(((v11 == 0 ? (uint64_t)a2 + 56 : 0) | v11) + ((((int64_t)v9 - 1) & v10) << 2)) = 0xffffffff;
            v13 = a2->f0x48_32;
            v9 = v13;
            v10 = v12;
        } while (v10 < v9);
    }
    local_38 = (uint64_t)a2;
    local_28 = (uint64_t)a2 + 16;
    local_30 = 0;
    local_2c = 1;
    local_20 = 0xffffffff;
    *(uint64_u *)local_1c = 0;
    if (a2->f0x28_32 == 0) {
        v14 = 0;
    L_b26:
        if (v14 < 0 || v14 >= *(int32_u *)(local_28 + 24)) {
            return a1;
        }
        v15 = (int64_t)v14 * 96 + *(uint64_u *)local_38;
        v16 = *(uint32_u *)v15;
        v17 = (0x9e3779b9 - v16) ^ (v16 << 8);
        v18 = -(v17 + v16) ^ (v17 >> 13);
        v19 = (v16 - v18 - v17) ^ (v18 >> 12);
        v20 = (v17 - v19 - v18) ^ (v19 << 16);
        v21 = (v18 - v19 - v20) ^ (v20 >> 5);
        v22 = (v19 - v21 - v20) ^ (v21 >> 3);
        v23 = (v20 - v22 - v21) ^ (v22 << 10);
        v24 = (uint64_t)a2 + 56;
        v25 = ((v21 - v23 - v22) ^ (v23 >> 15)) & (a2->f0x48_32 - 1);
        *(uint32_u *)(v15 + 92) = v25;
        v26 = a2->f0x40_64;
        *(uint32_u *)(v15 + 88) = *(uint32_u *)(((v26 == 0 ? v24 : 0) | v26) + ((((int64_t)(int32_t)a2->f0x48_32 - 1) & v25) << 2));
        v27 = a2->f0x40_64;
        *(uint32_u *)(((v27 == 0 ? v24 : 0) | v27) + ((((int64_t)(int32_t)a2->f0x48_32 - 1) & v25) << 2)) = v14;
        local_20 = local_20 & ~local_2c;
    }
    sub_1402d86e0(&local_30);
    v14 = *(uint32_u *)local_1c;
    goto L_b26;
}
