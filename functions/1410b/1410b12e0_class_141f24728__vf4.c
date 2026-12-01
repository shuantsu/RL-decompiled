/* class_141f24728::vf4 @ 0x1410b12e0
 * name: class_141f24728::vf4 (vtable); C name class_141f24728__vf4
 * 12 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f24728 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141f24728 vtable_141f24728 [code]
 * interface:
 *   signature: i64@rax class_141f24728__vf4(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24728; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1410b12e0 class_141f24728__vf4 (12 bytes)
// likely: the result (heuristic)
uint64_t class_141f24728__vf4(struct class_141f24728 *this)
{
    return VCALL(&this->f0x8_64, 12)((void *)this + 8) /* likely */;
}
