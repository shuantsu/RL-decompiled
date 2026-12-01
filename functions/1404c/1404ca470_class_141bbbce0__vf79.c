/* class_141bbbce0::vf79 @ 0x1404ca470
 * name: class_141bbbce0::vf79 (vtable); C name class_141bbbce0__vf79
 * 34 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bbbce0 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bbbce0 vtable_141bbbce0 [code]
 * interface:
 *   signature: i64@rax class_141bbbce0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bbbce0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_32, f0xc4_32, f0xc8_32 */

// 0x1404ca470 class_141bbbce0__vf79 (34 bytes)
// likely: the result (heuristic)
uint64_t class_141bbbce0__vf79(struct class_141bbbce0 *this, void *a2)
{
    return VCALL(a2, 14)(a2, this->f0xc0_32, this->f0xc4_32, this->f0xc8_32) /* likely */;
}
