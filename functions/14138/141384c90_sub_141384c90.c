/* sub_141384c90 @ 0x141384c90
 * 1009 bytes, 62 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141384cbf sub_1413ea120
 *   0x141384d1c (indirect)
 *   0x141384d3c (indirect)
 *   0x141384d83 sub_14138d9d0
 *   0x141384e15 (indirect)
 *   0x141384e80 sub_14138d9d0
 *   0x141384f14 (indirect)
 *   0x141384f25 (indirect)
 *   0x141384f4b sub_14138e660
 *   0x141384f96 memmove (import)
 *   0x141384fb1 sub_14135f720
 *   0x141384fc8 sub_1413ce4f0
 *   0x141384fe0 sub_1413c6f80
 *   0x141384ff5 sub_1413793c0
 *   0x14138502e sub_1413e9650
 *   0x141385038 sub_1413e9650
 *   0x141385068 (indirect)
 *   0x141385079 (indirect)
 * structure: 35 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141384c90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141384c90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[94];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141384c90_1) == 108, "");

struct s_141384c90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[15544];
    uint64_t f0x3cc0_64; /* pointer */
    uint64_t f0x3cc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141384c90_0) == 15568, "");

struct s_141384c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141384c90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141384c90_32) == 64, "");

struct s_141384c90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141384c90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141384c90_33) == 64, "");

struct s_1413e9650_0; /* likely: accessed elsewhere (types.h) */

struct s_141384c90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141384c90_34) == 48, "");

struct s_141384c90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141384c90_35) == 48, "");

struct s_141384c90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1413c6f80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141384c90_36) == 160, "");

struct s_1413c6f80_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c6f80_2; /* likely: accessed elsewhere (types.h) */

struct s_141384c90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141384c90_37) == 16, "");

// 0x141384c90 sub_141384c90 (1009 bytes)
// likely: that there is no result (heuristic)
void sub_141384c90(struct s_141384c90_0 *a1, struct s_141384c90_1 *a2)
{
    uint64_t v1, v5, v7, v8, v10, v11, v13, v15, v16, v17, v18, v24, v25, v26, v30, v38, v39, v41, v42,
        v43, v44, v45, v48;
    void *v2, *v3, *v4, *v9, *v12, *v14, *v19, *v20, *v21, *v22, *v27, *v32, *v35, *v36, *v37, *v40;
    struct s_141384c90_32 *v6;
    struct s_141384c90_33 *v23, *v28;
    struct s_1413e9650_0 *v29;
    int64_t v31, v33;
    struct s_141384c90_34 *v34;
    struct s_1413c6f80_2 *v46;
    struct s_141384c90_37 *v47;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    if (((uint8_t)(a2->f0x6a_16 >> 10) & 1) != 0) {
        if ((uint8_t)sub_1413ea120(a2) != 0) {
            return;
        }
    }
    if (a1->f0x3cc8_64 == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x0_64;
        local_90 = 0;
        local_88 = 0;
        local_80 = 0;
        v3 = (void *)VTCALL(v2, 49)(a1) /* likely */;
        v4 = (void *)a1->f0x0_64;
        local_78 = (uint64_t)v3;
        local_70 = 0;
        local_60 = 0;
        v5 = VTCALL(v4, 49)(a1) /* likely */;
        v6 = (struct s_141384c90_32 *)shadow_1;
        local_58 = v5;
        v7 = 0;
        v8 = 0;
        v9 = NULL;
        do {
            v10 = v7 + 1;
            shadow_2 = v10;
            if (v10 >= v7) {
                if (v10 <= v8) {
                    v7 = v10;
                } else {
                    v11 = (v10 >> 2) + v10;
                    sub_14138d9d0(&local_90, v3, v11);
                    v7 = shadow_2;
                    v8 = local_80;
                    v3 = (void *)local_78;
                    v9 = (void *)local_90;
                }
            } else if (v10 >= v8 >> 1) {
                v7 = v10;
                v9 = (void *)local_90;
            } else {
                sub_14138d9d0(&local_90, v3, v10);
                v7 = shadow_2;
                v8 = local_80;
                v3 = (void *)local_78;
                v9 = (void *)local_90;
            }
            local_88 = v7;
            v12 = v9 + ((v7 - 1) << 3);
            if (v12 != NULL) {
                *(ptr_u *)v12 = v6;
            }
            local_a0 = (uint64_t)v6;
            v6 = (struct s_141384c90_32 *)v6->f0x38_64;
        } while (v6 != NULL);
        a1 = (struct s_141384c90_0 *)shadow_0;
        v13 = a1->f0x3cc8_64;
        local_98 = v13;
        if (v13 == 0) {
            v14 = NULL;
            v1 = 0;
        } else {
            v15 = shadow_2;
            v1 = 0;
            v16 = 0;
            v17 = 0;
            v14 = NULL;
            for (;;) {
                v18 = v1 << 3;
                if (*(uint64_u *)(a1->f0x3cc0_64 + v18) == shadow_1) {
                    v19 = *(ptr_u *)&g_14251f348;
                    VCALL(v19, 12)(v19, v14) /* likely */;
                    v20 = *(ptr_u *)&g_14251f348;
                    VCALL(v20, 12)(v20, local_90) /* likely */;
                    return;
                }
                if (v16 != 0 && (v17 & 0xfffffffffffffffe) != 0) {
                    if (v14 != NULL) {
                        v21 = *(ptr_u *)&g_14251f348;
                        VCALL(v21, 12)(v21, v14) /* likely */;
                        local_70 = 0;
                        v14 = NULL;
                    }
                    local_60 = 0;
                    v17 = 0;
                }
                v22 = (void *)a1->f0x3cc0_64;
                local_68 = 0;
                v23 = *(ptr_u *)(v22 + v18);
                if (v23 == NULL) {
                    v16 = 0;
                } else {
                    v24 = 0;
                    for (;;) {
                        v16 = v24 + 1;
                        if (v16 >= v24) {
                            if (v16 > v17) {
                                v25 = (v16 >> 2) + v16;
                                sub_14138d9d0(&local_70, local_58, v25);
                                v14 = (void *)local_70;
                                v17 = local_60;
                            }
                        } else if (v16 < v17 >> 1) {
                            v26 = v16;
                            sub_14138d9d0(&local_70, local_58, v26);
                            v14 = (void *)local_70;
                            v17 = local_60;
                        }
                        local_68 = v16;
                        v27 = v14 + (v24 << 3);
                        if (v27 != NULL) {
                            *(ptr_u *)v27 = v23;
                        }
                        v28 = (struct s_141384c90_33 *)v23->f0x38_64;
                        if (v28 != NULL) {
                            v24 = v16;
                            v23 = v28;
                        } else {
                            break;
                        }
                    }
                }
                v29 = (struct s_1413e9650_0 *)local_a0;
                if ((void *)v23 != v29) {
                    v30 = sub_1413e9650(v23);
                    if ((int32_t)v30 > (int32_t)sub_1413e9650(v29)) {
                        a1 = (struct s_141384c90_0 *)shadow_0;
                        break;
                    }
                } else {
                    v31 = v15 - 1;
                    if (v31 >= 0) {
                        v32 = (void *)local_90;
                        v33 = v16 - 1;
                        while (v33 >= 0) {
                            v34 = *(ptr_u *)(v14 + (v33 << 3));
                            v35 = v32 + (v31 << 3);
                            if (*(uint64_u *)v35 == (uint64_t)v34) goto continue_141384ee5;
                            if (*(int32_u *)(*(uint64_u *)v35 + 44) >= (int32_t)v34->f0x2c_32) break;
                            a1 = (struct s_141384c90_0 *)shadow_0;
                            goto break_b42;
                        continue_141384ee5:
                            v31 = v31 - 1;
                            if (v31 <= -1) break;
                            v33 = v33 - 1;
                        }
                    }
                }
                a1 = (struct s_141384c90_0 *)shadow_0;
                v1 = v1 + 1;
                if (v1 >= local_98) break;
            }
        }
    break_b42:
        v36 = *(ptr_u *)&g_14251f348;
        VCALL(v36, 12)(v36, v14) /* likely */;
        v37 = *(ptr_u *)&g_14251f348;
        VCALL(v37, 12)(v37, local_90) /* likely */;
        a2 = (struct s_141384c90_1 *)shadow_1;
    }
    a2->f0x8_32 = a2->f0x8_32 + 1;
    v38 = a1->f0x3cc8_64;
    v39 = v38 + 1;
    sub_14138e660((void *)a1 + 0x3cc0, (void *)a1 + 0x3cc0, v39);
    if (v39 > v38) {
        if (v39 != v38) {
            v40 = (void *)(a1->f0x3cc0_64 + (v38 << 3));
            v41 = 1;
            do {
                if (v40 != NULL) {
                    *(uint64_u *)v40 = 0;
                }
                v40 = v40 + 8;
                v41 = v41 - 1;
            } while (v41 != 0);
        }
    }
    v42 = a1->f0x3cc8_64;
    if (v1 < v42 - 1) {
        v43 = a1->f0x3cc0_64 + (v1 << 3);
        memmove(v43 + 8, v43, ((v42 - v1) << 3) - 8) /* likely */;
    }
    v44 = a1->f0x3cc0_64 + (v1 << 3);
    if (v44 != 0) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
        *(ptr_u *)v44 = a2;
    }
    sub_14135f720(a2);
    v45 = shadow_0 + 152;
    sub_1413ce4f0(a2, &local_a8, *(uint64_u *)v45);
    v46 = (struct s_1413c6f80_2 *)local_a8;
    if (v46 == NULL) {
        return;
    }
    sub_1413c6f80(*(uint64_u *)v45, v1, v46);
    v47 = (struct s_141384c90_37 *)local_a8;
    if (v47 == NULL) {
        return;
    }
    v48 = v47->f0x8_64;
    v47->f0x8_64 = v48 - 1;
    if (v48 != 1) {
        return;
    }
    sub_1413793c0(v47);
    return;
}
