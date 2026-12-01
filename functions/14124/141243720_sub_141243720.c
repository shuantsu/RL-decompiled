/* sub_141243720 @ 0x141243720
 * 26 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141243725 __chkstk
 * tail calls:
 *   sub_141243910
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141243720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141243910_1; /* likely: accessed elsewhere (types.h) */

// 0x141243720 sub_141243720 (26 bytes)
// likely: the result (heuristic)
int32_t sub_141243720(void *a1, struct s_141243910_1 *a2)
{
    __chkstk();
    return sub_141243910(a1, a2, 2);
}
