/* sub_140307b50 @ 0x140307b50
 * 21 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1403378d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140307b50(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140307b50 sub_140307b50 (21 bytes)
// likely: the result (heuristic)
uint64_t sub_140307b50(uint64_t a1, struct s_1403378d0_0 *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return sub_1403378d0(a2, 0);
}
