/* sub_141216180 @ 0x141216180
 * 22 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141216185 __chkstk
 * tail calls:
 *   sub_1412162d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141216180(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412161e0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141216180 sub_141216180 (22 bytes)
// likely: the result (heuristic)
int32_t sub_141216180(struct s_1412162d0_0 *a1, uint64_t a2)
{
    __chkstk();
    return sub_1412162d0(a1, a2);
}
