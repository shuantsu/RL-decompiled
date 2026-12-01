/* sub_141243f90 @ 0x141243f90
 * 385 bytes, 26 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141243f90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141243f90 sub_141243f90 (385 bytes)
// likely: the result (heuristic)
uint64_t sub_141243f90(void *a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint8_t v1, v4, v14;
    uint32_t v2, v6, v16, v18, v20;
    uint64_t v3, v5, v7, v13, v19;
    uint128_t v8, v9, v11, v12;
    void *v10, *v15, *v17;

    v1 = 0;
    if (a1 == NULL) {
        v2 = 0;
        a2 = 0;
        v3 = 1;
    } else if (a2 == 0) {
        v2 = 0;
        a2 = 0;
        v3 = 1;
    } else {
        v4 = *(uint8_t *)a1;
        if (a3 != 0) {
            v1 = 255;
            if (v4 < 129) {
                if (v4 != 128) {
                    v2 = 0;
                    v3 = v2 + a2;
                } else {
                    v5 = a2 - 1;
                    if (a2 < 2) {
                        v6 = 0;
                    } else {
                        if (v5 < 8) {
                            v7 = 1;
                            v6 = 0;
                        } else {
                            v7 = 1;
                            v8 = 0;
                            v9 = 0;
                            do {
                                v10 = a1 + v7;
                                v8 = v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)v10, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11) | v8;
                                v7 = v7 + 8;
                                v9 = v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v10 + 4), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11) | v9;
                            } while (v7 < a2 - ((uint32_t)v5 & 7));
                            v11 = v9 | v8;
                            v12 = v11 | v_shuffle8x16(v11, v11, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                            v6 = (uint32_t)v12 | (uint32_t)v_shuffle8x16(v12, v12, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
                        }
                        while (v7 < a2) {
                            v13 = v7 + 1;
                            v6 = v6 | *(uint8_t *)(a1 + v7);
                            v7 = v13;
                        }
                    }
                    v14 = -(int32_t)(v6 != 0);
                    v2 = (uint32_t)v14 & 1;
                    v1 = v14;
                    v3 = v2 + a2;
                }
            } else {
                v2 = 1;
                v3 = a2 + 1;
            }
        } else if (v4 < 128) {
            v2 = 0;
            v3 = v2 + a2;
        } else {
            v2 = 1;
            v3 = a2 + 1;
        }
    }
    if (a4 == NULL) {
        return v3;
    }
    v15 = *(ptr_u *)a4;
    if (v15 == NULL) {
        return v3;
    }
    v16 = v1;
    *(uint8_t *)v15 = v1;
    if (a2 != 0) {
        v17 = a1 + a2;
        v18 = v16 & 1;
        for (;;) {
            v17 = v17 - 1;
            v19 = a2 - 1;
            v20 = v18 + (*(uint8_t *)v17 ^ v16);
            *(uint8_t *)(v15 + v2 + v19) = v20;
            if (a2 != 1) {
                a2 = v19;
                v18 = v20 >> 8;
            } else {
                break;
            }
        }
    }
    *(uint64_u *)a4 = *(uint64_u *)a4 + v3;
    return v3;
}
