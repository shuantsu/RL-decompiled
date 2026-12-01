/* class_141cfa1f8::vf2 @ 0x1409a7810
 * name: class_141cfa1f8::vf2 (vtable); C name class_141cfa1f8__vf2
 * 134 bytes, 10 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a7875 sub_1409868f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141cfa1f8 (slot 2, overrides class_141cf49a8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141cfa1f8 vtable_141cfa1f8 [code]
 * interface:
 *   signature: i16@rax class_141cfa1f8__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cfa1f8; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xac_32, f0xb0_32, f0xbc_32 */

// 0x1409a7810 class_141cfa1f8__vf2 (134 bytes)
// likely: the result (heuristic)
int16_t class_141cfa1f8__vf2(struct class_141cfa1f8 *this)
{
    float v1;
    uint32_t v2;

    if (0.0f > this->f0xa8_f32) {
        return 0;
    }
    v1 = this->f0xac_f32;
    if (0.0f > v1 || v1 > 1.0f) {
        return 0;
    }
    if (0.0f > this->f0xb0_f32) {
        return 0;
    }
    if (!(0.0f > this->f0xbc_f32)) {
        v2 = sub_1409868f0(this) * 5;
        return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 == 0);
    }
    return 256;
}
