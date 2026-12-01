/* sub_140fb7ba0 @ 0x140fb7ba0
 * 26 bytes, 3 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140fa3940
 *   sub_140fdb4d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517cb5 g_142517cb5 read 1
 * interface:
 *   signature: void sub_140fb7ba0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fb7ba0 sub_140fb7ba0 (26 bytes)
// likely: that there is no result (heuristic)
void sub_140fb7ba0(void *a1)
{
    if (*(uint8_t *)&g_142517cb5 == 0) {
        sub_140fdb4d0(); return;
    }
    sub_140fa3940(a1 + 144); return;
}
