/* sub_140375a70 @ 0x140375a70
 * 737 bytes, 3 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140375a70(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, v128 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140375a70 sub_140375a70 (737 bytes)
// likely: the result (heuristic)
uint128_t sub_140375a70(void *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t xmm0; // = xmm0 at entry
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = v_shuffle32x4(xmm0, a2, 0, 1, 4, 5);
    v2 = v_shuffle32x4(xmm0, a2, 2, 3, 6, 7);
    v3 = v_shuffle32x4(a3, a4, 0, 1, 4, 5);
    v4 = v_shuffle32x4(a3, a4, 2, 3, 6, 7);
    v5 = v_shuffle32x4(v2, v4, 0, 2, 4, 6);
    v6 = v_shuffle32x4(v2, v4, 1, 3, 5, 7);
    v7 = v_shuffle32x4(v1, v3, 1, 3, 5, 7);
    v8 = v_shuffle32x4(v1, v3, 0, 2, 4, 6);
    v9 = v_fsub32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 2, 3, 6, 7), v_shuffle32x4(v5, v5, 0, 0, 5, 5)), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 3, 6, 7), v_shuffle32x4(v6, v6, 0, 0, 5, 5)));
    v10 = v_fsub32x4(v_fmul32x4(v_shuffle32x4(v6, v7, 1, 3, 5, 7), v_shuffle32x4(v5, v8, 0, 2, 4, 6)), v_fmul32x4(v_shuffle32x4(v5, v8, 1, 3, 5, 7), v_shuffle32x4(v6, v7, 0, 2, 4, 6)));
    v11 = v_fsub32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v9, v10, 1, 3, 5, 5), v9, 2, 0, 7, 4), v_shuffle32x4(v7, v7, 1, 2, 4, 5)), v_fmul32x4(v_shuffle32x4(v9, v_shuffle32x4(v9, v10, 0, 1, 4, 4), 3, 0, 5, 6), v_shuffle32x4(v7, v7, 2, 3, 5, 6)));
    v12 = v_shuffle32x4(v9, v10, 2, 2, 4, 5);
    v13 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 3, 6, 4), v_shuffle32x4(v7, v7, 3, 0, 7, 4));
    v14 = v_shuffle32x4(v_fadd32x4(v13, v11), v_fsub32x4(v11, v13), 0, 2, 5, 7);
    v15 = v_shuffle32x4(v14, v14, 0, 2, 5, 7);
    v16 = v_fmul32x4(v15, v8);
    v17 = v_fadd32x4(v_shuffle32x4(v8, v16, 0, 0, 4, 5), v16);
    v18 = v_fadd32x4(v_shuffle32x4(v16, v17, 0, 0, 7, 4), v17);
    v19 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
    if (a1 != NULL) {
        *(uint128_u *)a1 = v19;
    }
    return v_fmul32x4(v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19), v15);
}
