/* sub_1412cb100 @ 0x1412cb100
 * 26 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412cb105 __chkstk
 * tail calls:
 *   sub_1412cbf30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412cb100(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412cb100 sub_1412cb100 (26 bytes)
// likely: the result (heuristic)
int32_t sub_1412cb100(void *a1, uint32_t a2, uint64_t a3, void *a4)
{
    __chkstk();
    return sub_1412cbf30(a1 + 24, a2, a3, a4);
}
