/* sub_1411959a0 @ 0x1411959a0
 * 593 bytes, 17 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: void sub_1411959a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411959a0 sub_1411959a0 (593 bytes)
// likely: that there is no result (heuristic)
void sub_1411959a0(void *a1, int64_t a2, uint32_t a3, void *a4)
{
    uint128_t v1, v9, v10, v11;
    int64_t v2;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v16, *v17, *v18, *v20, *v23, *v24;
    uint64_t v12, v13, v14, v15;
    uint32_t v19, v21, v22;

    v1 = ((uint128_t)a3 << 96) | (((uint128_t)a3 << 64) | (((uint64_t)a3 << 32) | a3));
    if (a2 < 16) {
        v2 = 0;
    } else {
        v3 = a4 + 8;
        v2 = 0;
        v4 = a1 + 32;
        do {
            v2 = v2 + 16;
            v5 = v3 + 16;
            v6 = v4 - 16;
            v7 = v4 + 16;
            v8 = v4 - 32;
            v9 = v_sub32x4(v_mul32x4(*(uint128_u *)v6, v1), v_zext8to32x4(*(uint32_u *)(v3 - 4)));
            v10 = v_sub32x4(v_mul32x4(*(uint128_u *)v4, v1), v_zext8to32x4(*(uint32_u *)v3));
            v11 = v_sub32x4(v_mul32x4(*(uint128_u *)v8, v1), v_zext8to32x4(*(uint32_u *)(v3 - 8)));
            *(uint128_u *)v7 = v_sub32x4(v_mul32x4(*(uint128_u *)v7, v1), v_zext8to32x4(*(uint32_u *)(v3 + 4)));
            *(uint128_u *)v8 = v11;
            *(uint128_u *)v6 = v9;
            *(uint128_u *)v4 = v10;
            v3 = v5;
            v4 = v4 + 64;
        } while ((int64_t)(8 - (uint64_t)a4 + (uint64_t)v3) <= a2);
    }
    v12 = a2 - v2;
    if (v2 >= a2) {
        return;
    }
    if (v12 >= 16 && *(int32_u *)&g_1423a8898 >= 2) {
        v13 = v2 << 2;
        v14 = v2 + (uint64_t)a4;
        if ((uint64_t)a1 + v13 > (uint64_t)a4 - 1 + a2 || (uint64_t)a1 + ((a2 - 1) << 2) < v14) {
            v15 = (uint32_t)((int64_t)v12 >> 63) & 0xf;
            v16 = a1 + 32 + v13;
            v17 = (void *)(v14 + 8);
            do {
                v18 = v16 - 32;
                v2 = v2 + 16;
                v19 = *(uint32_u *)(v17 - 4);
                *(uint128_u *)v18 = v_sub32x4(v_mul32x4(*(uint128_u *)v18, v1), v_zext8to32x4(*(uint32_u *)(v17 - 8)));
                v20 = v16 - 16;
                v21 = *(uint32_u *)v17;
                *(uint128_u *)v20 = v_sub32x4(v_mul32x4(*(uint128_u *)v20, v1), v_zext8to32x4(v19));
                v22 = *(uint32_u *)(v17 + 4);
                *(uint128_u *)v16 = v_sub32x4(v_mul32x4(*(uint128_u *)v16, v1), v_zext8to32x4(v21));
                v23 = v16 + 16;
                *(uint128_u *)v23 = v_sub32x4(v_mul32x4(*(uint128_u *)v23, v1), v_zext8to32x4(v22));
                v16 = v16 + 64;
                v17 = v17 + 16;
            } while (v2 < (int64_t)(a2 - (((uint32_t)(v12 + v15) & 0xf) - v15)));
            if (v2 >= a2) {
                return;
            }
        }
    }
    for (;;) {
        v24 = a1 + (v2 << 2);
        *(uint32_u *)v24 = a3 * *(uint32_u *)v24 - *(uint8_t *)(a4 + v2);
        v2 = v2 + 1;
        if (v2 >= a2) {
            return;
        }
    }
}
