/* sub_1402e3820 @ 0x1402e3820
 * 659 bytes, 34 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e3830 sub_1402e3e00
 *   0x1402e3858 sub_140324c10
 *   0x1402e38ea sub_140324c10
 *   0x1402e3918 sub_140324c10
 *   0x1402e393c sub_140324c10
 *   0x1402e395d sub_140396550
 *   0x1402e3987 sub_140396550
 *   0x1402e3a03 sub_1402d86e0
 * structure: 16 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_1402e3820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1402e3820_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1402e3820_1) == 76, "");

struct s_1402e3820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e3820_0) == 28, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1402e3820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e3820_32) == 28, "");

// 0x1402e3820 sub_1402e3820 (659 bytes)
// likely: the result (heuristic)
struct s_1402e3820_0 *sub_1402e3820(struct s_1402e3820_0 *a1, struct s_1402e3820_1 *a2)
{
    uint64_t v1, v6, v7, v11, v15, v16, v18, v19;
    uint32_t v2, v3, v4, v5;
    int32_t v8, v9, v10, v12, v13, v14, v17;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[8];

    sub_1402e3e00(a1, a2);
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
        v15 = (uint64_t)a2 + 56;
        v16 = ((int64_t)v14 << 5) + *(uint64_u *)local_38;
        v17 = (a2->f0x48_32 - 1) & *(uint32_u *)v16;
        *(uint32_u *)(v16 + 28) = v17;
        v18 = a2->f0x40_64;
        *(uint32_u *)(v16 + 24) = *(uint32_u *)(((v18 == 0 ? v15 : 0) | v18) + ((((int64_t)(int32_t)a2->f0x48_32 - 1) & v17) << 2));
        v19 = a2->f0x40_64;
        *(uint32_u *)(((v19 == 0 ? v15 : 0) | v19) + ((((int64_t)(int32_t)a2->f0x48_32 - 1) & v17) << 2)) = v14;
        local_20 = local_20 & ~local_2c;
    }
    sub_1402d86e0(&local_30);
    v14 = *(uint32_u *)local_1c;
    goto L_b26;
}
