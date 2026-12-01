/* class_1420813d8::vf7 @ 0x1418129f0
 * name: class_1420813d8::vf7 (vtable); C name class_1420813d8__vf7
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141813f70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420813d8 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x1420813d8 vtable_1420813d8 [code]
 * interface:
 *   signature: i64@rax class_1420813d8__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420813d8; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_141813f70_0; /* likely: accessed elsewhere (types.h) */

// 0x1418129f0 class_1420813d8__vf7 (9 bytes)
// likely: the result (heuristic)
uint64_t class_1420813d8__vf7(struct class_1420813d8 *this, void *a2, void *a3, void *a4, uint64_t a5)
{
    return sub_141813f70(this->f0x38_64, a2, a3, a4, a5);
}
