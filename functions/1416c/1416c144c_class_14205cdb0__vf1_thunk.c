/* class_14205cdb0__vf1_thunk @ 0x1416c144c
 * name: class_14205cdb0__vf1_thunk (vtable)
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_14205cdb0::vf1, this-adjust -0x8
 * tail calls:
 *   class_14205cdb0::vf1
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 1 of the table of class_14205cdb0 for its subobject at +0x8: adds 0xfffffffffffffff8 to this, then class_14205cdb0::vf1
 * vtable slots:
 *   slot 1 of 0x14205cdf8 vtable_14205cdf8 [code]
 * interface:
 *   signature: void class_14205cdb0__vf1_thunk(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416c144c class_14205cdb0__vf1_thunk (9 bytes)
// likely: that there is no result (heuristic)
void class_14205cdb0__vf1_thunk(void *a1)
{
    class_14205cdb0__vf1((struct class_14205cdb0 *)((uint64_t)a1 - 8)); return;
}
