/* sub_140e56990 @ 0x140e56990
 * 1288 bytes, 91 blocks, 400 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f73c0, unwind sub_1419f73f0
 * calls:
 *   0x140e569bd sub_1402fe580
 *   0x140e569d1 wcslen (import)
 *   0x140e569fb sub_140324c10
 *   0x140e56a13 memcpy (import)
 *   0x140e56a4f _wcsnicmp (import)
 *   0x140e56a67 sub_140324820
 *   0x140e56a7c wcslen (import)
 *   0x140e56b21 sub_140324c10
 *   0x140e56b3b sub_140324e20
 *   0x140e56b64 sub_1403963c0
 *   0x140e56bcd sub_140324c10
 *   0x140e56be7 sub_140324e20
 *   0x140e56c10 sub_1403963c0
 *   0x140e56c59 sub_140324820
 *   0x140e56c74 sub_140324820
 *   0x140e56c8a wcsstr (import)
 *   0x140e56cb8 wcsstr (import)
 *   0x140e56cee wcsstr (import)
 *   0x140e56d55 sub_140324c10
 *   0x140e56d71 sub_140324e20
 *   0x140e56da2 sub_140324c10
 *   0x140e56dc1 memcpy (import)
 *   0x140e56dea sub_140324c10
 *   0x140e56e06 memcpy (import)
 *   0x140e56e20 sub_140324820
 *   0x140e56e34 sub_140324820
 *   0x140e56e3e sub_140e3f300
 *   0x140e56e4d sub_140324820
 *   0x140e56e5b sub_140324820
 *   0x140e56e72 sub_140324820
 * structure: 39 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e4ffcc g_141e4ffcc arg
 *   0x141e4ffd0 g_141e4ffd0 arg
 *   0x141e4ffd4 g_141e4ffd4 arg
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140e56990(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402fe580_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e56990 sub_140e56990 (1288 bytes)
// likely: the result (heuristic)
int32_t sub_140e56990(struct s_1402fe580_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v8, v9, v12, v13, v18, v23, v27, v30, v32, v33, v34, v35, v36, v39, v40, v42,
        v43, v46, v47, v48, v51;
    bool v4;
    int32_t v5, v7, v11, v14, v17, v19, v20, v21, v24, v25, v26, v28, v37, v38, v41;
    uint8_t v6;
    uint32_t v10, v22, v29, v31, v44, v49, v50;
    void *v15;
    uint16_t v16;
    int64_t v45;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    sub_1402fe580(a1, &local_48);
    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_58 = 0;
    *(uint32_u *)local_50 = v1;
    *(uint32_u *)&local_50[4] = v1;
    if ((int32_t)v1 < 1) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        v3 = v2;
    }
    v4 = (uint32_t)v1 == 0;
    if (!v4) {
        memcpy(v2, a2, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    v5 = v1 - 1;
    if ((v4 ? 0 : v5) < 1) {
        v6 = 1;
    } else {
        if (v4) {
            v7 = 0;
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v7 = v5;
            v8 = v3;
        }
        if ((uint32_t)_wcsnicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, v8, (int64_t)v7) /* likely */ != 0) {
            v6 = 1;
        } else {
            v6 = 0;
        }
    }
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    if (v6 == 0) {
        v9 = wcslen(a2) /* likely */;
        v10 = *(uint32_u *)local_40;
        v11 = v10 == 0 ? 0 : v10 - 1;
        v12 = (int64_t)(int32_t)v9 << 1;
        v13 = local_48;
        v14 = v9;
        v15 = (void *)(v13 + v12);
        for (;;) {
            if (v14 < v11) {
                v16 = *(uint16_u *)v15;
                if (v16 != 47 && v16 != 63 && v16 != 35) goto continue_140e56ac3;
                if (v14 != -1) {
                    v17 = v14 - (uint32_t)v9;
                    if ((int32_t)v9 < 0 || (int32_t)v9 > v11 || v17 < 1) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", v9, (uint32_t)v17, v10 != 0 ? v13 : (uint64_t)&g_141a682c0, v11) /* likely */;
                        local_68 = 0;
                        *(uint64_u *)local_60 = 0;
                        v18 = 0;
                    } else {
                        v19 = v11 - (uint32_t)v9;
                        v20 = v17 <= v19 ? v17 : v19;
                        v21 = v20 == 0 ? 0 : v20 + 1;
                        local_68 = 0;
                        *(uint32_u *)local_60 = v21;
                        *(uint32_u *)&local_60[4] = v21;
                        if (v21 < 1) {
                            v18 = 0;
                        } else {
                            v18 = sub_140324c10(0, (uint32_t)(v21 << 1), 8) /* likely */;
                            local_68 = v18;
                        }
                        if (v21 != 0) {
                            sub_140324e20(v18, (v10 != 0 ? v13 : (uint64_t)&g_141a682c0) + v12, (uint32_t)v21) /* likely */;
                        }
                    }
                    v22 = 34;
                    v23 = (uint64_t)&local_68;
                    break;
                }
            }
            if ((int32_t)v9 < 0 || (int32_t)v9 > v11) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", v9, 0x7fffffff, v10 != 0 ? v13 : (uint64_t)&g_141a682c0, v11) /* likely */;
                local_58 = 0;
                *(uint64_u *)local_50 = 0;
                v18 = 0;
            } else {
                v24 = v11 - (uint32_t)v9;
                v25 = v24 < 2147483647 ? v24 : 2147483647;
                v26 = v25 == 0 ? 0 : v25 + 1;
                local_58 = 0;
                *(uint32_u *)local_50 = v26;
                *(uint32_u *)&local_50[4] = v26;
                if (v26 < 1) {
                    v18 = 0;
                } else {
                    v18 = sub_140324c10(0, (uint32_t)(v26 << 1), 8) /* likely */;
                    local_58 = v18;
                }
                if (v26 != 0) {
                    sub_140324e20(v18, (v10 != 0 ? v13 : (uint64_t)&g_141a682c0) + v12, (uint32_t)v26) /* likely */;
                }
            }
            v22 = 17;
            v23 = (uint64_t)&local_58;
            break;
        continue_140e56ac3:
            v14 = v14 + 1;
            v15 = v15 + 2;
        }
        shadow_1 = v22;
        local_38 = v18;
        *(uint64_u *)v23 = 0;
        v27 = v23 + 8;
        v28 = *(uint32_u *)v27;
        local_30 = v28;
        local_2c = *(uint32_u *)(v23 + 12);
        *(uint64_u *)v27 = 0;
        if (((uint8_t)v22 & 2) != 0) {
            v29 = v22 & 0xfffffffd;
            shadow_1 = v29;
            v30 = local_68;
            if (v30 == 0) {
                v22 = v29;
            } else {
                sub_140324820(v30) /* likely */;
                v22 = v29;
            }
        }
        if (((uint8_t)v22 & 1) != 0) {
            v31 = v22 & 0xfffffffe;
            shadow_1 = v31;
            v32 = local_58;
            if (v32 == 0) {
                v22 = v31;
            } else {
                sub_140324820(v32) /* likely */;
                v22 = v31;
            }
        }
        v33 = v28 != 0 ? v18 : (uint64_t)&g_141a682c0;
        v34 = wcsstr(v33, &g_141e4ffcc) /* likely */;
        if (v34 == 0 || (uint32_t)((v34 - v33) >> 1) == -1) {
            v35 = wcsstr(v33, &g_141e4ffd0) /* likely */;
            if (v35 == 0 || (uint32_t)((v35 - v33) >> 1) == -1) {
                v36 = wcsstr(v33, &g_141e4ffd4) /* likely */;
                if (v36 != 0) {
                    v37 = (uint32_t)((v36 - v33) >> 1);
                    if (v37 != -1) {
                        if (v28 == 0) {
                            v38 = 0;
                            v39 = (uint64_t)&g_141a682c0;
                        } else {
                            v38 = v28 - 1;
                            v39 = v18;
                        }
                        if (v37 > -1) {
                            v40 = (uint32_t)(v37 < v38 ? v37 : v38);
                        } else {
                            v40 = 0;
                        }
                        v41 = (uint32_t)v40 == 0 ? 0 : (uint32_t)(v40 + 1);
                        local_58 = 0;
                        *(uint32_u *)local_50 = v41;
                        *(uint32_u *)&local_50[4] = v41;
                        if (v41 < 1) {
                            v42 = 0;
                            v43 = 0;
                        } else {
                            v42 = sub_140324c10(0, (uint32_t)(v41 << 1), 8) /* likely */;
                            local_58 = v42;
                            v43 = v42;
                        }
                        if (v41 != 0) {
                            sub_140324e20(v42, v39, (uint32_t)v41) /* likely */;
                        }
                        v44 = v22 | 0x48;
                        v45 = (uint32_t)v41;
                        v46 = local_58;
                        goto L_b74;
                    }
                }
                local_58 = 0;
                *(uint32_u *)local_50 = v28;
                *(uint32_u *)&local_50[4] = v28;
                if (v28 < 1) {
                    v43 = 0;
                    v46 = 0;
                } else {
                    v43 = sub_140324c10(0, (uint32_t)(v28 << 1), 8) /* likely */;
                    local_58 = v43;
                    v46 = v43;
                }
                if (v28 == 0) {
                    v44 = v22 | 4;
                    v45 = v28;
                    v42 = local_58;
                } else {
                    memcpy(v43, v18, (int64_t)v28 << 1) /* likely */;
                    v44 = v22 | 4;
                    v45 = v28;
                    v42 = local_58;
                }
            L_b74:
                shadow_1 = v44;
                local_68 = 0;
                *(uint32_u *)local_60 = v45;
                *(uint32_u *)&local_60[4] = v45;
                if ((int32_t)v45 < 1) {
                    v47 = 0;
                    v48 = 0;
                } else {
                    v47 = sub_140324c10(0, (uint32_t)(v45 << 1), 8) /* likely */;
                    local_68 = v47;
                    v48 = v47;
                }
                if ((uint32_t)v45 != 0) {
                    memcpy(v47, v43, (int64_t)(int32_t)v45 << 1) /* likely */;
                }
                if (((uint8_t)v44 & 8) != 0) {
                    v49 = v44 & 0xfffffff7;
                    shadow_1 = v49;
                    if (v42 == 0) {
                        v44 = v49;
                    } else {
                        sub_140324820(v42) /* likely */;
                        v44 = v49;
                    }
                }
                if (((uint8_t)v44 & 4) != 0 && v46 != 0) {
                    sub_140324820(v46) /* likely */;
                }
                v50 = (uint32_t)sub_140e3f300(&local_68);
                if (v48 != 0) {
                    sub_140324820(v48) /* likely */;
                }
            } else {
                v50 = 0;
            }
        } else {
            v50 = 0;
        }
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
        }
    } else {
        v50 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v51 = local_48;
    if (v51 != 0) {
        sub_140324820(v51) /* likely */;
    }
    return v50;
}
