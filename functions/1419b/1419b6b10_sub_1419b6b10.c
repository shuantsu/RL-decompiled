/* sub_1419b6b10 @ 0x1419b6b10
 * 12 bytes, 1 blocks, 2 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1402c46d0; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   class_141a60b88::class_141a60b88 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b0790 g_1423b0790 arg
 * interface:
 *   signature: void sub_1419b6b10()  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419b6b10 sub_1419b6b10 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1419b6b10(void)
{
    class_141a60b88__ctor_2((struct class_141a60b88 *)&g_1423b0790); return;
}
