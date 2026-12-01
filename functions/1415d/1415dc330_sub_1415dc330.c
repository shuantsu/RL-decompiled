/* sub_1415dc330 @ 0x1415dc330
 * 156 bytes, 1 blocks, 37 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f64@xmm0 sub_1415dc330(f64 a0@xmm0)  [parameters proven; result likely]
 *   summary: reads {xmm0}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1415dc330 sub_1415dc330 (156 bytes)
// likely: the result (heuristic)
double sub_1415dc330(double a1)
{
    return as_f64((((((((as_u64(a1) & 0xff000000000000) | (as_u64(a1) >> 16)) >> 16) | (as_u64(a1) & 0xff0000000000)) >> 16) | (as_u64(a1) & 0xff00000000)) >> 8) | ((((((((uint32_t)as_u64(a1) & 0xff00) | (as_u64(a1) << 16)) << 16) | ((uint32_t)as_u64(a1) & 0xff0000)) << 16) | (as_u64(a1) & 0xff000000)) << 8));
}
