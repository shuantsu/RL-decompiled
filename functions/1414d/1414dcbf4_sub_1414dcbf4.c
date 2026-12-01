/* sub_1414dcbf4 @ 0x1414dcbf4
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_140273090, this-adjust -0x30
 * tail calls:
 *   sub_140273090
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 12 of the table of class_14201c340 for its subobject at +0x30: adds 0xffffffffffffffd0 to this, then sub_140273090
 * class: thunk in slot 19 of the table of class_14201c340 for its subobject at +0x30: adds 0xffffffffffffffd0 to this, then sub_140273090
 * class: thunk in slot 19 of the table of class_14201c9c8 for its subobject at +0x30: adds 0xffffffffffffffd0 to this, then sub_140273090
 * vtable slots:
 *   slot 12 of 0x14201c528 vtable_14201c528 [code]
 *   slot 19 of 0x14201c528 vtable_14201c528 [code]
 *   slot 19 of 0x14201cbb0 vtable_14201cbb0 [code]
 * interface:
 *   signature: void sub_1414dcbf4()  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1414dcbf4 sub_1414dcbf4 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1414dcbf4(void)
{
    sub_140273090(); return;
}
