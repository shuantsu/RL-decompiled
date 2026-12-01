/* class_1420154c0::class_1420154c0 (2) @ 0x1414ceb40
 * name: class_1420154c0::class_1420154c0 (2) (vtable); C name class_1420154c0__ctor_2
 * 260 bytes, 1 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414cebe7 cosf (import)
 *   0x1414cec01 sinf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420154c0 g_1420154c0 stored
 * constructor candidate of class_1420154c0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420154c0__ctor_2(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, i32 a3@r9)  [parameters at least these (a call without a summary may also read rdx, r8, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420154c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_8, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x24_64, f0x28_32, f0x2c_32, f0x30_32, f0x34_8, f0x35_32, f0x39_16, f0x3b_8, f0x3c_32, … (17 in all) */

// 0x1414ceb40 class_1420154c0__ctor_2 (260 bytes)
// likely: the result (heuristic)
struct class_1420154c0 *class_1420154c0__ctor_2(struct class_1420154c0 *this, uint128_t a2, uint128_t a3, uint32_t a4)
{
    float v1, v2, v3, v4;

    v1 = as_f32((uint32_t)a2) * 20.0f;
    this->vt = (void *)&g_141dfa7f0;
    v2 = as_f32((uint32_t)a3) * 20.0f;
    this->f0x8_32 = 1;
    this->f0x10_32 = 3;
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
    this->f0x18_32 = this->f0x18_32 & 0xfffffffb;
    this->f0x18_32 = this->f0x18_32 | 3;
    this->vt = (void *)&g_1420154c0;
    this->f0x20_f32 = v1;
    this->f0x24_f32 = v2;
    this->f0x1c_32 = a4;
    this->f0x40_32 = 0x3f490fdb;
    this->f0x3c_32 = 0x42a00000;
    v3 = as_f32((uint32_t)cosf(0.7853982f, insert128(a2, as_u32(v1), 0, 32), insert128(a3, as_u32(v2), 0, 32)) /* likely */) * 80.0f;
    v4 = as_f32((uint32_t)sinf(0.7853982f) /* likely */) * 80.0f;
    this->f0x28_f32 = v3;
    this->f0x2c_f32 = v4;
    this->f0x18_32 = this->f0x18_32 | 0xa0;
    this->f0x35_32 = 0xffff0000;
    this->f0x34_8 = 0;
    this->f0x39_16 = 0xffff;
    this->f0x3b_8 = 255;
    return this;
}
