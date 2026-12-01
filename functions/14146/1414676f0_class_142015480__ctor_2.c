/* class_142015480::class_142015480 (2) @ 0x1414676f0
 * name: class_142015480::class_142015480 (2) (vtable); C name class_142015480__ctor_2
 * 271 bytes, 1 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414677b4 cosf (import)
 *   0x1414677c4 sinf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142015480 g_142015480 stored
 * constructor candidate of class_142015480 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142015480__ctor_2(i64 a0@rcx, v128 a1@xmm1, f32 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015480; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_8, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x24_64, f0x28_32, f0x2c_32, f0x30_32, f0x34_8, f0x35_16, f0x35_32, f0x37_8, f0x39_16, … (19 in all) */

// 0x1414676f0 class_142015480__ctor_2 (271 bytes)
// likely: the result (heuristic)
struct class_142015480 *class_142015480__ctor_2(struct class_142015480 *this, uint128_t a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t r8; // = r8 at entry
    uint32_t v1;
    float v2, v3, v4, v5;
    uint128_t v6;

    v1 = a6;
    v2 = as_f32(a5);
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->f0x10_32 = 1;
    this->f0x14_8 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_32 = 1;
    this->f0x20_32 = 0x42c80000;
    this->f0x24_64 = 0x42c80000;
    this->f0x2c_32 = 0;
    this->f0x30_32 = 0x3f800000;
    this->f0x34_8 = 0;
    this->f0x35_32 = 0xff0000;
    this->f0x39_16 = 0;
    this->f0x3b_8 = 0;
    this->f0x18_32 = this->f0x18_32 & 0xfffffff9;
    this->f0x18_32 = this->f0x18_32 | 1;
    this->vt = (void *)&g_142015480;
    v3 = as_f32((uint32_t)a4) * 20.0f;
    this->f0x1c_32 = v1;
    v4 = a3 * 20.0f;
    this->f0x24_f32 = v2 * 20.0f;
    this->f0x20_f32 = v3;
    this->f0x40_32 = a2;
    this->f0x3c_f32 = v4;
    v5 = as_f32((uint32_t)cosf(a2, 20.0f, r8, insert128(a4, as_u32(v3), 0, 32)) /* likely */) * v4;
    v6 = sinf(a2) /* likely */;
    this->f0x28_f32 = v5;
    this->f0x2c_f32 = as_f32((uint32_t)v6) * v4;
    this->f0x35_16 = 0;
    this->f0x34_8 = 0;
    this->f0x37_8 = 255;
    return this;
}
