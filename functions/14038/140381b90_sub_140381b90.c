/* sub_140381b90 @ 0x140381b90
 * 150 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140381bca powf (import)
 *   0x140381bec powf (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140381b90(f32 a0@xmm0, f32 a1@xmm1, v128 a2@xmm2, v128 a3@xmm3 (likely))  [parameters likely, at least these (a call without a summary may also read rcx, rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140381b90 sub_140381b90 (150 bytes)
// likely: the result; parameter a4 (heuristic)
float sub_140381b90(float a1, float a2, uint128_t a3, uint128_t a4)
{
    float v1, v2;
    uint128_t v3;

    if (!(0.5f > as_f32((uint32_t)a3))) {
        v1 = 1.0f - as_f32((uint32_t)a3);
        v2 = 1.0f - as_f32((uint32_t)powf(insert128(0x3f800000, as_u32(v1 + v1), 0, 32), a4) /* likely */) * 0.5f;
    } else {
        v3 = insert128(a3, as_u32(as_f32((uint32_t)a3) + as_f32((uint32_t)a3)), 0, 32);
        v2 = as_f32((uint32_t)powf(v3, a4) /* likely */) * 0.5f;
    }
    return (a2 - a1) * v2 + a1;
}
