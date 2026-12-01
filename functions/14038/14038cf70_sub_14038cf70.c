/* sub_14038cf70 @ 0x14038cf70
 * 1907 bytes, 109 blocks, 511 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ba050
 * calls:
 *   0x14038cfb5 sub_14038d6f0
 *   0x14038d04b sub_14038d6f0
 *   0x14038d06f sub_140395de0
 *   0x14038d0af sub_1402d7bd0
 *   0x14038d0d3 sub_140324c10
 *   0x14038d0f6 memcpy (import)
 *   0x14038d115 sub_140324820
 *   0x14038d122 sub_14037d360
 *   0x14038d12a sub_140376ac0
 *   0x14038d14c (indirect)
 *   0x14038d181 sub_1403a6150
 *   0x14038d1ab sub_1403475e0
 *   0x14038d1ce sub_140395de0
 *   0x14038d206 sub_1402d7bd0
 *   0x14038d223 sub_140324c10
 *   0x14038d240 memcpy (import)
 *   0x14038d256 sub_140324820
 *   0x14038d277 (indirect)
 *   0x14038d319 sub_1403844d0
 *   0x14038d336 sub_1403c4d50
 *   0x14038d360 sub_1403963c0
 *   0x14038d377 sub_140324820
 *   0x14038d38e sub_140324820
 *   0x14038d39e sub_1403844d0
 *   0x14038d3ba sub_1403c4d50
 *   0x14038d3d8 sub_1403844d0
 *   0x14038d3f4 sub_1403c4d50
 *   0x14038d419 sub_140395de0
 *   0x14038d428 sub_1403117d0
 *   0x14038d436 sub_1403a5030
 *   0x14038d44d sub_140324820
 *   0x14038d464 sub_140324820
 *   0x14038d47a sub_140324820
 *   0x14038d490 sub_140324820
 *   0x14038d4af sub_1403c4d50
 *   0x14038d4cf sub_140376ba0
 *   0x14038d4e8 sub_140324820
 *   0x14038d4fe sub_1403c4d50
 *   0x14038d522 sub_1403116f0
 *   0x14038d53f sub_140324820
 *   0x14038d587 sub_140324c10
 *   0x14038d5aa memcpy (import)
 *   0x14038d5d8 sub_140324c10
 *   0x14038d5fb memcpy (import)
 *   0x14038d60b sub_1403c4d50
 *   0x14038d634 sub_1403844d0
 *   0x14038d65b sub_140398300
 *   0x14038d672 sub_1403dfc30
 *   0x14038d687 sub_140324820
 *   0x14038d69d sub_140324820
 *   0x14038d6b5 sub_140324820
 *   0x14038d6c9 sub_140324820
 * structure: 48 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b63f10 u"UnrealEd"
 *   0x141b63f28 u"LoadWarningSuffix_redirection"
 *   0x141b63f68 u"UnrealEd"
 *   0x141b63f80 u"LoadWarningSuffix_circularredirection"
 *   0x141b63fd0 u"Failed import: %s %s (file %s)"
 *   0x141b64010 u"Core"
 *   0x141b64020 u"FailedImport"
 *   0x141b64040 u"%s%s in %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x142471e90 g_142471e90 read|write 4
 * interface:
 *   signature: void sub_14038cf70(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14038cf70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14038cf70_48 * */
    uint8_t _pad_0x68[232];
    uint64_t f0x150_64; /* pointer */
    uint8_t _pad_0x158[152];
    uint64_t f0x1f0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cf70_0) == 504, "");

struct s_14038cf70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cf70_32) == 12, "");

struct s_140376ac0_0; /* likely: accessed elsewhere (types.h) */

struct s_14038cf70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14038cf70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cf70_33) == 104, "");

struct s_14038cf70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64; /* struct s_14038cf70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cf70_34) == 88, "");

struct s_14038cf70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cf70_35) == 60, "");

struct s_14038cf70_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cf70_36) == 8, "");

struct s_14038cf70_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cf70_37) == 12, "");

struct s_14038cf70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cf70_38) == 52, "");

struct s_14038cf70_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cf70_39) == 476, "");

struct s_14038cf70_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cf70_40) == 12, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_14038cf70_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cf70_41) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14038cf70_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cf70_42) == 12, "");

struct s_14038cf70_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cf70_43) == 12, "");

struct s_14038cf70_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cf70_44) == 12, "");

struct s_14038cf70_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cf70_45) == 8, "");

struct s_14038cf70_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cf70_46) == 12, "");

struct s_14038cf70_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cf70_47) == 12, "");

struct s_14038cf70_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cf70_48) == 60, "");

struct s_14038cf70_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cf70_49) == 12, "");

// 0x14038cf70 sub_14038cf70 (1907 bytes)
// likely: that there is no result (heuristic)
void sub_14038cf70(struct s_14038cf70_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v4, v19, v20, v27, v32, v33, v36, v37, v40, v43, v45, v47, v49, v50, v51, v52, v54,
        v57, v59, v60, v61, v63, v65, v66, v67, v68, v69;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v25, *v35, *v39;
    uint8_t v10;
    int64_t v11;
    struct s_14038cf70_32 *v12;
    uint32_t v13, v16, v29, v42, v55;
    int32_t v14, v15, v18, v31, v44, v46;
    bool v17, v30;
    struct s_14038cf70_33 *v21;
    struct s_14038cf70_34 *v22;
    struct s_14038cf70_35 *v23;
    struct s_14038cf70_36 *v24;
    struct s_14038cf70_38 *v26;
    struct s_14038cf70_37 *v28;
    struct s_14038cf70_46 *v34;
    struct s_14038cf70_47 *v38;
    struct s_14038cf70_48 *v41;
    struct s_14038cf70_49 *v48;
    struct s_14038cf70_39 *v53;
    struct s_14038cf70_40 *v56;
    struct s_14038cf70_41 *v58;
    struct s_14038cf70_42 *v62;
    struct s_14038cf70_43 *v64;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[32];
    uint128_t local_68;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_0 = 0;
    v1 = (int64_t)a2 * 56 + a1->f0x150_64;
    local_c8 = 0;
    *(uint64_u *)local_c0 = 0;
    v2 = (uint32_t)a2;
    shadow_2 = (uint32_t)sub_14038d6f0(a1, v2, &local_c8) /* likely */;
    v3 = (void *)(v1 + 40);
    if (*(uint64_u *)v3 == 0) {
        v4 = local_c8;
    } else {
        v5 = (void *)(v1 + 48);
        if (*(uint32_u *)v5 != -1) {
            v4 = local_c8;
        } else {
            v6 = (void *)(v1 + 32);
            if (*(uint64_u *)v6 != 0) {
                v4 = local_c8;
            } else if (*(uint32_u *)(v1 + 8) == 0) {
                v4 = local_c8;
            } else if (*(uint64_u *)v1 == 165) {
                v4 = local_c8;
            } else {
                *(uint128_u *)local_88 = *(uint128_u *)v1;
                v7 = (void *)(v1 + 16);
                *(uint128_u *)&local_88[16] = *(uint128_u *)v7;
                local_68 = *(uint128_u *)v6;
                local_58 = *(uint64_u *)v5;
                local_b8 = 165;
                v8 = (void *)(v1 + 20);
                shadow_3 = (uint64_t)v8;
                *(uint64_u *)v8 = local_b8;
                local_b8 = 20;
                v9 = (void *)(v1 + 12);
                local_e8 = (uint64_t)v9;
                *(uint64_u *)v9 = local_b8;
                sub_14038d6f0(a1, v2, &local_c8) /* likely */;
                if (*(uint32_u *)v5 == -1) {
                    v10 = 0;
                    v11 = *(uint32_u *)local_c0;
                    v4 = local_c8;
                } else {
                    v12 = (struct s_14038cf70_32 *)sub_140395de0(&local_d8, u"LoadWarningSuffix_redirection", u"UnrealEd", 0);
                    v13 = v12->f0x8_32;
                    v14 = *(uint32_u *)local_c0;
                    v15 = *(uint32_u *)&local_c0[4];
                    if (v13 == 0) {
                        v11 = (uint32_t)v14;
                        v16 = v15;
                        v4 = local_c8;
                    } else {
                        v17 = v14 == 0;
                        v18 = v14 + (v17 ? v13 : v13 - 1);
                        *(uint32_u *)local_c0 = v18;
                        if (v18 <= v15) {
                            v4 = local_c8;
                            v16 = v15;
                        } else {
                            v19 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v15, 2);
                            v16 = v19;
                            *(uint32_u *)&local_c0[4] = v19;
                            v4 = local_c8;
                            if (v4 != 0 || (int32_t)v19 >= 1) {
                                v4 = sub_140324c10(v4, (uint32_t)(v19 << 1), 8) /* likely */;
                                local_c8 = v4;
                            }
                        }
                        memcpy(v4 + ((int64_t)(v17 ? v14 : v14 - 1) << 1), v12->f0x0_64, (int64_t)(int32_t)v12->f0x8_32 << 1) /* likely */;
                        v11 = (uint32_t)v18;
                    }
                    local_d0 = 0;
                    v20 = local_d8;
                    if (v20 != 0) {
                        sub_140324820(v20) /* likely */;
                    }
                    v21 = (struct s_14038cf70_33 *)sub_140376ac0(sub_14037d360(*(uint64_u *)v3, *(uint32_u *)v5) /* likely */);
                    if (v21 == NULL) {
                        v10 = shadow_0;
                    } else {
                        VCALL(&a1->f0x1f0_64, 5)((void *)a1 + 496, v21) /* likely */;
                        v22 = (struct s_14038cf70_34 *)v21->f0x60_64;
                        if (v22 == NULL) {
                            v10 = shadow_0;
                        } else {
                            v23 = (struct s_14038cf70_35 *)v22->f0x50_64;
                            if (v23->f0x38_32 == -1) {
                                v24 = (struct s_14038cf70_36 *)sub_1403a6150(&local_b8, u"<uninitialized>", 1);
                            } else {
                                v24 = (void *)v23 + 72;
                            }
                            if (v24->f0x0_64 == *(uint64_u *)&local_88[20] || (v22->f0x10_32 >> 9) & 1) {
                                v25 = *(ptr_u *)&g_1423b8df0;
                                VCALL(v25, 3)(v25, 35, (void *)a1 + 464, v21) /* likely */;
                                *(uint64_u *)v6 = v21->f0x60_64;
                                *(uint32_u *)&g_142471e90 = *(uint32_u *)&g_142471e90 + 1;
                                *(uint64_u *)v8 = *(uint64_u *)&local_88[20];
                                *(uint64_u *)v9 = *(uint64_u *)&local_88[12];
                                v26 = *(ptr_u *)v6;
                                *(uint32_u *)v5 = v26->f0x30_32;
                                *(uint64_u *)v3 = v26->f0x28_64;
                                goto L_b104;
                            }
                            v27 = *(uint64_u *)(v21->f0x60_64 + 80);
                            if (v27 != sub_1403475e0()) {
                                v10 = shadow_0;
                            } else {
                                v28 = (struct s_14038cf70_37 *)sub_140395de0(&local_d8, u"LoadWarningSuffix_circularredirection", u"UnrealEd", 0);
                                v29 = v28->f0x8_32;
                                if (v29 != 0) {
                                    v30 = (uint32_t)v11 == 0;
                                    v31 = (uint32_t)v11 + (v30 ? v29 : v29 - 1);
                                    *(uint32_u *)local_c0 = v31;
                                    if (v31 > (int32_t)v16) {
                                        v32 = sub_1402d7bd0((uint32_t)v31, v16, 2);
                                        *(uint32_u *)&local_c0[4] = v32;
                                        if (v4 != 0 || (int32_t)v32 >= 1) {
                                            v4 = sub_140324c10(v4, (uint32_t)(v32 << 1), 8) /* likely */;
                                            local_c8 = v4;
                                        }
                                    }
                                    memcpy(v4 + ((int64_t)(int32_t)(v30 ? (uint32_t)v11 : (uint32_t)(v11 - 1)) << 1), v28->f0x0_64, (int64_t)(int32_t)v28->f0x8_32 << 1) /* likely */;
                                    v11 = (uint32_t)v31;
                                }
                                local_d0 = 0;
                                v33 = local_d8;
                                if (v33 != 0) {
                                    sub_140324820(v33) /* likely */;
                                }
                                v10 = shadow_0;
                            }
                        }
                    }
                }
                *(uint128_u *)v1 = *(uint128_u *)local_88;
                *(uint128_u *)v7 = *(uint128_u *)&local_88[16];
                *(uint128_u *)v6 = local_68;
                *(uint64_u *)v5 = local_58;
                if (shadow_2 == 0) {
                    v34 = (struct s_14038cf70_46 *)sub_1403c4d50(local_e8, &local_d8);
                    if (v34->f0x8_32 == 0) {
                        v35 = (void *)&g_141a682c0;
                    } else {
                        v35 = (void *)v34->f0x0_64;
                    }
                    v36 = sub_140376ba0(0, v35, 0);
                    local_d0 = 0;
                    v37 = local_d8;
                    if (v37 != 0) {
                        sub_140324820(v37) /* likely */;
                        local_d8 = 0;
                    }
                    if (v36 != 0) {
                        v38 = (struct s_14038cf70_47 *)sub_1403c4d50(&local_88[20], &local_a8);
                        shadow_0 = 1;
                        if (v38->f0x8_32 == 0) {
                            v39 = (void *)&g_141a682c0;
                        } else {
                            v39 = (void *)v38->f0x0_64;
                        }
                        sub_1403116f0(v36, v39, 0);
                        v10 = 1;
                    }
                    if ((v10 & 1) != 0) {
                        local_a0 = 0;
                        v40 = local_a8;
                        if (v40 != 0) {
                            sub_140324820(v40) /* likely */;
                        }
                    }
                    if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423b8e18 != 0) goto L_b104;
                    v41 = (struct s_14038cf70_48 *)a1->f0x60_64;
                    if (v41 != NULL) {
                        if (v41->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v41 + 72, &local_e8);
                            v42 = *(uint32_u *)local_e0;
                        } else {
                            local_e8 = 0;
                            *(uint32_u *)local_e0 = 16;
                            *(uint32_u *)&local_e0[4] = 16;
                            v43 = sub_140324c10(0, 32, 8) /* likely */;
                            local_e8 = v43;
                            v44 = *(uint32_u *)local_e0;
                            if (v44 == 0) {
                                v42 = v44;
                            } else {
                                memcpy(v43, u"<uninitialized>", (int64_t)v44 << 1) /* likely */;
                                v42 = *(uint32_u *)local_e0;
                            }
                        }
                    } else {
                        local_e8 = 0;
                        *(uint32_u *)local_e0 = 5;
                        *(uint32_u *)&local_e0[4] = 5;
                        v45 = sub_140324c10(v41, 10, 8) /* likely */;
                        local_e8 = v45;
                        v46 = *(uint32_u *)local_e0;
                        if (v46 == 0) {
                            v42 = v46;
                        } else {
                            memcpy(v45, u"None", (int64_t)v46 << 1) /* likely */;
                            v42 = *(uint32_u *)local_e0;
                        }
                    }
                    v47 = v42 != 0 ? local_e8 : (uint64_t)&g_141a682c0;
                    v48 = (struct s_14038cf70_49 *)sub_1403844d0(a1, &local_d8, shadow_1);
                    if (v48->f0x8_32 == 0) {
                        v49 = (uint64_t)&g_141a682c0;
                    } else {
                        v49 = v48->f0x0_64;
                    }
                    sub_140398300(&local_b8, u"%s%s in %s", v49, (uint32_t)v11 != 0 ? v4 : (uint64_t)&g_141a682c0, v47) /* likely */;
                    sub_1403dfc30(1, *(uint32_u *)local_b0 != 0 ? local_b8 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_b0 = 0;
                    v50 = local_b8;
                    if (v50 != 0) {
                        sub_140324820(v50) /* likely */;
                        local_b8 = 0;
                    }
                    local_d0 = 0;
                    v51 = local_d8;
                    if (v51 != 0) {
                        sub_140324820(v51) /* likely */;
                        local_d8 = 0;
                    }
                    *(uint64_u *)local_e0 = 0;
                    v52 = local_e8;
                } else {
                    v53 = *(ptr_u *)v3;
                    if (v53->f0x1d8_32 == 0) {
                        v54 = (uint64_t)&g_141a682c0;
                    } else {
                        v54 = v53->f0x1d0_64;
                    }
                    v55 = shadow_1;
                    v56 = (struct s_14038cf70_40 *)sub_1403844d0(a1, &local_d8, v55);
                    if (v56->f0x8_32 == 0) {
                        v57 = (uint64_t)&g_141a682c0;
                    } else {
                        v57 = v56->f0x0_64;
                    }
                    v58 = (struct s_14038cf70_41 *)sub_1403c4d50(shadow_3, &local_e8);
                    if (v58->f0x8_32 == 0) {
                        v59 = (uint64_t)&g_141a682c0;
                    } else {
                        v59 = v58->f0x0_64;
                    }
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Failed import: %s %s (file %s)", v59, v57, v54) /* likely */;
                    *(uint64_u *)local_e0 = 0;
                    v60 = local_e8;
                    if (v60 != 0) {
                        sub_140324820(v60) /* likely */;
                        local_e8 = 0;
                    }
                    local_d0 = 0;
                    v61 = local_d8;
                    if (v61 != 0) {
                        sub_140324820(v61) /* likely */;
                    }
                    v62 = (struct s_14038cf70_42 *)sub_1403844d0(a1, &local_a8, v55);
                    if (v62->f0x8_32 == 0) {
                        v63 = (uint64_t)&g_141a682c0;
                    } else {
                        v63 = v62->f0x0_64;
                    }
                    v64 = (struct s_14038cf70_43 *)sub_1403c4d50(shadow_3, &local_d8);
                    if (v64->f0x8_32 == 0) {
                        v65 = (uint64_t)&g_141a682c0;
                    } else {
                        v65 = v64->f0x0_64;
                    }
                    (void)(*(uint32_u *)(sub_1403844d0(a1, &local_98, v55) + 8) == 0);
                    sub_1403c4d50(shadow_3, &local_b8);
                    sub_1403a5030(sub_1403117d0(*(uint64_u *)sub_140395de0(&local_e8, u"FailedImport", u"Core", 0)), v65, v63) /* likely */;
                    *(uint64_u *)local_e0 = 0;
                    v66 = local_e8;
                    if (v66 != 0) {
                        sub_140324820(v66) /* likely */;
                        local_e8 = 0;
                    }
                    *(uint64_u *)local_b0 = 0;
                    v67 = local_b8;
                    if (v67 != 0) {
                        sub_140324820(v67) /* likely */;
                        local_b8 = 0;
                    }
                    local_90 = 0;
                    v68 = local_98;
                    if (v68 != 0) {
                        sub_140324820(v68) /* likely */;
                        local_98 = 0;
                    }
                    local_d0 = 0;
                    v69 = local_d8;
                    if (v69 != 0) {
                        sub_140324820(v69) /* likely */;
                        local_d8 = 0;
                    }
                    local_a0 = 0;
                    v52 = local_a8;
                }
                if (v52 != 0) {
                    sub_140324820(v52) /* likely */;
                }
            }
        }
    }
L_b104:
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
