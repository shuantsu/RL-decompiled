/* sub_14002f46e @ 0x14002f46e
 * 20 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * calls:
 *   0x14002f46e (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: ? sub_14002f46e()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002f46e sub_14002f46e (20 bytes)
void sub_14002f46e(void)
{
    sub_12f4267ba() /* likely */;
    __trap("bp");
}
