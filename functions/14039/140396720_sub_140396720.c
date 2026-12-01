/* sub_140396720 @ 0x140396720
 * 1447 bytes, 96 blocks, 416 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140396756 wcslen (import)
 *   0x14039677f sub_140324c10
 *   0x14039679b memcpy (import)
 *   0x140396880 sub_140324c10
 *   0x1403968a4 sub_140324e20
 *   0x1403968da sub_1403963c0
 *   0x1403968f9 sub_140324820
 *   0x1403969e6 sub_140324c10
 *   0x140396a0a sub_140324e20
 *   0x140396a3f sub_1403963c0
 *   0x140396a5e sub_140324820
 *   0x140396b4c sub_140324c10
 *   0x140396b70 sub_140324e20
 *   0x140396ba8 sub_1403963c0
 *   0x140396bc7 sub_140324820
 *   0x140396bea wcsstr (import)
 *   0x140396c4b sub_140324c10
 *   0x140396c67 sub_140324e20
 *   0x140396c75 sub_140324820
 *   0x140396c92 sub_1402fe580
 *   0x140396ca0 sub_140324820
 * structure: 47 ifs, 0 switches, 6 loops, 8 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b665e4 g_141b665e4 read|addr|indexed 2
 *   0x141b665e8 g_141b665e8 read|addr|indexed 2
 *   0x141b665ec g_141b665ec read|addr|indexed 2
 *   0x141b665f0 g_141b665f0 arg
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140396720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402fe580_1; /* likely: accessed elsewhere (types.h) */

// 0x140396720 sub_140396720 (1447 bytes)
// likely: the result (heuristic)
struct s_1402fe580_1 *sub_140396720(uint64_t a1, void *a2)
{
    int64_t v1, v9, v25, v41;
    void *v2, *v3, *v7, *v10, *v15, *v23, *v26, *v34, *v39, *v42, *v50, *v52, *v56, *v59, *v60;
    bool v4;
    int32_t v5, v6, v14, v17, v18, v19, v20, v22, v30, v31, v32, v33, v36, v38, v46, v47, v48, v49, v54,
        v55, v58;
    uint64_t v8, v12, v24, v28, v40, v44, v53, v57;
    uint16_t v11, v13, v27, v29, v43, v45;
    uint32_t v16, v21, v35, v37, v51;
    struct s_1402fe580_1 *v61;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = a1;
    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_50 = 0;
    local_48 = v1;
    local_44 = v1;
    if ((int32_t)v1 < 1) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v2 = (void *)sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_50 = (uint64_t)v2;
        v3 = v2;
    }
    v4 = (uint32_t)v1 == 0;
    if (!v4) {
        memcpy(v2, a2, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    v5 = v4 ? 0 : (uint32_t)(v1 - 1);
    v6 = v5 - 1;
    if (v6 >= 0) {
        v7 = v3 + ((int64_t)v6 << 1);
        v8 = (uint32_t)v6;
        v9 = v6;
        do {
            v10 = v7;
            v11 = 92;
            v12 = 0;
            while (*(uint16_u *)v10 == v11) {
                v12 = v12 + 1;
                v13 = *(uint16_u *)(g_141b665e4 + (v12 << 1));
                if (v13 == 0) break;
                v10 = v10 + 2;
                v11 = v13;
            }
            if (*(uint16_u *)(g_141b665e4 + (v12 << 1)) != 0) goto continue_140396816;
            if ((uint32_t)v8 == -1) goto L_b28;
            v14 = v8 + 1;
            if (v14 < 0 || v14 > v5) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v14, 0x7fffffff, (uint32_t)v1 != 0 ? (uint64_t)v3 : (uint64_t)&g_141a682c0, v5) /* likely */;
                local_40 = 0;
                local_38 = 0;
                local_34 = 0;
                v15 = NULL;
                v1 = 0;
                v16 = 0;
            } else {
                v17 = v5 - v14;
                v18 = v17 < 2147483647 ? v17 : 2147483647;
                v19 = v18 == 0 ? 0 : v18 + 1;
                local_40 = 0;
                local_38 = v19;
                local_34 = v19;
                if (v19 < 1) {
                    v15 = NULL;
                } else {
                    v15 = (void *)sub_140324c10(0, (uint32_t)(v19 << 1), 8) /* likely */;
                    local_40 = (uint64_t)v15;
                }
                if (v19 != 0) {
                    sub_140324e20(v15, ((int64_t)v14 << 1) + ((uint32_t)v1 != 0 ? (uint64_t)v3 : (uint64_t)&g_141a682c0), (uint32_t)v19) /* likely */;
                }
                v1 = (uint32_t)v19;
                v16 = v19;
            }
            if (v3 != NULL) {
                sub_140324820(v3) /* likely */;
            }
            local_50 = (uint64_t)v15;
            local_48 = v1;
            local_44 = v16;
            v3 = v15;
            goto L_b28;
        continue_140396816:
            v9 = v9 - 1;
            v7 = v7 - 2;
            v8 = (uint32_t)v8 - 1;
        } while (v9 > -1);
    }
L_b28:
    v20 = v1 - 1;
    if ((uint32_t)v1 != 0) {
        v21 = v20;
    } else {
        v21 = 0;
    }
    v22 = v21 - 1;
    if (v22 >= 0) {
        v23 = v3 + ((int64_t)v22 << 1);
        v24 = (uint32_t)v22;
        v25 = v22;
        do {
            v26 = v23;
            v27 = 47;
            v28 = 0;
            while (*(uint16_u *)v26 == v27) {
                v28 = v28 + 1;
                v29 = *(uint16_u *)(g_141b665e8 + (v28 << 1));
                if (v29 == 0) break;
                v26 = v26 + 2;
                v27 = v29;
            }
            if (*(uint16_u *)(g_141b665e8 + (v28 << 1)) != 0) goto continue_140396976;
            if ((uint32_t)v24 == -1) goto L_b53;
            if ((uint32_t)v1 == 0) {
                v20 = 0;
                v1 = 0;
            }
            v30 = v24 + 1;
            if (v30 >= 0) {
                if (v30 <= v20) {
                    v31 = v20 - v30;
                    v32 = v31 < 2147483647 ? v31 : 2147483647;
                    v33 = v32 == 0 ? 0 : v32 + 1;
                    local_40 = 0;
                    local_38 = v33;
                    local_34 = v33;
                    if (v33 < 1) {
                        v34 = NULL;
                    } else {
                        v34 = (void *)sub_140324c10(0, (uint32_t)(v33 << 1), 8) /* likely */;
                        local_40 = (uint64_t)v34;
                    }
                    if (v33 != 0) {
                        sub_140324e20(v34, ((int64_t)v30 << 1) + ((uint32_t)v1 != 0 ? (uint64_t)v3 : (uint64_t)&g_141a682c0), (uint32_t)v33) /* likely */;
                    }
                    v1 = (uint32_t)v33;
                    v35 = v33;
                    goto L_b50;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v30, 0x7fffffff, (uint32_t)v1 != 0 ? (uint64_t)v3 : (uint64_t)&g_141a682c0, v20) /* likely */;
            local_40 = 0;
            local_38 = 0;
            local_34 = 0;
            v34 = NULL;
            v1 = 0;
            v35 = 0;
        L_b50:
            if (v3 != NULL) {
                sub_140324820(v3) /* likely */;
            }
            local_50 = (uint64_t)v34;
            local_48 = v1;
            local_44 = v35;
            v3 = v34;
            goto L_b53;
        continue_140396976:
            v25 = v25 - 1;
            v23 = v23 - 2;
            v24 = (uint32_t)v24 - 1;
        } while (v25 > -1);
    }
L_b53:
    v36 = v1 - 1;
    if ((uint32_t)v1 != 0) {
        v37 = v36;
    } else {
        v37 = 0;
    }
    v38 = v37 - 1;
    if (v38 >= 0) {
        v39 = v3 + ((int64_t)v38 << 1);
        v40 = (uint32_t)v38;
        v41 = v38;
        do {
            v42 = v39;
            v43 = 92;
            v44 = 0;
            while (*(uint16_u *)v42 == v43) {
                v44 = v44 + 1;
                v45 = *(uint16_u *)(g_141b665ec + (v44 << 1));
                if (v45 == 0) break;
                v42 = v42 + 2;
                v43 = v45;
            }
            if (*(uint16_u *)(g_141b665ec + (v44 << 1)) != 0) goto continue_140396ad6;
            if ((uint32_t)v40 == -1) goto L_b78;
            if ((uint32_t)v1 == 0) {
                v36 = 0;
                v1 = 0;
            }
            v46 = v40 + 1;
            if (v46 >= 0) {
                if (v46 <= v36) {
                    v47 = v36 - v46;
                    v48 = v47 < 2147483647 ? v47 : 2147483647;
                    v49 = v48 == 0 ? 0 : v48 + 1;
                    local_40 = 0;
                    local_38 = v49;
                    local_34 = v49;
                    if (v49 < 1) {
                        v50 = NULL;
                    } else {
                        v50 = (void *)sub_140324c10(0, (uint32_t)(v49 << 1), 8) /* likely */;
                        local_40 = (uint64_t)v50;
                    }
                    if (v49 != 0) {
                        sub_140324e20(v50, ((int64_t)v46 << 1) + ((uint32_t)v1 != 0 ? (uint64_t)v3 : (uint64_t)&g_141a682c0), (uint32_t)v49) /* likely */;
                    }
                    v1 = (uint32_t)v49;
                    v51 = v49;
                    goto L_b75;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v46, 0x7fffffff, (uint32_t)v1 != 0 ? (uint64_t)v3 : (uint64_t)&g_141a682c0, v36) /* likely */;
            local_40 = 0;
            local_38 = 0;
            local_34 = 0;
            v50 = NULL;
            v1 = 0;
            v51 = 0;
        L_b75:
            if (v3 != NULL) {
                sub_140324820(v3) /* likely */;
            }
            local_50 = (uint64_t)v50;
            local_48 = v1;
            local_44 = v51;
            v3 = v50;
            goto L_b78;
        continue_140396ad6:
            v41 = v41 - 1;
            v39 = v39 - 2;
            v40 = (uint32_t)v40 - 1;
        } while (v41 > -1);
    }
L_b78:
    v52 = (uint32_t)v1 != 0 ? v3 : (void *)&g_141a682c0;
    v53 = wcsstr(v52, &g_141b665f0) /* likely */;
    if (v53 != 0) {
        v54 = (uint32_t)((v53 - (uint64_t)v52) >> 1);
        if (v54 != -1) {
            if ((uint32_t)v1 == 0) {
                v55 = 0;
                v56 = (void *)&g_141a682c0;
            } else {
                v55 = v1 - 1;
                v56 = v3;
            }
            if (v54 > -1) {
                v57 = (uint32_t)(v54 < v55 ? v54 : v55);
            } else {
                v57 = 0;
            }
            v58 = (uint32_t)v57 == 0 ? 0 : (uint32_t)(v57 + 1);
            local_40 = 0;
            local_38 = v58;
            local_34 = v58;
            if (v58 < 1) {
                v59 = NULL;
                v60 = NULL;
            } else {
                v59 = (void *)sub_140324c10(0, (uint32_t)(v58 << 1), 8) /* likely */;
                local_40 = (uint64_t)v59;
                v60 = v59;
            }
            if (v58 != 0) {
                sub_140324e20(v59, v56, (uint32_t)v58) /* likely */;
            }
            if (v3 != NULL) {
                sub_140324820(v3) /* likely */;
            }
            local_50 = (uint64_t)v60;
            local_48 = v58;
            local_44 = v58;
            v3 = v60;
        }
    }
    v61 = (struct s_1402fe580_1 *)shadow_0;
    sub_1402fe580(&local_50, v61);
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return v61;
}
