/* sub_14115b7c0 @ 0x14115b7c0
 * 859 bytes, 45 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * structure: 22 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i64@rax sub_14115b7c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141150e60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14115b7c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14115b7c0_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_14115b7c0_32 * */
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115b7c0_0) == 140, "");

struct s_14115b7c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint16_t f0x1_16;
            uint8_t _pad_0x3[5];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115b7c0_32) == 8, "");

// 0x14115b7c0 sub_14115b7c0 (859 bytes)
// likely: the result (heuristic)
uint64_t sub_14115b7c0(struct s_14115b7c0_0 *a1, int32_t a2, int32_t a3, int64_t a4, uint64_t a5, uint64_t a6)
{
    int64_t v1, v3, v5, v13, v30, v38;
    void *v2, *v4, *v6, *v8, *v11, *v19, *v24, *v29, *v36, *v37, *v40;
    uint64_t v7, v9, v10;
    struct s_14115b7c0_32 *v12, *v15, *v16, *v34;
    uint32_t v14, v17, v18, v21, v25, v26, v33, v35, v39;
    int32_t v20, v23, v27, v31;
    uint8_t v22, v28, v32;

    v1 = a5;
    v2 = (void *)a6;
    v3 = a3;
    v4 = (void *)a1->f0x20_64;
    if (v4 != NULL) {
        if (a3 < 9) {
            v5 = v3;
            v6 = v2;
        } else {
            v7 = (uint64_t)(v3 + 7) >> 4;
            v8 = v2;
            v9 = v7;
            do {
                v6 = v8 + 16;
                *(uint128_u *)v4 = v_sub8x16(*(uint128_u *)v8, *(uint128_u *)(v8 - v1));
                v4 = v4 + 16;
                v8 = v6;
                v9 = v9 - 1;
            } while (v9 != 0);
            v5 = v3 + (-v7 << 4);
        }
        if (v5 >= 1) {
            *(uint64_u *)v4 = v_sub8x16((uint128_t)*(uint64_u *)v6, (uint128_t)*(uint64_u *)(v6 - v1));
        }
        a1->f0x20_64 = a1->f0x20_64 + v3;
    }
    v10 = a1->f0x10_64 + v3;
    v11 = v2;
    do {
        v12 = (struct s_14115b7c0_32 *)a1->f0x10_64;
        v12->f0x0_64 = *(uint64_u *)v11;
        a1->f0x10_64 = a1->f0x10_64 + 8;
        v11 = v11 + 8;
    } while (a1->f0x10_64 < v10);
    a1->f0x10_64 = v10;
    if (a3 < 64) {
        if (a3 < 8) {
            v13 = v3;
        } else {
            v14 = (uint32_t)(a3 - 8) / 7 + 1;
            v15 = (struct s_14115b7c0_32 *)(uint64_t)v14;
            for (;;) {
                *(uint8_t *)a1->f0x30_64 = 135;
                a1->f0x30_64 = a1->f0x30_64 + 1;
                v12 = (void *)v15 - 1;
                if ((uint64_t)v15 != 1) {
                    v15 = v12;
                } else {
                    v13 = a3 + v14 * 0xfffffff9;
                    break;
                }
            }
        }
    } else {
        v16 = (struct s_14115b7c0_32 *)a1->f0x60_64;
        v17 = a3 - 64;
        if (v17 > 251) {
            v18 = (v17 & 3) + 252;
            v16->f0x0_8 = v18;
            v16->f0x1_16 = (uint16_t)((v17 - v18) >> 2);
            v12 = (void *)v16 + 3;
        } else {
            v16->f0x0_8 = v17;
            v12 = (void *)v16 + 1;
        }
        v19 = (void *)a1->f0x30_64;
        a1->f0x70_32 = a1->f0x70_32 + 1;
        a1->f0x60_64 = (uint64_t)v12;
        *(uint8_t *)v19 = 0;
        a1->f0x30_64 = a1->f0x30_64 + 1;
        if (a2 == 0) {
            return (uint64_t)v19;
        }
        v13 = 0;
    }
    if (a4 <= 65535) {
        if (a2 <= 90) {
            v20 = a2 > 15 ? 15 : a2;
            v21 = v13 + ((uint64_t)(uint32_t)v20 << 3);
            if (a4 != 0) {
                *(uint16_u *)a1->f0x40_64 = a4;
                a1->f0x40_64 = a1->f0x40_64 + 2;
                v22 = v21;
            } else {
                v22 = v21 + 128;
            }
            v19 = (void *)a1->f0x30_64;
            v23 = a2 - v20;
            *(uint8_t *)v19 = v22;
            a1->f0x30_64 = a1->f0x30_64 + 1;
            v24 = (void *)a1->f0x30_64;
            if (v23 < 1) {
                return (uint64_t)v19;
            }
            v25 = v23;
            do {
                v26 = v25 > 15 ? 15 : v25;
                v27 = v25 - v26;
                v28 = ((uint8_t)v26 << 3) - 128;
                *(uint8_t *)v24 = v28;
                a1->f0x30_64 = a1->f0x30_64 + 1;
                v25 = v27;
                v24 = (void *)a1->f0x30_64;
            } while ((int32_t)v25 > 0);
            return ((uint64_t)v26 & 0xffffffffffffff00) | v28;
        }
    }
    a1->f0x70_32 = a1->f0x70_32 + 1;
    v29 = (void *)a1->f0x30_64;
    if ((int32_t)v13 >= 1) {
        *(uint8_t *)v29 = (uint8_t)v13 | 0x80;
        a1->f0x30_64 = a1->f0x30_64 + 1;
        v29 = (void *)a1->f0x30_64;
    }
    v30 = a4 == 0 ? v1 : a4;
    if ((int32_t)v30 > 65535) {
        v31 = a2 - 5;
        if (v31 < 24) {
            *(uint8_t *)v29 = v31;
            a1->f0x30_64 = a1->f0x30_64 + 1;
            goto L_14115ba56;
        }
        v32 = 2;
        v33 = a2 - 29;
    } else {
        v32 = 1;
        v33 = a2 - 91;
    }
    *(uint8_t *)v29 = v32;
    a1->f0x30_64 = a1->f0x30_64 + 1;
    if ((int32_t)v33 >= 0) {
        v34 = (struct s_14115b7c0_32 *)a1->f0x60_64;
        if (v33 > 251) {
            v35 = (v33 & 3) + 252;
            v34->f0x0_8 = v35;
            v34->f0x1_16 = (uint16_t)((v33 - v35) >> 2);
            a1->f0x60_64 = (uint64_t)v34 + 3;
        } else {
            v34->f0x0_8 = v33;
            a1->f0x60_64 = (uint64_t)&v34->f0x1_16;
        }
    }
L_14115ba56:
    if (v30 <= 65535) {
        v36 = (void *)a1->f0x40_64;
        *(uint16_u *)v36 = v30;
        a1->f0x40_64 = a1->f0x40_64 + 2;
        return (uint64_t)v36;
    }
    v37 = (void *)a1->f0x50_64;
    v38 = (int32_t)a1->f0x88_32 + a1->f0x80_64 - (v3 + (uint64_t)v2) + v30;
    if (v38 > 12582911) {
        v39 = ((uint32_t)v38 & 0x3fffff) | 0xc00000;
        *(uint8_t *)v37 = v38;
        *(uint8_t *)(a1->f0x50_64 + 1) = (uint8_t)((uint64_t)v38 >> 8);
        *(uint8_t *)(a1->f0x50_64 + 2) = (uint8_t)(v39 >> 16);
        a1->f0x50_64 = a1->f0x50_64 + 3;
        v19 = (void *)a1->f0x50_64;
        *(uint8_t *)v19 = (uint8_t)(((uint32_t)v38 - v39) >> 22);
        a1->f0x50_64 = a1->f0x50_64 + 1;
        a1->f0x74_32 = a1->f0x74_32 + 1;
        return (uint64_t)v19;
    }
    *(uint8_t *)v37 = v38;
    *(uint8_t *)(a1->f0x50_64 + 1) = (uint8_t)((uint64_t)v38 >> 8);
    v40 = (void *)a1->f0x50_64;
    *(uint8_t *)(v40 + 2) = (uint8_t)((uint64_t)v38 >> 16);
    a1->f0x50_64 = a1->f0x50_64 + 3;
    a1->f0x74_32 = a1->f0x74_32 + 1;
    return (uint64_t)v40;
}
