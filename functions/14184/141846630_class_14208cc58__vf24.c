/* class_14208cc58::vf24 @ 0x141846630
 * name: class_14208cc58::vf24 (vtable); C name class_14208cc58__vf24
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_141841ba0, this-adjust +0x18
 * tail calls:
 *   sub_141841ba0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14208cc58 (slot 24, overrides _purecall) [likely]
 * vtable slots:
 *   slot 24 of 0x14208cc58 vtable_14208cc58 [code]
 * interface:
 *   signature: void class_14208cc58__vf24(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208cc58; /* likely: a class, its layout is in types.h */

// 0x141846630 class_14208cc58__vf24 (9 bytes)
// likely: that there is no result (heuristic)
void class_14208cc58__vf24(struct class_14208cc58 *this)
{
    sub_141841ba0((void *)this + 24); return;
}
