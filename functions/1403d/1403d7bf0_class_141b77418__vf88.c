/* class_141b77418::vf88 @ 0x1403d7bf0
 * name: class_141b77418::vf88 (vtable); C name class_141b77418__vf88
 * 23 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b77418 (slot 88, overrides class_141a8bc00::vf88; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 88 of 0x141b77418 vtable_141b77418 [code]
 *   slot 88 of 0x141b77788 vtable_141b77788 [code]
 *   slot 88 of 0x141b77af8 vtable_141b77af8 [code]
 * interface:
 *   signature: i64@rax class_141b77418__vf88(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b77418; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

// 0x1403d7bf0 class_141b77418__vf88 (23 bytes)
// likely: the result (heuristic)
uint64_t class_141b77418__vf88(struct class_141b77418 *this, uint64_t a2, void *a3)
{
    return VCALL(a3, 81)(a3, a2, this->f0xc8_64) /* likely */;
}
