/* sub_14039f4e0 @ 0x14039f4e0
 * 1805 bytes, 94 blocks, 471 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ba6e0
 * calls:
 *   0x14039f528 atexit
 *   0x14039f556 sub_140324c10
 *   0x14039f58c sub_1402d7bd0
 *   0x14039f5b2 sub_140324c10
 *   0x14039f60e sub_14039f1e0
 *   0x14039f648 sub_140324c10
 *   0x14039f686 sub_140324c10
 *   0x14039f6a3 memcpy (import)
 *   0x14039f6b0 sub_1402d4f80
 *   0x14039f6d8 sub_140324c10
 *   0x14039f6f7 memcpy (import)
 *   0x14039f713 sub_140324820
 *   0x14039f73c (indirect)
 *   0x14039f748 sub_140324820
 *   0x14039f756 sub_140324820
 *   0x14039f77b sub_140324c10
 *   0x14039f7e4 sub_140324c10
 *   0x14039f801 memcpy (import)
 *   0x14039f81f sub_1402d97d0
 *   0x14039f880 sub_140324c10
 *   0x14039f89d sub_140324e20
 *   0x14039f8d6 sub_1403963c0
 *   0x14039f906 wcslen (import)
 *   0x14039f940 sub_140324c10
 *   0x14039f961 memcpy (import)
 *   0x14039fa59 _wcsicmp (import)
 *   0x14039fa90 sub_1402d7bd0
 *   0x14039fab6 sub_140324c10
 *   0x14039fafa sub_140324820
 *   0x14039fb16 sub_140324820
 *   0x14039fb3b sub_140324820
 *   0x14039fb64 sub_140324820
 *   0x14039fb96 sub_140324820
 *   0x14039fbba sub_140324820
 *   0x14039fbcc sub_140324820
 * structure: 44 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423c1748 g_1423c1748 read 4
 *   0x1423c174c g_1423c174c read 4
 *   0x1423f1e00 g_1423f1e00 read|write|addr 8
 *   0x1423f1e08 g_1423f1e08 read|write 4,8
 *   0x1423f1e0c g_1423f1e0c read|write 4
 *   0x1423f1e10 g_1423f1e10 read|write 4
 * interface:
 *   signature: i64@rax sub_14039f4e0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14039f4e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039f4e0_32) == 112, "");

struct s_14039f4e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039f4e0_33) == 12, "");

struct s_14039f4e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039f4e0_34) == 12, "");

struct s_14039f4e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039f4e0_35) == 22, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14039f4e0 sub_14039f4e0 (1805 bytes)
// likely: the result (heuristic)
uint64_t sub_14039f4e0(void)
{
    uint32_t v1, v25, v31, v33, v43, v55;
    uint64_t v2, v9, v10, v14, v17, v18, v19, v23, v24, v27, v30, v34, v35, v38, v40, v42, v44, v48, v49,
        v51, v52, v59, v60, v63, v64, v65, v66, v67, v68;
    int32_t v3, v4, v5, v7, v12, v13, v16, v21, v22, v26, v28, v29, v32, v36, v37, v39, v47, v50, v53,
        v54, v56, v58, v61, v62;
    void *v6, *v8, *v57;
    struct s_14039f4e0_33 *v11;
    struct s_14039f4e0_34 *v15;
    struct s_14039f4e0_35 *v20;
    bool v41;
    uint16_t v45, v46;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint32_u *)shadow_0 = 0;
    v1 = *(uint32_u *)&g_1423f1e10;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1423f1e10 = v1 | 1;
        *(uint64_u *)&g_1423f1e00 = 0;
        *(uint64_u *)&g_1423f1e08 = 0;
        atexit(sub_141a02e60);
    }
    if (*(uint32_u *)&g_1423f1e08 != 0) {
        return (uint64_t)&g_1423f1e00;
    }
    local_60 = 0;
    local_58 = 4;
    local_54 = 4;
    v2 = sub_140324c10(0, 8, 8) /* likely */;
    local_60 = v2;
    *(uint64_u *)v2 = 0x54004e0049;
    v3 = *(uint32_u *)&g_1423f1e08;
    v4 = v3 + 1;
    *(uint32_u *)&g_1423f1e08 = v4;
    v5 = *(uint32_u *)&g_1423f1e0c;
    if (v4 <= v5) {
        v6 = *(ptr_u *)&g_1423f1e00;
    } else {
        v7 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 16);
        *(uint32_u *)&g_1423f1e0c = v7;
        v6 = *(ptr_u *)&g_1423f1e00;
        if (v6 != NULL || v7 >= 1) {
            v6 = (void *)sub_140324c10(v6, (uint32_t)(v7 << 4), 8) /* likely */;
            *(ptr_u *)&g_1423f1e00 = v6;
        }
    }
    v8 = v6 + ((int64_t)v3 << 4);
    *(ptr_u *)shadow_1 = v8;
    *(uint64_u *)v8 = v2;
    *(uint32_u *)(v8 + 8) = 4;
    *(uint32_u *)(v8 + 12) = 4;
    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    if (*(uint32_u *)&g_1423c1748 == 0) {
        v9 = (uint32_t)(*(uint32_u *)&g_1423c174c != 0) + 1;
    } else {
        v9 = 64;
    }
    sub_14039f1e0(v9, &local_70);
    local_a0 = 0;
    *(uint64_u *)local_98 = 0;
    v10 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 104);
    local_60 = 0;
    local_58 = 6;
    local_54 = 6;
    v11 = (struct s_14039f4e0_33 *)sub_140324c10(0, 12, 8) /* likely */;
    local_60 = (uint64_t)v11;
    v11->f0x0_64 = 0x690062002e002a;
    v11->f0x8_32 = 110;
    local_90 = 0;
    v12 = *(uint32_u *)local_68;
    *(uint32_u *)local_88 = v12;
    *(uint32_u *)&local_88[4] = v12;
    if (v12 < 1) {
        v13 = v12;
        v14 = 0;
    } else {
        v14 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
        local_90 = v14;
        v13 = *(uint32_u *)local_88;
    }
    if (v13 != 0) {
        memcpy(v14, local_70, (int64_t)v13 << 1) /* likely */;
    }
    v15 = (struct s_14039f4e0_34 *)sub_1402d4f80(&local_90, v11);
    v16 = v15->f0x8_32;
    local_80 = 0;
    *(uint32_u *)local_78 = v16;
    *(uint32_u *)&local_78[4] = v16;
    if (v16 < 1) {
        v17 = 0;
        v18 = 0;
    } else {
        v17 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
        local_80 = v17;
        v18 = v17;
    }
    if (v16 != 0) {
        memcpy(v17, v15->f0x0_64, (int64_t)v16 << 1) /* likely */;
    }
    *(uint32_u *)shadow_0 = 8;
    *(uint64_u *)local_88 = 0;
    v19 = local_90;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    ((fn_t)v10)(*(uint64_u *)&g_1423b8e88, &local_a0, v16 != 0 ? v17 : (uint64_t)&g_141a682c0, 1, 0) /* likely */;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    if (v11 != NULL) {
        sub_140324820(v11) /* likely */;
    }
    local_60 = 0;
    local_58 = 11;
    local_54 = 11;
    v20 = (struct s_14039f4e0_35 *)sub_140324c10(0, 22, 8) /* likely */;
    local_60 = (uint64_t)v20;
    *(uint64_u *)v20 = 0x6c0061006f0043;
    *(uint64_u *)((void *)v20 + 8) = 0x65006300730065;
    v20->f0x10_32 = 0x5f0064;
    v20->f0x14_16 = 0;
    *(uint32_u *)shadow_1 = 0;
    v21 = *(uint32_u *)local_98;
    if (v21 < 1) {
        v22 = v21;
        v23 = 0;
    } else {
        local_b8 = 0;
        v24 = 0;
        v23 = 0;
        v25 = 4;
        v26 = 0;
        do {
            v27 = local_a0 + v24;
            v28 = *(uint32_u *)(v27 + 8);
            local_b0 = v23;
            *(uint32_u *)local_a8 = v28;
            *(uint32_u *)&local_a8[4] = v28;
            if (v28 < 1) {
                v29 = v28;
                v30 = v23;
            } else {
                v30 = sub_140324c10(0, (uint32_t)(v28 << 1), 8) /* likely */;
                local_b0 = v30;
                v29 = *(uint32_u *)local_a8;
            }
            if (v29 != 0) {
                memcpy(v30, *(uint64_u *)v27, (int64_t)v29 << 1) /* likely */;
            }
            if ((uint32_t)sub_1402d97d0(&local_b0, v20, 0, 1, 0xffffffff) == 0) {
                v31 = *(uint32_u *)local_a8;
                v32 = v31 == 0 ? (uint32_t)v23 : v31 - 1;
                if (v32 < 10) {
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", 10, 3, v31 != 0 ? local_b0 : (uint64_t)&g_141a682c0, v32) /* likely */;
                    local_90 = v23;
                    *(uint64_u *)local_88 = 0;
                    v33 = v23;
                    v34 = v23;
                    v35 = v23;
                } else {
                    v36 = v32 - 10;
                    v37 = v36 < 3 ? v36 : 3;
                    v38 = v31 != 0 ? local_b0 : (uint64_t)&g_141a682c0;
                    v39 = v37 == 0 ? (uint32_t)v23 : (uint32_t)(v37 + 1);
                    local_90 = v23;
                    *(uint32_u *)local_88 = v39;
                    *(uint32_u *)&local_88[4] = v39;
                    if (v39 < 1) {
                        v35 = v23;
                        v34 = v23;
                    } else {
                        v35 = sub_140324c10(0, (uint32_t)(v39 << 1), 8) /* likely */;
                        local_90 = v35;
                        v34 = v35;
                    }
                    if (v39 != 0) {
                        sub_140324e20(v35, v38 + 20, (uint32_t)v39) /* likely */;
                    }
                    v33 = v39;
                }
                if (v33 == 0) {
                    v34 = (uint64_t)&g_141a682c0;
                    v40 = (uint32_t)v23;
                } else if (v34 == 0) {
                    v40 = (uint32_t)v23;
                } else if (*(uint16_u *)v34 == 0) {
                    v40 = (uint32_t)v23;
                } else {
                    v40 = (uint32_t)(wcslen(v34) /* likely */ + 1);
                }
                *(uint32_u *)shadow_0 = v40;
                shadow_3 = v23;
                local_80 = v23;
                *(uint32_u *)local_78 = v40;
                *(uint32_u *)&local_78[4] = v40;
                v41 = (int32_t)v40 < 1;
                if (v41) {
                    v42 = 0;
                } else {
                    v42 = sub_140324c10(0, (uint32_t)(v40 << 1), 8) /* likely */;
                    shadow_3 = v42;
                    local_80 = v42;
                    v23 = v42;
                }
                if ((uint32_t)v40 != 0) {
                    memcpy(v42, v34, (int64_t)(int32_t)v40 << 1) /* likely */;
                }
                v43 = v25 | 3;
                shadow_2 = v43;
                if (v41) {
                    v25 = v43;
                } else {
                    v44 = (uint32_t)v40;
                    do {
                        v45 = *(uint16_u *)v23;
                        if ((uint32_t)((uint64_t)v45 - 156) <= 181) {
                            __unreachable();
                        }
                        if ((uint16_t)(v45 - 97) < 26 || (uint16_t)(v45 - 224) <= 30) {
                            v46 = v45 - 32;
                        } else {
                            v46 = v45;
                        }
                        *(uint16_u *)v23 = v46;
                        v23 = v23 + 2;
                        v44 = v44 - 1;
                    } while (v44 != 0);
                    v40 = *(uint32_u *)shadow_0;
                    v23 = shadow_3;
                    v35 = local_90;
                    v25 = shadow_2;
                }
                v47 = *(uint32_u *)&g_1423f1e08;
                if (v47 < 1) {
                    v48 = (uint32_t)v47;
                } else {
                    v49 = 0;
                    v50 = 0;
                    do {
                        v51 = v49 + *(uint64_u *)&g_1423f1e00;
                        if (*(uint32_u *)(v51 + 8) == 0) {
                            v52 = (uint64_t)&g_141a682c0;
                        } else {
                            v52 = *(uint64_u *)v51;
                        }
                        if ((uint32_t)_wcsicmp(v52, (uint32_t)v40 != 0 ? v23 : (uint64_t)&g_141a682c0) /* likely */ == 0) goto L_b71;
                        v53 = v50 + 1;
                        v54 = *(uint32_u *)&g_1423f1e08;
                        v49 = v49 + 16;
                        v50 = v53;
                    } while (v50 < v54);
                    v48 = (uint32_t)v54;
                }
                v55 = v48 + 1;
                *(uint32_u *)&g_1423f1e08 = v55;
                v56 = *(uint32_u *)&g_1423f1e0c;
                if ((int32_t)v55 <= v56) {
                    v57 = *(ptr_u *)&g_1423f1e00;
                } else {
                    v58 = (uint32_t)sub_1402d7bd0(v55, (uint32_t)v56, 16);
                    *(uint32_u *)&g_1423f1e0c = v58;
                    v57 = *(ptr_u *)&g_1423f1e00;
                    if (v57 != NULL || v58 >= 1) {
                        v57 = (void *)sub_140324c10(v57, (uint32_t)(v58 << 4), 8) /* likely */;
                        *(ptr_u *)&g_1423f1e00 = v57;
                    }
                }
                v59 = ((int64_t)(int32_t)v48 << 4) + (uint64_t)v57;
                *(uint64_u *)shadow_0 = v59;
                *(uint64_u *)v59 = v23;
                *(uint32_u *)(v59 + 8) = v40;
                *(uint32_u *)(v59 + 12) = v40;
                v23 = 0;
            L_b71:
                *(uint64_u *)local_78 = 0;
                if (v23 != 0) {
                    sub_140324820(v23) /* likely */;
                    local_80 = 0;
                    v23 = 0;
                }
                *(uint64_u *)local_88 = 0;
                if (v35 != 0) {
                    sub_140324820(v35) /* likely */;
                    local_90 = v23;
                }
                v26 = *(uint32_u *)shadow_1;
                v24 = local_b8;
                v20 = (struct s_14039f4e0_35 *)local_60;
            }
            *(uint64_u *)local_a8 = 0;
            v60 = local_b0;
            if (v60 != 0) {
                sub_140324820(v60) /* likely */;
                local_b0 = v23;
            }
            v61 = v26 + 1;
            *(uint32_u *)shadow_1 = v61;
            v24 = v24 + 16;
            local_b8 = v24;
            v62 = *(uint32_u *)local_98;
            v26 = v61;
        } while (v26 < v62);
        v22 = v62;
    }
    if (v20 != NULL) {
        sub_140324820(v20) /* likely */;
        v22 = *(uint32_u *)local_98;
    }
    if (v22 >= 1) {
        v63 = v23;
        v64 = v22;
        do {
            v65 = local_a0 + v63;
            *(uint64_u *)(v65 + 8) = 0;
            v66 = *(uint64_u *)v65;
            if (v66 != 0) {
                sub_140324820(v66) /* likely */;
                *(uint64_u *)v65 = v23;
            }
            v63 = v63 + 16;
            v64 = v64 - 1;
        } while (v64 != 0);
    }
    *(uint64_u *)local_98 = 0;
    v67 = local_a0;
    if (v67 != 0) {
        sub_140324820(v67) /* likely */;
        local_a0 = v23;
    }
    v68 = local_70;
    if (v68 != 0) {
        sub_140324820(v68) /* likely */;
    }
    return (uint64_t)&g_1423f1e00;
}
