/* class_142084158::vf99 @ 0x14182e8b0
 * name: class_142084158::vf99 (vtable); C name class_142084158__vf99
 * 10 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142084158 (slot 99, introduced)
 * vtable slots:
 *   slot 99 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf99(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x14182e8b0 class_142084158__vf99 (10 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf99(struct class_142084158 *this)
{
    VCALL(&this->f0x28_64, 0)((void *)this + 40) /* likely */; return;
}
