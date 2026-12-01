/* class_141a62750::vf8 @ 0x1402b1030
 * name: class_141a62750::vf8 (vtable); C name class_141a62750__vf8
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_140271910
 * tail calls:
 *   sub_140271910
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a62750 (slot 8, overrides sub_140271910) [likely]
 * vtable slots:
 *   slot 8 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a62750__vf8(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i16 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a62750::vf21 at 0x1402b15f7, through class_141a62750::vf8
 * virtual caller (likely): class_141a62750::vf20 at 0x1402b17bb, through class_141a62750::vf8
 */
struct class_141a62750; /* likely: a class, its layout is in types.h */

struct s_140271910_1; /* likely: accessed elsewhere (types.h) */

// 0x1402b1030 class_141a62750__vf8 (5 bytes)
// likely: that there is no result (heuristic)
void class_141a62750__vf8(struct class_141a62750 *this, struct s_140271910_1 *a2, uint16_t a3, uint16_t a4)
{
    sub_140271910((struct class_141a60d80 *)this, a2, a3, a4); return;
}
