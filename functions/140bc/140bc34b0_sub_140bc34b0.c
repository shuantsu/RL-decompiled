/* sub_140bc34b0 @ 0x140bc34b0
 * 2044 bytes, 125 blocks, 589 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc34f2 sub_140324820
 *   0x140bc3528 sub_140324c10
 *   0x140bc35d3 sub_1402d7bd0
 *   0x140bc35f2 sub_140324c10
 *   0x140bc3657 sub_1402d7bd0
 *   0x140bc3679 sub_140324c10
 *   0x140bc36ab sub_140324c10
 *   0x140bc36c7 memcpy (import)
 *   0x140bc36ff sub_140324c10
 *   0x140bc374e sub_1402d7bd0
 *   0x140bc376d sub_140324c10
 *   0x140bc37c6 sub_1402d7bd0
 *   0x140bc37e5 sub_140324c10
 *   0x140bc3818 sub_1402d7bd0
 *   0x140bc383a sub_140324c10
 *   0x140bc386c sub_140324c10
 *   0x140bc3888 memcpy (import)
 *   0x140bc38be sub_140324c10
 *   0x140bc3913 sub_1402d7bd0
 *   0x140bc3935 sub_140324c10
 *   0x140bc3967 sub_140324c10
 *   0x140bc3983 memcpy (import)
 *   0x140bc39a7 sub_140324c10
 *   0x140bc39d8 sub_1402d7bd0
 *   0x140bc39fa sub_140324c10
 *   0x140bc3a57 sub_140324c10
 *   0x140bc3a93 sub_1402d7bd0
 *   0x140bc3ab2 sub_140324c10
 *   0x140bc3b0d sub_1402d7bd0
 *   0x140bc3b2c sub_140324c10
 *   0x140bc3b7a sub_1402d7bd0
 *   0x140bc3b99 sub_140324c10
 *   0x140bc3c01 sub_1402d7bd0
 *   0x140bc3c23 sub_140324c10
 *   0x140bc3c53 sub_140324c10
 *   0x140bc3c6f memcpy (import)
 *   0x140bc3c7d sub_140324820
 *   0x140bc3c93 sub_140324820
 * structure: 63 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141d6f1e8 g_141d6f1e8 addr
 *   0x141d6f1ec g_141d6f1ec addr
 *   0x141d6f1f4 g_141d6f1f4 addr
 * interface:
 *   signature: void sub_140bc34b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc34b0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc34b0_1) == 16, "");

struct s_140bc34b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc34b0_0) == 16, "");

// 0x140bc34b0 sub_140bc34b0 (2044 bytes)
// likely: that there is no result (heuristic)
void sub_140bc34b0(struct s_140bc34b0_0 *a1, struct s_140bc34b0_1 *a2)
{
    int32_t v1, v8, v15, v16, v19, v20, v21, v22, v27, v31, v32, v35, v37, v38, v39, v40, v45, v52, v53,
        v56, v57, v58, v59, v64, v66, v67, v68, v69, v76, v77, v81, v82, v87, v88, v89, v90, v95;
    uint64_t v2, v3, v4, v5, v6, v7, v17, v23, v24, v26, v33, v36, v41, v42, v44, v54, v60, v61, v63,
        v65, v70, v71, v78, v83, v91, v92, v94, v96;
    uint32_t v9, v11, v13, v18, v28, v29, v30, v34, v46, v47, v48, v49, v50, v51, v55, v72, v73, v74,
        v79, v85, v86;
    int64_t v10;
    void *v12, *v25, *v43, *v62, *v84, *v93;
    uint16_t v14;
    bool v75, v80;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a1->f0x0_64 + v2;
            *(uint64_u *)(v4 + 8) = 0;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
                *(uint64_u *)v4 = 0;
            }
            v2 = v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != 0) {
        a1->f0xc_32 = 0;
        v6 = a1->f0x0_64;
        if (v6 != 0) {
            a1->f0x0_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    local_68 = 0;
    local_60 = 0;
    local_5c = 0;
    *(uint32_u *)shadow_0 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = NULL;
    for (;;) {
        v13 = a2->f0x8_32;
        if (v8 >= (int32_t)(v13 == 0 ? 0 : v13 - 1)) break;
        v14 = *(uint16_u *)(v7 + a2->f0x0_64);
        if (v14 != 92) {
            if (v14 == 60) {
                if (v9 != 0) {
                    if ((int32_t)v10 > 0) {
                        v15 = v10 - 1;
                    } else {
                        v15 = 0;
                    }
                    v16 = (uint32_t)v10 + ((uint32_t)((int32_t)v10 < 1) + 1);
                    local_60 = v16;
                    if (v16 > (int32_t)v11) {
                        v17 = sub_1402d7bd0((uint32_t)v16, v11, 2);
                        local_5c = v17;
                        if (v12 != NULL || (int32_t)v17 >= 1) {
                            v12 = (void *)sub_140324c10(v12, (uint32_t)(v17 << 1), 8) /* likely */;
                            local_68 = (uint64_t)v12;
                        }
                        v8 = *(uint32_u *)shadow_0;
                        v11 = v17;
                    }
                    *(uint32_u *)(v12 + ((int64_t)v15 << 1)) = 60;
                    v18 = v8 + 1;
                    *(uint32_u *)shadow_0 = v18;
                    v7 = v7 + 2;
                    v8 = v18;
                    v9 = 0;
                    v10 = (uint32_t)v16;
                    continue;
                }
                if ((uint32_t)v10 != 0 && (int32_t)(v10 - 1) >= 1) {
                    v19 = a1->f0x8_32;
                    v20 = v19 + 1;
                    a1->f0x8_32 = v20;
                    v21 = a1->f0xc_32;
                    if (v20 > v21) {
                        v22 = (uint32_t)sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 16);
                        a1->f0xc_32 = v22;
                        v23 = a1->f0x0_64;
                        if (v23 != 0 || v22 >= 1) {
                            a1->f0x0_64 = sub_140324c10(v23, (uint32_t)(v22 << 4), 8) /* likely */;
                        }
                    }
                    v24 = ((int64_t)v19 << 4) + a1->f0x0_64;
                    *(uint64_u *)v24 = 0;
                    v25 = (void *)(v24 + 8);
                    *(uint32_u *)v25 = v10;
                    *(uint32_u *)(v24 + 12) = v10;
                    if ((int32_t)v10 < 1) {
                        v26 = 0;
                    } else {
                        v26 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
                        *(uint64_u *)v24 = v26;
                    }
                    v27 = *(uint32_u *)v25;
                    if (v27 != 0) {
                        memcpy(v26, v12, (int64_t)v27 << 1) /* likely */;
                    }
                    v8 = *(uint32_u *)shadow_0;
                }
                if ((void *)v12 == &g_141d6f1e8) {
                    v28 = v8 + 1;
                    *(uint32_u *)shadow_0 = v28;
                    v7 = v7 + 2;
                    v8 = v28;
                    continue;
                }
                local_5c = 2;
                local_60 = 2;
                v12 = (void *)sub_140324c10(v12, 4, 8) /* likely */;
                local_68 = (uint64_t)v12;
                *(uint32_u *)v12 = 60;
                v10 = 2;
                v11 = 2;
                v29 = *(uint32_u *)shadow_0;
                v30 = v29 + 1;
                *(uint32_u *)shadow_0 = v30;
                v7 = v7 + 2;
                v8 = v30;
                continue;
            }
            if (v14 == 62) {
                v31 = v10 - 1;
                if (v9 != 0) {
                    if ((int32_t)v10 <= 0) {
                        v31 = 0;
                    }
                    v32 = (uint32_t)v10 + ((uint32_t)((int32_t)v10 < 1) + 1);
                    local_60 = v32;
                    if (v32 > (int32_t)v11) {
                        v33 = sub_1402d7bd0((uint32_t)v32, v11, 2);
                        local_5c = v33;
                        if (v12 != NULL || (int32_t)v33 >= 1) {
                            v12 = (void *)sub_140324c10(v12, (uint32_t)(v33 << 1), 8) /* likely */;
                            local_68 = (uint64_t)v12;
                        }
                        v8 = *(uint32_u *)shadow_0;
                        v11 = v33;
                    }
                    *(uint32_u *)(v12 + ((int64_t)v31 << 1)) = 62;
                    v34 = v8 + 1;
                    *(uint32_u *)shadow_0 = v34;
                    v7 = v7 + 2;
                    v8 = v34;
                    v9 = 0;
                    v10 = (uint32_t)v32;
                    continue;
                }
                if ((int32_t)v10 <= 0) {
                    v31 = 0;
                }
                v35 = (uint32_t)v10 + ((uint32_t)((int32_t)v10 < 1) + 1);
                local_60 = v35;
                if (v35 > (int32_t)v11) {
                    v36 = sub_1402d7bd0((uint32_t)v35, v11, 2);
                    v11 = v36;
                    local_5c = v36;
                    if (v12 != NULL || (int32_t)v36 >= 1) {
                        v12 = (void *)sub_140324c10(v12, (uint32_t)(v36 << 1), 8) /* likely */;
                        local_68 = (uint64_t)v12;
                    }
                }
                *(uint32_u *)(v12 + ((int64_t)v31 << 1)) = 62;
                v37 = a1->f0x8_32;
                v38 = v37 + 1;
                a1->f0x8_32 = v38;
                v39 = a1->f0xc_32;
                if (v38 > v39) {
                    v40 = (uint32_t)sub_1402d7bd0((uint32_t)v38, (uint32_t)v39, 16);
                    a1->f0xc_32 = v40;
                    v41 = a1->f0x0_64;
                    if (v41 != 0 || v40 >= 1) {
                        a1->f0x0_64 = sub_140324c10(v41, (uint32_t)(v40 << 4), 8) /* likely */;
                    }
                }
                v42 = ((int64_t)v37 << 4) + a1->f0x0_64;
                *(uint64_u *)v42 = 0;
                v43 = (void *)(v42 + 8);
                *(uint32_u *)v43 = v35;
                *(uint32_u *)(v42 + 12) = v35;
                if (v35 < 1) {
                    v44 = 0;
                } else {
                    v44 = sub_140324c10(0, (uint32_t)(v35 << 1), 8) /* likely */;
                    *(uint64_u *)v42 = v44;
                }
                v45 = *(uint32_u *)v43;
                if (v45 != 0) {
                    memcpy(v44, v12, (int64_t)v45 << 1) /* likely */;
                }
                if ((void *)v12 == &g_141d6f1ec) {
                    v10 = (uint32_t)v35;
                    v46 = *(uint32_u *)shadow_0;
                    v47 = v46 + 1;
                    *(uint32_u *)shadow_0 = v47;
                    v7 = v7 + 2;
                    v8 = v47;
                    continue;
                }
                local_5c = 0;
                local_60 = 0;
                if (v12 == NULL) {
                    v10 = 0;
                    v11 = 0;
                    v48 = *(uint32_u *)shadow_0;
                    v49 = v48 + 1;
                    *(uint32_u *)shadow_0 = v49;
                    v7 = v7 + 2;
                    v8 = v49;
                    continue;
                }
                v12 = (void *)sub_140324c10(v12, 0, 8) /* likely */;
                local_68 = (uint64_t)v12;
                v10 = 0;
                v11 = 0;
                v50 = *(uint32_u *)shadow_0;
                v51 = v50 + 1;
                *(uint32_u *)shadow_0 = v51;
                v7 = v7 + 2;
                v8 = v51;
                continue;
            }
            if (v14 == 110) {
                if (v9 == 0) {
                    if ((int32_t)v10 > 0) {
                        v52 = v10 - 1;
                    } else {
                        v52 = 0;
                    }
                    v53 = (uint32_t)v10 + ((uint32_t)((int32_t)v10 < 1) + 1);
                    local_60 = v53;
                    if (v53 > (int32_t)v11) {
                        v54 = sub_1402d7bd0((uint32_t)v53, v11, 2);
                        local_5c = v54;
                        if (v12 != NULL || (int32_t)v54 >= 1) {
                            v12 = (void *)sub_140324c10(v12, (uint32_t)(v54 << 1), 8) /* likely */;
                            local_68 = (uint64_t)v12;
                        }
                        v8 = *(uint32_u *)shadow_0;
                        v11 = v54;
                    }
                    *(uint32_u *)(v12 + ((int64_t)v52 << 1)) = 110;
                    v55 = v8 + 1;
                    *(uint32_u *)shadow_0 = v55;
                    v7 = v7 + 2;
                    v8 = v55;
                    v10 = (uint32_t)v53;
                    continue;
                }
                if ((uint32_t)v10 != 0 && (int32_t)(v10 - 1) >= 1) {
                    v56 = a1->f0x8_32;
                    v57 = v56 + 1;
                    a1->f0x8_32 = v57;
                    v58 = a1->f0xc_32;
                    if (v57 > v58) {
                        v59 = (uint32_t)sub_1402d7bd0((uint32_t)v57, (uint32_t)v58, 16);
                        a1->f0xc_32 = v59;
                        v60 = a1->f0x0_64;
                        if (v60 != 0 || v59 >= 1) {
                            a1->f0x0_64 = sub_140324c10(v60, (uint32_t)(v59 << 4), 8) /* likely */;
                        }
                    }
                    v61 = ((int64_t)v56 << 4) + a1->f0x0_64;
                    *(uint64_u *)v61 = 0;
                    v62 = (void *)(v61 + 8);
                    *(uint32_u *)v62 = v10;
                    *(uint32_u *)(v61 + 12) = v10;
                    if ((int32_t)v10 < 1) {
                        v63 = 0;
                    } else {
                        v63 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
                        *(uint64_u *)v61 = v63;
                    }
                    v64 = *(uint32_u *)v62;
                    if (v64 != 0) {
                        memcpy(v63, v12, (int64_t)v64 << 1) /* likely */;
                    }
                }
                local_58 = 0;
                *(uint32_u *)local_50 = 2;
                *(uint32_u *)&local_50[4] = 2;
                v65 = sub_140324c10(0, 4, 8) /* likely */;
                local_58 = v65;
                *(uint32_u *)v65 = 10;
                v66 = a1->f0x8_32;
                v67 = v66 + 1;
                a1->f0x8_32 = v67;
                v68 = a1->f0xc_32;
                if (v67 > v68) {
                    v69 = (uint32_t)sub_1402d7bd0((uint32_t)v67, (uint32_t)v68, 16);
                    a1->f0xc_32 = v69;
                    v70 = a1->f0x0_64;
                    if (v70 != 0 || v69 >= 1) {
                        a1->f0x0_64 = sub_140324c10(v70, (uint32_t)(v69 << 4), 8) /* likely */;
                    }
                }
                v71 = ((int64_t)v66 << 4) + a1->f0x0_64;
                *(uint64_u *)v71 = v65;
                local_58 = 0;
                *(uint32_u *)(v71 + 8) = 2;
                *(uint32_u *)(v71 + 12) = 2;
                *(uint64_u *)local_50 = 0;
                if ((void *)v12 != &g_141d6f1f4) {
                    local_5c = 0;
                    local_60 = 0;
                    if (v12 == NULL) {
                        v10 = 0;
                        v11 = 0;
                    } else {
                        v12 = (void *)sub_140324c10(v12, 0, 8) /* likely */;
                        local_68 = (uint64_t)v12;
                        v10 = 0;
                        v11 = 0;
                    }
                }
                v9 = 0;
                v72 = *(uint32_u *)shadow_0;
                v73 = v72 + 1;
                *(uint32_u *)shadow_0 = v73;
                v7 = v7 + 2;
                v8 = v73;
                continue;
            }
            if (v9 == 0) goto L_b100;
        } else if (v9 == 0) {
            v74 = v8 + 1;
            *(uint32_u *)shadow_0 = v74;
            v7 = v7 + 2;
            v8 = v74;
            v9 = 1;
            continue;
        }
        v75 = (int32_t)v10 < 1;
        if (v75) {
            v76 = 0;
        } else {
            v76 = v10 - 1;
        }
        v77 = (uint32_t)v10 + ((uint32_t)v75 + 1);
        local_60 = v77;
        if (v77 <= (int32_t)v11) {
            *(uint32_u *)(v12 + ((int64_t)v76 << 1)) = 92;
            v10 = (uint32_t)v77;
            v9 = 0;
        } else {
            v78 = sub_1402d7bd0((uint32_t)v77, v11, 2);
            local_5c = v78;
            if (v12 != NULL || (int32_t)v78 >= 1) {
                v12 = (void *)sub_140324c10(v12, (uint32_t)(v78 << 1), 8) /* likely */;
                local_68 = (uint64_t)v12;
            }
            v11 = v78;
            v8 = *(uint32_u *)shadow_0;
            *(uint32_u *)(v12 + ((int64_t)v76 << 1)) = 92;
            v10 = (uint32_t)v77;
            v9 = 0;
        }
    L_b100:
        if (v14 == 0) {
            v79 = v8 + 1;
            *(uint32_u *)shadow_0 = v79;
            v7 = v7 + 2;
            v8 = v79;
        } else {
            v80 = (int32_t)v10 < 1;
            if (v80) {
                v81 = 0;
            } else {
                v81 = v10 - 1;
            }
            v82 = (uint32_t)v10 + ((uint32_t)v80 + 1);
            local_60 = v82;
            if (v82 > (int32_t)v11) {
                v83 = sub_1402d7bd0((uint32_t)v82, v11, 2);
                v11 = v83;
                local_5c = v83;
                if (v12 != NULL || (int32_t)v83 >= 1) {
                    v12 = (void *)sub_140324c10(v12, (uint32_t)(v83 << 1), 8) /* likely */;
                    local_68 = (uint64_t)v12;
                }
            }
            v84 = v12 + ((int64_t)v81 << 1);
            *(uint16_u *)v84 = v14;
            *(uint16_u *)(v84 + 2) = 0;
            v10 = (uint32_t)v82;
            v85 = *(uint32_u *)shadow_0;
            v86 = v85 + 1;
            *(uint32_u *)shadow_0 = v86;
            v7 = v7 + 2;
            v8 = v86;
        }
    }
    if ((uint32_t)v10 != 0) {
        if ((int32_t)(v10 - 1) >= 1) {
            v87 = a1->f0x8_32;
            v88 = v87 + 1;
            a1->f0x8_32 = v88;
            v89 = a1->f0xc_32;
            if (v88 > v89) {
                v90 = (uint32_t)sub_1402d7bd0((uint32_t)v88, (uint32_t)v89, 16);
                a1->f0xc_32 = v90;
                v91 = a1->f0x0_64;
                if (v91 != 0 || v90 >= 1) {
                    a1->f0x0_64 = sub_140324c10(v91, (uint32_t)(v90 << 4), 8) /* likely */;
                }
            }
            v92 = ((int64_t)v87 << 4) + a1->f0x0_64;
            *(uint64_u *)shadow_0 = v92;
            *(uint64_u *)v92 = 0;
            v93 = (void *)(v92 + 8);
            *(uint32_u *)v93 = v10;
            *(uint32_u *)(v92 + 12) = v10;
            if ((int32_t)v10 < 1) {
                v94 = 0;
            } else {
                v94 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
                *(uint64_u *)v92 = v94;
            }
            v95 = *(uint32_u *)v93;
            if (v95 != 0) {
                memcpy(v94, v12, (int64_t)v95 << 1) /* likely */;
            }
        }
    }
    if (v12 != NULL) {
        sub_140324820(v12) /* likely */;
    }
    a2->f0x8_64 = 0;
    v96 = a2->f0x0_64;
    if (v96 != 0) {
        sub_140324820(v96) /* likely */;
        a2->f0x0_64 = 0;
    }
    return;
}
