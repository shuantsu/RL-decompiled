/* sub_1404bec10 @ 0x1404bec10
 * 101 bytes, 8 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x141badcd0 g_141badcd0 read|addr|indexed 8
 *   0x141bae670 g_141bae670 read|addr|indexed 8
 * interface:
 *   signature: f64@xmm0 sub_1404bec10(f64 a0@xmm0, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx, xmm0}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404bec10 sub_1404bec10 (101 bytes)
// likely: the result (heuristic)
double sub_1404bec10(uint128_t a1, uint64_t a2)
{
    uint64_t v1, v2, v5;
    double v3;
    int32_t v4;

    if ((int32_t)a2 > -309) {
        v1 = (int64_t)(int32_t)a2 << 3;
        if ((int32_t)a2 >= 0) {
            return as_f64((uint64_t)a1) * *(double_u *)(g_141badcd0 + v1);
        }
        v2 = (uint64_t)g_141badcd0;
    } else {
        v3 = as_f64((uint64_t)a1) / 1e308;
        v4 = a2 + 308;
        if (v4 <= -309) {
            return 0.0;
        }
        v5 = (int64_t)(int32_t)a2 << 3;
        if (v4 >= 0) {
            return v3 * *(double_u *)(g_141bae670 + v5);
        }
        v2 = (uint64_t)g_141badcd0;
        v1 = v5 + 2464;
        a1 = insert128(a1, as_u64(v3), 0, 64);
    }
    return as_f64((uint64_t)a1) / *(double_u *)(v2 - v1);
}
