/* sub_141188540 @ 0x141188540
 * 521 bytes, 18 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141188540(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14112dac0_2 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141188540 sub_141188540 (521 bytes)
// likely: that there is no result (heuristic)
void sub_141188540(void *a1, uint64_t a2, void *a3, void *a4)
{
    int32_t v1, v2, v15, v21;
    uint64_t v3, v6, v10, v11, v12, v13, v14, v17, v25, v28, v31;
    void *v4, *v5, *v18, *v19, *v20, *v22, *v29, *v30;
    uint128_t v7, v8, v23, v24, v26, v27;
    uint32_t v9, v16;

    v1 = a2 - 15;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)((int64_t)v1 - 1) >> 4) + 1;
        v4 = a1;
        v5 = a4;
        v6 = v3;
        do {
            v7 = *(uint128_u *)(a3 - (uint64_t)a4 + (uint64_t)v5);
            v8 = *(uint128_u *)v5;
            *(uint128_u *)v4 = v_shuffle8x16(v7, v8, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
            *(uint128_u *)(v4 + 16) = v_shuffle8x16(v7, v8, 8, 24, 9, 25, 10, 26, 11, 27, 12, 28, 13, 29, 14, 30, 15, 31);
            v4 = v4 + 32;
            v5 = v5 + 16;
            v6 = v6 - 1;
        } while (v6 != 0);
        v2 = (uint32_t)v3 << 4;
    }
    v9 = (uint32_t)a2 - v2;
    if (v2 >= (int32_t)a2) {
        return;
    }
    if (v9 >= 32) {
        v10 = v2;
        v11 = (int32_t)(a2 - 1);
        v12 = (uint64_t)a1 + (v10 << 1);
        v13 = (uint64_t)a1 + (v11 << 1);
        v14 = v10 + (uint64_t)a3;
        if (v12 > v11 + (uint64_t)a3 || v13 < v14) {
            if (v12 > v11 + (uint64_t)a4 || v13 < v10 + (uint64_t)a4) {
                v15 = v9 & 0x8000001f;
                if (v15 > -1) {
                    v16 = v15;
                } else {
                    v16 = ((uint32_t)(v15 - 1) | 0xffffffe0) + 1;
                }
                v17 = (uint64_t)a4 - (uint64_t)a3;
                v18 = (void *)(v14 + 8);
                v19 = a1 + ((v10 + 16) << 1);
                do {
                    v20 = v18 + v17;
                    v21 = v2 + 32;
                    v22 = v18 + 32;
                    v23 = v_shl16x8(v_shuffle8x16((uint128_t)*(uint64_u *)v20, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 8) | v_shuffle8x16((uint128_t)*(uint64_u *)v18, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                    v24 = v_shuffle8x16((uint128_t)*(uint64_u *)(v18 + 8), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                    *(uint128_u *)(v19 - 32) = v_shl16x8(v_shuffle8x16((uint128_t)*(uint64_u *)(v20 - 8), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 8) | v_shuffle8x16((uint128_t)*(uint64_u *)(v18 - 8), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                    v25 = v17 + (uint64_t)v22;
                    v26 = v_shuffle8x16((uint128_t)*(uint64_u *)(v25 - 24), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                    *(uint128_u *)(v19 - 16) = v23;
                    v27 = v_shl16x8(v_shuffle8x16((uint128_t)*(uint64_u *)(v25 - 16), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 8) | v_shuffle8x16((uint128_t)*(uint64_u *)(v18 + 16), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                    *(uint128_u *)v19 = v_shl16x8(v26, 8) | v24;
                    *(uint128_u *)(v19 + 16) = v27;
                    v18 = v22;
                    v2 = v21;
                    v19 = v19 + 64;
                } while ((int64_t)((uint64_t)v18 + (0xfffffffffffffff8 - (uint64_t)a3)) < (int32_t)((uint32_t)a2 - v16));
                if (v21 >= (int32_t)a2) {
                    return;
                }
                v2 = v21;
            }
        }
    }
    v28 = v2;
    v29 = a3 + v28;
    v30 = a1 + (v28 << 1);
    v31 = (int32_t)((uint32_t)a2 - v2);
    for (;;) {
        *(uint16_u *)v30 = ((uint16_t)*(uint8_t *)(a4 - (uint64_t)a3 + (uint64_t)v29) << 8) | *(uint8_t *)v29;
        if (v31 == 1) {
            return;
        }
        v29 = v29 + 1;
        v30 = v30 + 2;
        v31 = v31 - 1;
    }
}
