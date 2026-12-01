/* sub_1411710e0 @ 0x1411710e0
 * 173 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 9 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1411710e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411710e0 sub_1411710e0 (173 bytes)
// likely: the result (heuristic)
float sub_1411710e0(int64_t a1, int64_t a2)
{
    float v1, v2;

    v1 = (float)a1;
    v2 = (float)a2;
    return (v1 * 76.846f + 0.0f + v2 * 0.322f + (v1 * 46.245f + 0.0f + v2 * 0.125f) + (v1 * 45.477f + 0.0f + v2 * 0.215f) + (v1 * 41.626f + 0.0f + v2 * 0.077f)) * 0.25f;
}
