/* sub_1412a5580 @ 0x1412a5580
 * 48 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a5585 __chkstk
 *   0x1412a55a6 sub_14120c2c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_1412a5580(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412a5580 sub_1412a5580 (48 bytes)
// likely: the result (heuristic)
uint64_t sub_1412a5580(void *a1, void *a2)
{
    __chkstk();
    *(uint32_u *)a2 = 0;
    return sub_14120c2c0(a1, 124, 1, sub_1412a64c0, a2);
}
