/* sub_140fae1c0 @ 0x140fae1c0
 * 15 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14101b3e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 * interface:
 *   signature: void sub_140fae1c0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101b3e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fae1c0 sub_140fae1c0 (15 bytes)
// likely: that there is no result (heuristic)
void sub_140fae1c0(void *a1)
{
    sub_14101b3e0(*(uint64_u *)a1, *(uint16_u *)&g_14238fe7c); return;
}
