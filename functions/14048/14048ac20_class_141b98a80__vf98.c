/* class_141b98a80::vf98 @ 0x14048ac20
 * name: class_141b98a80::vf98 (vtable); C name class_141b98a80__vf98
 * 243 bytes, 1 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b98a80 (slot 98, overrides class_141b842f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141b98a80 vtable_141b98a80 [code]
 * interface:
 *   signature: f64@xmm0 class_141b98a80__vf98(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141b98a80; /* likely: a class, its layout is in types.h; fields used here: f0xb4_64, f0xbc_32, f0xd0_32, f0xd4_32, f0xd8_32, f0xe0_32, f0xe4_32, f0xe8_32, f0xf0_32, f0xf4_32, f0xf8_32, f0x100_32, f0x104_32, f0x108_32, f0x268_32 */

// 0x14048ac20 class_141b98a80__vf98 (243 bytes)
// likely: the result (heuristic)
double class_141b98a80__vf98(struct class_141b98a80 *this)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5;

    v1 = this->f0x268_32;
    v2 = ((uint64_t)v1 << 32) | v1;
    v3 = insert128((uint128_t)(((uint64_t)as_u32(this->f0xe0_f32 * 0.0f + this->f0xd0_f32 * 0.0f + this->f0xf0_f32 * 0.0f + this->f0x100_f32) << 32) | 0), as_u32(this->f0xe4_f32 * 0.0f + this->f0xd4_f32 * 0.0f + this->f0xf4_f32 * 0.0f + this->f0x104_f32), 0, 32);
    v4 = insert128(v_shuffle32x4(v3, v3, 2, 1, 4, 7), as_u32(this->f0xe8_f32 * 0.0f + this->f0xd8_f32 * 0.0f + this->f0xf8_f32 * 0.0f + this->f0x108_f32), 0, 32);
    v5 = insert128(v_shuffle32x4(v4, v4, 3, 1, 6, 4), v1, 0, 32);
    *(uint128_u *)((void *)this + 164) = v_shuffle32x4(v5, v5, 1, 2, 7, 4);
    this->f0xb4_64 = v2;
    this->f0xbc_32 = v1;
    return as_f64(v2);
}
