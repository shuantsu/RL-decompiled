/* sub_141059000 @ 0x141059000
 * 69 bytes, 3 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: f64@xmm0 sub_141059000(f64 a0@xmm0)  [parameters proven; result likely]
 *   summary: reads {xmm0}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141059000 sub_141059000 (69 bytes)
// likely: the result (heuristic)
__regs_t sub_141059000(double a1)
{
    double v1, v2, v3;

    v1 = (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * a1 * 0.001;
    if (!(v1 > 0.0)) {
        v2 = -0.5 + v1;
        return __regs(/*rax*/ f64_to_i32_trunc(v2), /*xmm0*/ insert128(0xbfe0000000000000, as_u64(v2), 0, 64));
    }
    v3 = 0.5 + v1;
    return __regs(/*rax*/ f64_to_i32_trunc(v3), /*xmm0*/ insert128(0x3fe0000000000000, as_u64(v3), 0, 64));
}
