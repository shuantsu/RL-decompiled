/* sub_141508960 @ 0x141508960
 * 63 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141508985 sub_1414dd280
 * tail calls:
 *   sub_141508b10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142016f50 g_142016f50 arg
 * interface:
 *   signature: void sub_141508960(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, rbx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141508960 sub_141508960 (63 bytes)
// likely: that there is no result (heuristic)
void sub_141508960(void *a1, void *a2)
{
    if (a2 != NULL) {
        sub_1414dd280(a2, a1, &g_142016f50, 1);
    }
    sub_141508b10(a1, a2); return;
}
