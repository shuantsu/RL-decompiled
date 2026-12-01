/* class_1420a2590::vf53 @ 0x141922ea0
 * name: class_1420a2590::vf53 (vtable); C name class_1420a2590__vf53
 * 18 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_1420a2590 (slot 53, introduced)
 * vtable slots:
 *   slot 53 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: f32@xmm0 class_1420a2590__vf53(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x38_32 */

// 0x141922ea0 class_1420a2590__vf53 (18 bytes)
// likely: the result (heuristic)
float class_1420a2590__vf53(struct class_1420a2590 *this, float a2)
{
    float v1;

    v1 = 1.0f - a2;
    this->f0x38_f32 = v1;
    return v1;
}
