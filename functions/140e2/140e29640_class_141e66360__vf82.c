/* class_141e66360::vf82 @ 0x140e29640
 * name: class_141e66360::vf82 (vtable); C name class_141e66360__vf82
 * 194 bytes, 1 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e66360 (slot 82, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 82 of 0x141e66360 vtable_141e66360 [code]
 * interface:
 *   signature: f32@xmm0 class_141e66360__vf82(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e66360; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x88_32, f0x8c_32, f0x90_32, f0x94_32, f0x98_32, f0x9c_32 */

// 0x140e29640 class_141e66360__vf82 (194 bytes)
// likely: the result (heuristic)
__regs_t class_141e66360__vf82(struct class_141e66360 *this)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = this->f0x88_f32;
    v2 = this->f0x80_f32;
    v3 = this->f0x8c_f32;
    v4 = this->f0x90_f32;
    v5 = this->f0x94_f32;
    v6 = this->f0x9c_f32;
    v7 = this->f0x98_f32;
    v8 = (v5 - v1) * v2 + v1;
    v9 = (v7 - v3) * v2 + v3;
    v10 = (v6 - v4) * v2 + v4;
    v11 = v10 * v10;
    return __regs(/*rax*/ v7 * v7 + v5 * v5 + v6 * v6 > v9 * v9 + v8 * v8 + v11, /*xmm0*/ (uint128_t)as_u32(v11));
}
