/* class_141f1bfa8::vf8 @ 0x141016e90
 * name: class_141f1bfa8::vf8 (vtable); C name class_141f1bfa8__vf8
 * 63 bytes, 6 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1bfa8 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x141f1bfa8 vtable_141f1bfa8 [code]
 * interface:
 *   signature: f32@xmm0 class_141f1bfa8__vf8(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bfa8; /* likely: a class, its layout is in types.h; fields used here: f0xb0_32, f0xf8_32, f0xfc_32, f0x104_32, f0x108_32 */

// 0x141016e90 class_141f1bfa8__vf8 (63 bytes)
// likely: the result (heuristic)
float class_141f1bfa8__vf8(struct class_141f1bfa8 *this)
{
    uint32_t v1;

    if (f32_lessgreater(0.0f, this->f0xf8_f32)) {
        this->f0xb0_32 = 0;
    }
    if (this->f0xfc_32 == 0) {
        v1 = this->f0x108_32;
        this->f0xf8_32 = 0x3f800000;
        if (v1 == 0) {
            this->f0xf8_32 = this->f0x104_32;
        }
    }
    return 0.0f;
}
