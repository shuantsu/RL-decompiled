/* sub_141360720 @ 0x141360720
 * 461 bytes, 23 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_141360660
 * structure: 15 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141360720(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i16 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141360720 sub_141360720 (461 bytes)
// likely: the result (heuristic)
uint64_t sub_141360720(void *a1, void *a2, uint32_t a3, int16_t a4)
{
    uint32_t v1;
    uint128_t v2, v3;
    uint64_t v4, v5, v6, v7, v9, v10, v11, v15, v16, v17;
    void *v8, *v12, *v13, *v14, *v18, *v19, *v20;
    uint16_t v21;

    v1 = a4;
    v2 = v_shuffle16x8((uint128_t)v1, (uint128_t)v1, 0, 8, 1, 9, 2, 10, 3, 11);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    if ((((uint8_t)(uint64_t)a1 ^ (uint8_t)(uint64_t)a2) & 0xf) != 0) {
        return sub_141360660(a1, a2, a3, (uint16_t)a4);
    }
    v4 = a3;
    v5 = ((uint64_t)a1 + 15) & 0xfffffffffffffff0;
    v6 = v4 << 1;
    v7 = ((uint64_t)a1 + v6) & 0xfffffffffffffff0;
    v8 = a2 + v6;
    if (v5 < v7) {
        v9 = (uint64_t)a1 > v5 ? 0 : (v5 - (uint64_t)a1 + 1) >> 1;
        if (v9 != 0) {
            if (v9 < 16) {
                v10 = 0;
            } else {
                v11 = v9 << 1;
                if ((uint64_t)a1 > (uint64_t)a2 - 2 + v11 || (uint64_t)a1 - 2 + v11 < (uint64_t)a2) {
                    v10 = 0;
                    for (;;) {
                        v10 = v10 + 16;
                        *(uint128_u *)a1 = v_add16x8(*(uint128_u *)a2, v3);
                        v12 = a2 + 32;
                        *(uint128_u *)(a1 + 16) = v_add16x8(*(uint128_u *)(a2 + 16), v3);
                        a1 = a1 + 32;
                        if (v10 < (v9 & 0xfffffffffffffff0)) {
                            a2 = v12;
                        } else {
                            a2 = v12;
                            break;
                        }
                    }
                } else {
                    v10 = 0;
                }
            }
            if (v10 < v9) {
                for (;;) {
                    v10 = v10 + 1;
                    v13 = a2 + 2;
                    *(uint16_u *)a1 = *(uint16_u *)a2 + a4;
                    a1 = a1 + 2;
                    if (v10 < v9) {
                        a2 = v13;
                    } else {
                        a2 = v13;
                        break;
                    }
                }
            }
        }
        for (;;) {
            v14 = a2 + 16;
            *(uint128_u *)a1 = v_add16x8(*(uint128_u *)a2, v3);
            a1 = a1 + 16;
            if ((uint64_t)a1 < v7) {
                a2 = v14;
            } else {
                a2 = v14;
                v4 = v1;
                break;
            }
        }
    }
    v15 = (uint64_t)a2 > (uint64_t)v8 ? 0 : ((uint64_t)v8 - (uint64_t)a2 + 1) >> 1;
    if (v15 == 0) {
        return v4;
    }
    if (v15 < 16) {
        v16 = 0;
    } else {
        v17 = (v15 - 1) << 1;
        v4 = (uint64_t)a2 + v17;
        if ((uint64_t)a1 > v4 || (uint64_t)a1 + v17 < (uint64_t)a2) {
            v4 = v15 & 0xfffffffffffffff0;
            v16 = 0;
            for (;;) {
                v16 = v16 + 16;
                *(uint128_u *)a1 = v_add16x8(*(uint128_u *)a2, v3);
                v18 = a2 + 32;
                *(uint128_u *)(a1 + 16) = v_add16x8(*(uint128_u *)(a2 + 16), v3);
                a1 = a1 + 32;
                if (v16 < v4) {
                    a2 = v18;
                } else {
                    a2 = v18;
                    break;
                }
            }
        } else {
            v16 = 0;
        }
    }
    if (v16 < v15) {
        v19 = a2;
        do {
            v20 = v19 + 2;
            v21 = *(uint16_u *)v19 + a4;
            v16 = v16 + 1;
            *(uint16_u *)(a1 - (uint64_t)a2 + (uint64_t)v20 - 2) = v21;
            v19 = v20;
        } while (v16 < v15);
        v4 = v21;
    }
    return v4;
}
