/* sub_141360190 @ 0x141360190
 * 127 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a0cd0 g_1423a0cd0 read 16
 *   0x1423a0ce0 g_1423a0ce0 read 16
 * interface:
 *   signature: i64@rax sub_141360190(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141360190 sub_141360190 (127 bytes)
// likely: the result (heuristic)
void *sub_141360190(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v5, v6;
    void *v4;

    v1 = *(uint128_u *)a2;
    v2 = *(uint128_u *)(a2 + 16);
    v3 = *(uint128_u *)a1;
    v4 = a1 + 16;
    v5 = *(uint128_u *)&g_1423a0cd0;
    v6 = *(uint128_u *)&g_1423a0ce0;
    *(uint128_u *)a1 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)v4), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 4, 4), v3)), v1 & v5) & v6;
    *(uint128_u *)v4 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)v4), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 4, 4), v3)), v2 & v5) & v6;
    return a1;
}
