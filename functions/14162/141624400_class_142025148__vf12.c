/* class_142025148::vf12 @ 0x141624400
 * name: class_142025148::vf12 (vtable); C name class_142025148__vf12
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1416244b0
 * tail calls:
 *   sub_1416244b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142025148 (slot 12, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 12 of 0x142025148 vtable_142025148 [code]
 *   slot 12 of 0x14202a460 vtable_14202a460 [code]
 *   slot 12 of 0x142055f58 vtable_142055f58 [code]
 * interface:
 *   signature: i8@rax class_142025148__vf12(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142025148; /* likely: a class, its layout is in types.h */

struct s_1416244b0_1; /* likely: accessed elsewhere (types.h) */

struct s_141579100_0; /* likely: accessed elsewhere (types.h) */

// 0x141624400 class_142025148__vf12 (5 bytes)
// likely: the result (heuristic)
int8_t class_142025148__vf12(struct class_142025148 *this, struct s_1416244b0_1 *a2, struct s_141579100_0 *a3)
{
    return sub_1416244b0(this, a2, a3);
}
