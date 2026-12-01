/* sub_141513330 @ 0x141513330
 * 1829 bytes, 116 blocks, 494 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151338f sub_1414f4bf0
 *   0x1415133d6 sub_14151f780
 *   0x141513402 sub_14151f780
 *   0x14151343b sub_1414d8df0
 *   0x14151344d sub_141514c70
 *   0x14151345a sub_1414d8df0
 *   0x14151346b sub_1414e77a0
 *   0x141513489 sub_141533150
 *   0x1415134af sub_1414e77a0
 *   0x1415134c7 sub_1414e77a0
 *   0x14151350f (indirect)
 *   0x141513522 sub_1414fd840
 *   0x14151352e sub_141522040
 *   0x14151353a sub_141533150
 *   0x1415135d1 (indirect)
 *   0x141513636 sub_141521110
 *   0x1415136cd sub_14151f780
 *   0x1415136f8 sub_14151f780
 *   0x14151373f sub_141521110
 *   0x1415137b7 sub_1414e0210
 *   0x1415137d9 sub_14151f780
 *   0x1415137fd sub_14151f780
 *   0x141513819 (indirect)
 *   0x141513837 sub_141533150
 *   0x141513849 (indirect)
 *   0x14151385d sub_14152f720
 *   0x1415138b0 (indirect)
 *   0x1415138e2 sub_14151f780
 *   0x14151390f sub_14151f780
 *   0x141513930 sub_1414e77a0
 *   0x141513956 sub_1414ef3e0
 *   0x141513969 sub_1414ef3e0
 *   0x141513986 sub_14150d4a0
 *   0x141513995 sub_1413c5580
 *   0x1415139a4 sub_1413c5580
 *   0x1415139b3 sub_1414e77a0
 *   0x1415139d6 sub_14151f780
 *   0x141513a01 sub_14151f780
 *   0x141513a18 sub_1414e77a0
 *   0x141513a37 sub_14151f780
 * structure: 64 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420211e0 "%s::CreateNewObject returned NULL during creation of %s clas..."
 * globals:
 *   0x14201a6a0 g_14201a6a0 stored
 * interface:
 *   signature: i64@rax sub_141513330(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_141513330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141513330_35 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_141513330_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513330_0) == 240, "");

struct s_141513330_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513330_32) == 8, "");

struct s_141513330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513330_33) == 28, "");

struct s_141513330_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513330_34) == 28, "");

struct s_141513330_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513330_35) == 1, "");

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

struct s_141513330_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513330_36) == 28, "");

struct s_141513330_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141513330_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513330_37) == 48, "");

struct s_141513330_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141513330_40 * */
    uint64_t f0x8_64; /* struct s_141513330_42 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513330_38) == 17, "");

struct s_141513330_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513330_39) == 32, "");

struct s_141513330_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513330_40) == 40, "");

struct s_141522040_1; /* likely: accessed elsewhere (types.h) */

struct s_141513330_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513330_41) == 40, "");

struct s_141513330_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513330_42) == 28, "");

struct s_141513330_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513330_43) == 28, "");

struct s_141513330_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513330_44) == 28, "");

struct s_141513330_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513330_45) == 28, "");

struct s_141513330_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513330_46) == 28, "");

struct s_141513330_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513330_47) == 40, "");

struct s_141513330_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513330_48) == 16, "");

struct s_141513330_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513330_49) == 28, "");

struct s_141513330_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513330_50) == 28, "");

struct s_141513330_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513330_51) == 28, "");

struct s_141513330_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513330_52) == 28, "");

// 0x141513330 sub_141513330 (1829 bytes)
// likely: the result (heuristic)
void *sub_141513330(struct s_141513330_0 *a1, void *a2, int32_t a3, int32_t a4)
{
    uint32_t v1, v7, v9, v32, v33, v39, v40, v45, v47, v56, v58, v60, v61, v62;
    uint8_t v2, v4, v5, v11, v12, v20, v23, v26, v28, v30, v31, v36, v37, v53, v54, v59;
    struct s_141513330_32 *v3;
    struct s_141513330_33 *v6;
    struct s_141513330_34 *v8;
    struct s_141513330_35 *v10;
    struct s_141513330_36 *v13;
    struct s_141513330_37 *v14;
    struct s_141513330_38 *v15;
    void *v16, *v48, *v51;
    struct s_141513330_41 *v17;
    struct s_141513330_40 *v18, *v43;
    struct s_141513330_42 *v19;
    bool v21, v24, v29, v38, v42;
    uint64_t v22, v49, v52;
    struct s_141513330_44 *v25;
    struct s_141513330_43 *v27;
    struct s_141513330_46 *v34;
    struct s_141513330_45 *v35;
    struct s_141513330_47 *v41;
    struct s_141513330_51 *v44;
    struct s_141513330_52 *v46;
    struct s_141513330_48 *v50;
    struct s_141513330_49 *v55;
    struct s_141513330_50 *v57;
    uint8_t local_118;
    uint8_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint8_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[8];
    uint8_t local_d0[16];
    uint8_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78;
    uint8_t local_58;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    *(uint32_u *)local_88 = 0;
    if (a4 <= -1) {
        shadow_3 = (a1->f0x30_32 << 5) - 32 + (uint32_t)((a1->f0x8_64 - a1->f0x10_64) >> 5);
    }
    if (a3 != 1) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = (struct s_141513330_32 *)sub_1414f4bf0(a1, local_108, (uint32_t)a3) /* likely */;
        if (*(uint64_u *)a2 != v3->f0x0_64) {
            v1 = 1;
            v2 = 0;
        } else {
            v1 = 1;
            v2 = 1;
        }
    }
    if (((uint8_t)v1 & 1) != 0) {
        v4 = local_f8;
        v1 = v1 & 0xfffffffe;
        if ((v4 & 2) != 0) {
            v5 = v4;
        } else {
            v6 = *(ptr_u *)local_108;
            if (v6 == NULL) {
                v5 = v4;
            } else {
                v7 = v6->f0x18_32;
                if ((v7 & 0x3ffffff) == 0) {
                    v5 = v4;
                } else {
                    v6->f0x18_32 = v7 - 1;
                    sub_14151f780(v6);
                    v5 = local_f8;
                }
            }
        }
        *(uint64_u *)local_108 = 0;
        if ((v5 & 1) == 0) {
            v8 = (struct s_141513330_34 *)local_100;
            if (v8 != NULL) {
                v9 = v8->f0x18_32;
                if ((v9 & 0x3ffffff) != 0) {
                    v8->f0x18_32 = v9 - 1;
                    sub_14151f780(v8);
                }
            }
        }
    }
    if (v2 != 0) {
        v10 = (struct s_141513330_35 *)a1->f0x8_64;
        *(uint8_t *)local_108 = 0;
        v11 = v10->f0x0_8;
        if ((uint8_t)(v11 - 2) < 4) {
            sub_1414d8df0(local_108, sub_141514c70(a1, local_e8, 0) /* likely */);
            if (*(uint8_t *)local_e8 >= 5) {
                sub_1414e77a0(local_e8);
            }
        } else {
            if ((uint8_t)(v11 - 6) > 1) goto L_b30;
            sub_1414d8df0(local_108, v10);
        }
        v12 = *(uint8_t *)local_108;
        if (v12 != 0 && v12 != 10) {
            v13 = (struct s_141513330_36 *)sub_141533150(local_108, a1);
            if (v13 != NULL) {
                v13->f0x18_32 = (v13->f0x18_32 + 1) & 0x8fffffff;
            }
            if (v12 >= 5) {
                sub_1414e77a0(local_108);
            }
            return (void *)v13;
        }
        if (v12 >= 5) {
            sub_1414e77a0(local_108);
        }
    }
L_b30:
    v14 = (struct s_141513330_37 *)a1->f0xe8_64;
    v15 = (struct s_141513330_38 *)shadow_1;
    local_78 = 0;
    v16 = (void *)(v15->f0x0_64 + 32);
    if ((uint8_t)VCALL(v16, 11)(v16, (void *)a1 + 232, *(uint64_u *)(v14->f0x28_64 + 24) + 928, &local_78) /* likely */ == 0) {
        sub_141522040(&local_78, sub_1414fd840(a1->f0xe8_64, 1));
    }
    v17 = (struct s_141513330_41 *)sub_141533150(&local_78, a1);
    v18 = (struct s_141513330_40 *)v15->f0x0_64;
    local_f8 = 0;
    *(ptr_u *)local_108 = v18;
    if (v18 != NULL) {
        v18->f0x18_32 = (v18->f0x18_32 + 1) & 0x8fffffff;
    }
    v19 = (struct s_141513330_42 *)v15->f0x8_64;
    local_100 = 0;
    if (v19 != NULL) {
        v20 = v15->f0x10_8 & 1;
        local_100 = (uint64_t)v19;
        v21 = v20 != 0;
        local_f8 = v21;
        if (!v21) {
            v19->f0x18_32 = (v19->f0x18_32 + 1) & 0x8fffffff;
        }
    }
    local_a8 = 0;
    if (v17 != NULL) {
        v22 = VCALL(&v17->f0x20_64, 11)((void *)v17 + 32, (void *)a1 + 232, *(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 944, &local_a8) /* likely */;
        if ((uint8_t)v22 != 0) {
            v23 = local_a8;
            v24 = v23 == 8;
            if (v24 || v23 == 11) {
                v1 = v1 | 2;
                if (v24) {
                    v25 = (struct s_141513330_44 *)local_a0;
                    local_118 = 0;
                    if (v25 == NULL) {
                        v26 = v23;
                    } else {
                        v25->f0x18_32 = v25->f0x18_32 + 1;
                        v25->f0x18_32 = v25->f0x18_32 & 0x8fffffff;
                        v26 = local_a8;
                    }
                    v27 = (struct s_141513330_43 *)local_98;
                    if (v27 == NULL) {
                        v28 = 0;
                        v27 = NULL;
                    } else {
                        v29 = (local_90 & 1) != 0;
                        local_118 = v29;
                        if (v29) {
                            v28 = v29;
                        } else {
                            v27->f0x18_32 = v27->f0x18_32 + 1;
                            v27->f0x18_32 = v27->f0x18_32 & 0x8fffffff;
                            v28 = v29;
                            v26 = local_a8;
                        }
                    }
                } else {
                    if (v23 != 11) {
                        *(uint128_u *)local_e8 = 0;
                        v27 = *(ptr_u *)&local_e8[8];
                        v25 = *(ptr_u *)local_e8;
                        local_118 = 0;
                        v28 = 0;
                        v26 = v23;
                        local_110 = 0;
                        goto L_b54;
                    }
                    sub_141521110(&local_a8, local_e8, a1);
                    v30 = *(uint8_t *)local_d8;
                    v27 = *(ptr_u *)&local_e8[8];
                    v25 = *(ptr_u *)local_e8;
                    local_118 = v30;
                    v28 = v30;
                    v26 = local_a8;
                }
                local_110 = 1;
                if (v25 == NULL) {
                    local_110 = 0;
                }
            } else {
                v31 = *(uint8_t *)local_d8;
                v27 = *(ptr_u *)&local_e8[8];
                v25 = *(ptr_u *)local_e8;
                local_118 = v31;
                v28 = v31;
                v26 = v23;
                local_110 = 0;
            }
        L_b54:
            if (((uint8_t)v1 & 2) != 0) {
                if ((v28 & 2) == 0 && v25 != NULL) {
                    v32 = v25->f0x18_32;
                    if ((v32 & 0x3ffffff) != 0) {
                        v25->f0x18_32 = v32 - 1;
                        sub_14151f780(v25);
                        v28 = local_118;
                        v26 = local_a8;
                    }
                }
                if ((v28 & 1) == 0 && v27 != NULL) {
                    v33 = v27->f0x18_32;
                    if ((v33 & 0x3ffffff) != 0) {
                        v27->f0x18_32 = v33 - 1;
                        sub_14151f780(v27);
                        v26 = local_a8;
                    }
                }
            }
            if (local_110 != 0) {
                if (v26 == 8) {
                    v34 = (struct s_141513330_46 *)local_a0;
                    *(uint8_t *)local_d8 = 0;
                    *(ptr_u *)local_e8 = v34;
                    if (v34 != NULL) {
                        v34->f0x18_32 = v34->f0x18_32 + 1;
                        v34->f0x18_32 = v34->f0x18_32 & 0x8fffffff;
                    }
                    v35 = (struct s_141513330_45 *)local_98;
                    *(uint64_u *)&local_e8[8] = 0;
                    if (v35 == NULL) {
                        v36 = 0;
                        v35 = NULL;
                    } else {
                        v37 = local_90 & 1;
                        *(ptr_u *)&local_e8[8] = v35;
                        v38 = v37 != 0;
                        v36 = v38;
                        *(uint8_t *)local_d8 = v38;
                        if (!v38) {
                            v35->f0x18_32 = v35->f0x18_32 + 1;
                            v35->f0x18_32 = v35->f0x18_32 & 0x8fffffff;
                        }
                    }
                } else if (v26 == 11) {
                    sub_141521110(&local_a8, local_e8, a1);
                    v36 = *(uint8_t *)local_d8;
                    v34 = *(ptr_u *)local_e8;
                    v35 = *(ptr_u *)&local_e8[8];
                } else {
                    *(uint128_u *)local_e8 = 0;
                    v35 = *(ptr_u *)&local_e8[8];
                    v34 = *(ptr_u *)local_e8;
                    *(uint8_t *)local_d8 = 0;
                    v36 = 0;
                }
                sub_1414e0210(local_108, local_e8);
                if ((v36 & 2) == 0 && v34 != NULL) {
                    v39 = v34->f0x18_32;
                    if ((v39 & 0x3ffffff) != 0) {
                        v34->f0x18_32 = v39 - 1;
                        sub_14151f780(v34);
                    }
                }
                if ((v36 & 1) == 0 && v35 != NULL) {
                    v40 = v35->f0x18_32;
                    if ((v40 & 0x3ffffff) != 0) {
                        v35->f0x18_32 = v40 - 1;
                        sub_14151f780(v35);
                    }
                }
                v18 = *(ptr_u *)local_108;
                v19 = (struct s_141513330_42 *)local_100;
            }
            v15 = (struct s_141513330_38 *)shadow_1;
        }
    }
    v41 = (struct s_141513330_47 *)VCALL(v18, 15)(v18, a1) /* likely */;
    v42 = v41 == NULL;
    if (v42) {
        v43 = (struct s_141513330_40 *)v15->f0x0_64;
        sub_1414ef3e0(a1->f0xe8_64, &local_80, a1, v43 == NULL ? 0 : (uint64_t)&v43->f0x20_64);
        sub_1414ef3e0(a1->f0xe8_64, local_88, a1, (void *)v18 + 32);
        sub_14150d4a0(a1, "%s::CreateNewObject returned NULL during creation of %s class instance.", *(uint64_u *)*(uint64_u *)local_88, *(uint64_u *)local_80) /* likely */;
        v44 = *(ptr_u *)local_88;
        v45 = v44->f0x18_32;
        v44->f0x18_32 = v45 - 1;
        if (v45 == 1) {
            sub_1413c5580(v44);
        }
        v46 = (struct s_141513330_52 *)local_80;
        v47 = v46->f0x18_32;
        v46->f0x18_32 = v47 - 1;
        if (v47 != 1) {
            v13 = NULL;
        } else {
            sub_1413c5580(v46);
            v13 = NULL;
        }
    } else {
        v48 = (void *)v41->f0x20_64;
        v49 = sub_141533150(&local_78, a1);
        VTCALL(v48, 13)((void *)v41 + 32, (void *)a1 + 232, v49) /* likely */;
        v50 = (struct s_141513330_48 *)shadow_1;
        sub_14152f720((void *)v41 + 32, (void *)a1 + 232, v50);
        v51 = (void *)v50->f0x0_64;
        v52 = v50->f0x8_64;
        *(ptr_u *)local_e8 = (void *)&g_14201a6a0;
        local_58 = 0;
        *(ptr_u *)&local_e8[8] = &local_58;
        local_b0 = shadow_2;
        local_ac = shadow_3;
        *(ptr_u *)local_d8 = (void *)v41 + 32;
        local_c0 = 0;
        *(uint128_u *)local_d0 = 0;
        local_b8 = (uint64_t)a1;
        VCALL(v51, 10)(v51, local_e8, v52, 0) /* likely */;
        v53 = local_c0;
        *(ptr_u *)local_e8 = (void *)&g_14201a6a0;
        if ((v53 & 2) != 0) {
            v54 = v53;
        } else {
            v55 = *(ptr_u *)local_d0;
            if (v55 == NULL) {
                v54 = v53;
            } else {
                v56 = v55->f0x18_32;
                if ((v56 & 0x3ffffff) == 0) {
                    v54 = v53;
                } else {
                    v55->f0x18_32 = v56 - 1;
                    sub_14151f780(v55);
                    v54 = local_c0;
                }
            }
        }
        *(uint64_u *)local_d0 = 0;
        if ((v54 & 1) == 0) {
            v57 = *(ptr_u *)&local_d0[8];
            if (v57 != NULL) {
                v58 = v57->f0x18_32;
                if ((v58 & 0x3ffffff) != 0) {
                    v57->f0x18_32 = v58 - 1;
                    sub_14151f780(v57);
                }
            }
        }
        v41->f0x18_32 = (v41->f0x18_32 + 1) & 0x8fffffff;
        if (local_58 < 5) {
            v13 = (struct s_141513330_36 *)v41;
        } else {
            sub_1414e77a0(&local_58);
            v13 = (struct s_141513330_36 *)v41;
        }
    }
    if (local_a8 >= 5) {
        sub_1414e77a0(&local_a8);
    }
    v59 = local_f8;
    if ((v59 & 2) == 0) {
        v60 = v18->f0x18_32;
        if ((v60 & 0x3ffffff) != 0) {
            v18->f0x18_32 = v60 - 1;
            sub_14151f780(v18);
        }
    }
    if ((v59 & 1) == 0 && v19 != NULL) {
        v61 = v19->f0x18_32;
        if ((v61 & 0x3ffffff) != 0) {
            v19->f0x18_32 = v61 - 1;
            sub_14151f780(v19);
        }
    }
    if (local_78 >= 5) {
        sub_1414e77a0(&local_78);
    }
    if (!v42) {
        v62 = v41->f0x18_32;
        if ((v62 & 0x3ffffff) != 0) {
            v41->f0x18_32 = v62 - 1;
            sub_14151f780(v41);
        }
    }
    return (void *)v13;
}
