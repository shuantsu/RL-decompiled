/* sub_1413c8ce0 @ 0x1413c8ce0
 * 12 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1413c8cf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142010698 g_142010698 arg
 * interface:
 *   signature: void sub_1413c8ce0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141374c20_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c8ce0 sub_1413c8ce0 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1413c8ce0(void *a1, uint64_t a2, struct s_141374c20_0 *a3)
{
    sub_1413c8cf0(a1, a2, a3, &g_142010698); return;
}
