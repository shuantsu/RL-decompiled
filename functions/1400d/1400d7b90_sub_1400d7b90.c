/* sub_1400d7b90 @ 0x1400d7b90
 * 138 bytes, 1 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d7bac sub_1400857c0
 *   0x1400d7c05 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc60 g_14251bc60 arg
 * interface:
 *   signature: i64@rax sub_1400d7b90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400d75f0_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1400d7b90 sub_1400d7b90 (138 bytes)
// likely: the result (heuristic)
uint64_t sub_1400d7b90(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t local_60;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    sub_1400857c0(&local_58, 0);
    local_58 = u128(0x141ffee60, 0x141ffef10);
    local_40 = a2;
    local_38 = a3;
    local_30 = 0;
    local_60 = a3;
    VCALL(a1, 32)(a1, &local_58, &local_60, &g_14251bc60, 1) /* likely */;
    return local_60;
}
