/* sub_1403a7970 @ 0x1403a7970
 * 34 bytes, 3 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1403197c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142471e84 g_142471e84 read|write 4
 * interface:
 *   signature: void sub_1403a7970()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403a7970 sub_1403a7970 (34 bytes)
// likely: that there is no result (heuristic)
void sub_1403a7970(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_142471e84;
    *(uint32_u *)&g_142471e84 = v1 + 1;
    if (v1 != 0) {
        return;
    }
    sub_1403197c0(0); return;
}
