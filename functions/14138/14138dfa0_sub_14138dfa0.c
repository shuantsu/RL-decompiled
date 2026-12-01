/* sub_14138dfa0 @ 0x14138dfa0
 * 291 bytes, 1 blocks, 44 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_14200cf98 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_14138dfa0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0xb0_32, f0xb4_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x110_32, f0x110_64, f0x114_32, f0x118_32, f0x11c_32, f0x120_32, f0x124_32, f0x124_64, f0x128_32, f0x12c_32 */

// 0x14138dfa0 sub_14138dfa0 (291 bytes)
// likely: the result (heuristic)
int32_t sub_14138dfa0(struct class_14200cf98 *this)
{
    uint32_t v1, v2;
    float v3, v4;

    v1 = this->f0xf0_32;
    v2 = this->f0xf4_32;
    this->f0x110_64 = 0x3f800000;
    this->f0x118_32 = 0;
    this->f0x11c_32 = v1 ^ 0x80000000;
    this->f0x120_32 = 0;
    this->f0x124_64 = 0x3f800000;
    this->f0x12c_32 = v2 ^ 0x80000000;
    v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0xb4_32)) / (this->f0xfc_f32 - this->f0xf4_f32);
    v4 = as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0xb0_32)) / (this->f0xf8_f32 - this->f0xf0_f32);
    this->f0x110_f32 = v4 * this->f0x110_f32;
    this->f0x114_f32 = v4 * this->f0x114_f32;
    this->f0x118_f32 = v4 * this->f0x118_f32;
    this->f0x11c_f32 = v4 * this->f0x11c_f32;
    this->f0x120_f32 = v3 * this->f0x120_f32;
    this->f0x124_f32 = v3 * this->f0x124_f32;
    this->f0x128_f32 = v3 * this->f0x128_f32;
    this->f0x12c_f32 = v3 * this->f0x12c_f32;
    return 0;
}
