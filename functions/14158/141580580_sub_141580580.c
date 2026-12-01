/* sub_141580580 @ 0x141580580
 * 56 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141580591 sub_141570ec0
 * tail calls:
 *   sub_14157e450
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141580580(i64 a0@rcx, i64 a1@rdx (unused), f64 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141570ec0_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_141570ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x141580580 sub_141580580 (56 bytes)
// likely: that there is no result (heuristic)
void sub_141580580(struct s_141570ec0_0 *a1, uint64_t a2, uint128_t a3)
{
    sub_14157e450(a1, 1, a3, v_sitof32to64x2((uint64_t)(uint32_t)sub_141570ec0(a1))); return;
}
