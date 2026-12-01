/* sub_14145ee70 @ 0x14145ee70
 * 1223 bytes, 76 blocks, 321 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145eee2 (indirect)
 *   0x14145eefb sub_1413cc2a0
 *   0x14145ef96 sub_1413cc290
 *   0x14145ef9e sub_141381480
 *   0x14145efac sub_1413c7bc0
 *   0x14145f068 sub_14145e4d0
 *   0x14145f087 sub_1413c7750
 *   0x14145f0a9 sub_1413c6f80
 *   0x14145f0d5 sub_1413793c0
 *   0x14145f10f sub_1413c6f80
 *   0x14145f12b sub_1413793c0
 *   0x14145f1d1 sub_14145e4d0
 *   0x14145f1e9 sub_1413c6f80
 *   0x14145f1f3 sub_1413cc290
 *   0x14145f1fb sub_141381480
 *   0x14145f209 sub_1413c7bc0
 *   0x14145f21f sub_1413c6f80
 *   0x14145f233 sub_1413793c0
 *   0x14145f2c8 sub_1413c6f80
 *   0x14145f322 sub_1413793c0
 * tail calls:
 *   sub_1413914c0
 * structure: 43 ifs, 0 switches, 6 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14145ee70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14145ee70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145ee70_0) == 16, "");

struct s_14145ee70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14145ee70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145ee70_1) == 40, "");

struct s_14145ee70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145ee70_32) == 108, "");

struct s_14145ee70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413914c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145ee70_33) == 24, "");

struct s_1413914c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c6f80_0; /* likely: accessed elsewhere (types.h) */

struct s_14145ee70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[56];
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145ee70_34) == 106, "");

struct s_14145ee70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145ee70_35) == 16, "");

struct s_141381480_0; /* likely: accessed elsewhere (types.h) */

struct s_14145ee70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145ee70_36) == 16, "");

struct s_14145ee70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145ee70_37) == 48, "");

struct s_14145ee70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145ee70_38) == 106, "");

struct s_14145ee70_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145ee70_39) == 16, "");

struct s_14145ee70_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145ee70_40) == 106, "");

struct s_14145ee70_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[56];
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145ee70_41) == 106, "");

struct s_14145ee70_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145ee70_42) == 16, "");

struct s_14145ee70_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[56];
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145ee70_43) == 106, "");

struct s_14145ee70_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145ee70_44) == 48, "");

// 0x14145ee70 sub_14145ee70 (1223 bytes)
// likely: that there is no result (heuristic)
void sub_14145ee70(struct s_14145ee70_0 *a1, struct s_14145ee70_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v8, v9, v14, v17, v19, v20, v25, v28, v29, v30, v32, v37, v39, v42, v43, v45, v46,
        v47, v48, v55, v56, v57, v58, v60;
    struct s_14145ee70_32 *v3;
    struct s_1413c6f80_0 *v4;
    struct s_14145ee70_34 *v5;
    struct s_14145ee70_35 *v6;
    bool v7, v52;
    int64_t v10;
    void *v11, *v12, *v13, *v15, *v18, *v23, *v24, *v34, *v40, *v50;
    struct s_14145ee70_40 *v16;
    int32_t v21, v33, v49;
    struct s_14145ee70_41 *v22;
    struct s_1413c6f80_0 *v26;
    struct s_14145ee70_42 *v27;
    struct s_14145ee70_43 *v31;
    uint8_t v35;
    uint32_t v36, v41, v44, v53, v54, v59;
    struct s_14145ee70_36 *v38;
    struct s_14145ee70_39 *v51;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = a3 << 4;
    *(uint64_u *)shadow_2 = v1;
    v2 = a1->f0x0_64 + v1;
    v3 = *(ptr_u *)v2;
    if ((uint8_t)(v3->f0x6a_16 >> 15) != 0) {
        sub_1413914c0(*(uint64_u *)(a2->f0x20_64 + 16), v3, a2); return;
    }
    v4 = (struct s_1413c6f80_0 *)VCALL(a2, 70)(a2, v3) /* likely */;
    v5 = *(ptr_u *)v2;
    local_48 = (uint64_t)v4;
    local_50 = (uint64_t)v5;
    v6 = (struct s_14145ee70_35 *)sub_1413cc2a0(v5);
    local_40 = (uint64_t)v6;
    v7 = v6 == NULL;
    if (!v7) {
        v6->f0x8_64 = v6->f0x8_64 + 1;
    }
    if (a3 != 0) {
        v8 = a3 - 1;
        v9 = a1->f0x8_64 - 1;
        v10 = v8 < v9 ? v8 : v9;
        if (v10 >= 0) {
            v11 = (void *)a1->f0x0_64;
            v12 = v11 + 8;
            v13 = v12 + (v10 << 4);
            do {
                if (*(uint32_u *)v13 == -1) goto continue_14145ef5d;
                if (v10 < 0) break;
                v14 = v10 << 4;
                v15 = v11 + v14;
                v16 = *(ptr_u *)v15;
                local_58 = 0;
                if (v16->f0x68_16 != 0 || *(uint32_u *)(v15 + 12) != -1) {
                    if (v10 == 0) {
                        v17 = 0;
                    } else {
                        v18 = v12 + v14;
                        v17 = 0;
                        for (;;) {
                            if (*(uint32_u *)(v18 + 4) != -1) {
                                if (*(uint32_u *)v18 != -1) {
                                    v17 = v17 + 1;
                                }
                            } else if (*(uint32_u *)v18 != -1) break;
                            v19 = v10 - 1;
                            if (v10 == 1) {
                                v10 = v19;
                                break;
                            }
                            v18 = v18 - 16;
                            v10 = v19;
                        }
                    }
                    v20 = (v10 << 4) + (uint64_t)v11;
                    v21 = v5->f0x2c_32;
                    v22 = *(ptr_u *)v20;
                    if (v21 <= v22->f0x68_16 && v21 > (int32_t)v22->f0x2c_32) {
                        v23 = (void *)(v20 + 8);
                        *(uint32_u *)(v2 + 8) = *(uint32_u *)v23;
                        v24 = (void *)(v2 + 12);
                        *(uint32_u *)v24 = v17;
                        v25 = *(uint32_u *)v23;
                        *(uint8_t *)shadow_0 = 1;
                        v26 = (struct s_1413c6f80_0 *)sub_14145e4d0(v4, v25);
                        if (v5->f0x68_16 != 0) {
                            v27 = (struct s_14145ee70_42 *)sub_141381480(sub_1413cc290(a2));
                            sub_1413c7bc0(v27, v6);
                            sub_1413c6f80(v26, *(uint32_u *)v24, v27);
                            if (v27 != NULL) {
                                v28 = v27->f0x8_64;
                                v27->f0x8_64 = v28 - 1;
                                if (v28 == 1) {
                                    sub_1413793c0(v27);
                                }
                            }
                        } else {
                            sub_1413c6f80(v26, (uint32_t)v17, v6);
                        }
                        v29 = a3 + 1;
                        v30 = v29 << 4;
                        while (v29 < a1->f0x8_64) {
                            v31 = *(ptr_u *)v20;
                            v32 = a1->f0x0_64 + v30;
                            v33 = *(uint32_u *)(*(uint64_u *)v32 + 44);
                            if (v33 > v31->f0x68_16 || v33 <= (int32_t)v31->f0x2c_32) break;
                            if (*(uint32_u *)(v32 + 8) != -1) {
                                v34 = (void *)(v32 + 12);
                                *(uint32_u *)v34 = *(uint32_u *)v34 + 1;
                            }
                            v29 = v29 + 1;
                            v30 = v30 + 16;
                        }
                        v35 = *(uint8_t *)shadow_0;
                        goto L_b62;
                    }
                }
                *(uint32_u *)(v2 + 8) = *(uint32_u *)(v15 + 8) + 1;
                v35 = 0;
            L_b62:
                *(uint32_u *)shadow_0 = 1;
                if (v35 != 0) goto L_b71;
                v36 = 1;
                goto L_b12;
            continue_14145ef5d:
                v10 = v10 - 1;
                v13 = v13 - 16;
            } while (v10 > -1);
        }
        local_58 = 0;
        *(uint32_u *)(v2 + 8) = 0;
    } else {
        local_58 = 0;
        *(uint32_u *)(v2 + 8) = 0;
    }
    *(uint32_u *)shadow_0 = 1;
    v36 = 1;
L_b12:
    v37 = a3 + 1;
    if (v5->f0x68_16 == 0) {
        sub_1413c6f80(v4, *(uint32_u *)(v2 + 8), v6);
    } else {
        v38 = (struct s_14145ee70_36 *)sub_141381480(sub_1413cc290(a2));
        sub_1413c7bc0(v38, v6);
        v39 = a1->f0x8_64;
        if (v37 < v39) {
            v40 = (void *)(*(uint64_u *)shadow_2 + 24 + a1->f0x0_64);
            v41 = *(uint32_u *)v40;
            *(uint32_u *)shadow_2 = v41;
            if (v41 != -1) {
                v42 = v41;
            } else {
                v43 = v37;
                v42 = v41;
                for (;;) {
                    v37 = v37 + 1;
                    v40 = v40 + 16;
                    a3 = a3 + 1;
                    v43 = v43 + 1;
                    if (v43 >= v39) break;
                    v44 = *(uint32_u *)v40;
                    if (v44 != -1) {
                        v42 = v44;
                        break;
                    }
                    v42 = v44;
                }
                *(uint32_u *)shadow_2 = v42;
                if ((uint32_t)v42 == -1) goto L_b33;
            }
            v45 = a3 + 1;
            if (v45 < v39) {
                v46 = v45 << 4;
                v47 = 0;
                do {
                    v48 = a1->f0x0_64 + v46;
                    v49 = *(uint32_u *)(*(uint64_u *)v48 + 44);
                    if (v49 > v5->f0x68_16 || v49 <= (int32_t)v5->f0x2c_32) break;
                    v37 = v37 + 1;
                    v50 = (void *)(v48 + 8);
                    if (*(uint32_u *)v50 == -1) goto continue_b31;
                    if (*(uint16_u *)(*(uint64_u *)v48 + 104) != 0) break;
                    v51 = (struct s_14145ee70_39 *)sub_14145e4d0(v4, v42);
                    v52 = v51 == NULL;
                    if (!v52) {
                        v51->f0x8_64 = v51->f0x8_64 + 1;
                    }
                    sub_1413c7750(v4, (uint32_t)v42, 1);
                    *(uint32_u *)v50 = *(uint32_u *)(v2 + 8);
                    *(uint32_u *)(v48 + 12) = v47;
                    sub_1413c6f80(v38, (uint32_t)v47, v51);
                    v53 = *(uint32_u *)shadow_0;
                    v47 = v47 + 1;
                    local_58 = v47;
                    v54 = v53 - 1;
                    *(uint32_u *)shadow_0 = v54;
                    if (!v52) {
                        v55 = v51->f0x8_64;
                        v51->f0x8_64 = v55 - 1;
                        if (v55 == 1) {
                            sub_1413793c0(v51);
                        }
                    }
                    v42 = *(uint32_u *)shadow_2;
                    v36 = v54;
                continue_b31:
                    v45 = v45 + 1;
                    v46 = v46 + 16;
                } while (v45 < a1->f0x8_64);
            }
        }
    L_b33:
        sub_1413c6f80(v4, *(uint32_u *)(v2 + 8), v38);
        if (v38 != NULL) {
            v56 = v38->f0x8_64;
            v38->f0x8_64 = v56 - 1;
            if (v56 == 1) {
                sub_1413793c0(v38);
            }
        }
    }
    v57 = v37 << 4;
    while (v37 < a1->f0x8_64) {
        v58 = a1->f0x0_64 + v57 + 8;
        v59 = *(uint32_u *)v58;
        if (v59 != -1) {
            *(uint32_u *)v58 = v59 + v36;
        }
        v37 = v37 + 1;
        v57 = v57 + 16;
    }
L_b71:
    if (!v7) {
        v60 = v6->f0x8_64;
        v6->f0x8_64 = v60 - 1;
        if (v60 == 1) {
            sub_1413793c0(v6);
        }
    }
    return;
}
