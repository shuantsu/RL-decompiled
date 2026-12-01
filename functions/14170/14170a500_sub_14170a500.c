/* sub_14170a500 @ 0x14170a500
 * 18 bytes, 2 blocks, 3 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_14170b300
 *   sub_14170a9c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: i32@rax sub_14170a500(v128 a0@xmm0)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rbx, rsi, xmm0}; writes {rax, rbx, rsi, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170a500 sub_14170a500 (18 bytes)
// likely: the result (heuristic)
int32_t sub_14170a500(uint128_t a1)
{
    if (*(int32_u *)&g_1423a8898 > 1) {
        return sub_14170b300(a1);
    }
    return sub_14170a9c0(a1);
}
