/* sub_14085b9f0 @ 0x14085b9f0
 * 1905 bytes, 102 blocks, 474 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085ba3a sub_140876610
 *   0x14085ba72 sub_1405b6500
 *   0x14085ba7e sub_1405ba910
 *   0x14085bad2 sub_1402d7bd0
 *   0x14085baf5 sub_140324c10
 *   0x14085bb35 sub_14094d1d0
 *   0x14085bb56 (indirect)
 *   0x14085bb6d sub_140877290
 *   0x14085bb7f sub_1406ce4c0
 *   0x14085bbd8 sub_140324c10
 *   0x14085bbfd memcpy (import)
 *   0x14085bc2e sub_1402d7bd0
 *   0x14085bc51 sub_140324c10
 *   0x14085bc76 sub_1403c4d50
 *   0x14085bcb5 sub_140324c10
 *   0x14085bcd6 memcpy (import)
 *   0x14085bd06 sub_140324c10
 *   0x14085bd27 memcpy (import)
 *   0x14085bd36 sub_1403c4d50
 *   0x14085bd59 sub_140893760
 *   0x14085bd6e sub_140324820
 *   0x14085bd84 sub_140324820
 *   0x14085bdf3 sub_1403a9c70
 *   0x14085be05 (indirect)
 *   0x14085be4e sub_1405b61e0
 *   0x14085be5a sub_1405ba710
 *   0x14085be9b sub_140877290
 *   0x14085beb0 sub_1406ce4c0
 *   0x14085befd sub_140324c10
 *   0x14085bf1e memcpy (import)
 *   0x14085bf32 sub_1403c4d50
 *   0x14085bf71 sub_140324c10
 *   0x14085bf92 memcpy (import)
 *   0x14085bfbe sub_140324c10
 *   0x14085bfdf memcpy (import)
 *   0x14085bfee sub_1403c4d50
 *   0x14085c011 sub_140893760
 *   0x14085c028 sub_140324820
 *   0x14085c042 sub_140324820
 *   0x14085c054 sub_14094d1d0
 *   0x14085c076 (indirect)
 *   0x14085c0ea sub_1403a9c70
 *   0x14085c0fc (indirect)
 *   0x14085c131 sub_140324820
 *   0x14085c140 sub_140324820
 * structure: 58 ifs, 0 switches, 8 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cb2418 u"Target"
 *   0x141cb2430 u"- playing sound %s on target %s"
 *   0x141cb2470 u"- playing sound %s on target %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f7dd8 g_1424f7dd8 read|write 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fbf48 g_1424fbf48 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14085b9f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14085b9f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14085b9f0_37 * */
    uint8_t _pad_0x58[288];
    uint64_t f0x178_64; /* struct s_14085b9f0_38 * */
    uint8_t _pad_0x180[4];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[4];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[4];
    uint32_t f0x194_32;
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b9f0_0) == 412, "");

struct s_14085b9f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14085b9f0_33 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b9f0_32) == 648, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14085b9f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085b9f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b9f0_33) == 136, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14085b9f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_14085b9f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b9f0_34) == 1608, "");

struct s_14085b9f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_14085b9f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b9f0_35) == 672, "");

struct s_14085b9f0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b9f0_36) == 60, "");

struct s_14085b9f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085b9f0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b9f0_37) == 136, "");

struct s_14085b9f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b9f0_38) == 60, "");

struct s_14085b9f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_14085b9f0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b9f0_39) == 88, "");

struct s_14085b9f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085b9f0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b9f0_40) == 136, "");

struct s_14085b9f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_14085b9f0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b9f0_41) == 1608, "");

struct s_14085b9f0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_14085b9f0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b9f0_42) == 672, "");

struct s_14085b9f0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b9f0_43) == 8, "");

// 0x14085b9f0 sub_14085b9f0 (1905 bytes)
// likely: that there is no result (heuristic)
void sub_14085b9f0(struct s_14085b9f0_0 *a1)
{
    int32_t v1, v13, v16, v25, v30, v32, v47, v52, v54;
    bool v2;
    uint32_t v3, v6, v23, v28, v45, v50;
    uint64_t v4, v8, v12, v14, v17, v21, v24, v26, v29, v31, v33, v34, v35, v36, v37, v39, v43, v46, v48,
        v51, v53, v55, v56, v59, v60;
    void *v5, *v7, *v10, *v15, *v40;
    struct s_14085b9f0_32 *v9;
    struct s_14085b9f0_33 *v11;
    struct s_14085b9f0_35 *v18;
    struct s_14085b9f0_36 *v19;
    struct s_14085b9f0_0 *v20, *v42;
    struct s_14085b9f0_37 *v22, *v44;
    struct s_14085b9f0_38 *v27, *v49;
    struct s_14085b9f0_39 *v38;
    struct s_14085b9f0_40 *v41;
    struct s_14085b9f0_42 *v57;
    struct s_14085b9f0_43 *v58;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    local_88 = 0;
    local_80 = 0;
    local_7c = 0;
    sub_140876610(a1, &local_78, u"Target");
    v1 = *(uint32_u *)local_70;
    if (v1 < 1) {
        v2 = v1 == 0;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (void *)local_78;
        v3 = 0;
        v6 = 0;
        v7 = NULL;
        v8 = (uint32_t)v1;
        do {
            v9 = *(ptr_u *)*(uint64_u *)v5;
            if (v9 != NULL) {
                v10 = *(ptr_u *)&g_1424f7dd8;
                if (v10 == NULL) {
                    *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
                    sub_1405ba910();
                    v10 = *(ptr_u *)&g_1424f7dd8;
                    if (v10 == NULL) goto L_b30;
                }
                v11 = (struct s_14085b9f0_33 *)v9->f0x50_64;
                if (v11 == NULL) goto L_b9;
                while (v11 != v10) {
                    v11 = (struct s_14085b9f0_33 *)v11->f0x80_64;
                    if (v11 == NULL) goto L_b9;
                }
            L_b30:
                v12 = v9->f0x280_64;
                if (v12 != 0) {
                    v13 = v3 + 1;
                    local_80 = v13;
                    if (v13 > (int32_t)v6) {
                        v14 = sub_1402d7bd0((uint32_t)v13, v6, 8);
                        v6 = v14;
                        local_7c = v14;
                        if (v7 != NULL || (int32_t)v14 >= 1) {
                            v7 = (void *)sub_140324c10(v7, (uint32_t)(v14 << 3), 8) /* likely */;
                            local_88 = (uint64_t)v7;
                        }
                    }
                    *(uint64_u *)(v7 + ((int64_t)(int32_t)v3 << 3)) = v12;
                    v3 = v13;
                    goto continue_b14;
                }
            }
        L_b9:
            v15 = *(ptr_u *)v5;
            v16 = v3 + 1;
            local_80 = v16;
            if (v16 > (int32_t)v6) {
                v17 = sub_1402d7bd0((uint32_t)v16, v6, 8);
                v6 = v17;
                local_7c = v17;
                if (v7 != NULL || (int32_t)v17 >= 1) {
                    v7 = (void *)sub_140324c10(v7, (uint32_t)(v17 << 3), 8) /* likely */;
                    local_88 = (uint64_t)v7;
                }
            }
            *(uint64_u *)(v7 + ((int64_t)(int32_t)v3 << 3)) = *(uint64_u *)v15;
            v3 = v16;
        continue_b14:
            v5 = v5 + 8;
            v8 = v8 - 1;
        } while (v8 != 0);
        v2 = *(uint32_u *)local_70 == 0;
        a1 = (struct s_14085b9f0_0 *)shadow_0;
        v4 = local_88;
    }
    if (v2) {
        v18 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
        while (v18 != NULL) {
            v19 = (struct s_14085b9f0_36 *)VCALL(v18, 179)(v18) /* likely */;
            if (v19 == NULL) goto continue_b52;
            v20 = (struct s_14085b9f0_0 *)sub_140877290(a1);
            if (v20 == NULL) {
                if (a1 == NULL) {
                    v20 = NULL;
                } else {
                    v21 = sub_1406ce4c0();
                    if (v21 == 0) {
                        v20 = a1;
                    } else {
                        v22 = (struct s_14085b9f0_37 *)a1->f0x50_64;
                        if (v22 == NULL) {
                            v20 = NULL;
                        } else {
                            while ((uint64_t)v22 != v21) {
                                v22 = (struct s_14085b9f0_37 *)v22->f0x80_64;
                                if (v22 == NULL) {
                                    v20 = NULL;
                                    goto L_b27;
                                }
                            }
                            v20 = a1;
                        }
                    }
                }
            }
        L_b27:
            if (v19->f0x38_32 != -1) {
                sub_1403c4d50((void *)v19 + 72, &local_98);
                v23 = *(uint32_u *)local_90;
            } else {
                local_98 = 0;
                *(uint32_u *)local_90 = 16;
                *(uint32_u *)&local_90[4] = 16;
                v24 = sub_140324c10(0, 32, 8) /* likely */;
                local_98 = v24;
                v25 = *(uint32_u *)local_90;
                if (v25 == 0) {
                    v23 = v25;
                } else {
                    memcpy(v24, u"<uninitialized>", (int64_t)v25 << 1) /* likely */;
                    v23 = *(uint32_u *)local_90;
                }
            }
            v26 = v23 != 0 ? local_98 : (uint64_t)&g_141a682c0;
            v27 = (struct s_14085b9f0_38 *)a1->f0x178_64;
            if (v27 != NULL) {
                if (v27->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v27 + 72, &local_a8);
                    v28 = *(uint32_u *)local_a0;
                } else {
                    local_a8 = 0;
                    *(uint32_u *)local_a0 = 16;
                    *(uint32_u *)&local_a0[4] = 16;
                    v29 = sub_140324c10(0, 32, 8) /* likely */;
                    local_a8 = v29;
                    v30 = *(uint32_u *)local_a0;
                    if (v30 == 0) {
                        v28 = v30;
                    } else {
                        memcpy(v29, u"<uninitialized>", (int64_t)v30 << 1) /* likely */;
                        v28 = *(uint32_u *)local_a0;
                    }
                }
            } else {
                local_a8 = (uint64_t)v27;
                *(uint32_u *)local_a0 = 5;
                *(uint32_u *)&local_a0[4] = 5;
                v31 = sub_140324c10(v27, 10, 8) /* likely */;
                local_a8 = v31;
                v32 = *(uint32_u *)local_a0;
                if (v32 == 0) {
                    v28 = v32;
                } else {
                    memcpy(v31, u"None", (int64_t)v32 << 1) /* likely */;
                    v28 = *(uint32_u *)local_a0;
                }
            }
            sub_140893760(v20, u"- playing sound %s on target %s", v28 != 0 ? local_a8 : (uint64_t)&g_141a682c0, v26) /* likely */;
            *(uint64_u *)local_a0 = 0;
            v33 = local_a8;
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
                local_a8 = 0;
            }
            *(uint64_u *)local_90 = 0;
            v34 = local_98;
            if (v34 != 0) {
                sub_140324820(v34) /* likely */;
                local_98 = 0;
            }
            local_68 = a1->f0x178_64;
            local_60 = (uint64_t)v19;
            local_58 = a1->f0x194_32;
            local_54 = a1->f0x198_32;
            local_50 = a1->f0x18c_32;
            local_4c = (a1->f0x184_32 >> 1) & 1;
            local_48 = 1;
            v35 = *(uint64_u *)(v19->f0x0_64 + 536);
            ((fn_t)v35)(v19, sub_1403a9c70(v19, *(uint64_u *)&g_1424fbf48, 0), &local_68, 0) /* likely */;
        continue_b52:
            v18 = (struct s_14085b9f0_35 *)v18->f0x298_64;
        }
    } else if ((int32_t)v3 >= 1) {
        v36 = v3;
        shadow_1 = v36;
        v37 = v4;
        do {
            v38 = *(ptr_u *)v37;
            if (v38 == NULL) {
                v39 = v36;
                goto continue_b96;
            }
            if (*(uint64_u *)&g_1424f7ea8 == 0) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
                v36 = shadow_1;
            }
            v40 = *(ptr_u *)&g_1424f7ea8;
            if (v40 != NULL) {
                v41 = (struct s_14085b9f0_40 *)v38->f0x50_64;
                if (v41 == NULL) {
                    v39 = v36;
                    goto continue_b96;
                }
                while (v41 != v40) {
                    v41 = (struct s_14085b9f0_40 *)v41->f0x80_64;
                    if (v41 == NULL) {
                        v39 = v36;
                        goto continue_b96;
                    }
                }
            }
            v42 = (struct s_14085b9f0_0 *)sub_140877290(a1);
            if (v42 == NULL) {
                if (a1 == NULL) {
                    v42 = NULL;
                } else {
                    v43 = sub_1406ce4c0();
                    if (v43 == 0) {
                        v42 = a1;
                    } else {
                        v44 = (struct s_14085b9f0_37 *)a1->f0x50_64;
                        if (v44 == NULL) {
                            v42 = NULL;
                        } else {
                            while ((uint64_t)v44 != v43) {
                                v44 = (struct s_14085b9f0_37 *)v44->f0x80_64;
                                if (v44 == NULL) {
                                    v42 = NULL;
                                    goto L_b72;
                                }
                            }
                            v42 = a1;
                        }
                    }
                }
            }
        L_b72:
            if (v38->f0x38_32 != -1) {
                sub_1403c4d50((void *)v38 + 72, &local_98);
                v45 = *(uint32_u *)local_90;
            } else {
                local_98 = 0;
                *(uint32_u *)local_90 = 16;
                *(uint32_u *)&local_90[4] = 16;
                v46 = sub_140324c10(0, 32, 8) /* likely */;
                local_98 = v46;
                v47 = *(uint32_u *)local_90;
                if (v47 == 0) {
                    v45 = v47;
                } else {
                    memcpy(v46, u"<uninitialized>", (int64_t)v47 << 1) /* likely */;
                    v45 = *(uint32_u *)local_90;
                }
            }
            v48 = v45 != 0 ? local_98 : (uint64_t)&g_141a682c0;
            v49 = (struct s_14085b9f0_38 *)a1->f0x178_64;
            if (v49 != NULL) {
                if (v49->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v49 + 72, &local_a8);
                    v50 = *(uint32_u *)local_a0;
                } else {
                    local_a8 = 0;
                    *(uint32_u *)local_a0 = 16;
                    *(uint32_u *)&local_a0[4] = 16;
                    v51 = sub_140324c10(0, 32, 8) /* likely */;
                    local_a8 = v51;
                    v52 = *(uint32_u *)local_a0;
                    if (v52 == 0) {
                        v50 = v52;
                    } else {
                        memcpy(v51, u"<uninitialized>", (int64_t)v52 << 1) /* likely */;
                        v50 = *(uint32_u *)local_a0;
                    }
                }
            } else {
                local_a8 = 0;
                *(uint32_u *)local_a0 = 5;
                *(uint32_u *)&local_a0[4] = 5;
                v53 = sub_140324c10(v49, 10, 8) /* likely */;
                local_a8 = v53;
                v54 = *(uint32_u *)local_a0;
                if (v54 == 0) {
                    v50 = v54;
                } else {
                    memcpy(v53, u"None", (int64_t)v54 << 1) /* likely */;
                    v50 = *(uint32_u *)local_a0;
                }
            }
            sub_140893760(v42, u"- playing sound %s on target %s", v50 != 0 ? local_a8 : (uint64_t)&g_141a682c0, v48) /* likely */;
            *(uint64_u *)local_a0 = 0;
            v55 = local_a8;
            if (v55 != 0) {
                sub_140324820(v55) /* likely */;
                local_a8 = 0;
            }
            *(uint64_u *)local_90 = 0;
            v56 = local_98;
            if (v56 != 0) {
                sub_140324820(v56) /* likely */;
                local_98 = 0;
            }
            v57 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
            if (v57 == NULL) {
                v39 = shadow_1;
            } else {
                do {
                    v58 = (struct s_14085b9f0_43 *)VCALL(v57, 179)(v57) /* likely */;
                    if (v58 != NULL) {
                        local_68 = a1->f0x178_64;
                        local_60 = (uint64_t)v38;
                        local_58 = a1->f0x194_32;
                        local_54 = a1->f0x198_32;
                        local_50 = a1->f0x18c_32;
                        local_4c = (a1->f0x184_32 >> 1) & 1;
                        local_48 = 0;
                        v59 = *(uint64_u *)(v58->f0x0_64 + 536);
                        ((fn_t)v59)(v58, sub_1403a9c70(v58, *(uint64_u *)&g_1424fbf48, 0), &local_68, 0) /* likely */;
                    }
                    v57 = (struct s_14085b9f0_42 *)v57->f0x298_64;
                } while (v57 != NULL);
                v39 = shadow_1;
            }
        continue_b96:
            v36 = v39 - 1;
            shadow_1 = v36;
            v37 = v37 + 8;
        } while (v39 != 1);
    }
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    v60 = local_78;
    if (v60 != 0) {
        sub_140324820(v60) /* likely */;
    }
    return;
}
