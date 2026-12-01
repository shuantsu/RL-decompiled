/* sub_1419662e0 @ 0x1419662e0
 * 871 bytes, 63 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196635b sub_141967d20
 *   0x141966611 sub_141968100
 *   0x141966637 __security_check_cookie
 * structure: 33 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_1419662e0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419645b0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1419662e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[22];
    uint16_t f0x16_16;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[12];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419662e0_0) == 77, "");

// 0x1419662e0 sub_1419662e0 (871 bytes)
// likely: the result (heuristic)
int8_t sub_1419662e0(struct s_1419662e0_0 *a1, uint32_t a2)
{
    uint8_t v1, v27, v30, v32, v33, v34;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26;
    void *v8;
    uint64_t v12, v29, v35;
    bool v28;
    uint16_t v31;
    uint8_t local_88[4];
    uint8_t local_84[4];
    uint8_t local_78[8];
    uint32_t local_70;
    uint64_t local_68;
    uint8_t local_60[1];
    uint8_t local_5f[31];

    v1 = a1->f0x4c_8 & 1;
    local_70 = a2;
    if (v1 != 0) {
        v2 = a1->f0x24_32;
        v3 = a2 / v2;
        v4 = a2 % v2;
        if (v3 == 0 || v4 == 0) {
            return 0;
        }
        if (v3 > v2 - 2) {
            return 0;
        }
        v5 = a1->f0x28_32 - 2;
        if (v4 > v5) {
            return 0;
        }
    }
    sub_141967d20(a1, a2, local_60, local_78);
    v6 = *(uint32_u *)local_78;
    if (v6 == 0) {
        return 0;
    }
    v7 = a1->f0x30_32;
    v8 = (void *)a1->f0x38_64;
    v9 = *(uint32_u *)local_88;
    v10 = a1->f0x28_32;
    v11 = *(uint32_u *)local_84;
    *(ptr_u *)local_78 = local_60;
    local_68 = v6;
    v12 = (uint64_t)local_60;
    v13 = 0;
    v14 = 0;
    do {
        v15 = *(uint32_u *)v12;
        v16 = v15 / 3;
        v17 = v16 / v10;
        v18 = v16 % v10;
        v19 = v15 % 3;
        if (v15 == v16 * 3) {
            v20 = a1->f0x28_32;
            if (v18 >= v20 - 1) {
                v21 = 0;
            } else {
                if (v17 == 0) {
                    v21 = 0;
                } else {
                    v22 = v16 - v20;
                    if (*(uint8_t *)(v8 + v22 * v7 + 2) < 128) {
                        v9 = ((uint64_t)v22 << 1) + 1;
                    } else {
                        v9 = v22 << 1;
                    }
                    *(uint32_u *)local_88 = v9;
                    v21 = 1;
                }
                if (v17 < a1->f0x24_32 - 1) {
                    if (*(uint8_t *)(v8 + v7 * v16 + 2) > 127) {
                        v23 = ((uint64_t)v16 << 1) + 1;
                    } else {
                        v23 = v16 << 1;
                    }
                    *(uint32_u *)(local_5f + ((uint64_t)v21 << 2) - 41) = v23;
                    v21 = v21 + 1;
                    v9 = *(uint32_u *)local_88;
                    v11 = *(uint32_u *)local_84;
                }
            }
        } else if (v19 == 1) {
            if (v17 >= a1->f0x24_32 - 1) {
                v21 = 0;
            } else if (v18 >= a1->f0x28_32 - 1) {
                v21 = 0;
            } else {
                v24 = v16 << 1;
                v11 = ((uint64_t)v16 << 1) + 1;
                *(uint32_u *)local_88 = v24;
                *(uint32_u *)local_84 = v11;
                v21 = 0xffffffff;
                v9 = v24;
            }
        } else if (v19 != 2) {
            v21 = 0;
        } else if (v17 >= a1->f0x24_32 - 1) {
            v21 = 0;
        } else {
            if (v18 == 0) {
                v21 = 0;
            } else {
                v25 = ((uint64_t)v16 << 1) - 1;
                *(uint32_u *)local_88 = v25;
                v21 = v19 - 1;
                v9 = v25;
            }
            if (v18 < a1->f0x28_32 - 1) {
                v26 = v16 << 1;
                *(uint32_u *)(local_5f + ((uint64_t)v21 << 2) - 41) = v26;
                v21 = v21 + 1;
                v9 = *(uint32_u *)local_88;
                v11 = *(uint32_u *)local_84;
            }
        }
        if (v21 < 2) {
            if ((~*(uint8_t *)local_88 & 1) == 0) {
                v27 = *(uint8_t *)(v8 + (v9 >> 1) * v7 + 3);
            } else {
                v27 = *(uint8_t *)(v8 + (v9 >> 1) * v7 + 2);
            }
            if ((uint16_t)(v27 & 0x7f) == a1->f0x16_16) goto continue_b54;
            v13 = v13 + 1;
        } else {
            v28 = (~*(uint8_t *)local_88 & 1) == 0;
            if (v28) {
                v29 = (v9 >> 1) * v7 + (uint64_t)v8;
                v30 = *(uint8_t *)(v29 + 3);
            } else {
                v29 = (v9 >> 1) * v7 + (uint64_t)v8;
                v30 = *(uint8_t *)(v29 + 2);
            }
            v31 = a1->f0x16_16;
            if ((uint16_t)(v30 & 0x7f) != v31) {
                v13 = v13 + 1;
                if ((~*(uint8_t *)local_84 & 1) == 0) {
                    v32 = *(uint8_t *)(v8 + (v11 >> 1) * v7 + 3);
                } else {
                    v32 = *(uint8_t *)(v8 + (v11 >> 1) * v7 + 2);
                }
                if ((uint16_t)(v32 & 0x7f) == v31) {
                    v14 = v14 + 1;
                }
            }
            if ((~*(uint8_t *)local_84 & 1) == 0) {
                v33 = *(uint8_t *)(v8 + (v11 >> 1) * v7 + 3);
            } else {
                v33 = *(uint8_t *)(v8 + (v11 >> 1) * v7 + 2);
            }
            if ((uint16_t)(v33 & 0x7f) == v31) goto continue_b54;
            v13 = v13 + 1;
            if (v28) {
                v34 = *(uint8_t *)(v29 + 3);
            } else {
                v34 = *(uint8_t *)(v29 + 2);
            }
            if ((uint16_t)(v34 & 0x7f) != v31) goto continue_b54;
        }
        v14 = v14 + 1;
    continue_b54:
        v10 = a1->f0x28_32;
        v12 = *(uint64_u *)local_78 + 4;
        v35 = local_68;
        local_68 = v35 - 1;
        *(uint64_u *)local_78 = v12;
    } while (v35 != 1);
    if (v14 == 0) {
        if (v13 == 0) {
            return 0;
        }
        if ((uint8_t)sub_141968100(a1, local_70) == 0) {
            return 0;
        }
    }
    return 1;
}
