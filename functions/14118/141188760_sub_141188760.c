/* sub_141188760 @ 0x141188760
 * 778 bytes, 18 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_1411959a0
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 *   0x142519e70 g_142519e70 read 1
 * interface:
 *   signature: void sub_141188760(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141188760 sub_141188760 (778 bytes)
// likely: that there is no result (heuristic)
void sub_141188760(void *a1, int64_t a2, uint32_t a3, void *a4)
{
    uint128_t v1, v5, v7, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    int64_t v2, v3;
    void *v4, *v6, *v8, *v11, *v29, *v30, *v31, *v33, *v36, *v37;
    uint64_t v25, v26, v27, v28;
    uint32_t v32, v34, v35;

    v1 = ((uint128_t)a3 << 96) | (((uint128_t)a3 << 64) | (((uint64_t)a3 << 32) | a3));
    if ((*(uint8_t *)&g_142519e70 & 8) != 0) {
        sub_1411959a0(a1, a2, a3, a4); return;
    }
    v2 = 16;
    v3 = 0;
    v4 = a1 + 32;
    while (v2 <= a2) {
        v5 = *(uint128_u *)(a4 + v2 - 16);
        v3 = v3 + 16;
        v2 = v2 + 16;
        v6 = v4 - 32;
        v7 = *(uint128_u *)v6;
        v8 = v4 - 16;
        v9 = *(uint128_u *)v8;
        v10 = *(uint128_u *)v4;
        v11 = v4 + 16;
        v12 = *(uint128_u *)v11;
        v13 = v1 & u128(0xffffffff, 0xffffffff);
        v14 = v_mul64x2(v7 & u128(0xffffffff, 0xffffffff), v13);
        v15 = v_shuffle8x16(v1, v1, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff);
        v16 = v_mul64x2(v_shuffle8x16(v7, v7, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff), v15);
        v17 = v_shuffle8x16(v5, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
        v18 = v_shuffle8x16(v5, 0, 8, 24, 9, 25, 10, 26, 11, 27, 12, 28, 13, 29, 14, 30, 15, 31);
        v19 = v_mul64x2(v9 & u128(0xffffffff, 0xffffffff), v13);
        v20 = v_mul64x2(v_shuffle8x16(v9, v9, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff), v15);
        *(uint128_u *)v6 = v_sub32x4(v_shuffle32x4(v_shuffle32x4(v14, v14, 0, 2, 0, 0), v_shuffle32x4(v16, v16, 0, 2, 0, 0), 0, 4, 1, 5), v_shuffle16x8(v17, 0, 0, 8, 1, 9, 2, 10, 3, 11));
        v21 = v_mul64x2(v10 & u128(0xffffffff, 0xffffffff), v13);
        v22 = v_mul64x2(v_shuffle8x16(v10, v10, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff), v15);
        *(uint128_u *)v8 = v_sub32x4(v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 0, 0), v_shuffle32x4(v20, v20, 0, 2, 0, 0), 0, 4, 1, 5), v_shuffle16x8(v17, 0, 4, 12, 5, 13, 6, 14, 7, 15));
        v23 = v_mul64x2(v12 & u128(0xffffffff, 0xffffffff), v13);
        v24 = v_mul64x2(v_shuffle8x16(v12, v12, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff), v15);
        *(uint128_u *)v4 = v_sub32x4(v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 0, 0), v_shuffle32x4(v22, v22, 0, 2, 0, 0), 0, 4, 1, 5), v_shuffle16x8(v18, 0, 0, 8, 1, 9, 2, 10, 3, 11));
        *(uint128_u *)v11 = v_sub32x4(v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 0, 0), v_shuffle32x4(v24, v24, 0, 2, 0, 0), 0, 4, 1, 5), v_shuffle16x8(v18, 0, 4, 12, 5, 13, 6, 14, 7, 15));
        v4 = v4 + 64;
    }
    v25 = a2 - v3;
    if (v3 >= a2) {
        return;
    }
    if (v25 >= 16 && *(int32_u *)&g_1423a8898 >= 2) {
        v26 = v3 << 2;
        v27 = v3 + (uint64_t)a4;
        if ((uint64_t)a1 + v26 > (uint64_t)a4 - 1 + a2 || (uint64_t)a1 + ((a2 - 1) << 2) < v27) {
            v28 = (uint32_t)((int64_t)v25 >> 63) & 0xf;
            v29 = a1 + 32 + v26;
            v30 = (void *)(v27 + 8);
            do {
                v31 = v29 - 32;
                v3 = v3 + 16;
                v32 = *(uint32_u *)(v30 - 4);
                *(uint128_u *)v31 = v_sub32x4(v_mul32x4(*(uint128_u *)v31, v1), v_zext8to32x4(*(uint32_u *)(v30 - 8)));
                v33 = v29 - 16;
                v34 = *(uint32_u *)v30;
                *(uint128_u *)v33 = v_sub32x4(v_mul32x4(*(uint128_u *)v33, v1), v_zext8to32x4(v32));
                v35 = *(uint32_u *)(v30 + 4);
                *(uint128_u *)v29 = v_sub32x4(v_mul32x4(*(uint128_u *)v29, v1), v_zext8to32x4(v34));
                v36 = v29 + 16;
                *(uint128_u *)v36 = v_sub32x4(v_mul32x4(*(uint128_u *)v36, v1), v_zext8to32x4(v35));
                v29 = v29 + 64;
                v30 = v30 + 16;
            } while (v3 < (int64_t)(a2 - (((uint32_t)(v25 + v28) & 0xf) - v28)));
            if (v3 >= a2) {
                return;
            }
        }
    }
    for (;;) {
        v37 = a1 + (v3 << 2);
        *(uint32_u *)v37 = a3 * *(uint32_u *)v37 - *(uint8_t *)(a4 + v3);
        v3 = v3 + 1;
        if (v3 >= a2) {
            return;
        }
    }
}
