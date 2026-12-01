/* sub_140381c30 @ 0x140381c30
 * 93 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140381c6d powf (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140381c30(f32 a0@xmm0, v128 a1@xmm1, v128 a2@xmm2, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140381c30 sub_140381c30 (93 bytes)
// likely: the result (heuristic)
uint128_t sub_140381c30(float a1, uint128_t a2, uint128_t a3, float a4)
{
    uint128_t v1;

    if (!(0.0f >= a4)) {
        v1 = powf(a3, insert128(0x3f800000, as_u32(1.0f / a4), 0, 32)) /* likely */;
        return insert128(v1, as_u32(as_f32((uint32_t)v1) * (as_f32((uint32_t)a2) - a1) + a1), 0, 32);
    }
    return a2;
}
