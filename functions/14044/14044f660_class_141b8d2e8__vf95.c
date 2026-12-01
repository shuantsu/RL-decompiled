/* class_141b8d2e8::vf95 @ 0x14044f660
 * name: class_141b8d2e8::vf95 (vtable); C name class_141b8d2e8__vf95
 * 86 bytes, 1 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141b8d2e8 (slot 95, overrides class_141b8be28::vf95; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 95 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 95 of 0x141b8d640 vtable_141b8d640 [code]
 * interface:
 *   signature: i64@rax class_141b8d2e8__vf95(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14044f660_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044f660_1) == 16, "");

struct class_141b8d2e8; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xc8_32, f0xd8_32, f0x1c8_32 */

// 0x14044f660 class_141b8d2e8__vf95 (86 bytes)
// likely: the result (heuristic)
struct s_14044f660_1 *class_141b8d2e8__vf95(struct class_141b8d2e8 *this, struct s_14044f660_1 *a2)
{
    float v1, v3, v4;
    uint32_t v2;

    v1 = this->f0x1c8_f32;
    v2 = this->f0xd8_32;
    v3 = as_f32(this->f0xb8_32 ^ 0x80000000) * v1;
    a2->f0xc_32 = 0;
    a2->f0x0_f32 = v3;
    v4 = as_f32((uint32_t)((uint128_t)this->f0xc8_32 ^ 0x80000000));
    a2->f0x8_f32 = as_f32(v2 ^ 0x80000000) * v1;
    a2->f0x4_f32 = v4 * v1;
    return a2;
}
