/* sub_140d2b260 @ 0x140d2b260
 * 20 bytes, 3 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140d2b0a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250df30 g_14250df30 arg
 * interface:
 *   signature: i32@rax sub_140d2b260(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140d2b260 sub_140d2b260 (20 bytes)
// likely: the result (heuristic)
int32_t sub_140d2b260(uint64_t a1, uint64_t a2)
{
    if ((uint32_t)a2 > 3) {
        return 0;
    }
    return sub_140d2b0a0(&g_14250df30, a2);
}
