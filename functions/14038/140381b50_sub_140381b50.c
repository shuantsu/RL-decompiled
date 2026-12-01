/* sub_140381b50 @ 0x140381b50
 * 58 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140381b6a powf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_140381b50(f32 a0@xmm0, f32 a1@xmm1, v128 a2@xmm2 (likely), v128 a3@xmm3 (likely))  [parameters likely, at least these (a call without a summary may also read rcx, rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140381b50 sub_140381b50 (58 bytes)
// likely: the result; parameter a3, a4 (heuristic)
float sub_140381b50(float a1, float a2, uint128_t a3, uint128_t a4)
{
    float v1;

    v1 = as_f32((uint32_t)powf(a3, a4) /* likely */) * (a2 - a1) + a1;
    return v1;
}
