/* sub_140303050 @ 0x140303050
 * 1214 bytes, 88 blocks, 346 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b7ff0
 * calls:
 *   0x140303094 wcslen (import)
 *   0x1403030bb sub_140324c10
 *   0x1403030d7 memcpy (import)
 *   0x1403030ea sub_1403a41c0
 *   0x1403031a1 _wcsnicmp (import)
 *   0x1403031b7 sub_1402dc290
 *   0x1403031e2 sub_140324c10
 *   0x1403031fe sub_1402dc290
 *   0x140303227 sub_1402d97d0
 *   0x14030323e sub_140324820
 *   0x140303253 sub_140324820
 *   0x140303269 sub_140324820
 *   0x1403032d3 sub_140324c10
 *   0x1403032f0 sub_140324e20
 *   0x140303306 sub_140324820
 *   0x140303355 sub_140324c10
 *   0x1403033ca wcslen (import)
 *   0x1403033f3 sub_140324c10
 *   0x14030340f memcpy (import)
 *   0x14030342d sub_140324820
 *   0x140303446 sub_140324820
 *   0x140303471 sub_140398300
 *   0x14030348f sub_140324820
 *   0x1403034c1 sub_140324820
 *   0x1403034e4 sub_140324820
 * structure: 39 ifs, 0 switches, 6 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141b500d8 u"..\\%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b500d0 g_141b500d0 read|addr|indexed 2
 * interface:
 *   signature: i64@rax sub_140303050(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140303050_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140303050_1) == 16, "");

struct s_1402d97d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140303050_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140303050_32) == 12, "");

// 0x140303050 sub_140303050 (1214 bytes)
// likely: the result (heuristic)
struct s_140303050_1 *sub_140303050(uint64_t a1, struct s_140303050_1 *a2, void *a3)
{
    int32_t v1, v3, v8, v9, v22, v25, v44, v47, v50;
    uint64_t v2, v15, v17, v23, v27, v28, v30, v32, v33, v35, v36, v42, v43, v45, v48, v49;
    void *v4, *v10, *v13, *v24, *v26, *v38, *v40, *v51;
    uint32_t v5, v6, v11, v18, v19, v20, v29, v31, v34, v41, v46, v52;
    int64_t v7, v12;
    uint16_t v14, v16;
    bool v21;
    struct s_1402d97d0_0 *v37;
    struct s_140303050_32 *v39;
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_a8 = 0;
    if (a3 == NULL || *(uint16_u *)a3 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(a3) /* likely */ + 1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v1;
    a2->f0xc_32 = v1;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        a2->f0x0_64 = v2;
    }
    v3 = a2->f0x8_32;
    if (v3 != 0) {
        memcpy(v2, a3, (int64_t)v3 << 1) /* likely */;
    }
    local_a8 = 1;
    sub_1403a41c0(&local_a0);
    v4 = (void *)local_a0;
    v5 = 1;
    v6 = 2;
    for (;;) {
        v7 = *(uint32_u *)local_98;
        for (;;) {
            for (;;) {
                v8 = (uint32_t)v7 == 0 ? 0 : (uint32_t)(v7 - 1);
                v9 = v8 - 1;
                if (v9 >= 0) {
                    v10 = v4 + ((int64_t)v9 << 1);
                    v11 = v9;
                    v12 = v9;
                    for (;;) {
                        v13 = v10;
                        v14 = 92;
                        v15 = 0;
                        while (*(uint16_u *)v13 == v14) {
                            v15 = v15 + 1;
                            v16 = *(uint16_u *)(g_141b500d0 + (v15 << 1));
                            if (v16 == 0) break;
                            v13 = v13 + 2;
                            v14 = v16;
                        }
                        if (*(uint16_u *)(g_141b500d0 + (v15 << 1)) == 0) break;
                        v12 = v12 - 1;
                        if (v12 <= -1) goto L_b85;
                        v10 = v10 - 2;
                        v11 = v11 - 1;
                    }
                    if (v11 != -1) {
                        if (v8 >= 1) {
                            if (a2->f0x8_32 == 0) {
                                v17 = (uint64_t)&g_141a682c0;
                            } else {
                                v17 = a2->f0x0_64;
                            }
                            if ((uint32_t)_wcsnicmp(v17, (uint32_t)v7 != 0 ? (uint64_t)v4 : (uint64_t)&g_141a682c0, (int64_t)v8, v10) /* likely */ == 0) {
                                v18 = a2->f0x8_32;
                                v19 = v18 - 1;
                                v20 = *(uint32_u *)local_98;
                                v21 = v18 == 0;
                                v22 = (v21 ? 0 : v19) - (v20 == 0 ? 0 : v20 - 1);
                                if (v21) {
                                    v23 = 0;
                                    v24 = (void *)&g_141a682c0;
                                } else {
                                    v23 = v19;
                                    v24 = (void *)a2->f0x0_64;
                                }
                                if (v22 > -1) {
                                    v25 = v22 < (int32_t)v23 ? (uint32_t)v22 : (uint32_t)v23;
                                } else {
                                    v25 = 0;
                                }
                                v26 = v24 + (((int32_t)v23 - (int64_t)v25) << 1);
                                if (v26 == NULL || *(uint16_u *)v26 == 0) {
                                    v27 = 0;
                                } else {
                                    v27 = (uint32_t)(wcslen(v26, v24, v23) /* likely */ + 1);
                                }
                                local_40 = 0;
                                local_38 = v27;
                                local_34 = v27;
                                if ((int32_t)v27 < 1) {
                                    v28 = 0;
                                } else {
                                    v28 = sub_140324c10(0, (uint32_t)(v27 << 1), 8) /* likely */;
                                    local_40 = v28;
                                }
                                if ((uint32_t)v27 != 0) {
                                    memcpy(v28, v26, (int64_t)(int32_t)v27 << 1) /* likely */;
                                }
                                v29 = v5 | 8;
                                local_a8 = v29;
                                if ((void *)a2 != &local_40) {
                                    v30 = a2->f0x0_64;
                                    if (v30 != 0) {
                                        sub_140324820(v30) /* likely */;
                                    }
                                    a2->f0x0_64 = v28;
                                    a2->f0x8_32 = v27;
                                    a2->f0xc_32 = v27;
                                    v28 = 0;
                                }
                                if (v28 != 0) {
                                    sub_140324820(v28) /* likely */;
                                }
                                if ((int32_t)v6 >= 1) {
                                    v31 = v29;
                                    v32 = v6;
                                    do {
                                        if (a2->f0x8_32 == 0) {
                                            v33 = (uint64_t)&g_141a682c0;
                                        } else {
                                            v33 = a2->f0x0_64;
                                        }
                                        sub_140398300(&local_90, u"..\\%s", v33) /* likely */;
                                        v34 = v31 | 4;
                                        local_a8 = v34;
                                        if ((void *)a2 == &local_90) {
                                            v35 = local_90;
                                        } else {
                                            v36 = a2->f0x0_64;
                                            if (v36 != 0) {
                                                sub_140324820(v36) /* likely */;
                                            }
                                            a2->f0x0_64 = local_90;
                                            local_90 = 0;
                                            a2->f0x8_32 = *(uint32_u *)local_88;
                                            a2->f0xc_32 = *(uint32_u *)&local_88[4];
                                            v35 = 0;
                                        }
                                        *(uint64_u *)local_88 = 0;
                                        if (v35 != 0) {
                                            sub_140324820(v35) /* likely */;
                                            local_90 = 0;
                                        }
                                        v31 = v34;
                                        v32 = v32 - 1;
                                    } while (v32 != 0);
                                }
                                v4 = (void *)local_a0;
                                goto L_b85;
                            }
                        }
                        v37 = (struct s_1402d97d0_0 *)sub_1402dc290(&local_a0, &local_50);
                        local_80 = 0;
                        *(uint32_u *)local_78 = 2;
                        *(uint32_u *)&local_78[4] = 2;
                        v38 = (void *)sub_140324c10(0, 4, 8) /* likely */;
                        local_80 = (uint64_t)v38;
                        *(uint32_u *)v38 = 92;
                        v39 = (struct s_140303050_32 *)sub_1402dc290(&local_80, &local_60);
                        if (v39->f0x8_32 == 0) {
                            v40 = (void *)&g_141a682c0;
                        } else {
                            v40 = (void *)v39->f0x0_64;
                        }
                        v41 = (uint32_t)sub_1402d97d0(v37, v40, 1, 0, v11);
                        local_58 = 0;
                        v42 = local_60;
                        if (v42 != 0) {
                            sub_140324820(v42) /* likely */;
                            local_60 = 0;
                        }
                        *(uint64_u *)local_78 = 0;
                        if (v38 != NULL) {
                            sub_140324820(v38) /* likely */;
                            local_80 = 0;
                        }
                        local_48 = 0;
                        v43 = local_50;
                        if (v43 != 0) {
                            sub_140324820(v43) /* likely */;
                            local_50 = 0;
                        }
                        if (v41 != -1) break;
                        *(uint32_u *)local_98 = 0;
                        v4 = (void *)local_a0;
                        if (*(uint32_u *)&local_98[4] == 0) {
                            v7 = 0;
                            continue;
                        }
                        *(uint32_u *)&local_98[4] = 0;
                        if (v4 != NULL) goto break_140303355;
                        v7 = 0;
                        continue;
                    }
                }
            L_b85:
                *(uint64_u *)local_98 = 0;
                if (v4 != NULL) {
                    sub_140324820(v4) /* likely */;
                }
                return a2;
            }
            v44 = v41 + 1;
            v45 = local_a0;
            v46 = *(uint32_u *)local_98;
            if (v46 == 0) {
                v47 = 0;
                v48 = (uint64_t)&g_141a682c0;
            } else {
                v47 = v46 - 1;
                v48 = v45;
            }
            if (v44 > -1) {
                v49 = (uint32_t)(v44 < v47 ? v44 : v47);
            } else {
                v49 = 0;
            }
            v50 = (uint32_t)v49 == 0 ? 0 : (uint32_t)(v49 + 1);
            local_70 = 0;
            *(uint32_u *)local_68 = v50;
            *(uint32_u *)&local_68[4] = v50;
            if (v50 < 1) {
                v51 = NULL;
                v4 = NULL;
            } else {
                v51 = (void *)sub_140324c10(0, (uint32_t)(v50 << 1), 8) /* likely */;
                local_70 = (uint64_t)v51;
                v45 = local_a0;
                v4 = v51;
            }
            if (v50 != 0) {
                sub_140324e20(v51, v48, (uint32_t)v50) /* likely */;
                v45 = local_a0;
            }
            v52 = v5 | 2;
            local_a8 = v52;
            if (v45 != 0) {
                sub_140324820(v45) /* likely */;
            }
            local_a0 = (uint64_t)v4;
            local_70 = 0;
            *(uint32_u *)local_98 = v50;
            *(uint32_u *)&local_98[4] = v50;
            *(uint64_u *)local_68 = 0;
            v7 = (uint32_t)v50;
            v5 = v52;
            v6 = v6 + 1;
        }
    break_140303355:
        v4 = (void *)sub_140324c10(v4, 0, 8) /* likely */;
        local_a0 = (uint64_t)v4;
    }
}
