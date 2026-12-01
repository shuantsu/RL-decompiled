/* sub_1408c5840 @ 0x1408c5840
 * 1447 bytes, 83 blocks, 407 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c58c7 sub_140396190
 *   0x1408c58ff sub_140324820
 *   0x1408c5942 sub_140900e00
 *   0x1408c5957 sub_1403c4d50
 *   0x1408c5972 sub_1403c4d50
 *   0x1408c599b sub_140396190
 *   0x1408c59a7 sub_140311750
 *   0x1408c59b6 sub_140398300
 *   0x1408c59e8 sub_140324820
 *   0x1408c59fe sub_140324820
 *   0x1408c5a14 sub_140324820
 *   0x1408c5a2a sub_140900e00
 *   0x1408c5a3f sub_1403c4d50
 *   0x1408c5a5a sub_1403c4d50
 *   0x1408c5a83 sub_140396190
 *   0x1408c5a8f sub_140311750
 *   0x1408c5a9e sub_140398300
 *   0x1408c5ad0 sub_140324820
 *   0x1408c5ae6 sub_140324820
 *   0x1408c5afc sub_140324820
 *   0x1408c5b0e sub_140900e00
 *   0x1408c5b23 sub_1403c4d50
 *   0x1408c5b3e sub_1403c4d50
 *   0x1408c5b67 sub_140396190
 *   0x1408c5b73 sub_140311750
 *   0x1408c5b82 sub_140398300
 *   0x1408c5bb4 sub_140324820
 *   0x1408c5bca sub_140324820
 *   0x1408c5be0 sub_140324820
 *   0x1408c5c03 sub_140396190
 *   0x1408c5c43 sub_140324820
 *   0x1408c5c60 sub_140396190
 *   0x1408c5c98 sub_140324820
 *   0x1408c5cb6 sub_140396190
 *   0x1408c5ce4 sub_1402d7bd0
 *   0x1408c5d02 sub_140324c10
 *   0x1408c5d49 sub_1402d7bd0
 *   0x1408c5d67 sub_140324c10
 *   0x1408c5d89 memcpy (import)
 *   0x1408c5d9c sub_1403e43f0
 *   0x1408c5db3 sub_140324820
 *   0x1408c5dc1 sub_140324820
 * structure: 36 ifs, 0 switches, 0 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cd4590 u"UnrealEd"
 *   0x141cd45a8 "InvalidSkeletalMesh"
 *   0x141cd45c0 u"UnrealEd"
 *   0x141cd45d8 "InvalidAnimSequence"
 *   0x141cd45f0 u"UnrealEd"
 *   0x141cd4608 "AnimNotify_Trails_MissingSocketNames"
 *   0x141cd4630 u"UnrealEd"
 *   0x141cd4648 "AnimNotify_Trails_MissingSocketOnSkelMesh"
 *   0x141cd4678 u"UnrealEd"
 *   0x141cd4690 "AnimNotify_Trails_MissingSocketOnSkelMesh"
 *   0x141cd46c0 u"UnrealEd"
 *   0x141cd46d8 "AnimNotify_Trails_MissingSocketOnSkelMesh"
 *   0x141cd4708 u"UnrealEd"
 *   0x141cd4720 "AnimNotify_Trails_SkippingError"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_1408c5840(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408c5840_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1408c5840_32 * */
    uint8_t _pad_0x90[192];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5840_1) == 344, "");

struct class_141cdac60; /* likely: a class, its layout is in types.h; fields used here: f0x7c_64, f0x84_64, f0x8c_64 */

struct s_1408c5840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140900e00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5840_32) == 648, "");

struct s_140900e00_0; /* likely: accessed elsewhere (types.h) */

struct s_1408c5840_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5840_33) == 16, "");

struct s_140900e00_16; /* likely: accessed elsewhere (types.h) */

struct s_1408c5840_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5840_34) == 12, "");

struct s_1408c5840_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5840_35) == 8, "");

struct s_1408c5840_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5840_36) == 12, "");

struct s_1408c5840_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5840_37) == 8, "");

struct s_1408c5840_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5840_38) == 12, "");

struct s_1408c5840_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5840_39) == 8, "");

struct s_1408c5840_40 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5840_40) == 16, "");

struct s_1408c5840_41 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5840_41) == 16, "");

// 0x1408c5840 sub_1408c5840 (1447 bytes)
// likely: the result (heuristic)
int32_t sub_1408c5840(struct class_141cdac60 *a1, struct s_1408c5840_1 *a2)
{
    uint64_t v1, v8, v10, v12, v13, v14, v17, v19, v20, v21, v23, v25, v26, v27, v30, v33, v38, v44, v45,
        v46;
    uint32_t v2, v7, v11, v18, v24, v29, v32, v41;
    struct s_1408c5840_32 *v3;
    struct s_140900e00_0 *v4;
    struct s_1408c5840_33 *v5;
    int32_t v6, v34, v35, v36, v39, v42, v43;
    struct s_1408c5840_34 *v9;
    struct s_140900e00_0 *v15;
    struct s_1408c5840_36 *v16;
    struct s_1408c5840_38 *v22;
    struct s_1408c5840_40 *v28;
    struct s_1408c5840_41 *v31;
    void *v37;
    bool v40;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    if (a2 == NULL) {
        v1 = 0;
        v2 = 1;
    } else {
        v3 = (struct s_1408c5840_32 *)a2->f0x88_64;
        if (v3 != NULL) {
            v4 = (struct s_140900e00_0 *)v3->f0x280_64;
            shadow_1 = (uint64_t)v4;
            if (v4 != NULL) {
                if (a2->f0x150_64 == 0) {
                    v5 = (struct s_1408c5840_33 *)sub_140396190(&local_48, "InvalidAnimSequence", u"UnrealEd", 0);
                    if ((void *)&local_78 == v5) {
                        v6 = 0;
                        v1 = 0;
                    } else {
                        v1 = v5->f0x0_64;
                        local_78 = v1;
                        v5->f0x0_64 = 0;
                        v7 = v5->f0x8_32;
                        *(uint32_u *)local_70 = v7;
                        *(uint32_u *)&local_70[4] = v5->f0xc_32;
                        v5->f0x8_64 = 0;
                        v6 = v7;
                    }
                    local_40 = 0;
                    v8 = local_48;
                    if (v8 != 0) {
                        sub_140324820(v8) /* likely */;
                    }
                    goto L_b54;
                }
                if (a1->f0x7c_64 != 0) {
                    if (a1->f0x8c_64 != 0) {
                        if (a1->f0x84_64 != 0) {
                            if (sub_140900e00(v4, a1->f0x7c_64) == 0) {
                                v9 = (struct s_1408c5840_34 *)sub_1403c4d50((void *)a1 + 124, &local_38);
                                if (v9->f0x8_32 == 0) {
                                    v10 = (uint64_t)&g_141a682c0;
                                } else {
                                    v10 = v9->f0x0_64;
                                }
                                sub_1403c4d50((void *)a1 + 124, &local_48);
                                sub_140398300(&local_68, sub_140311750(*(uint64_u *)sub_140396190(&local_58, "AnimNotify_Trails_MissingSocketOnSkelMesh", u"UnrealEd", 0)), v10) /* likely */;
                                v1 = local_68;
                                local_78 = v1;
                                local_68 = 0;
                                v11 = *(uint32_u *)local_60;
                                *(uint32_u *)local_70 = v11;
                                *(uint32_u *)&local_70[4] = *(uint32_u *)&local_60[4];
                                *(uint64_u *)local_60 = 0;
                                local_50 = 0;
                                v12 = local_58;
                                if (v12 != 0) {
                                    sub_140324820(v12) /* likely */;
                                    local_58 = 0;
                                }
                                local_40 = 0;
                                v13 = local_48;
                                if (v13 != 0) {
                                    sub_140324820(v13) /* likely */;
                                    local_48 = 0;
                                }
                                local_30 = 0;
                                v14 = local_38;
                                if (v14 != 0) {
                                    sub_140324820(v14) /* likely */;
                                }
                                v6 = v11;
                                goto L_b54;
                            }
                            v15 = (struct s_140900e00_0 *)shadow_1;
                            if (sub_140900e00(v15, a1->f0x8c_64) == 0) {
                                v16 = (struct s_1408c5840_36 *)sub_1403c4d50((void *)a1 + 140, &local_38);
                                if (v16->f0x8_32 == 0) {
                                    v17 = (uint64_t)&g_141a682c0;
                                } else {
                                    v17 = v16->f0x0_64;
                                }
                                sub_1403c4d50((void *)a1 + 140, &local_58);
                                sub_140398300(&local_68, sub_140311750(*(uint64_u *)sub_140396190(&local_48, "AnimNotify_Trails_MissingSocketOnSkelMesh", u"UnrealEd", 0)), v17) /* likely */;
                                v1 = local_68;
                                local_78 = v1;
                                local_68 = 0;
                                v18 = *(uint32_u *)local_60;
                                *(uint32_u *)local_70 = v18;
                                *(uint32_u *)&local_70[4] = *(uint32_u *)&local_60[4];
                                *(uint64_u *)local_60 = 0;
                                local_40 = 0;
                                v19 = local_48;
                                if (v19 != 0) {
                                    sub_140324820(v19) /* likely */;
                                    local_48 = 0;
                                }
                                local_50 = 0;
                                v20 = local_58;
                                if (v20 != 0) {
                                    sub_140324820(v20) /* likely */;
                                    local_58 = 0;
                                }
                                local_30 = 0;
                                v21 = local_38;
                                if (v21 != 0) {
                                    sub_140324820(v21) /* likely */;
                                }
                                v6 = v18;
                                goto L_b54;
                            }
                            if (sub_140900e00(v15, a1->f0x84_64) != 0) {
                                v1 = 0;
                                v2 = 1;
                                goto L_b70;
                            }
                            v22 = (struct s_1408c5840_38 *)sub_1403c4d50((void *)a1 + 132, &local_38);
                            if (v22->f0x8_32 == 0) {
                                v23 = (uint64_t)&g_141a682c0;
                            } else {
                                v23 = v22->f0x0_64;
                            }
                            sub_1403c4d50((void *)a1 + 132, &local_58);
                            sub_140398300(&local_68, sub_140311750(*(uint64_u *)sub_140396190(&local_48, "AnimNotify_Trails_MissingSocketOnSkelMesh", u"UnrealEd", 0)), v23) /* likely */;
                            v1 = local_68;
                            local_78 = v1;
                            local_68 = 0;
                            v24 = *(uint32_u *)local_60;
                            *(uint32_u *)local_70 = v24;
                            *(uint32_u *)&local_70[4] = *(uint32_u *)&local_60[4];
                            *(uint64_u *)local_60 = 0;
                            local_40 = 0;
                            v25 = local_48;
                            if (v25 != 0) {
                                sub_140324820(v25) /* likely */;
                                local_48 = 0;
                            }
                            local_50 = 0;
                            v26 = local_58;
                            if (v26 != 0) {
                                sub_140324820(v26) /* likely */;
                                local_58 = 0;
                            }
                            local_30 = 0;
                            v27 = local_38;
                            if (v27 != 0) {
                                sub_140324820(v27) /* likely */;
                            }
                            v6 = v24;
                            goto L_b54;
                        }
                    }
                }
                v28 = (struct s_1408c5840_40 *)sub_140396190(&local_38, "AnimNotify_Trails_MissingSocketNames", u"UnrealEd", 0);
                if ((void *)&local_78 == v28) {
                    v6 = 0;
                    v1 = 0;
                } else {
                    v1 = v28->f0x0_64;
                    local_78 = v1;
                    v28->f0x0_64 = 0;
                    v29 = v28->f0x8_32;
                    *(uint32_u *)local_70 = v29;
                    *(uint32_u *)&local_70[4] = v28->f0xc_32;
                    v28->f0x8_64 = 0;
                    v6 = v29;
                }
                local_30 = 0;
                v30 = local_38;
                if (v30 != 0) {
                    sub_140324820(v30) /* likely */;
                }
                goto L_b54;
            }
        }
        v31 = (struct s_1408c5840_41 *)sub_140396190(&local_38, "InvalidSkeletalMesh", u"UnrealEd", 0);
        if ((void *)&local_78 == v31) {
            v6 = 0;
            v1 = 0;
        } else {
            v1 = v31->f0x0_64;
            local_78 = v1;
            v31->f0x0_64 = 0;
            v32 = v31->f0x8_32;
            *(uint32_u *)local_70 = v32;
            *(uint32_u *)&local_70[4] = v31->f0xc_32;
            v31->f0x8_64 = 0;
            v6 = v32;
        }
        local_30 = 0;
        v33 = local_38;
        if (v33 != 0) {
            sub_140324820(v33) /* likely */;
        }
    L_b54:
        sub_140396190(&local_68, "AnimNotify_Trails_SkippingError", u"UnrealEd", 0);
        v34 = *(uint32_u *)local_60;
        v35 = -(int32_t)(v34 != 0) + (v34 + 2);
        *(uint32_u *)local_60 = v35;
        v36 = *(uint32_u *)&local_60[4];
        if (v35 <= v36) {
            v37 = (void *)local_68;
        } else {
            v38 = sub_1402d7bd0((uint32_t)v35, (uint32_t)v36, 2);
            *(uint32_u *)&local_60[4] = v38;
            v37 = (void *)local_68;
            if (v37 != NULL || (int32_t)v38 >= 1) {
                v37 = (void *)sub_140324c10(v37, (uint32_t)(v38 << 1), 8) /* likely */;
                local_68 = (uint64_t)v37;
            }
        }
        *(uint32_u *)(v37 + ((int64_t)(v34 == 0 ? v34 : v34 - 1) << 1)) = 10;
        if (v6 != 0) {
            v39 = *(uint32_u *)local_60;
            v40 = v39 == 0;
            if (v40) {
                v41 = v6;
            } else {
                v41 = v6 - 1;
            }
            v42 = v41 + v39;
            *(uint32_u *)local_60 = v42;
            v43 = *(uint32_u *)&local_60[4];
            if (v42 <= v43) {
                v44 = local_68;
            } else {
                v45 = sub_1402d7bd0((uint32_t)v42, (uint32_t)v43, 2);
                *(uint32_u *)&local_60[4] = v45;
                v44 = local_68;
                if (v44 != 0 || (int32_t)v45 >= 1) {
                    v44 = sub_140324c10(v44, (uint32_t)(v45 << 1), 8) /* likely */;
                    local_68 = v44;
                }
            }
            memcpy(v44 + ((int64_t)(v40 ? v39 : v39 - 1) << 1), v1, (int64_t)v6 << 1) /* likely */;
        }
        sub_1403e43f0(0, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_60 = 0;
        v46 = local_68;
        if (v46 == 0) {
            v2 = 0;
        } else {
            sub_140324820(v46) /* likely */;
            v2 = 0;
        }
    }
L_b70:
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    return v2;
}
