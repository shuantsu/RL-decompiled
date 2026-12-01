/* sub_140055860 @ 0x140055860
 * 70 bytes, 1 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1400558ba
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140055860(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7, xmm8, xmm9}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9}; preserves {rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140055860 sub_140055860 (70 bytes)
// likely: that there is no result (heuristic)
void sub_140055860(void *a1)
{
    sub_1400558ba(); return;
}
