/* sub_140282240 @ 0x140282240
 * 723 bytes, 47 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140282299 sub_1402c4250
 *   0x140282346 sub_1402c4250
 *   0x14028237e memcpy (import)
 *   0x1402823bb sub_1402c4290
 *   0x140282412 sub_1402c4250
 *   0x140282453 memcpy (import)
 *   0x140282489 sub_1402c4290
 *   0x1402824d0 sub_140285880
 *   0x1402824e5 sub_1402c4290
 * structure: 23 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140282240(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140282240_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140282240_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140282240_3) == 8, "");

struct s_140282240_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140282240_32) == 56, "");

struct s_140282240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140282240_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140282240_33) == 16, "");

struct s_140282240_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140282240_34) == 48, "");

// 0x140282240 sub_140282240 (723 bytes)
// likely: that there is no result (heuristic)
void sub_140282240(uint64_t a1, uint64_t a2, void *a3, struct s_140282240_3 *a4)
{
    uint128_t v1, v2, v9;
    void *v3, *v13, *v16, *v17, *v19, *v21, *v24;
    uint32_t v4, v6;
    int32_t v5, v10, v11, v12, v20;
    uint64_t v7, v15, v22;
    struct s_140282240_32 *v8;
    bool v14, v23;
    int64_t v18;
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
            v10 = v8->f0x28_32;
            sub_140285880(a4, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a4->f0x0_64 + 8) + 40) + (int64_t)v10 * 96 + 64), (uint32_t)v10);
            v4 = v6;
        } else {
            v11 = v5;
            if (v6 == (uint32_t)v5) {
                if (v4 != 1) {
                    v12 = v6 << 1;
                } else {
                    v12 = 1;
                }
                if (v5 < v12) {
                    if (v12 == 0) {
                        v13 = NULL;
                    } else {
                        v13 = (void *)sub_1402c4250((int64_t)v12 << 3, 16) /* likely */;
                    }
                    v14 = (int32_t)v6 < 1;
                    if (!v14 && v6 >= 2) {
                        v15 = (int64_t)(int32_t)(v4 - 2) << 3;
                        v16 = v13 + v15;
                        if ((uint64_t)v13 > (uint64_t)v3 + v15 || (uint64_t)v16 < (uint64_t)v3) {
                            memcpy(v13, v3, v7, v16) /* likely */;
                            goto L_b19;
                        }
                    }
                    if (!v14) {
                        v17 = v13;
                        v18 = 0;
                        do {
                            *(uint64_u *)v17 = *(uint64_u *)(v3 - (uint64_t)v13 + (uint64_t)v17);
                            v18 = v18 + 1;
                            v17 = v17 + 8;
                        } while (v18 < (int32_t)v6);
                    }
                L_b19:
                    if (v3 != NULL) {
                        sub_1402c4290(v3);
                    }
                    local_50 = 1;
                    local_58 = (uint64_t)v13;
                    v11 = v12;
                    *(uint32_u *)&local_64[4] = v12;
                    v3 = v13;
                    v5 = v11;
                }
            }
            v19 = v3 + v7;
            *(uint64_u *)v19 = v8->f0x28_64;
            *(uint32_u *)local_64 = v4;
            if (v4 == (uint32_t)v11) {
                if (v4 != 0) {
                    v20 = v4 << 1;
                } else {
                    v20 = 1;
                }
                if (v11 < v20) {
                    if (v20 == 0) {
                        v21 = NULL;
                    } else {
                        v21 = (void *)sub_1402c4250((int64_t)v20 << 3, 16) /* likely */;
                    }
                    v22 = (int32_t)v4;
                    v23 = (int32_t)v4 < 1;
                    if (!v23 && v4 >= 2) {
                        if ((uint64_t)v21 > (uint64_t)v19 || (uint64_t)v21 + v7 < (uint64_t)v3) {
                            memcpy(v21, v3, v22 << 3, 0) /* likely */;
                            goto L_b37;
                        }
                    }
                    if (!v23) {
                        v24 = v21;
                        do {
                            *(uint64_u *)v24 = *(uint64_u *)(v3 - (uint64_t)v21 + (uint64_t)v24);
                            v24 = v24 + 8;
                            v22 = v22 - 1;
                        } while (v22 != 0);
                    }
                L_b37:
                    if (v3 != NULL) {
                        sub_1402c4290(v3);
                    }
                    local_50 = 1;
                    local_58 = (uint64_t)v21;
                    *(uint32_u *)&local_64[4] = v20;
                    v3 = v21;
                    v5 = v20;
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
