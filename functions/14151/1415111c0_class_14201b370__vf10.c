/* class_14201b370::vf10 @ 0x1415111c0
 * name: class_14201b370::vf10 (vtable); C name class_14201b370__vf10
 * 22 bytes, 1 blocks, 5 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201b370 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x14201b370 vtable_14201b370 [code]
 * interface:
 *   signature: void class_14201b370__vf10(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201b370; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1415111c0 class_14201b370__vf10 (22 bytes)
// likely: that there is no result (heuristic)
void class_14201b370__vf10(struct class_14201b370 *this)
{
    VCALL(&this->f0x8_64, 13)((void *)this + 8, (void *)this + 288, 0) /* likely */; return;
}
