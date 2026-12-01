/* sub_141171200 @ 0x141171200
 * 170 bytes, 1 blocks, 32 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 13 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141171200(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141171200 sub_141171200 (170 bytes)
// likely: the result (heuristic)
float sub_141171200(int64_t a1, int64_t a2)
{
    float v1, v2;

    v1 = (float)a1;
    v2 = (float)a2;
    return (v1 * 2.993f + 2219.653f + v2 * 24.622f + (v1 * 3.243f + 1880.931f + v2 * 10.96f) + (v1 * 2.468f + 2889.858f + v2 * 21.296f) + (v1 * 2.699f + 2029.866f + v2 * 8.459f)) * 0.25f;
}
