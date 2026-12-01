/* sub_141532a20 @ 0x141532a20
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_141532a10, this-adjust -0x30
 * tail calls:
 *   sub_141532a10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 3 of the table of class_14201c340 for its subobject at +0x30: adds 0xffffffffffffffd0 to this, then sub_141532a10
 * class: thunk in slot 4 of the table of class_14201c9c8 for its subobject at +0x30: adds 0xffffffffffffffd0 to this, then sub_141532a10
 * vtable slots:
 *   slot 3 of 0x14201c528 vtable_14201c528 [code]
 *   slot 4 of 0x14201cbb0 vtable_14201cbb0 [code]
 * interface:
 *   signature: void sub_141532a20(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141532a20 sub_141532a20 (9 bytes)
// likely: that there is no result (heuristic)
void sub_141532a20(uint64_t a1)
{
    sub_141532a10(a1 - 48); return;
}
