/* sub_14124cc50 @ 0x14124cc50
 * 42 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124cc55 __chkstk
 *   0x14124cc70 sub_14124cc80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i32@rax sub_14124cc50(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14124cc50 sub_14124cc50 (42 bytes)
// likely: the result (heuristic)
int32_t sub_14124cc50(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    __chkstk();
    return sub_14124cc80(a1, a2, a3, a4, v1, 0);
}
