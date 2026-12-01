/* sub_14026ea80 @ 0x14026ea80
 * 734 bytes, 48 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14026ead9 sub_1402c4250
 *   0x14026eb86 sub_1402c4250
 *   0x14026ebbe memcpy (import)
 *   0x14026ebfb sub_1402c4290
 *   0x14026ec52 sub_1402c4250
 *   0x14026ec93 memcpy (import)
 *   0x14026ecc9 sub_1402c4290
 *   0x14026ed13 (indirect)
 *   0x14026ed30 sub_1402c4290
 * structure: 24 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14026ea80(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14026e320_0 (likely: the first parameter of 13 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14026ea80_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_5 * */
    uint64_t f0x8_64; /* struct s_14026ea80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026ea80_3) == 16, "");

struct s_14026ea80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026ea80_32) == 56, "");

struct s_14026ea80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14026ea80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026ea80_33) == 72, "");

struct s_14026ea80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026ea80_34) == 48, "");

struct class_141a609d0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xfc_32 */

struct class_141a60940; /* likely: a class, its layout is in types.h */

// 0x14026ea80 sub_14026ea80 (734 bytes)
// likely: that there is no result (heuristic)
void sub_14026ea80(uint64_t a1, uint64_t a2, void *a3, struct s_14026ea80_3 *a4)
{
    uint128_t v1, v2, v9;
    void *v3, *v15, *v18, *v19, *v21, *v23, *v26;
    uint32_t v4, v6;
    int32_t v5, v13, v14, v22;
    uint64_t v7, v12, v17, v24;
    struct s_14026ea80_32 *v8;
    struct s_14026ea80_34 *v10;
    struct class_141a60940 *v11;
    bool v16, v25;
    int64_t v20;
    uint8_t local_64[8];
    uint64_t local_58;
    uint8_t local_50;

    if (a2 == 0) {
        return;
    }
    v1 = *(uint128_u *)a3;
    v2 = *(uint128_u *)(a3 + 16);
    local_50 = 1;
    local_58 = 0;
    *(uint64_u *)local_64 = 0;
    v3 = (void *)sub_1402c4250(512, 16) /* likely */;
    local_50 = 1;
    local_58 = (uint64_t)v3;
    *(uint32_u *)&local_64[4] = 64;
    *(uint64_u *)v3 = a2;
    v4 = 1;
    v5 = 64;
    do {
        v6 = v4 - 1;
        v7 = (int64_t)(int32_t)v6 << 3;
        v8 = *(ptr_u *)(v3 + v7);
        *(uint32_u *)local_64 = v6;
        v9 = v_fcmp_olt32x4(v2, *(uint128_u *)v8) | v_fcmp_olt32x4(*(uint128_u *)((void *)v8 + 16), v1);
        if (((uint32_t)v9 | (uint32_t)v_shuffle8x16(v9, v9, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) | (uint32_t)v_shuffle8x16(v9, v9, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            v4 = v6;
            continue;
        }
        if (v8->f0x30_64 == 0) {
            v10 = *(ptr_u *)(a4->f0x8_64 + 64);
            if ((void *)v8 == v10) {
                v4 = v6;
            } else {
                v11 = *(ptr_u *)(a4->f0x0_64 + 224);
                v11->vt->vf1__purecall(v11, v8->f0x28_64, v10->f0x28_64) /* likely */;
                v12 = a4->f0x0_64 + 252;
                *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
                v4 = v6;
            }
        } else {
            v13 = v5;
            if (v6 == (uint32_t)v5) {
                if (v4 != 1) {
                    v14 = v6 << 1;
                } else {
                    v14 = 1;
                }
                if (v5 < v14) {
                    if (v14 == 0) {
                        v15 = NULL;
                    } else {
                        v15 = (void *)sub_1402c4250((int64_t)v14 << 3, 16) /* likely */;
                    }
                    v16 = (int32_t)v6 < 1;
                    if (!v16 && v6 >= 2) {
                        v17 = (int64_t)(int32_t)(v4 - 2) << 3;
                        v18 = v15 + v17;
                        if ((uint64_t)v15 > (uint64_t)v3 + v17 || (uint64_t)v18 < (uint64_t)v3) {
                            memcpy(v15, v3, v7, v18) /* likely */;
                            goto L_b19;
                        }
                    }
                    if (!v16) {
                        v19 = v15;
                        v20 = 0;
                        do {
                            *(uint64_u *)v19 = *(uint64_u *)(v19 + ((uint64_t)v3 - (uint64_t)v15));
                            v20 = v20 + 1;
                            v19 = v19 + 8;
                        } while (v20 < (int32_t)v6);
                    }
                L_b19:
                    if (v3 != NULL) {
                        sub_1402c4290(v3);
                    }
                    local_50 = 1;
                    local_58 = (uint64_t)v15;
                    v13 = v14;
                    *(uint32_u *)&local_64[4] = v14;
                    v3 = v15;
                    v5 = v13;
                }
            }
            v21 = v3 + v7;
            *(uint64_u *)v21 = v8->f0x28_64;
            *(uint32_u *)local_64 = v4;
            if (v4 == (uint32_t)v13) {
                if (v4 != 0) {
                    v22 = v4 << 1;
                } else {
                    v22 = 1;
                }
                if (v13 < v22) {
                    if (v22 == 0) {
                        v23 = NULL;
                    } else {
                        v23 = (void *)sub_1402c4250((int64_t)v22 << 3, 16) /* likely */;
                    }
                    v24 = (int32_t)v4;
                    v25 = (int32_t)v4 < 1;
                    if (!v25 && v4 >= 2) {
                        if ((uint64_t)v23 > (uint64_t)v21 || (uint64_t)v23 + v7 < (uint64_t)v3) {
                            memcpy(v23, v3, v24 << 3, 0) /* likely */;
                            goto L_b37;
                        }
                    }
                    if (!v25) {
                        v26 = v23;
                        do {
                            *(uint64_u *)v26 = *(uint64_u *)(v3 - (uint64_t)v23 + (uint64_t)v26);
                            v26 = v26 + 8;
                            v24 = v24 - 1;
                        } while (v24 != 0);
                    }
                L_b37:
                    if (v3 != NULL) {
                        sub_1402c4290(v3);
                    }
                    local_50 = 1;
                    local_58 = (uint64_t)v23;
                    *(uint32_u *)&local_64[4] = v22;
                    v3 = v23;
                    v5 = v22;
                }
            }
            *(uint64_u *)(v3 + ((int64_t)(int32_t)v4 << 3)) = v8->f0x30_64;
            v4 = v4 + 1;
        }
    } while ((int32_t)v4 > 0);
    if (v3 != NULL) {
        sub_1402c4290(v3);
    }
    return;
}
