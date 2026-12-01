/* sub_141017f60 @ 0x141017f60
 * 61 bytes, 3 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: i32@rax sub_141017f60(f64 a0@xmm0)  [parameters proven; result likely]
 *   summary: reads {xmm0}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141017f60 sub_141017f60 (61 bytes)
// likely: the result (heuristic)
int32_t sub_141017f60(double a1)
{
    double v1;

    v1 = (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * a1;
    if (!(v1 > 0.0)) {
        return f64_to_i32_trunc(-0.5 + v1);
    }
    return f64_to_i32_trunc(0.5 + v1);
}
