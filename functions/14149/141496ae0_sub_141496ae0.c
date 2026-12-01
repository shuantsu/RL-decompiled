/* sub_141496ae0 @ 0x141496ae0
 * 57 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141496aef sub_141479870
 * tail calls:
 *   sub_1414799c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141496ae0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414782a0_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_141479870_0; /* likely: accessed elsewhere (types.h) */

// 0x141496ae0 sub_141496ae0 (57 bytes)
// likely: the result (heuristic)
int32_t sub_141496ae0(struct s_141479870_0 *a1, uint32_t a2)
{
    return sub_1414799c0(a1, a2, (uint128_t)as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_141479870(a1)) ^ u128(0x8000000080000000, 0x8000000080000000));
}
