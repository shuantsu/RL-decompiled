/* class_141b78548::vf86 @ 0x1403d0b80
 * name: class_141b78548::vf86 (vtable); C name class_141b78548__vf86
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1406b83d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b78548 (slot 86, overrides class_141a8bc00::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141b78548 vtable_141b78548 [code]
 * interface:
 *   signature: i64@rax class_141b78548__vf86(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78548; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1406cfff0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403d0b80 class_141b78548__vf86 (12 bytes)
// likely: the result (heuristic)
uint64_t class_141b78548__vf86(struct class_141b78548 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    return sub_1406b83d0(this->f0xc8_64, a2, a3, a4);
}
