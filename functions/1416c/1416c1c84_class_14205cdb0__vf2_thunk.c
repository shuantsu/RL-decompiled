/* class_14205cdb0__vf2_thunk @ 0x1416c1c84
 * name: class_14205cdb0__vf2_thunk (vtable)
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_14205cdb0::vf2, this-adjust -0x8
 * tail calls:
 *   class_14205cdb0::vf2
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 2 of the table of class_14205cdb0 for its subobject at +0x8: adds 0xfffffffffffffff8 to this, then class_14205cdb0::vf2
 * vtable slots:
 *   slot 2 of 0x14205cdf8 vtable_14205cdf8 [code]
 * interface:
 *   signature: void class_14205cdb0__vf2_thunk(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416c1c84 class_14205cdb0__vf2_thunk (9 bytes)
// likely: that there is no result (heuristic)
void class_14205cdb0__vf2_thunk(void *a1)
{
    class_14205cdb0__vf2((struct class_14205cdb0 *)((uint64_t)a1 - 8)); return;
}
