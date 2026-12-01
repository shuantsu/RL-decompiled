/* sub_1414ef3e0 @ 0x1414ef3e0
 * 1186 bytes, 95 blocks, 353 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ef424 (indirect)
 *   0x1414ef435 (indirect)
 *   0x1414ef448 (indirect)
 *   0x1414ef458 (indirect)
 *   0x1414ef463 (indirect)
 *   0x1414ef4fb (indirect)
 *   0x1414ef54e sub_14151f780
 *   0x1414ef570 sub_14151f780
 *   0x1414ef5c6 sub_141521110
 *   0x1414ef63b sub_141533150
 *   0x1414ef68f sub_141521110
 *   0x1414ef716 (indirect)
 *   0x1414ef72c sub_141533150
 *   0x1414ef747 sub_1414e77a0
 *   0x1414ef766 sub_14151f780
 *   0x1414ef788 sub_14151f780
 *   0x1414ef7f2 sub_1413c4810
 *   0x1414ef801 sub_1414e77a0
 *   0x1414ef825 sub_14151f780
 *   0x1414ef847 sub_14151f780
 * structure: 49 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142020f58 ".prototype"
 * interface:
 *   signature: i64@rax sub_1414ef3e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141521110_2; /* likely: accessed elsewhere (types.h) */

struct s_1414ef3e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414ef3e0_44 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1414ef3e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef3e0_0) == 104, "");

struct s_1414ef3e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef3e0_32) == 40, "");

struct s_1414ef3e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef3e0_33) == 208, "");

struct s_1414ef3e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414ef3e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef3e0_34) == 64, "");

struct s_1414ef3e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef3e0_35) == 16, "");

struct s_1414ef3e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef3e0_36) == 16, "");

struct s_1414ef3e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef3e0_37) == 28, "");

struct s_1414ef3e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef3e0_38) == 28, "");

struct s_1414ef3e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef3e0_39) == 28, "");

struct s_1414ef3e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef3e0_40) == 28, "");

struct s_1414ef3e0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef3e0_41) == 40, "");

struct s_1414ef3e0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414ef3e0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef3e0_42) == 48, "");

struct s_141533150_1; /* likely: accessed elsewhere (types.h) */

struct s_1414ef3e0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef3e0_43) == 32, "");

struct s_1414ef3e0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414ef3e0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef3e0_44) == 32, "");

struct s_1414ef3e0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64; /* struct s_1414ef3e0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef3e0_45) == 688, "");

struct s_1414ef3e0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef3e0_46) == 28, "");

// 0x1414ef3e0 sub_1414ef3e0 (1186 bytes)
// likely: the result (heuristic)
uint64_t sub_1414ef3e0(struct s_1414ef3e0_0 *a1, void *a2, struct s_141521110_2 *a3, void *a4)
{
    uint64_t v1, v5, v7, v9, v12, v14, v26, v43;
    void *v2, *v4, *v8, *v13, *v44;
    struct s_1414ef3e0_32 *v3;
    struct s_1414ef3e0_35 *v6;
    uint32_t v10, v27, v28, v29, v30, v33, v39, v40, v41;
    struct s_1414ef3e0_36 *v11, *v42;
    uint8_t v15, v17, v20, v24, v25, v31, v36, v38;
    bool v16, v21, v32, v37;
    struct s_1414ef3e0_41 *v18;
    struct s_1414ef3e0_40 *v19;
    struct s_1414ef3e0_42 *v22;
    struct s_141533150_1 *v23;
    struct s_1414ef3e0_38 *v34;
    struct s_1414ef3e0_37 *v35;
    struct s_1414ef3e0_39 *v45;
    struct s_1414ef3e0_46 *v46;
    uint32_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78;
    uint8_t local_70;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_98 = 0;
    if (a4 != NULL) {
        v1 = VCALL(a4, 2)(a4) /* likely */;
        v2 = *(ptr_u *)a4;
        if ((uint32_t)v1 - 2 > 3) {
            if ((uint32_t)VTCALL(v2, 2)(a4) /* likely */ - 6 > 38) {
                v3 = NULL;
            } else {
                v3 = a4 - 32;
            }
        } else if ((uint32_t)VTCALL(v2, 2)(a4) /* likely */ - 2 > 3) {
            v3 = (struct s_1414ef3e0_32 *)((fn_t)*(uint64_u *)(*(uint64_u *)0 + 200))(0) /* likely */;
        } else {
            v4 = a4 - 8;
            v3 = (struct s_1414ef3e0_32 *)VCALL(v4, 25)(v4) /* likely */;
        }
        v5 = a1->f0x60_64 + 56;
        local_90 = (uint64_t)v3;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            v7 = v6->f0x8_64;
            v8 = (void *)v6 + 16;
            v9 = 0;
            for (;;) {
                if (*(uint64_u *)v8 != -2) {
                    v10 = 0;
                    break;
                }
                v9 = v9 + 1;
                if (v9 > v7) {
                    v10 = 0;
                    break;
                }
                v8 = v8 + 48;
            }
        } else {
            *(uint128_u *)local_88 = 0;
            v5 = *(uint64_u *)local_88;
            v9 = *(uint64_u *)&local_88[8];
            v10 = 0;
        }
        for (;;) {
        continue_b14:
            if (v5 != 0) {
                v11 = *(ptr_u *)v5;
                if (v11 != NULL && (int64_t)v9 <= (int64_t)v11->f0x8_64) {
                    v12 = v9 * 48;
                    v13 = (void *)v11 + 32 + v12;
                    v14 = v12 + (uint64_t)v11;
                    if ((uint32_t)VCALL(&v3->f0x20_64, 2)((void *)v3 + 32) /* likely */ != 23) {
                        if (*(uint8_t *)v13 == 6) {
                            if (sub_141533150(v13, a3) == (uint64_t)v3) break;
                        }
                        v15 = *(uint8_t *)v13;
                        v16 = v15 == 8;
                        if (v16 || v15 == 11) {
                            v17 = 1;
                        } else {
                            v17 = 0;
                        }
                        if (v17 != 0) {
                            if (v16) {
                                v18 = *(ptr_u *)(v13 + 8);
                                if (v18 != NULL) {
                                    v18->f0x18_32 = (v18->f0x18_32 + 1) & 0x8fffffff;
                                }
                                v19 = *(ptr_u *)(v13 + 16);
                                if (v19 == NULL) {
                                    v20 = 0;
                                    v19 = NULL;
                                } else {
                                    v21 = (*(uint8_t *)(v13 + 24) & 1) != 0;
                                    v20 = v21;
                                    if (!v21) {
                                        v19->f0x18_32 = (v19->f0x18_32 + 1) & 0x8fffffff;
                                    }
                                }
                            } else if (v15 == 11) {
                                sub_141521110(v13, local_88, a3);
                                v18 = *(ptr_u *)local_88;
                                v20 = local_78;
                                v19 = *(ptr_u *)&local_88[8];
                            } else {
                                *(uint128_u *)local_88 = 0;
                                v18 = *(ptr_u *)local_88;
                                v20 = 0;
                                v19 = *(ptr_u *)&local_88[8];
                            }
                            v22 = (struct s_1414ef3e0_42 *)shadow_0;
                            v23 = (struct s_141533150_1 *)shadow_2;
                            local_70 = 0;
                            if ((uint8_t)VCALL(&v18->f0x20_64, 11)((void *)v18 + 32, (void *)v23 + 232, *(uint64_u *)(v22->f0x28_64 + 24) + 928, &local_70) /* likely */ == 0) {
                                v24 = local_70;
                            } else {
                                v25 = local_70;
                                if (v25 != 6) {
                                    v24 = v25;
                                } else {
                                    v26 = sub_141533150(&local_70, v23);
                                    if (v26 == local_90) {
                                        a2 = (void *)shadow_1;
                                        sub_1413c4810(v14 + 24, a2, ".prototype");
                                        if (local_70 >= 5) {
                                            sub_1414e77a0(&local_70);
                                        }
                                        if ((v20 & 2) == 0 && v18 != NULL) {
                                            v27 = v18->f0x18_32;
                                            if ((v27 & 0x3ffffff) != 0) {
                                                v18->f0x18_32 = v27 - 1;
                                                sub_14151f780(v18);
                                            }
                                        }
                                        if ((v20 & 1) == 0 && v19 != NULL) {
                                            v28 = v19->f0x18_32;
                                            if ((v28 & 0x3ffffff) != 0) {
                                                v19->f0x18_32 = v28 - 1;
                                                sub_14151f780(v19);
                                            }
                                        }
                                        return (uint64_t)a2;
                                    }
                                    v24 = local_70;
                                }
                            }
                            if (v24 >= 5) {
                                sub_1414e77a0(&local_70);
                            }
                            if ((v20 & 2) == 0) {
                                v29 = v18->f0x18_32;
                                if ((v29 & 0x3ffffff) != 0) {
                                    v18->f0x18_32 = v29 - 1;
                                    sub_14151f780(v18);
                                }
                            }
                            if ((v20 & 1) == 0 && v19 != NULL) {
                                v30 = v19->f0x18_32;
                                if ((v30 & 0x3ffffff) != 0) {
                                    v19->f0x18_32 = v30 - 1;
                                    sub_14151f780(v19);
                                }
                            }
                            v10 = local_98;
                            v3 = (struct s_1414ef3e0_32 *)local_90;
                            a3 = (struct s_141521110_2 *)shadow_2;
                        }
                    } else {
                        v31 = *(uint8_t *)v13;
                        v32 = v31 == 8;
                        if (v32 || v31 == 11) {
                            v33 = v10 | 1;
                            local_98 = v33;
                            if (v32) {
                                v34 = *(ptr_u *)(v13 + 8);
                                if (v34 != NULL) {
                                    v34->f0x18_32 = (v34->f0x18_32 + 1) & 0x8fffffff;
                                }
                                v35 = *(ptr_u *)(v13 + 16);
                                if (v35 == NULL) {
                                    v36 = 0;
                                    v35 = NULL;
                                } else {
                                    v37 = (*(uint8_t *)(v13 + 24) & 1) != 0;
                                    v36 = v37;
                                    if (!v37) {
                                        v35->f0x18_32 = (v35->f0x18_32 + 1) & 0x8fffffff;
                                    }
                                }
                            } else if (v31 == 11) {
                                sub_141521110(v13, local_88, a3);
                                v34 = *(ptr_u *)local_88;
                                v36 = local_78;
                                v35 = *(ptr_u *)&local_88[8];
                            } else {
                                *(uint128_u *)local_88 = 0;
                                v34 = *(ptr_u *)local_88;
                                v36 = 0;
                                v35 = *(ptr_u *)&local_88[8];
                            }
                            if ((uint64_t)v34 != local_90) {
                                v10 = v33;
                                v38 = 0;
                            } else {
                                v10 = v33;
                                v38 = 1;
                            }
                        } else {
                            v36 = local_78;
                            v34 = *(ptr_u *)local_88;
                            v35 = *(ptr_u *)&local_88[8];
                            v38 = 0;
                        }
                        if (((uint8_t)v10 & 1) != 0) {
                            v39 = v10 & 0xfffffffe;
                            local_98 = v39;
                            if ((v36 & 2) == 0 && v34 != NULL) {
                                v40 = v34->f0x18_32;
                                if ((v40 & 0x3ffffff) != 0) {
                                    v34->f0x18_32 = v40 - 1;
                                    sub_14151f780(v34);
                                }
                            }
                            if ((v36 & 1) != 0 || v35 == NULL) {
                                v10 = v39;
                            } else {
                                v41 = v35->f0x18_32;
                                if ((v41 & 0x3ffffff) == 0) {
                                    v10 = v39;
                                } else {
                                    v35->f0x18_32 = v41 - 1;
                                    sub_14151f780(v35);
                                    v10 = v39;
                                }
                            }
                        }
                        if (v38 != 0) break;
                        v3 = (struct s_1414ef3e0_32 *)local_90;
                        a3 = (struct s_141521110_2 *)shadow_2;
                    }
                    v42 = *(ptr_u *)v5;
                    v43 = v42->f0x8_64;
                    if ((int64_t)v9 > (int64_t)v43) continue;
                    v9 = v9 + 1;
                    if (v9 > v43) continue;
                    v44 = (void *)v42 + 16 + v9 * 48;
                    for (;;) {
                        if (*(uint64_u *)v44 != -2) goto continue_b14;
                        v9 = v9 + 1;
                        if (v9 > v43) goto continue_b14;
                        v44 = v44 + 48;
                    }
                }
            }
            a1 = (struct s_1414ef3e0_0 *)shadow_0;
            a2 = (void *)shadow_1;
            goto L_b93;
        }
        v45 = *(ptr_u *)(v14 + 24);
        a2 = (void *)shadow_1;
        *(ptr_u *)a2 = v45;
        v45->f0x18_32 = v45->f0x18_32 + 1;
        return (uint64_t)a2;
    }
L_b93:
    v46 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 24) + 680);
    *(ptr_u *)a2 = v46;
    v46->f0x18_32 = v46->f0x18_32 + 1;
    return (uint64_t)a2;
}
