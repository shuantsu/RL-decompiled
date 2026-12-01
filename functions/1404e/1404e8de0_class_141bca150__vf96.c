/* class_141bca150::vf96 @ 0x1404e8de0
 * name: class_141bca150::vf96 (vtable); C name class_141bca150__vf96
 * 37 bytes, 5 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bca150 (slot 96, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 96 of 0x141bca150 vtable_141bca150 [code]
 * interface:
 *   signature: i32@rax class_141bca150__vf96(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bca150; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x138_32 */

// 0x1404e8de0 class_141bca150__vf96 (37 bytes)
// likely: the result (heuristic)
int32_t class_141bca150__vf96(struct class_141bca150 *this)
{
    float v1;

    if (this->f0xf8_64 == 0) {
        v1 = this->f0x138_f32;
        if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
            return 1;
        }
    }
    return 0;
}
