/* sub_14119b000 @ 0x14119b000
 * 29 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119b005 __chkstk
 * tail calls:
 *   SSL_CTX_new_ex
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14119b000(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14119b020_2; /* likely: accessed elsewhere (types.h) */

// 0x14119b000 sub_14119b000 (29 bytes)
// likely: the result (heuristic)
uint64_t sub_14119b000(struct s_14119b020_2 *a1)
{
    __chkstk();
    return SSL_CTX_new_ex(0, 0, a1);
}
