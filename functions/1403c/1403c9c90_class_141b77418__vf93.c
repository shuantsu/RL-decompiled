/* class_141b77418::vf93 @ 0x1403c9c90
 * name: class_141b77418::vf93 (vtable); C name class_141b77418__vf93
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1403d5900
 * tail calls:
 *   sub_1403d5900
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b77418 (slot 93, overrides class_141a8bc00::vf93; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 93 of 0x141b77418 vtable_141b77418 [code]
 *   slot 93 of 0x141b77788 vtable_141b77788 [code]
 *   slot 93 of 0x141b77af8 vtable_141b77af8 [code]
 * interface:
 *   signature: void class_141b77418__vf93(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf94 at 0x1403c9a24, through class_141a8bc00::vf93
 */
struct class_141b77418; /* likely: a class, its layout is in types.h */

// 0x1403c9c90 class_141b77418__vf93 (5 bytes)
// likely: that there is no result (heuristic)
void class_141b77418__vf93(struct class_141b77418 *this, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    sub_1403d5900(this, a2, a3, a4, a5, a6); return;
}
