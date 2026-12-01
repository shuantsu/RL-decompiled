/* class_141a62520::vf10 @ 0x1402b22f0
 * name: class_141a62520::vf10 (vtable); C name class_141a62520__vf10
 * 169 bytes, 5 blocks, 33 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141a62520 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141a62520 vtable_141a62520 [code]
 * interface:
 *   signature: f32@xmm0 class_141a62520__vf10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a62520::vf1 at 0x1402b1ed9, through class_141a62520::vf10
 */
struct class_141a62520; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x4e0_32, f0x4e4_32, f0x4e8_32, f0x520_32, f0x524_32, f0x528_32, f0x590_32, f0x594_32, f0x598_32, f0x59c_32 */

struct s_1402b22f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    union { uint32_t f0x180_32; float f0x180_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b22f0_32) == 388, "");

struct s_1402b22f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    union { uint32_t f0x180_32; float f0x180_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b22f0_33) == 388, "");

// 0x1402b22f0 class_141a62520__vf10 (169 bytes)
// likely: the result (heuristic)
float class_141a62520__vf10(struct class_141a62520 *this)
{
    float v1, v2, v3, v4, v5, v6, v7;

    v1 = *(float_u *)(this->f0x30_64 + 384);
    if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
        v2 = *(float_u *)(this->f0x28_64 + 384);
        v3 = v2 / (v2 + v1);
    } else {
        v3 = 1.0f;
    }
    v4 = 1.0f - v3;
    v5 = v4 * this->f0x524_f32 + v3 * this->f0x4e4_f32;
    v6 = v3 * this->f0x4e8_f32;
    v7 = v4 * this->f0x528_f32 + v6;
    this->f0x590_f32 = v3 * this->f0x4e0_f32 + v4 * this->f0x520_f32;
    this->f0x594_f32 = v5;
    this->f0x598_f32 = v7;
    this->f0x59c_32 = 0;
    return v6;
}
