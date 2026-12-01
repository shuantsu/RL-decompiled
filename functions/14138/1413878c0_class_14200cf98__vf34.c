/* class_14200cf98::vf34 @ 0x1413878c0
 * name: class_14200cf98::vf34 (vtable); C name class_14200cf98__vf34
 * 23 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_14200cf98 (slot 34, introduced)
 * vtable slots:
 *   slot 34 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: f32@xmm0 class_14200cf98__vf34(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x1263_8 */

// 0x1413878c0 class_14200cf98__vf34 (23 bytes)
// likely: the result (heuristic)
float class_14200cf98__vf34(struct class_14200cf98 *this)
{
    return as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x1263_8)) / 255.0f;
}
