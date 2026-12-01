/* sub_14170a520 @ 0x14170a520
 * 67 bytes, 3 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14170a500
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14170a520(v128 a0@xmm0, i64 a1@rdx (unused), v128 a2@xmm2)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rbx, rsi, xmm0, xmm2}; writes {rax, rbx, rsi, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170a520 sub_14170a520 (67 bytes)
// likely: the result (heuristic)
uint128_t sub_14170a520(uint128_t a1, uint64_t a2, uint128_t a3)
{
    uint128_t v1;

    v1 = insert128(a3, (uint32_t)a1, 0, 32) & 0x7fffffff;
    if (!(as_f32((uint32_t)v1) >= 0.00012207031f)) {
        return v_shuffle32x4(a1, v_fsub32x4(0x3f800000, v_fmul32x4(v_fmul32x4(v1, v1), 0x3f000000)), 0, 4, 1, 5);
    }
    return sub_14170a500(v_shuffle32x4(a1, (uint128_t)as_u32(as_f32((uint32_t)v1) + 1.5707964f), 0, 4, 1, 5));
}
