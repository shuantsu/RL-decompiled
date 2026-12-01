/* sub_1413cbfb0 @ 0x1413cbfb0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to NaN
 * tail calls:
 *   NaN
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420107d0 (slot 49, introduced; also inherited by 1 class)
 * class: class_1420107d0 (slot 50, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 49 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 50 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 49 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 50 of 0x14201ade0 vtable_14201ade0 [code]
 * interface:
 *   signature: void sub_1413cbfb0()  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413cbfb0 sub_1413cbfb0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1413cbfb0(void)
{
    NaN(); return;
}
