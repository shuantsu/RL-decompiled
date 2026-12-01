/* sub_14039d5b0 @ 0x14039d5b0
 * 715 bytes, 50 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039d604 sub_140324c10
 *   0x14039d641 _wcsnicmp (import)
 *   0x14039d667 sub_140324c10
 *   0x14039d696 _wcsnicmp (import)
 *   0x14039d6c2 sub_140324820
 *   0x14039d6d7 sub_140324820
 *   0x14039d6e2 sub_1403e2120
 *   0x14039d6f8 wcslen (import)
 *   0x14039d71d sub_140324c10
 *   0x14039d735 memcpy (import)
 *   0x14039d796 sub_1402d7bd0
 *   0x14039d7b5 sub_140324c10
 *   0x14039d7d8 wcslen (import)
 *   0x14039d7fd sub_1402d7bd0
 *   0x14039d81a sub_140324c10
 *   0x14039d836 memcpy (import)
 *   0x14039d846 sub_14039cb00
 *   0x14039d854 sub_140324820
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_14039d5b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14039d5b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039d5b0_1) == 12, "");

struct s_14039cb00_0; /* likely: accessed elsewhere (types.h) */

// 0x14039d5b0 sub_14039d5b0 (715 bytes)
// likely: the result (heuristic)
struct s_14039cb00_0 *sub_14039d5b0(uint64_t a1, struct s_14039d5b0_1 *a2)
{
    void *v1, *v4, *v10, *v12, *v13;
    uint64_t v2, v6, v8, v17, v18, v23;
    uint32_t v3, v7, v11, v14, v20;
    uint8_t v5;
    int64_t v9;
    int32_t v15, v16, v19, v21, v22;
    struct s_14039cb00_0 *v24;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = a1;
    local_68 = 0;
    local_60 = 0;
    *(uint64_u *)local_58 = 0;
    local_50 = 0;
    local_48 = 4;
    local_44 = 4;
    v1 = (void *)sub_140324c10(0, 8, 8) /* likely */;
    local_50 = (uint64_t)v1;
    *(uint64_u *)v1 = 0x2f002e002e;
    local_68 = 1;
    if (a2->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = a2->f0x0_64;
    }
    if ((uint32_t)_wcsnicmp(v2, v1, 3) /* likely */ == 0) {
        v3 = 1;
        v4 = (void *)local_40;
        v5 = 1;
    } else {
        local_40 = 0;
        local_38 = 4;
        local_34 = 4;
        v4 = (void *)sub_140324c10(0, 8, 8) /* likely */;
        *(uint64_u *)v4 = 0x5c002e002e;
        if (a2->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = a2->f0x0_64;
        }
        if ((uint32_t)_wcsnicmp(v6, v4, 3) /* likely */ == 0) {
            v3 = 3;
            v5 = 1;
        } else {
            v3 = 3;
            v5 = 0;
        }
    }
    if (((uint8_t)v3 & 2) != 0) {
        v7 = v3 & 0xfffffffd;
        local_68 = v7;
        if (v4 == NULL) {
            v3 = v7;
        } else {
            sub_140324820(v4) /* likely */;
            v3 = v7;
        }
    }
    if (((uint8_t)v3 & 1) != 0) {
        v8 = local_50;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
    }
    if (v5 == 0) {
        v9 = 0;
        v10 = NULL;
        v11 = 0;
    } else {
        v12 = (void *)sub_1403e2120();
        if (v12 == NULL || *(uint16_u *)v12 == 0) {
            v9 = 0;
        } else {
            v9 = (uint32_t)(wcslen(v12) /* likely */ + 1);
        }
        local_40 = 0;
        local_38 = v9;
        local_34 = v9;
        if ((int32_t)v9 < 1) {
            v10 = NULL;
        } else {
            v10 = (void *)sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
        }
        if ((uint32_t)v9 != 0) {
            memcpy(v10, v12, (int64_t)(int32_t)v9 << 1) /* likely */;
        }
        local_60 = (uint64_t)v10;
        *(uint32_u *)local_58 = v9;
        *(uint32_u *)&local_58[4] = v9;
        v11 = v9;
    }
    if (a2->f0x8_32 == 0) {
        v13 = (void *)&g_141a682c0;
    } else {
        v13 = (void *)a2->f0x0_64;
    }
    if ((int32_t)v9 >= 2 && *(uint16_u *)(v10 + ((int64_t)(int32_t)(v9 - 2) << 1)) != 92) {
        if ((uint32_t)v9 == 0) {
            v14 = 2;
            v15 = v9;
        } else {
            v14 = 1;
            v15 = v9 - 1;
        }
        v16 = (uint32_t)v9 + v14;
        *(uint32_u *)local_58 = v16;
        if (v16 > (int32_t)v11) {
            v17 = sub_1402d7bd0((uint32_t)v16, v11, 2);
            v11 = v17;
            *(uint32_u *)&local_58[4] = v17;
            if (v10 != NULL || (int32_t)v17 >= 1) {
                v10 = (void *)sub_140324c10(v10, (uint32_t)(v17 << 1), 8) /* likely */;
                local_60 = (uint64_t)v10;
            }
        }
        *(uint32_u *)(v10 + ((int64_t)v15 << 1)) = 92;
        v9 = (uint32_t)v16;
    }
    if (*(uint16_u *)v13 != 0) {
        v18 = wcslen(v13) /* likely */;
        v19 = v18 + 1;
        if ((uint32_t)v9 == 0) {
            v20 = v19;
            v21 = v9;
        } else {
            v20 = v18;
            v21 = (uint32_t)v9 - 1;
        }
        v22 = v20 + (uint32_t)v9;
        *(uint32_u *)local_58 = v22;
        if (v22 > (int32_t)v11) {
            v23 = sub_1402d7bd0((uint32_t)v22, v11, 2);
            *(uint32_u *)&local_58[4] = v23;
            if (v10 != NULL || (int32_t)v23 >= 1) {
                v10 = (void *)sub_140324c10(v10, (uint32_t)(v23 << 1), 8) /* likely */;
                local_60 = (uint64_t)v10;
            }
        }
        memcpy(v10 + ((int64_t)v21 << 1), v13, (int64_t)v19 << 1) /* likely */;
    }
    v24 = (struct s_14039cb00_0 *)shadow_0;
    sub_14039cb00(v24, &local_60);
    if (v10 != NULL) {
        sub_140324820(v10) /* likely */;
    }
    return v24;
}
