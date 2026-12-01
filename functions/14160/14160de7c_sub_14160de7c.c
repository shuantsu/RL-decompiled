/* sub_14160de7c @ 0x14160de7c
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_14160de60, this-adjust -0x48
 * tail calls:
 *   sub_14160de60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 1 of the table of class_142051230 for its subobject at +0x48: adds 0xffffffffffffffb8 to this, then sub_14160de60
 * class: thunk in slot 1 of the table of class_142053610 for its subobject at +0x48: adds 0xffffffffffffffb8 to this, then sub_14160de60
 * class: thunk in slot 1 of the table of class_142053880 for its subobject at +0x158: adds 0xffffffffffffffb8 to this, then sub_14160de60
 * class: thunk in slot 1 of the table of class_1420543e0 for its subobject at +0x48: adds 0xffffffffffffffb8 to this, then sub_14160de60
 * vtable slots:
 *   slot 1 of 0x1420513d0 vtable_1420513d0 [code]
 *   slot 1 of 0x142053790 vtable_142053790 [code]
 *   slot 1 of 0x142053e30 vtable_142053e30 [code]
 *   slot 1 of 0x142054560 vtable_142054560 [code]
 * interface:
 *   signature: void sub_14160de7c(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14160de7c sub_14160de7c (9 bytes)
// likely: that there is no result (heuristic)
void sub_14160de7c(void *a1)
{
    sub_14160de60((struct class_142051fa8 *)((uint64_t)a1 - 72)); return;
}
