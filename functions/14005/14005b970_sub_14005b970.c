/* sub_14005b970 @ 0x14005b970
 * 617 bytes, 1 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14005b970(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412dbb00_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14005b970 sub_14005b970 (617 bytes)
// likely: the result (heuristic)
uint128_t sub_14005b970(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;

    v1 = *(uint128_u *)a2;
    v2 = v_shuffle32x4(v1, v1, 2, 3, 0, 1);
    v3 = v_lshr64x2(v2, 63);
    v4 = (v_shl64x2(v2, 1) | v_shuffle8x16(v3, v3, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7)) ^ (v_slt32x4(v_shuffle32x4(v2, v2, 3, 3, 3, 3), 0) & u128(0xc200000000000000, 0x1));
    v5 = v_shuffle32x4(v4, v4, 2, 3, 0, 1) ^ v4;
    v6 = pclmulqdq(v4, v4, 0);
    v7 = pclmulqdq(v4, v4, 17);
    v8 = pclmulqdq(v5, v5, 0) ^ v6 ^ v7;
    v9 = v6 ^ v_shuffle8x16(v8, v8, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v10 = v_shl64x2(v9, 5);
    v11 = v_shl64x2(v_shl64x2(v10, 1) ^ (v9 ^ v10), 57);
    v12 = v_shuffle8x16(v11, v11, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v9;
    v13 = v_lshr64x2(v12, 1);
    v14 = v_lshr64x2(v_lshr64x2(v13, 5) ^ (v12 ^ v13), 1) ^ (v7 ^ v_shuffle8x16(v8, v8, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle8x16(v11, v11, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v12);
    *(uint128_u *)a1 = v4;
    v15 = v_shuffle32x4(v14, v14, 2, 3, 0, 1) ^ v14;
    *(uint128_u *)(a1 + 16) = v14;
    *(uint128_u *)(a1 + 32) = v_shuffle8x16(v15, v5, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
    v16 = pclmulqdq(v14, v4, 0);
    v17 = pclmulqdq(v14, v4, 17);
    v18 = pclmulqdq(v15, v5, 0) ^ v16 ^ v17;
    v19 = v16 ^ v_shuffle8x16(v18, v18, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v20 = v_shl64x2(v19, 5);
    v21 = v_shl64x2(v_shl64x2(v20, 1) ^ (v19 ^ v20), 57);
    v22 = v_shuffle8x16(v21, v21, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v19;
    v23 = v_lshr64x2(v22, 1);
    v24 = v_lshr64x2(v_lshr64x2(v23, 5) ^ (v22 ^ v23), 1) ^ (v17 ^ v_shuffle8x16(v18, v18, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle8x16(v21, v21, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v22);
    v25 = v_shuffle32x4(v24, v24, 2, 3, 0, 1) ^ v24;
    v26 = pclmulqdq(v24, v4, 0);
    v27 = pclmulqdq(v24, v4, 17);
    v28 = pclmulqdq(v25, v5, 0) ^ v26 ^ v27;
    v29 = v26 ^ v_shuffle8x16(v28, v28, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v30 = v_shl64x2(v29, 5);
    v31 = v_shl64x2(v_shl64x2(v30, 1) ^ (v29 ^ v30), 57);
    v32 = v_shuffle8x16(v31, v31, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v29;
    v33 = v_lshr64x2(v32, 1);
    v34 = v_lshr64x2(v_lshr64x2(v33, 5) ^ (v32 ^ v33), 1) ^ (v27 ^ v_shuffle8x16(v28, v28, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle8x16(v31, v31, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v32);
    *(uint128_u *)(a1 + 48) = v24;
    *(uint128_u *)(a1 + 64) = v34;
    *(uint128_u *)(a1 + 80) = v_shuffle8x16(v_shuffle32x4(v34, v34, 2, 3, 0, 1) ^ v34, v25, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
    return v34;
}
