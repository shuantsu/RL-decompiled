/* class_1420a0598::vf40 @ 0x1418e9550
 * name: class_1420a0598::vf40 (vtable); C name class_1420a0598__vf40
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1417a7750
 * tail calls:
 *   sub_1417a7750
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a0598 (slot 40, introduced)
 * vtable slots:
 *   slot 40 of 0x1420a0598 vtable_1420a0598 [code]
 * interface:
 *   signature: i64@rax class_1420a0598__vf40(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420a0598::vf38 at 0x1418e858b, through class_1420a0598::vf40
 */
struct class_1420a0598; /* likely: a class, its layout is in types.h */

// 0x1418e9550 class_1420a0598__vf40 (5 bytes)
// likely: the result (heuristic)
uint64_t class_1420a0598__vf40(struct class_1420a0598 *this)
{
    return sub_1417a7750(this);
}
