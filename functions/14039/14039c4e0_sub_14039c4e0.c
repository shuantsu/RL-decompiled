/* sub_14039c4e0 @ 0x14039c4e0
 * 264 bytes, 8 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039c505 sub_140398300
 *   0x14039c52d sub_1402d2f70
 *   0x14039c54b sub_1402d7bd0
 *   0x14039c56b sub_140324c10
 *   0x14039c5cf sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141b66c50 u"..\\..\\%sGame\\"
 *   0x1422b1470 u"Example"
 * interface:
 *   signature: i64@rax sub_14039c4e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14039c4e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039c4e0_0) == 16, "");

// 0x14039c4e0 sub_14039c4e0 (264 bytes)
// likely: the result (heuristic)
struct s_14039c4e0_0 *sub_14039c4e0(struct s_14039c4e0_0 *a1)
{
    int32_t v1, v3, v4;
    uint32_t v2;
    void *v5, *v7;
    uint64_t v6, v8;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint8_t local_18[8];

    sub_140398300(&local_20, u"..\\..\\%sGame\\", &g_1422b1470) /* likely */;
    v1 = *(uint32_u *)local_18;
    v2 = (int32_t)-(int32_t)(v1 != 0) + 7;
    sub_1402d2f70(&local_30, &local_20, v2);
    v3 = local_28 + v2;
    local_28 = v3;
    v4 = local_24;
    if (v3 <= v4) {
        v5 = (void *)local_30;
    } else {
        v6 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 2);
        local_24 = v6;
        v5 = (void *)local_30;
        if (v5 != NULL || (int32_t)v6 >= 1) {
            v5 = (void *)sub_140324c10(v5, (uint32_t)(v6 << 1), 8) /* likely */;
            local_30 = (uint64_t)v5;
        }
    }
    v7 = v5 + ((int64_t)(v1 == 0 ? v1 : v1 - 1) << 1);
    *(uint64_u *)v7 = 0x68006300610043;
    *(uint32_u *)(v7 + 8) = 0x5c0065;
    *(uint16_u *)(v7 + 12) = 0;
    a1->f0x0_64 = local_30;
    a1->f0x8_32 = local_28;
    a1->f0xc_32 = local_24;
    *(uint64_u *)local_18 = 0;
    v8 = local_20;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return a1;
}
