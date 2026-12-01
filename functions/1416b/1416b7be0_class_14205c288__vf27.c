/* class_14205c288::vf27 @ 0x1416b7be0
 * name: class_14205c288::vf27 (vtable); C name class_14205c288__vf27
 * 20 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   ImmAssociateContextEx
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14205c288 (slot 27, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 27 of 0x14205c288 vtable_14205c288 [code]
 *   slot 27 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: void class_14205c288__vf27(i64 a0@rcx, i8 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c288; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x1416b7be0 class_14205c288__vf27 (20 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_14205c288__vf27(struct class_14205c288 *this, uint8_t a2)
{
    ImmAssociateContextEx(this->f0x28_64, 0, (uint32_t)-(int32_t)(a2 != 0) & 0x10) /* likely */; return;
}
