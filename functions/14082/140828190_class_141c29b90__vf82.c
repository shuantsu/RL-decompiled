/* class_141c29b90::vf82 @ 0x140828190
 * name: class_141c29b90::vf82 (vtable); C name class_141c29b90__vf82
 * 62 bytes, 8 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c29b90 (slot 82, overrides sub_140828100) [likely]
 * vtable slots:
 *   slot 82 of 0x141c29b90 vtable_141c29b90 [code]
 * interface:
 *   signature: f32@xmm0 class_141c29b90__vf82(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf126 at 0x140830e68, through class_141b7eaa0::vf82
 * virtual caller (likely): class_141b7eaa0::vf127 at 0x140834298, through class_141b7eaa0::vf82
 */
struct class_141c29b90; /* likely: a class, its layout is in types.h; fields used here: f0x3e8_32, f0x61c_32, f0x620_32, f0x624_32 */

// 0x140828190 class_141c29b90__vf82 (62 bytes)
// likely: the result (heuristic)
float class_141c29b90__vf82(struct class_141c29b90 *this)
{
    float v1, v2;
    uint32_t v3;

    v1 = this->f0x61c_f32;
    if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
        return v1;
    }
    if ((this->f0x3e8_32 & 0x400000) == 0) {
        v2 = this->f0x624_f32;
        if (f32_unordered(v2, 0.0f) || f32_lessgreater(v2, 0.0f)) {
            v3 = as_u32(v2);
            this->f0x61c_32 = v3;
            return as_f32(v3);
        }
    }
    v3 = this->f0x620_32;
    this->f0x61c_32 = v3;
    return as_f32(v3);
}
