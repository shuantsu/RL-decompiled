/* class_141cd1670::vf102 @ 0x14087e630
 * name: class_141cd1670::vf102 (vtable); C name class_141cd1670__vf102
 * 75 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14087e639 rand (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141cd1670 (slot 102, overrides sub_14087e570) [likely]
 * vtable slots:
 *   slot 102 of 0x141cd1670 vtable_141cd1670 [code]
 * interface:
 *   signature: i64@rax class_141cd1670__vf102(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd1670; /* likely: a class, its layout is in types.h; fields used here: f0xe0_32, f0xe8_32, f0xec_32 */

// 0x14087e630 class_141cd1670__vf102 (75 bytes)
// likely: the result (heuristic)
void *class_141cd1670__vf102(struct class_141cd1670 *this)
{
    uint64_t v1;
    float v2;

    v1 = rand() /* likely */;
    v2 = this->f0xe8_f32;
    this->f0xe0_f32 = (this->f0xec_f32 - v2) * (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v1)) / 32767.0f) + v2;
    return (void *)this + 224;
}
