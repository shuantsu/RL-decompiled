/* class_141c1f360::vf214 @ 0x1405bec80
 * name: class_141c1f360::vf214 (vtable); C name class_141c1f360__vf214
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 215 (offset 0x6b8) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c1f360 (slot 214, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 214 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 214 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 214 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 214 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 214 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 214 of 0x141e9a760 vtable_141e9a760 [code]
 *   slot 214 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 214 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: void class_141c1f360__vf214(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h */

// 0x1405bec80 class_141c1f360__vf214 (10 bytes)
// likely: that there is no result (heuristic)
void class_141c1f360__vf214(struct class_141c1f360 *this)
{
    this->vt->vf215(this) /* likely */; return;
}
