/* class_141bb88a0::vf24 @ 0x1404e7ae0
 * name: class_141bb88a0::vf24 (vtable); C name class_141bb88a0__vf24
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 23 (offset 0xb8) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bb88a0 (slot 24, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 24 of 0x141bb88a0 vtable_141bb88a0 [code]
 *   slot 24 of 0x141d5dce0 vtable_141d5dce0 [code]
 * interface:
 *   signature: i64@rax class_141bb88a0__vf24(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bb88a0; /* likely: a class, its layout is in types.h */

// 0x1404e7ae0 class_141bb88a0__vf24 (10 bytes)
// likely: the result (heuristic)
uint64_t class_141bb88a0__vf24(struct class_141bb88a0 *this)
{
    return this->vt->vf23(this) /* likely */;
}
