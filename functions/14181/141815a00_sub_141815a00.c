/* sub_141815a00 @ 0x141815a00
 * 53 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141815a17 sub_14180e280
 * tail calls:
 *   sub_1418c99a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141815a00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180a490_0; /* likely: accessed elsewhere (types.h) */

// 0x141815a00 sub_141815a00 (53 bytes)
// likely: that there is no result (heuristic)
void sub_141815a00(void *a1, struct s_14180a490_0 *a2)
{
    sub_14180e280(a1 + 376, a2);
    sub_1418c99a0(a1 + 584, a2); return;
}
