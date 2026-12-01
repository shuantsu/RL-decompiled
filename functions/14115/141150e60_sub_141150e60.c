/* sub_141150e60 @ 0x141150e60
 * 890 bytes, 46 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141151026 sub_14115b7c0
 *   0x141151105 __security_check_cookie
 *   0x14115112c sub_14115b7c0
 *   0x1411511d0 sub_14115b7c0
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141150e60(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141150e60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141150e60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150e60_0) == 72, "");

// 0x141150e60 sub_141150e60 (890 bytes)
// likely: that there is no result (heuristic)
void sub_141150e60(struct s_141150e60_0 *a1, int32_t a2, int32_t a3, int64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3, v7, v8, v13, v15, v19, v20;
    void *v2, *v14, *v21, *v23, *v25;
    int32_t v4, v6, v12, v16, v17, v22;
    uint32_t v5;
    uint128_t v9;
    uint16_t v10, v11;
    bool v18, v24, v26;
    uint8_t local_118[48];
    uint8_t local_e8[4];
    uint8_t local_e4[140];

    v1 = a5;
    v2 = (void *)a6;
    v3 = a3;
    if (a3 >= 2) {
        v4 = 1;
        v5 = 0;
        v6 = 0;
        v7 = (uint64_t)local_e8;
        do {
            v8 = v4;
            v9 = v_eq8x16(*(uint128_u *)(v2 + (v8 - v1)), *(uint128_u *)(v2 + v8));
            v10 = ((uint16_t)((v9 >> 103) & 1) << 12) | (((uint16_t)((v9 >> 95) & 1) << 11) | (((uint16_t)((v9 >> 87) & 1) << 10) | (((uint16_t)((v9 >> 79) & 1) << 9) | (((uint16_t)((v9 >> 71) & 1) << 8) | (((uint8_t)((v9 >> 63) & 1) << 7) | (((uint8_t)((v9 >> 55) & 1) << 6) | (((uint8_t)((v9 >> 47) & 1) << 5) | (((uint8_t)((v9 >> 39) & 1) << 4) | (((uint8_t)((v9 >> 31) & 1) << 3) | (((uint8_t)((v9 >> 23) & 1) << 2) | (((uint8_t)((v9 >> 15) & 1) << 1) | ((v9 >> 7) & 1))))))))))));
            v11 = ((uint16_t)((int128_t)v9 < 0) << 15) | (((uint16_t)((v9 >> 119) & 1) << 14) | (((uint16_t)((v9 >> 111) & 1) << 13) | v10));
            if (v11 != 0) {
                v12 = v4 + (uint32_t)(v11 == 0 ? (uint64_t)v11 : (uint64_t)ctz32((uint32_t)v11));
                if (v12 >= a3) break;
                v4 = v12 + 1;
                if ((uint32_t)v12 != v5) {
                    *(uint32_u *)v7 = v12 - v5;
                    v5 = v4;
                    v6 = v6 + 1;
                    v7 = v7 + 4;
                }
            } else {
                v4 = v4 + 16;
            }
        } while (v4 < a3);
        if (v6 != 0) {
            v13 = v6;
            *(uint32_u *)(local_118 + (v13 << 2) + 48) = a3 - v5;
            if (v6 < 1) {
                v14 = v2;
            } else {
                v15 = (uint64_t)local_e4;
                v14 = v2;
                do {
                    v16 = *(uint32_u *)(v15 - 4);
                    v17 = *(uint32_u *)v15;
                    v18 = v16 > 7;
                    if (v18) {
                        v19 = (uint32_t)((v16 - 1) % 7 + 1);
                    } else {
                        v19 = (uint32_t)v16;
                    }
                    if (v17 > 7) {
                        v20 = (uint32_t)((v17 - 1) % 7 + 1);
                    } else {
                        v20 = (uint32_t)v17;
                    }
                    if ((int32_t)(v20 + v19) > 6) {
                        if (v18) {
                            sub_14115b7c0(a1, 1, (uint32_t)v16, 0, v1, v14);
                        } else {
                            *(uint64_u *)a1->f0x10_64 = *(uint64_u *)v14;
                            a1->f0x10_64 = a1->f0x10_64 + v16;
                            v21 = (void *)a1->f0x20_64;
                            if (v21 != NULL) {
                                *(uint64_u *)v21 = v_sub8x16((uint128_t)*(uint64_u *)v14, (uint128_t)*(uint64_u *)(v14 - v1));
                                a1->f0x20_64 = a1->f0x20_64 + v16;
                            }
                            *(uint8_t *)a1->f0x30_64 = (uint8_t)(v16 + 8) | 0x80;
                            a1->f0x30_64 = a1->f0x30_64 + 1;
                        }
                        v14 = v14 + (v16 + 1);
                    } else {
                        *(uint32_u *)v15 = v16 + 1 + v17;
                    }
                    v15 = v15 + 4;
                    v13 = v13 - 1;
                } while (v13 != 0);
            }
            v22 = (uint32_t)((uint64_t)v2 + v3) - (uint32_t)(uint64_t)v14;
            if (v22 > 7 || a2 > 15 || a4 > 65535) {
                sub_14115b7c0(a1, (uint32_t)a2, (uint32_t)v22, a4, v1, v14);
            } else {
                *(uint64_u *)a1->f0x10_64 = *(uint64_u *)v14;
                v23 = (void *)a1->f0x20_64;
                a1->f0x10_64 = a1->f0x10_64 + v22;
                if (v23 != NULL) {
                    *(uint64_u *)v23 = v_sub8x16((uint128_t)*(uint64_u *)v14, (uint128_t)*(uint64_u *)(v14 - v1));
                    a1->f0x20_64 = a1->f0x20_64 + v22;
                }
                v24 = a4 == 0;
                *(uint8_t *)a1->f0x30_64 = (((uint8_t)a2 << 3) + (uint8_t)v22) | (uint8_t)(v24 ? (uint32_t)128 : 0);
                a1->f0x30_64 = a1->f0x30_64 + 1;
                if (!v24) {
                    *(uint16_u *)a1->f0x40_64 = a4;
                    a1->f0x40_64 = a1->f0x40_64 + 2;
                }
            }
            return;
        }
    }
    if (a3 > 7 || a2 > 15 || a4 > 65535) {
        sub_14115b7c0(a1, (uint32_t)a2, (uint32_t)a3, a4, v1, v2);
        return;
    }
    *(uint64_u *)a1->f0x10_64 = *(uint64_u *)v2;
    a1->f0x10_64 = a1->f0x10_64 + v3;
    v25 = (void *)a1->f0x20_64;
    if (v25 != NULL) {
        *(uint64_u *)v25 = v_sub8x16((uint128_t)*(uint64_u *)v2, (uint128_t)*(uint64_u *)(v2 - v1));
        a1->f0x20_64 = a1->f0x20_64 + v3;
    }
    v26 = a4 == 0;
    *(uint8_t *)a1->f0x30_64 = (((uint8_t)a2 << 3) + (uint8_t)a3) | (uint8_t)(v26 ? (uint32_t)128 : 0);
    a1->f0x30_64 = a1->f0x30_64 + 1;
    if (v26) {
        return;
    }
    *(uint16_u *)a1->f0x40_64 = a4;
    a1->f0x40_64 = a1->f0x40_64 + 2;
    return;
}
