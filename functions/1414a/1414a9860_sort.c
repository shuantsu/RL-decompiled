/* sort @ 0x1414a9860
 * name: sort (registration table, likely)
 * registered (likely) as "sort" in the table at 0x1420181e0 (13 entries)
 * 1656 bytes, 90 blocks, 431 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a9883 (indirect)
 *   0x1414a9993 sub_141532d20
 *   0x1414a99cc sub_141513a60
 *   0x1414a99e3 sub_141530d70
 *   0x1414a9a44 sub_1415245a0
 *   0x1414a9ac9 sub_1415245a0
 *   0x1414a9ae2 sub_1414ce3a0
 *   0x1414a9af4 sub_1414c8740
 *   0x1414a9b00 sub_1414d7870
 *   0x1414a9b15 sub_14150d4a0
 *   0x1414a9b42 sub_1414e3690
 *   0x1414a9b81 sub_14150db30
 *   0x1414a9bf9 sub_141521110
 *   0x1414a9c78 sub_1414e0210
 *   0x1414a9c9a sub_14151f780
 *   0x1414a9cbc sub_14151f780
 *   0x1414a9d18 sub_141532d20
 *   0x1414a9d3d sub_1414e77a0
 *   0x1414a9d4f sub_1414e6f50
 *   0x1414a9d77 sub_14151f780
 *   0x1414a9db3 sub_141530d70
 *   0x1414a9dbb sub_1414e6f50
 *   0x1414a9dc7 sub_141522040
 *   0x1414a9def sub_14151f780
 *   0x1414a9e13 sub_14151f780
 *   0x1414a9e2a sub_14151f780
 *   0x1414a9e74 sub_14151f780
 *   0x1414a9ec8 sub_14150d4a0
 * tail calls:
 *   sub_14151f780
 * structure: 47 ifs, 0 switches, 1 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201903c "Array"
 *   0x142021268 "Array.sort - sorting failed, check your sort functor"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void sort(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a9860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a9860_42 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a9860_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9860_0) == 64, "");

struct s_1414a9860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[36];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9860_32) == 149, "");

struct s_1414a9860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414a9860_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9860_33) == 240, "");

struct s_141532d20_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a9860_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9860_34) == 28, "");

struct s_1414a9860_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414a9860_36 * */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64; /* struct s_141513a60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9860_35) == 104, "");

struct s_1414a9860_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9860_36) == 32, "");

struct s_141513a60_1; /* likely: accessed elsewhere (types.h) */

struct s_1414a9860_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[84];
            uint64_t f0x70_64; /* pointer */
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9860_37) == 128, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414a9860_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9860_38) == 28, "");

struct s_1414c8740_3; /* likely: accessed elsewhere (types.h) */

struct s_1414a9860_39 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414a9860_41 * */
    uint64_t f0x10_64; /* struct s_1414a9860_40 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9860_39) == 25, "");

struct s_1414a9860_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9860_40) == 28, "");

struct s_1414a9860_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9860_41) == 28, "");

struct s_1414a9860_42 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9860_42) == 12, "");

struct s_1414a9860_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9860_43) == 28, "");

struct s_1414a9860_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9860_44) == 28, "");

// 0x1414a9860 sort (1656 bytes)
// likely: that there is no result (heuristic)
void sort(struct s_1414a9860_0 *a1)
{
    void *v1, *v2, *v30;
    struct s_1414a9860_32 *v3;
    uint8_t v4, v10, v12, v15, v16, v36, v41, v47, v53, v57;
    uint32_t v5, v8, v18, v19, v21, v23, v25, v33, v40, v43, v49, v51, v54, v55, v56, v58, v60;
    struct s_1414a9860_34 *v6, *v34;
    struct s_1414a9860_33 *v7, *v20, *v26;
    uint64_t v9, v29, v31, v37, v39, v42, v44;
    struct s_1414a9860_39 *v11;
    struct s_1414a9860_41 *v13;
    struct s_1414a9860_40 *v14;
    bool v17;
    struct s_141532d20_0 *v22;
    struct s_141532d20_0 *v24;
    struct s_1414a9860_35 *v27;
    struct s_1414a9860_37 *v28, *v52;
    struct s_1415245a0_1 *v32;
    struct s_1414a9860_38 *v35, *v50;
    int64_t v38;
    int32_t v45;
    struct s_1414a9860_42 *v46;
    struct s_1414a9860_43 *v48;
    struct s_1414a9860_44 *v59;
    uint8_t local_118[16];
    uint8_t local_108;
    uint8_t local_100[16];
    uint8_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[64];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Array") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 7) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Array") /* likely */;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    *(uint128_u *)local_100 = 0;
    v3 = (struct s_1414a9860_32 *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    shadow_1 = 0;
    v4 = 0;
    shadow_2 = (uint64_t)v3;
    local_f0 = 0;
    v3->f0x94_8 = 0;
    if ((int32_t)a1->f0x38_32 < 1) {
        v5 = 0;
        v6 = *(ptr_u *)local_100;
    } else {
        v7 = (struct s_1414a9860_33 *)a1->f0x30_64;
        v8 = a1->f0x3c_32;
        if (v8 > (v7->f0x30_32 << 5) - 32 + (uint32_t)((v7->f0x8_64 - v7->f0x10_64) >> 5)) {
            v9 = 0;
        } else {
            v9 = ((uint64_t)(v8 & 0x1f) << 5) + *(uint64_u *)(v7->f0x28_64 + ((uint64_t)v8 >> 5 << 3));
        }
        v10 = *(uint8_t *)v9;
        if (v10 == 8 || v10 == 11) {
            if (v8 > (v7->f0x30_32 << 5) - 32 + (uint32_t)((v7->f0x8_64 - v7->f0x10_64) >> 5)) {
                v11 = NULL;
            } else {
                v11 = (struct s_1414a9860_39 *)(((uint64_t)(v8 & 0x1f) << 5) + *(uint64_u *)(v7->f0x28_64 + ((uint64_t)v8 >> 5 << 3)));
            }
            v12 = v11->f0x0_8;
            if (v12 == 8) {
                v13 = (struct s_1414a9860_41 *)v11->f0x8_64;
                local_108 = 0;
                *(ptr_u *)local_118 = v13;
                if (v13 != NULL) {
                    v13->f0x18_32 = (v13->f0x18_32 + 1) & 0x8fffffff;
                }
                v14 = (struct s_1414a9860_40 *)v11->f0x10_64;
                *(uint64_u *)&local_118[8] = 0;
                if (v14 == NULL) {
                    v15 = 0;
                    v14 = NULL;
                } else {
                    v16 = v11->f0x18_8 & 1;
                    *(ptr_u *)&local_118[8] = v14;
                    v17 = v16 != 0;
                    v15 = v17;
                    local_108 = v17;
                    if (!v17) {
                        v14->f0x18_32 = (v14->f0x18_32 + 1) & 0x8fffffff;
                    }
                }
            } else if (v12 == 11) {
                sub_141521110(v11, local_118, v7);
                v15 = local_108;
                v13 = *(ptr_u *)local_118;
                v14 = *(ptr_u *)&local_118[8];
            } else {
                *(uint128_u *)local_118 = 0;
                v14 = *(ptr_u *)&local_118[8];
                v13 = *(ptr_u *)local_118;
                local_108 = 0;
                v15 = 0;
            }
            sub_1414e0210(local_100, local_118);
            if ((v15 & 2) == 0 && v13 != NULL) {
                v18 = v13->f0x18_32;
                if ((v18 & 0x3ffffff) != 0) {
                    v13->f0x18_32 = v18 - 1;
                    sub_14151f780(v13);
                }
            }
            if ((v15 & 1) == 0 && v14 != NULL) {
                v19 = v14->f0x18_32;
                if ((v19 & 0x3ffffff) != 0) {
                    v14->f0x18_32 = v19 - 1;
                    sub_14151f780(v14);
                }
            }
            v6 = *(ptr_u *)local_100;
            if (v6 == NULL || (int32_t)a1->f0x38_32 < 2) {
                v5 = 0;
            } else {
                v20 = (struct s_1414a9860_33 *)a1->f0x30_64;
                v21 = a1->f0x3c_32 - 1;
                if (v21 > (v20->f0x30_32 << 5) - 32 + (uint32_t)((v20->f0x8_64 - v20->f0x10_64) >> 5)) {
                    v22 = NULL;
                } else {
                    v22 = (struct s_141532d20_0 *)(((uint64_t)(v21 & 0x1f) << 5) + *(uint64_u *)(v20->f0x28_64 + ((uint64_t)v21 >> 5 << 3)));
                }
                v23 = (uint32_t)sub_141532d20(v22, v20);
                shadow_1 = v23;
                v5 = v23;
            }
            v3 = (struct s_1414a9860_32 *)shadow_2;
            v4 = local_f0;
        } else {
            if (v8 > (v7->f0x30_32 << 5) - 32 + (uint32_t)((v7->f0x8_64 - v7->f0x10_64) >> 5)) {
                v24 = NULL;
            } else {
                v24 = (struct s_141532d20_0 *)(((uint64_t)(v8 & 0x1f) << 5) + *(uint64_u *)(v7->f0x28_64 + ((uint64_t)v8 >> 5 << 3)));
            }
            v25 = (uint32_t)sub_141532d20(v24, v7);
            shadow_1 = v25;
            v5 = v25;
            v6 = *(ptr_u *)local_100;
        }
    }
    v26 = (struct s_1414a9860_33 *)a1->f0x30_64;
    v27 = (struct s_1414a9860_35 *)v26->f0xe8_64;
    v28 = (struct s_1414a9860_37 *)sub_141513a60(v26, v27->f0x60_64, *(uint64_u *)(v27->f0x28_64 + 24) + 328, 0, 0xffffffff) /* likely */;
    if (v28 != NULL) {
        sub_141530d70(v28, v3);
        v29 = a1->f0x30_64;
        v30 = (void *)v28 + 32;
        v31 = v3->f0x68_64;
        local_e0 = v5;
        shadow_0 = v29;
        local_e8 = (uint64_t)v30;
        local_c8 = 0;
        local_d8 = (uint64_t)v6;
        if (v6 != NULL) {
            v6->f0x18_32 = (v6->f0x18_32 + 1) & 0x8fffffff;
        }
        v32 = *(ptr_u *)&local_100[8];
        local_d0 = 0;
        if (v32 == NULL) {
            v33 = v5;
            v34 = v6;
            v35 = NULL;
            v36 = 0;
        } else {
            sub_1415245a0(&local_d8, v32, v4 & 1);
            v30 = (void *)local_e8;
            v33 = local_e0;
            v34 = (struct s_1414a9860_34 *)local_d8;
            v35 = (struct s_1414a9860_38 *)local_d0;
            v36 = local_c8;
        }
        v37 = v28->f0x78_64;
        local_c0 = shadow_0;
        local_b8 = v31;
        if (v37 != 0) {
            v38 = v28->f0x78_32;
            *(uint64_u *)local_118 = v28->f0x70_64;
            *(uint64_u *)&local_118[8] = v38;
            local_b0 = (uint64_t)v30;
            local_a8 = v33;
            local_90 = 0;
            local_a0 = (uint64_t)v34;
            if (v34 != NULL) {
                v34->f0x18_32 = (v34->f0x18_32 + 1) & 0x8fffffff;
            }
            local_98 = 0;
            if (v35 != NULL) {
                sub_1415245a0(&local_a0, v35, v36 & 1);
            }
            local_88 = shadow_0;
            local_80 = v31;
            v39 = sub_1414c8740(local_118, 0, v38, sub_1414ce3a0(local_78, &local_b0));
            sub_1414d7870(&local_b0);
            if ((uint8_t)v39 == 0) {
                sub_14150d4a0(a1->f0x30_64, "Array.sort - sorting failed, check your sort functor") /* likely */;
            }
        }
        v40 = shadow_1;
        if (((uint8_t)v40 & 4) == 0) {
            v41 = v40;
        } else {
            if ((int32_t)v28->f0x78_32 >= 2) {
                v42 = 8;
                v43 = 1;
                for (;;) {
                    v44 = v28->f0x70_64 + v42;
                    if ((uint32_t)sub_1414e3690(&local_e8, *(uint64_u *)(v44 - 8), *(uint64_u *)v44) == 0) break;
                    v45 = v43 + 1;
                    if (v45 >= (int32_t)v28->f0x78_32) {
                        v41 = shadow_1;
                        v34 = (struct s_1414a9860_34 *)local_d8;
                        v35 = (struct s_1414a9860_38 *)local_d0;
                        goto L_b29;
                    }
                    v42 = v42 + 8;
                    v43 = v45;
                }
                v46 = (struct s_1414a9860_42 *)a1->f0x8_64;
                if (v46->f0x0_8 >= 5) {
                    sub_1414e77a0(v46);
                }
                v46->f0x0_8 = 4;
                v46->f0x8_32 = 0;
                sub_1414e6f50(v28);
                v47 = local_c8;
                if ((v47 & 2) == 0) {
                    v48 = (struct s_1414a9860_43 *)local_d8;
                    if (v48 != NULL) {
                        v49 = v48->f0x18_32;
                        if ((v49 & 0x3ffffff) != 0) {
                            v48->f0x18_32 = v49 - 1;
                            sub_14151f780(v48);
                        }
                    }
                }
                if ((v47 & 1) != 0) goto L_b76;
                v50 = (struct s_1414a9860_38 *)local_d0;
                if (v50 == NULL) goto L_b76;
                v51 = v50->f0x18_32;
                if ((v51 & 0x3ffffff) == 0) goto L_b76;
                v50->f0x18_32 = v51 - 1;
                sub_14151f780(v50);
                goto L_b76;
            }
            v41 = v40;
        }
    L_b29:
        if ((v41 & 8) == 0) {
            v52 = (struct s_1414a9860_37 *)shadow_2;
            sub_141530d70(v52, v28);
            sub_1414e6f50(v28);
        } else {
            sub_14150db30(v28, *(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48));
            v52 = v28;
        }
        sub_141522040(a1->f0x8_64, v52);
        v53 = local_c8;
        if ((v53 & 2) == 0 && v34 != NULL) {
            v54 = v34->f0x18_32;
            if ((v54 & 0x3ffffff) != 0) {
                v34->f0x18_32 = v54 - 1;
                sub_14151f780(v34);
            }
        }
        if ((v53 & 1) == 0 && v35 != NULL) {
            v55 = v35->f0x18_32;
            if ((v55 & 0x3ffffff) != 0) {
                v35->f0x18_32 = v55 - 1;
                sub_14151f780(v35);
            }
        }
    L_b76:
        v56 = v28->f0x18_32;
        if ((v56 & 0x3ffffff) != 0) {
            v28->f0x18_32 = v56 - 1;
            sub_14151f780(v28);
        }
    }
    v57 = local_f0;
    if ((v57 & 2) == 0 && v6 != NULL) {
        v58 = v6->f0x18_32;
        if ((v58 & 0x3ffffff) != 0) {
            v6->f0x18_32 = v58 - 1;
            sub_14151f780(v6);
        }
    }
    if ((v57 & 1) != 0) {
        return;
    }
    v59 = *(ptr_u *)&local_100[8];
    if (v59 == NULL) {
        return;
    }
    v60 = v59->f0x18_32;
    if ((v60 & 0x3ffffff) == 0) {
        return;
    }
    v59->f0x18_32 = v60 - 1;
    sub_14151f780(v59); return;
}
