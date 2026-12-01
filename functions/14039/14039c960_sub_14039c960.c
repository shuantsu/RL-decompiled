/* sub_14039c960 @ 0x14039c960
 * 395 bytes, 15 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039c98a sub_140398300
 *   0x14039c9af sub_1402d2f70
 *   0x14039c9ca sub_1402d7bd0
 *   0x14039c9e8 sub_140324c10
 *   0x14039ca46 sub_1402d2f70
 *   0x14039ca61 sub_1402d7bd0
 *   0x14039ca7f sub_140324c10
 *   0x14039cab6 sub_140324820
 *   0x14039cacd sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141b66c50 u"..\\..\\%sGame\\"
 *   0x1422b1470 u"Example"
 * interface:
 *   signature: i64@rax sub_14039c960(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14039c960_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039c960_0) == 16, "");

// 0x14039c960 sub_14039c960 (395 bytes)
// likely: the result (heuristic)
struct s_14039c960_0 *sub_14039c960(struct s_14039c960_0 *a1)
{
    int32_t v1, v3, v4, v9, v11, v12;
    uint32_t v2, v10;
    void *v5, *v7, *v13;
    uint64_t v6, v8, v14, v15;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;

    sub_140398300(&local_40, u"..\\..\\%sGame\\", &g_1422b1470) /* likely */;
    v1 = *(uint32_u *)local_38;
    v2 = (int32_t)-(int32_t)(v1 != 0) + 6;
    sub_1402d2f70(&local_50, &local_40, v2);
    v3 = local_48 + v2;
    local_48 = v3;
    v4 = local_44;
    if (v3 <= v4) {
        v5 = (void *)local_50;
    } else {
        v6 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 2);
        local_44 = v6;
        v5 = (void *)local_50;
        if (v5 != NULL || (int32_t)v6 >= 1) {
            v5 = (void *)sub_140324c10(v5, (uint32_t)(v6 << 1), 8) /* likely */;
            local_50 = (uint64_t)v5;
        }
    }
    v7 = v5 + ((int64_t)(v1 == 0 ? v1 : v1 - 1) << 1);
    *(uint64_u *)v7 = 0x75006f006c0043;
    *(uint32_u *)(v7 + 8) = 100;
    v8 = local_50;
    local_30 = v8;
    v9 = local_48;
    local_28 = v9;
    local_24 = local_44;
    v10 = (int32_t)-(int32_t)(v9 != 0) + 2;
    sub_1402d2f70(&local_50, &local_30, v10);
    v11 = local_48 + v10;
    local_48 = v11;
    v12 = local_44;
    if (v11 <= v12) {
        v13 = (void *)local_50;
    } else {
        v14 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 2);
        local_44 = v14;
        v13 = (void *)local_50;
        if (v13 != NULL || (int32_t)v14 >= 1) {
            v13 = (void *)sub_140324c10(v13, (uint32_t)(v14 << 1), 8) /* likely */;
            local_50 = (uint64_t)v13;
        }
    }
    *(uint32_u *)(v13 + ((int64_t)(v9 == 0 ? v9 : v9 - 1) << 1)) = 92;
    a1->f0x0_64 = local_50;
    a1->f0x8_32 = local_48;
    a1->f0xc_32 = local_44;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    *(uint64_u *)local_38 = 0;
    v15 = local_40;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return a1;
}
