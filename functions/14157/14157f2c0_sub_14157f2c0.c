/* sub_14157f2c0 @ 0x14157f2c0
 * 27 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157f2cc floor (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14157f2c0(i64 a0@rcx (unused), i64 a1@rdx, v128 a2@xmm2 (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14157f2c0 sub_14157f2c0 (27 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_14157f2c0(uint64_t a1, void *a2, uint128_t a3)
{
    *(uint64_u *)a2 = (uint64_t)floor(a3) /* likely */;
    return;
}
