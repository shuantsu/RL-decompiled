/* sub_14164a8dc @ 0x14164a8dc
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_140273090, this-adjust -0x38
 * tail calls:
 *   sub_140273090
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 11 of the table of class_142053610 for its subobject at +0x38: adds 0xffffffffffffffc8 to this, then sub_140273090
 * class: thunk in slot 11 of the table of class_1420543e0 for its subobject at +0x38: adds 0xffffffffffffffc8 to this, then sub_140273090
 * vtable slots:
 *   slot 11 of 0x1420536e0 vtable_1420536e0 [code]
 *   slot 11 of 0x1420544b0 vtable_1420544b0 [code]
 * interface:
 *   signature: void sub_14164a8dc()  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14164a8dc sub_14164a8dc (9 bytes)
// likely: that there is no result (heuristic)
void sub_14164a8dc(void)
{
    sub_140273090(); return;
}
