/* sub_1406451d0 @ 0x1406451d0
 * 20 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140644fc0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1406451d0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140644fc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406451d0 sub_1406451d0 (20 bytes)
// likely: the result (heuristic)
struct s_140644fc0_0 *sub_1406451d0(uint64_t a1, struct s_140644fc0_0 *a2, uint32_t a3)
{
    if (a2 == NULL) {
        return a2;
    }
    return sub_140644fc0(a2, a3);
}
