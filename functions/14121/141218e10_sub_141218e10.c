/* sub_141218e10 @ 0x141218e10
 * 44 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141218e15 __chkstk
 *   0x141218e32 int_ctx_new
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_141218e10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141218e10 sub_141218e10 (44 bytes)
// likely: the result (heuristic)
void *sub_141218e10(uint64_t a1, void *a2, uint64_t a3)
{
    __chkstk();
    return (void *)int_ctx_new(a1, 0, 0, a2, a3, 0xffffffff);
}
