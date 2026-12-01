/* sub_140384620 @ 0x140384620
 * 2130 bytes, 115 blocks, 565 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b9e20
 * calls:
 *   0x14038465c sub_1403473f0
 *   0x1403847d0 sub_1402d2f70
 *   0x1403847f3 sub_1402d7bd0
 *   0x14038481b sub_140324c10
 *   0x1403848b0 sub_1402d2f70
 *   0x1403848d3 sub_1402d7bd0
 *   0x1403848fb sub_140324c10
 *   0x1403849bb sub_1402d2f70
 *   0x1403849d9 sub_1402d7bd0
 *   0x1403849f9 sub_140324c10
 *   0x140384a1e memcpy (import)
 *   0x140384a78 sub_140324c10
 *   0x140384a98 memcpy (import)
 *   0x140384ab8 sub_140324820
 *   0x140384ae2 sub_140324820
 *   0x140384afc sub_140324820
 *   0x140384b73 sub_1402d2f70
 *   0x140384b91 sub_1402d7bd0
 *   0x140384bb1 sub_140324c10
 *   0x140384bd6 memcpy (import)
 *   0x140384c2e sub_140324c10
 *   0x140384c4d memcpy (import)
 *   0x140384c6c sub_140324820
 *   0x140384c96 sub_140324820
 *   0x140384caf sub_140324820
 *   0x140384cc8 sub_1403c4d50
 *   0x140384cfa sub_1402d2f70
 *   0x140384d18 sub_1402d7bd0
 *   0x140384d38 sub_140324c10
 *   0x140384d5d memcpy (import)
 *   0x140384db5 sub_140324c10
 *   0x140384dd5 memcpy (import)
 *   0x140384df4 sub_140324820
 *   0x140384e1e sub_140324820
 *   0x140384e38 sub_140324820
 * structure: 58 ifs, 0 switches, 2 loops, 14 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140384620(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_140384620_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140384620_1) == 16, "");

struct s_140384620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140384620_32 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140384620_33 * */
    uint8_t _pad_0x68[232];
    uint64_t f0x150_64; /* pointer */
    uint8_t _pad_0x158[8];
    uint64_t f0x160_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140384620_0) == 360, "");

struct s_140384620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140384620_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140384620_32) == 136, "");

struct s_140384620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140384620_33) == 297, "");

struct s_140384620_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140384620_34) == 12, "");

// 0x140384620 sub_140384620 (2130 bytes)
// likely: the result (heuristic)
struct s_140384620_1 *sub_140384620(struct s_140384620_0 *a1, struct s_140384620_1 *a2, uint32_t a3)
{
    struct s_140384620_0 *v1;
    uint64_t v2, v7, v8, v14, v16, v18, v23, v29, v32, v33, v41, v42, v46, v51, v54, v55, v63, v64, v68,
        v72, v73, v81, v82, v86, v87;
    struct s_140384620_32 *v3;
    uint32_t v4, v6, v9, v10, v11, v20, v24, v31, v34, v35, v36, v38, v43, v44, v45, v53, v56, v57, v58,
        v60, v65, v66, v67, v70, v74, v75, v76, v78, v83, v84, v85, v88;
    int32_t v5, v13, v15, v19, v22, v25, v26, v28, v30, v39, v40, v47, v48, v50, v52, v61, v62, v71, v79,
        v80;
    void *v12, *v17, *v21, *v27, *v49;
    bool v37, v59, v77;
    struct s_140384620_34 *v69;
    uint32_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_128 = 0;
    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = sub_1403473f0();
        if (v2 == 0) {
            v1 = a1;
        } else {
            v3 = (struct s_140384620_32 *)a1->f0x50_64;
            if (v3 == NULL) {
                v1 = NULL;
            } else {
                while ((uint64_t)v3 != v2) {
                    v3 = (struct s_140384620_32 *)v3->f0x80_64;
                    if (v3 == NULL) {
                        v1 = NULL;
                        goto L_b6;
                    }
                }
                v1 = a1;
            }
        }
    }
L_b6:
    shadow_3 = (uint64_t)v1;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_128 = 1;
    v4 = ~a3;
    if (v4 == 0) {
        return a2;
    }
    v5 = v4;
    v6 = 1;
    do {
        if ((*(uint8_t *)(a1->f0x60_64 + 296) & 8) != 0) {
            if (v5 >= 0) {
                v7 = (int64_t)v5 * 120;
                v8 = v7 + a1->f0x160_64;
                local_a0 = *(uint64_u *)(v8 - 120);
                v9 = *(uint32_u *)(v8 - 112);
                local_98 = v9;
                v10 = a2->f0x8_32;
                if ((int32_t)(v10 == 0 ? 0 : v10 - 1) < 1 || v1 == NULL) {
                    v11 = 0;
                    goto L_b25;
                }
                v12 = (void *)v1->f0x160_64;
                v13 = *(uint32_u *)(v12 + v7 - 108);
                if (v13 > -1) {
                    if (v13 == 0) {
                        v14 = 0;
                    } else {
                        v14 = *(uint64_u *)(v12 + (int64_t)v13 * 120 - 120);
                    }
                } else {
                    v14 = *(uint64_u *)((int64_t)~v13 * 56 + v1->f0x150_64);
                }
                if (v14 == 674) {
                    v11 = 0;
                    goto L_b25;
                }
                if (v9 != 0) {
                    v15 = *(uint32_u *)(v12 + (int64_t)(int32_t)(v9 - 1) * 120 + 12);
                    if (v15 > -1) {
                        if (v15 == 0) {
                            v11 = 0;
                            goto L_b25;
                        }
                        v16 = *(uint64_u *)(v12 + (int64_t)v15 * 120 - 120);
                    } else {
                        v16 = *(uint64_u *)((int64_t)~v15 * 56 + v1->f0x150_64);
                    }
                    if (v16 != 674) {
                        v11 = 0;
                        goto L_b25;
                    }
                }
                v11 = 1;
                goto L_b25;
            }
        }
        v17 = (void *)a1->f0x150_64;
        v18 = (int64_t)~v5 * 56 + (uint64_t)v17;
        local_a0 = *(uint64_u *)v18;
        v19 = *(uint32_u *)(v18 + 8);
        local_98 = v19;
        v20 = a2->f0x8_32;
        if ((int32_t)(v20 == 0 ? 0 : v20 - 1) >= 1) {
            if (v1 == NULL) goto L_b36;
            if (*(uint64_u *)(v18 + 20) == 674) goto L_b36;
            if (v19 <= -1) {
                if (*(uint64_u *)(v17 + (int64_t)(-1 - v19) * 56 + 20) == 674) goto L_b27;
                goto L_b36;
            }
            v21 = (void *)v1->f0x160_64;
            v22 = *(uint32_u *)(v21 + (int64_t)(v19 - 1) * 120 + 12);
            if (v22 > -1) {
                if (v22 == 0) goto L_b36;
                v23 = *(uint64_u *)(v21 + (int64_t)v22 * 120 - 120);
            } else {
                v23 = *(uint64_u *)((int64_t)~v22 * 56 + v1->f0x150_64);
            }
            if (v23 != 674) goto L_b36;
            goto L_b27;
        }
        v11 = 0;
    L_b25:
        v24 = a2->f0x8_32;
        if ((int32_t)(v24 == 0 ? 0 : v24 - 1) >= 1) {
            if (v11 != 0) {
            L_b27:
                local_70 = 0;
                local_68 = 0;
                sub_1402d2f70(&local_120, &local_70, 2);
                v25 = *(uint32_u *)local_118 + 2;
                *(uint32_u *)local_118 = v25;
                v26 = *(uint32_u *)&local_118[4];
                if (v25 <= v26) {
                    v27 = (void *)local_120;
                } else {
                    v28 = (uint32_t)sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 2);
                    *(uint32_u *)&local_118[4] = v28;
                    v27 = (void *)local_120;
                    if (v27 != NULL || v28 >= 1) {
                        v27 = (void *)sub_140324c10(v27, (uint32_t)(v28 << 1), 8) /* likely */;
                        local_120 = (uint64_t)v27;
                    }
                }
                *(uint32_u *)v27 = 58;
                v29 = local_120;
                local_90 = v29;
                local_120 = 0;
                v30 = *(uint32_u *)local_118;
                *(uint32_u *)local_88 = v30;
                *(uint32_u *)&local_88[4] = *(uint32_u *)&local_118[4];
                local_128 = v6 | 0x20;
                *(uint64_u *)local_118 = 0;
                v31 = a2->f0x8_32;
                if (v31 == 0) {
                    local_d0 = 0;
                    *(uint32_u *)local_c8 = v30;
                    *(uint32_u *)&local_c8[4] = v30;
                    if (v30 < 1) {
                        v32 = 0;
                        v33 = 0;
                    } else {
                        v32 = sub_140324c10(0, (uint32_t)(v30 << 1), 8) /* likely */;
                        local_d0 = v32;
                        v33 = v32;
                    }
                    if (v30 != 0) {
                        memcpy(v32, v29, (int64_t)v30 << 1) /* likely */;
                    }
                    v34 = v6 | 0x30;
                    local_128 = v34;
                    v35 = v30;
                    v36 = v30;
                    v6 = v34;
                } else {
                    v37 = v30 == 0;
                    v38 = v37 ? v31 : v31 - 1;
                    sub_1402d2f70(&local_110, &local_90, v38);
                    v39 = *(uint32_u *)local_108 + v38;
                    *(uint32_u *)local_108 = v39;
                    v40 = *(uint32_u *)&local_108[4];
                    if (v39 <= v40) {
                        v41 = local_110;
                    } else {
                        v42 = sub_1402d7bd0((uint32_t)v39, (uint32_t)v40, 2);
                        *(uint32_u *)&local_108[4] = v42;
                        v41 = local_110;
                        if (v41 != 0 || (int32_t)v42 >= 1) {
                            v41 = sub_140324c10(v41, (uint32_t)(v42 << 1), 8) /* likely */;
                            local_110 = v41;
                        }
                    }
                    memcpy(v41 + ((int64_t)(v37 ? v30 : v30 - 1) << 1), a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32 << 1) /* likely */;
                    v32 = local_110;
                    local_d0 = v32;
                    local_110 = 0;
                    v43 = *(uint32_u *)local_108;
                    *(uint32_u *)local_c8 = v43;
                    v44 = *(uint32_u *)&local_108[4];
                    *(uint32_u *)&local_c8[4] = v44;
                    v45 = v6 | 0x30;
                    local_128 = v45;
                    *(uint64_u *)local_108 = 0;
                    v35 = v43;
                    v36 = v44;
                    v33 = v32;
                    v6 = v45;
                }
                if ((void *)a2 != &local_d0) {
                    v46 = a2->f0x0_64;
                    if (v46 != 0) {
                        sub_140324820(v46) /* likely */;
                    }
                    a2->f0x0_64 = v32;
                    a2->f0x8_32 = v35;
                    a2->f0xc_32 = v36;
                    v33 = 0;
                }
                *(uint64_u *)local_c8 = 0;
                if (v33 != 0) {
                    sub_140324820(v33) /* likely */;
                    local_d0 = 0;
                }
                *(uint64_u *)local_88 = 0;
                if (v29 != 0) {
                    sub_140324820(v29) /* likely */;
                    local_90 = 0;
                }
                local_68 = 0;
                goto L_b92;
            }
        L_b36:
            local_60 = 0;
            local_58 = 0;
            sub_1402d2f70(&local_100, &local_60, 2);
            v47 = *(uint32_u *)local_f8 + 2;
            *(uint32_u *)local_f8 = v47;
            v48 = *(uint32_u *)&local_f8[4];
            if (v47 <= v48) {
                v49 = (void *)local_100;
            } else {
                v50 = (uint32_t)sub_1402d7bd0((uint32_t)v47, (uint32_t)v48, 2);
                *(uint32_u *)&local_f8[4] = v50;
                v49 = (void *)local_100;
                if (v49 != NULL || v50 >= 1) {
                    v49 = (void *)sub_140324c10(v49, (uint32_t)(v50 << 1), 8) /* likely */;
                    local_100 = (uint64_t)v49;
                }
            }
            *(uint32_u *)v49 = 46;
            v51 = local_100;
            local_80 = v51;
            local_100 = 0;
            v52 = *(uint32_u *)local_f8;
            *(uint32_u *)local_78 = v52;
            *(uint32_u *)&local_78[4] = *(uint32_u *)&local_f8[4];
            local_128 = v6 | 8;
            *(uint64_u *)local_f8 = 0;
            v53 = a2->f0x8_32;
            if (v53 == 0) {
                local_c0 = 0;
                *(uint32_u *)local_b8 = v52;
                *(uint32_u *)&local_b8[4] = v52;
                if (v52 < 1) {
                    v54 = 0;
                    v55 = 0;
                } else {
                    v54 = sub_140324c10(0, (uint32_t)(v52 << 1), 8) /* likely */;
                    local_c0 = v54;
                    v55 = v54;
                }
                if (v52 != 0) {
                    memcpy(v54, v51, (int64_t)v52 << 1) /* likely */;
                }
                v56 = v6 | 0xc;
                local_128 = v56;
                v57 = v52;
                v58 = v52;
                v6 = v56;
            } else {
                v59 = v52 == 0;
                v60 = v59 ? v53 : v53 - 1;
                sub_1402d2f70(&local_f0, &local_80, v60);
                v61 = *(uint32_u *)local_e8 + v60;
                *(uint32_u *)local_e8 = v61;
                v62 = *(uint32_u *)&local_e8[4];
                if (v61 <= v62) {
                    v63 = local_f0;
                } else {
                    v64 = sub_1402d7bd0((uint32_t)v61, (uint32_t)v62, 2);
                    *(uint32_u *)&local_e8[4] = v64;
                    v63 = local_f0;
                    if (v63 != 0 || (int32_t)v64 >= 1) {
                        v63 = sub_140324c10(v63, (uint32_t)(v64 << 1), 8) /* likely */;
                        local_f0 = v63;
                    }
                }
                memcpy(v63 + ((int64_t)(v59 ? v52 : v52 - 1) << 1), a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32 << 1) /* likely */;
                v54 = local_f0;
                local_c0 = v54;
                local_f0 = 0;
                v65 = *(uint32_u *)local_e8;
                *(uint32_u *)local_b8 = v65;
                v66 = *(uint32_u *)&local_e8[4];
                *(uint32_u *)&local_b8[4] = v66;
                v67 = v6 | 0xc;
                local_128 = v67;
                *(uint64_u *)local_e8 = 0;
                v57 = v65;
                v58 = v66;
                v55 = v54;
                v6 = v67;
            }
            if ((void *)a2 != &local_c0) {
                v68 = a2->f0x0_64;
                if (v68 != 0) {
                    sub_140324820(v68) /* likely */;
                }
                a2->f0x0_64 = v54;
                a2->f0x8_32 = v57;
                a2->f0xc_32 = v58;
                v55 = 0;
            }
            *(uint64_u *)local_b8 = 0;
            if (v55 != 0) {
                sub_140324820(v55) /* likely */;
                local_c0 = 0;
            }
            *(uint64_u *)local_78 = 0;
            if (v51 == 0) {
                local_58 = 0;
            } else {
                sub_140324820(v51) /* likely */;
                local_80 = 0;
                local_58 = 0;
            }
        }
    L_b92:
        v69 = (struct s_140384620_34 *)sub_1403c4d50(&local_a0, &local_50);
        v70 = a2->f0x8_32;
        v71 = v69->f0x8_32;
        if (v70 == 0) {
            local_b0 = 0;
            *(uint32_u *)local_a8 = v71;
            *(uint32_u *)&local_a8[4] = v71;
            if (v71 < 1) {
                v72 = 0;
                v73 = 0;
            } else {
                v72 = sub_140324c10(0, (uint32_t)(v71 << 1), 8) /* likely */;
                local_b0 = v72;
                v73 = v72;
            }
            if (v71 != 0) {
                memcpy(v72, v69->f0x0_64, (int64_t)v71 << 1) /* likely */;
            }
            v74 = v6 | 2;
            local_128 = v74;
            v75 = v71;
            v76 = v71;
            v6 = v74;
        } else {
            v77 = v71 == 0;
            v78 = v77 ? v70 : v70 - 1;
            sub_1402d2f70(&local_e0, v69, v78);
            v79 = *(uint32_u *)local_d8 + v78;
            *(uint32_u *)local_d8 = v79;
            v80 = *(uint32_u *)&local_d8[4];
            if (v79 <= v80) {
                v81 = local_e0;
            } else {
                v82 = sub_1402d7bd0((uint32_t)v79, (uint32_t)v80, 2);
                *(uint32_u *)&local_d8[4] = v82;
                v81 = local_e0;
                if (v81 != 0 || (int32_t)v82 >= 1) {
                    v81 = sub_140324c10(v81, (uint32_t)(v82 << 1), 8) /* likely */;
                    local_e0 = v81;
                }
            }
            memcpy(v81 + ((int64_t)(v77 ? v71 : v71 - 1) << 1), a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32 << 1) /* likely */;
            v72 = local_e0;
            local_b0 = v72;
            local_e0 = 0;
            v83 = *(uint32_u *)local_d8;
            *(uint32_u *)local_a8 = v83;
            v84 = *(uint32_u *)&local_d8[4];
            *(uint32_u *)&local_a8[4] = v84;
            v85 = v6 | 2;
            local_128 = v85;
            *(uint64_u *)local_d8 = 0;
            v75 = v83;
            v76 = v84;
            v73 = v72;
            v6 = v85;
        }
        if ((void *)a2 != &local_b0) {
            v86 = a2->f0x0_64;
            if (v86 != 0) {
                sub_140324820(v86) /* likely */;
            }
            a2->f0x0_64 = v72;
            a2->f0x8_32 = v75;
            a2->f0xc_32 = v76;
            v73 = 0;
        }
        *(uint64_u *)local_a8 = 0;
        if (v73 != 0) {
            sub_140324820(v73) /* likely */;
            local_b0 = 0;
        }
        local_48 = 0;
        v87 = local_50;
        if (v87 != 0) {
            sub_140324820(v87) /* likely */;
            local_50 = 0;
        }
        v88 = local_98;
        a1 = (struct s_140384620_0 *)shadow_0;
        v5 = v88;
        v1 = (struct s_140384620_0 *)shadow_3;
    } while (v5 != 0);
    return a2;
}
