/* sub_1402db6f0 @ 0x1402db6f0
 * 2131 bytes, 127 blocks, 571 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b70a0, unwind sub_1419b7150, unwind sub_1419b7160
 * calls:
 *   0x1402db74a sub_140324c10
 *   0x1402db76b memcpy (import)
 *   0x1402db792 sub_1402ee620
 *   0x1402db7a5 sub_140324820
 *   0x1402db7d1 sub_140324c10
 *   0x1402db820 sub_1402ef0f0
 *   0x1402db896 sub_140324c10
 *   0x1402db8c5 memcpy (import)
 *   0x1402db8f4 sub_1402ef3a0
 *   0x1402db90e sub_140324820
 *   0x1402db942 sub_140324820
 *   0x1402db94f sub_14039e820
 *   0x1402db99f sub_140324c10
 *   0x1402db9b8 sub_140324e20
 *   0x1402db9da sub_140399330
 *   0x1402db9ee sub_140324820
 *   0x1402dba0a sub_140324820
 *   0x1402dba44 sub_1402ef3a0
 *   0x1402dba5e sub_140324820
 *   0x1402dba92 sub_140324820
 *   0x1402dbac5 sub_1402ed320
 *   0x1402dbaf4 sub_1402edc70
 *   0x1402dbb0d sub_1403a6150
 *   0x1402dbb25 sub_1402d6180
 *   0x1402dbc6a sub_140324c10
 *   0x1402dbcb3 sub_140324c10
 *   0x1402dbcd0 memcpy (import)
 *   0x1402dbd30 sub_1402d7bd0
 *   0x1402dbd52 sub_140324c10
 *   0x1402dbe29 sub_140324820
 *   0x1402dbe43 sub_140324820
 *   0x1402dbe5f sub_140324820
 *   0x1402dbe9a sub_140324820
 *   0x1402dbec5 sub_140324820
 *   0x1402dbeff sub_140324820
 *   0x1402dbf26 sub_140324820
 * structure: 63 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a634a8 u"FileCache"
 *   0x141a634c0 u"Directory"
 *   0x141a634d8 u"%LOGDIR%"
 *   0x141a634f0 u"FileMatch"
 *   0x141a63508 u"Recursive"
 *   0x141a63520 u"StaleCacheDays"
 *   0x141a63540 u"FileType"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 arg|stored
 * interface:
 *   signature: i64@rax sub_1402db6f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402db6f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402db6f0_0) == 16, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1402db6f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402db6f0_32) == 12, "");

struct s_1402db6f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402db6f0_33) == 76, "");

struct s_1402db6f0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402db6f0_34) == 16, "");

struct s_1402db6f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402db6f0_35) == 12, "");

struct s_1402db6f0_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402db6f0_36) == 16, "");

struct s_1402db6f0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402db6f0_37) == 8, "");

// 0x1402db6f0 sub_1402db6f0 (2131 bytes)
// likely: the result (heuristic)
struct s_1402db6f0_0 *sub_1402db6f0(struct s_1402db6f0_0 *a1)
{
    uint64_t v1, v3, v6, v8, v18, v21, v22, v25, v26, v31, v34, v35, v38, v40, v45, v47, v53, v54, v55,
        v56, v59, v62, v67, v68, v69, v73, v74, v75, v77, v78, v79, v80, v81, v82, v83, v85;
    int32_t v2, v4, v5, v12, v15, v24, v27, v28, v29, v39, v42, v48, v49, v50, v51, v57, v60, v64, v65,
        v66, v76;
    struct s_1402db6f0_32 *v7;
    void *v9, *v10, *v16, *v19, *v30, *v32, *v36, *v37, *v44, *v58, *v61, *v70, *v71, *v72, *v84;
    struct s_1402db6f0_33 *v11;
    bool v13;
    uint32_t v14, v17, v41, v43, v46, v52, v63;
    struct s_1402db6f0_34 *v20;
    struct s_1402db6f0_35 *v23;
    struct s_1402db6f0_36 *v33;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[8];
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    local_a8 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_a8 = 1;
    local_90 = 0;
    *(uint64_u *)local_88 = 0;
    local_a0 = 0;
    *(uint32_u *)local_98 = 10;
    *(uint32_u *)&local_98[4] = 10;
    v1 = sub_140324c10(0, 20, 8) /* likely */;
    local_a0 = v1;
    v2 = *(uint32_u *)local_98;
    if (v2 != 0) {
        memcpy(v1, u"FileCache", (int64_t)v2 << 1) /* likely */;
    }
    sub_1402ee620(*(uint64_u *)&g_1423b0d78, &g_1423b9700, &local_a0, &local_90, 1024);
    *(uint64_u *)local_98 = 0;
    v3 = local_a0;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    v4 = *(uint32_u *)local_88;
    if (v4 <= (int32_t)a1->f0xc_32) {
        v5 = v4;
    } else {
        a1->f0xc_32 = v4;
        v6 = a1->f0x0_64;
        if (v6 != 0 || v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v4 * 72), 8) /* likely */;
            v5 = *(uint32_u *)local_88;
        } else {
            v5 = v4;
        }
    }
    v7 = (struct s_1402db6f0_32 *)local_90;
    v8 = ((int64_t)v5 << 4) + (uint64_t)v7;
    shadow_1 = v8;
    if ((uint64_t)v7 != v8) {
        v9 = NULL;
        do {
            if (v7->f0x8_32 == 0) {
                v10 = (void *)&g_141a682c0;
            } else {
                v10 = (void *)v7->f0x0_64;
            }
            v11 = (struct s_1402db6f0_33 *)sub_1402ef0f0(*(uint64_u *)&g_1423b0d78, v10, 0, 1, &g_1423b9700);
            if (v11 == NULL) goto continue_b117;
            local_f8 = (uint64_t)v9;
            *(uint64_u *)local_f0 = 0;
            local_e8 = (uint64_t)v9;
            *(uint64_u *)local_e0 = 0;
            local_d8 = (uint64_t)v9;
            *(uint64_u *)local_d0 = 0;
            local_c8 = (uint64_t)v9;
            *(uint64_u *)local_c0 = 0;
            *(uint64_u *)local_b8 = 0;
            if ((void *)&local_e8 != v7) {
                v12 = v7->f0x8_32;
                *(uint32_u *)&local_e0[4] = v12;
                *(uint32_u *)local_e0 = v12;
                if (v12 < 1) {
                    v13 = v12 == 0;
                    v14 = v12;
                    v15 = v12;
                    v16 = v9;
                } else {
                    v16 = (void *)sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
                    local_e8 = (uint64_t)v16;
                    v17 = *(uint32_u *)local_e0;
                    v13 = v17 == 0;
                    v14 = v7->f0x8_32;
                    v15 = v17;
                }
                if (!v13) {
                    if (v14 == 0) {
                        v18 = (uint64_t)&g_141a682c0;
                    } else {
                        v18 = v7->f0x0_64;
                    }
                    memcpy(v16, v18, (int64_t)v15 << 1) /* likely */;
                }
            }
            if (v7->f0x8_32 == 0) {
                v19 = (void *)&g_141a682c0;
            } else {
                v19 = (void *)v7->f0x0_64;
            }
            v20 = (struct s_1402db6f0_34 *)sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_80, v19, u"Directory", &g_1423b9700);
            if ((void *)&local_d8 != v20) {
                v21 = local_d8;
                if (v21 != 0) {
                    sub_140324820(v21) /* likely */;
                }
                local_d8 = v20->f0x0_64;
                v20->f0x0_64 = (uint64_t)v9;
                *(uint32_u *)local_d0 = v20->f0x8_32;
                *(uint32_u *)&local_d0[4] = v20->f0xc_32;
                v20->f0x8_64 = 0;
            }
            local_78 = 0;
            v22 = local_80;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                local_80 = (uint64_t)v9;
            }
            v23 = (struct s_1402db6f0_35 *)sub_14039e820(&local_70);
            v24 = v23->f0x8_32;
            if (v24 == 0) {
                v25 = (uint64_t)&g_141a682c0;
                v26 = (uint32_t)(uint64_t)v9;
            } else {
                v25 = v23->f0x0_64;
                v27 = v24 - 1;
                v28 = v24 - 2;
                if (v28 < 0) {
                    v26 = (uint32_t)(uint64_t)v9;
                } else {
                    v26 = (uint32_t)((v28 < v27 ? v27 : v24) - 1);
                }
            }
            v29 = (uint32_t)v26 == 0 ? (uint32_t)(uint64_t)v9 : (uint32_t)(v26 + 1);
            local_a0 = (uint64_t)v9;
            *(uint32_u *)local_98 = v29;
            *(uint32_u *)&local_98[4] = v29;
            if (v29 < 1) {
                v30 = v9;
            } else {
                v9 = (void *)sub_140324c10(0, (uint32_t)(v29 << 1), 8) /* likely */;
                local_a0 = (uint64_t)v9;
                v30 = v9;
            }
            if (v29 != 0) {
                sub_140324e20(v9, v25, (uint32_t)v29) /* likely */;
            }
            local_a8 = local_a8 | 2;
            sub_140399330(&local_d8, u"%LOGDIR%", v29 != 0 ? (uint64_t)v30 : (uint64_t)&g_141a682c0);
            *(uint64_u *)local_98 = 0;
            if (v30 != NULL) {
                sub_140324820(v30) /* likely */;
                local_a0 = 0;
                v30 = NULL;
            }
            local_68 = 0;
            v31 = local_70;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
                local_70 = (uint64_t)v30;
            }
            if (v7->f0x8_32 == 0) {
                v32 = (void *)&g_141a682c0;
            } else {
                v32 = (void *)v7->f0x0_64;
            }
            v33 = (struct s_1402db6f0_36 *)sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_60, v32, u"FileMatch", &g_1423b9700);
            if ((void *)&local_c8 != v33) {
                v34 = local_c8;
                if (v34 != 0) {
                    sub_140324820(v34) /* likely */;
                }
                local_c8 = v33->f0x0_64;
                v33->f0x0_64 = (uint64_t)v30;
                *(uint32_u *)local_c0 = v33->f0x8_32;
                *(uint32_u *)&local_c0[4] = v33->f0xc_32;
                v33->f0x8_64 = 0;
            }
            local_58 = 0;
            v35 = local_60;
            if (v35 != 0) {
                sub_140324820(v35) /* likely */;
                local_60 = (uint64_t)v30;
            }
            if (v7->f0x8_32 == 0) {
                v36 = (void *)&g_141a682c0;
            } else {
                v36 = (void *)v7->f0x0_64;
            }
            sub_1402ed320(*(uint64_u *)&g_1423b0d78, v36, u"Recursive", local_b8, &g_1423b9700);
            if (v7->f0x8_32 == 0) {
                v37 = (void *)&g_141a682c0;
            } else {
                v37 = (void *)v7->f0x0_64;
            }
            sub_1402edc70(*(uint64_u *)&g_1423b0d78, v37, u"StaleCacheDays", &local_b8[4], &g_1423b9700);
            v38 = *(uint64_u *)sub_1403a6150(shadow_2, u"FileType", 1);
            sub_1402d6180(v11, v11->f0x8_32 - v11->f0x34_32, 0);
            v39 = v11->f0x48_32;
            if (v39 != 0) {
                v40 = v11->f0x40_64;
                v41 = *(uint32_u *)(((v40 == 0 ? (uint64_t)v11 + 56 : (uint64_t)v30) | v40) + ((((int64_t)v39 - 1) & (int32_t)v38) << 2));
                if (v41 == -1) {
                    v42 = v41;
                    v43 = v41;
                } else {
                    v44 = (void *)v11->f0x0_64;
                    v42 = v41;
                    for (;;) {
                        v45 = ((int64_t)v42 << 5) + (uint64_t)v44;
                        v46 = *(uint32_u *)(v45 + 24);
                        if (*(uint64_u *)v45 == v38) {
                            v43 = v46;
                            break;
                        }
                        if (v46 == -1) {
                            v42 = v46;
                            v43 = v46;
                            break;
                        }
                        v42 = v46;
                    }
                }
                if (v42 != -1) {
                    v47 = *(uint32_u *)&local_f0[4];
                    do {
                        v48 = *(uint32_u *)local_f0;
                        v49 = v48 + 1;
                        *(uint32_u *)local_f0 = v49;
                        if (v49 > (int32_t)v47) {
                            if (v49 >= (int32_t)v47) {
                                if (v49 < 1) {
                                    v47 = 0;
                                } else if ((uint32_t)v47 != 0 || v49 > 4) {
                                    v50 = v49 * 3 / 8;
                                    if (v50 > 2147483646 - v48) {
                                        v47 = 0x7fffffff;
                                    } else {
                                        v51 = v49 + v50;
                                        if (v51 < 1 || 2147483647 - v51 >= 16) {
                                            v47 = (uint32_t)(v51 + 16);
                                        } else {
                                            v47 = 0x7fffffff;
                                        }
                                    }
                                } else {
                                    v47 = 4;
                                }
                            } else {
                                v52 = (uint32_t)v47 - v48 - 1;
                                if (v52 << 4 > 0x3fff || v49 * 3 < (int32_t)(v47 << 1)) {
                                    if (v52 > 64) {
                                        v47 = (uint32_t)v49;
                                    } else if (v48 == -1) {
                                        v47 = (uint32_t)v49;
                                    }
                                }
                            }
                            *(uint32_u *)&local_f0[4] = v47;
                            v53 = local_f8;
                            if (v53 != 0 || (int32_t)v47 >= 1) {
                                v54 = (uint32_t)v47 << 4;
                                local_f8 = sub_140324c10(v53, v54, 8) /* likely */;
                                v47 = *(uint32_u *)&local_f0[4];
                            }
                        }
                        v55 = ((int64_t)v48 << 4) + local_f8;
                        shadow_3 = v55;
                        if (v55 != 0) {
                            v56 = ((int64_t)v42 << 5) + v11->f0x0_64;
                            v57 = *(uint32_u *)(v56 + 16);
                            *(uint64_u *)v55 = 0;
                            v58 = (void *)(v55 + 8);
                            *(uint32_u *)v58 = v57;
                            *(uint32_u *)(v55 + 12) = v57;
                            if (v57 < 1) {
                                v59 = 0;
                            } else {
                                v59 = sub_140324c10(0, (uint32_t)(v57 << 1), 8) /* likely */;
                                *(uint64_u *)v55 = v59;
                            }
                            v60 = *(uint32_u *)v58;
                            if (v60 != 0) {
                                memcpy(v59, *(uint64_u *)(v56 + 8), (int64_t)v60 << 1) /* likely */;
                            }
                            v47 = *(uint32_u *)&local_f0[4];
                        }
                        v42 = v43;
                        if (v43 == -1) continue;
                        v61 = (void *)v11->f0x0_64;
                        for (;;) {
                            v62 = ((int64_t)v42 << 5) + (uint64_t)v61;
                            v63 = *(uint32_u *)(v62 + 24);
                            if (*(uint64_u *)v62 == v38) {
                                v43 = v63;
                                break;
                            }
                            if (v63 == -1) {
                                v42 = v63;
                                v43 = v63;
                                break;
                            }
                            v42 = v63;
                        }
                    } while (v42 != -1);
                    v8 = shadow_1;
                }
                v30 = NULL;
            }
            v64 = a1->f0x8_32;
            v65 = v64 + 1;
            a1->f0x8_32 = v65;
            v66 = a1->f0xc_32;
            if (v65 > v66) {
                v67 = sub_1402d7bd0((uint32_t)v65, (uint32_t)v66, 72);
                a1->f0xc_32 = v67;
                v68 = a1->f0x0_64;
                if (v68 != 0 || (int32_t)v67 >= 1) {
                    a1->f0x0_64 = sub_140324c10(v68, (uint32_t)(v67 * 9) << 3, 8) /* likely */;
                }
            }
            v69 = a1->f0x0_64 + (int64_t)v64 * 72;
            shadow_3 = v69;
            *(ptr_u *)v69 = v30;
            *(uint64_u *)v69 = local_f8;
            local_f8 = (uint64_t)v30;
            *(uint32_u *)(v69 + 8) = *(uint32_u *)local_f0;
            *(uint32_u *)(v69 + 12) = *(uint32_u *)&local_f0[4];
            *(uint64_u *)local_f0 = 0;
            v70 = (void *)(v69 + 16);
            shadow_3 = (uint64_t)v70;
            *(ptr_u *)v70 = v30;
            *(uint64_u *)v70 = local_e8;
            local_e8 = (uint64_t)v30;
            *(uint32_u *)(v69 + 24) = *(uint32_u *)local_e0;
            *(uint32_u *)(v69 + 28) = *(uint32_u *)&local_e0[4];
            *(uint64_u *)local_e0 = 0;
            v71 = (void *)(v69 + 32);
            shadow_3 = (uint64_t)v71;
            *(ptr_u *)v71 = v30;
            *(uint64_u *)v71 = local_d8;
            local_d8 = (uint64_t)v30;
            *(uint32_u *)(v69 + 40) = *(uint32_u *)local_d0;
            *(uint32_u *)(v69 + 44) = *(uint32_u *)&local_d0[4];
            *(uint64_u *)local_d0 = 0;
            v72 = (void *)(v69 + 48);
            shadow_3 = (uint64_t)v72;
            *(ptr_u *)v72 = v30;
            *(uint64_u *)v72 = local_c8;
            local_c8 = (uint64_t)v30;
            *(uint32_u *)(v69 + 56) = *(uint32_u *)local_c0;
            *(uint32_u *)(v69 + 60) = *(uint32_u *)&local_c0[4];
            *(uint32_u *)(v69 + 64) = *(uint32_u *)local_b8;
            *(uint32_u *)(v69 + 68) = *(uint32_u *)&local_b8[4];
            *(uint64_u *)local_c0 = 0;
            v73 = local_c8;
            if (v73 != 0) {
                sub_140324820(v73) /* likely */;
                local_c8 = (uint64_t)v30;
            }
            *(uint64_u *)local_d0 = 0;
            v74 = local_d8;
            if (v74 != 0) {
                sub_140324820(v74) /* likely */;
                local_d8 = (uint64_t)v30;
            }
            *(uint64_u *)local_e0 = 0;
            v75 = local_e8;
            if (v75 != 0) {
                sub_140324820(v75) /* likely */;
                local_e8 = (uint64_t)v30;
            }
            v76 = *(uint32_u *)local_f0;
            if (v76 >= 1) {
                v77 = 0;
                v78 = v76;
                do {
                    v79 = local_f8 + v77;
                    *(uint32_u *)(v79 + 12) = 0;
                    *(uint32_u *)(v79 + 8) = 0;
                    v80 = *(uint64_u *)v79;
                    if (v80 != 0) {
                        sub_140324820(v80) /* likely */;
                        *(uint64_u *)v79 = 0;
                    }
                    v77 = v77 + 16;
                    v78 = v78 - 1;
                } while (v78 != 0);
                v8 = shadow_1;
                v30 = NULL;
            }
            *(uint64_u *)local_f0 = 0;
            v81 = local_f8;
            if (v81 != 0) {
                sub_140324820(v81) /* likely */;
            }
            v9 = v30;
        continue_b117:
            v7 = (void *)v7 + 16;
        } while ((uint64_t)v7 != v8);
        v5 = *(uint32_u *)local_88;
        v7 = (struct s_1402db6f0_32 *)local_90;
    }
    if (v5 >= 1) {
        v82 = 0;
        v83 = v5;
        do {
            v84 = (void *)v7 + v82;
            *(uint64_u *)(v84 + 8) = 0;
            v85 = *(uint64_u *)v84;
            if (v85 != 0) {
                sub_140324820(v85) /* likely */;
                *(uint64_u *)v84 = 0;
            }
            v7 = (struct s_1402db6f0_32 *)local_90;
            v82 = v82 + 16;
            v83 = v83 - 1;
        } while (v83 != 0);
    }
    *(uint64_u *)local_88 = 0;
    if (v7 != NULL) {
        sub_140324820(v7) /* likely */;
    }
    return a1;
}
