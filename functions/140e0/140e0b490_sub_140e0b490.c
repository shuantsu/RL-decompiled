/* sub_140e0b490 @ 0x140e0b490
 * 980 bytes, 51 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e0b4d5 sub_1402e9ed0
 *   0x140e0b576 sub_1402d7bd0
 *   0x140e0b58e sub_140e559c0
 *   0x140e0b633 sub_140324c10
 *   0x140e0b654 sub_140396550
 *   0x140e0b673 sub_140396550
 *   0x140e0b6c1 sub_1402d7bd0
 *   0x140e0b6fc memcpy (import)
 *   0x140e0b716 sub_140324c10
 *   0x140e0b737 sub_140324c10
 *   0x140e0b74f memcpy (import)
 *   0x140e0b769 sub_140396550
 *   0x140e0b78a sub_140396550
 *   0x140e0b835 sub_140324820
 *   0x140e0b842 __security_check_cookie
 * structure: 31 ifs, 0 switches, 4 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140e0b490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_140e0b490_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0b490_2) == 48, "");

struct s_140e0b490_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0b490_0) == 76, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e0b490 sub_140e0b490 (980 bytes)
// likely: the result (heuristic)
uint64_t sub_140e0b490(struct s_140e0b490_0 *a1, uint64_t a2, struct s_140e0b490_2 *a3, uint32_t a4)
{
    uint64_t v1, v3, v13, v14, v19, v25, v27, v28, v29, v30, v31, v32, v33, v35;
    int32_t v2, v5, v10, v12, v20, v22, v24, v26;
    uint32_t v4, v6, v9, v11, v17, v18, v23;
    void *v7, *v8, *v15, *v16, *v34;
    int64_t v21;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_60;
    uint128_t local_50;
    uint8_t local_40[16];

    v1 = sub_1402e9ed0(a1, a1->f0x8_32 - a1->f0x34_32, 0);
    v2 = a1->f0x48_32;
    if (v2 != 0) {
        v3 = a1->f0x40_64;
        v1 = (int32_t)a2;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a1 + 56 : 0) | v3) + ((((int64_t)v2 - 1) & v1) << 2));
        if (v4 == -1) {
            v5 = v4;
            v6 = v4;
        } else {
            v7 = (void *)a1->f0x0_64;
            v5 = v4;
            for (;;) {
                v1 = v5;
                v8 = v7 + v1 * 24;
                v9 = *(uint32_u *)(v8 + 16);
                if (*(uint64_u *)v8 == a2) {
                    v6 = v9;
                    break;
                }
                if (v9 == -1) {
                    v5 = v9;
                    v6 = v9;
                    break;
                }
                v5 = v9;
            }
        }
        while (v5 != -1) {
            v10 = a3->f0x28_32;
            v11 = v10 + 1;
            a3->f0x28_32 = v11;
            v12 = a3->f0x2c_32;
            if ((int32_t)v11 > v12) {
                if (v11 > 4) {
                    v13 = sub_1402d7bd0(v11, (uint32_t)v12, 8);
                } else {
                    v13 = 4;
                }
                a3->f0x2c_32 = v13;
                sub_140e559c0(a3, (uint32_t)v10, (uint32_t)v13, 8);
            }
            v1 = a3->f0x20_64;
            v14 = ((v1 == 0 ? (uint64_t)a3 : 0) | v1) + ((int64_t)v10 << 3);
            if (v14 != 0) {
                v1 = a1->f0x0_64;
                *(uint64_u *)v14 = v1 + (((int64_t)v5 * 3 + 1) << 3);
            }
            v5 = v6;
            if (v6 == -1) continue;
            v15 = (void *)a1->f0x0_64;
            for (;;) {
                v1 = v5;
                v16 = v15 + v1 * 24;
                v17 = *(uint32_u *)(v16 + 16);
                if (*(uint64_u *)v16 == a2) {
                    v6 = v17;
                    break;
                }
                if (v17 == -1) {
                    v5 = v17;
                    v6 = v17;
                    break;
                }
                v5 = v17;
            }
        }
    }
    if (a4 == 0) {
        return v1;
    }
    *(uint64_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0;
    v18 = a3->f0x28_32;
    if (v18 != 0) {
        *(uint32_u *)&local_40[12] = v18;
        if ((int32_t)v18 < 0) {
            *(uint32_u *)local_78 = 0;
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", v18, 0) /* likely */;
        } else if (v18 >= 5) {
            if ((int32_t)v18 < 1) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
            } else {
                v19 = sub_140324c10(0, v18 << 3, 8) /* likely */;
                *(uint64_u *)local_40 = v19;
                if (v19 == 0) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                }
            }
        }
    }
    v20 = a3->f0x28_32 - 1;
    if (v20 >= 0) {
        v21 = v20;
        do {
            v22 = *(uint32_u *)&local_40[8];
            v23 = v22 + 1;
            *(uint32_u *)&local_40[8] = v23;
            v24 = *(uint32_u *)&local_40[12];
            if ((int32_t)v23 > v24) {
                if (v23 > 4) {
                    v25 = sub_1402d7bd0(v23, (uint32_t)v24, 8);
                    *(uint32_u *)&local_40[12] = v25;
                    v26 = v22 << 3;
                    if ((int32_t)v25 < 0) goto L_b44;
                } else {
                    *(uint32_u *)&local_40[12] = 4;
                    v26 = v22 << 3;
                    v25 = 4;
                }
                if (v26 >= 0) {
                    if ((uint32_t)v25 > 4) {
                        v27 = *(uint64_u *)local_40;
                        v28 = (uint32_t)(v25 << 3);
                        if (v27 == 0) {
                            v29 = sub_140324c10(v27, v28, 8) /* likely */;
                            *(uint64_u *)local_40 = v29;
                            if (v29 == 0) {
                                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                                goto L_b45;
                            }
                            memcpy(v29, &local_60, (int64_t)v26) /* likely */;
                            goto L_b45;
                        }
                    } else {
                        v30 = *(uint64_u *)local_40;
                        if (v30 == 0) goto L_b45;
                        memcpy(&local_60, v30, (int64_t)v26) /* likely */;
                        v27 = *(uint64_u *)local_40;
                        if (v27 == 0) goto L_b45;
                        v28 = 0;
                    }
                    *(uint64_u *)local_40 = sub_140324c10(v27, v28, 8) /* likely */;
                    goto L_b45;
                }
            L_b44:
                *(uint32_u *)local_78 = v26;
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v25, v26) /* likely */;
            }
        L_b45:
            v31 = *(uint64_u *)local_40;
            v32 = ((v31 != 0 ? 0 : (uint64_t)&local_60) | v31) + ((int64_t)v22 << 3);
            if (v32 != 0) {
                v33 = a3->f0x20_64;
                *(uint64_u *)v32 = *(uint64_u *)(((v33 == 0 ? (uint64_t)a3 : 0) | v33) + (v21 << 3));
            }
            v21 = v21 - 1;
        } while (v21 > -1);
    }
    v1 = *(uint32_u *)local_98;
    *(uint128_u *)local_98 = local_60;
    local_88 = local_50;
    *(uint128_u *)local_78 = *(uint128_u *)local_40;
    local_60 = *(uint128_u *)a3;
    v34 = (void *)a3 + 16;
    local_50 = *(uint128_u *)v34;
    *(uint128_u *)local_40 = *(uint128_u *)&a3->f0x20_64;
    *(uint128_u *)a3 = *(uint128_u *)local_98;
    *(uint128_u *)v34 = local_88;
    *(uint128_u *)&a3->f0x20_64 = *(uint128_u *)local_78;
    *(uint64_u *)&local_40[8] = 0;
    v35 = *(uint64_u *)local_40;
    if (v35 != 0) {
        v1 = sub_140324820(v35) /* likely */;
    }
    return v1;
}
