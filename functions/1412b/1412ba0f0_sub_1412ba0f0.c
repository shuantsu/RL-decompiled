/* sub_1412ba0f0 @ 0x1412ba0f0
 * 31 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ba0f5 __chkstk
 * tail calls:
 *   sub_1412ba110
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1412ba0f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412ba0f0 sub_1412ba0f0 (31 bytes)
// likely: the result (heuristic)
uint64_t sub_1412ba0f0(void *a1, uint32_t a2)
{
    __chkstk();
    return sub_1412ba110(1, a1, a2);
}
