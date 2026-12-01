/* sub_141420130 @ 0x141420130
 * 242 bytes, 5 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142018b sqrtf (import)
 *   0x1414201c5 sqrtf (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: v128@xmm0 sub_141420130(f32 a0@xmm0, f32 a1@xmm1, f32 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141420130 sub_141420130 (242 bytes)
// likely: the result (heuristic)
uint128_t sub_141420130(float a1, float a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v7, v8, v9;
    uint128_t v5, v6;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = as_f32((uint32_t)a4) - a2;
    v4 = a3 - a1;
    v5 = sqrtf(insert128(a4, as_u32(v3 * v3 + v4 * v4), 0, 32)) /* likely */;
    if (f32_unordered(as_f32((uint32_t)v5), 0.0f) || f32_lessgreater(as_f32((uint32_t)v5), 0.0f)) {
        v6 = (uint128_t)as_u32(((v2 - a3) * v3 - (v1 - as_f32((uint32_t)a4)) * v4) / as_f32((uint32_t)v5));
    } else {
        v7 = v2 - a1;
        v8 = v1 - a2;
        v9 = v7 * v7;
        v6 = sqrtf(v8 * v8 + v9, v9, v5) /* likely */;
    }
    return v6;
}
