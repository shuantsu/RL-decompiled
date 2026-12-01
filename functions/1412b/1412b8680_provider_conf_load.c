/* provider_conf_load @ 0x1412b8680
 * name: provider_conf_load (string, likely)
 * source (likely, from 7 reporter calls): crypto\provider_conf.c:156-264
 * name from strings (likely, unique): "provider_conf_load" in crypto\provider_conf.c:156-264
 * 1300 bytes, 70 blocks, 342 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b86a4 __chkstk
 *   0x1412b86cf strchr (import)
 *   0x1412b86e3 sub_141257fe0
 *   0x1412b86f0 sub_1411f1920
 *   0x1412b8708 sub_1411f1a40
 *   0x1412b871e sub_1411f1b40
 *   0x1412b872f sub_1411ec540
 *   0x1412b8745 sub_1411ec790
 *   0x1412b8759 strchr (import)
 *   0x1412b8775 strcmp (import)
 *   0x1412b878d strcmp (import)
 *   0x1412b87d2 strcmp (import)
 *   0x1412b87e7 sub_1411ec540
 *   0x1412b8814 sub_14120d220
 *   0x1412b8828 sub_1411eccf0
 *   0x1412b8841 sub_1411ec540
 *   0x1412b8855 sub_1411ec790
 *   0x1412b885d sub_14121b070
 *   0x1412b8894 sub_141249810
 *   0x1412b88a0 sub_1411eccb0
 *   0x1412b88a5 sub_1411f1920
 *   0x1412b88bd sub_1411f1a40
 *   0x1412b88ce sub_1411f1b40
 *   0x1412b88e8 sub_141249ac0
 *   0x1412b8901 sub_14124a020
 *   0x1412b8911 sub_1411eccb0
 *   0x1412b891c sub_1411e87e0
 *   0x1412b8933 sub_14124a220
 *   0x1412b8955 sub_1412b8ba0
 *   0x1412b896a sub_141249300
 *   0x1412b897e ossl_provider_add_to_store
 *   0x1412b898c sub_1412496e0
 *   0x1412b89a2 sub_141249300
 *   0x1412b89b9 sub_1411ec470
 *   0x1412b89d2 sub_1411ec620
 *   0x1412b89e2 sub_1412496e0
 *   0x1412b89ec sub_141249be0
 *   0x1412b89f4 sub_141249be0
 *   0x1412b89fc sub_1411eccb0
 *   0x1412b8a06 sub_1411f1920
 *   0x1412b8a1e sub_1411f1a40
 *   0x1412b8a2f sub_1411f1b40
 *   0x1412b8a7b sub_1411edbf0
 *   0x1412b8a8a sub_1411f1920
 *   0x1412b8aa2 sub_1411f1a40
 *   0x1412b8ab3 sub_1411f1b40
 *   0x1412b8ad2 sub_1411edbf0
 *   0x1412b8ae1 sub_1411f1920
 *   0x1412b8af9 sub_1411f1a40
 *   0x1412b8b0a sub_1411f1b40
 *   0x1412b8b2b sub_1412b8ba0
 *   0x1412b8b50 ossl_provider_info_add_to_store
 *   0x1412b8b72 sub_141249fb0
 * structure: 39 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc2e40 "soft_load"
 *   0x141fc2eb8 "crypto\\provider_conf.c"
 *   0x141fc2ed8 "provider_conf_load"
 *   0x141fc2ef0 "section=%s not found"
 *   0x141fc2f08 "identity"
 *   0x141fc2f14 "module"
 *   0x141fc2f20 "activate"
 * globals:
 *   0x141fc2ea0 g_141fc2ea0 arg
 * interface:
 *   signature: i32@rax provider_conf_load(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141261b20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412b8680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b8680_32) == 24, "");

struct s_1412b8680_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411eccb0_0 * */
    uint64_t f0x8_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b8680_33) == 16, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_1403cd120_0; /* likely: accessed elsewhere (types.h) */

struct s_141249300_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b8680 provider_conf_load (1300 bytes)
// likely: the result (heuristic)
int32_t provider_conf_load(void *a1, void *a2, void *a3, struct s_141261b20_0 *a4)
{
    void *v1, *v3, *v7, *v8, *v9, *v12, *v18;
    struct s_1411ec790_0 *v2;
    uint32_t v4, v5, v16, v34;
    struct s_1412b8680_32 *v6;
    uint64_t v10, v17, v24, v29, v30, v31, v32, v33;
    int32_t v11, v15, v21;
    struct s_1412b8680_33 *v13;
    struct s_1411ec620_0 *v14, *v25;
    uint8_t v19, v20;
    struct s_141249300_0 *v22;
    struct s_141249300_0 *v23, *v26, *v27, *v28;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    __chkstk();
    local_78 = 0;
    local_70 = 0;
    v1 = (void *)strchr(a2, 46) /* likely */;
    if (v1 != NULL) {
        a2 = v1 + 1;
    }
    v2 = (struct s_1411ec790_0 *)sub_141257fe0(a4, a3);
    if (v2 != NULL) {
        if ((int32_t)sub_1411ec540(v2) < 1) {
            v3 = NULL;
        } else {
            v4 = 0;
            v5 = 0;
            v3 = NULL;
            for (;;) {
                v6 = (struct s_1412b8680_32 *)sub_1411ec790(v2, v4);
                v7 = (void *)v6->f0x8_64;
                v8 = (void *)strchr(v7, 46) /* likely */;
                if (v8 != NULL) {
                    v7 = v8 + 1;
                }
                v9 = (void *)v6->f0x10_64;
                if ((uint32_t)strcmp(v7, "identity") /* likely */ != 0) {
                    if ((uint32_t)strcmp(v7, "soft_load") /* likely */ != 0) {
                        v10 = 0;
                        for (;;) {
                            if (*(uint8_t *)(v7 + v10) != *(uint8_t *)("module" + v10)) break;
                            if (v10 == 6) {
                                v3 = v9;
                                goto continue_b17;
                            }
                            v10 = v10 + 1;
                        }
                        v5 = (uint32_t)strcmp(v7, "activate") /* likely */ == 0 ? 1 : v5;
                    } else {
                        local_78 = 1;
                    }
                } else {
                    a2 = v9;
                }
            continue_b17:
                v11 = v4 + 1;
                if (v11 < (int32_t)sub_1411ec540(v2)) {
                    v4 = v11;
                } else {
                    break;
                }
            }
            if (v5 != 0) {
                v12 = (void *)shadow_0;
                v13 = (struct s_1412b8680_33 *)sub_14120d220(v12, 16, &g_141fc2ea0);
                if (v13 != NULL) {
                    if ((uint32_t)sub_1411eccf0(v13->f0x0_64) != 0) {
                        v14 = (struct s_1411ec620_0 *)v13->f0x8_64;
                        if (v14 != NULL) {
                            v15 = (uint32_t)sub_1411ec540(v14);
                            if (v15 >= 1) {
                                v16 = 0;
                                do {
                                    v17 = sub_14121b070(sub_1411ec790(v14, v16));
                                    v18 = (void *)v17;
                                    do {
                                        v19 = *(uint8_t *)v18;
                                        v20 = *(uint8_t *)(v18 + ((uint64_t)a2 - v17));
                                        if (v19 != v20) break;
                                        v18 = v18 + 1;
                                    } while (v20 != 0);
                                    if (v19 == v20) {
                                        sub_1411eccb0(v13->f0x0_64);
                                        return 1;
                                    }
                                    v21 = v16 + 1;
                                    v16 = v21;
                                } while ((int32_t)v16 < v15);
                            }
                        }
                        if ((uint32_t)sub_141249810(v12) == 0) {
                            sub_1411eccb0(v13->f0x0_64);
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\provider_conf.c", 203, "provider_conf_load");
                            sub_1411f1b40(15, 0xc0103, 0) /* likely */;
                            return 0;
                        }
                        v22 = (struct s_141249300_0 *)sub_141249ac0(v12, a2, 1);
                        if (v22 == NULL) {
                            v22 = (struct s_141249300_0 *)sub_14124a020(v12, a2, 0, 1) /* likely */;
                            if (v22 == NULL) {
                                sub_1411eccb0(v13->f0x0_64);
                                if (local_78 != (uint32_t)(uint64_t)v22) {
                                    sub_1411e87e0();
                                }
                                return 0;
                            }
                        }
                        if (v3 != NULL) {
                            sub_14124a220(v22, v3);
                        }
                        if ((uint32_t)sub_1412b8ba0(v22, 0, 0, shadow_2, shadow_3) != 0) {
                            if ((uint32_t)sub_141249300(v22, 1, 0) == 0) {
                                sub_141249be0(v22);
                                sub_1411eccb0(v13->f0x0_64);
                                return 1;
                            }
                            if ((uint32_t)ossl_provider_add_to_store(v22, &local_70, 0) == 0) {
                                sub_1412496e0(v22, 1);
                                sub_141249be0(v22);
                                sub_1411eccb0(v13->f0x0_64);
                                return 1;
                            }
                            v23 = (struct s_141249300_0 *)local_70;
                            if ((void *)v23 != v22) {
                                v24 = sub_141249300(v23, 1, 0);
                                v23 = (struct s_141249300_0 *)local_70;
                                if ((uint32_t)v24 == 0) {
                                    sub_141249be0(v23);
                                    sub_141249be0(v22);
                                    sub_1411eccb0(v13->f0x0_64);
                                    return 1;
                                }
                            }
                            v25 = (struct s_1411ec620_0 *)v13->f0x8_64;
                            if (v25 == NULL) {
                                v25 = (struct s_1411ec620_0 *)sub_1411ec470();
                                v13->f0x8_64 = (uint64_t)v25;
                                v23 = (struct s_141249300_0 *)local_70;
                                if (v25 == NULL) {
                                    sub_1412496e0(v23, 1);
                                    v26 = (struct s_141249300_0 *)local_70;
                                    sub_141249be0(v26);
                                    sub_141249be0(v22);
                                    sub_1411eccb0(v13->f0x0_64);
                                    return 1;
                                }
                            }
                            if ((uint32_t)sub_1411ec620(v25, v23) != 0) {
                                sub_1411eccb0(v13->f0x0_64);
                                return 1;
                            }
                            v27 = (struct s_141249300_0 *)local_70;
                            sub_1412496e0(v27, 1);
                            v28 = (struct s_141249300_0 *)local_70;
                            sub_141249be0(v28);
                        }
                        sub_141249be0(v22);
                        sub_1411eccb0(v13->f0x0_64);
                        return 1;
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\provider_conf.c", 190, "provider_conf_load");
                sub_1411f1b40(15, 0xc0103, 0) /* likely */;
                return 0;
            }
            a3 = (void *)shadow_2;
            a1 = (void *)shadow_0;
        }
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        if (a2 != NULL) {
            v29 = sub_1411edbf0(a2, "crypto\\provider_conf.c", 255) /* likely */;
            local_68 = v29;
            if (v29 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\provider_conf.c", 257, "provider_conf_load");
                sub_1411f1b40(15, 0xc0100, 0) /* likely */;
                sub_141249fb0(&local_68);
                return 1;
            }
        }
        if (v3 != NULL) {
            v30 = sub_1411edbf0(v3, "crypto\\provider_conf.c", 262) /* likely */;
            local_60 = v30;
            if (v30 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\provider_conf.c", 264, "provider_conf_load");
                sub_1411f1b40(15, 0xc0100, 0) /* likely */;
                sub_141249fb0(&local_68);
                return 1;
            }
        }
        v31 = sub_1412b8ba0(0, &local_68, 0, a3, shadow_3);
        if ((uint32_t)v31 == 0) {
            sub_141249fb0(&local_68);
            return 1;
        }
        v32 = local_60;
        if (v32 != 0) {
            v31 = ossl_provider_info_add_to_store(a1, &local_68);
            v32 = local_60;
            v33 = local_50;
        } else {
            v33 = local_50;
            if (v33 != 0) {
                v31 = ossl_provider_info_add_to_store(a1, &local_68);
                v32 = local_60;
                v33 = local_50;
            }
        }
        if ((uint32_t)v31 == 0 || (v32 == 0 && v33 == 0)) {
            sub_141249fb0(&local_68);
        }
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\provider_conf.c", 156, "provider_conf_load");
    v34 = (uint64_t)v2 + 105;
    sub_1411f1b40(v34 - 90, v34, "section=%s not found", a3) /* likely */;
    return 0;
}
