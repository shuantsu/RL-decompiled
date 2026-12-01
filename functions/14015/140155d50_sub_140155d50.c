/* sub_140155d50 @ 0x140155d50
 * 37 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140155d80
 * calls:
 *   0x140155d69 _Mtx_destroy_in_situ (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f188 g_14251f188 arg
 * interface:
 *   signature: void sub_140155d50()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140155d50 sub_140155d50 (37 bytes)
// likely: that there is no result (heuristic)
void sub_140155d50(void)
{
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    _Mtx_destroy_in_situ(&g_14251f188) /* likely */;
    return;
}
