/* sub_1400e1970 @ 0x1400e1970
 * 37 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400e19a0
 * calls:
 *   0x1400e1989 _Mtx_destroy_in_situ (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251ee40 g_14251ee40 arg
 * interface:
 *   signature: void sub_1400e1970()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400e1970 sub_1400e1970 (37 bytes)
// likely: that there is no result (heuristic)
void sub_1400e1970(void)
{
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    _Mtx_destroy_in_situ(&g_14251ee40) /* likely */;
    return;
}
