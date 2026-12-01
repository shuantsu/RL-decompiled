/* sub_1406501d0 @ 0x1406501d0
 * 12 bytes, 1 blocks, 2 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_1409491a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1406501d0()  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409491a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406501d0 sub_1406501d0 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1406501d0(void)
{
    sub_1409491a0(*(uint64_u *)&g_1424ffc98); return;
}
