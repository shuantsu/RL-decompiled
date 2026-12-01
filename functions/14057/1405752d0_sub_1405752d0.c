/* sub_1405752d0 @ 0x1405752d0
 * 110 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405752fa sub_14036f8c0
 *   0x14057532b sub_14036fe80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405752d0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140576740_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14036fe80_1; /* likely: accessed elsewhere (types.h) */

// 0x1405752d0 sub_1405752d0 (110 bytes)
// likely: the result (heuristic)
struct s_14036fe80_1 *sub_1405752d0(void *a1, struct s_14036fe80_1 *a2, uint128_t a3)
{
    uint128_t v1;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = sub_14036f8c0(a1 + 648, a3, &shadow_0, 0);
    local_18 = 0;
    local_10 = 0;
    sub_14036fe80(a1 + 600, a2, v1, &local_18, 0);
    return a2;
}
