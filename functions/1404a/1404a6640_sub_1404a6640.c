/* sub_1404a6640 @ 0x1404a6640
 * 736 bytes, 44 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a66d6 sub_1404a4fb0
 *   0x1404a67a8 sub_1404a56f0
 *   0x1404a67d7 sub_1404a4e30
 *   0x1404a6811 sub_1404a4fb0
 *   0x1404a6887 sub_1404a4fb0
 *   0x1404a68d9 sub_1404a5050
 *   0x1404a68f7 sub_1404a73a0
 * structure: 21 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bb07d0 g_141bb07d0 read|addr|indexed 1
 * interface:
 *   signature: void sub_1404a6640(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a4fb0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1404a6640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a6640_0) == 64, "");

struct s_1404a6640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1404b70b0_0 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* struct s_1404a73a0_0 * */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a6640_32) == 72, "");

struct s_1404a73a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404b70b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404a6640 sub_1404a6640 (736 bytes)
// likely: that there is no result (heuristic)
void sub_1404a6640(struct s_1404a6640_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1;
    void *v2, *v6, *v7, *v10, *v11, *v14, *v19, *v25, *v26;
    uint32_t v3, v13, v16, v18, v21;
    struct s_1404a6640_0 *v4;
    uint8_t v5, v8, v9;
    uint64_t v12, v20, v22;
    int8_t v15;
    int32_t v17;
    struct s_1404a6640_32 *v23;
    struct s_1404a73a0_0 *v24;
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
    v2 = (void *)((uint64_t)v1 + 1);
    *(ptr_u *)local_58 = v2;
    local_68 = (uint64_t)a1;
    v3 = 0;
    v4 = a1;
    for (;;) {
    continue_b1:
        local_60 = v3;
        for (;;) {
            v5 = *(uint8_t *)v2;
            if (v5 != 92) break;
            v6 = v2 - *(uint64_u *)&local_58[8];
            v7 = v2 + 1;
            *(ptr_u *)local_58 = v7;
            v8 = *(uint8_t *)v7;
            v9 = *(uint8_t *)(g_141bb07d0 + v8);
            if (v9 != 0) {
                v2 = v2 + 2;
                *(ptr_u *)local_58 = v2;
                if (v4->f0x18_64 + 1 > v4->f0x20_64) {
                    sub_1404a4fb0(v4, 1);
                }
                v10 = (void *)v4->f0x18_64;
                v4->f0x18_64 = (uint64_t)v10 + 1;
                *(uint8_t *)v10 = v9;
                v3 = v3 + 1;
                goto continue_b1;
            }
            if (v8 != 117) {
                a1->f0x30_32 = 10;
                a1->f0x38_64 = (uint64_t)v6;
                v11 = (void *)a1 + 48;
            } else {
                v2 = v2 + 2;
                *(ptr_u *)local_58 = v2;
                v12 = 0;
                v13 = 0;
                v14 = v2;
                for (;;) {
                    v15 = *(uint8_t *)v2;
                    v16 = ((uint32_t)v12 << 4) + v15;
                    if ((uint8_t)(v15 - 48) > 9) {
                        if ((uint8_t)(v15 - 65) > 5) {
                            if ((uint8_t)(v15 - 97) > 5) {
                                a1->f0x30_32 = 8;
                                a1->f0x38_64 = (uint64_t)v6;
                                v11 = (void *)a1 + 48;
                                v12 = 0;
                                v2 = v14;
                                break;
                            }
                            v12 = v16 - 87;
                        } else {
                            v12 = v16 - 55;
                        }
                    } else {
                        v12 = v16 - 48;
                    }
                    v2 = v2 + 1;
                    *(ptr_u *)local_58 = v2;
                    v17 = v13 + 1;
                    if (v17 >= 4) {
                        v11 = (void *)a1 + 48;
                        break;
                    }
                    v13 = v17;
                    v14 = v2;
                }
                if (*(uint32_u *)v11 != 0) {
                    *(uint128_u *)local_48 = *(uint128_u *)local_58;
                    return;
                }
                v18 = v12 - 0xd800;
                if (v18 > 1023) goto continue_b25;
                if (*(uint8_t *)v2 == 92) {
                    v19 = v2 + 1;
                    *(ptr_u *)local_58 = v19;
                    if (*(uint8_t *)v19 == 117) {
                        *(ptr_u *)local_58 = v2 + 2;
                        v20 = sub_1404a56f0(a1, local_58, v6);
                        if (*(uint32_u *)v11 != 0) {
                            *(uint128_u *)local_48 = *(uint128_u *)local_58;
                            return;
                        }
                        v21 = (uint32_t)v20 - 0xdc00;
                        if (v21 <= 1023) {
                            v12 = ((v18 << 10) | v21) + 0x10000;
                            v2 = *(ptr_u *)local_58;
                            goto continue_b25;
                        }
                    }
                }
                *(uint32_u *)v11 = 9;
                a1->f0x38_64 = (uint64_t)v6;
            }
        L_b39:
            if (*(uint32_u *)v11 != 0) {
                *(uint128_u *)local_48 = *(uint128_u *)local_58;
                return;
            }
            v22 = v4->f0x18_64 - v3;
            v4->f0x18_64 = v22;
            v23 = (struct s_1404a6640_32 *)shadow_2;
            if (v23->f0x38_64 + 16 > v23->f0x40_64) {
                sub_1404a5050((void *)v23 + 32, 1);
            }
            v24 = (struct s_1404a73a0_0 *)v23->f0x38_64;
            v23->f0x38_64 = (uint64_t)v24 + 16;
            sub_1404a73a0(v24, v22, v3 - 1, v23->f0x10_64);
            *(uint128_u *)local_48 = *(uint128_u *)local_58;
            return;
        continue_b25:
            sub_1404a4e30(&local_68, v12);
            v4 = (struct s_1404a6640_0 *)local_68;
            v3 = local_60;
        }
        if (v5 == 34) {
            *(ptr_u *)local_58 = v2 + 1;
            if (v4->f0x18_64 + 1 > v4->f0x20_64) {
                sub_1404a4fb0(v4, 1);
            }
            v25 = (void *)v4->f0x18_64;
            v4->f0x18_64 = (uint64_t)v25 + 1;
            *(uint8_t *)v25 = 0;
            v11 = (void *)a1 + 48;
            v3 = v3 + 1;
            goto L_b39;
        }
        if (v5 < 32) {
            a1->f0x38_64 = (uint64_t)v2 - *(uint64_u *)&local_58[8];
            if (v5 != 0) {
                a1->f0x30_32 = 12;
                v11 = (void *)a1 + 48;
                goto L_b39;
            }
            a1->f0x30_32 = 11;
            v11 = (void *)a1 + 48;
            goto L_b39;
        }
        v2 = v2 + 1;
        *(ptr_u *)local_58 = v2;
        if (v4->f0x18_64 + 1 > v4->f0x20_64) {
            sub_1404a4fb0(v4, 1);
        }
        v26 = (void *)v4->f0x18_64;
        v4->f0x18_64 = (uint64_t)v26 + 1;
        *(uint8_t *)v26 = v5;
        v3 = v3 + 1;
    }
}
