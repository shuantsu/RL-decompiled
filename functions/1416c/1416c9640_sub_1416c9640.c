/* sub_1416c9640 @ 0x1416c9640
 * 966 bytes, 52 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c9690 sub_1416c7e20
 *   0x1416c96c4 (indirect)
 *   0x1416c9725 sub_1416c7ff0
 *   0x1416c9748 sub_1416c7320
 *   0x1416c97b5 (indirect)
 *   0x1416c9825 sub_1416c9640
 *   0x1416c9857 sub_1416c7c00
 *   0x1416c9890 sub_1416c7e20
 *   0x1416c98b9 (indirect)
 *   0x1416c98cb sub_1416cf6b0
 *   0x1416c98f2 sub_1416c7e20
 * structure: 26 ifs, 1 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416c9640(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c9640_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c9640_1) == 48, "");

struct s_1416c9640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[48];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[152];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[72];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[20];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[120];
    uint64_t f0x2a8_64; /* struct s_1416c9640_32 * */
    uint8_t _pad_0x2b0[112];
    uint64_t f0x320_64;
    uint64_t f0x328_64;
    uint8_t _pad_0x330[88];
    uint8_t f0x388_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c9640_0) == 905, "");

struct s_1416c9640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c9640_32) == 240, "");

struct s_1416c9640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c9640_33) == 140, "");

struct s_1416c9640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c9640_34) == 57, "");

struct s_1416c9640_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c9640_35) == 57, "");

struct s_1416c9640_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c9640_36) == 57, "");

struct s_1416c7c00_1; /* likely: accessed elsewhere (types.h) */

struct s_1416c9640_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c9640_37) == 140, "");

struct s_1416c9640_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c9640_38) == 96, "");

// 0x1416c9640 sub_1416c9640 (966 bytes)
// likely: the result (heuristic)
int32_t sub_1416c9640(struct s_1416c9640_0 *a1, struct s_1416c9640_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1416c9640_32 *v1;
    uint32_t v2, v3, v4, v17, v24;
    struct s_1416c9640_38 *v5;
    uint64_t v6, v11, v15, v16, v21, v22, v23;
    int32_t v7;
    int64_t v8, v9;
    struct s_1416c9640_33 *v10;
    void *v12, *v14, *v18, *v19, *v20;
    struct s_1416c9640_34 *v13;
    uint8_t local_68[48];
    uint8_t local_38[8];
    uint32_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    v1 = (struct s_1416c9640_32 *)a1->f0x2a8_64;
    local_20 = (uint64_t)v1;
    v2 = a1->f0x210_32;
    a1->f0x210_32 = 1;
    local_30 = v2;
    if (v1->f0xd0_64 != 0) {
        v3 = 0;
    } else {
        if ((uint8_t)sub_1416c7e20((void *)v1 + 208) == 0) {
            return 1;
        }
        v3 = 0;
        a2 = (struct s_1416c9640_1 *)shadow_1;
    }
    for (;;) {
        v4 = (uint32_t)((fn_t)a2->f0x28_64)(a2, a3, shadow_3, &local_28) /* likely */ + 4;
        if (v4 <= 32) {
            switch ((int64_t)(int32_t)v4) {
            case 0:
                v3 = 0;
                a1->f0x210_32 = local_30;
                return v3;
            case 1:
                local_28 = *(int32_u *)(shadow_1 + 136) + a3;
            case 11:
                if (v1->f0xe0_64 == v1->f0xe8_64) {
                    if ((uint8_t)sub_1416c7e20((void *)v1 + 208) == 0) {
                        v3 = 1;
                        a1->f0x210_32 = local_30;
                        return v3;
                    }
                }
                *(uint8_t *)v1->f0xe8_64 = 10;
                v1->f0xe8_64 = v1->f0xe8_64 + 1;
                a3 = local_28;
                a2 = (struct s_1416c9640_1 *)shadow_1;
                continue;
            case 2: case 5: case 6: case 7: case 8: case 9: case 12: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31:
                goto L_1416c99d0;
            case 3:
                if (shadow_1 == a1->f0x120_64) {
                    a1->f0x228_64 = a3;
                }
                v3 = 4;
                a1->f0x210_32 = local_30;
                return v3;
            case 4:
                if (shadow_1 == a1->f0x120_64) {
                    a1->f0x228_64 = local_28;
                }
                v3 = 4;
                a1->f0x210_32 = local_30;
                return v3;
            case 10: case 13:
                if (sub_1416c7c00((void *)v1 + 208, shadow_1, a3, local_28) == 0) {
                    v3 = 1;
                    a1->f0x210_32 = local_30;
                    return v3;
                }
                a3 = local_28;
                break;
            case 14:
                v5 = (struct s_1416c9640_38 *)shadow_1;
                v6 = ((fn_t)v5->f0x58_64)(v5, a3) /* likely */;
                if ((int32_t)v6 >= 0) {
                    v7 = (uint32_t)sub_1416cf6b0((uint32_t)v6, shadow_0);
                    *(uint32_u *)local_38 = v7;
                    if (v7 != 0) {
                        if (v7 < 1) {
                            a3 = local_28;
                            break;
                        }
                        v8 = 0;
                        do {
                            if (v1->f0xe0_64 == v1->f0xe8_64) {
                                if ((uint8_t)sub_1416c7e20((void *)v1 + 208) == 0) {
                                    v3 = 1;
                                    a1->f0x210_32 = local_30;
                                    return v3;
                                }
                            }
                            v9 = v8 + 1;
                            *(uint8_t *)v1->f0xe8_64 = *(uint8_t *)(local_68 + v8 + 112);
                            v1->f0xe8_64 = v1->f0xe8_64 + 1;
                            v8 = v9;
                        } while (v8 < *(int32_u *)local_38);
                        a3 = local_28;
                        break;
                    }
                }
                if (shadow_1 == a1->f0x120_64) {
                    a1->f0x228_64 = a3;
                }
                v3 = 14;
                a1->f0x210_32 = local_30;
                return v3;
            case 32:
                v10 = (struct s_1416c9640_33 *)shadow_1;
                if (a1->f0x388_8 == 0 && (uint64_t)v10 == a1->f0x120_64) {
                    a1->f0x228_64 = a3;
                    v3 = 10;
                    a1->f0x210_32 = local_30;
                    return v3;
                }
                v11 = (int32_t)v10->f0x88_32;
                v12 = (void *)sub_1416c7ff0((void *)a1 + 776, v10, v11 + a3, local_28 - v11);
                if (v12 == NULL) {
                    v3 = 1;
                    a1->f0x210_32 = local_30;
                    return v3;
                }
                v13 = (struct s_1416c9640_34 *)sub_1416c7320(a1, local_20 + 264, v12, 0);
                *(ptr_u *)local_38 = v13;
                a1->f0x320_64 = a1->f0x328_64;
                if (v13 == NULL) {
                    v14 = (void *)local_20;
                    *(uint8_t *)(v14 + 256) = *(uint8_t *)(v14 + 258);
                    a1->f0x210_32 = local_30;
                    return v3;
                }
                if (v13->f0x38_8 != 0) {
                    if (shadow_1 == a1->f0x120_64) {
                        a1->f0x228_64 = a3;
                    }
                    v3 = 12;
                    a1->f0x210_32 = local_30;
                    return v3;
                }
                if (v13->f0x18_64 == 0) {
                    v15 = v13->f0x8_64;
                    v16 = (int32_t)v13->f0x10_32;
                    v13->f0x38_8 = 1;
                    v17 = (uint32_t)sub_1416c9640(a1, a1->f0x1c0_64, v15, v16 + v15) /* likely */;
                    *(uint8_t *)(*(uint64_u *)local_38 + 56) = 0;
                    if (v17 != 0) {
                        v3 = v17;
                        a1->f0x210_32 = local_30;
                        return v3;
                    }
                    a3 = local_28;
                    v3 = v17;
                    a2 = (struct s_1416c9640_1 *)shadow_1;
                    continue;
                }
                if (a1->f0xe0_64 == 0) {
                    v18 = (void *)local_20;
                    a3 = local_28;
                    *(uint8_t *)(v18 + 256) = *(uint8_t *)(v18 + 258);
                    a2 = (struct s_1416c9640_1 *)shadow_1;
                    continue;
                }
                v19 = (void *)local_20;
                v20 = v19 + 259;
                *(uint8_t *)v20 = 0;
                v21 = v13->f0x28_64;
                v22 = v13->f0x18_64;
                v23 = v13->f0x20_64;
                v13->f0x38_8 = 1;
                v24 = (uint32_t)((fn_t)a1->f0xe0_64)(a1->f0xe8_64, 0, v23, v22, v21) /* likely */;
                *(uint8_t *)(*(uint64_u *)local_38 + 56) = 0;
                if (v24 == 0) {
                    v3 = 21;
                    a1->f0x210_32 = local_30;
                    return v3;
                }
                if (*(uint8_t *)v20 == 0) {
                    *(uint8_t *)(v19 + 256) = *(uint8_t *)(v19 + 258);
                    a3 = local_28;
                    a2 = (struct s_1416c9640_1 *)shadow_1;
                    continue;
                }
                a3 = local_28;
                break;
            default:
                __unreachable();
            }
            a2 = (struct s_1416c9640_1 *)shadow_1;
            continue;
        }
    L_1416c99d0:
        if (shadow_1 == a1->f0x120_64) {
            a1->f0x228_64 = a3;
        }
        v3 = 23;
        a1->f0x210_32 = local_30;
        return v3;
    }
}
