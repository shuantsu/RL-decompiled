/* sub_14170a590 @ 0x14170a590
 * 91 bytes, 5 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14170c100
 *   sub_14170ba80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: v128@xmm0 sub_14170a590(v128 a0@xmm0, i64 a1@rdx (unused), v128 a2@xmm2)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rbx, rsi, xmm0, xmm2}; writes {rax, rbx, rsi, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170a590 sub_14170a590 (91 bytes)
// likely: the result (heuristic)
uint128_t sub_14170a590(uint128_t a1, uint64_t a2, uint128_t a3)
{
    uint128_t v1, v2;

    v1 = insert128(a3, (uint64_t)a1, 0, 64) & 0x7fffffffffffffff;
    if (!(as_f64((uint64_t)v1) >= 7.450580596923828e-9)) {
        return v_shuffle64x2(a1, v_fsub64x2(0x3ff0000000000000, v_fmul64x2(v_fmul64x2(v1, v1), 0x3fe0000000000000)), 0, 2);
    }
    v2 = v_shuffle64x2(a1, (uint128_t)as_u64(as_f64((uint64_t)v1) + 1.5707963267948966), 0, 2);
    if (*(int32_u *)&g_1423a8898 > 1) {
        return sub_14170c100(v2);
    }
    return sub_14170ba80(v2);
}
