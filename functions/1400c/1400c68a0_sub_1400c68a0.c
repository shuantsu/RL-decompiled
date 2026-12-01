/* sub_1400c68a0 @ 0x1400c68a0
 * 28 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c68b1 sub_1400c6560
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_1400c68a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400c6560_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1400c6560_0; /* likely: accessed elsewhere (types.h) */

// 0x1400c68a0 sub_1400c68a0 (28 bytes)
// likely: that there is no result (heuristic)
void sub_1400c68a0(struct s_1400c6560_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    sub_1400c6560(a1, a2, a3, a4, a5, 0);
    return;
}
