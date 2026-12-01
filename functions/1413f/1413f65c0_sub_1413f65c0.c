/* sub_1413f65c0 @ 0x1413f65c0
 * 28 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f65c9 sub_1413f65e0
 * tail calls:
 *   DeleteCriticalSection
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413f65c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413bccb0_1 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413f65e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f65c0 sub_1413f65c0 (28 bytes)
// likely: that there is no result (heuristic)
void sub_1413f65c0(struct s_1413f65e0_0 *a1)
{
    sub_1413f65e0(a1);
    DeleteCriticalSection((void *)a1 + 24) /* likely */; return;
}
