/* sub_141294af0 @ 0x141294af0
 * 47 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141294af7 __chkstk
 *   0x141294b08 _gmtime64_s (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141294af0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141294af0 sub_141294af0 (47 bytes)
// likely: the result (heuristic)
void *sub_141294af0(uint64_t a1, uint64_t a2)
{
    __chkstk();
    return (void *)((uint32_t)_gmtime64_s(a2, a1) /* likely */ != 0 ? 0 : a2);
}
