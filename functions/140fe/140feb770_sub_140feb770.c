/* sub_140feb770 @ 0x140feb770
 * 1804 bytes, 69 blocks, 443 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140feb799 sub_140fa1b30
 *   0x140feb7b2 sub_140fe45e0
 *   0x140feb7c0 sub_140f9d010
 *   0x140feb7de sub_140fe45e0
 *   0x140feb7f7 sub_140f9e590
 *   0x140feb813 sub_140fe45e0
 *   0x140feb82b sub_140f9d230
 *   0x140feb847 sub_140fe45e0
 *   0x140feb85f sub_140f9d1e0
 *   0x140feb883 sub_140fe45e0
 *   0x140feb8c2 sub_140fe45e0
 *   0x140feb8db sub_140fe45e0
 *   0x140feb8f4 sub_140fa5c60
 *   0x140feb915 sub_140fa6bf0
 *   0x140feb935 sub_140fe45e0
 *   0x140feb979 sub_140fe45e0
 *   0x140feb992 sub_140fe45e0
 *   0x140feb9ab sub_140fe45e0
 *   0x140feb9d8 sub_140fa5e30
 *   0x140feba19 sub_140fe45e0
 *   0x140feba63 sub_140fe45e0
 *   0x140feba7c sub_140fe45e0
 *   0x140feba99 sub_140fe45e0
 *   0x140febab9 sub_140fe45e0
 *   0x140febaec __chkstk
 *   0x140febaff sub_140fe45e0
 *   0x140febb41 sub_140faec50
 *   0x140febb72 sub_140fe45e0
 *   0x140febbb7 sub_140fe45e0
 *   0x140febbd4 sub_140fe45e0
 *   0x140febbfd sub_140fb0080
 *   0x140febc0f sub_140fe45e0
 *   0x140febc28 sub_140fe45e0
 *   0x140febc41 sub_140fe45e0
 *   0x140febc87 sub_140fb0110
 *   0x140febc99 sub_140fe45e0
 *   0x140febccb sub_140faee40
 *   0x140febcf9 sub_140fe45e0
 *   0x140febd30 sub_140fe45e0
 *   0x140febd50 sub_140fe45e0
 *   0x140febd6d sub_140fe45e0
 *   0x140febd8a sub_140fe45e0
 *   0x140febda7 sub_140fe45e0
 *   0x140febdc4 sub_140fe45e0
 *   0x140febddd sub_140fe45e0
 *   0x140febe35 sub_140ff3880
 *   0x140febe52 sub_140fa1ef0
 * structure: 54 ifs, 0 switches, 5 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 *   0x142517c38 g_142517c38 read 8
 * interface:
 *   signature: i32@rax sub_140feb770(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa5c60_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa6bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa5e30_0; /* likely: accessed elsewhere (types.h) */

// 0x140feb770 sub_140feb770 (1804 bytes)
// likely: the result (heuristic)
int32_t sub_140feb770(void *a1, uint32_t a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    void *v1, *v42, *v47, *v51;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v24, v25, v26, v27, v28, v32, v33, v36, v37, v38, v39, v40, v43, v44, v45, v46, v49, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68;
    uint64_t v23, v29, v30, v31, v34, v35, v48;
    uint128_t v41;
    uint8_t v50;
    uint8_t local_d8[48];
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r14;
    local_38 = r15;
    if (a2 == 0) {
        return 1;
    }
    sub_140fa1b30(shadow_2);
    v1 = a1 + 8;
    v2 = (uint32_t)sub_140fe45e0(v1, shadow_1, 2);
    sub_140f9d010(*(uint16_u *)shadow_1);
    if (v2 != 1) {
        v3 = v2;
    } else {
        v4 = (uint32_t)sub_140fe45e0(v1, shadow_1, 4);
        if (v4 != 1) {
            v3 = v4;
        } else {
            v5 = (uint32_t)sub_140f9e590(*(uint32_u *)shadow_1, 2);
            if (v5 != 1) {
                v3 = v5;
            } else {
                v6 = (uint32_t)sub_140fe45e0(v1, shadow_1, 2);
                if (v6 != 1) {
                    v3 = v6;
                } else {
                    v7 = (uint32_t)sub_140f9d230(*(uint16_u *)shadow_1, 2);
                    if (v7 != 1) {
                        v3 = v7;
                    } else {
                        v8 = (uint32_t)sub_140fe45e0(v1, shadow_1, 2);
                        if (v8 != 1) {
                            v3 = v8;
                        } else {
                            v3 = (uint32_t)sub_140f9d1e0(*(uint16_u *)shadow_1, 2);
                        }
                    }
                }
            }
        }
    }
    local_90 = 0;
    if (v3 != 1) {
        sub_140fa1ef0(shadow_2) /* likely */;
        return v3;
    }
    v9 = (uint32_t)sub_140fe45e0(v1, &local_90, 4);
    if (v9 != 1) {
        v3 = v9;
        sub_140fa1ef0(shadow_2) /* likely */;
        return v3;
    }
    if (local_90 == 0) {
        v3 = v9;
    } else {
        v10 = 0;
        do {
            *(uint32_u *)shadow_1 = 0;
            local_a0 = 0;
            shadow_3 = 0;
            v11 = (uint32_t)sub_140fe45e0(v1, shadow_1, 4);
            if (v11 != 1) {
                v3 = v11;
            } else {
                v12 = (uint32_t)sub_140fe45e0(v1, &local_a0, 4);
                if (v12 != 1) {
                    v3 = v12;
                } else {
                    v3 = (uint32_t)sub_140fa5c60(*(uint64_u *)&g_142517c38, *(uint32_u *)shadow_1);
                }
            }
            if (v3 != 1) break;
            v13 = (uint32_t)sub_140fa6bf0(*(uint64_u *)&g_142517c38, *(uint32_u *)shadow_1, local_a0);
            if (v13 != 1) {
                v3 = v13;
                break;
            }
            v14 = (uint32_t)sub_140fe45e0(v1, &shadow_3, 4);
            if (v14 != 1) {
                v3 = v14;
                break;
            }
            if (shadow_3 == 0) {
                v3 = v14;
                goto continue_b24;
            }
            v15 = 0;
            do {
                local_a4 = 0;
                local_a8 = 0;
                local_9c = 0;
                v16 = (uint32_t)sub_140fe45e0(v1, &local_a4, 4);
                if (v16 != 1) {
                    v3 = v16;
                    goto break_b25;
                }
                v17 = (uint32_t)sub_140fe45e0(v1, &local_a8, 4);
                if (v17 != 1) {
                    v3 = v17;
                    goto break_b25;
                }
                v18 = (uint32_t)sub_140fe45e0(v1, &local_9c, 4);
                if (v18 != 1) {
                    v3 = v18;
                    goto break_b25;
                }
                v19 = (uint32_t)sub_140fa5e30(*(uint64_u *)&g_142517c38, *(uint32_u *)shadow_1, local_a4, local_a8, local_9c, 0);
                if (v19 != 1) {
                    v3 = v19;
                    goto break_b25;
                }
                v20 = v15 + 1;
                v15 = v20;
            } while (v15 < shadow_3);
            v3 = v19;
        continue_b24:
            v21 = v10 + 1;
            v10 = v21;
        } while (v10 < local_90);
    }
break_b25:
    local_8c = 0;
    if (v3 == 1) {
        v22 = (uint32_t)sub_140fe45e0(v1, &local_8c, 4);
        if (v22 != 1 || local_8c == 0) {
            v3 = v22;
        } else {
            v23 = (uint64_t)local_d8;
            v24 = 0;
            do {
                local_a4 = 0;
                local_a8 = 0;
                *(uint8_t *)shadow_1 = 0;
                shadow_3 = 0;
                v25 = (uint32_t)sub_140fe45e0(v1, &local_a4, 4);
                if (v25 != 1) {
                    v3 = v25;
                } else {
                    v3 = (uint32_t)sub_140fe45e0(v1, &local_a8, 4);
                }
                if (v3 != 1) break;
                v26 = (uint32_t)sub_140fe45e0(v1, shadow_1, v3);
                if (v26 != 1) {
                    v3 = v26;
                    break;
                }
                v27 = (uint32_t)sub_140fe45e0(v1, &shadow_3, 4);
                if (v27 != 1) {
                    v3 = v27;
                    break;
                }
                v28 = shadow_3;
                if (v28 == 0) {
                    v3 = v27;
                    goto continue_b39;
                }
                v29 = v28 * 12;
                v30 = v29 + 15;
                if (v30 <= v29) {
                    v30 = 0xffffffffffffff0;
                }
                __chkstk();
                v23 = v23 - (v30 & 0xfffffffffffffff0);
                v31 = v23 + 48;
                v32 = (uint32_t)sub_140fe45e0(v1, v31, v29);
                if (v32 != 1) {
                    v3 = v32;
                    break;
                }
                v33 = shadow_3;
                *(uint32_u *)local_80 = local_a4;
                *(uint32_u *)local_88 = local_a8;
                *(uint8_t *)&local_88[4] = *(uint8_t *)shadow_1;
                v34 = *(uint64_u *)local_88;
                *(uint32_u *)(v23 + 32) = v33;
                v35 = *(uint64_u *)&g_pGameSyncMgr;
                *(uint8_t *)&local_80[4] = 2;
                v36 = (uint32_t)sub_140faec50(v35, v34, *(uint64_u *)local_80, v31, v33);
                if (v36 != 1) {
                    v3 = v36;
                    break;
                }
                v3 = v36;
            continue_b39:
                v37 = v24 + 1;
                v24 = v37;
            } while (v24 < local_8c);
        }
    }
    local_98 = 0;
    if (v3 == 1) {
        v38 = (uint32_t)sub_140fe45e0(v1, &local_98, 4);
        if (v38 != 1 || local_98 == 0) {
            v3 = v38;
        } else {
            for (;;) {
                local_a4 = 0;
                shadow_3 = 0;
                local_a8 = 0;
                local_9c = 0;
                local_a0 = 0;
                v39 = (uint32_t)sub_140fe45e0(v1, &shadow_3, 4);
                if (v39 != 1) {
                    v3 = v39;
                } else {
                    v40 = (uint32_t)sub_140fe45e0(v1, &local_a4, 4);
                    if (v40 != 1) {
                        v3 = v40;
                    } else {
                        v41 = local_a4;
                        v42 = *(ptr_u *)&g_pGameSyncMgr;
                        *(uint32_u *)local_80 = shadow_3;
                        *(uint8_t *)&local_80[4] = 0;
                        sub_140fb0080(v42, *(uint64_u *)local_80, v41);
                        v43 = (uint32_t)sub_140fe45e0(v1, &local_a8, 4);
                        if (v43 != 1) {
                            v3 = v43;
                        } else {
                            v44 = (uint32_t)sub_140fe45e0(v1, &local_9c, 4);
                            if (v44 != 1) {
                                v3 = v44;
                            } else {
                                v3 = (uint32_t)sub_140fe45e0(v1, &local_a0, 4);
                            }
                        }
                    }
                }
                if (v3 != 1) break;
                v45 = local_9c;
                v46 = local_a0;
                v47 = *(ptr_u *)&g_pGameSyncMgr;
                local_70 = local_a8;
                *(uint32_u *)local_88 = shadow_3;
                *(uint8_t *)&local_88[4] = 0;
                v48 = *(uint64_u *)local_88;
                local_6c = v45;
                local_68 = v46;
                sub_140fb0110(v47, v48, &local_70);
                v49 = (uint32_t)sub_140fe45e0(v1, shadow_1, v3);
                if (v49 != 1) {
                    v3 = v49;
                    break;
                }
                v50 = *(uint8_t *)shadow_1;
                if (v50 != 0) {
                    v51 = *(ptr_u *)&g_pGameSyncMgr;
                    *(uint32_u *)local_78 = shadow_3;
                    *(uint8_t *)&local_78[4] = 0;
                    sub_140faee40(v51, *(uint64_u *)local_78, v50);
                }
                v52 = local_98;
                local_98 = v52 - 1;
                if (v52 == 1) {
                    v3 = v49;
                    break;
                }
            }
        }
    }
    local_94 = 0;
    if (v3 != 1) {
        sub_140fa1ef0(shadow_2) /* likely */;
        return v3;
    }
    v53 = (uint32_t)sub_140fe45e0(v1, &local_94, 4);
    if (v53 != 1 || local_94 == 0) {
        v3 = v53;
        sub_140fa1ef0(shadow_2) /* likely */;
        return v3;
    }
    for (;;) {
        v54 = (uint32_t)sub_140fe45e0(v1, shadow_1, 4);
        if (v54 != 1) {
            v3 = v54;
            break;
        }
        v55 = (uint32_t)sub_140fe45e0(v1, &shadow_3, 4);
        if (v55 != 1) {
            v3 = v55;
            break;
        }
        v56 = (uint32_t)sub_140fe45e0(v1, &local_a4, 4);
        if (v56 != 1) {
            v3 = v56;
            break;
        }
        v57 = (uint32_t)sub_140fe45e0(v1, &local_a8, 4);
        if (v57 != 1) {
            v3 = v57;
            break;
        }
        v58 = (uint32_t)sub_140fe45e0(v1, &local_9c, 4);
        if (v58 != 1) {
            v3 = v58;
            break;
        }
        v59 = (uint32_t)sub_140fe45e0(v1, &local_a0, 4);
        if (v59 != 1) {
            v3 = v59;
            break;
        }
        v60 = (uint32_t)sub_140fe45e0(v1, local_88, 4);
        if (v60 != 1) {
            v3 = v60;
            break;
        }
        v61 = local_a4;
        v62 = *(uint32_u *)shadow_1;
        local_5c = shadow_3;
        v63 = local_a8;
        local_58 = v61;
        v64 = local_9c;
        local_54 = v63;
        v65 = local_a0;
        local_50 = v64;
        v66 = *(uint32_u *)local_88;
        local_4c = v65;
        local_48 = v66;
        local_60 = v62;
        v67 = (uint32_t)sub_140ff3880(v62, &local_60);
        if (v67 != 1) {
            v3 = v67;
            break;
        }
        v68 = local_94;
        local_94 = v68 - 1;
        if (v68 == 1) {
            v3 = v67;
            break;
        }
    }
    sub_140fa1ef0(shadow_2) /* likely */;
    return v3;
}
