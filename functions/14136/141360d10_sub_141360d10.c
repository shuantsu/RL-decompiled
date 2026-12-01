/* sub_141360d10 @ 0x141360d10
 * 158 bytes, 1 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a0fb0 g_1423a0fb0 read 16
 * interface:
 *   signature: v128@xmm0 sub_141360d10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141361820_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141360d10 sub_141360d10 (158 bytes)
// likely: the result (heuristic)
uint128_t sub_141360d10(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_u *)a2;
    v2 = *(uint128_u *)(a2 + 16);
    v3 = *(uint128_u *)a3;
    v4 = *(uint128_u *)(a3 + 16);
    v5 = *(uint128_u *)&g_1423a0fb0;
    v6 = *(uint128_u *)(a2 + 32);
    *(uint128_u *)a1 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), v4), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 4, 4), v3)), v5 & v1);
    v7 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 4, 4), v3);
    *(uint128_u *)(a1 + 16) = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v4), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 4, 4), v3)), v5 & v2);
    *(uint128_u *)(a1 + 32) = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v4), v7), v5 & v6);
    return v7;
}
