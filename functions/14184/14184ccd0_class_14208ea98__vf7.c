/* class_14208ea98::vf7 @ 0x14184ccd0
 * name: class_14208ea98::vf7 (vtable); C name class_14208ea98__vf7
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1418412e0, this-adjust +0x18
 * tail calls:
 *   sub_1418412e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14208ea98 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x14208ea98 vtable_14208ea98 [code]
 * interface:
 *   signature: void class_14208ea98__vf7(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208ea98; /* likely: a class, its layout is in types.h */

// 0x14184ccd0 class_14208ea98__vf7 (9 bytes)
// likely: that there is no result (heuristic)
void class_14208ea98__vf7(struct class_14208ea98 *this, uint128_t a2, uint128_t a3)
{
    sub_1418412e0((void *)this + 24, a2, a3); return;
}
