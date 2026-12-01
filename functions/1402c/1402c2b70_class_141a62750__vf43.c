/* class_141a62750::vf43 @ 0x1402c2b70
 * name: class_141a62750::vf43 (vtable); C name class_141a62750__vf43
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1402c2910
 * tail calls:
 *   sub_1402c2910
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a62750 (slot 43, introduced)
 * vtable slots:
 *   slot 43 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a62750__vf43(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62750; /* likely: a class, its layout is in types.h */

// 0x1402c2b70 class_141a62750__vf43 (5 bytes)
// likely: that there is no result (heuristic)
void class_141a62750__vf43(struct class_141a62750 *this, uint128_t a2)
{
    sub_1402c2910(this, a2); return;
}
