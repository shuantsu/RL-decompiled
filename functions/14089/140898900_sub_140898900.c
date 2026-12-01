/* sub_140898900 @ 0x140898900
 * 32 bytes, 1 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * interface:
 *   signature: f64@xmm0 sub_140898900(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140898900 sub_140898900 (32 bytes)
// likely: the result (heuristic)
double sub_140898900(uint64_t a1, void *a2)
{
    uint128_t v1;
    uint64_t v2;

    v1 = v_fconvert32to64x2((uint64_t)*(uint32_u *)a2);
    v2 = v_fconvert64to32x2(insert128(v1, as_u64(as_f64((uint64_t)v1) * *(double_u *)&g_1423b0cf8 * 1000.0), 0, 64));
    *(uint32_u *)a2 = v2;
    return as_f64(v2);
}
