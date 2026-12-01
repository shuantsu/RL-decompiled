/* class_141bc8850::vf79 @ 0x1404ce450
 * name: class_141bc8850::vf79 (vtable); C name class_141bc8850__vf79
 * 25 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bc8850 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bc8850 vtable_141bc8850 [code]
 * interface:
 *   signature: i64@rax class_141bc8850__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc8850; /* likely: a class, its layout is in types.h; fields used here: f0xc0_32 */

// 0x1404ce450 class_141bc8850__vf79 (25 bytes)
// likely: the result (heuristic)
uint64_t class_141bc8850__vf79(struct class_141bc8850 *this, void *a2)
{
    return VCALL(a2, 35)(a2, this->f0xc0_32 & 1) /* likely */;
}
