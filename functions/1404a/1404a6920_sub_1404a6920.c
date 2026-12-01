/* sub_1404a6920 @ 0x1404a6920
 * 757 bytes, 47 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a69bb sub_1404a4fb0
 *   0x1404a6a98 sub_1404a56f0
 *   0x1404a6ac7 sub_1404a4e30
 *   0x1404a6b0c sub_1404a4fb0
 *   0x1404a6b92 sub_1404a4fb0
 *   0x1404a6bd5 sub_1404b69b0
 *   0x1404a6bdc sub_1404be740
 * structure: 22 ifs, 0 switches, 3 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bb06c0 g_141bb06c0 read|addr|indexed 1
 * interface:
 *   signature: void sub_1404a6920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a4fb0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1404a6920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a6920_0) == 64, "");

struct s_1404a6920_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a6920_32) == 16, "");

// 0x1404a6920 sub_1404a6920 (757 bytes)
// likely: that there is no result (heuristic)
void sub_1404a6920(struct s_1404a6920_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1;
    uint64_t v2, v6, v7, v8, v13, v15, v20, v21, v25;
    uint32_t v3, v14, v17, v19, v22;
    struct s_1404a6920_0 *v4;
    uint8_t v5, v9, v10;
    void *v11, *v23, *v24, *v26, *v27;
    struct s_1404a6920_32 *v12;
    int8_t v16;
    int32_t v18;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    v1 = *(uint128_u *)a2;
    *(uint128_u *)local_58 = v1;
    local_48 = (uint64_t)a2;
    v2 = (uint64_t)v1 + 1;
    *(uint64_u *)local_58 = v2;
    local_68 = (uint64_t)a1;
    v3 = 0;
    v4 = a1;
    for (;;) {
    continue_b1:
        local_60 = v3;
        for (;;) {
            v5 = *(uint8_t *)v2;
            if (v5 != 92) break;
            v6 = *(uint64_u *)&local_58[8];
            v7 = v2 - v6;
            v8 = v2 + 1;
            *(uint64_u *)local_58 = v8;
            v9 = *(uint8_t *)v8;
            v10 = *(uint8_t *)(g_141bb06c0 + v9);
            if (v10 != 0) {
                v2 = v2 + 2;
                *(uint64_u *)local_58 = v2;
                if (v4->f0x18_64 + 1 > v4->f0x20_64) {
                    sub_1404a4fb0(v4, 1);
                }
                v11 = (void *)v4->f0x18_64;
                v4->f0x18_64 = (uint64_t)v11 + 1;
                *(uint8_t *)v11 = v10;
                v3 = v3 + 1;
                goto continue_b1;
            }
            if (v9 != 117) {
                a1->f0x30_32 = 10;
                a1->f0x38_64 = v7;
                v12 = (void *)a1 + 48;
            } else {
                v2 = v2 + 2;
                *(uint64_u *)local_58 = v2;
                v13 = 0;
                v14 = 0;
                v15 = v2;
                for (;;) {
                    v16 = *(uint8_t *)v2;
                    v17 = ((uint32_t)v13 << 4) + v16;
                    if ((uint8_t)(v16 - 48) > 9) {
                        if ((uint8_t)(v16 - 65) > 5) {
                            if ((uint8_t)(v16 - 97) > 5) {
                                a1->f0x30_32 = 8;
                                a1->f0x38_64 = v7;
                                v12 = (void *)a1 + 48;
                                v13 = 0;
                                v2 = v15;
                                break;
                            }
                            v13 = v17 - 87;
                        } else {
                            v13 = v17 - 55;
                        }
                    } else {
                        v13 = v17 - 48;
                    }
                    v2 = v2 + 1;
                    *(uint64_u *)local_58 = v2;
                    v18 = v14 + 1;
                    if (v18 >= 4) {
                        v12 = (void *)a1 + 48;
                        break;
                    }
                    v14 = v18;
                    v15 = v2;
                }
                if (v12->f0x0_32 != 0) {
                    *(uint128_u *)local_48 = *(uint128_u *)local_58;
                    return;
                }
                v19 = v13 - 0xd800;
                if (v19 > 1023) goto continue_b25;
                if (*(uint8_t *)v2 == 92) {
                    v20 = v2 + 1;
                    *(uint64_u *)local_58 = v20;
                    if (*(uint8_t *)v20 != 117) {
                        v2 = v20;
                    } else {
                        *(uint64_u *)local_58 = v2 + 2;
                        v21 = sub_1404a56f0(a1, local_58, v7);
                        v2 = *(uint64_u *)local_58;
                        if (v12->f0x0_32 != 0) {
                            v8 = v2;
                            v6 = *(uint64_u *)&local_58[8];
                            goto L_b40;
                        }
                        v22 = (uint32_t)v21 - 0xdc00;
                        if (v22 <= 1023) {
                            v13 = ((v19 << 10) | v22) + 0x10000;
                            goto continue_b25;
                        }
                    }
                }
                v12->f0x0_32 = 9;
                a1->f0x38_64 = v7;
                v8 = v2;
                v6 = *(uint64_u *)&local_58[8];
            }
        L_b40:
            if (v12->f0x0_32 != 0) {
                *(uint128_u *)local_48 = *(uint128_u *)local_58;
                return;
            }
            v23 = (void *)(v4->f0x18_64 - v3);
            v4->f0x18_64 = (uint64_t)v23;
            v24 = (void *)shadow_2;
            if (shadow_3 == 0) {
                v25 = sub_1404be740(v24, v23);
            } else {
                v25 = sub_1404b69b0(v24, v23);
            }
            if ((uint8_t)v25 != 0) {
                *(uint128_u *)local_48 = *(uint128_u *)local_58;
                return;
            }
            v12->f0x0_32 = 16;
            v12->f0x8_64 = v8 - v6;
            *(uint128_u *)local_48 = *(uint128_u *)local_58;
            return;
        continue_b25:
            sub_1404a4e30(&local_68, v13);
            v4 = (struct s_1404a6920_0 *)local_68;
            v3 = local_60;
        }
        if (v5 == 34) {
            v8 = v2 + 1;
            *(uint64_u *)local_58 = v8;
            if (v4->f0x18_64 + 1 > v4->f0x20_64) {
                sub_1404a4fb0(v4, 1);
            }
            v26 = (void *)v4->f0x18_64;
            v4->f0x18_64 = (uint64_t)v26 + 1;
            *(uint8_t *)v26 = 0;
            v12 = (void *)a1 + 48;
            v3 = v3 + 1;
            v6 = *(uint64_u *)&local_58[8];
            goto L_b40;
        }
        if (v5 < 32) {
            v6 = *(uint64_u *)&local_58[8];
            if (v5 != 0) {
                a1->f0x30_32 = 12;
                a1->f0x38_64 = v2 - v6;
                v12 = (void *)a1 + 48;
                v8 = v2;
                goto L_b40;
            }
            a1->f0x30_32 = 11;
            a1->f0x38_64 = v2 - v6;
            v12 = (void *)a1 + 48;
            v8 = v2;
            goto L_b40;
        }
        v2 = v2 + 1;
        *(uint64_u *)local_58 = v2;
        if (v4->f0x18_64 + 1 > v4->f0x20_64) {
            sub_1404a4fb0(v4, 1);
        }
        v27 = (void *)v4->f0x18_64;
        v4->f0x18_64 = (uint64_t)v27 + 1;
        *(uint8_t *)v27 = v5;
        v3 = v3 + 1;
    }
}
