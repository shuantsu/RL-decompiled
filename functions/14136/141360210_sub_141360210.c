/* sub_141360210 @ 0x141360210
 * 100 bytes, 1 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_141360210(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141360210 sub_141360210 (100 bytes)
// likely: the result (heuristic)
uint128_t sub_141360210(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    void *v3;

    v1 = *(uint128_u *)a3;
    v2 = *(uint128_u *)a1;
    v3 = a1 + 16;
    v4 = v_shuffle32x4(v2, *(uint128_u *)v3, 0, 4, 1, 5);
    v5 = v_shuffle32x4(v2, *(uint128_u *)v3, 3, 3, 7, 7);
    v6 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 4, 1, 5), v4);
    v7 = v_fmul32x4(v_shuffle32x4(v1, v1, 2, 6, 3, 7), v4);
    v8 = v_shuffle32x4(v6, v7, 2, 6, 3, 7);
    v9 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
    v10 = v_fadd32x4(v8, v9);
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 1, 0, 7, 6), v8);
    v12 = v_fmin_x86_32x4(v10, v11);
    v13 = v_fmax_x86_32x4(v10, v11);
    v14 = v_shuffle32x4(v12, v12, 1, 0, 7, 6);
    *(uint128_u *)a2 = v_fadd32x4(v_shuffle32x4(v_fmin_x86_32x4(v12, v14), v_fmax_x86_32x4(v13, v_shuffle32x4(v13, v13, 1, 0, 7, 6)), 0, 2, 4, 6), v_shuffle32x4(v5, v5, 0, 2, 4, 6));
    return v14;
}
