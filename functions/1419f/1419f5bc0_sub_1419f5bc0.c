/* sub_1419f5bc0 @ 0x1419f5bc0
 * 22 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_141e42290::vf30_off8; the exception handler calls it with that function's frame in rdx
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142510c94 g_142510c94 read|write 4
 * interface:
 *   signature: void sub_1419f5bc0()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419f5bc0 sub_1419f5bc0 (22 bytes)
// likely: that there is no result (heuristic)
void sub_1419f5bc0(void)
{
    *(uint32_u *)&g_142510c94 = *(uint32_u *)&g_142510c94 & 0xfffffffe;
    return;
}
