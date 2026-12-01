/* sub_1410e4320 @ 0x1410e4320
 * 423 bytes, 6 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410e4320(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e4320 sub_1410e4320 (423 bytes)
// likely: that there is no result (heuristic)
void sub_1410e4320(uint32_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v5, *v6, *v7;
    uint32_t v3;
    uint64_t v4, v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a1 >> 2;
    if (v3 != 0) {
        v4 = v3 << 1;
        v5 = a4 + 32;
        v6 = v1 + 32;
        v7 = v2 + (v4 << 3);
        v8 = ((v3 - 1) >> 1) + 1;
        do {
            v9 = *(uint128_u *)(v5 + 16);
            v10 = *(uint128_u *)v5;
            v11 = *(uint128_u *)(v6 - 16);
            v12 = *(uint128_u *)v6;
            v13 = *(uint128_u *)(v5 - 16);
            v14 = *(uint128_u *)(v5 - 32);
            v15 = v_shuffle32x4(v13, v9, 2, 3, 6, 7);
            v16 = v_shuffle32x4(v13, v9, 0, 1, 4, 5);
            v17 = *(uint128_u *)(v6 - 32);
            v18 = v_shuffle32x4(v14, v10, 2, 3, 6, 7);
            v19 = v_shuffle32x4(v14, v10, 0, 1, 4, 5);
            v20 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 0, 7, 6), v_shuffle32x4(v17, v17, 1, 1, 7, 7)) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 6, 6), v18));
            v21 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 0, 7, 6), v_shuffle32x4(v12, v12, 1, 1, 7, 7)) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 6, 6), v15));
            v22 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 0, 7, 6), v_shuffle32x4(v11, v11, 1, 1, 7, 7)) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 6, 6), v16));
            v23 = v_fadd32x4(v21, v20);
            v24 = v_fsub32x4(v20, v21);
            v25 = v_fadd32x4(v22, v19);
            v26 = v_fsub32x4(v19, v22);
            v27 = v_shuffle32x4(v24, v24, 1, 0, 7, 6);
            *(uint128_u *)(v7 + (-v4 << 3)) = v_fadd32x4(v23, v25);
            *(uint128_u *)(v7 + ((v3 - v4) << 3)) = v_fadd32x4(v27 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v26);
            *(uint128_u *)v7 = v_fsub32x4(v25, v23);
            *(uint128_u *)(v7 + ((v3 * 3 - v4) << 3)) = v_fadd32x4(v27 ^ u128(0x80000000, 0x80000000), v26);
            v5 = v5 + 64;
            v6 = v6 + 48;
            v7 = v7 + 16;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    return;
}
