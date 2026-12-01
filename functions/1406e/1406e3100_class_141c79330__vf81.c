/* class_141c79330::vf81 @ 0x1406e3100
 * name: class_141c79330::vf81 (vtable); C name class_141c79330__vf81
 * 9 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c79330 (slot 81, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 81 of 0x141c79330 vtable_141c79330 [code]
 *   slot 81 of 0x141c795d8 vtable_141c795d8 [code]
 * interface:
 *   signature: f32@xmm0 class_141c79330__vf81(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c79330; /* likely: a class, its layout is in types.h; fields used here: f0x1b0_32 */

// 0x1406e3100 class_141c79330__vf81 (9 bytes)
// likely: the result (heuristic)
float class_141c79330__vf81(struct class_141c79330 *this)
{
    return as_f32(this->f0x1b0_32);
}
