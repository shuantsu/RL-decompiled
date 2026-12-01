/* class_141bf0350::vf18 @ 0x140552b00
 * name: class_141bf0350::vf18 (vtable); C name class_141bf0350__vf18
 * 136 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140552b09 class_141bab1c8::vf18
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141bf0350 (slot 18, overrides class_141bab1c8::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141bf0350 vtable_141bf0350 [code]
 * interface:
 *   signature: f32@xmm0 class_141bf0350__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf0350; /* likely: a class, its layout is in types.h; fields used here: f0x2b8_32, f0x2c8_32, f0x2d0_32, f0x2d8_32, f0x2e0_32 */

// 0x140552b00 class_141bf0350__vf18 (136 bytes)
// likely: the result (heuristic)
float class_141bf0350__vf18(struct class_141bf0350 *this, void *a2)
{
    float v1, v2, v3, v4, v5;

    class_141bab1c8__vf18((struct class_141bab1c8 *)this, a2);
    v1 = this->f0x2b8_f32;
    if (0.0f > v1) {
        v2 = 0.0f;
    } else {
        v2 = f32_min_x86(v1, 1.0f);
    }
    this->f0x2b8_f32 = v2;
    v3 = f32_max_x86(0.01f, this->f0x2d8_f32);
    this->f0x2e0_f32 = f32_max_x86(0.01f, this->f0x2e0_f32);
    this->f0x2d8_f32 = v3;
    v4 = f32_max_x86(0.01f, this->f0x2c8_f32);
    v5 = f32_max_x86(0.01f, this->f0x2d0_f32);
    this->f0x2c8_f32 = v4;
    this->f0x2d0_f32 = v5;
    return v4;
}
