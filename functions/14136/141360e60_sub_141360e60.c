/* sub_141360e60 @ 0x141360e60
 * 814 bytes, 1 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251f2e0 g_14251f2e0 read 16
 * interface:
 *   signature: void sub_141360e60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141360e60 sub_141360e60 (814 bytes)
// likely: that there is no result (heuristic)
void sub_141360e60(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;

    v1 = *(uint128_u *)&g_14251f2e0;
    v2 = *(uint128_u *)a1;
    v3 = *(uint128_u *)(a1 + 16);
    v4 = *(uint128_u *)(a1 + 32);
    v5 = *(uint128_u *)(a1 + 48);
    v6 = *(uint128_u *)a3;
    v7 = v_shuffle32x4(v6, v1, 0, 1, 4, 4);
    v8 = v_shuffle32x4(v6, v1, 2, 1, 4, 4);
    v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 3, 3, 7, 7), v_shuffle32x4(v4, v5, 3, 3, 7, 7), 0, 2, 4, 6);
    v10 = v_fmul32x4(v7, v3);
    v11 = v_shuffle32x4(v6, v1, 2, 3, 4, 4);
    v12 = v_shuffle32x4(v6, v1, 0, 3, 4, 4);
    v13 = v_fmul32x4(v7, v2);
    v14 = v_fmul32x4(v7, v4);
    v15 = v_fmul32x4(v7, v5);
    v16 = v_shuffle32x4(v9, v9, 3, 3, 7, 7);
    v17 = v_fmul32x4(v8, v4);
    v18 = v_fmul32x4(v8, v3);
    v19 = v_fdiv32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_shuffle32x4(v13, v13, 0, 0, 4, 4)), v_shuffle32x4(v13, v13, 2, 2, 6, 6)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_shuffle32x4(v10, v10, 0, 0, 4, 4)), v_shuffle32x4(v10, v10, 2, 2, 6, 6)), 0, 4, 1, 5), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle32x4(v14, v14, 0, 0, 4, 4)), v_shuffle32x4(v14, v14, 2, 2, 6, 6)), 0, 1, 4, 4), v9), v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v15, v15, 0, 0, 4, 4)), v_shuffle32x4(v15, v15, 2, 2, 6, 6)), v16));
    v20 = v_fmul32x4(v8, v5);
    v21 = v_fmul32x4(v8, v2);
    v22 = v_fmul32x4(v11, v4);
    v23 = v_fmul32x4(v11, v3);
    v24 = v_fdiv32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v21, v21, 0, 0, 4, 4)), v_shuffle32x4(v21, v21, 2, 2, 6, 6)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v18, v18, 0, 0, 4, 4)), v_shuffle32x4(v18, v18, 2, 2, 6, 6)), 0, 4, 1, 5), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle32x4(v17, v17, 0, 0, 4, 4)), v_shuffle32x4(v17, v17, 2, 2, 6, 6)), 0, 1, 4, 4), v9), v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_shuffle32x4(v20, v20, 0, 0, 4, 4)), v_shuffle32x4(v20, v20, 2, 2, 6, 6)), v16));
    v25 = v_fmul32x4(v11, v5);
    v26 = v_fmul32x4(v11, v2);
    v27 = v_fmul32x4(v12, v4);
    v28 = v_fmul32x4(v12, v3);
    v29 = v_fdiv32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle32x4(v26, v26, 0, 0, 4, 4)), v_shuffle32x4(v26, v26, 2, 2, 6, 6)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_shuffle32x4(v23, v23, 0, 0, 4, 4)), v_shuffle32x4(v23, v23, 2, 2, 6, 6)), 0, 4, 1, 5), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_shuffle32x4(v22, v22, 0, 0, 4, 4)), v_shuffle32x4(v22, v22, 2, 2, 6, 6)), 0, 1, 4, 4), v9), v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle32x4(v25, v25, 0, 0, 4, 4)), v_shuffle32x4(v25, v25, 2, 2, 6, 6)), v16));
    v30 = v_fmul32x4(v12, v5);
    v31 = v_fmul32x4(v12, v2);
    v32 = v_fdiv32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_shuffle32x4(v31, v31, 0, 0, 4, 4)), v_shuffle32x4(v31, v31, 2, 2, 6, 6)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle32x4(v28, v28, 0, 0, 4, 4)), v_shuffle32x4(v28, v28, 2, 2, 6, 6)), 0, 4, 1, 5), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle32x4(v27, v27, 0, 0, 4, 4)), v_shuffle32x4(v27, v27, 2, 2, 6, 6)), 0, 1, 4, 4), v9), v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_shuffle32x4(v30, v30, 0, 0, 4, 4)), v_shuffle32x4(v30, v30, 2, 2, 6, 6)), v16));
    *(uint128_u *)a2 = v_shuffle32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v19, v24), v29), v32), v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v19, v24), v29), v32), 0, 1, 4, 5);
    return;
}
