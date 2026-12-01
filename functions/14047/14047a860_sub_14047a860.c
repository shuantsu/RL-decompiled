/* sub_14047a860 @ 0x14047a860
 * 228 bytes, 9 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047a87e sub_14047a160
 *   0x14047a8a5 sub_140324c10
 *   0x14047a8c8 memcpy (import)
 *   0x14047a8db sub_140304570
 *   0x14047a8f0 sub_140324820
 *   0x14047a907 sub_1402d4220
 *   0x14047a91c sub_140324820
 *   0x14047a930 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba00c8 u".gamestats"
 * interface:
 *   signature: i64@rax sub_14047a860(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402d4220_1; /* likely: accessed elsewhere (types.h) */

// 0x14047a860 sub_14047a860 (228 bytes)
// likely: the result (heuristic)
struct s_1402d4220_1 *sub_14047a860(struct s_1402d4220_1 *a1)
{
    uint64_t v1, v3, v4, v5;
    int32_t v2;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_20 = 0;
    local_18 = 0;
    sub_14047a160(&local_20);
    local_40 = 0;
    *(uint32_u *)local_38 = 11;
    *(uint32_u *)&local_38[4] = 11;
    v1 = sub_140324c10(0, 22, 8) /* likely */;
    local_40 = v1;
    v2 = *(uint32_u *)local_38;
    if (v2 != 0) {
        memcpy(v1, u".gamestats", (int64_t)v2 << 1) /* likely */;
    }
    sub_140304570(&local_30, &local_40, 0);
    *(uint64_u *)local_38 = 0;
    v3 = local_40;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        local_40 = 0;
    }
    sub_1402d4220(&local_20, a1, &local_30);
    local_28 = 0;
    v4 = local_30;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        local_30 = 0;
    }
    v5 = local_20;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return a1;
}
