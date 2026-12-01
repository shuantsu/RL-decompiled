/* sub_1418d54f0 @ 0x1418d54f0
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1417a7750, this-adjust +0xa0
 * tail calls:
 *   sub_1417a7750
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 6 of the table of class_14209b460 for its subobject at +0x60: adds 0xa0 to this, then sub_1417a7750
 * vtable slots:
 *   slot 6 of 0x14209b490 vtable_14209b490 [code]
 * interface:
 *   signature: void sub_1418d54f0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418d54f0 sub_1418d54f0 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1418d54f0(uint64_t a1)
{
    sub_1417a7750(a1 - 96); return;
}
