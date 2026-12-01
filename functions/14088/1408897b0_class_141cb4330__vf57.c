/* class_141cb4330::vf57 @ 0x1408897b0
 * name: class_141cb4330::vf57 (vtable); C name class_141cb4330__vf57
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1403ae8e0
 * tail calls:
 *   sub_1403ae8e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cb4330 (slot 57, overrides sub_1403ae8e0) [likely]
 * vtable slots:
 *   slot 57 of 0x141cb4330 vtable_141cb4330 [code]
 * interface:
 *   signature: i32@rax class_141cb4330__vf57(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb4330; /* likely: a class, its layout is in types.h */

// 0x1408897b0 class_141cb4330__vf57 (5 bytes)
// likely: the result (heuristic)
int32_t class_141cb4330__vf57(struct class_141cb4330 *this)
{
    return sub_1403ae8e0(this);
}
