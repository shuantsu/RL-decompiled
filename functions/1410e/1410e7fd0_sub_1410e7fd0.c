/* sub_1410e7fd0 @ 0x1410e7fd0
 * 439 bytes, 4 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * globals:
 *   0x141f209a0 g_141f209a0 read 32
 * interface:
 *   signature: void sub_1410e7fd0(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e7fd0 sub_1410e7fd0 (439 bytes)
// likely: that there is no result (heuristic)
void sub_1410e7fd0(uint32_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2, v7;
    v256_t v3, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34;
    void *v4, *v5, *v6, *v8;

    v1 = a1 >> 2;
    if (v1 != 0) {
        v2 = v1 << 1;
        v3 = *(v256_t *)&g_141f209a0;
        v4 = (void *)(a6 + (v2 << 3));
        v5 = a4 + 96;
        v6 = (void *)(a5 + 64);
        v7 = ((v1 - 1) >> 2) + 1;
        do {
            v8 = v4 + 32;
            v9 = *(v256_t *)v6;
            v10 = concat256_128(*(uint128_u *)(v5 - 32), *(uint128_u *)(v5 - 96));
            v11 = concat256_128(*(uint128_u *)v5, *(uint128_u *)(v5 - 64));
            v12 = v_shuffle32x8(v10, v11, 2, 3, 10, 11, 6, 7, 14, 15);
            v13 = concat256_128(*(uint128_u *)(v5 - 16), *(uint128_u *)(v5 - 80));
            v14 = concat256_128(*(uint128_u *)(v5 + 16), *(uint128_u *)(v5 - 48));
            v15 = v_shuffle32x8(v13, v14, 0, 1, 8, 9, 4, 5, 12, 13);
            v16 = v_shuffle32x8(v10, v11, 0, 1, 8, 9, 4, 5, 12, 13);
            v17 = *(v256_t *)(v6 - 64);
            v18 = v_shuffle32x8(v13, v14, 2, 3, 10, 11, 6, 7, 14, 15);
            v19 = *(v256_t *)(v6 - 32);
            v20 = v_shuffle32x8(v17, v17, 0, 0, 10, 10, 4, 4, 14, 14);
            v21 = v_fmul32x8(v_shuffle32x8(v17, v17, 1, 1, 11, 11, 5, 5, 15, 15), v_shuffle32x8(v12, v12, 1, 0, 11, 10, 5, 4, 15, 14));
            v22 = v_shuffle32x8(v_fmuladd32x8(v12, v20, v_fneg32x8(v21)), v_fmuladd32x8(v12, v20, v21), 0, 9, 2, 11, 4, 13, 6, 15);
            v23 = v_shuffle32x8(v19, v19, 0, 0, 10, 10, 4, 4, 14, 14);
            v24 = v_fmul32x8(v_shuffle32x8(v19, v19, 1, 1, 11, 11, 5, 5, 15, 15), v_shuffle32x8(v15, v15, 1, 0, 11, 10, 5, 4, 15, 14));
            v25 = v_shuffle32x8(v_fmuladd32x8(v15, v23, v_fneg32x8(v24)), v_fmuladd32x8(v15, v23, v24), 0, 9, 2, 11, 4, 13, 6, 15);
            v26 = v_fsub32x8(v16, v25);
            v27 = v_fmul32x8(v_shuffle32x8(v18, v18, 1, 0, 11, 10, 5, 4, 15, 14), v_shuffle32x8(v9, v9, 1, 1, 11, 11, 5, 5, 15, 15));
            v28 = v_shuffle32x8(v9, v9, 0, 0, 10, 10, 4, 4, 14, 14);
            v29 = v_shuffle32x8(v_fmuladd32x8(v18, v28, v_fneg32x8(v27)), v_fmuladd32x8(v18, v28, v27), 0, 9, 2, 11, 4, 13, 6, 15);
            v30 = v_fadd32x8(v29, v22);
            v31 = v_fadd32x8(v16, v25);
            *(v256_t *)(v8 + (-v2 << 3) - 32) = v_fadd32x8(v30, v31);
            v32 = v_fsub32x8(v22, v29);
            v33 = v_shuffle32x8(v32, v32, 1, 0, 11, 10, 5, 4, 15, 14);
            v34 = xor256(v3, v33);
            *(v256_t *)(v8 + ((v1 - v2) << 3) - 32) = v_shuffle32x8(v_fsub32x8(v26, v34), v_fadd32x8(v26, v34), 0, 9, 2, 11, 4, 13, 6, 15);
            *(v256_t *)v4 = v_fsub32x8(v31, v30);
            *(v256_t *)(v8 + ((v1 * 3 - v2) << 3) - 32) = v_shuffle32x8(v_fsub32x8(v26, v33), v_fadd32x8(v26, v33), 0, 9, 2, 11, 4, 13, 6, 15);
            v4 = v8;
            v5 = v5 + 128;
            v6 = v6 + 96;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    return;
}
