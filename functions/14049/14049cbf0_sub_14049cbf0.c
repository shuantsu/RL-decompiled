/* sub_14049cbf0 @ 0x14049cbf0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141b852b0::vf8
 * tail calls:
 *   class_141b852b0::vf8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ba68d0 slot 8, class_141c7a738 slot 8, class_141c7ad58 slot 8, class_141c7c760 slot 8
 * vtable slots:
 *   slot 8 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 8 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 8 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 8 of 0x141c7c760 vtable_141c7c760 [code]
 * interface:
 *   signature: void sub_14049cbf0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h */

// 0x14049cbf0 sub_14049cbf0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_14049cbf0(struct class_141b852b0 *a1)
{
    class_141b852b0__vf8(a1); return;
}
