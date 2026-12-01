/* sub_141740700 @ 0x141740700
 * 1228 bytes, 77 blocks, 308 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141740912 sub_141741b00
 *   0x141740988 sub_141741b50
 *   0x1417409c6 sub_141741ba0
 *   0x141740aa9 sub_141741b50
 *   0x141740af8 sub_141741b50
 * structure: 39 ifs, 0 switches, 7 loops, 13 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200ad40 g_14200ad40 read|addr|indexed 2
 *   0x14200be40 g_14200be40 read|addr|indexed 2
 * interface:
 *   signature: i64@rax sub_141740700(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141740700_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141740700_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141740700_1) == 24, "");

struct s_141740700_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141740700_0) == 72, "");

// 0x141740700 sub_141740700 (1228 bytes)
// likely: the result (heuristic)
struct s_141740700_1 *sub_141740700(struct s_141740700_0 *a1, struct s_141740700_1 *a2)
{
    void *v1, *v2, *v10, *v11, *v13, *v14, *v15, *v18;
    uint16_t v3, v5, v6, v7, v8, v12, v16, v17, v21;
    uint64_t v4, v20, v22;
    uint32_t v9;
    uint8_t v19;
    uint8_t local_38[16];

    if (a1->f0x10_32 == 10) {
        a2->f0x0_32 = 10;
        a2->f0x8_64 = 0;
        a2->f0x10_64 = 0;
        return a2;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = (void *)(a1->f0x0_64 + (a1->f0x20_64 << 1));
    a1->f0x20_64 = 1;
    a1->f0x28_64 = a1->f0x28_64 + a1->f0x38_64;
    a1->f0x30_64 = a1->f0x30_64 + a1->f0x40_64;
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x18_64 = (uint64_t)v2;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    if (v2 != v1) {
        v3 = *(uint16_u *)v2;
        v4 = (uint64_t)v3 >> 8;
        v5 = *(uint16_u *)(g_14200be40 + (v4 << 1));
        if (v5 != 0) {
            if (v5 != 1) {
                v6 = *(uint16_u *)(g_14200be40 + ((uint64_t)((((uint32_t)v3 >> 4) & 0xf) + v5) << 1));
                if (!(((uint32_t)v6 >> ((uint32_t)v3 & 0xf)) & 1)) {
                    v4 = v6;
                    goto L_b16;
                }
            }
            for (;;) {
                if (*(uint16_u *)v2 == 10) {
                    a1->f0x38_64 = a1->f0x38_64 + 1;
                    a1->f0x40_64 = 0;
                }
                a1->f0x40_64 = a1->f0x40_64 + 1;
                v2 = v2 + 2;
                if (v2 == v1) break;
                v7 = *(uint16_u *)v2;
                v8 = *(uint16_u *)(g_14200be40 + ((uint64_t)v7 >> 8 << 1));
                if (v8 == 0 || (v8 != 1 && !(((uint32_t)*(uint16_u *)(g_14200be40 + ((uint64_t)((((uint32_t)v7 >> 4) & 0xf) + v8) << 1)) >> ((uint32_t)v7 & 0xf)) & 1))) break;
                a1->f0x20_64 = a1->f0x20_64 + 1;
            }
            a1->f0x10_32 = 2;
            goto L_141740ba3;
        }
    L_b16:
        if (v3 != 47) {
            if ((uint32_t)sub_141741b00(__noarg, v3) == 0) {
                v9 = (uint64_t)v3 - 36;
                if ((uint16_t)v9 > 59 || !(((uint64_t)0x800000000000401 >> ((uint64_t)v9 & 0x3f)) & 1)) {
                    if (v3 == 34) {
                        v10 = v2 + 2;
                        a1->f0x40_64 = 1;
                        if (v10 != v1) {
                            while (*(uint16_u *)v10 != 34) {
                                a1->f0x20_64 = a1->f0x20_64 + 1;
                                v10 = v10 + 2;
                                a1->f0x40_64 = a1->f0x40_64 + 1;
                                if ((uint64_t)v10 == a1->f0x8_64) break;
                            }
                        }
                        a1->f0x40_64 = a1->f0x40_64 + 1;
                        a1->f0x20_64 = a1->f0x20_64 + 1;
                        a1->f0x10_32 = 1;
                        goto L_141740ba3;
                    }
                    if ((uint32_t)sub_141741b50(a1, v3) != 0 || v3 == 45) {
                        v11 = v2 + 2;
                        a1->f0x40_64 = 1;
                        if (v11 != v1) {
                            do {
                                v12 = *(uint16_u *)v11;
                                if ((uint32_t)sub_141741b50(a1, v12) == 0 && v12 != 46) break;
                                a1->f0x20_64 = a1->f0x20_64 + 1;
                                v11 = v11 + 2;
                                a1->f0x40_64 = a1->f0x40_64 + 1;
                            } while ((uint64_t)v11 != a1->f0x8_64);
                        }
                        a1->f0x10_32 = 3;
                        if (*(uint16_u *)v11 != 46) goto L_141740ba3;
                        a1->f0x20_64 = a1->f0x20_64 + 1;
                        a1->f0x40_64 = a1->f0x40_64 + 2;
                        v13 = v11 + 4;
                        for (;;) {
                            if ((uint64_t)v13 == a1->f0x8_64) goto L_141740ba3;
                            if ((uint32_t)sub_141741b50(a1, *(uint16_u *)v13) == 0) goto L_141740ba3;
                            a1->f0x20_64 = a1->f0x20_64 + 1;
                            a1->f0x40_64 = a1->f0x40_64 + 1;
                            v13 = v13 + 2;
                        }
                    }
                    if (v3 == 35) {
                        v14 = v2 + 2;
                        a1->f0x40_64 = 1;
                        if (v14 != v1) {
                            do {
                                if ((uint32_t)sub_141741ba0(a1, *(uint16_u *)v14) == 0) break;
                                a1->f0x20_64 = a1->f0x20_64 + 1;
                                v14 = v14 + 2;
                                a1->f0x40_64 = a1->f0x40_64 + 1;
                            } while ((uint64_t)v14 != a1->f0x8_64);
                        }
                        a1->f0x10_32 = 4;
                        goto L_141740ba3;
                    }
                    if (v3 == 44) {
                        a1->f0x10_32 = 5;
                        a1->f0x40_64 = 1;
                        goto L_141740ba3;
                    }
                    if (v3 == 58) {
                        a1->f0x10_32 = 9;
                        a1->f0x40_64 = 1;
                        goto L_141740ba3;
                    }
                    if (v3 == 59) {
                        a1->f0x10_32 = 8;
                        a1->f0x40_64 = 1;
                        goto L_141740ba3;
                    }
                    if (v3 == 123) {
                        a1->f0x10_32 = 6;
                        a1->f0x40_64 = 1;
                        goto L_141740ba3;
                    }
                    if (v3 == 125) {
                        a1->f0x10_32 = 7;
                        a1->f0x40_64 = 1;
                        goto L_141740ba3;
                    }
                    a1->f0x10_32 = 11;
                    a1->f0x40_64 = 1;
                    goto L_141740ba3;
                }
            }
            v15 = v2 + 2;
            a1->f0x40_64 = 1;
            if (v15 != v1) {
                do {
                    v16 = *(uint16_u *)v15;
                    v17 = *(uint16_u *)(g_14200ad40 + ((uint64_t)v16 >> 8 << 1));
                    if ((v17 == 0 || (v17 != 1 && !(((uint32_t)*(uint16_u *)(g_14200ad40 + ((uint64_t)((((uint32_t)v16 >> 4) & 0xf) + v17) << 1)) >> ((uint32_t)v16 & 0xf)) & 1))) && v16 != 45 && v16 != 95) break;
                    a1->f0x20_64 = a1->f0x20_64 + 1;
                    v15 = v15 + 2;
                    a1->f0x40_64 = a1->f0x40_64 + 1;
                } while ((uint64_t)v15 != a1->f0x8_64);
            }
            a1->f0x10_32 = 0;
        } else {
            v18 = v2 + 2;
            a1->f0x10_32 = 2;
            a1->f0x40_64 = 1;
            if (*(uint16_u *)v18 == 42) {
                a1->f0x20_64 = 2;
                a1->f0x10_32 = 2;
                v19 = 0;
                for (;;) {
                    if (*(uint16_u *)v18 == 10) {
                        a1->f0x38_64 = a1->f0x38_64 + 1;
                        a1->f0x40_64 = 0;
                    }
                    a1->f0x40_64 = a1->f0x40_64 + 1;
                    v18 = v18 + 2;
                    v20 = a1->f0x40_64;
                    if (v18 == v1) break;
                    v21 = *(uint16_u *)v18;
                    if (v21 != 42) {
                        if (v19 != 0 && v21 == 47) {
                            a1->f0x20_64 = a1->f0x20_64 + 1;
                            a1->f0x40_64 = v20 + 1;
                            break;
                        }
                        a1->f0x20_64 = a1->f0x20_64 + 1;
                        v19 = 0;
                    } else {
                        a1->f0x20_64 = a1->f0x20_64 + 1;
                        v19 = 1;
                    }
                }
            } else {
                a1->f0x0_64 = (uint64_t)v1;
                a1->f0x10_32 = 10;
            }
        }
    } else {
        *(uint32_u *)local_38 = 10;
        *(uint64_u *)&local_38[8] = 0;
        *(uint128_u *)&a1->f0x10_32 = *(uint128_u *)local_38;
        a1->f0x20_64 = 0;
    }
L_141740ba3:
    v22 = a1->f0x20_64;
    *(uint128_u *)a2 = *(uint128_u *)&a1->f0x10_32;
    a2->f0x10_64 = v22;
    return a2;
}
