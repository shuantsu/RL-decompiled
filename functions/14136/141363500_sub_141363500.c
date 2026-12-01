/* sub_141363500 @ 0x141363500
 * 26 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136350e sub_141361f50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141363500(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141361f50_0; /* likely: accessed elsewhere (types.h) */

// 0x141363500 sub_141363500 (26 bytes)
// likely: the result (heuristic)
int8_t sub_141363500(void *a1, struct s_141361f50_0 *a2)
{
    sub_141361f50(a2, a1 + 40);
    return 1;
}
