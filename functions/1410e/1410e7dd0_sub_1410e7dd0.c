/* sub_1410e7dd0 @ 0x1410e7dd0
 * 497 bytes, 4 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x141f209a0 g_141f209a0 read 32
 * interface:
 *   signature: i64@rax sub_1410e7dd0(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e7dd0 sub_1410e7dd0 (497 bytes)
// likely: the result (heuristic)
uint64_t sub_1410e7dd0(uint32_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v9, *v10, *v11, *v13;
    uint64_t v2, v7, v12;
    int64_t v3;
    uint32_t v4;
    v256_t v5, v6, v8, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a1;
    v4 = a1 >> 2;
    v5 = zext256_32(as_u32(1.0f / (float)v3));
    v6 = v_shuffle32x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0);
    if (v4 != 0) {
        v7 = v4 << 1;
        v8 = *(v256_t *)&g_141f209a0;
        v9 = (void *)(v2 + (v7 << 3));
        v10 = a4 + 96;
        v11 = v1 + 64;
        v12 = ((v4 - 1) >> 2) + 1;
        do {
            v13 = v9 + 32;
            v14 = *(v256_t *)v11;
            v15 = concat256_128(*(uint128_u *)(v10 - 16), *(uint128_u *)(v10 - 80));
            v16 = concat256_128(*(uint128_u *)(v10 + 16), *(uint128_u *)(v10 - 48));
            v17 = v_shuffle32x8(v15, v16, 0, 1, 8, 9, 4, 5, 12, 13);
            v18 = concat256_128(*(uint128_u *)(v10 - 32), *(uint128_u *)(v10 - 96));
            v19 = concat256_128(*(uint128_u *)v10, *(uint128_u *)(v10 - 64));
            v20 = v_shuffle32x8(v18, v19, 2, 3, 10, 11, 6, 7, 14, 15);
            v21 = v_shuffle32x8(v15, v16, 2, 3, 10, 11, 6, 7, 14, 15);
            v22 = *(v256_t *)(v11 - 32);
            v23 = v_shuffle32x8(v18, v19, 0, 1, 8, 9, 4, 5, 12, 13);
            v24 = *(v256_t *)(v11 - 64);
            v25 = v_shuffle32x8(v24, v24, 0, 0, 10, 10, 4, 4, 14, 14);
            v26 = v_fmul32x8(v_shuffle32x8(v24, v24, 1, 1, 11, 11, 5, 5, 15, 15), v_shuffle32x8(v20, v20, 1, 0, 11, 10, 5, 4, 15, 14));
            v27 = v_shuffle32x8(v_fmuladd32x8(v20, v25, v26), v_fmuladd32x8(v20, v25, v_fneg32x8(v26)), 0, 9, 2, 11, 4, 13, 6, 15);
            v28 = v_shuffle32x8(v22, v22, 0, 0, 10, 10, 4, 4, 14, 14);
            v29 = v_fmul32x8(v_shuffle32x8(v22, v22, 1, 1, 11, 11, 5, 5, 15, 15), v_shuffle32x8(v17, v17, 1, 0, 11, 10, 5, 4, 15, 14));
            v30 = v_shuffle32x8(v_fmuladd32x8(v17, v28, v29), v_fmuladd32x8(v17, v28, v_fneg32x8(v29)), 0, 9, 2, 11, 4, 13, 6, 15);
            v31 = v_fmul32x8(v_shuffle32x8(v14, v14, 1, 1, 11, 11, 5, 5, 15, 15), v_shuffle32x8(v21, v21, 1, 0, 11, 10, 5, 4, 15, 14));
            v32 = v_shuffle32x8(v14, v14, 0, 0, 10, 10, 4, 4, 14, 14);
            v33 = v_shuffle32x8(v_fmuladd32x8(v21, v32, v31), v_fmuladd32x8(v21, v32, v_fneg32x8(v31)), 0, 9, 2, 11, 4, 13, 6, 15);
            v34 = v_fsub32x8(v27, v33);
            v35 = v_shuffle32x8(v34, v34, 1, 0, 11, 10, 5, 4, 15, 14);
            v36 = v_fadd32x8(v23, v30);
            v37 = v_fadd32x8(v33, v27);
            v38 = v_fsub32x8(v23, v30);
            *(v256_t *)(v13 + (-v7 << 3) - 32) = v_fmul32x8(v_fadd32x8(v37, v36), v6);
            *(v256_t *)(v13 + ((v4 - v7) << 3) - 32) = v_fmul32x8(v_shuffle32x8(v_fsub32x8(v38, v35), v_fadd32x8(v38, v35), 0, 9, 2, 11, 4, 13, 6, 15), v6);
            v39 = xor256(v8, v35);
            *(v256_t *)v9 = v_fmul32x8(v_fsub32x8(v36, v37), v6);
            *(v256_t *)(v13 + ((v4 * 3 - v7) << 3) - 32) = v_fmul32x8(v_shuffle32x8(v_fsub32x8(v38, v39), v_fadd32x8(v38, v39), 0, 9, 2, 11, 4, 13, 6, 15), v6);
            v9 = v13;
            v10 = v10 + 128;
            v11 = v11 + 96;
            v12 = v12 - 1;
        } while (v12 != 0);
        v3 = v2;
    }
    return v3;
}
