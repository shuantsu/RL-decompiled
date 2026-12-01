/* sub_1414c8740 @ 0x1414c8740
 * 852 bytes, 48 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c877b sub_1414d7870
 *   0x1414c87f7 sub_1414e3690
 *   0x1414c8827 sub_1414e3690
 *   0x1414c8857 sub_1414e3690
 *   0x1414c889a sub_1414e3690
 *   0x1414c88bb sub_1414e3690
 *   0x1414c8947 sub_1414e3690
 *   0x1414c8983 sub_1414e3690
 *   0x1414c89d2 sub_14151f780
 *   0x1414c89fb sub_14151f780
 *   0x1414c8a22 sub_14151f780
 *   0x1414c8a4b sub_14151f780
 *   0x1414c8a81 __security_check_cookie
 * structure: 29 ifs, 0 switches, 5 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_1414c8740(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c8740_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414c8740_32 * */
    uint64_t f0x18_64; /* struct s_1414c8740_33 * */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8740_3) == 33, "");

struct s_1414c8740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8740_32) == 28, "");

struct s_1414c8740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8740_33) == 28, "");

// 0x1414c8740 sub_1414c8740 (852 bytes)
// likely: the result (heuristic)
int8_t sub_1414c8740(void *a1, int64_t a2, int64_t a3, struct s_1414c8740_3 *a4)
{
    uint64_t v1, v6, v8, v11, v12, v15, v20, v23, v31, v34, v36, v39, v40, v43, v44, v45, v47, v48, v50;
    int64_t v2, v4, v5, v41, v42, v49;
    void *v3, *v7, *v9, *v10, *v13, *v14, *v16, *v17, *v18, *v19, *v21, *v22, *v24, *v25, *v26, *v33,
        *v35, *v37, *v38, *v46;
    struct s_1414c8740_32 *v27, *v51;
    uint32_t v28, v30, v52, v55;
    struct s_1414c8740_33 *v29, *v54;
    uint8_t v32, v53;
    uint8_t local_2d8[640];

    if ((uint64_t)(a3 - a2) > 1) {
        v1 = (uint64_t)local_2d8;
        for (;;) {
        continue_b3:
            v2 = a3 - a2;
            if (v2 >= 10) {
                v3 = *(ptr_u *)a1;
                v4 = a2 + 1;
                v5 = a3 - 1;
                v6 = a2 << 3;
                v7 = v3 + v6;
                v8 = *(uint64_u *)v7;
                v9 = v3 + ((((v2 - (v2 >> 63)) >> 1) + a2) << 3);
                *(uint64_u *)v7 = *(uint64_u *)v9;
                *(uint64_u *)v9 = v8;
                v10 = *(ptr_u *)a1;
                v11 = v4 << 3;
                v12 = v5 << 3;
                if ((int32_t)sub_1414e3690(a4, *(uint64_u *)(v10 + v12), *(uint64_u *)(v10 + v11)) <= -1) {
                    v13 = *(ptr_u *)a1;
                    v14 = v13 + v12;
                    v15 = *(uint64_u *)v14;
                    v16 = v13 + v11;
                    *(uint64_u *)v14 = *(uint64_u *)v16;
                    *(uint64_u *)v16 = v15;
                }
                v17 = *(ptr_u *)a1;
                if ((int32_t)sub_1414e3690(a4, *(uint64_u *)(v17 + v6), *(uint64_u *)(v17 + v11)) <= -1) {
                    v18 = *(ptr_u *)a1;
                    v19 = v18 + v6;
                    v20 = *(uint64_u *)v19;
                    v21 = v18 + v11;
                    *(uint64_u *)v19 = *(uint64_u *)v21;
                    *(uint64_u *)v21 = v20;
                }
                v22 = *(ptr_u *)a1;
                v23 = sub_1414e3690(a4, *(uint64_u *)(v22 + v12), *(uint64_u *)(v22 + v6));
                if ((int32_t)v23 <= -1) {
                    v24 = *(ptr_u *)a1;
                    v25 = v24 + v6;
                    v26 = v24 + v12;
                    goto L_b10;
                }
                do {
                L_b11:
                    v4 = v4 + 1;
                    if (v4 < a3) goto continue_1414c888c;
                L_b28:
                    if ((a4->f0x20_8 & 2) == 0) {
                        v27 = (struct s_1414c8740_32 *)a4->f0x10_64;
                        if (v27 != NULL) {
                            v28 = v27->f0x18_32;
                            if ((v28 & 0x3ffffff) == 0) {
                                v23 = v28;
                            } else {
                                v27->f0x18_32 = v28 - 1;
                                sub_14151f780(v27, /*out rax*/ &v23);
                            }
                        }
                    }
                    a4->f0x10_64 = 0;
                    if ((a4->f0x20_8 & 1) == 0) {
                        v29 = (struct s_1414c8740_33 *)a4->f0x18_64;
                        if (v29 != NULL) {
                            v30 = v29->f0x18_32;
                            if ((v30 & 0x3ffffff) == 0) {
                                v23 = v30;
                            } else {
                                v29->f0x18_32 = v30 - 1;
                                sub_14151f780(v29, /*out rax*/ &v23);
                            }
                        }
                    }
                    v31 = 0;
                    v32 = 0;
                    a4->f0x18_64 = v31;
                    return v32;
                continue_1414c888c:
                    v33 = *(ptr_u *)a1;
                    v34 = v4 << 3;
                    v23 = sub_1414e3690(a4, *(uint64_u *)(v33 + v34), *(uint64_u *)(v33 + v6));
                } while ((int32_t)v23 < 0);
                for (;;) {
                    v5 = v5 - 1;
                    if (v5 < 0) goto L_b28;
                    v35 = *(ptr_u *)a1;
                    v36 = v5 << 3;
                    v23 = sub_1414e3690(a4, *(uint64_u *)(v35 + v6), *(uint64_u *)(v35 + v36));
                    if ((int32_t)v23 >= 0) {
                        v37 = *(ptr_u *)a1;
                        v25 = v37 + v36;
                        if (v4 <= v5) {
                            v26 = v37 + v34;
                            break;
                        }
                        v38 = v37 + v6;
                        v39 = *(uint64_u *)v38;
                        *(uint64_u *)v38 = *(uint64_u *)v25;
                        *(uint64_u *)v25 = v39;
                        if (v5 - a2 <= a3 - v4) {
                            *(uint64_u *)(v1 + 8) = a3;
                            *(uint64_u *)v1 = v4;
                            a3 = v5;
                            v1 = v1 + 16;
                            goto continue_b3;
                        }
                        *(uint64_u *)v1 = a2;
                        *(uint64_u *)(v1 + 8) = v5;
                        a2 = v4;
                        v1 = v1 + 16;
                        goto continue_b3;
                    }
                }
            L_b10:
                v23 = *(uint64_u *)v25;
                v40 = *(uint64_u *)v26;
                *(uint64_u *)v26 = v23;
                *(uint64_u *)v25 = v40;
                goto L_b11;
            }
            v41 = a2 + 1;
            v42 = a2;
            while (v41 < a3) {
                v43 = v42 << 3;
                v44 = v43 + *(uint64_u *)a1;
                if ((int32_t)sub_1414e3690(a4, *(uint64_u *)(v44 + 8), *(uint64_u *)v44) > -1) goto continue_b25;
                do {
                    v45 = *(uint64_u *)a1 + v43;
                    v46 = (void *)(v45 + 8);
                    v47 = *(uint64_u *)v46;
                    *(uint64_u *)v46 = *(uint64_u *)v45;
                    *(uint64_u *)v45 = v47;
                    if (v42 == a2) break;
                    v42 = v42 - 1;
                    v43 = v42 << 3;
                    v48 = v43 + *(uint64_u *)a1;
                } while ((int32_t)sub_1414e3690(a4, *(uint64_u *)(v48 + 8), *(uint64_u *)v48) < 0);
            continue_b25:
                v49 = v41 + 1;
                v42 = v41;
                v41 = v49;
            }
            if (v1 > (uint64_t)local_2d8) {
                v50 = v1 - 16;
                a3 = *(uint64_u *)(v1 - 8);
                a2 = *(uint64_u *)v50;
                v1 = v50;
                continue;
            }
            if ((a4->f0x20_8 & 2) != 0) {
            } else {
                v51 = (struct s_1414c8740_32 *)a4->f0x10_64;
                if (v51 == NULL) {
                } else {
                    v52 = v51->f0x18_32;
                    if ((v52 & 0x3ffffff) == 0) {
                    } else {
                        v51->f0x18_32 = v52 - 1;
                        sub_14151f780(v51);
                    }
                }
            }
            v53 = a4->f0x20_8 & 1;
            a4->f0x10_64 = 0;
            if (v53 == 0) {
                v54 = (struct s_1414c8740_33 *)a4->f0x18_64;
                if (v54 != NULL) {
                    v55 = v54->f0x18_32;
                    if ((v55 & 0x3ffffff) == 0) {
                    } else {
                        v54->f0x18_32 = v55 - 1;
                        sub_14151f780(v54);
                    }
                }
            }
            v31 = 0;
            v32 = 1;
            a4->f0x18_64 = v31;
            return v32;
        }
    }
    sub_1414d7870(a4);
    return 1;
}
