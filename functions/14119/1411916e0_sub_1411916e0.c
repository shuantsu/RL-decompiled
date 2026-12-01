/* sub_1411916e0 @ 0x1411916e0
 * 293 bytes, 19 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * interface:
 *   signature: i32@rax sub_1411916e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411916e0 sub_1411916e0 (293 bytes)
// likely: the result (heuristic)
int32_t sub_1411916e0(void *a1, void *a2, int32_t a3)
{
    void *v1, *v13;
    int64_t v2, v16, v22;
    uint128_t v3, v8, v17, v23;
    uint16_t v4, v5, v9, v10, v18, v19, v24, v25;
    uint32_t v6, v7, v14;
    int32_t v11, v12, v15, v20, v21, v26;

    v1 = *(ptr_u *)(a1 + 672);
    v2 = a3;
    v3 = v_sgt8x16(*(uint128_u *)v1, 0);
    v4 = ((uint16_t)((v3 >> 103) & 1) << 12) | (((uint16_t)((v3 >> 95) & 1) << 11) | (((uint16_t)((v3 >> 87) & 1) << 10) | (((uint16_t)((v3 >> 79) & 1) << 9) | (((uint16_t)((v3 >> 71) & 1) << 8) | (((uint8_t)((v3 >> 63) & 1) << 7) | (((uint8_t)((v3 >> 55) & 1) << 6) | (((uint8_t)((v3 >> 47) & 1) << 5) | (((uint8_t)((v3 >> 39) & 1) << 4) | (((uint8_t)((v3 >> 31) & 1) << 3) | (((uint8_t)((v3 >> 23) & 1) << 2) | (((uint8_t)((v3 >> 15) & 1) << 1) | ((v3 >> 7) & 1))))))))))));
    v5 = ((uint16_t)((int128_t)v3 < 0) << 15) | (((uint16_t)((v3 >> 119) & 1) << 14) | (((uint16_t)((v3 >> 111) & 1) << 13) | v4));
    if (v5 != 0) {
        v6 = v5;
        v7 = 0;
    } else {
        a1 = v1;
        v7 = 0;
        do {
            a1 = a1 + 16;
            v7 = v7 + 16;
            v8 = v_sgt8x16(*(uint128_u *)a1, 0);
            v9 = ((uint16_t)((v8 >> 103) & 1) << 12) | (((uint16_t)((v8 >> 95) & 1) << 11) | (((uint16_t)((v8 >> 87) & 1) << 10) | (((uint16_t)((v8 >> 79) & 1) << 9) | (((uint16_t)((v8 >> 71) & 1) << 8) | (((uint8_t)((v8 >> 63) & 1) << 7) | (((uint8_t)((v8 >> 55) & 1) << 6) | (((uint8_t)((v8 >> 47) & 1) << 5) | (((uint8_t)((v8 >> 39) & 1) << 4) | (((uint8_t)((v8 >> 31) & 1) << 3) | (((uint8_t)((v8 >> 23) & 1) << 2) | (((uint8_t)((v8 >> 15) & 1) << 1) | ((v8 >> 7) & 1))))))))))));
            v10 = ((uint16_t)((int128_t)v8 < 0) << 15) | (((uint16_t)((v8 >> 119) & 1) << 14) | (((uint16_t)((v8 >> 111) & 1) << 13) | v9));
        } while (v10 == 0);
        v6 = v10;
    }
    v11 = v7 + (uint32_t)(v6 == 0 ? (uint64_t)a1 : (uint64_t)ctz32(v6));
    *(uint32_u *)a2 = v11;
    if (v11 >= a3) {
        return 1;
    }
    v12 = v11;
    v13 = a2 + 4;
    v14 = 1;
    do {
        if (v12 >= a3) {
            v15 = v12;
        } else {
            v16 = v12;
            v15 = v12;
            for (;;) {
                v17 = v_eq8x16(*(uint128_u *)(v1 + v16), 0);
                v18 = ((uint16_t)((v17 >> 103) & 1) << 12) | (((uint16_t)((v17 >> 95) & 1) << 11) | (((uint16_t)((v17 >> 87) & 1) << 10) | (((uint16_t)((v17 >> 79) & 1) << 9) | (((uint16_t)((v17 >> 71) & 1) << 8) | (((uint8_t)((v17 >> 63) & 1) << 7) | (((uint8_t)((v17 >> 55) & 1) << 6) | (((uint8_t)((v17 >> 47) & 1) << 5) | (((uint8_t)((v17 >> 39) & 1) << 4) | (((uint8_t)((v17 >> 31) & 1) << 3) | (((uint8_t)((v17 >> 23) & 1) << 2) | (((uint8_t)((v17 >> 15) & 1) << 1) | ((v17 >> 7) & 1))))))))))));
                v19 = ((uint16_t)((int128_t)v17 < 0) << 15) | (((uint16_t)((v17 >> 119) & 1) << 14) | (((uint16_t)((v17 >> 111) & 1) << 13) | v18));
                if (v19 != 0) break;
                v15 = v15 + 16;
                v16 = v16 + 16;
                if (v16 >= v2) goto L_b11;
            }
            v15 = v15 + (uint32_t)(v19 == 0 ? (uint64_t)v16 : (uint64_t)ctz32((uint32_t)v19));
        }
    L_b11:
        v20 = v15 < a3 ? v15 : a3;
        *(uint32_u *)v13 = v20 - v12;
        if (v20 >= a3) {
            v21 = v20;
            goto continue_b17;
        }
        v22 = v20;
        v21 = v20;
        for (;;) {
            v23 = v_sgt8x16(*(uint128_u *)(v1 + v22), 0);
            v24 = ((uint16_t)((v23 >> 103) & 1) << 12) | (((uint16_t)((v23 >> 95) & 1) << 11) | (((uint16_t)((v23 >> 87) & 1) << 10) | (((uint16_t)((v23 >> 79) & 1) << 9) | (((uint16_t)((v23 >> 71) & 1) << 8) | (((uint8_t)((v23 >> 63) & 1) << 7) | (((uint8_t)((v23 >> 55) & 1) << 6) | (((uint8_t)((v23 >> 47) & 1) << 5) | (((uint8_t)((v23 >> 39) & 1) << 4) | (((uint8_t)((v23 >> 31) & 1) << 3) | (((uint8_t)((v23 >> 23) & 1) << 2) | (((uint8_t)((v23 >> 15) & 1) << 1) | ((v23 >> 7) & 1))))))))))));
            v25 = ((uint16_t)((int128_t)v23 < 0) << 15) | (((uint16_t)((v23 >> 119) & 1) << 14) | (((uint16_t)((v23 >> 111) & 1) << 13) | v24));
            if (v25 != 0) break;
            v21 = v21 + 16;
            v22 = v22 + 16;
            if (v22 >= v2) goto continue_b17;
        }
        v21 = v21 + (uint32_t)(v25 == 0 ? (uint64_t)v22 : (uint64_t)ctz32((uint32_t)v25));
    continue_b17:
        v26 = v21 < a3 ? v21 : a3;
        v14 = v14 + 2;
        *(uint32_u *)(v13 + 4) = v26 - v20;
        v12 = v26;
        v13 = v13 + 8;
    } while (v12 < a3);
    return v14;
}
