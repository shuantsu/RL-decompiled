/* sub_140ddb660 @ 0x140ddb660
 * 32 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddb675 sub_140ddc560
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e64 g_1423b8e64 write 4
 * interface:
 *   signature: void sub_140ddb660()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ddb660 sub_140ddb660 (32 bytes)
// likely: that there is no result (heuristic)
void sub_140ddb660(void)
{
    *(uint32_u *)&g_1423b8e64 = 1;
    sub_140ddc560();
    return;
}
