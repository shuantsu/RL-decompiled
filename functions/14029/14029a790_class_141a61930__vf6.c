/* class_141a61930::vf6 @ 0x14029a790
 * name: class_141a61930::vf6 (vtable); C name class_141a61930__vf6
 * 12 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1402ad7d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a61930 (slot 6, overrides class_141a61ca0::vf6) [likely]
 * vtable slots:
 *   slot 6 of 0x141a61930 vtable_141a61930 [code]
 * interface:
 *   signature: i64@rax class_141a61930__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61930; /* likely: a class, its layout is in types.h */

// 0x14029a790 class_141a61930__vf6 (12 bytes)
// likely: the result (heuristic)
uint64_t class_141a61930__vf6(struct class_141a61930 *this, void *a2)
{
    *(uint128_u *)((void *)this + 32) = *(uint128_u *)a2;
    return sub_1402ad7d0(this);
}
