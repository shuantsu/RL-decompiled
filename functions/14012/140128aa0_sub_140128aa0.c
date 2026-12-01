/* sub_140128aa0 @ 0x140128aa0
 * 49 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1401289b0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x140128ab7 _Mtx_unlock (import)
 *   0x140128aca void std::_Throw_C_error(int) (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251efb0 g_14251efb0 arg
 * interface:
 *   signature: void sub_140128aa0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140128aa0 sub_140128aa0 (49 bytes)
// likely: that there is no result (heuristic)
void sub_140128aa0(void)
{
    uint32_t v1;

    v1 = (uint32_t)_Mtx_unlock(&g_14251efb0) /* likely */;
    if (v1 != 0) {
        std__Throw_C_error(v1) /* likely */;
        __trap("ud");
    }
    return;
}
