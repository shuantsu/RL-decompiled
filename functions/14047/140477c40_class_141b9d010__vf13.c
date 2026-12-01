/* class_141b9d010::vf13 @ 0x140477c40
 * name: class_141b9d010::vf13 (vtable); C name class_141b9d010__vf13
 * 24 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141b9d010 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x141b9d010 vtable_141b9d010 [code]
 * interface:
 *   signature: void class_141b9d010__vf13(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9d010; /* likely: a class, its layout is in types.h */

// 0x140477c40 class_141b9d010__vf13 (24 bytes)
// likely: that there is no result (heuristic)
void class_141b9d010__vf13(struct class_141b9d010 *this)
{
    this->vt->vf5_DumpTempAllocsToFile(this) /* likely */; return;
}
