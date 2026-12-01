/* sub_141048570 @ 0x141048570
 * 172 bytes, 4 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 11 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141048570(f32 a0@xmm0, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx, xmm0}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141048570 sub_141048570 (172 bytes)
// likely: the result (heuristic)
float sub_141048570(float a1, uint32_t a2)
{
    uint32_t v1;
    float v2, v3;

    if (a1 >= 30.0f) {
        v1 = f32_to_i64_trunc((100.0f - a1) * 1042939.94f + 1065353200.0f);
        v2 = as_f32((v1 & 0x7fffff) + 0x3f800000);
        v3 = ((v2 * 0.32518977f + 0.020805772f) * v2 + 0.65304345f) * as_f32(v1 & 0xff800000) * 16.797443f;
    } else {
        v3 = (30.0f - a1) * 433.33334f + 7000.0f;
    }
    return f32_min_x86((float)(int64_t)(uint64_t)a2 * 0.45f, v3);
}
