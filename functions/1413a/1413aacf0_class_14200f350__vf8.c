/* class_14200f350::vf8 @ 0x1413aacf0
 * name: class_14200f350::vf8 (vtable); C name class_14200f350__vf8
 * 21 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200f350 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x14200f350 vtable_14200f350 [code]
 * interface:
 *   signature: void class_14200f350__vf8(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f350; /* likely: a class, its layout is in types.h; fields used here: f0x148_64, f0x160_64 */

// 0x1413aacf0 class_14200f350__vf8 (21 bytes)
// likely: that there is no result (heuristic)
void class_14200f350__vf8(struct class_14200f350 *this, uint64_t a2, uint64_t a3)
{
    void *v1;

    this->f0x160_64 = this->f0x160_64 - a3;
    v1 = (void *)this->f0x148_64;
    VCALL(v1, 8)(v1, a2, a3) /* likely */; return;
}
