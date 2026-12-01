/* sub_140f06650 @ 0x140f06650
 * 1210 bytes, 80 blocks, 374 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0668a sub_140efc800
 *   0x140f0669e sub_140efc6f0
 *   0x140f066c3 _wcsicmp (import)
 *   0x140f066ec sub_140324c10
 *   0x140f06708 memcpy (import)
 *   0x140f0671b sub_140324820
 *   0x140f0674a sub_140324c10
 *   0x140f06766 memcpy (import)
 *   0x140f067a0 _wcsnicmp (import)
 *   0x140f06808 wcslen (import)
 *   0x140f06831 sub_140324c10
 *   0x140f0684d memcpy (import)
 *   0x140f0685e sub_1402d4220
 *   0x140f0686c sub_140324820
 *   0x140f0687a sub_140324820
 *   0x140f0688d sub_140324820
 *   0x140f068fe _wcsicmp (import)
 *   0x140f0696e sub_140324c10
 *   0x140f06987 sub_140324e20
 *   0x140f069b6 sub_1402d2f70
 *   0x140f069d1 sub_1402d7bd0
 *   0x140f069ef sub_140324c10
 *   0x140f06a13 memcpy (import)
 *   0x140f06a49 sub_140324c10
 *   0x140f06a65 memcpy (import)
 *   0x140f06a73 sub_140324820
 *   0x140f06a81 sub_140324820
 *   0x140f06a94 sub_140324820
 *   0x140f06aa9 sub_1402d2f10
 *   0x140f06ab7 sub_140324820
 *   0x140f06aca sub_140324820
 *   0x140f06ae0 sub_140324820
 * structure: 36 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140f06650(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f06650_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06650_1) == 16, "");

struct s_140efc6f0_3; /* likely: accessed elsewhere (types.h) */

struct s_140f06650_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06650_2) == 12, "");

// 0x140f06650 sub_140f06650 (1210 bytes)
// likely: the result (heuristic)
struct s_140f06650_1 *sub_140f06650(uint64_t a1, struct s_140f06650_1 *a2, struct s_140f06650_2 *a3, struct s_140efc6f0_3 *a4)
{
    uint64_t v1, v3, v4, v7, v8, v9, v16, v18, v20, v21, v22, v34, v35, v38, v41, v47, v48, v49, v50,
        v51, v53, v54;
    int32_t v2, v6, v11, v13, v15, v23, v24, v26, v32, v33, v36, v42, v43, v45, v46, v52;
    uint32_t v5, v10, v14, v25, v28, v29, v30, v40, v44;
    bool v12, v27, v31, v37, v39;
    void *v17, *v19;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    sub_140efc800(__noarg, &local_70, a3);
    sub_140efc6f0(a1, &local_80, &local_70, a4);
    v1 = _wcsicmp(*(uint32_u *)local_78 != 0 ? local_80 : (uint64_t)&g_141a682c0, *(uint32_u *)local_68 != 0 ? local_70 : (uint64_t)&g_141a682c0) /* likely */;
    v2 = a3->f0x8_32;
    if ((uint32_t)v1 != 0) {
        local_40 = 0;
        local_38 = v2;
        local_34 = v2;
        if (v2 < 1) {
            v3 = 0;
            v4 = 0;
        } else {
            v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_40 = v3;
            v4 = v3;
        }
        if (v2 != 0) {
            memcpy(v3, a3->f0x0_64, (int64_t)v2 << 1) /* likely */;
        }
        v5 = *(uint32_u *)local_68;
        v6 = v5 == 0 ? 0 : v5 - 1;
        if (v6 < 1) {
            v7 = v5;
        } else {
            v8 = v5 != 0 ? local_70 : (uint64_t)&g_141a682c0;
            if (a3->f0x8_32 == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = a3->f0x0_64;
            }
            if ((uint32_t)_wcsnicmp(v9, v8, (int64_t)v6) /* likely */ == 0) {
                v10 = a3->f0x8_32;
                v11 = v10 - 1;
                v12 = v10 == 0;
                v13 = v12 ? 0 : v11;
                v14 = *(uint32_u *)local_68;
                v15 = v13 - (v14 == 0 ? 0 : v14 - 1);
                if (v12) {
                    v16 = 0;
                    v17 = (void *)&g_141a682c0;
                } else {
                    v16 = (uint32_t)v11;
                    v17 = (void *)a3->f0x0_64;
                }
                if (v15 > -1) {
                    v18 = (uint32_t)(v15 < v13 ? v15 : v13);
                } else {
                    v18 = 0;
                }
                v19 = v17 + (((int32_t)v16 - (int64_t)(int32_t)v18) << 1);
                if (v19 == NULL || *(uint16_u *)v19 == 0) {
                    v20 = 0;
                } else {
                    v20 = (uint32_t)(wcslen(v19, v10, v18, v16) /* likely */ + 1);
                }
                local_60 = 0;
                local_58 = v20;
                local_54 = v20;
                if ((int32_t)v20 < 1) {
                    v21 = 0;
                } else {
                    v21 = sub_140324c10(0, (uint32_t)(v20 << 1), 8) /* likely */;
                    local_60 = v21;
                }
                if ((uint32_t)v20 != 0) {
                    memcpy(v21, v19, (int64_t)(int32_t)v20 << 1) /* likely */;
                }
                sub_1402d4220(&local_80, a2, &local_60);
                if (v21 != 0) {
                    sub_140324820(v21) /* likely */;
                }
                if (v4 != 0) {
                    sub_140324820(v4) /* likely */;
                }
                *(uint64_u *)local_78 = 0;
                v22 = local_80;
                if (v22 != 0) {
                    sub_140324820(v22) /* likely */;
                    local_80 = 0;
                }
                *(uint64_u *)local_68 = 0;
                goto L_b77;
            }
            v7 = *(uint32_u *)local_68;
        }
        v23 = v7 - 1;
        v24 = (uint32_t)v7 == 0 ? 0 : v23;
        if (v24 >= 1) {
            v25 = a3->f0x8_32;
            v26 = v25 - 1;
            if ((v25 == 0 ? 0 : v26) >= v24) {
                v27 = (uint32_t)v7 != 0;
                if ((uint32_t)_wcsicmp(a3->f0x0_64 + ((int64_t)((v25 != 0 ? v26 : 0) - (v27 ? v23 : 0)) << 1), v27 ? local_70 : (uint64_t)&g_141a682c0, v7, v25) /* likely */ == 0) {
                    v28 = a3->f0x8_32;
                    v29 = v28 - 1;
                    v30 = *(uint32_u *)local_68;
                    v31 = v28 == 0;
                    v32 = (v31 ? 0 : v29) - (v30 == 0 ? 0 : v30 - 1);
                    if (v31) {
                        v33 = 0;
                        v34 = (uint64_t)&g_141a682c0;
                    } else {
                        v33 = v29;
                        v34 = a3->f0x0_64;
                    }
                    if (v32 > -1) {
                        v35 = (uint32_t)(v32 < v33 ? v32 : v33);
                    } else {
                        v35 = 0;
                    }
                    v36 = (uint32_t)v35 == 0 ? 0 : (uint32_t)(v35 + 1);
                    local_50 = 0;
                    local_48 = v36;
                    local_44 = v36;
                    v37 = v36 < 1;
                    if (v37) {
                        v38 = 0;
                    } else {
                        v38 = sub_140324c10(0, (uint32_t)(v36 << 1), 8) /* likely */;
                        local_50 = v38;
                    }
                    v39 = v36 == 0;
                    if (!v39) {
                        sub_140324e20(v38, v34, (uint32_t)v36) /* likely */;
                    }
                    v40 = *(uint32_u *)local_78;
                    if (v40 == 0) {
                        a2->f0x0_64 = 0;
                        a2->f0x8_32 = v36;
                        a2->f0xc_32 = v36;
                        if (v37) {
                            v41 = 0;
                        } else {
                            v41 = sub_140324c10(0, (uint32_t)(v36 << 1), 8) /* likely */;
                            a2->f0x0_64 = v41;
                        }
                        v42 = a2->f0x8_32;
                        if (v42 != 0) {
                            memcpy(v41, v38, (int64_t)v42 << 1) /* likely */;
                        }
                    } else {
                        if (v39) {
                            v43 = v36;
                        } else {
                            v43 = v36 - 1;
                        }
                        v44 = v39 ? v40 : v40 - 1;
                        sub_1402d2f70(&local_60, &local_50, v44);
                        v45 = local_58 + v44;
                        local_58 = v45;
                        v46 = local_54;
                        if (v45 <= v46) {
                            v47 = local_60;
                        } else {
                            v48 = sub_1402d7bd0((uint32_t)v45, (uint32_t)v46, 2);
                            local_54 = v48;
                            v47 = local_60;
                            if (v47 != 0 || (int32_t)v48 >= 1) {
                                v47 = sub_140324c10(v47, (uint32_t)(v48 << 1), 8) /* likely */;
                                local_60 = v47;
                            }
                        }
                        memcpy(v47 + ((int64_t)v43 << 1), local_80, (int64_t)*(int32_u *)local_78 << 1) /* likely */;
                        a2->f0x0_64 = local_60;
                        a2->f0x8_32 = local_58;
                        a2->f0xc_32 = local_54;
                    }
                    if (v38 != 0) {
                        sub_140324820(v38) /* likely */;
                    }
                    if (v4 != 0) {
                        sub_140324820(v4) /* likely */;
                    }
                    *(uint64_u *)local_78 = 0;
                    v49 = local_80;
                    if (v49 != 0) {
                        sub_140324820(v49) /* likely */;
                        local_80 = 0;
                    }
                    *(uint64_u *)local_68 = 0;
                    goto L_b77;
                }
            }
        }
        sub_1402d2f10(a2, a3);
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        *(uint64_u *)local_78 = 0;
        v50 = local_80;
        if (v50 != 0) {
            sub_140324820(v50) /* likely */;
            local_80 = 0;
        }
        *(uint64_u *)local_68 = 0;
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v2;
        a2->f0xc_32 = v2;
        if (v2 < 1) {
            v51 = 0;
        } else {
            v51 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            a2->f0x0_64 = v51;
        }
        v52 = a2->f0x8_32;
        if (v52 != 0) {
            memcpy(v51, a3->f0x0_64, (int64_t)v52 << 1) /* likely */;
        }
        *(uint64_u *)local_78 = 0;
        v53 = local_80;
        if (v53 != 0) {
            sub_140324820(v53) /* likely */;
            local_80 = 0;
        }
        *(uint64_u *)local_68 = 0;
    }
L_b77:
    v54 = local_70;
    if (v54 != 0) {
        sub_140324820(v54) /* likely */;
    }
    return a2;
}
