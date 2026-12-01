/* class_1420a52f0::vf20 @ 0x1419620d0
 * name: class_1420a52f0::vf20 (vtable); C name class_1420a52f0__vf20
 * 68 bytes, 1 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_1420a52f0 (slot 20, overrides _purecall) [likely]
 * vtable slots:
 *   slot 20 of 0x1420a52f0 vtable_1420a52f0 [code]
 * interface:
 *   signature: f32@xmm0 class_1420a52f0__vf20(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a52f0; /* likely: a class, its layout is in types.h; fields used here: f0xbc_32, f0xcc_32, f0xd8_32, f0x344_32 */

// 0x1419620d0 class_1420a52f0__vf20 (68 bytes)
// likely: the result (heuristic)
float class_1420a52f0__vf20(struct class_1420a52f0 *this, float a2)
{
    float v1;

    v1 = this->f0xcc_f32;
    this->f0x344_f32 = a2;
    this->f0xd8_f32 = 0.31830987f / (v1 * v1 * v1) * 45.0f * a2 * this->f0xbc_f32;
    return v1;
}
