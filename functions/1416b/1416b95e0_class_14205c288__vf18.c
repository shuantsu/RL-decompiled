/* class_14205c288::vf18 @ 0x1416b95e0
 * name: class_14205c288::vf18 (vtable); C name class_14205c288__vf18
 * 18 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14205c288 (slot 18, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 18 of 0x14205c288 vtable_14205c288 [code]
 *   slot 18 of 0x14205c3f8 vtable_14205c3f8 [code]
 *   slot 18 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: void class_14205c288__vf18(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c288; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1416b95e0 class_14205c288__vf18 (18 bytes)
// likely: that there is no result (heuristic)
void class_14205c288__vf18(struct class_14205c288 *this)
{
    void *v1;

    v1 = (void *)(uint64_t)this->vt;
    this->f0x8_64 = 0;
    ((struct class_14205c288_vtbl *)v1)->vf16(this) /* likely */; return;
}
