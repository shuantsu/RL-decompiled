/* sub_1414e3690 @ 0x1414e3690
 * 1279 bytes, 88 blocks, 356 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e3700 sub_141517940
 *   0x1414e3711 sub_1414d64f0
 *   0x1414e372d sub_141517940
 *   0x1414e373e sub_1414d64f0
 *   0x1414e37a8 (indirect)
 *   0x1414e37b9 sub_1414e77a0
 *   0x1414e37d1 sub_1415147e0
 *   0x1414e37ed sub_141532d20
 *   0x1414e3822 sub_14151f780
 *   0x1414e384b sub_14151f780
 *   0x1414e386d sub_1414e77a0
 *   0x1414e389f sub_14151f780
 *   0x1414e38c8 sub_14151f780
 *   0x1414e38ea sub_1414e77a0
 *   0x1414e392a sub_141532de0
 *   0x1414e394a sub_141533860
 *   0x1414e3970 sub_141373b30
 *   0x1414e3997 sub_1413c5580
 *   0x1414e39b0 sub_141532de0
 *   0x1414e39cd sub_141533860
 *   0x1414e39f3 sub_141373b30
 *   0x1414e3a1a sub_1413c5580
 *   0x1414e3a70 sub_141533860
 *   0x1414e3a88 sub_141533860
 *   0x1414e3aab sub_1413c5280
 *   0x1414e3abe sub_1413c53c0
 *   0x1414e3add sub_1413751c0
 *   0x1414e3b28 sub_1413c5580
 *   0x1414e3b37 sub_1413c5580
 *   0x1414e3b7e sub_1414e77a0
 * structure: 49 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c650 g_14200c650 stored
 *   0x14201a6a0 g_14201a6a0 stored
 * interface:
 *   signature: i32@rax sub_1414e3690(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8740_3 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1414e3690_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64; /* pointer */
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64; /* struct s_1414e3690_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3690_0) == 48, "");

struct s_1414e3690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414e3690_33 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3690_32) == 52, "");

struct s_1414e3690_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3690_33) == 1, "");

struct s_141532d20_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e3690_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3690_34) == 28, "");

struct s_1414e3690_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3690_35) == 28, "");

struct s_1414e3690_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3690_36) == 28, "");

struct s_1414e3690_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3690_37) == 28, "");

struct s_1414e3690_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3690_38) == 28, "");

struct s_1414e3690_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3690_39) == 28, "");

struct s_1414e3690_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3690_40) == 28, "");

struct s_1414e3690_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3690_41) == 28, "");

// 0x1414e3690 sub_1414e3690 (1279 bytes)
// likely: the result (heuristic)
int32_t sub_1414e3690(struct s_1414e3690_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v29, v41, v43;
    struct s_1414e3690_38 *v3;
    void *v4, *v9, *v13, *v18, *v26, *v28, *v42;
    double v5, v14;
    uint8_t v6, v7, v15, v16, v30, v31, v48, v49, v54, v57, v58, v63;
    uint128_t v8, v11, v17, v20;
    uint32_t v10, v19, v21, v22, v23, v24, v32, v34, v40, v45, v51, v53, v55, v56, v60, v62;
    struct s_1414e3690_39 *v12;
    uint16_t v25;
    struct s_1414e3690_40 *v27;
    struct s_1414e3690_41 *v33;
    struct s_1414e3690_32 *v35, *v37, *v39, *v44;
    struct s_1414e3690_33 *v36, *v38, *v46;
    struct s_141532d20_0 *v47;
    struct s_1414e3690_36 *v50;
    struct s_1414e3690_37 *v52;
    struct s_1414e3690_34 *v59;
    struct s_1414e3690_35 *v61;
    uint8_t local_d8;
    uint8_t local_b8;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2 != 0 ? a2 : (uint64_t)&local_b8;
    local_b8 = 0;
    v2 = a3 != 0 ? a3 : (uint64_t)&local_b8;
    if (a1->f0x10_64 == 0) {
        if ((a1->f0x8_8 & 0x10) != 0) {
            if ((uint8_t)(*(uint8_t *)v1 - 3) > 1) {
                sub_141533860(v1, &shadow_0, a1->f0x28_64, 0xffffffff, 0);
                v3 = (struct s_1414e3690_38 *)shadow_0;
                v4 = (void *)v3->f0x0_64;
                if (v4 == NULL) {
                    v5 = 0.0;
                    v6 = 0;
                } else {
                    v7 = *(uint8_t *)v4;
                    if (v7 > 57) {
                        v5 = 0.0;
                        v6 = 0;
                    } else if (((uint64_t)0x3ff680000000000 >> ((uint64_t)v7 & 0x3f)) & 1) {
                        sub_141373b30(v4, &shadow_0, /*out xmm0*/ &v8) /* likely */;
                        v9 = (void *)shadow_0;
                        if (v9 == NULL) {
                            v6 = 1;
                            v5 = as_f64((uint64_t)v8);
                        } else if (*(uint8_t *)v9 != 0) {
                            v5 = as_f64((uint64_t)v8);
                            v6 = 0;
                        } else {
                            v6 = 1;
                            v5 = as_f64((uint64_t)v8);
                        }
                    } else {
                        v5 = 0.0;
                        v6 = 0;
                    }
                }
                v10 = v3->f0x18_32;
                v3->f0x18_32 = v10 - 1;
                if (v10 == 1) {
                    sub_1413c5580(v3);
                }
            } else {
                sub_141532de0(v1, a1->f0x28_64, /*out xmm0*/ &v11);
                v6 = 1;
                v5 = as_f64((uint64_t)v11);
            }
            if ((uint8_t)(*(uint8_t *)v2 - 3) > 1) {
                sub_141533860(v2, &shadow_0, a1->f0x28_64, 0xffffffff, 0);
                v12 = (struct s_1414e3690_39 *)shadow_0;
                v13 = (void *)v12->f0x0_64;
                if (v13 == NULL) {
                    v14 = 0.0;
                    v15 = 0;
                } else {
                    v16 = *(uint8_t *)v13;
                    if (v16 > 57) {
                        v14 = 0.0;
                        v15 = 0;
                    } else if (((uint64_t)0x3ff680000000000 >> ((uint64_t)v16 & 0x3f)) & 1) {
                        sub_141373b30(v13, &shadow_0, /*out xmm0*/ &v17) /* likely */;
                        v18 = (void *)shadow_0;
                        if (v18 == NULL) {
                            v15 = 1;
                            v14 = as_f64((uint64_t)v17);
                        } else if (*(uint8_t *)v18 != 0) {
                            v14 = as_f64((uint64_t)v17);
                            v15 = 0;
                        } else {
                            v15 = 1;
                            v14 = as_f64((uint64_t)v17);
                        }
                    } else {
                        v14 = 0.0;
                        v15 = 0;
                    }
                }
                v19 = v12->f0x18_32;
                v12->f0x18_32 = v19 - 1;
                if (v19 == 1) {
                    sub_1413c5580(v12);
                }
            } else {
                sub_141532de0(v2, a1->f0x28_64, /*out xmm0*/ &v20);
                v15 = 1;
                v14 = as_f64((uint64_t)v20);
            }
            if (v6 != 0 && v15 != 0) {
                v21 = v5 > v14 ? 1 : (v14 > v5 ? (uint32_t)0xffffffff : 0);
                if ((a1->f0x8_8 & 2) == 0) {
                    v22 = v21;
                    v23 = v22;
                    goto L_b83;
                }
                v24 = -v21;
                v23 = v24;
                goto L_b83;
            }
        }
        sub_141533860(v1, &shadow_1, a1->f0x28_64, 0xffffffff, 0);
        sub_141533860(v2, &shadow_0, a1->f0x28_64, 0xffffffff, 0);
        v25 = a1->f0x8_32;
        if ((v25 >> 10) & 1) {
            v26 = *(ptr_u *)shadow_0;
            v23 = (uint32_t)sub_1413c53c0(&shadow_1, v26, (uint32_t)sub_1413c5280(&shadow_0), ~(uint8_t)v25 & 1);
            v27 = (struct s_1414e3690_40 *)shadow_0;
        } else if (((uint8_t)v25 & 1) == 0) {
            v27 = (struct s_1414e3690_40 *)shadow_0;
            v28 = *(ptr_u *)shadow_1;
            v29 = v27->f0x0_64 - (uint64_t)v28;
            for (;;) {
                v30 = *(uint8_t *)v28;
                v31 = *(uint8_t *)(v28 + v29);
                if (v30 != v31) break;
                if (v30 == 0) {
                    v23 = 0;
                    goto L_b77;
                }
                v28 = v28 + 1;
            }
            v23 = (uint32_t)-(int32_t)(v30 < v31) | 1;
        } else {
            v23 = (uint32_t)sub_141373b20(*(uint64_u *)shadow_1) /* likely */;
            v27 = (struct s_1414e3690_40 *)shadow_0;
        }
    L_b77:
        if ((a1->f0x8_8 & 2) != 0) {
            v23 = -v23;
        }
        v32 = v27->f0x18_32;
        v27->f0x18_32 = v32 - 1;
        if (v32 == 1) {
            sub_1413c5580(v27);
        }
        v33 = (struct s_1414e3690_41 *)shadow_1;
        v34 = v33->f0x18_32;
        v33->f0x18_32 = v34 - 1;
        if (v34 == 1) {
            sub_1413c5580(v33);
        }
    } else {
        v35 = (struct s_1414e3690_32 *)a1->f0x28_64;
        local_d8 = 0;
        v35->f0x8_64 = v35->f0x8_64 + 32;
        if (v35->f0x8_64 >= v35->f0x18_64) {
            sub_141517940((void *)v35 + 8);
        }
        v36 = (struct s_1414e3690_33 *)v35->f0x8_64;
        if (v36 != NULL) {
            sub_1414d64f0(v36, v2);
        }
        v37 = (struct s_1414e3690_32 *)a1->f0x28_64;
        v37->f0x8_64 = v37->f0x8_64 + 32;
        if (v37->f0x8_64 >= v37->f0x18_64) {
            sub_141517940((void *)v37 + 8);
        }
        v38 = (struct s_1414e3690_33 *)v37->f0x8_64;
        if (v38 != NULL) {
            sub_1414d64f0(v38, v1);
        }
        v39 = (struct s_1414e3690_32 *)a1->f0x28_64;
        v40 = (v39->f0x30_32 << 5) - 32 + (uint32_t)((v39->f0x8_64 - v39->f0x10_64) >> 5);
        local_90 = (uint64_t)&local_d8;
        v41 = a1->f0x0_64;
        v42 = (void *)a1->f0x10_64;
        local_68 = (uint64_t)v39;
        v43 = a1->f0x18_64;
        local_5c = v40;
        local_98 = (uint64_t)&g_14201a6a0;
        local_88 = v41;
        local_70 = 0;
        local_80 = 0;
        local_78 = 0;
        local_60 = 2;
        VCALL(v42, 10)(v42, &local_98, v43, 0) /* likely */;
        v44 = (struct s_1414e3690_32 *)a1->f0x28_64;
        v45 = 2;
        do {
            v46 = (struct s_1414e3690_33 *)v44->f0x8_64;
            if (v46->f0x0_8 >= 5) {
                sub_1414e77a0(v46);
            }
            v44->f0x8_64 = v44->f0x8_64 - 32;
            if (v44->f0x8_64 < v44->f0x10_64) {
                sub_1415147e0((void *)v44 + 8);
            }
            v45 = v45 - 1;
        } while (v45 != 0);
        v47 = (struct s_141532d20_0 *)local_90;
        if (v47 == NULL) {
            v48 = local_70;
            local_98 = (uint64_t)&g_14201a6a0;
            if ((v48 & 2) != 0) {
                v49 = v48;
            } else {
                v50 = (struct s_1414e3690_36 *)local_80;
                if (v50 == NULL) {
                    v49 = v48;
                } else {
                    v51 = v50->f0x18_32;
                    if ((v51 & 0x3ffffff) == 0) {
                        v49 = v48;
                    } else {
                        v50->f0x18_32 = v51 - 1;
                        sub_14151f780(v50);
                        v49 = local_70;
                    }
                }
            }
            local_80 = 0;
            if ((v49 & 1) == 0) {
                v52 = (struct s_1414e3690_37 *)local_78;
                if (v52 != NULL) {
                    v53 = v52->f0x18_32;
                    if ((v53 & 0x3ffffff) != 0) {
                        v52->f0x18_32 = v53 - 1;
                        sub_14151f780(v52);
                    }
                }
            }
            v54 = local_d8;
            local_98 = (uint64_t)&g_14200c650;
            local_78 = 0;
            if (v54 < 5) {
                v23 = 0;
            } else {
                sub_1414e77a0(&local_d8);
                v23 = 0;
            }
        } else {
            v55 = (uint32_t)sub_141532d20(v47, a1->f0x28_64);
            if ((a1->f0x8_8 & 2) == 0) {
                v56 = v55;
            } else {
                v56 = -v55;
            }
            v57 = local_70;
            local_98 = (uint64_t)&g_14201a6a0;
            if ((v57 & 2) != 0) {
                v58 = v57;
            } else {
                v59 = (struct s_1414e3690_34 *)local_80;
                if (v59 == NULL) {
                    v58 = v57;
                } else {
                    v60 = v59->f0x18_32;
                    if ((v60 & 0x3ffffff) == 0) {
                        v58 = v57;
                    } else {
                        v59->f0x18_32 = v60 - 1;
                        sub_14151f780(v59);
                        v58 = local_70;
                    }
                }
            }
            local_80 = 0;
            if ((v58 & 1) == 0) {
                v61 = (struct s_1414e3690_35 *)local_78;
                if (v61 != NULL) {
                    v62 = v61->f0x18_32;
                    if ((v62 & 0x3ffffff) != 0) {
                        v61->f0x18_32 = v62 - 1;
                        sub_14151f780(v61);
                    }
                }
            }
            v63 = local_d8;
            local_98 = (uint64_t)&g_14200c650;
            local_78 = 0;
            if (v63 < 5) {
                v23 = v56;
            } else {
                sub_1414e77a0(&local_d8);
                v23 = v56;
            }
        }
    }
L_b83:
    if (local_b8 >= 5) {
        sub_1414e77a0(&local_b8);
    }
    return v23;
}
