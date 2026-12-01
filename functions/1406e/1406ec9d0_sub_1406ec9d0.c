/* sub_1406ec9d0 @ 0x1406ec9d0
 * 1515 bytes, 88 blocks, 381 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406eca18 _wcsicmp (import)
 *   0x1406eca9f _wcsicmp (import)
 *   0x1406ecac5 _wcsicmp (import)
 *   0x1406ecaeb _wcsicmp (import)
 *   0x1406ecb26 sub_1403c4d50
 *   0x1406ecb48 sub_1402d2f70
 *   0x1406ecb63 sub_1402d7bd0
 *   0x1406ecb81 sub_140324c10
 *   0x1406ecbc5 sub_140324820
 *   0x1406ecbf9 (indirect)
 *   0x1406ecc1d sub_1403c4d50
 *   0x1406ecc48 (indirect)
 *   0x1406ecc59 sub_140324820
 *   0x1406ecc85 sub_1403c4d50
 *   0x1406eccb6 sub_1403963c0
 *   0x1406ecccb sub_140324820
 *   0x1406eccf7 sub_1403963c0
 *   0x1406ecd11 sub_1403b0f80
 *   0x1406ecd1c sub_1403a75f0
 *   0x1406ecd3a sub_1402d7bd0
 *   0x1406ecd5d sub_140324c10
 *   0x1406ecd81 sub_1403ad9a0
 *   0x1406ecd8d sub_1403ae6f0
 *   0x1406ecdcb sub_140300bd0
 *   0x1406ecde1 sub_1403ad9a0
 *   0x1406ecded sub_1403ae6f0
 *   0x1406ece93 sub_1403a75f0
 *   0x1406ecebc sub_1402d7bd0
 *   0x1406ecedf sub_140324c10
 *   0x1406ecf45 sub_140324820
 *   0x1406ecf5e sub_140324820
 * structure: 43 ifs, 0 switches, 6 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141c78450 u"___TAILONLY___"
 *   0x141c78478 u"___TAILONLY___"
 *   0x141c784a0 u"Fully load package: %s"
 *   0x141c784d0 u"Failed to find Package %s to FullyLoad [FullyLoadType = %d, ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141c78470 g_141c78470 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423e7a08 g_1423e7a08 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: i64@rax sub_1406ec9d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406d7350_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1406ec9d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ec9d0_2) == 12, "");

struct s_1406ec9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2848];
    uint64_t f0xb20_64; /* pointer */
    uint32_t f0xb28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ec9d0_0) == 2860, "");

struct s_1406ec9d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ec9d0_32) == 12, "");

struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct s_1406ec9d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ec9d0_33) == 24, "");

struct s_1406ec9d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ec9d0_34) == 12, "");

struct s_1406ec9d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ec9d0_35) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403a75f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406ec9d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ec9d0_36) == 24, "");

struct s_1406ec9d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1406ec9d0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ec9d0_37) == 72, "");

struct s_1406ec9d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1406ec9d0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ec9d0_38) == 72, "");

struct s_1406ec9d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ec9d0_39) == 24, "");

// 0x1406ec9d0 sub_1406ec9d0 (1515 bytes)
// likely: the result (heuristic)
uint64_t sub_1406ec9d0(struct s_1406ec9d0_0 *a1, uint32_t a2, struct s_1406ec9d0_2 *a3)
{
    uint64_t v1, v3, v4, v5, v8, v9, v10, v11, v14, v22, v23, v25, v27, v29, v30, v31, v32, v34, v35,
        v42, v44, v46, v47, v54, v57, v61, v62, v65;
    int32_t v2, v13, v17, v19, v20, v38, v39, v41, v48, v50, v51, v52, v53, v58, v59, v60, v63, v66, v67;
    uint8_t v6;
    struct s_1406ec9d0_39 *v7;
    void *v12, *v15, *v21, *v37, *v40, *v43, *v45, *v49;
    struct s_1406ec9d0_32 *v16;
    uint32_t v18, v24;
    struct class_141b6a350 *v26;
    struct s_1406ec9d0_34 *v28;
    struct s_1406ec9d0_35 *v33;
    struct s_1403a75f0_0 *v36;
    struct s_1406ec9d0_37 *v55;
    struct s_1406ec9d0_38 *v56;
    struct s_1406ec9d0_36 *v64;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    if (a3->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a3->f0x0_64;
    }
    if ((uint32_t)_wcsicmp(v1, u"___TAILONLY___") /* likely */ != 0) {
        v2 = 0;
    } else {
        v2 = a1->f0xb28_32 - 1;
    }
    shadow_3 = v2;
    if (v2 >= (int32_t)a1->f0xb28_32) {
        return (uint64_t)&a1->f0xb28_32;
    }
    v3 = (int64_t)v2 * 56;
    local_b0 = v3;
    v4 = a2;
    do {
        v5 = a1->f0xb20_64 + v3;
        v6 = *(uint8_t *)v5;
        if (v6 != (uint32_t)v4) {
            v7 = (struct s_1406ec9d0_39 *)(uint64_t)v6;
            goto continue_b86;
        }
        if (a3->f0x8_32 == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = a3->f0x0_64;
        }
        if (*(uint32_u *)(v5 + 16) == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = *(uint64_u *)(v5 + 8);
        }
        v7 = (struct s_1406ec9d0_39 *)_wcsicmp(v9, v8) /* likely */;
        if ((uint32_t)(uint64_t)v7 != 0) {
            if (a3->f0x8_32 == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = a3->f0x0_64;
            }
            v7 = (struct s_1406ec9d0_39 *)_wcsicmp(v10, &g_141c78470) /* likely */;
            if ((uint32_t)(uint64_t)v7 != 0) {
                if (a3->f0x8_32 == 0) {
                    v11 = (uint64_t)&g_141a682c0;
                } else {
                    v11 = a3->f0x0_64;
                }
                v7 = (struct s_1406ec9d0_39 *)_wcsicmp(v11, u"___TAILONLY___") /* likely */;
                if ((uint32_t)(uint64_t)v7 != 0) goto continue_b86;
            }
        }
        local_b8 = 0;
        v12 = (void *)(v5 + 32);
        if (*(int32_u *)v12 < 1) goto continue_b86;
        v13 = 0;
        do {
            v14 = (int64_t)v13 << 3;
            v15 = (void *)(v5 + 24);
            v16 = (struct s_1406ec9d0_32 *)sub_1403c4d50(*(uint64_u *)v15 + v14, &local_98);
            v17 = v16->f0x8_32;
            v18 = (int32_t)-(int32_t)(v17 != 0) + 4;
            sub_1402d2f70(&local_d8, v16, v18);
            v19 = *(uint32_u *)local_d0 + v18;
            *(uint32_u *)local_d0 = v19;
            v20 = *(uint32_u *)&local_d0[4];
            if (v19 <= v20) {
                v21 = (void *)local_d8;
            } else {
                v22 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 2);
                *(uint32_u *)&local_d0[4] = v22;
                v21 = (void *)local_d8;
                if (v21 != NULL || (int32_t)v22 >= 1) {
                    v21 = (void *)sub_140324c10(v21, (uint32_t)(v22 << 1), 8) /* likely */;
                    local_d8 = (uint64_t)v21;
                }
            }
            *(uint64_u *)(v21 + ((int64_t)(v17 == 0 ? v17 : v17 - 1) << 1)) = 0x460053005f;
            v23 = local_d8;
            local_a8 = v23;
            local_d8 = 0;
            v24 = *(uint32_u *)local_d0;
            *(uint32_u *)local_a0 = v24;
            *(uint32_u *)&local_a0[4] = *(uint32_u *)&local_d0[4];
            *(uint64_u *)local_d0 = 0;
            local_90 = 0;
            v25 = local_98;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
                local_98 = 0;
            }
            local_c8 = 0;
            *(uint64_u *)local_c0 = 0;
            v26 = *(ptr_u *)&g_1423e7a08;
            if ((uint32_t)v26->vt->vf2(v26, v24 != 0 ? v23 : (uint64_t)&g_141a682c0, 0, &local_c8, 0) /* likely */ == 0) {
                v27 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423e7a08 + 16);
                v28 = (struct s_1406ec9d0_34 *)sub_1403c4d50(*(uint64_u *)v15 + v14, &local_88);
                if (v28->f0x8_32 == 0) {
                    v29 = (uint64_t)&g_141a682c0;
                } else {
                    v29 = v28->f0x0_64;
                }
                v30 = ((fn_t)v27)(*(uint64_u *)&g_1423e7a08, v29, 0, &local_c8, 0) /* likely */;
                local_80 = 0;
                v31 = local_88;
                if (v31 != 0) {
                    sub_140324820(v31) /* likely */;
                    local_88 = 0;
                }
                if ((uint32_t)v30 == 0) {
                    if (a3->f0x8_32 == (uint32_t)v30) {
                        v32 = (uint64_t)&g_141a682c0;
                    } else {
                        v32 = a3->f0x0_64;
                    }
                    v33 = (struct s_1406ec9d0_35 *)sub_1403c4d50(*(uint64_u *)v15 + v14, &local_78);
                    if (v33->f0x8_32 == 0) {
                        v34 = (uint64_t)&g_141a682c0;
                    } else {
                        v34 = v33->f0x0_64;
                    }
                    v4 = shadow_1;
                    v7 = (struct s_1406ec9d0_39 *)sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Failed to find Package %s to FullyLoad [FullyLoadType = %d, Tag = %s]", v34, v4, v32) /* likely */;
                    local_70 = 0;
                    v35 = local_78;
                    if (v35 != 0) {
                        v7 = (struct s_1406ec9d0_39 *)sub_140324820(v35) /* likely */;
                        local_78 = 0;
                    }
                    goto L_b80;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Fully load package: %s", *(uint32_u *)local_c0 != 0 ? local_c8 : (uint64_t)&g_141a682c0) /* likely */;
            v36 = (struct s_1403a75f0_0 *)sub_1403b0f80(0, *(uint32_u *)local_c0 != 0 ? local_c8 : (uint64_t)&g_141a682c0, 0);
            sub_1403a75f0(v36);
            v37 = (void *)(v5 + 48);
            v38 = *(uint32_u *)v37;
            v39 = v38 + 1;
            *(uint32_u *)v37 = v39;
            v40 = (void *)(v5 + 52);
            v41 = *(uint32_u *)v40;
            if (v39 > v41) {
                v42 = sub_1402d7bd0((uint32_t)v39, (uint32_t)v41, 8);
                *(uint32_u *)v40 = v42;
                v43 = (void *)(v5 + 40);
                v44 = *(uint64_u *)v43;
                if (v44 != 0 || (int32_t)v42 >= 1) {
                    *(uint64_u *)v43 = sub_140324c10(v44, (uint32_t)(v42 << 3), 8) /* likely */;
                }
            }
            v45 = (void *)(v5 + 40);
            *(ptr_u *)(*(uint64_u *)v45 + ((int64_t)v38 << 3)) = v36;
            v46 = *(uint64_u *)&g_142471e78;
            if (v46 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v46 = *(uint64_u *)&g_142471e78;
            }
            local_68 = v46;
            local_60 = 0xffffffff;
            local_58 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
            sub_140300bd0(&local_68);
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
            }
            v47 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000200 : 0x200000200;
            v48 = *(uint32_u *)&g_1424f1f68;
            v49 = *(ptr_u *)&g_1424f1f60;
            v50 = 0xffffffff;
            for (;;) {
                v7 = (struct s_1406ec9d0_39 *)(uint64_t)v50;
                v51 = v50 + 1;
                if (v51 >= 0) {
                    if (v51 < v48) goto continue_1406ece42;
                    v52 = v51;
                    v53 = v48;
                    for (;;) {
                    L_b62:
                        if (v52 < 0 || v52 >= v53) break;
                        v54 = (int64_t)v52 << 3;
                        v55 = *(ptr_u *)(v49 + v54);
                        v56 = (struct s_1406ec9d0_38 *)v55->f0x40_64;
                        while (v56 != NULL) {
                            if ((void *)v56 == v36) goto L_1406ece93;
                            v56 = (struct s_1406ec9d0_38 *)v56->f0x40_64;
                        }
                        if (v36 == NULL) {
                        L_1406ece93:
                            sub_1403a75f0(v55);
                            v57 = *(uint64_u *)(v54 + *(uint64_u *)&g_1424f1f60);
                            v58 = *(uint32_u *)v37;
                            v59 = v58 + 1;
                            *(uint32_u *)v37 = v59;
                            v60 = *(uint32_u *)v40;
                            if (v59 > v60) {
                                v61 = sub_1402d7bd0((uint32_t)v59, (uint32_t)v60, 8);
                                *(uint32_u *)v40 = v61;
                                v62 = *(uint64_u *)v45;
                                if (v62 != 0 || (int32_t)v61 >= 1) {
                                    *(uint64_u *)v45 = sub_140324c10(v62, (uint32_t)(v61 << 3), 8) /* likely */;
                                }
                            }
                            *(uint64_u *)(*(uint64_u *)v45 + ((int64_t)v58 << 3)) = v57;
                            v53 = *(uint32_u *)&g_1424f1f68;
                            v49 = *(ptr_u *)&g_1424f1f60;
                        }
                        for (;;) {
                            v7 = (struct s_1406ec9d0_39 *)(uint64_t)v52;
                            v63 = v52 + 1;
                            if (v63 < 0) goto break_b79;
                            if (v63 >= v53) {
                                v52 = v63;
                                break;
                            }
                            v7 = *(ptr_u *)(v49 + ((uint64_t)v7 << 3) + 8);
                            if (v7 != NULL && (v7->f0x10_64 & v47) == 0) {
                                v52 = v63;
                                break;
                            }
                            v52 = v63;
                        }
                    }
                }
            break_b79:
                v13 = local_b8;
                a3 = (struct s_1406ec9d0_2 *)shadow_2;
                v4 = shadow_1;
                break;
            continue_1406ece42:
                v64 = *(ptr_u *)(v49 + ((uint64_t)v7 << 3) + 8);
                if (v64 != NULL && (v64->f0x10_64 & v47) == 0) {
                    v52 = v51;
                    v53 = v48;
                    goto L_b62;
                }
                v50 = v51;
            }
        L_b80:
            *(uint64_u *)local_c0 = 0;
            v65 = local_c8;
            if (v65 != 0) {
                v7 = (struct s_1406ec9d0_39 *)sub_140324820(v65) /* likely */;
                local_c8 = 0;
            }
            *(uint64_u *)local_a0 = 0;
            if (v23 != 0) {
                v7 = (struct s_1406ec9d0_39 *)sub_140324820(v23) /* likely */;
                local_a8 = 0;
            }
            v66 = v13 + 1;
            local_b8 = v66;
            v13 = v66;
        } while (v13 < *(int32_u *)v12);
        v2 = shadow_3;
        v3 = local_b0;
    continue_b86:
        v67 = v2 + 1;
        shadow_3 = v67;
        v3 = v3 + 56;
        local_b0 = v3;
        a1 = (struct s_1406ec9d0_0 *)shadow_0;
        v2 = v67;
    } while (v2 < (int32_t)a1->f0xb28_32);
    return (uint64_t)v7;
}
