/* class_141be6b68::vf98 @ 0x140605320
 * name: class_141be6b68::vf98 (vtable); C name class_141be6b68__vf98
 * 268 bytes, 1 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141be6b68 (slot 98, overrides class_141b842f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141be6b68 vtable_141be6b68 [code]
 * interface:
 *   signature: f64@xmm0 class_141be6b68__vf98(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141be6b68; /* likely: a class, its layout is in types.h; fields used here: f0xb4_64, f0xbc_32, f0xd0_32, f0xd4_32, f0xd8_32, f0xe0_32, f0xe4_32, f0xe8_32, f0xf0_32, f0xf4_32, f0xf8_32, f0x100_32, f0x104_32, f0x108_32, f0x260_32, f0x264_32 */

// 0x140605320 class_141be6b68__vf98 (268 bytes)
// likely: the result (heuristic)
double class_141be6b68__vf98(struct class_141be6b68 *this)
{
    float v1, v2, v3, v4, v5, v6, v8;
    uint128_t v7, v9, v10;
    uint64_t v11;
    uint8_t local_38[16];

    v1 = this->f0xf0_f32;
    v2 = this->f0xe0_f32;
    v3 = this->f0xe4_f32;
    v4 = this->f0xe8_f32;
    v5 = this->f0xd0_f32 * 0.0f;
    *(uint32_u *)&local_38[12] = 0x41800000;
    v6 = this->f0x264_f32;
    v7 = insert128(*(uint128_u *)local_38, as_u32(v2 * 0.0f + v5 + v1 * 0.0f + this->f0x100_f32), 0, 32);
    v8 = f32_max_x86(this->f0x260_f32, v6);
    v9 = insert128(v_shuffle32x4(v7, v7, 1, 0, 6, 7), as_u32(v3 * 0.0f + this->f0xd4_f32 * 0.0f + this->f0xf4_f32 * 0.0f + this->f0x104_f32), 0, 32);
    v10 = insert128(v_shuffle32x4(v9, v9, 2, 1, 4, 7), as_u32(v4 * 0.0f + this->f0xd8_f32 * 0.0f + this->f0xf8_f32 * 0.0f + this->f0x108_f32), 0, 32);
    *(uint128_u *)((void *)this + 164) = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v11 = ((uint64_t)as_u32(v6) << 32) | this->f0x260_32;
    this->f0xb4_64 = v11;
    this->f0xbc_f32 = v8;
    return as_f64(v11);
}
