/* class_14209ee50::vf23 @ 0x1418e3e00
 * name: class_14209ee50::vf23 (vtable); C name class_14209ee50__vf23
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14209ee50 (slot 23, overrides _purecall) [likely]
 * vtable slots:
 *   slot 23 of 0x14209ee50 vtable_14209ee50 [code]
 * interface:
 *   signature: void class_14209ee50__vf23(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14209ee50::vf27 at 0x1418e4542, through class_14209ee50::vf23 (vf23__purecall)
 * virtual caller (likely): class_14209ee50::vf26 at 0x1418e4582, through class_14209ee50::vf23 (vf23__purecall)
 */
struct class_14209ee50; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

// 0x1418e3e00 class_14209ee50__vf23 (11 bytes)
// likely: that there is no result (heuristic)
void class_14209ee50__vf23(struct class_14209ee50 *this)
{
    void *v1;

    v1 = (void *)this->f0x30_64;
    VCALL(v1, 1)(v1) /* likely */; return;
}
