/* sub_141a11e40 @ 0x141a11e40
 * 15 bytes, 1 blocks, 3 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141bd5a80 g_141bd5a80 addr|stored
 *   0x1422de270 g_1422de270 write 8
 * interface:
 *   signature: void sub_141a11e40()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a11e40 sub_141a11e40 (15 bytes)
// likely: that there is no result (heuristic)
void sub_141a11e40(void)
{
    *(ptr_u *)&g_1422de270 = (void *)&g_141bd5a80;
    return;
}
