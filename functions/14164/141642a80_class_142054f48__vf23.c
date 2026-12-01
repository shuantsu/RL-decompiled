/* class_142054f48::vf23 @ 0x141642a80
 * name: class_142054f48::vf23 (vtable); C name class_142054f48__vf23
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_14161e4d0
 * tail calls:
 *   sub_14161e4d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142054f48 (slot 23, overrides class_1420251b0::vf23; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 23 of 0x14202a4c8 vtable_14202a4c8 [code]
 *   slot 23 of 0x142054f48 vtable_142054f48 [code]
 * interface:
 *   signature: void class_142054f48__vf23(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142054f48; /* likely: a class, its layout is in types.h */

// 0x141642a80 class_142054f48__vf23 (5 bytes)
// likely: that there is no result (heuristic)
void class_142054f48__vf23(struct class_142054f48 *this, void *a2)
{
    sub_14161e4d0(this, a2); return;
}
