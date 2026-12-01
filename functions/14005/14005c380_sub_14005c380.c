/* sub_14005c380 @ 0x14005c380
 * 416 bytes, 4 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14005c380(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0, ymm0h}; preserves {rax, rdx, r8, r9, r11, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412dbb00_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14005c380 sub_14005c380 (416 bytes)
// likely: the result (heuristic)
uint128_t sub_14005c380(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;
    uint64_t v7;

    v1 = *(uint128_u *)a2;
    v2 = v_shuffle32x4(v1, v1, 2, 3, 0, 1);
    v3 = v_lshr64x2(v2, 63);
    v4 = (v_shl64x2(v2, 1) | v_shuffle8x16(v3, v3, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7)) ^ (v_slt32x4(v_shuffle32x4(v2, v2, 3, 3, 3, 3), 0) & u128(0xc200000000000000, 0x1));
    v5 = v_shuffle64x2(v4, v4, 1, 3) ^ v4;
    v6 = v4;
    v7 = 4;
    for (;;) {
        v8 = pclmulqdq(v6, v4, 17);
        v9 = pclmulqdq(v6, v4, 0);
        v10 = pclmulqdq(v_shuffle64x2(v6, v6, 1, 3) ^ v6, v5, 0) ^ (v8 ^ v9);
        v11 = v9 ^ v_shuffle8x16(v10, v10, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v12 = v_shl64x2(v11, 62) ^ v_shl64x2(v11, 57) ^ v_shl64x2(v11, 63);
        v13 = v11 ^ v_shuffle8x16(v12, v12, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v14 = v_lshr64x2(v13, 1);
        v15 = v_lshr64x2(v13 ^ v14 ^ v_lshr64x2(v14, 5), 1) ^ (v8 ^ v_shuffle8x16(v10, v10, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle8x16(v12, v12, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v13);
        v16 = v_shuffle32x4(v6, v6, 2, 3, 0, 1) ^ v6;
        *(uint128_u *)a1 = v6;
        v17 = v_shuffle32x4(v15, v15, 2, 3, 0, 1) ^ v15;
        *(uint128_u *)(a1 + 16) = v15;
        if (v7 == 1) break;
        *(uint128_u *)(a1 + 32) = v_shuffle8x16(v17, v16, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
        v18 = pclmulqdq(v15, v4, 17);
        v19 = pclmulqdq(v15, v4, 0);
        v20 = pclmulqdq(v_shuffle64x2(v15, v15, 1, 3) ^ v15, v5, 0) ^ (v18 ^ v19);
        v21 = v19 ^ v_shuffle8x16(v20, v20, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v22 = v_shl64x2(v21, 62) ^ v_shl64x2(v21, 57) ^ v_shl64x2(v21, 63);
        v23 = v21 ^ v_shuffle8x16(v22, v22, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v24 = v_lshr64x2(v23, 1);
        v6 = v_lshr64x2(v23 ^ v24 ^ v_lshr64x2(v24, 5), 1) ^ (v18 ^ v_shuffle8x16(v20, v20, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle8x16(v22, v22, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v23);
        a1 = a1 + 48;
        v7 = v7 - 1;
    }
    *(uint128_u *)(a1 + 32) = v_shuffle8x16(v16, v17, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
    return v15;
}
