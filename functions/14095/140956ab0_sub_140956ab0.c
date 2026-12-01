/* sub_140956ab0 @ 0x140956ab0
 * 1601 bytes, 118 blocks, 434 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140956b00 sub_1406b8c00
 *   0x140956b0c sub_1406bc870
 *   0x140956b74 sub_140942d80
 *   0x140956baa sub_140395de0
 *   0x140956bc0 wcschr (import)
 *   0x140956be5 wcschr (import)
 *   0x140956bfc wcschr (import)
 *   0x140956c20 sub_140398300
 *   0x140956c37 sub_140324820
 *   0x140956c5f sub_140396550
 *   0x140956c84 (indirect)
 *   0x140956c9c sub_140324820
 *   0x140956ce4 _wcsnicmp (import)
 *   0x140956d4f sub_140324c10
 *   0x140956d77 memcpy (import)
 *   0x140956dad sub_140324c10
 *   0x140956dd4 memcpy (import)
 *   0x140956e11 sub_140324c10
 *   0x140956e38 memcpy (import)
 *   0x140956e45 sub_1402d2910
 *   0x140956e7b sub_140324c10
 *   0x140956ea2 memcpy (import)
 *   0x140956ebf sub_140958910
 *   0x140956f10 sub_140395de0
 *   0x140956f2a wcschr (import)
 *   0x140956f53 wcschr (import)
 *   0x140956f71 wcschr (import)
 *   0x140956f8b wcschr (import)
 *   0x140956fb0 wcschr (import)
 *   0x140956fc9 wcschr (import)
 *   0x140956ffd sub_140398300
 *   0x140957013 (indirect)
 *   0x140957028 sub_140324820
 *   0x140957042 sub_140324820
 *   0x14095705c sub_140324820
 *   0x140957073 sub_140324820
 *   0x140957080 sub_1402d35a0
 *   0x140957096 sub_140324820
 *   0x1409570b0 sub_140324820
 *   0x1409570ca sub_140324820
 * structure: 65 ifs, 0 switches, 2 loops, 9 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cecdd0 u"Engine"
 *   0x141cecde0 u"InvalidUrl"
 *   0x141cecdf8 u"SeamlessTravel(): %s"
 *   0x141cece28 u"Restart"
 *   0x141cece48 u"Engine"
 *   0x141cece58 u"InvalidUrl"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141cece3c g_141cece3c arg
 *   0x141ced980 g_141ced980 addr
 *   0x141ced984 g_141ced984 addr
 *   0x141ced988 g_141ced988 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424ffde0 g_1424ffde0 read|arg 4
 * interface:
 *   signature: void sub_140956ab0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rdi, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140956ab0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140956ab0_1) == 12, "");

struct s_140956ab0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140956ab0_33 * */
    uint8_t _pad_0x58[2336];
    uint64_t f0x978_64;
    uint32_t f0x980_32;
    uint8_t _pad_0x984[4];
    uint64_t f0x988_64;
    uint32_t f0x990_32;
    uint8_t _pad_0x994[4];
    uint32_t f0x998_32;
    uint8_t _pad_0x99c[4];
    uint64_t f0x9a0_64;
    uint32_t f0x9a8_32;
    uint8_t _pad_0x9ac[20];
    uint64_t f0x9c0_64;
    uint32_t f0x9c8_32;
    uint8_t _pad_0x9cc[4];
    uint32_t f0x9d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140956ab0_32) == 2516, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140956ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140956ab0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140956ab0_33) == 136, "");

struct s_140956ab0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140956ab0_34) == 8, "");

struct s_140956ab0_35 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140956ab0_35) == 4, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140956ab0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140956ab0_36) == 16, "");

struct s_140958910_2; /* likely: accessed elsewhere (types.h) */

struct s_140956ab0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140956ab0_37) == 8, "");

struct s_140956ab0_38 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140956ab0_38) == 4, "");

struct s_140956ab0_39 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140956ab0_39) == 4, "");

// 0x140956ab0 sub_140956ab0 (1601 bytes)
// likely: that there is no result (heuristic)
void sub_140956ab0(uint64_t a1, struct s_140956ab0_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_140956ab0_32 *v1;
    void *v2, *v44, *v46, *v52, *v54;
    struct s_140956ab0_33 *v3;
    uint64_t v4, v5, v7, v11, v14, v16, v18, v21, v23, v25, v28, v30, v32, v35, v37, v40, v41, v42, v47,
        v48, v49, v50, v53, v55, v56, v57, v58, v59, v60;
    uint32_t v6, v15, v22, v29, v36, v39;
    struct s_140956ab0_36 *v8;
    uint16_t v9;
    int32_t v10, v13, v17, v20, v24, v27, v31, v34, v38;
    bool v12, v19, v26, v33;
    struct s_140956ab0_38 *v43;
    struct s_140956ab0_39 *v45;
    struct s_140956ab0_35 *v51;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424fb838;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
            sub_1406bc870();
            v2 = *(ptr_u *)&g_1424fb838;
            if (v2 == NULL) goto L_b7;
        }
        v3 = (struct s_140956ab0_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            v1 = NULL;
        } else {
            while (v3 != v2) {
                v3 = (struct s_140956ab0_33 *)v3->f0x80_64;
                if (v3 == NULL) {
                    v1 = NULL;
                    break;
                }
            }
        }
    }
L_b7:
    if (v1 == NULL) {
        return;
    }
    if (a2->f0x8_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = a2->f0x0_64;
    }
    sub_140942d80(&local_a8, (void *)v1 + 2424, v4, a3 != 0 ? (uint32_t)0 : 2);
    if (local_50 != 0) {
        if ((int32_t)local_68 >= 1) {
            v5 = 0;
            v6 = 0;
            for (;;) {
                v7 = v5 + local_70;
                if (*(uint32_u *)(v7 + 8) == 0) {
                    v8 = (struct s_140956ab0_36 *)&g_141a682c0;
                } else {
                    v8 = *(ptr_u *)v7;
                }
                if ((uint32_t)_wcsnicmp(v8, u"Restart", 7) /* likely */ != 0) goto continue_140956d04;
                if (v8->f0xc_16 != 61) {
                    v9 = v8->f0xe_16;
                    if (v9 != 61 && v9 != 0) goto continue_140956d04;
                }
                if ((uint64_t)v8 == 0xfffffffffffffff2) break;
                if ((void *)&local_a8 != &v1->f0x978_64) {
                    v10 = v1->f0x980_32;
                    *(uint32_u *)&local_a0[4] = v10;
                    *(uint32_u *)local_a0 = v10;
                    v11 = local_a8;
                    if (v11 == 0) {
                        if (v10 < 1) {
                            v12 = v10 == 0;
                            v13 = v10;
                            v14 = 0;
                            goto L_b45;
                        }
                    }
                    v14 = sub_140324c10(v11, (uint32_t)(v10 << 1), 8) /* likely */;
                    local_a8 = v14;
                    v15 = *(uint32_u *)local_a0;
                    v12 = v15 == 0;
                    v13 = v15;
                L_b45:
                    if (!v12) {
                        if (v1->f0x980_32 == 0) {
                            v16 = (uint64_t)&g_141a682c0;
                        } else {
                            v16 = v1->f0x978_64;
                        }
                        memcpy(v14, v16, (int64_t)v13 << 1) /* likely */;
                    }
                }
                if ((void *)&local_98 != &v1->f0x988_64) {
                    v17 = v1->f0x990_32;
                    *(uint32_u *)&local_90[4] = v17;
                    *(uint32_u *)local_90 = v17;
                    v18 = local_98;
                    if (v18 == 0) {
                        if (v17 < 1) {
                            v19 = v17 == 0;
                            v20 = v17;
                            v21 = 0;
                            goto L_b54;
                        }
                    }
                    v21 = sub_140324c10(v18, (uint32_t)(v17 << 1), 8) /* likely */;
                    local_98 = v21;
                    v22 = *(uint32_u *)local_90;
                    v19 = v22 == 0;
                    v20 = v22;
                L_b54:
                    if (!v19) {
                        if (v1->f0x990_32 == 0) {
                            v23 = (uint64_t)&g_141a682c0;
                        } else {
                            v23 = v1->f0x988_64;
                        }
                        memcpy(v21, v23, (int64_t)v20 << 1) /* likely */;
                    }
                }
                local_88 = v1->f0x998_32;
                if ((void *)&local_80 != &v1->f0x9a0_64) {
                    v24 = v1->f0x9a8_32;
                    *(uint32_u *)&local_78[4] = v24;
                    *(uint32_u *)local_78 = v24;
                    v25 = local_80;
                    if (v25 == 0) {
                        if (v24 < 1) {
                            v26 = v24 == 0;
                            v27 = v24;
                            v28 = 0;
                            goto L_b63;
                        }
                    }
                    v28 = sub_140324c10(v25, (uint32_t)(v24 << 1), 8) /* likely */;
                    local_80 = v28;
                    v29 = *(uint32_u *)local_78;
                    v26 = v29 == 0;
                    v27 = v29;
                L_b63:
                    if (!v26) {
                        if (v1->f0x9a8_32 == 0) {
                            v30 = (uint64_t)&g_141a682c0;
                        } else {
                            v30 = v1->f0x9a0_64;
                        }
                        memcpy(v28, v30, (int64_t)v27 << 1) /* likely */;
                    }
                }
                sub_1402d2910(&local_70, (void *)v1 + 2480);
                if ((void *)&local_60 != &v1->f0x9c0_64) {
                    v31 = v1->f0x9c8_32;
                    *(uint32_u *)&local_58[4] = v31;
                    *(uint32_u *)local_58 = v31;
                    v32 = local_60;
                    if (v32 == 0) {
                        if (v31 < 1) {
                            v33 = v31 == 0;
                            v34 = v31;
                            v35 = 0;
                            goto L_b72;
                        }
                    }
                    v35 = sub_140324c10(v32, (uint32_t)(v31 << 1), 8) /* likely */;
                    local_60 = v35;
                    v36 = *(uint32_u *)local_58;
                    v33 = v36 == 0;
                    v34 = v36;
                L_b72:
                    if (!v33) {
                        if (v1->f0x9c8_32 == 0) {
                            v37 = (uint64_t)&g_141a682c0;
                        } else {
                            v37 = v1->f0x9c0_64;
                        }
                        memcpy(v35, v37, (int64_t)v34 << 1) /* likely */;
                    }
                }
                local_50 = v1->f0x9d0_32;
                break;
            continue_140956d04:
                v38 = v6 + 1;
                if (v38 >= (int32_t)local_68) break;
                v5 = v5 + 16;
                v6 = v38;
            }
        }
        v39 = (uint32_t)sub_140958910(&g_1424ffde0, &local_a8, shadow_3);
        if (v39 != 0 || *(uint32_u *)&g_1424ffde0 != v39) goto L_b109;
        v40 = *(uint64_u *)(v1->f0x0_64 + 664);
        local_b8 = 0;
        *(uint64_u *)local_b0 = 0;
        if (a2->f0x8_32 == 0) {
            v41 = (uint64_t)&g_141a682c0;
        } else {
            v41 = a2->f0x0_64;
        }
        v42 = *(uint64_u *)sub_140395de0(&local_48, u"InvalidUrl", u"Engine", 0);
        if (v42 == 0) {
            v42 = (uint64_t)&g_141ced984;
        } else {
            v43 = (struct s_140956ab0_38 *)wcschr(v42, 96) /* likely */;
            if (v43 == NULL) {
                v42 = (uint64_t)&g_141ced988;
            } else {
                if ((uint64_t)v43 > v42 && *(uint16_u *)((void *)v43 - 2) == 92) {
                    if (v43->f0x2_16 != 0) {
                        v43 = (struct s_140956ab0_38 *)wcschr((void *)v43 + 2, 96) /* likely */;
                        if (v43 == NULL) goto L_b102;
                    }
                }
                v43->f0x0_16 = 37;
                v44 = (void *)wcschr(v43, 126) /* likely */;
                if (v44 == NULL) {
                    v42 = (uint64_t)&g_141ced988;
                } else {
                    *(uint16_u *)v44 = 115;
                    v45 = (struct s_140956ab0_39 *)wcschr(v44, 96) /* likely */;
                    if (v45 != NULL) {
                        if ((uint64_t)v45 > v42 && *(uint16_u *)((void *)v45 - 2) == 92) {
                            if (v45->f0x2_16 != 0) {
                                v45 = (struct s_140956ab0_39 *)wcschr((void *)v45 + 2, 96) /* likely */;
                                if (v45 == NULL) goto L_b102;
                            }
                        }
                        v45->f0x0_16 = 37;
                        v46 = (void *)wcschr(v45, 126) /* likely */;
                        if (v46 != NULL) {
                            *(uint16_u *)v46 = 115;
                        }
                    }
                }
            }
        }
    L_b102:
        sub_140398300(&local_c8, v42, v41, &g_141cece3c) /* likely */;
        ((fn_t)v40)(v1, 4, &local_c8, &local_b8) /* likely */;
        local_c0 = 0;
        v47 = local_c8;
        if (v47 != 0) {
            sub_140324820(v47) /* likely */;
            local_c8 = 0;
        }
        local_40 = 0;
        v48 = local_48;
        if (v48 != 0) {
            sub_140324820(v48) /* likely */;
            local_48 = 0;
        }
        *(uint64_u *)local_b0 = 0;
    } else {
        if (a2->f0x8_32 == 0) {
            v49 = (uint64_t)&g_141a682c0;
        } else {
            v49 = a2->f0x0_64;
        }
        v50 = *(uint64_u *)sub_140395de0(&local_c8, u"InvalidUrl", u"Engine", 0);
        if (v50 == 0) {
            v50 = (uint64_t)&g_141ced980;
        } else {
            v51 = (struct s_140956ab0_35 *)wcschr(v50, 96) /* likely */;
            if (v51 != NULL) {
                if ((uint64_t)v51 > v50 && *(uint16_u *)((void *)v51 - 2) == 92) {
                    if (v51->f0x2_16 != 0) {
                        v51 = (struct s_140956ab0_35 *)wcschr((void *)v51 + 2, 96) /* likely */;
                        if (v51 == NULL) goto L_b24;
                    }
                }
                v51->f0x0_16 = 37;
                v52 = (void *)wcschr(v51, 126) /* likely */;
                if (v52 != NULL) {
                    *(uint16_u *)v52 = 115;
                }
            }
        }
    L_b24:
        sub_140398300(&local_b8, v50, v49) /* likely */;
        local_c0 = 0;
        v53 = local_c8;
        if (v53 != 0) {
            sub_140324820(v53) /* likely */;
            local_c8 = 0;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"SeamlessTravel(): %s", *(uint32_u *)local_b0 != 0 ? local_b8 : (uint64_t)&g_141a682c0) /* likely */;
        v54 = (void *)v1->f0x0_64;
        local_c8 = 0;
        local_c0 = 0;
        VTCALL(v54, 83)(v1, 4, &local_b8, &local_c8) /* likely */;
        local_c0 = 0;
        v55 = local_c8;
        if (v55 != 0) {
            sub_140324820(v55) /* likely */;
        }
        *(uint64_u *)local_b0 = 0;
    }
    v56 = local_b8;
    if (v56 != 0) {
        sub_140324820(v56) /* likely */;
    }
L_b109:
    *(uint64_u *)local_58 = 0;
    v57 = local_60;
    if (v57 != 0) {
        sub_140324820(v57) /* likely */;
        local_60 = 0;
    }
    sub_1402d35a0(&local_70);
    *(uint64_u *)local_78 = 0;
    v58 = local_80;
    if (v58 != 0) {
        sub_140324820(v58) /* likely */;
        local_80 = 0;
    }
    *(uint64_u *)local_90 = 0;
    v59 = local_98;
    if (v59 != 0) {
        sub_140324820(v59) /* likely */;
        local_98 = 0;
    }
    *(uint64_u *)local_a0 = 0;
    v60 = local_a8;
    if (v60 != 0) {
        sub_140324820(v60) /* likely */;
    }
    return;
}
