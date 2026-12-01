/* sub_140e31f80 @ 0x140e31f80
 * 2620 bytes, 164 blocks, 736 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f67f0
 * calls:
 *   0x140e31fce wcsstr (import)
 *   0x140e32069 sub_140324c10
 *   0x140e32087 sub_140324e20
 *   0x140e320bb sub_1403963c0
 *   0x140e320e3 sub_1403974b0
 *   0x140e320f8 sub_140324820
 *   0x140e32173 sub_140324c10
 *   0x140e321b2 wcsstr (import)
 *   0x140e3222a sub_140324c10
 *   0x140e32249 sub_140324e20
 *   0x140e322d1 sub_140324c10
 *   0x140e322ef sub_140324e20
 *   0x140e3232b sub_1403963c0
 *   0x140e32379 sub_1403a4e40
 *   0x140e323bb sub_140324820
 *   0x140e32413 sub_140324820
 *   0x140e32451 memmove (import)
 *   0x140e3246a sub_1402d7bd0
 *   0x140e32492 sub_140324c10
 *   0x140e3250c sub_140324c10
 *   0x140e3253e sub_1402d7bd0
 *   0x140e32561 sub_140324c10
 *   0x140e32582 memcpy (import)
 *   0x140e325b1 sub_1402d7bd0
 *   0x140e325d1 sub_140324c10
 *   0x140e3262e sub_140324820
 *   0x140e3264d sub_140324820
 *   0x140e3267f sub_140324820
 *   0x140e32694 sub_140324820
 *   0x140e32703 sub_140324c10
 *   0x140e32721 memcpy (import)
 *   0x140e32753 sub_140324820
 *   0x140e327b8 sub_140324c10
 *   0x140e327d2 sub_140324e20
 *   0x140e3281f sub_1402d7bd0
 *   0x140e3283f sub_140324c10
 *   0x140e3288e sub_1402d7bd0
 *   0x140e328ae sub_140324c10
 *   0x140e328ce memcpy (import)
 *   0x140e32933 sub_140324820
 *   0x140e32955 sub_140324820
 *   0x140e3297f sub_140324c10
 *   0x140e329a0 memcpy (import)
 * structure: 75 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141e54998 u"secret"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e54988 g_141e54988 arg
 *   0x141e5498c g_141e5498c arg
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140e31f80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e31f80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e31f80_1) == 12, "");

struct s_140e31f80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e31f80_0) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e31f80 sub_140e31f80 (2620 bytes)
// likely: the result (heuristic)
uint64_t sub_140e31f80(struct s_140e31f80_0 *a1, struct s_140e31f80_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v11, v14, v17, v18, v23, v31, v32, v35, v37, v41, v42, v48, v49, v54, v56, v58,
        v59, v62, v63, v65, v73, v75, v77, v78, v81, v82, v83, v84, v88, v91, v92, v96, v98, v104, v108,
        v109, v115, v118, v119, v120, v121, v122, v125, v126, v127, v128, v129, v130;
    uint32_t v3, v7, v21, v24, v27, v33, v43, v45, v50, v51, v57, v61, v66, v70, v72, v85, v86, v87, v89,
        v102, v105, v111, v112;
    int32_t v4, v8, v10, v12, v13, v15, v19, v20, v22, v38, v39, v40, v44, v47, v52, v53, v55, v69, v74,
        v90, v93, v94, v97, v99, v106, v107, v113, v114, v116, v117, v123, v124, v131;
    int64_t v6, v16, v29, v36, v79, v80, v101, v103;
    bool v9, v28, v34, v46, v64, v67, v95;
    void *v25, *v26, *v30, *v68, *v71, *v76, *v100, *v110;
    uint8_t v60;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[8];
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_f4 = 0;
    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x0_64;
    }
    v2 = wcsstr(v1, &g_141e54988) /* likely */;
    if (v2 == 0) {
        v3 = a2->f0x8_32;
        v4 = v3;
    } else {
        if (a2->f0x8_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = a2->f0x0_64;
        }
        v6 = v2 - v5;
        v7 = a2->f0x8_32;
        if ((uint32_t)((uint64_t)v6 >> 1) != -1) {
            local_108 = 0;
            *(uint64_u *)local_100 = 0;
            v8 = (v6 >> 1) + 1;
            local_a0 = v8;
            v9 = v7 == 0;
            v10 = v9 ? 0 : v7 - 1;
            if (v8 < 0 || v8 > v10) {
                if (v9) {
                    v11 = (uint64_t)&g_141a682c0;
                } else {
                    v11 = a2->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v8, 0x7fffffff, v11, v10) /* likely */;
                local_118 = 0;
                *(uint64_u *)local_110 = 0;
            } else {
                v12 = v10 - v8;
                v13 = v12 < 2147483647 ? v12 : 2147483647;
                if (v9) {
                    v14 = (uint64_t)&g_141a682c0;
                } else {
                    v14 = a2->f0x0_64;
                }
                v15 = v13 == 0 ? 0 : v13 + 1;
                local_118 = 0;
                *(uint32_u *)local_110 = v15;
                *(uint32_u *)&local_110[4] = v15;
                if (v15 < 1) {
                    v16 = (uint32_t)v15;
                    v17 = 0;
                } else {
                    v17 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
                    local_118 = v17;
                    v16 = *(uint32_u *)local_110;
                }
                if ((uint32_t)v16 != 0) {
                    sub_140324e20(v17, v14 + ((int64_t)v8 << 1), v16) /* likely */;
                }
            }
            sub_1403974b0(&local_118, &local_108, &g_141e5498c, 0);
            *(uint64_u *)local_110 = 0;
            v18 = local_118;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
            }
            local_f8 = 0;
            v19 = *(uint32_u *)local_100;
            v20 = v19 - 1;
            local_e0 = v20;
            if (v20 < 0) {
                v21 = 0;
                v22 = v8;
            } else {
                local_98 = v20;
                v23 = (int64_t)v20 << 4;
                local_d8 = v23;
                local_e8 = v19;
                v24 = 64;
                do {
                    local_f0 = 0;
                    local_b0 = 0;
                    *(uint64_u *)local_a8 = 0;
                    local_c8 = 0;
                    local_c0 = 0;
                    *(uint64_u *)local_b8 = 0;
                    v25 = (void *)(local_108 + v23);
                    local_70 = 0;
                    *(uint32_u *)local_68 = 2;
                    *(uint32_u *)&local_68[4] = 2;
                    v26 = (void *)sub_140324c10(0, 4, 8) /* likely */;
                    local_70 = (uint64_t)v26;
                    *(uint32_u *)v26 = 61;
                    v27 = v24 | 2;
                    shadow_3 = v27;
                    local_f4 = v27;
                    v28 = v26 == NULL;
                    if (v28) {
                        v24 = v27;
                        v29 = 0;
                    } else {
                        v30 = v25 + 8;
                        if (*(uint32_u *)v30 == 0) {
                            v31 = (uint64_t)&g_141a682c0;
                        } else {
                            v31 = *(uint64_u *)v25;
                        }
                        v32 = wcsstr(v31, v26) /* likely */;
                        if (v32 != 0) {
                            v33 = *(uint32_u *)v30;
                            v34 = v33 == 0;
                            if (v34) {
                                v35 = (uint64_t)&g_141a682c0;
                            } else {
                                v35 = *(uint64_u *)v25;
                            }
                            v36 = v32 - v35;
                            if ((int32_t)(uint32_t)((uint64_t)v36 >> 1) >= 0) {
                                if (v34) {
                                    v37 = (uint64_t)&g_141a682c0;
                                } else {
                                    v37 = *(uint64_u *)v25;
                                }
                                v38 = v34 ? 0 : v33 - 1;
                                v39 = (int32_t)(uint32_t)((uint64_t)v36 >> 1) < v38 ? (uint32_t)((uint64_t)v36 >> 1) : (uint32_t)v38;
                                v40 = v39 == 0 ? 0 : v39 + 1;
                                local_90 = 0;
                                *(uint32_u *)local_88 = v40;
                                *(uint32_u *)&local_88[4] = v40;
                                local_f0 = 0;
                                if (v40 < 1) {
                                    v41 = 0;
                                    v42 = 0;
                                } else {
                                    v41 = sub_140324c10(0, (uint32_t)(v40 << 1), 8) /* likely */;
                                    local_f0 = v41;
                                    local_90 = v41;
                                    v42 = v41;
                                }
                                if (v40 != 0) {
                                    sub_140324e20(v41, v37, (uint32_t)v40) /* likely */;
                                }
                                v43 = shadow_3 | 4;
                                shadow_3 = v43;
                                local_f4 = v43;
                                local_b0 = v42;
                                local_90 = 0;
                                *(uint32_u *)local_a8 = v40;
                                *(uint32_u *)&local_a8[4] = v40;
                                *(uint64_u *)local_88 = 0;
                                v44 = (v36 >> 1) + 1;
                                v45 = *(uint32_u *)v30;
                                v46 = v45 == 0;
                                v47 = v46 ? 0 : v45 - 1;
                                if (v44 < 0 || v44 > v47) {
                                    if (v46) {
                                        v48 = (uint64_t)&g_141a682c0;
                                    } else {
                                        v48 = *(uint64_u *)v25;
                                    }
                                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v44, 0x7fffffff, v48, v47) /* likely */;
                                    local_c8 = 0;
                                    v49 = 0;
                                    v50 = 0;
                                    v51 = 0;
                                } else {
                                    v52 = v47 - v44;
                                    v53 = v52 < 2147483647 ? v52 : 2147483647;
                                    if (v46) {
                                        v54 = (uint64_t)&g_141a682c0;
                                    } else {
                                        v54 = *(uint64_u *)v25;
                                    }
                                    v55 = v53 == 0 ? 0 : v53 + 1;
                                    local_c8 = 0;
                                    local_80 = 0;
                                    *(uint32_u *)local_78 = v55;
                                    *(uint32_u *)&local_78[4] = v55;
                                    if (v55 < 1) {
                                        v56 = 0;
                                    } else {
                                        v56 = sub_140324c10(0, (uint32_t)(v55 << 1), 8) /* likely */;
                                        local_c8 = v56;
                                        local_80 = v56;
                                    }
                                    if (v55 != 0) {
                                        sub_140324e20(v56, v54 + ((int64_t)v44 << 1), (uint32_t)v55) /* likely */;
                                    }
                                    v49 = local_c8;
                                    v50 = v55;
                                    v51 = v55;
                                }
                                v57 = shadow_3 | 8;
                                local_f4 = v57;
                                shadow_3 = v57;
                                local_c0 = v49;
                                local_80 = 0;
                                *(uint32_u *)local_b8 = v50;
                                *(uint32_u *)&local_b8[4] = v51;
                                *(uint64_u *)local_78 = 0;
                                v58 = v40 != 0 ? local_f0 : (uint64_t)&g_141a682c0;
                                v59 = sub_1403a4e40(v58, u"secret");
                                if (v59 == 0 || (uint32_t)((v59 - v58) >> 1) == -1) {
                                    v25 = (void *)&g_141a682c0;
                                    v24 = v57;
                                    v29 = (uint32_t)v40;
                                    goto L_b59;
                                }
                                v24 = v57;
                                v60 = 1;
                                v29 = (uint32_t)v40;
                                goto L_b60;
                            }
                        }
                        v24 = shadow_3;
                        v29 = 0;
                    }
                L_b59:
                    v60 = 0;
                L_b60:
                    if (((uint8_t)v24 & 2) != 0) {
                        v61 = v24 & 0xfffffffd;
                        shadow_3 = v61;
                        *(uint64_u *)local_68 = 0;
                        if (v28) {
                            v24 = v61;
                        } else {
                            sub_140324820(v26) /* likely */;
                            local_70 = 0;
                            v24 = v61;
                        }
                    }
                    if (v60 == 0) {
                        v62 = local_f0;
                        v63 = local_d8;
                        v21 = local_f8;
                    } else if (shadow_2 == 0) {
                        local_f8 = v29;
                        local_d0 = 12;
                        v64 = (uint32_t)v29 == 0;
                        if (v64) {
                            v65 = 12;
                        } else {
                            local_d0 = 11;
                            local_f8 = v29 - 1;
                            v65 = 11;
                        }
                        local_118 = 0;
                        *(uint64_u *)local_110 = 0;
                        v66 = v65 + v29;
                        v67 = v66 == 0;
                        if (v67) {
                            v68 = NULL;
                            v69 = 0;
                            v70 = 0;
                            v71 = NULL;
                        } else {
                            v69 = v66;
                            *(uint32_u *)&local_110[4] = v66;
                            if (v67 | ((v66 >> 31) & 1)) {
                                v68 = NULL;
                                v70 = v69;
                                v71 = NULL;
                            } else {
                                v68 = (void *)sub_140324c10(0, v66 << 1, 8) /* likely */;
                                local_118 = (uint64_t)v68;
                                v70 = v69;
                                v71 = v68;
                            }
                        }
                        if (v64) {
                            v72 = 0;
                            v62 = local_f0;
                        } else {
                            *(uint32_u *)local_110 = v29;
                            if ((int32_t)v29 > v69) {
                                v73 = sub_1402d7bd0((uint32_t)v29, v70, 2);
                                v70 = v73;
                                *(uint32_u *)&local_110[4] = v73;
                                if (v68 != NULL || (int32_t)v73 >= 1) {
                                    v68 = (void *)sub_140324c10(v68, (uint32_t)(v73 << 1), 8) /* likely */;
                                    local_118 = (uint64_t)v68;
                                    v71 = v68;
                                } else {
                                    v68 = NULL;
                                }
                            }
                            v62 = local_f0;
                            memcpy(v68, v62, (int64_t)(int32_t)v29 << 1) /* likely */;
                            v72 = v29;
                        }
                        v74 = local_d0 + v72;
                        *(uint32_u *)local_110 = v74;
                        if (v74 > (int32_t)v70) {
                            v75 = sub_1402d7bd0((uint32_t)v74, v70, 2);
                            v70 = v75;
                            *(uint32_u *)&local_110[4] = v75;
                            if (v68 != NULL || (int32_t)v75 >= 1) {
                                v71 = (void *)sub_140324c10(v68, (uint32_t)(v75 << 1), 8) /* likely */;
                            }
                        }
                        v76 = v71 + ((int64_t)(int32_t)local_f8 << 1);
                        *(uint64_u *)v76 = 0x650072003c003d;
                        *(uint64_u *)(v76 + 8) = 0x74006300610064;
                        *(uint64_u *)(v76 + 16) = 0x3e00640065;
                        local_60 = (uint64_t)v71;
                        local_118 = 0;
                        *(uint32_u *)local_58 = v74;
                        *(uint32_u *)&local_58[4] = v70;
                        shadow_3 = shadow_3 | 0x20;
                        *(uint64_u *)local_110 = 0;
                        v63 = local_d8;
                        v77 = local_108 + v63;
                        if (v77 != (uint64_t)&local_60) {
                            v78 = *(uint64_u *)v77;
                            if (v78 != 0) {
                                sub_140324820(v78) /* likely */;
                            }
                            *(ptr_u *)v77 = v71;
                            *(uint32_u *)(v77 + 8) = v74;
                            *(uint32_u *)(v77 + 12) = v70;
                            v71 = NULL;
                        }
                        *(uint64_u *)local_58 = 0;
                        if (v71 != NULL) {
                            sub_140324820(v71) /* likely */;
                            local_60 = 0;
                        }
                        local_f8 = 1;
                        v24 = shadow_3;
                        v21 = 1;
                    } else {
                        v79 = local_e8;
                        v80 = local_98;
                        v63 = local_d8;
                        if (v80 < v79) {
                            v81 = v63;
                            v82 = v79 - v80;
                            do {
                                v83 = local_108 + v81;
                                *(uint64_u *)(v83 + 8) = 0;
                                v84 = *(uint64_u *)v83;
                                if (v84 != 0) {
                                    sub_140324820(v84) /* likely */;
                                    *(uint64_u *)v83 = 0;
                                }
                                v81 = v81 + 16;
                                v82 = v82 - 1;
                            } while (v82 != 0);
                            v79 = local_e8;
                        }
                        v85 = *(uint32_u *)local_100;
                        v86 = v85 - local_e0;
                        if (v86 == 1) {
                            v87 = v85;
                        } else {
                            v88 = local_108;
                            memmove(v88 + v63, (v79 << 4) + v88, (int64_t)(int32_t)(v86 - 1) << 4) /* likely */;
                            v87 = *(uint32_u *)local_100;
                        }
                        v89 = v87 - 1;
                        *(uint32_u *)local_100 = v89;
                        v90 = (uint32_t)sub_1402d7bd0(v89, *(uint32_u *)&local_100[4], 16);
                        if ((uint32_t)v90 != *(uint32_u *)&local_100[4]) {
                            *(uint32_u *)&local_100[4] = v90;
                            v91 = local_108;
                            if (v91 != 0 || v90 >= 1) {
                                local_108 = sub_140324c10(v91, (uint32_t)(v90 << 4), 8) /* likely */;
                            }
                        }
                        v62 = local_f0;
                        local_f8 = 1;
                        v24 = shadow_3;
                        v21 = 1;
                    }
                    *(uint64_u *)local_b8 = 0;
                    v92 = local_c8;
                    if (v92 != 0) {
                        sub_140324820(v92) /* likely */;
                        local_c0 = 0;
                    }
                    *(uint64_u *)local_a8 = 0;
                    if (v62 != 0) {
                        sub_140324820(v62) /* likely */;
                        local_b0 = 0;
                    }
                    v93 = local_e0 - 1;
                    local_e0 = v93;
                    local_e8 = local_e8 - 1;
                    local_98 = local_98 - 1;
                    v23 = v63 - 16;
                    local_d8 = v23;
                } while (v93 > -1);
                a2 = (struct s_140e31f80_1 *)shadow_1;
                a1 = (struct s_140e31f80_0 *)shadow_0;
                v22 = local_a0;
            }
            v94 = a2->f0x8_32;
            if (v21 != 0) {
                v95 = v94 == 0;
                if (v95) {
                    v96 = (uint64_t)&g_141a682c0;
                } else {
                    v96 = a2->f0x0_64;
                }
                v97 = v95 ? 0 : v94 - 1;
                if (v22 > -1) {
                    v98 = (uint32_t)(v22 < v97 ? v22 : v97);
                } else {
                    v98 = 0;
                }
                v99 = (uint32_t)v98 == 0 ? 0 : (uint32_t)(v98 + 1);
                local_118 = 0;
                *(uint32_u *)local_110 = v99;
                *(uint32_u *)&local_110[4] = v99;
                if (v99 < 1) {
                    v100 = NULL;
                } else {
                    v100 = (void *)sub_140324c10(0, (uint32_t)(v99 << 1), 8) /* likely */;
                    local_118 = (uint64_t)v100;
                }
                if (v99 != 0) {
                    sub_140324e20(v100, v96, (uint32_t)v99) /* likely */;
                }
                shadow_3 = 0;
                if (*(int32_u *)local_100 < 1) {
                    v101 = (uint32_t)v99;
                    v102 = v99;
                } else {
                    local_e8 = 0;
                    v103 = 0;
                    v101 = (uint32_t)v99;
                    v102 = v99;
                    v104 = 0;
                    do {
                        if (v103 >= 1) {
                            if ((uint32_t)v101 == 0) {
                                v105 = 2;
                                v106 = v101;
                            } else {
                                v105 = 1;
                                v106 = v101 - 1;
                            }
                            v107 = (uint32_t)v101 + v105;
                            *(uint32_u *)local_110 = v107;
                            if (v107 > (int32_t)v102) {
                                v108 = sub_1402d7bd0((uint32_t)v107, v102, 2);
                                *(uint32_u *)&local_110[4] = v108;
                                if (v100 != NULL || (int32_t)v108 >= 1) {
                                    v100 = (void *)sub_140324c10(v100, (uint32_t)(v108 << 1), 8) /* likely */;
                                    local_118 = (uint64_t)v100;
                                }
                                v104 = local_e8;
                                v102 = v108;
                            }
                            *(uint32_u *)(v100 + ((int64_t)v106 << 1)) = 38;
                            v101 = (uint32_t)v107;
                        }
                        v109 = local_108 + v104;
                        v110 = (void *)(v109 + 8);
                        v111 = *(uint32_u *)v110;
                        if (v111 == 0) goto continue_b147;
                        if ((uint32_t)v101 == 0) {
                            v112 = v111;
                            v113 = v101;
                        } else {
                            v112 = v111 - 1;
                            v113 = v101 - 1;
                        }
                        v114 = (uint32_t)v101 + v112;
                        *(uint32_u *)local_110 = v114;
                        if (v114 > (int32_t)v102) {
                            v115 = sub_1402d7bd0((uint32_t)v114, v102, 2);
                            v102 = v115;
                            *(uint32_u *)&local_110[4] = v115;
                            if (v100 != NULL || (int32_t)v115 >= 1) {
                                v100 = (void *)sub_140324c10(v100, (uint32_t)(v115 << 1), 8) /* likely */;
                                local_118 = (uint64_t)v100;
                            }
                        }
                        memcpy(v100 + ((int64_t)v113 << 1), *(uint64_u *)v109, (int64_t)*(int32_u *)v110 << 1) /* likely */;
                        v104 = local_e8;
                        v101 = (uint32_t)v114;
                    continue_b147:
                        v116 = shadow_3 + 1;
                        shadow_3 = v116;
                        v104 = v104 + 16;
                        local_e8 = v104;
                        v103 = v103 + 1;
                    } while (v116 < *(int32_u *)local_100);
                    a1 = (struct s_140e31f80_0 *)shadow_0;
                }
                a1->f0x0_64 = (uint64_t)v100;
                a1->f0x8_32 = v101;
                a1->f0xc_32 = v102;
                v117 = *(uint32_u *)local_100;
                if (v117 >= 1) {
                    v118 = 0;
                    v119 = v117;
                    do {
                        v120 = local_108 + v118;
                        *(uint64_u *)(v120 + 8) = 0;
                        v121 = *(uint64_u *)v120;
                        if (v121 != 0) {
                            sub_140324820(v121) /* likely */;
                            *(uint64_u *)v120 = 0;
                        }
                        v118 = v118 + 16;
                        v119 = v119 - 1;
                    } while (v119 != 0);
                }
                *(uint64_u *)local_100 = 0;
            } else {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = v94;
                a1->f0xc_32 = v94;
                if (v94 < 1) {
                    v122 = 0;
                } else {
                    v122 = sub_140324c10(0, (uint32_t)(v94 << 1), 8) /* likely */;
                    a1->f0x0_64 = v122;
                }
                v123 = a1->f0x8_32;
                if (v123 != 0) {
                    memcpy(v122, a2->f0x0_64, (int64_t)v123 << 1) /* likely */;
                }
                v124 = *(uint32_u *)local_100;
                if (v124 >= 1) {
                    v125 = 0;
                    v126 = v124;
                    do {
                        v127 = local_108 + v125;
                        *(uint64_u *)(v127 + 8) = 0;
                        v128 = *(uint64_u *)v127;
                        if (v128 != 0) {
                            sub_140324820(v128) /* likely */;
                            *(uint64_u *)v127 = 0;
                        }
                        v125 = v125 + 16;
                        v126 = v126 - 1;
                    } while (v126 != 0);
                }
                *(uint64_u *)local_100 = 0;
            }
            v129 = local_108;
            if (v129 != 0) {
                sub_140324820(v129) /* likely */;
            }
            return (uint64_t)a1;
        }
        v3 = v7;
        v4 = v7;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = v3;
    if (v4 < 1) {
        v130 = 0;
    } else {
        v130 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        a1->f0x0_64 = v130;
    }
    v131 = a1->f0x8_32;
    if (v131 == 0) {
        return (uint64_t)a1;
    }
    memcpy(v130, a2->f0x0_64, (int64_t)v131 << 1) /* likely */;
    return (uint64_t)a1;
}
