/* class_1420946e8::vf5 @ 0x14187e210
 * name: class_1420946e8::vf5 (vtable); C name class_1420946e8__vf5
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_14187dd90
 * tail calls:
 *   sub_14187dd90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420946e8 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x1420946e8 vtable_1420946e8 [code]
 * interface:
 *   signature: void class_1420946e8__vf5(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420946e8; /* likely: a class, its layout is in types.h */

// 0x14187e210 class_1420946e8__vf5 (5 bytes)
// likely: that there is no result (heuristic)
void class_1420946e8__vf5(struct class_1420946e8 *this)
{
    sub_14187dd90(this); return;
}
