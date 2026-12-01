/* sub_140fb3640 @ 0x140fb3640
 * 17 bytes, 3 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140fb33e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517b95 g_142517b95 read 1
 * interface:
 *   signature: void sub_140fb3640(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fb3640 sub_140fb3640 (17 bytes)
void sub_140fb3640(uint64_t a1)
{
    if (*(uint8_t *)&g_142517b95 != 0) {
        return;
    }
    sub_140fb33e0(a1, 0); return;
}
