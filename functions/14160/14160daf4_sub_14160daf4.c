/* sub_14160daf4 @ 0x14160daf4
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_141645410, this-adjust -0x50
 * tail calls:
 *   sub_141645410
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 30 of the table of class_142051230 for its subobject at +0x50: adds 0xffffffffffffffb0 to this, then sub_141645410
 * vtable slots:
 *   slot 30 of 0x142051488 vtable_142051488 [code]
 * interface:
 *   signature: void sub_14160daf4(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14160daf4 sub_14160daf4 (9 bytes)
// likely: that there is no result (heuristic)
void sub_14160daf4(void *a1)
{
    sub_141645410((struct class_142052988 *)((uint64_t)a1 - 80)); return;
}
