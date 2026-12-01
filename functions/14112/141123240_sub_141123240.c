/* sub_141123240 @ 0x141123240
 * 16 bytes, 3 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519dc8 g_142519dc8 read 8
 * interface:
 *   signature: void sub_141123240()  [parameters at least these (a tail call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141123240 sub_141123240 (16 bytes)
// likely: that there is no result (heuristic)
void sub_141123240(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_142519dc8;
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)() /* likely */; return;
}
