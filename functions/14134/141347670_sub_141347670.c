/* sub_141347670 @ 0x141347670
 * 25 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141347675 __chkstk
 * tail calls:
 *   sub_14134ddb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141347670(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f3bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x141347670 sub_141347670 (25 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_141347670(uint64_t a1, struct s_1411f3bf0_0 *a2, uint64_t a3)
{
    __chkstk();
    return sub_14134ddb0(a2);
}
