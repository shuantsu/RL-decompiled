/* sub_1407b59e0 @ 0x1407b59e0
 * 1266 bytes, 77 blocks, 332 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b5ad0 memmove (import)
 *   0x1407b5b1f sub_1407d4020
 *   0x1407b5b30 sub_1407d2e60
 *   0x1407b5b76 sub_140521460
 *   0x1407b5bb0 atexit
 *   0x1407b5be3 sub_140324c10
 *   0x1407b5c08 sub_14078dd00
 *   0x1407b5c2a (indirect)
 *   0x1407b5c6d (indirect)
 *   0x1407b5cbf (indirect)
 *   0x1407b5cf6 sub_1407d0ae0
 *   0x1407b5d19 sub_1407d2f40
 *   0x1407b5d31 sub_1407d4020
 *   0x1407b5d50 sub_1402d7bd0
 *   0x1407b5d6e sub_140324c10
 *   0x1407b5d98 sub_1402d7bd0
 *   0x1407b5dbb sub_140324c10
 *   0x1407b5de6 sub_1407d2f40
 *   0x1407b5dfe sub_1407d4020
 *   0x1407b5e1d sub_1402d7bd0
 *   0x1407b5e3b sub_140324c10
 *   0x1407b5e65 sub_1402d7bd0
 *   0x1407b5e88 sub_140324c10
 *   0x1407b5ea5 sub_1407d2e60
 * structure: 43 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fe820 g_1424fe820 read|write|arg 8
 *   0x1424fe828 g_1424fe828 write 4,8
 *   0x1424fe82c g_1424fe82c read|write 4
 *   0x1424fe830 g_1424fe830 read|write 4
 * interface:
 *   signature: void sub_1407b59e0(i64 a0@rcx, i16 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407b59e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b59e0_2) == 16, "");

struct s_1407d4020_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b59e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b59e0_32) == 44, "");

struct s_1407b59e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140521460_0 * */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[22];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b59e0_33) == 44, "");

struct s_140521460_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b59e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407b59e0_35 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[110];
    uint16_t f0x82_16;
    uint16_t f0x84_16;
    uint8_t _pad_0x86[90];
    uint16_t f0xe0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b59e0_34) == 226, "");

struct s_1407b59e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b59e0_35) == 248, "");

struct s_1407b59e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b59e0_36) == 8, "");

struct s_1407b59e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407d2f40_0 * */
    uint8_t f0x10_8;
    uint8_t _pad_0x11[207];
    uint16_t f0xe0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b59e0_37) == 226, "");

struct s_1407b59e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b59e0_38) == 48, "");

struct s_1407d2f40_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b59e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b59e0_39) == 48, "");

// 0x1407b59e0 sub_1407b59e0 (1266 bytes)
// likely: that there is no result (heuristic)
void sub_1407b59e0(struct s_1407d4020_0 *a1, uint16_t a2, struct s_1407b59e0_2 *a3, uint32_t a4)
{
    struct s_1407b59e0_33 *v1;
    int32_t v2, v5, v7, v23, v24, v25, v28, v29, v30, v35, v36, v37, v40, v41, v42, v45, v47, v49, v51,
        v52, v55, v58;
    uint64_t v3, v4, v8, v18, v19, v26, v27, v31, v32, v38, v39, v43, v44, v46, v48, v59;
    uint32_t v6, v11, v13, v14, v54, v56;
    struct s_1407b59e0_34 *v9;
    uint16_t v10;
    struct s_1407b59e0_36 *v12, *v15;
    struct s_1407b59e0_35 *v16;
    struct s_1407b59e0_37 *v17, *v20;
    struct s_1407d4020_0 *v21;
    struct s_1407b59e0_38 *v22;
    struct s_1407d4020_0 *v33;
    struct s_1407b59e0_39 *v34;
    struct s_1407b59e0_32 *v50;
    int64_t v53;
    void *v57;

    if (a4 == 0) {
        v1 = (struct s_1407b59e0_33 *)sub_1407d4020(a1, a2);
        if ((int32_t)sub_1407d2e60(v1) < 1) {
            return;
        }
        v2 = 0;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = v1->f0x28_32;
            if (v2 >= v5) {
                v6 = *(uint32_u *)&g_1424fe830;
                if (((uint8_t)v6 & 1) == 0) {
                    *(uint32_u *)&g_1424fe830 = v6 | 1;
                    *(uint64_u *)&g_1424fe820 = 0;
                    *(uint64_u *)&g_1424fe828 = 0;
                    atexit(sub_141a103e0);
                }
                v7 = *(uint32_u *)&g_1424fe82c;
                *(uint32_u *)&g_1424fe828 = 0;
                if (v7 <= -1 && v7 != 0) {
                    v8 = *(uint64_u *)&g_1424fe820;
                    *(uint32_u *)&g_1424fe82c = 0;
                    if (v8 != 0) {
                        *(uint64_u *)&g_1424fe820 = sub_140324c10(v8, 0, 8) /* likely */;
                    }
                }
                sub_14078dd00(v1->f0x0_64 + 288, v1->f0x8_16, &g_1424fe820, 0);
                v9 = *(ptr_u *)(*(uint64_u *)&g_1424fe820 + ((int64_t)(v2 - v5) << 3));
            } else {
                v10 = *(uint16_u *)(v3 + v1->f0x20_64);
                if (v10 == 0xffff || v10 == 0xfffe) goto continue_b75;
                v9 = (struct s_1407b59e0_34 *)sub_140521460(v1->f0x0_64, v10);
            }
            if (v9 == NULL) goto continue_b75;
            if ((uint32_t)VCALL(v9, 20)(v9) /* likely */ == 0) goto continue_b75;
            v11 = v9->f0x10_32;
            if (((uint8_t)v11 & 8) == 0) goto continue_b75;
            if (((uint8_t)v11 & 0xc) != 0) {
                v12 = (struct s_1407b59e0_36 *)VCALL(v9, 12)(v9) /* likely */;
                v13 = v9->f0x10_32;
            } else {
                v13 = v11;
                v12 = (struct s_1407b59e0_36 *)((uint64_t)v9->f0x82_16 * 176 + *(uint64_u *)(v9->f0x8_64 + 240));
            }
            v14 = (v13 >> 3) & 1;
            if (((uint8_t)v13 & 4) != 0) {
                if (v14 == 0) {
                    v15 = NULL;
                } else {
                    v15 = (struct s_1407b59e0_36 *)VCALL(v9, 13)(v9) /* likely */;
                }
            } else if (v14 != 0) {
                v15 = (struct s_1407b59e0_36 *)VCALL(v9, 13)(v9) /* likely */;
            } else {
                v16 = (struct s_1407b59e0_35 *)v9->f0x8_64;
                v15 = (struct s_1407b59e0_36 *)((uint64_t)v9->f0x84_16 * 176 + v16->f0xf0_64);
                if (v15->f0x0_64 == 0) {
                    v15->f0x0_64 = (uint64_t)v16;
                    *(uint16_u *)((void *)v15 + 8) = v9->f0x84_16;
                }
            }
            if (v12 == NULL || v15 == NULL) {
                v17 = NULL;
            } else {
                v18 = v9->f0x8_64;
                if (v12->f0x0_64 != v18) {
                    if (v15->f0x0_64 != v18) {
                        v17 = NULL;
                        goto L_b52;
                    }
                    v19 = (uint64_t)v15;
                    v15 = v12;
                    v12 = (struct s_1407b59e0_36 *)v19;
                }
                v20 = (struct s_1407b59e0_37 *)sub_1407d0ae0(v15, v12, 1);
                if (v20 == NULL) {
                    v17 = NULL;
                } else {
                    v17 = (v20->f0x10_8 & 8) != 0 ? v20 : NULL;
                }
            }
        L_b52:
            if (v9->f0xe0_16 != 0xffff) {
                v21 = (struct s_1407d4020_0 *)sub_1407d2f40(v9->f0x8_64);
                if (v21 != NULL) {
                    v22 = (struct s_1407b59e0_38 *)sub_1407d4020(v21, v9->f0xe0_16);
                    v23 = v22->f0x28_32;
                    v24 = v22->f0x2c_32;
                    v25 = v23 + 1;
                    v22->f0x28_32 = v25;
                    if (v25 > v24) {
                        v26 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v24, 2);
                        v22->f0x2c_32 = v26;
                        v27 = v22->f0x20_64;
                        if (v27 != 0 || (int32_t)v26 >= 1) {
                            v22->f0x20_64 = sub_140324c10(v27, (uint32_t)(v26 << 1), 8) /* likely */;
                        }
                    }
                    *(uint16_u *)(v22->f0x20_64 + ((int64_t)v23 << 1)) = 0xffff;
                    v28 = a3->f0x8_32;
                    v29 = a3->f0xc_32;
                    v30 = v28 + 1;
                    a3->f0x8_32 = v30;
                    if (v30 > v29) {
                        v31 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v29, 8);
                        a3->f0xc_32 = v31;
                        v32 = a3->f0x0_64;
                        if (v32 != 0 || (int32_t)v31 >= 1) {
                            a3->f0x0_64 = sub_140324c10(v32, (uint32_t)(v31 << 3), 8) /* likely */;
                        }
                    }
                    *(ptr_u *)(a3->f0x0_64 + ((int64_t)v28 << 3)) = v22;
                }
            }
            if (v17 == NULL) goto continue_b75;
            if (v17->f0xe0_16 == 0xffff) goto continue_b75;
            v33 = (struct s_1407d4020_0 *)sub_1407d2f40(v17->f0x8_64);
            if (v33 == NULL) goto continue_b75;
            v34 = (struct s_1407b59e0_39 *)sub_1407d4020(v33, v17->f0xe0_16);
            v35 = v34->f0x28_32;
            v36 = v35 + 1;
            v34->f0x28_32 = v36;
            v37 = v34->f0x2c_32;
            if (v36 > v37) {
                v38 = sub_1402d7bd0((uint32_t)v36, (uint32_t)v37, 2);
                v34->f0x2c_32 = v38;
                v39 = v34->f0x20_64;
                if (v39 != 0 || (int32_t)v38 >= 1) {
                    v34->f0x20_64 = sub_140324c10(v39, (uint32_t)(v38 << 1), 8) /* likely */;
                }
            }
            *(uint16_u *)(v34->f0x20_64 + ((int64_t)v35 << 1)) = 0xffff;
            v40 = a3->f0x8_32;
            v41 = v40 + 1;
            a3->f0x8_32 = v41;
            v42 = a3->f0xc_32;
            if (v41 > v42) {
                v43 = sub_1402d7bd0((uint32_t)v41, (uint32_t)v42, 8);
                a3->f0xc_32 = v43;
                v44 = a3->f0x0_64;
                if (v44 != 0 || (int32_t)v43 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v44, (uint32_t)(v43 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(a3->f0x0_64 + ((int64_t)v40 << 3)) = v34;
        continue_b75:
            v3 = v4 + 2;
            v45 = v2 + 1;
            if (v45 < (int32_t)sub_1407d2e60(v1)) {
                v2 = v45;
                v4 = v3;
            } else {
                break;
            }
        }
    } else {
        if ((int32_t)a3->f0x8_32 < 1) {
            return;
        }
        v46 = 0;
        v47 = 0;
        v48 = 0;
        v49 = 0;
        do {
            v50 = *(ptr_u *)(v46 + a3->f0x0_64);
            if (v50 == NULL) goto continue_b16;
            v51 = v50->f0x28_32;
            if (v51 == 0) goto continue_b16;
            v52 = 0;
            v53 = 0;
            v54 = *(uint16_u *)v50->f0x20_64 != 0xffff;
            v55 = 0;
            do {
                v53 = v53 + 1;
                v56 = v52 + 1;
                v57 = (void *)(v50->f0x20_64 + (v53 << 1));
                while (v53 < v51) {
                    if (v54 != (*(uint16_u *)v57 != 0xffff)) break;
                    v56 = v56 + 1;
                    v53 = v53 + 1;
                    v57 = v57 + 2;
                }
                v58 = v56 - v52;
                if (v54 == 0) goto continue_b14;
                if (v55 != v52) {
                    v59 = v50->f0x20_64;
                    memmove(v59 + ((int64_t)v55 << 1), v59 + ((int64_t)v52 << 1), (int64_t)v58 << 1) /* likely */;
                }
                v55 = v55 + v58;
            continue_b14:
                v52 = v56;
                v54 = v54 ^ 1;
            } while (v53 < v51);
            v50->f0x28_32 = v55;
            v47 = v49;
            v46 = v48;
        continue_b16:
            v49 = v47 + 1;
            v46 = v46 + 8;
            v47 = v49;
            v48 = v46;
        } while (v47 < (int32_t)a3->f0x8_32);
    }
    return;
}
