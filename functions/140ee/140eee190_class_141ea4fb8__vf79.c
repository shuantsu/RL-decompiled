/* class_141ea4fb8::vf79 @ 0x140eee190
 * name: class_141ea4fb8::vf79 (vtable); C name class_141ea4fb8__vf79
 * 171 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eee1a4 class_141ea4598::vf79
 *   0x140eee1d3 rand (import)
 *   0x140eee224 sub_140ebc840
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141ea4fb8 (slot 79, overrides class_141ea4598::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141ea4fb8 vtable_141ea4fb8 [code]
 * interface:
 *   signature: i64@rax class_141ea4fb8__vf79(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea4fb8; /* likely: a class, its layout is in types.h; fields used here: f0x8c_64, f0x94_32, f0x98_32, f0xa0_64, f0xa8_32 */

struct s_140ebc840_0; /* likely: accessed elsewhere (types.h) */

// 0x140eee190 class_141ea4fb8__vf79 (171 bytes)
// likely: the result (heuristic)
uint64_t class_141ea4fb8__vf79(struct class_141ea4fb8 *this, uint32_t a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    float v3;

    v1 = class_141ea4598__vf79((struct class_141ea4598 *)this);
    v2 = v1 - 1;
    if (v2 > 1) {
        return v1;
    }
    if (this->f0xa0_64 == 0) {
        return v1;
    }
    if (a2 == 0) {
        v3 = this->f0x98_f32;
        if (!(v3 > 0.0f)) {
            this->f0xa8_32 = this->f0x94_32;
        } else {
            v4 = rand(0.0, v3, v2) /* likely */;
            this->f0xa8_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v4)) / 32767.0f * this->f0x98_f32 + this->f0x94_f32;
        }
    }
    sub_140ebc840(this->f0xa0_64, this->f0x8c_64, this->f0xa8_32);
    return (uint32_t)v1;
}
