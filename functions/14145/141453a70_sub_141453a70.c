/* sub_141453a70 @ 0x141453a70
 * 1731 bytes, 128 blocks, 450 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141453ab1 sub_141452550
 *   0x141453abe sub_141452550
 *   0x141453b07 (indirect)
 *   0x141453c60 sub_14144edb0
 *   0x141453cdd sub_1414556f0
 *   0x141453d87 sub_141453710
 *   0x141453db4 sub_1413f0ff0
 *   0x141453dc6 (indirect)
 *   0x141453e03 sub_14144f8e0
 *   0x141453e31 sub_141453920
 *   0x141453e95 sub_141453920
 *   0x141453ed2 memmove (import)
 *   0x141453ee7 sub_141454c90
 *   0x141453f48 sub_1414501f0
 *   0x141453f5c sub_141454c90
 *   0x1414540b4 sub_14144edb0
 *   0x1414540f6 sub_14144f660
 *   0x141454112 sub_141375930
 * structure: 64 ifs, 0 switches, 6 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141453a70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141453a70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* struct s_1413f0750_0 * */
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[20];
            uint64_t f0x38_64; /* struct s_1413f0880_1 * */
            uint8_t f0x40_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453a70_0) == 65, "");

struct s_141453a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453a70_32) == 64, "");

struct s_141453a70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453a70_33) == 64, "");

struct s_1413f0750_1; /* likely: accessed elsewhere (types.h) */

struct s_141453a70_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453a70_34) == 16, "");

struct s_141453a70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_141453a70_37 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453a70_35) == 70, "");

struct s_1413f0750_0; /* likely: accessed elsewhere (types.h) */

struct s_141453a70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141453a70_37 * */
    uint8_t _pad_0x20[36];
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453a70_36) == 70, "");

struct s_141453a70_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453a70_37) == 4, "");

struct s_141453a70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14144ff60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453a70_38) == 24, "");

struct s_14144ff60_1; /* likely: accessed elsewhere (types.h) */

struct s_141453a70_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453a70_39) == 16, "");

struct s_141453a70_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453a70_40) == 64, "");

struct s_141453a70_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453a70_41) == 16, "");

struct s_1413f0880_1; /* likely: accessed elsewhere (types.h) */

struct s_141453a70_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[66];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453a70_42) == 68, "");

// 0x141453a70 sub_141453a70 (1731 bytes)
// likely: the result (heuristic)
uint64_t sub_141453a70(struct s_141453a70_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v5, v8, v10, v12, v14, v19, v22, v24, v27, v28, v37, v38, v39, v40, v41, v42, v43, v44,
        v46, v49, v53, v55, v57, v60, v63, v65;
    int64_t v2, v4, v7, v16, v35, v61;
    uint128_t v3;
    void *v6, *v11, *v23, *v25, *v34, *v45, *v48, *v51, *v52, *v64, *v66;
    struct s_141453a70_32 *v9;
    struct s_141453a70_33 *v13;
    struct s_1413f0750_1 *v15;
    uint16_t v17, v18, v29, v54, v67;
    struct s_141453a70_34 *v20;
    struct s_141453a70_35 *v21;
    uint32_t v26, v33, v56;
    struct s_141453a70_36 *v30;
    struct s_141453a70_37 *v31, *v32;
    struct s_141453a70_38 *v36;
    bool v47, v50;
    struct s_141453a70_39 *v58;
    struct s_141453a70_40 *v59;
    struct s_141453a70_41 *v62;
    struct s_141453a70_42 *v68;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    if (a4 == 0) {
        return 0;
    }
    if (a3 > sub_141452550(a1)) {
        a3 = sub_141452550(a1);
    }
    if (a4 == -1) {
        if (*(uint16_u *)a2 == 0) {
            a4 = 0;
        } else {
            a4 = 0;
            do {
                a4 = a4 + 1;
            } while (*(uint16_u *)(a2 + (a4 << 1)) != 0);
        }
    }
    VCALL(a1, 2)(a1, a3, a4, a2) /* likely */;
    v1 = a1->f0x20_64;
    shadow_3 = 0;
    if (v1 == 0) {
        *(uint64_u *)local_68 = 0;
        *(uint64_u *)&local_68[8] = 0xffffffffffffffff;
        v2 = 0;
        v3 = u128(0xffffffffffffffff, 0x0);
        local_88 = 0;
    } else {
        v4 = a1->f0x20_64;
        if (v4 < 1) {
            v5 = 0;
        } else {
            v6 = (void *)a1->f0x18_64;
            v5 = 0;
            do {
                v7 = v4 >> 1;
                v8 = v7 + v5;
                v9 = *(ptr_u *)(v6 + (v8 << 3));
                v10 = v9->f0x38_64;
                if ((a3 < v10 || a3 >= v9->f0x8_64 + v10) && (int32_t)((uint32_t)v10 - (uint32_t)a3) <= -1) {
                    v4 = v4 + (-1 - v7);
                    v5 = v8 + 1;
                } else {
                    v4 = v7;
                }
            } while (v4 > 0);
        }
        if (v5 == v1) {
            v5 = v5 - 1;
        }
        v11 = (void *)a1->f0x18_64;
        v12 = (int32_t)v5;
        *(ptr_u *)local_68 = (void *)a1 + 24;
        *(uint64_u *)&local_68[8] = v12;
        v3 = *(uint128_u *)local_68;
        v13 = *(ptr_u *)(v11 + (v12 << 3));
        *(uint128_u *)local_68 = v3;
        v14 = v13->f0x38_64;
        v2 = a3 - v14;
        local_88 = v14;
        shadow_3 = v2;
        if ((int32_t)v5 < 0) {
            local_88 = 0;
        } else if ((int32_t)v5 >= (int32_t)a1->f0x20_32) {
            local_88 = 0;
        }
    }
    v15 = (struct s_1413f0750_1 *)a7;
    v16 = *(uint64_u *)&local_68[8];
    local_80 = 0;
    v17 = 0;
    for (;;) {
        if (a5 == 2) {
            if (a4 == 0) break;
            for (;;) {
                v18 = *(uint16_u *)a2;
                if (v18 != 13 && v18 != 10) break;
                a2 = a2 + 2;
                v19 = a4 - 1;
                if (a4 == 1) {
                    a4 = v19;
                    break;
                }
                a4 = v19;
            }
            if (a4 == 0) break;
        }
        v20 = *(ptr_u *)local_68;
        if (v20 == NULL || v16 < 0 || v16 >= (int32_t)v20->f0x8_32) {
            sub_14144edb0(a1, v15);
            v15 = (struct s_1413f0750_1 *)a7;
            *(ptr_u *)local_58 = (void *)a1 + 24;
            *(uint64_u *)&local_58[8] = 0;
            v3 = *(uint128_u *)local_58;
            *(uint128_u *)local_68 = v3;
            v16 = *(uint64_u *)&local_68[8];
            v20 = *(ptr_u *)local_68;
            shadow_3 = 0;
            v2 = 0;
        }
        v21 = *(ptr_u *)(v20->f0x0_64 + (v16 << 3));
        v22 = v21->f0x8_64;
        if (v22 == 0) {
            sub_1414556f0(v21, a1->f0x10_64, v15);
            v2 = shadow_3;
        } else {
            v23 = (void *)v21->f0x0_64;
            v24 = v22 - 1;
            if (v23 == NULL) {
                v25 = NULL;
            } else if (v24 < v22) {
                v25 = v23 + (v24 << 1);
            } else {
                v25 = NULL;
            }
            if (*(uint16_u *)v25 == 0) {
                v22 = v24;
            }
            if (v22 == 0) {
                sub_1414556f0(v21, a1->f0x10_64, v15);
                v2 = shadow_3;
            }
        }
        v26 = a5;
        if (v26 == 0 && v17 == 13 && *(uint16_u *)a2 == 10) {
            if (a4 == 1) break;
            a4 = a4 - 1;
            a2 = a2 + 2;
        }
        if (a4 == 0) {
            v27 = 0;
            v28 = 0xffffffffffffffff;
        } else {
            v27 = 0;
            for (;;) {
                v29 = *(uint16_u *)(a2 + (v27 << 1));
                if (v29 == 10 || v29 == 13) {
                    if (v26 == 2) {
                        v17 = 1;
                        goto L_b71;
                    }
                    v17 = v29;
                    v28 = v27;
                    break;
                }
                if (v29 == 0) {
                    v17 = v29;
                    goto L_b71;
                }
                v27 = v27 + 1;
                if (v27 >= a4) {
                    v17 = v29;
                    v28 = 0xffffffffffffffff;
                    break;
                }
            }
        }
        if (v17 == 10 || v17 == 13) {
            v27 = v27 + 1;
        }
        if (v28 != -1) {
            *(uint128_u *)local_78 = v3;
            if (v16 < (int64_t)v20->f0x8_64) {
                *(uint64_u *)&local_78[8] = v16 + 1;
            }
            v30 = (struct s_141453a70_36 *)sub_141453710(a1, local_78, a7);
            v31 = (struct s_141453a70_37 *)v21->f0x18_64;
            *(ptr_u *)local_78 = v30;
            if (v31 != NULL) {
                v31->f0x0_32 = v31->f0x0_32 + 1;
            }
            v32 = (struct s_141453a70_37 *)v30->f0x18_64;
            if (v32 != NULL) {
                v33 = v32->f0x0_32;
                v32->f0x0_32 = v33 - 1;
                if (v33 == 1) {
                    sub_1413f0ff0(v32);
                    v34 = *(ptr_u *)&g_14251f348;
                    VCALL(v34, 12)(v34, v32) /* likely */;
                    v30 = *(ptr_u *)local_78;
                }
            }
            v35 = shadow_3;
            v36 = (struct s_141453a70_38 *)shadow_0;
            v30->f0x18_64 = (uint64_t)v31;
            v30->f0x44_16 = v30->f0x44_16 + 1;
            sub_14144f8e0(v30, v36->f0x10_64, v21, v35, 0, v21->f0x8_64 - v35);
            v37 = v21->f0x8_64;
            sub_141453920(v21, v36->f0x10_64, a2, shadow_3, v27, a6);
            v38 = shadow_3;
            v39 = v37 - v38;
            if (v37 != v38) {
                v40 = v21->f0x8_64;
                v41 = v39 < v40 ? v39 : v40;
                v42 = v40 - v41;
                if (v40 != -1) {
                    if (v41 == 0) {
                        a1 = (struct s_141453a70_0 *)shadow_0;
                        v20 = *(ptr_u *)local_68;
                        goto L_b93;
                    }
                } else {
                    v41 = v41 | v40;
                }
                if (v42 < v40) {
                    v43 = v41 + v42;
                    if (v43 < v40) {
                        v44 = v21->f0x0_64;
                        memmove(v44 + (v42 << 1), v44 + (v43 << 1), (v40 - v41 - v42) << 1) /* likely */;
                        v21->f0x8_64 = v21->f0x8_64 - v41;
                    } else {
                        v21->f0x8_64 = v42;
                    }
                }
                v45 = (void *)v21 + 32;
                sub_141454c90(v45, v42, v41);
                v46 = v21->f0x8_64;
                v47 = v46 == 0;
                if (v47) {
                    v21->f0x44_16 = v21->f0x44_16 + 1;
                    a1 = (struct s_141453a70_0 *)shadow_0;
                    v20 = *(ptr_u *)local_68;
                    goto L_b93;
                }
                v48 = (void *)v21->f0x0_64;
                v49 = v46 - 1;
                v50 = v48 == NULL;
                if (v50 || v49 >= v46) {
                    v51 = NULL;
                } else {
                    v51 = v48 + (v49 << 1);
                }
                if (*(uint16_u *)v51 != 0) {
                    v21->f0x44_16 = v21->f0x44_16 + 1;
                } else {
                    if (!v47) {
                        if (v50 || v49 >= v46) {
                            v52 = NULL;
                        } else {
                            v52 = v48 + (v49 << 1);
                        }
                        if (*(uint16_u *)v52 == 0) {
                            v46 = v49;
                        }
                    }
                    sub_1414501f0(v45, v46, 1);
                    sub_141454c90(v45, v46 + 1, 1);
                    v21->f0x44_16 = v21->f0x44_16 + 1;
                }
            }
            a1 = (struct s_141453a70_0 *)shadow_0;
            v20 = *(ptr_u *)local_68;
            goto L_b93;
        }
    L_b71:
        sub_141453920(v21, a1->f0x10_64, a2, v2, v27, a6);
    L_b93:
        if (v17 == 13 || v17 == 10) {
            v53 = shadow_3;
            v54 = (a1->f0x40_8 & 2) != 0 ? 13 : 10;
            if (v17 != v54) {
                *(uint16_u *)(v21->f0x0_64 + ((v27 + v53) << 1) - 2) = v54;
            }
        } else {
            v53 = shadow_3;
        }
        local_80 = local_80 + v27;
        v55 = local_88;
        v56 = a5;
        v21->f0x38_64 = v55;
        if (v56 == 2) {
            v2 = v53 + v27;
            shadow_3 = v2;
        } else {
            v57 = v55 + v21->f0x8_64;
            shadow_3 = 0;
            local_88 = v57;
            if (v16 >= (int64_t)v20->f0x8_64) {
                v2 = 0;
            } else {
                v16 = v16 + 1;
                *(uint64_u *)&local_68[8] = v16;
                v2 = 0;
                v3 = *(uint128_u *)local_68;
            }
        }
        if (a4 == v27) break;
        if (v17 == 0) break;
        a4 = a4 - v27;
        a2 = a2 + (v27 << 1);
        v15 = (struct s_1413f0750_1 *)a7;
    }
    v58 = *(ptr_u *)local_68;
    while (v58 != NULL && v16 >= 0) {
        if (v16 >= (int32_t)v58->f0x8_32) break;
        v59 = *(ptr_u *)(v58->f0x0_64 + (v16 << 3));
        v60 = local_88;
        v59->f0x38_64 = v60;
        local_88 = v60 + v59->f0x8_64;
        if (v16 < (int64_t)v58->f0x8_64) {
            v16 = v16 + 1;
        }
    }
    v61 = a1->f0x20_64 - 1;
    if (v61 >= 0 && v61 < (int32_t)a1->f0x20_32) {
        v62 = *(ptr_u *)(a1->f0x18_64 + (v61 << 3));
        if (v62 != NULL) goto L_b116;
    }
    v62 = (struct s_141453a70_41 *)sub_14144edb0(a1, 0);
    if (v62 != NULL) {
    L_b116:
        v63 = v62->f0x8_64;
        if (v63 == 0) {
            sub_14144f660(v62, a1->f0x10_64, a1->f0x38_64);
        } else {
            v64 = (void *)v62->f0x0_64;
            v65 = v63 - 1;
            if (v64 == NULL || v65 >= v63) {
                v66 = NULL;
            } else {
                v66 = v64 + (v65 << 1);
            }
            v67 = *(uint16_u *)v66;
            if (v67 != 10 && v67 != 13) {
                sub_14144f660(v62, a1->f0x10_64, a1->f0x38_64);
            }
        }
    }
    v68 = (struct s_141453a70_42 *)a6;
    if ((v68->f0x42_16 & 0x100) != 0) {
        if (sub_141375930((void *)v68 + 24) != 0) {
            a1->f0x40_8 = a1->f0x40_8 | 1;
        }
    }
    return local_80;
}
