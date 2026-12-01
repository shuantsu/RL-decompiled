/* class_142084158::vf19 @ 0x141825100
 * name: class_142084158::vf19 (vtable); C name class_142084158__vf19
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1418226a0, this-adjust +0x28
 * tail calls:
 *   sub_1418226a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142084158 (slot 19, introduced)
 * vtable slots:
 *   slot 19 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf19(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h */

// 0x141825100 class_142084158__vf19 (9 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf19(struct class_142084158 *this)
{
    sub_1418226a0((void *)this + 40); return;
}
