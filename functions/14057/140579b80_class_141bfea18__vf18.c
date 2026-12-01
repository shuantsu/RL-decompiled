/* class_141bfea18::vf18 @ 0x140579b80
 * name: class_141bfea18::vf18 (vtable); C name class_141bfea18__vf18
 * 15 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141bdf670::vf18
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bfea18 (slot 18, overrides class_141bdf670::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141bfea18 vtable_141bfea18 [code]
 * interface:
 *   signature: void class_141bfea18__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bfea18; /* likely: a class, its layout is in types.h; fields used here: f0x160_32 */

// 0x140579b80 class_141bfea18__vf18 (15 bytes)
// likely: that there is no result (heuristic)
void class_141bfea18__vf18(struct class_141bfea18 *this, void *a2)
{
    this->f0x160_32 = this->f0x160_32 & 0xfffffdff;
    class_141bdf670__vf18((struct class_141bdf670 *)this, a2); return;
}
