/* sub_14170a563 @ 0x14170a563
 * 13 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14170a500
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14170a563(v128 a0@xmm0, v128 a1@xmm1)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rbx, rsi, xmm0, xmm1}; writes {rax, rbx, rsi, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170a563 sub_14170a563 (13 bytes)
// likely: that there is no result (heuristic)
void sub_14170a563(uint128_t a1, uint128_t a2)
{
    sub_14170a500(v_fadd32x4(v_shuffle32x4(a1, a2, 0, 0, 4, 4), u128(0x3fc90fdb00000000, 0x3fc90fdb00000000))); return;
}
