/* sub_1418ab100 @ 0x1418ab100
 * 30 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ab114 sub_1418a6c80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_1418ab100(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a6c80_1; /* likely: accessed elsewhere (types.h) */

// 0x1418ab100 sub_1418ab100 (30 bytes)
// likely: that there is no result (heuristic)
void sub_1418ab100(void *a1, struct s_1418a6c80_1 *a2, uint8_t a3, uint8_t a4)
{
    sub_1418a6c80(a1 - 128, a2, 0, a3, a4);
    return;
}
