/* sub_141a4aa20 @ 0x141a4aa20
 * 22 bytes, 3 blocks, 5 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1414e77a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a2fc8 g_1423a2fc8 read|arg 1
 * interface:
 *   signature: void sub_141a4aa20()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a4aa20 sub_141a4aa20 (22 bytes)
void sub_141a4aa20(void)
{
    if (*(uint8_t *)&g_1423a2fc8 < 5) {
        return;
    }
    sub_1414e77a0(&g_1423a2fc8); return;
}
