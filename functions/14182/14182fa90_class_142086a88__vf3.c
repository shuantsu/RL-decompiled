/* class_142086a88::vf3 @ 0x14182fa90
 * name: class_142086a88::vf3 (vtable); C name class_142086a88__vf3
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142086a88 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142086a88 vtable_142086a88 [code]
 * interface:
 *   signature: void class_142086a88__vf3(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142086a88::vf73 at 0x14182f0b5, through class_142086a88::vf3
 * virtual caller (likely): class_142086a88::vf73 at 0x14182f25f, through class_142086a88::vf3
 */
struct class_142086a88; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x14182fa90 class_142086a88__vf3 (14 bytes)
// likely: that there is no result (heuristic)
void class_142086a88__vf3(struct class_142086a88 *this)
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    VCALL(v1, 20)(v1) /* likely */; return;
}
