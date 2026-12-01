/* sub_1404bd6f0 @ 0x1404bd6f0
 * 1977 bytes, 89 blocks, 483 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404bd718 sub_140393c60
 *   0x1404bd73d sub_1403adea0
 *   0x1404bd759 sub_140396550
 *   0x1404bd775 sub_1402d7bd0
 *   0x1404bd796 sub_140324c10
 *   0x1404bd7e5 sub_1403adea0
 *   0x1404bd801 sub_140396550
 *   0x1404bd8a4 sub_140324c10
 *   0x1404bd8c5 memcpy (import)
 *   0x1404bd8f1 sub_140324c10
 *   0x1404bd912 memcpy (import)
 *   0x1404bd921 sub_1403c4d50
 *   0x1404bd945 sub_1403963c0
 *   0x1404bd983 sub_1404b3770
 *   0x1404bd991 sub_1403239d0
 *   0x1404bd9b1 sub_1402dbf50
 *   0x1404bd9e5 sub_140324c10
 *   0x1404bda06 memcpy (import)
 *   0x1404bda32 sub_140324c10
 *   0x1404bda53 memcpy (import)
 *   0x1404bda62 sub_1403c4d50
 *   0x1404bdaab sub_140324c10
 *   0x1404bdacc memcpy (import)
 *   0x1404bdaf8 sub_140324c10
 *   0x1404bdb19 memcpy (import)
 *   0x1404bdb28 sub_1403c4d50
 *   0x1404bdb63 sub_140324c10
 *   0x1404bdb84 memcpy (import)
 *   0x1404bdbb0 sub_140324c10
 *   0x1404bdbd1 memcpy (import)
 *   0x1404bdbe0 sub_1403c4d50
 *   0x1404bdc08 sub_1403963c0
 *   0x1404bdc1b sub_140324820
 *   0x1404bdc31 sub_140324820
 *   0x1404bdc47 sub_140324820
 *   0x1404bdc74 sub_1404b3770
 *   0x1404bdc91 (indirect)
 *   0x1404bdcb3 sub_1403ada40
 *   0x1404bdcdf sub_1403b9410
 *   0x1404bdd27 sub_1403ad960
 *   0x1404bdd69 sub_140324c10
 *   0x1404bdd8a memcpy (import)
 *   0x1404bddb6 sub_140324c10
 *   0x1404bddd7 memcpy (import)
 *   0x1404bdde6 sub_1403c4d50
 *   0x1404bde09 sub_1403963c0
 *   0x1404bde1c sub_140324820
 *   0x1404bde2b sub_1403ad960
 *   0x1404bde4f sub_1403963c0
 *   0x1404bde62 sub_140324820
 * structure: 45 ifs, 0 switches, 0 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ba90d0 u"READ StartObject"
 *   0x141ba9100 u"Context is invalid, skipping sub object"
 *   0x141ba9150 u"FJsonStructReader - cannot write object to properties of typ..."
 *   0x141ba91e0 u"FJsonStructReader - [Not Supported] %s was declared using 'w..."
 *   0x141ba92a0 u"FJsonStructReader - cannot instantiate object from abstract ..."
 *   0x141ba9350 u"FJsonStructReader - cannot write to NULL object for property..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i32@rax sub_1404bd6f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404ad1a0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1404bd6f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_1404bd6f0_34 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bd6f0_0) == 72, "");

struct s_1404bd6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bd6f0_32) == 10216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1404bd6f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bd6f0_33) == 10216, "");

struct s_1404bd6f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1404bd6f0_37 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1404bd6f0_35 * */
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64; /* struct s_1404bd6f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bd6f0_34) == 208, "");

struct s_1404bd6f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bd6f0_35) == 492, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404bd6f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[340];
    uint8_t f0x190_8;
    uint8_t _pad_0x191[95];
    uint64_t f0x1f0_64; /* struct s_1404bd6f0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bd6f0_36) == 504, "");

struct s_1404bd6f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bd6f0_37) == 60, "");

struct s_1404bd6f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bd6f0_38) == 60, "");

struct s_1404bd6f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bd6f0_39) == 88, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x1404bd6f0 sub_1404bd6f0 (1977 bytes)
// likely: the result (heuristic)
int32_t sub_1404bd6f0(struct s_1404bd6f0_0 *a1)
{
    uint64_t v1, v5, v6, v7, v12, v13, v14, v17, v19, v21, v24, v26, v28, v31, v33, v35, v36, v37, v38,
        v42, v45, v47, v49, v50, v53, v55;
    int32_t v2, v3, v4, v18, v20, v25, v27, v32, v34, v46, v48, v54, v56;
    struct s_1404bd6f0_34 *v8, *v10, *v11;
    bool v9;
    struct s_1404bd6f0_37 *v15;
    uint32_t v16, v23, v30, v44, v52;
    struct s_1404bd6f0_38 *v22;
    struct s_1404bd6f0_36 *v29, *v40, *v43;
    struct s_1404bd6f0_39 *v39;
    struct s_1403b9410_1 *v41;
    uint128_t v51;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = sub_140393c60();
    if (*(uint32_u *)v1 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"READ StartObject") /* likely */;
    } else if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"READ StartObject") /* likely */;
    }
    v2 = a1->f0x40_32;
    v3 = v2 + 1;
    a1->f0x40_32 = v3;
    v4 = a1->f0x44_32;
    if (v3 > v4) {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 48);
        a1->f0x44_32 = v5;
        v6 = a1->f0x38_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            a1->f0x38_64 = sub_140324c10(v6, (uint32_t)(v5 * 3) << 4, 8) /* likely */;
        }
    }
    v7 = (int64_t)v2 * 48 + a1->f0x38_64;
    *(uint128_u *)v7 = *(uint128_u *)&a1->f0x8_64;
    *(uint128_u *)(v7 + 16) = *(uint128_u *)&a1->f0x18_64;
    *(uint128_u *)(v7 + 32) = *(uint128_u *)&a1->f0x28_64;
    if (a1->f0x34_32 == 0) {
        if (a1->f0x10_64 == 0) {
            return 1;
        }
        v8 = (struct s_1404bd6f0_34 *)a1->f0x18_64;
        v9 = v8 == NULL;
        if (v9 || (*(uint32_u *)(v8->f0x50_64 + 488) & 0x100000) == 0) {
            if (v9) {
                v10 = NULL;
                v11 = NULL;
                goto L_b19;
            }
            v10 = NULL;
        } else {
            v10 = v8;
        }
        if ((*(uint32_u *)(v8->f0x50_64 + 488) & 0x10000) != 0) {
            v11 = v8;
        } else {
            v11 = NULL;
        }
    L_b19:
        if (v10 != NULL || v11 != NULL) {
            *(uint128_u *)local_68 = 0;
            *(uint128_u *)local_58 = 0;
            *(uint64_u *)local_48 = 0;
            *(uint64_u *)&local_48[8] = 0;
            if (v10 == NULL) {
                v12 = sub_1403239d0();
                v13 = v11->f0xc8_64 + 496;
                if (*(uint64_u *)v13 != v12) {
                    v14 = *(uint64_u *)v13;
                    if (v14 != sub_1402dbf50()) {
                        v15 = (struct s_1404bd6f0_37 *)v11->f0x40_64;
                        if (v15 != NULL) {
                            if (v15->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v15 + 72, &local_78);
                                v16 = *(uint32_u *)local_70;
                            } else {
                                local_78 = 0;
                                *(uint32_u *)local_70 = 16;
                                *(uint32_u *)&local_70[4] = 16;
                                v17 = sub_140324c10(0, 32, 8) /* likely */;
                                local_78 = v17;
                                v18 = *(uint32_u *)local_70;
                                if (v18 == 0) {
                                    v16 = v18;
                                } else {
                                    memcpy(v17, u"<uninitialized>", (int64_t)v18 << 1) /* likely */;
                                    v16 = *(uint32_u *)local_70;
                                }
                            }
                        } else {
                            local_78 = 0;
                            *(uint32_u *)local_70 = 5;
                            *(uint32_u *)&local_70[4] = 5;
                            v19 = sub_140324c10(v15, 10, 8) /* likely */;
                            local_78 = v19;
                            v20 = *(uint32_u *)local_70;
                            if (v20 == 0) {
                                v16 = v20;
                            } else {
                                memcpy(v19, u"None", (int64_t)v20 << 1) /* likely */;
                                v16 = *(uint32_u *)local_70;
                            }
                        }
                        v21 = v16 != 0 ? local_78 : (uint64_t)&g_141a682c0;
                        v22 = *(ptr_u *)(v11->f0xc8_64 + 496);
                        if (v22 != NULL) {
                            if (v22->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v22 + 72, &local_88);
                                v23 = *(uint32_u *)local_80;
                            } else {
                                local_88 = 0;
                                *(uint32_u *)local_80 = 16;
                                *(uint32_u *)&local_80[4] = 16;
                                v24 = sub_140324c10(0, 32, 8) /* likely */;
                                local_88 = v24;
                                v25 = *(uint32_u *)local_80;
                                if (v25 == 0) {
                                    v23 = v25;
                                } else {
                                    memcpy(v24, u"<uninitialized>", (int64_t)v25 << 1) /* likely */;
                                    v23 = *(uint32_u *)local_80;
                                }
                            }
                        } else {
                            local_88 = 0;
                            *(uint32_u *)local_80 = 5;
                            *(uint32_u *)&local_80[4] = 5;
                            v26 = sub_140324c10(v22, 10, 8) /* likely */;
                            local_88 = v26;
                            v27 = *(uint32_u *)local_80;
                            if (v27 == 0) {
                                v23 = v27;
                            } else {
                                memcpy(v26, u"None", (int64_t)v27 << 1) /* likely */;
                                v23 = *(uint32_u *)local_80;
                            }
                        }
                        v28 = v23 != 0 ? local_88 : (uint64_t)&g_141a682c0;
                        v29 = (struct s_1404bd6f0_36 *)v11->f0xc8_64;
                        if (v29 != NULL) {
                            if (v29->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v29 + 72, &local_98);
                                v30 = *(uint32_u *)local_90;
                            } else {
                                local_98 = 0;
                                *(uint32_u *)local_90 = 16;
                                *(uint32_u *)&local_90[4] = 16;
                                v31 = sub_140324c10(0, 32, 8) /* likely */;
                                local_98 = v31;
                                v32 = *(uint32_u *)local_90;
                                if (v32 == 0) {
                                    v30 = v32;
                                } else {
                                    memcpy(v31, u"<uninitialized>", (int64_t)v32 << 1) /* likely */;
                                    v30 = *(uint32_u *)local_90;
                                }
                            }
                        } else {
                            local_98 = 0;
                            *(uint32_u *)local_90 = 5;
                            *(uint32_u *)&local_90[4] = 5;
                            v33 = sub_140324c10(v29, 10, 8) /* likely */;
                            local_98 = v33;
                            v34 = *(uint32_u *)local_90;
                            if (v34 == 0) {
                                v30 = v34;
                            } else {
                                memcpy(v33, u"None", (int64_t)v34 << 1) /* likely */;
                                v30 = *(uint32_u *)local_90;
                            }
                        }
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FJsonStructReader - [Not Supported] %s was declared using 'within (%s)' when deserializing %s.", v30 != 0 ? local_98 : (uint64_t)&g_141a682c0, v28, v21) /* likely */;
                        *(uint64_u *)local_90 = 0;
                        v35 = local_98;
                        if (v35 != 0) {
                            sub_140324820(v35) /* likely */;
                            local_98 = 0;
                        }
                        *(uint64_u *)local_80 = 0;
                        v36 = local_88;
                        if (v36 != 0) {
                            sub_140324820(v36) /* likely */;
                            local_88 = 0;
                        }
                        *(uint64_u *)local_70 = 0;
                        v37 = local_78;
                        goto L_b63;
                    }
                }
                v38 = sub_1404b3770(a1);
                v39 = *(ptr_u *)v38;
                if (v39 == NULL) {
                    v39 = (struct s_1404bd6f0_39 *)VCALL(a1, 17)(a1) /* likely */;
                    *(ptr_u *)v38 = v39;
                    if (v39 == NULL) {
                        v40 = (struct s_1404bd6f0_36 *)v11->f0xc8_64;
                        if ((v40->f0x190_8 & 1) == 0) {
                            shadow_0 = 0;
                            v41 = (struct s_1403b9410_1 *)sub_1403ada40();
                            v39 = (struct s_1404bd6f0_39 *)sub_1403b9410(v40, v41, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                            *(ptr_u *)v38 = v39;
                            if (v39 != NULL) goto L_b70;
                        }
                        if ((*(uint8_t *)(v11->f0xc8_64 + 400) & 1) == 0) {
                            sub_1403ad960(v11, &local_78, 0);
                            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FJsonStructReader - cannot write to NULL object for property %s", *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0) /* likely */;
                            *(uint64_u *)local_70 = 0;
                        } else {
                            sub_1403ad960(v11, &local_78, 0);
                            v42 = *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0;
                            v43 = (struct s_1404bd6f0_36 *)v11->f0xc8_64;
                            if (v43 != NULL) {
                                if (v43->f0x38_32 != -1) {
                                    sub_1403c4d50((void *)v43 + 72, &local_88);
                                    v44 = *(uint32_u *)local_80;
                                } else {
                                    local_88 = 0;
                                    *(uint32_u *)local_80 = 16;
                                    *(uint32_u *)&local_80[4] = 16;
                                    v45 = sub_140324c10(0, 32, 8) /* likely */;
                                    local_88 = v45;
                                    v46 = *(uint32_u *)local_80;
                                    if (v46 == 0) {
                                        v44 = v46;
                                    } else {
                                        memcpy(v45, u"<uninitialized>", (int64_t)v46 << 1) /* likely */;
                                        v44 = *(uint32_u *)local_80;
                                    }
                                }
                            } else {
                                local_88 = 0;
                                *(uint32_u *)local_80 = 5;
                                *(uint32_u *)&local_80[4] = 5;
                                v47 = sub_140324c10(v43, 10, 8) /* likely */;
                                local_88 = v47;
                                v48 = *(uint32_u *)local_80;
                                if (v48 == 0) {
                                    v44 = v48;
                                } else {
                                    memcpy(v47, u"None", (int64_t)v48 << 1) /* likely */;
                                    v44 = *(uint32_u *)local_80;
                                }
                            }
                            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FJsonStructReader - cannot instantiate object from abstract class %s for property %s", v44 != 0 ? local_88 : (uint64_t)&g_141a682c0, v42) /* likely */;
                            *(uint64_u *)local_80 = 0;
                            v49 = local_88;
                            if (v49 != 0) {
                                sub_140324820(v49) /* likely */;
                                local_88 = 0;
                            }
                            *(uint64_u *)local_70 = 0;
                        }
                        v50 = local_78;
                        if (v50 != 0) {
                            sub_140324820(v50) /* likely */;
                        }
                        *(uint32_u *)&local_48[12] = 1;
                        v51 = 0;
                        goto L_b87;
                    }
                }
            L_b70:
                *(uint64_u *)local_68 = v39->f0x50_64;
                *(ptr_u *)local_48 = v39;
                *(ptr_u *)&local_58[8] = v39;
                v51 = *(uint128_u *)local_58;
            } else {
                *(uint64_u *)local_68 = v10->f0xc8_64;
                *(uint64_u *)local_48 = sub_1404b3770(a1);
                v51 = 0;
            }
        L_b87:
            *(uint128_u *)&a1->f0x8_64 = *(uint128_u *)local_68;
            *(uint128_u *)&a1->f0x18_64 = v51;
            *(uint128_u *)&a1->f0x28_64 = *(uint128_u *)local_48;
            return 1;
        }
        if (v8 != NULL) {
            if (v8->f0x38_32 != -1) {
                sub_1403c4d50((void *)v8 + 72, &local_88);
                v52 = *(uint32_u *)local_80;
            } else {
                local_88 = 0;
                *(uint32_u *)local_80 = 16;
                *(uint32_u *)&local_80[4] = 16;
                v53 = sub_140324c10(0, 32, 8) /* likely */;
                local_88 = v53;
                v54 = *(uint32_u *)local_80;
                if (v54 == 0) {
                    v52 = v54;
                } else {
                    memcpy(v53, u"<uninitialized>", (int64_t)v54 << 1) /* likely */;
                    v52 = *(uint32_u *)local_80;
                }
            }
        } else {
            local_88 = 0;
            *(uint32_u *)local_80 = 5;
            *(uint32_u *)&local_80[4] = 5;
            v55 = sub_140324c10(v8, 10, 8) /* likely */;
            local_88 = v55;
            v56 = *(uint32_u *)local_80;
            if (v56 == 0) {
                v52 = v56;
            } else {
                memcpy(v55, u"None", (int64_t)v56 << 1) /* likely */;
                v52 = *(uint32_u *)local_80;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FJsonStructReader - cannot write object to properties of type %s", v52 != 0 ? local_88 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_80 = 0;
        v37 = local_88;
    L_b63:
        if (v37 != 0) {
            sub_140324820(v37) /* likely */;
        }
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
        a1->f0x20_64 = 0;
        a1->f0x28_64 = 0;
        a1->f0x30_32 = 0;
        a1->f0x34_32 = 1;
    } else {
        if (*(uint32_u *)v1 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"Context is invalid, skipping sub object") /* likely */;
        } else if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"Context is invalid, skipping sub object") /* likely */;
        }
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
        a1->f0x20_64 = 0;
        a1->f0x28_64 = 0;
        a1->f0x30_32 = 0;
        a1->f0x34_32 = 1;
    }
    return 1;
}
