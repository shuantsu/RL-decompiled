/* sub_141a4ad20 @ 0x141a4ad20
 * 12 bytes, 1 blocks, 2 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   class_142080220::class_142080220 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14255b230 g_14255b230 arg
 * interface:
 *   signature: void sub_141a4ad20()  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a4ad20 sub_141a4ad20 (12 bytes)
// likely: that there is no result (heuristic)
void sub_141a4ad20(void)
{
    class_142080220__ctor_2((struct class_142080220 *)&g_14255b230); return;
}
