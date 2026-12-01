/* sub_1410e4140 @ 0x1410e4140
 * 475 bytes, 6 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1410e4140(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e4140 sub_1410e4140 (475 bytes)
// likely: the result (heuristic)
uint64_t sub_1410e4140(uint32_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v8, *v9, *v10;
    uint64_t v2, v7, v11;
    int64_t v3;
    uint32_t v4;
    uint128_t v5, v6, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a1;
    v4 = a1 >> 2;
    v5 = insert128(0x3f800000, as_u32(1.0f / (float)v3), 0, 32);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 4, 4);
    if (v4 != 0) {
        v7 = v4 << 1;
        v8 = a4 + 32;
        v9 = v1 + 32;
        v10 = (void *)(v2 + (v7 << 3));
        v11 = ((v4 - 1) >> 1) + 1;
        do {
            v12 = *(uint128_u *)(v8 + 16);
            v13 = *(uint128_u *)v8;
            v14 = *(uint128_u *)(v9 - 16);
            v15 = *(uint128_u *)v9;
            v16 = *(uint128_u *)(v8 - 16);
            v17 = *(uint128_u *)(v8 - 32);
            v18 = v_shuffle32x4(v16, v12, 2, 3, 6, 7);
            v19 = v_shuffle32x4(v16, v12, 0, 1, 4, 5);
            v20 = *(uint128_u *)(v9 - 32);
            v21 = v_shuffle32x4(v17, v13, 2, 3, 6, 7);
            v22 = v_shuffle32x4(v17, v13, 0, 1, 4, 5);
            v23 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v21, v21, 1, 0, 7, 6)) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 6, 6), v21));
            v24 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v19, v19, 1, 0, 7, 6)) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 6, 6), v19));
            v25 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v18, v18, 1, 0, 7, 6)) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 6, 6), v18));
            v26 = v_fadd32x4(v24, v22);
            v27 = v_fsub32x4(v22, v24);
            v28 = v_fadd32x4(v25, v23);
            v29 = v_fsub32x4(v23, v25);
            v30 = v_shuffle32x4(v29, v29, 1, 0, 7, 6);
            *(uint128_u *)(v10 + (-v7 << 3)) = v_fmul32x4(v_fadd32x4(v28, v26), v6);
            *(uint128_u *)(v10 + ((v4 - v7) << 3)) = v_fmul32x4(v_fadd32x4(v30 ^ u128(0x80000000, 0x80000000), v27), v6);
            *(uint128_u *)v10 = v_fmul32x4(v_fsub32x4(v26, v28), v6);
            *(uint128_u *)(v10 + ((v4 * 3 - v7) << 3)) = v_fmul32x4(v_fadd32x4(v30 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v27), v6);
            v8 = v8 + 64;
            v9 = v9 + 48;
            v10 = v10 + 16;
            v11 = v11 - 1;
        } while (v11 != 0);
        v3 = v2;
    }
    return v3;
}
