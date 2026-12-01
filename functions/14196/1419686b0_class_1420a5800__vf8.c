/* class_1420a5800::vf8 @ 0x1419686b0
 * name: class_1420a5800::vf8 (vtable); C name class_1420a5800__vf8
 * 26 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a5800 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x1420a5800 vtable_1420a5800 [code]
 * interface:
 *   signature: f32@xmm0 class_1420a5800__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5800; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0xa8_32 */

// 0x1419686b0 class_1420a5800__vf8 (26 bytes)
// likely: the result (heuristic)
float class_1420a5800__vf8(struct class_1420a5800 *this, void *a2, void *a3)
{
    float v1;

    v1 = f32_sqrt(this->f0xa4_f32);
    *(float_u *)a2 = v1;
    *(float_u *)a3 = f32_sqrt(this->f0xa8_f32);
    return v1;
}
