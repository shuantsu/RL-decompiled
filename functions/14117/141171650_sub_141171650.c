/* sub_141171650 @ 0x141171650
 * 275 bytes, 1 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 14 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141171650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141171650 sub_141171650 (275 bytes)
// likely: the result (heuristic)
float sub_141171650(int64_t a1, int64_t a2, int64_t a3)
{
    float v1, v2, v3;

    v1 = (float)a1;
    v2 = (float)a3;
    v3 = (float)a2;
    return (v1 * 0.429f + 200.0f + v3 * 6.977f + v2 * 49.739f + (v1 * 0.363f + 200.0f + v3 * 5.393f + v2 * 29.655f) + (v1 * 0.538f + 200.0f + v3 * 8.676f + v2 * 69.864f) + (v1 * 0.255f + 200.0f + v3 * 5.364f + v2 * 30.818f)) * 0.25f;
}
