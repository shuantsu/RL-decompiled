/* class_14208f580::vf9 @ 0x14184fc30
 * name: class_14208f580::vf9 (vtable); C name class_14208f580__vf9
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_141841420, this-adjust +0x18
 * tail calls:
 *   sub_141841420
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14208f580 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x14208f580 vtable_14208f580 [code]
 * interface:
 *   signature: void class_14208f580__vf9(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208f580; /* likely: a class, its layout is in types.h */

// 0x14184fc30 class_14208f580__vf9 (9 bytes)
// likely: that there is no result (heuristic)
void class_14208f580__vf9(struct class_14208f580 *this, uint128_t a2)
{
    sub_141841420((void *)this + 24, a2); return;
}
