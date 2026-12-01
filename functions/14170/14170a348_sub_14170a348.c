/* sub_14170a348 @ 0x14170a348
 * 18 bytes, 1 blocks, 4 instructions; found by EntryPoint (High confidence); state ok
 * calls:
 *   0x14170a34c __security_init_cookie
 * tail calls:
 *   sub_14170a1d4
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14170a348()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbx, rbp, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170a348 sub_14170a348 (18 bytes)
// likely: that there is no result (heuristic)
void sub_14170a348(void)
{
    __security_init_cookie();
    sub_14170a1d4(); return;
}
