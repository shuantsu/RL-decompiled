/* class_141d8b918::vf80 @ 0x140c2bc60
 * name: class_141d8b918::vf80 (vtable); C name class_141d8b918__vf80
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2bc69 class_141d0b870::vf80
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d8b918 (slot 80, overrides class_141d0b870::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141d8b918 vtable_141d8b918 [code]
 * interface:
 *   signature: void class_141d8b918__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8b918; /* likely: a class, its layout is in types.h */

// 0x140c2bc60 class_141d8b918__vf80 (32 bytes)
// likely: that there is no result (heuristic)
void class_141d8b918__vf80(struct class_141d8b918 *this, uint64_t a2)
{
    class_141d0b870__vf80((struct class_141d0b870 *)this, a2);
    this->vt->vf83(this) /* likely */; return;
}
