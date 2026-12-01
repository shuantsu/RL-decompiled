/* class_141d3cc70::vf109 @ 0x140ada450
 * name: class_141d3cc70::vf109 (vtable); C name class_141d3cc70__vf109
 * 68 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ada467 sub_1402ee5e0
 *   0x140ada47d sub_1402ee5e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d3cc70 (slot 109, overrides sub_14028b4b0) [likely]
 * vtable slots:
 *   slot 109 of 0x141d3cc70 vtable_141d3cc70 [code]
 * interface:
 *   signature: f32@xmm0 class_141d3cc70__vf109(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d3cc70; /* likely: a class, its layout is in types.h */

// 0x140ada450 class_141d3cc70__vf109 (68 bytes)
// likely: the result (heuristic)
float class_141d3cc70__vf109(struct class_141d3cc70 *this)
{
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    sub_1402ee5e0((void *)this + 120, shadow_2, &shadow_1);
    sub_1402ee5e0((void *)this + 160, shadow_3, &shadow_0);
    return as_f32(shadow_0) * as_f32(shadow_1);
}
