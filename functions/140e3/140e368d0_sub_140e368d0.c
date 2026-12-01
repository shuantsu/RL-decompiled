/* sub_140e368d0 @ 0x140e368d0
 * 1903 bytes, 103 blocks, 534 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6980
 * calls:
 *   0x140e3696f sub_1403716e0
 *   0x140e3697b sub_1403c4d50
 *   0x140e369be sub_140324820
 *   0x140e36a2d sub_140324c10
 *   0x140e36a5d sub_1402d7bd0
 *   0x140e36a81 sub_140324c10
 *   0x140e36a9e memcpy (import)
 *   0x140e36ac0 sub_1402d7bd0
 *   0x140e36adf sub_140324c10
 *   0x140e36b42 sub_1402d7bd0
 *   0x140e36b60 sub_140324c10
 *   0x140e36b7b memcpy (import)
 *   0x140e36b93 sub_140324820
 *   0x140e36beb sub_1403a6150
 *   0x140e36c65 sub_140324c10
 *   0x140e36c8c memcpy (import)
 *   0x140e36cbb sub_140324c10
 *   0x140e36cde memcpy (import)
 *   0x140e36cf6 sub_1403c4d50
 *   0x140e36d14 sub_140324820
 *   0x140e36d86 sub_140324c10
 *   0x140e36db6 sub_1402d7bd0
 *   0x140e36dda sub_140324c10
 *   0x140e36df7 memcpy (import)
 *   0x140e36e1c sub_1402d7bd0
 *   0x140e36e3b sub_140324c10
 *   0x140e36ea2 sub_1402d7bd0
 *   0x140e36ec0 sub_140324c10
 *   0x140e36edb memcpy (import)
 *   0x140e36ef3 sub_140324820
 *   0x140e36f41 sub_140324820
 *   0x140e36fcd sub_140324c10
 *   0x140e36fe6 sub_140324e20
 *   0x140e37006 sub_140324820
 *   0x140e37022 sub_140324820
 * structure: 52 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140e368d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e368d0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e368d0_1) == 16, "");

struct s_140e368d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e368d0_0) == 180, "");

struct s_140e368d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[44];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e368d0_32) == 164, "");

struct s_1403716e0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e368d0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e368d0_33) == 16, "");

struct s_140e368d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e368d0_34) == 16, "");

struct s_140e368d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e368d0_35) == 60, "");

struct s_140e368d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e368d0_36) == 8, "");

struct s_140e368d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e368d0_37) == 60, "");

struct s_140e368d0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e368d0_38) == 16, "");

// 0x140e368d0 sub_140e368d0 (1903 bytes)
// likely: the result (heuristic)
struct s_140e368d0_1 *sub_140e368d0(struct s_140e368d0_0 *a1, struct s_140e368d0_1 *a2)
{
    uint32_t v1, v20, v22, v26, v30, v32, v43, v44, v48, v52, v56, v58, v68;
    uint64_t v2, v6, v7, v10, v11, v12, v15, v16, v18, v28, v31, v38, v39, v42, v45, v54, v57, v64, v65,
        v66, v72, v73, v75, v76, v77;
    int32_t v3, v5, v17, v19, v25, v29, v34, v36, v37, v40, v46, v49, v51, v55, v60, v62, v63, v67, v70,
        v71, v74;
    struct s_140e368d0_32 *v4;
    struct s_140e368d0_35 *v8;
    struct s_140e368d0_36 *v9;
    void *v13, *v24, *v27, *v50, *v53;
    struct s_140e368d0_37 *v14;
    bool v21, v23, v35, v47, v61, v69;
    struct s_140e368d0_38 *v33;
    struct s_140e368d0_33 *v41;
    struct s_140e368d0_34 *v59;
    uint32_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[8];
    uint8_t local_58[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_f8 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_f8 = 1;
    shadow_2 = 0;
    if ((int32_t)a1->f0xb0_32 < 1) {
        v1 = 1;
    } else {
        local_a8 = 0;
        v2 = 0;
        v1 = 1;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + a1->f0xa8_64);
            if ((int32_t)v4->f0x68_32 < 1) goto continue_b84;
            local_e0 = 0;
            *(uint64_u *)local_d8 = 0;
            v5 = v4->f0xa0_32;
            if (v5 != 0) {
                shadow_3 = 0;
                if (v5 >= 1) {
                    local_b0 = 0;
                    v6 = 0;
                    v7 = 0;
                    do {
                        v8 = *(ptr_u *)(v6 + v4->f0x98_64);
                        if (v8->f0x38_32 == -1) {
                            v9 = (struct s_140e368d0_36 *)sub_1403a6150(local_58, u"<uninitialized>", 1);
                            v6 = local_b0;
                        } else {
                            v9 = (void *)v8 + 72;
                        }
                        v10 = v9->f0x0_64;
                        v11 = v4->f0x60_64;
                        v12 = v11 + ((int64_t)(int32_t)v4->f0x68_32 << 3);
                        if (v11 >= v12) goto continue_b79;
                        v13 = (void *)v11;
                        while (*(uint64_u *)v13 != v10) {
                            v13 = v13 + 8;
                            if ((uint64_t)v13 >= v12) goto continue_b79;
                        }
                        if ((uint32_t)(((uint64_t)v13 - v11) >> 3) == -1) goto continue_b79;
                        v14 = *(ptr_u *)(v6 + v4->f0x98_64);
                        if (v14 != NULL) {
                            if (v14->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v14 + 72, &local_f0);
                                v1 = v1 | 4;
                                v15 = *(uint32_u *)local_e8;
                            } else {
                                local_f0 = 0;
                                *(uint32_u *)local_e8 = 16;
                                *(uint32_u *)&local_e8[4] = 16;
                                v16 = sub_140324c10(0, 32, 8) /* likely */;
                                local_f0 = v16;
                                v17 = *(uint32_u *)local_e8;
                                if (v17 == 0) {
                                    v15 = v17;
                                } else {
                                    memcpy(v16, u"<uninitialized>", (int64_t)v17 << 1) /* likely */;
                                    v15 = *(uint32_u *)local_e8;
                                }
                                v1 = v1 | 4;
                            }
                        } else {
                            local_f0 = 0;
                            *(uint32_u *)local_e8 = 5;
                            *(uint32_u *)&local_e8[4] = 5;
                            v18 = sub_140324c10(v14, 10, 8) /* likely */;
                            local_f0 = v18;
                            v19 = *(uint32_u *)local_e8;
                            if (v19 == 0) {
                                v15 = v19;
                            } else {
                                memcpy(v18, u"None", (int64_t)v19 << 1) /* likely */;
                                v15 = *(uint32_u *)local_e8;
                            }
                        }
                        v20 = v1 | 2;
                        local_f8 = v20;
                        if (v7 != 0) {
                            sub_140324820(v7) /* likely */;
                            v15 = *(uint32_u *)local_e8;
                        }
                        v7 = local_f0;
                        local_e0 = v7;
                        local_f0 = 0;
                        *(uint32_u *)local_d8 = v15;
                        *(uint32_u *)&local_d8[4] = *(uint32_u *)&local_e8[4];
                        *(uint64_u *)local_e8 = 0;
                        v21 = (uint32_t)v15 == 0;
                        if (v21) {
                            v1 = v20;
                            v6 = local_b0;
                        } else if ((int32_t)(v15 - 1) < 1) {
                            v1 = v20;
                            v6 = local_b0;
                        } else {
                            local_c0 = 0;
                            *(uint64_u *)local_b8 = 0;
                            v22 = v15 + 1;
                            v23 = v22 == 0;
                            if (v23) {
                                v24 = NULL;
                                v25 = 0;
                                v26 = 0;
                                v27 = NULL;
                            } else {
                                v25 = v22;
                                *(uint32_u *)&local_b8[4] = v22;
                                if (v23 | ((v22 >> 31) & 1)) {
                                    v24 = NULL;
                                    v26 = v25;
                                    v27 = NULL;
                                } else {
                                    v24 = (void *)sub_140324c10(0, v22 << 1, 8) /* likely */;
                                    local_c0 = (uint64_t)v24;
                                    v26 = v25;
                                    v27 = v24;
                                }
                            }
                            if (v21) {
                                v28 = 0;
                            } else {
                                *(uint32_u *)local_b8 = v15;
                                if ((int32_t)v15 > v25) {
                                    v29 = (uint32_t)sub_1402d7bd0((uint32_t)v15, v26, 2);
                                    *(uint32_u *)&local_b8[4] = v29;
                                    if (v24 != NULL || v29 >= 1) {
                                        v24 = (void *)sub_140324c10(v24, (uint32_t)(v29 << 1), 8) /* likely */;
                                        local_c0 = (uint64_t)v24;
                                        v26 = v29;
                                        v27 = v24;
                                    } else {
                                        v24 = NULL;
                                        v26 = v29;
                                    }
                                }
                                memcpy(v24, local_e0, (int64_t)(int32_t)v15 << 1) /* likely */;
                                v28 = (uint32_t)v15;
                            }
                            v30 = v28 + 1;
                            *(uint32_u *)local_b8 = v30;
                            if ((int32_t)v30 > (int32_t)v26) {
                                v31 = sub_1402d7bd0(v30, v26, 2);
                                *(uint32_u *)&local_b8[4] = v31;
                                if (v24 != NULL || (int32_t)v31 >= 1) {
                                    v27 = (void *)sub_140324c10(v24, (uint32_t)(v31 << 1), 8) /* likely */;
                                }
                                v26 = v31;
                            }
                            *(uint32_u *)(v27 + ((int64_t)(int32_t)v15 << 1) - 2) = 44;
                            local_90 = (uint64_t)v27;
                            local_c0 = 0;
                            *(uint32_u *)local_88 = v30;
                            *(uint32_u *)&local_88[4] = v26;
                            v32 = v1 | 0x12;
                            local_f8 = v32;
                            *(uint64_u *)local_b8 = 0;
                            if (v30 != 0) {
                                v33 = (struct s_140e368d0_38 *)shadow_1;
                                v34 = v33->f0x8_32;
                                v35 = v34 == 0;
                                v36 = v34 + (v35 ? v30 : v30 - 1);
                                v33->f0x8_32 = v36;
                                v37 = v33->f0xc_32;
                                if (v36 > v37) {
                                    v38 = sub_1402d7bd0((uint32_t)v36, (uint32_t)v37, 2);
                                    v33->f0xc_32 = v38;
                                    v39 = v33->f0x0_64;
                                    if (v39 != 0 || (int32_t)v38 >= 1) {
                                        v33->f0x0_64 = sub_140324c10(v39, (uint32_t)(v38 << 1), 8) /* likely */;
                                    }
                                }
                                memcpy(v33->f0x0_64 + ((int64_t)(v35 ? v34 : v34 - 1) << 1), v27, (int64_t)(int32_t)v30 << 1) /* likely */;
                            }
                            *(uint64_u *)local_88 = 0;
                            if (v27 != NULL) {
                                sub_140324820(v27) /* likely */;
                                local_90 = 0;
                            }
                            v1 = v32;
                            v7 = local_e0;
                            v6 = local_b0;
                        }
                    continue_b79:
                        v40 = shadow_3 + 1;
                        shadow_3 = v40;
                        v6 = v6 + 8;
                        local_b0 = v6;
                    } while (v40 < (int32_t)v4->f0xa0_32);
                    v3 = shadow_2;
                    v2 = local_a8;
                }
            } else {
                v41 = (struct s_140e368d0_33 *)sub_1403c4d50(sub_1403716e0(v4, local_60), &local_80);
                if ((void *)&local_e0 == v41) {
                    v42 = 0;
                    v43 = 0;
                } else {
                    local_e0 = v41->f0x0_64;
                    v41->f0x0_64 = 0;
                    v44 = v41->f0x8_32;
                    *(uint32_u *)local_d8 = v44;
                    *(uint32_u *)&local_d8[4] = v41->f0xc_32;
                    v41->f0x8_64 = 0;
                    v42 = v44;
                    v43 = v44;
                }
                local_78 = 0;
                v45 = local_80;
                if (v45 != 0) {
                    sub_140324820(v45) /* likely */;
                    local_80 = 0;
                }
                v46 = v42 - 1;
                if (((uint32_t)v42 == 0 ? 0 : v46) >= 1) {
                    v47 = (uint32_t)v42 != 0;
                    shadow_3 = v47 ? (uint32_t)v46 : (uint32_t)v42;
                    v48 = (int32_t)-(int32_t)v47 + 2;
                    local_d0 = 0;
                    *(uint32_u *)&local_c8[4] = 0;
                    *(uint32_u *)local_c8 = 0;
                    v49 = (uint32_t)v42 + v48;
                    if (v49 == 0) {
                        v50 = NULL;
                        v51 = 0;
                        v52 = 0;
                        v53 = NULL;
                    } else {
                        *(uint32_u *)&local_c8[4] = v49;
                        if (v49 < 1) {
                            v50 = NULL;
                            v51 = v49;
                            v52 = v49;
                            v53 = NULL;
                        } else {
                            v50 = (void *)sub_140324c10(0, (uint32_t)(v49 << 1), 8) /* likely */;
                            local_d0 = (uint64_t)v50;
                            v51 = v49;
                            v52 = v49;
                            v53 = v50;
                        }
                    }
                    if (v43 == 0) {
                        v54 = 0;
                    } else {
                        *(uint32_u *)local_c8 = v43;
                        if ((int32_t)v43 > v51) {
                            v55 = (uint32_t)sub_1402d7bd0(v43, v52, 2);
                            *(uint32_u *)&local_c8[4] = v55;
                            if (v50 != NULL || v55 >= 1) {
                                v50 = (void *)sub_140324c10(v50, (uint32_t)(v55 << 1), 8) /* likely */;
                                local_d0 = (uint64_t)v50;
                                v52 = v55;
                                v53 = v50;
                            } else {
                                v50 = NULL;
                                v52 = v55;
                            }
                        }
                        memcpy(v50, local_e0, (int64_t)(int32_t)v43 << 1) /* likely */;
                        v54 = v43;
                    }
                    v56 = v54 + v48;
                    *(uint32_u *)local_c8 = v56;
                    if ((int32_t)v56 > (int32_t)v52) {
                        v57 = sub_1402d7bd0(v56, v52, 2);
                        *(uint32_u *)&local_c8[4] = v57;
                        if (v50 != NULL || (int32_t)v57 >= 1) {
                            v53 = (void *)sub_140324c10(v50, (uint32_t)(v57 << 1), 8) /* likely */;
                        }
                        v52 = v57;
                    }
                    *(uint32_u *)(v53 + ((int64_t)(int32_t)shadow_3 << 1)) = 44;
                    local_a0 = (uint64_t)v53;
                    local_d0 = 0;
                    *(uint32_u *)local_98 = v56;
                    *(uint32_u *)&local_98[4] = v52;
                    v58 = v1 | 0x20;
                    local_f8 = v58;
                    *(uint64_u *)local_c8 = 0;
                    if (v56 != 0) {
                        v59 = (struct s_140e368d0_34 *)shadow_1;
                        v60 = v59->f0x8_32;
                        v61 = v60 == 0;
                        v62 = v60 + (v61 ? v56 : v56 - 1);
                        v59->f0x8_32 = v62;
                        v63 = v59->f0xc_32;
                        if (v62 > v63) {
                            v64 = sub_1402d7bd0((uint32_t)v62, (uint32_t)v63, 2);
                            v59->f0xc_32 = v64;
                            v65 = v59->f0x0_64;
                            if (v65 != 0 || (int32_t)v64 >= 1) {
                                v59->f0x0_64 = sub_140324c10(v65, (uint32_t)(v64 << 1), 8) /* likely */;
                            }
                        }
                        memcpy(v59->f0x0_64 + ((int64_t)(v61 ? v60 : v60 - 1) << 1), v53, (int64_t)(int32_t)v56 << 1) /* likely */;
                    }
                    *(uint64_u *)local_98 = 0;
                    if (v53 != NULL) {
                        sub_140324820(v53) /* likely */;
                        local_a0 = 0;
                    }
                    v1 = v58;
                    v3 = shadow_2;
                    v2 = local_a8;
                }
            }
            *(uint64_u *)local_d8 = 0;
            v66 = local_e0;
            if (v66 != 0) {
                sub_140324820(v66) /* likely */;
                local_e0 = 0;
            }
            a2 = (struct s_140e368d0_1 *)shadow_1;
        continue_b84:
            v67 = v3 + 1;
            shadow_2 = v67;
            v2 = v2 + 8;
            local_a8 = v2;
            a1 = (struct s_140e368d0_0 *)shadow_0;
            v3 = v67;
        } while (v3 < (int32_t)a1->f0xb0_32);
    }
    v68 = a2->f0x8_32;
    v69 = v68 == 0;
    v70 = v69 ? 0 : v68 - 1;
    if (v70 < 1) {
        return a2;
    }
    v71 = v70 - 1;
    if (v69) {
        v72 = (uint64_t)&g_141a682c0;
    } else {
        v72 = a2->f0x0_64;
    }
    if (v71 > -1) {
        v73 = (uint32_t)(v71 < v70 ? v71 : v70);
    } else {
        v73 = 0;
    }
    v74 = (uint32_t)v73 == 0 ? 0 : (uint32_t)(v73 + 1);
    local_70 = 0;
    local_68 = v74;
    local_64 = v74;
    if (v74 < 1) {
        v75 = 0;
        v76 = 0;
    } else {
        v75 = sub_140324c10(0, (uint32_t)(v74 << 1), 8) /* likely */;
        local_70 = v75;
        v76 = v75;
    }
    if (v74 != 0) {
        sub_140324e20(v75, v72, (uint32_t)v74) /* likely */;
    }
    local_f8 = v1 | 8;
    if ((void *)a2 != &local_70) {
        v77 = a2->f0x0_64;
        if (v77 != 0) {
            sub_140324820(v77) /* likely */;
        }
        a2->f0x0_64 = v76;
        a2->f0x8_32 = v74;
        a2->f0xc_32 = v74;
        v76 = 0;
    }
    if (v76 != 0) {
        sub_140324820(v76) /* likely */;
    }
    return a2;
}
