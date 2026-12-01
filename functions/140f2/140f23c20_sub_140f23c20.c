/* sub_140f23c20 @ 0x140f23c20
 * 15 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140374400
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140f23c20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140374400_1; /* likely: accessed elsewhere (types.h) */

// 0x140f23c20 sub_140f23c20 (15 bytes)
// likely: that there is no result (heuristic)
void sub_140f23c20(void *a1, struct s_140374400_1 *a2)
{
    sub_140374400(a1 - 288, a2, 0); return;
}
