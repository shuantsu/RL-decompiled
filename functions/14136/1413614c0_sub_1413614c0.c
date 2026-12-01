/* sub_1413614c0 @ 0x1413614c0
 * 816 bytes, 1 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413617aa __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * globals:
 *   0x1423a0fc0 g_1423a0fc0 read 16
 *   0x1423a0fd0 g_1423a0fd0 read 16
 *   0x1423a0fe0 g_1423a0fe0 read 16
 *   0x14251f2e0 g_14251f2e0 read 16
 * interface:
 *   signature: void sub_1413614c0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413614c0 sub_1413614c0 (816 bytes)
// likely: that there is no result (heuristic)
void sub_1413614c0(void *a1, void *a2, float a3, float a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    uint8_t local_c8[16];

    v1 = (void *)a5;
    v2 = *(uint128_u *)(a1 + 32);
    v3 = *(uint128_u *)(a1 + 48);
    v4 = *(uint128_u *)&g_14251f2e0;
    v5 = *(uint128_u *)a2;
    v6 = v_shuffle32x4(v5, v4, 2, 3, 4, 4);
    v7 = v_shuffle32x4(v5, v4, 0, 1, 4, 4);
    v8 = v_shuffle32x4(v5, v4, 2, 1, 4, 4);
    v9 = v_fmul32x4(v7, v2);
    *(float_u *)local_c8 = a3;
    v10 = *(uint128_u *)a1;
    v11 = v_fmul32x4(v7, v10);
    v12 = v_fmul32x4(v8, v2);
    *(float_u *)&local_c8[4] = a4;
    v13 = *(uint128_u *)(a1 + 16);
    v14 = v_shuffle32x4(v_shuffle32x4(v10, v13, 3, 3, 7, 7), v_shuffle32x4(v2, v3, 3, 3, 7, 7), 0, 2, 4, 6);
    v15 = v_shuffle32x4(v14, v14, 3, 3, 7, 7);
    v16 = v_fmul32x4(v7, v13);
    v17 = v_fmul32x4(v7, v3);
    v18 = v_fmul32x4(v6, v3);
    v19 = v_fmul32x4(v6, v2);
    v20 = *(uint128_u *)local_c8;
    v21 = v_fmul32x4(v8, v10);
    v22 = v_fmul32x4(v6, v10);
    *(uint128_u *)local_c8 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 1, 4, 5), *(uint128_u *)&g_1423a0fe0);
    v23 = v_fmul32x4(v8, v13);
    v24 = v_fmul32x4(v8, v3);
    v25 = v_fmul32x4(v6, v13);
    v26 = *(uint128_u *)&g_1423a0fc0;
    v27 = *(uint128_u *)&g_1423a0fd0;
    *(uint128_u *)v1 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v_fdiv32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_shuffle32x4(v11, v11, 0, 0, 4, 4)), v_shuffle32x4(v11, v11, 2, 2, 6, 6)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_shuffle32x4(v16, v16, 0, 0, 4, 4)), v_shuffle32x4(v16, v16, 2, 2, 6, 6)), 0, 4, 1, 5), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_shuffle32x4(v9, v9, 0, 0, 4, 4)), v_shuffle32x4(v9, v9, 2, 2, 6, 6)), 0, 1, 4, 4), v14), v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle32x4(v17, v17, 0, 0, 4, 4)), v_shuffle32x4(v17, v17, 2, 2, 6, 6)), v15)), v_fdiv32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v21, v21, 0, 0, 4, 4)), v_shuffle32x4(v21, v21, 2, 2, 6, 6)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_shuffle32x4(v23, v23, 0, 0, 4, 4)), v_shuffle32x4(v23, v23, 2, 2, 6, 6)), 0, 4, 1, 5), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_shuffle32x4(v12, v12, 0, 0, 4, 4)), v_shuffle32x4(v12, v12, 2, 2, 6, 6)), 0, 1, 4, 4), v14), v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_shuffle32x4(v24, v24, 0, 0, 4, 4)), v_shuffle32x4(v24, v24, 2, 2, 6, 6)), v15)), 0, 1, 4, 5), v26), v27), *(uint128_u *)local_c8);
    *(uint128_u *)(v1 + 16) = v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fdiv32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_shuffle32x4(v22, v22, 0, 0, 4, 4)), v_shuffle32x4(v22, v22, 2, 2, 6, 6)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle32x4(v25, v25, 0, 0, 4, 4)), v_shuffle32x4(v25, v25, 2, 2, 6, 6)), 0, 4, 1, 5), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v19, v19, 0, 0, 4, 4)), v_shuffle32x4(v19, v19, 2, 2, 6, 6)), 0, 1, 4, 4), v14), v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v18, v18, 0, 0, 4, 4)), v_shuffle32x4(v18, v18, 2, 2, 6, 6)), v15)), v26), v27), *(uint128_u *)local_c8);
    return;
}
