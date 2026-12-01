/* sub_141360280 @ 0x141360280
 * 234 bytes, 1 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a0cd0 g_1423a0cd0 read 16
 *   0x1423a0ce0 g_1423a0ce0 read 16
 * interface:
 *   signature: void sub_141360280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141361820_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141360280 sub_141360280 (234 bytes)
// likely: that there is no result (heuristic)
void sub_141360280(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9;
    void *v3;

    v1 = *(uint128_u *)a4;
    v2 = *(uint128_u *)(a4 + 16);
    v3 = a3 + 16;
    v4 = *(uint128_u *)(a2 + 16);
    v5 = *(uint128_u *)a2;
    v6 = *(uint128_u *)&g_1423a0cd0;
    v7 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)v3), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 4, 4), *(uint128_u *)a3)), v1 & v6);
    v8 = *(uint128_u *)&g_1423a0ce0;
    v9 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)v3), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 4, 4), *(uint128_u *)a3)), v2 & v6);
    *(uint128_u *)a1 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v4), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 4, 4), v5)), v7 & v6) & v8;
    *(uint128_u *)(a1 + 16) = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v4), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 4, 4), v5)), v9 & v6) & v8;
    return;
}
