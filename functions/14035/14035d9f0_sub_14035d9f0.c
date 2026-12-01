/* sub_14035d9f0 @ 0x14035d9f0
 * 25 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035d9fc sub_14036e9a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14035d9f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036e9a0_1; /* likely: accessed elsewhere (types.h) */

// 0x14035d9f0 sub_14035d9f0 (25 bytes)
// likely: that there is no result (heuristic)
void sub_14035d9f0(uint64_t a1, struct s_14036e9a0_1 *a2, void *a3)
{
    *(uint32_u *)a3 = (uint32_t)sub_14036e9a0(a1, a2, 0);
    return;
}
