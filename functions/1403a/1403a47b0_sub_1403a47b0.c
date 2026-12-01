/* sub_1403a47b0 @ 0x1403a47b0
 * 531 bytes, 22 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a47e6 sub_140398300
 *   0x1403a480b sub_1402d2f70
 *   0x1403a4826 sub_1402d7bd0
 *   0x1403a4844 sub_140324c10
 *   0x1403a48b6 sub_1403a3ac0
 *   0x1403a48c8 sub_1402d4220
 *   0x1403a48ee sub_1402d2f70
 *   0x1403a4909 sub_1402d7bd0
 *   0x1403a4927 sub_140324c10
 *   0x1403a4963 sub_140324820
 *   0x1403a4979 sub_140324820
 *   0x1403a498a sub_140324820
 *   0x1403a499d sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141b66c50 u"..\\..\\%sGame\\"
 *   0x1422b1470 u"Example"
 * globals:
 *   0x1423c1748 g_1423c1748 read 4
 *   0x1423c174c g_1423c174c read 4
 * interface:
 *   signature: i64@rax sub_1403a47b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1403a47b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a47b0_0) == 16, "");

struct s_1403a47b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a47b0_32) == 12, "");

// 0x1403a47b0 sub_1403a47b0 (531 bytes)
// likely: the result (heuristic)
struct s_1403a47b0_0 *sub_1403a47b0(struct s_1403a47b0_0 *a1)
{
    int32_t v1, v3, v4, v11, v13, v14;
    uint32_t v2, v12;
    void *v5, *v7, *v15;
    uint64_t v6, v8, v16, v17, v18, v19;
    int64_t v9;
    struct s_1403a47b0_32 *v10;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;

    sub_140398300(&local_50, u"..\\..\\%sGame\\", &g_1422b1470) /* likely */;
    v1 = *(uint32_u *)local_48;
    v2 = (int32_t)-(int32_t)(v1 != 0) + 13;
    sub_1402d2f70(&local_70, &local_50, v2);
    v3 = local_68 + v2;
    local_68 = v3;
    v4 = local_64;
    if (v3 <= v4) {
        v5 = (void *)local_70;
    } else {
        v6 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 2);
        local_64 = v6;
        v5 = (void *)local_70;
        if (v5 != NULL || (int32_t)v6 >= 1) {
            v5 = (void *)sub_140324c10(v5, (uint32_t)(v6 << 1), 8) /* likely */;
            local_70 = (uint64_t)v5;
        }
    }
    v7 = v5 + ((int64_t)(v1 == 0 ? v1 : v1 - 1) << 1);
    *(uint64_u *)v7 = 0x65007200630053;
    *(uint64_u *)(v7 + 8) = 0x680073006e0065;
    *(uint64_u *)(v7 + 16) = 0x5c00730074006f;
    *(uint16_u *)(v7 + 24) = 0;
    v8 = local_70;
    local_30 = v8;
    local_28 = local_68;
    local_24 = local_64;
    if (*(uint32_u *)&g_1423c1748 == 0) {
        v9 = (uint32_t)(*(uint32_u *)&g_1423c174c != 0) + 1;
    } else {
        v9 = 64;
    }
    sub_1403a3ac0(&local_60, v9);
    v10 = (struct s_1403a47b0_32 *)sub_1402d4220(&local_30, &local_40, &local_60);
    v11 = v10->f0x8_32;
    v12 = (int32_t)-(int32_t)(v11 != 0) + 2;
    sub_1402d2f70(&local_70, v10, v12);
    v13 = local_68 + v12;
    local_68 = v13;
    v14 = local_64;
    if (v13 <= v14) {
        v15 = (void *)local_70;
    } else {
        v16 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 2);
        local_64 = v16;
        v15 = (void *)local_70;
        if (v15 != NULL || (int32_t)v16 >= 1) {
            v15 = (void *)sub_140324c10(v15, (uint32_t)(v16 << 1), 8) /* likely */;
            local_70 = (uint64_t)v15;
        }
    }
    *(uint32_u *)(v15 + ((int64_t)(v11 == 0 ? v11 : v11 - 1) << 1)) = 92;
    a1->f0x0_64 = local_70;
    a1->f0x8_32 = local_68;
    a1->f0xc_32 = local_64;
    local_38 = 0;
    v17 = local_40;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        local_40 = 0;
    }
    local_58 = 0;
    v18 = local_60;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_60 = 0;
    }
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    *(uint64_u *)local_48 = 0;
    v19 = local_50;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return a1;
}
