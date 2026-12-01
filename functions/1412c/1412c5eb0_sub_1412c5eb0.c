/* sub_1412c5eb0 @ 0x1412c5eb0
 * 1038 bytes, 46 blocks, 271 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c5ec7 __chkstk
 *   0x1412c5ee6 sub_141226350
 *   0x1412c5ef5 EC_POINT_copy
 *   0x1412c5f06 sub_141226350
 *   0x1412c5f15 EC_POINT_copy
 *   0x1412c5f35 sub_14126f2b0
 *   0x1412c5f61 sub_14126f3c0
 *   0x1412c5f69 sub_14126f0e0
 *   0x1412c5f76 sub_14126f0e0
 *   0x1412c5f83 sub_14126f0e0
 *   0x1412c5f90 sub_14126f0e0
 *   0x1412c5f9d sub_14126f0e0
 *   0x1412c5fa8 sub_14126f0e0
 *   0x1412c5fb3 sub_14126f0e0
 *   0x1412c5fbe sub_14126f0e0
 *   0x1412c5fe0 sub_1412141c0
 *   0x1412c5ff7 sub_1412141c0
 *   0x1412c6016 EC_POINT_get_affine_coordinates
 *   0x1412c6035 sub_1412141c0
 *   0x1412c604f sub_1412141c0
 *   0x1412c6072 EC_POINT_get_affine_coordinates
 *   0x1412c608c sub_141214c10
 *   0x1412c60a6 sub_1412f7390
 *   0x1412c60be sub_1412f7390
 *   0x1412c60e1 (indirect)
 *   0x1412c60fe (indirect)
 *   0x1412c6116 sub_1412f7390
 *   0x1412c612c sub_1412f7390
 *   0x1412c614b sub_141214c10
 *   0x1412c615b sub_1404e7ad0
 *   0x1412c617c (indirect)
 *   0x1412c6193 sub_1412f7390
 *   0x1412c61af (indirect)
 *   0x1412c61c6 sub_1412f7390
 *   0x1412c61dd sub_1412f7390
 *   0x1412c61f3 sub_1412f7390
 *   0x1412c6214 (indirect)
 *   0x1412c6227 sub_1412f7390
 *   0x1412c6239 sub_1412f7390
 *   0x1412c6258 EC_POINT_set_affine_coordinates
 *   0x1412c6274 EC_POINT_set_to_infinity
 *   0x1412c6287 sub_14126efa0
 *   0x1412c6291 sub_14126f020
 * structure: 33 ifs, 0 switches, 0 loops, 16 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412c5eb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141225ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412c5eb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412141c0_1 * */
    uint64_t f0x18_64; /* struct s_1412141c0_1 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c5eb0_2) == 44, "");

struct s_1412c5eb0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412141c0_1 * */
    uint64_t f0x18_64; /* struct s_1412141c0_1 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c5eb0_3) == 44, "");

struct s_1412c5eb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_14126f0e0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c5eb0_0) == 104, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c5eb0 sub_1412c5eb0 (1038 bytes)
// likely: the result (heuristic)
uint64_t sub_1412c5eb0(struct s_1412c5eb0_0 *a1, struct s_141225ef0_0 *a2, struct s_1412c5eb0_2 *a3, struct s_1412c5eb0_3 *a4, uint64_t a5)
{
    struct s_14126efa0_0 *v1, *v2;
    struct s_1412141c0_0 *v3;
    struct s_1412141c0_0 *v4;
    struct s_1404e7ad0_0 *v5;
    struct s_1412141c0_0 *v6;
    struct s_14126f0e0_16 *v7;
    struct s_14126f0e0_16 *v8;
    struct s_14126f0e0_16 *v9;
    struct s_14126f0e0_16 *v10;
    uint32_t v11;
    bool v12;
    uint64_t v13;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_14126efa0_0 *)a5;
    __chkstk();
    local_30 = 0;
    if ((uint32_t)sub_141226350(a1, a3) == 0) {
        if ((uint32_t)sub_141226350(a1, a4) == 0) {
            if (v1 != NULL) {
                v2 = NULL;
            } else {
                v1 = (struct s_14126efa0_0 *)sub_14126f2b0();
                local_30 = (uint64_t)v1;
                if (v1 == NULL) {
                    return 0;
                }
                v2 = v1;
            }
            sub_14126f3c0(v1);
            v3 = (struct s_1412141c0_0 *)sub_14126f0e0(v1);
            local_58 = (uint64_t)v3;
            v4 = (struct s_1412141c0_0 *)sub_14126f0e0(v1);
            local_50 = (uint64_t)v4;
            v5 = (struct s_1404e7ad0_0 *)sub_14126f0e0(v1);
            local_38 = (uint64_t)v5;
            v6 = (struct s_1412141c0_0 *)sub_14126f0e0(v1);
            local_48 = (uint64_t)v6;
            v7 = (struct s_14126f0e0_16 *)sub_14126f0e0(v1);
            v8 = (struct s_14126f0e0_16 *)sub_14126f0e0(v1);
            v9 = (struct s_14126f0e0_16 *)sub_14126f0e0(v1);
            v10 = (struct s_14126f0e0_16 *)sub_14126f0e0(v1);
            local_40 = (uint64_t)v10;
            if (v10 == NULL) {
                v11 = 0;
            } else {
                if (a3->f0x28_32 == 0) {
                    v12 = (uint32_t)EC_POINT_get_affine_coordinates(a1, a3, v3, v4, v1) /* likely */ == 0;
                } else {
                    if (sub_1412141c0(v3, a3->f0x10_64) == 0) {
                        v11 = 0;
                        goto L_b44;
                    }
                    v12 = sub_1412141c0(v4, a3->f0x18_64) == 0;
                }
                if (v12) {
                    v11 = 0;
                } else {
                    if (a4->f0x28_32 == 0) {
                        if ((uint32_t)EC_POINT_get_affine_coordinates(a1, a4, v5, v6, v1) /* likely */ == 0) {
                            v11 = 0;
                            goto L_b44;
                        }
                    } else {
                        if (sub_1412141c0(v5, a4->f0x10_64) == 0) {
                            v11 = 0;
                            goto L_b44;
                        }
                        if (sub_1412141c0(v6, a4->f0x18_64) == 0) {
                            v11 = 0;
                            goto L_b44;
                        }
                    }
                    if ((uint32_t)sub_141214c10(v3, v5) == 0) {
                        if ((uint32_t)sub_141214c10(v4, v6) == 0) {
                            if ((uint32_t)sub_1404e7ad0(v5) == 0) {
                                if ((uint32_t)VCALL(a1, 33)(a1, v9, v6, v5, v1) /* likely */ == 0) {
                                    v11 = 0;
                                    goto L_b44;
                                }
                                if ((uint32_t)sub_1412f7390(v9, v9, v5) == 0) {
                                    v11 = 0;
                                    goto L_b44;
                                }
                                if ((uint32_t)VCALL(a1, 32)(a1, v7, v9, v1) /* likely */ == 0) {
                                    v11 = 0;
                                    goto L_b44;
                                }
                                if ((uint32_t)sub_1412f7390(v7, v7, v9) == 0) {
                                    v11 = 0;
                                    goto L_b44;
                                }
                                v10 = (struct s_14126f0e0_16 *)a1->f0x60_64;
                                goto L_b36;
                            }
                        }
                        v11 = (uint32_t)EC_POINT_set_to_infinity(a1, a2) != 0;
                        goto L_b44;
                    }
                    if ((uint32_t)sub_1412f7390(v10, v3, v5) == 0) {
                        v11 = 0;
                        goto L_b44;
                    }
                    if ((uint32_t)sub_1412f7390(v9, v4, v6) == 0) {
                        v11 = 0;
                        goto L_b44;
                    }
                    if ((uint32_t)VCALL(a1, 33)(a1, v9, v9, v10, v1) /* likely */ == 0) {
                        v11 = 0;
                        goto L_b44;
                    }
                    if ((uint32_t)VCALL(a1, 32)(a1, v7, v9, v1) /* likely */ == 0) {
                        v11 = 0;
                        goto L_b44;
                    }
                    if ((uint32_t)sub_1412f7390(v7, v7, a1->f0x60_64) == 0) {
                        v11 = 0;
                        goto L_b44;
                    }
                    if ((uint32_t)sub_1412f7390(v7, v7, v9) == 0) {
                        v11 = 0;
                        goto L_b44;
                    }
                L_b36:
                    if ((uint32_t)sub_1412f7390(v7, v7, v10) == 0) {
                        v11 = 0;
                    } else if ((uint32_t)sub_1412f7390(v8, v5, v7) == 0) {
                        v11 = 0;
                    } else if ((uint32_t)VCALL(a1, 31)(a1, v8, v8, v9, v1) /* likely */ == 0) {
                        v11 = 0;
                    } else if ((uint32_t)sub_1412f7390(v8, v8, v7) == 0) {
                        v11 = 0;
                    } else if ((uint32_t)sub_1412f7390(v8, v8, v6) == 0) {
                        v11 = 0;
                    } else if ((uint32_t)EC_POINT_set_affine_coordinates(a1, a2, v7, v8, v1) /* likely */ == 0) {
                        v11 = 0;
                    } else {
                        v11 = 1;
                    }
                }
            }
        L_b44:
            sub_14126efa0(v1);
            sub_14126f020(v2);
            return v11;
        }
        if ((uint32_t)EC_POINT_copy(a2, a3) != 0) {
            return 1;
        }
        return 0;
    }
    v13 = EC_POINT_copy(a2, a4);
    if ((uint32_t)v13 == 0) {
        return v13;
    }
    return 1;
}
