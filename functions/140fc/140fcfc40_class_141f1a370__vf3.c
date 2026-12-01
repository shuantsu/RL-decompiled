/* class_141f1a370::vf3 @ 0x140fcfc40
 * name: class_141f1a370::vf3 (vtable); C name class_141f1a370__vf3
 * 22 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1a370 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141f1a370 vtable_141f1a370 [code]
 * interface:
 *   signature: void class_141f1a370__vf3(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a370; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x50_64 */

// 0x140fcfc40 class_141f1a370__vf3 (22 bytes)
// likely: that there is no result (heuristic)
void class_141f1a370__vf3(struct class_141f1a370 *this)
{
    ((fn_t)this->f0x10_64)((void *)this + 32, this->f0x50_64, this->f0x18_64) /* likely */; return;
}
