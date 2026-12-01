/* sub_1413cd0a0 @ 0x1413cd0a0
 * 53 bytes, 4 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1413cd0a0(f64 a0@xmm0)  [parameters proven; result likely]
 *   summary: reads {xmm0}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413cd0a0 sub_1413cd0a0 (53 bytes)
// likely: the result (heuristic)
int8_t sub_1413cd0a0(double a1)
{
    if ((as_u64(a1) & 0x7ff0000000000000) != 0x7ff0000000000000 || (as_u64(a1) & 0xfffffffffffff) == 0) {
        return 0;
    }
    return 1;
}
