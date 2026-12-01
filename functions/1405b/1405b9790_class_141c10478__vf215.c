/* class_141c10478::vf215 @ 0x1405b9790
 * name: class_141c10478::vf215 (vtable); C name class_141c10478__vf215
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 82 (offset 0x290) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c10478 (slot 215, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 215 of 0x141c10478 vtable_141c10478 [code]
 *   slot 215 of 0x141c10b38 vtable_141c10b38 [code]
 *   slot 215 of 0x141c111f8 vtable_141c111f8 [code]
 * interface:
 *   signature: void class_141c10478__vf215(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c10478; /* likely: a class, its layout is in types.h */

// 0x1405b9790 class_141c10478__vf215 (10 bytes)
// likely: that there is no result (heuristic)
void class_141c10478__vf215(struct class_141c10478 *this)
{
    this->vt->vf82(this) /* likely */; return;
}
