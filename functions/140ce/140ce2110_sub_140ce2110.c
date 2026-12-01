/* sub_140ce2110 @ 0x140ce2110
 * 2110 bytes, 127 blocks, 594 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f1120
 * calls:
 *   0x140ce2164 sub_140324c10
 *   0x140ce2181 memcpy (import)
 *   0x140ce2191 sub_1403966e0
 *   0x140ce21b6 sub_140324c10
 *   0x140ce21db sub_1402d2f70
 *   0x140ce21f9 sub_1402d7bd0
 *   0x140ce221d sub_140324c10
 *   0x140ce2275 sub_1402d2f70
 *   0x140ce2293 sub_1402d7bd0
 *   0x140ce22b3 sub_140324c10
 *   0x140ce22f8 sub_140324820
 *   0x140ce2306 sub_140324820
 *   0x140ce2323 sub_140399330
 *   0x140ce235e sub_140324c10
 *   0x140ce238e sub_1402d2f70
 *   0x140ce23ac sub_1402d7bd0
 *   0x140ce23d0 sub_140324c10
 *   0x140ce2412 sub_140324820
 *   0x140ce243e sub_1402d97d0
 *   0x140ce2496 sub_140324c10
 *   0x140ce24af sub_140324e20
 *   0x140ce24c6 sub_140324820
 *   0x140ce2553 sub_140324c10
 *   0x140ce2577 sub_140324e20
 *   0x140ce25bc sub_1403963c0
 *   0x140ce25e6 sub_140324820
 *   0x140ce264b wcslen (import)
 *   0x140ce267c sub_140324c10
 *   0x140ce2698 memcpy (import)
 *   0x140ce26b1 wcslen (import)
 *   0x140ce26e1 sub_140324c10
 *   0x140ce26fe memcpy (import)
 *   0x140ce2723 sub_1402d2f70
 *   0x140ce2741 sub_1402d7bd0
 *   0x140ce2761 sub_140324c10
 *   0x140ce2785 memcpy (import)
 *   0x140ce27d8 sub_140324c10
 *   0x140ce27f7 memcpy (import)
 *   0x140ce281a sub_140324c10
 *   0x140ce2836 memcpy (import)
 *   0x140ce284e sub_140324820
 *   0x140ce287e sub_140324820
 *   0x140ce2897 sub_140324820
 *   0x140ce28b1 sub_140324820
 *   0x140ce28cb sub_140324820
 *   0x140ce28f4 sub_140324820
 *   0x140ce2903 sub_140324820
 *   0x140ce2911 sub_140324820
 *   0x140ce2924 sub_140324820
 * structure: 57 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141dfbcac g_141dfbcac arg
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140ce2110(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140ce2110_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce2110_0) == 16, "");

struct s_140ce2110_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce2110_1) == 12, "");

struct s_140ce2110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce2110_32) == 6, "");

struct s_140ce2110_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce2110_33) == 6, "");

struct s_140ce2110_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce2110_34) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ce2110 sub_140ce2110 (2110 bytes)
// likely: the result (heuristic)
struct s_140ce2110_0 *sub_140ce2110(struct s_140ce2110_0 *a1, struct s_140ce2110_1 *a2)
{
    int32_t v1, v3, v5, v6, v8, v10, v12, v13, v19, v20, v22, v28, v30, v32, v33, v39, v42, v47, v48,
        v51, v52, v67, v68;
    uint64_t v2, v9, v15, v16, v27, v31, v38, v43, v45, v49, v50, v55, v57, v58, v60, v61, v62, v64, v65,
        v69, v70, v72, v73, v74, v75;
    void *v4, *v14, *v23, *v34, *v35, *v44, *v54;
    struct s_140ce2110_32 *v7;
    uint32_t v11, v17, v24, v25, v26, v29, v37, v40, v46, v66, v71;
    struct s_140ce2110_33 *v18;
    struct s_140ce2110_34 *v21;
    bool v36, v41, v56, v59, v63;
    int64_t v53;
    uint32_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[8];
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
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    local_108 = 0;
    v1 = a2->f0x8_32;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v1;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        a1->f0x0_64 = v2;
    }
    v3 = a1->f0x8_32;
    if (v3 != 0) {
        memcpy(v2, a2->f0x0_64, (int64_t)v3 << 1) /* likely */;
    }
    local_108 = 1;
    sub_1403966e0(a1);
    local_c0 = 0;
    *(uint32_u *)local_b8 = 2;
    *(uint32_u *)&local_b8[4] = 2;
    v4 = (void *)sub_140324c10(0, 4, 8) /* likely */;
    local_c0 = (uint64_t)v4;
    *(uint32_u *)v4 = 92;
    sub_1402d2f70(&local_100, &local_c0, 1);
    v5 = local_f8 + 1;
    local_f8 = v5;
    v6 = local_f4;
    if (v5 <= v6) {
        v7 = (struct s_140ce2110_32 *)local_100;
    } else {
        v8 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 2);
        local_f4 = v8;
        v7 = (struct s_140ce2110_32 *)local_100;
        if (v7 != NULL || v8 >= 1) {
            v7 = (struct s_140ce2110_32 *)sub_140324c10(v7, (uint32_t)(v8 << 1), 8) /* likely */;
            local_100 = (uint64_t)v7;
        }
    }
    v7->f0x2_32 = 46;
    v9 = local_100;
    local_f0 = v9;
    v10 = local_f8;
    *(uint32_u *)local_e8 = v10;
    *(uint32_u *)&local_e8[4] = local_f4;
    local_108 = 17;
    v11 = (int32_t)-(int32_t)(v10 != 0) + 2;
    sub_1402d2f70(&local_100, &local_f0, v11);
    v12 = local_f8 + v11;
    local_f8 = v12;
    v13 = local_f4;
    if (v12 <= v13) {
        v14 = (void *)local_100;
    } else {
        v15 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 2);
        local_f4 = v15;
        v14 = (void *)local_100;
        if (v14 != NULL || (int32_t)v15 >= 1) {
            v14 = (void *)sub_140324c10(v14, (uint32_t)(v15 << 1), 8) /* likely */;
            local_100 = (uint64_t)v14;
        }
    }
    *(uint32_u *)(v14 + ((int64_t)(v10 == 0 ? v10 : v10 - 1) << 1)) = 92;
    v16 = local_100;
    local_50 = v16;
    v17 = local_f8;
    local_48 = v17;
    local_44 = local_f4;
    local_108 = 49;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    sub_140399330(a1, v17 != 0 ? v16 : (uint64_t)&g_141a682c0, &g_141dfbcac);
    local_c0 = 0;
    *(uint64_u *)local_b8 = 0;
    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    local_f0 = 0;
    *(uint32_u *)local_e8 = 3;
    *(uint32_u *)&local_e8[4] = 3;
    v18 = (struct s_140ce2110_33 *)sub_140324c10(0, 6, 8) /* likely */;
    local_f0 = (uint64_t)v18;
    v18->f0x0_32 = 0x2e002e;
    v18->f0x4_16 = 0;
    sub_1402d2f70(&local_d0, &local_f0, 1);
    v19 = local_c8 + 1;
    local_c8 = v19;
    v20 = local_c4;
    if (v19 <= v20) {
        v21 = (struct s_140ce2110_34 *)local_d0;
    } else {
        v22 = (uint32_t)sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 2);
        local_c4 = v22;
        v21 = (struct s_140ce2110_34 *)local_d0;
        if (v21 != NULL || v22 >= 1) {
            v21 = (struct s_140ce2110_34 *)sub_140324c10(v21, (uint32_t)(v22 << 1), 8) /* likely */;
            local_d0 = (uint64_t)v21;
        }
    }
    v21->f0x4_32 = 92;
    v23 = (void *)local_d0;
    local_40 = (uint64_t)v23;
    v24 = local_c8;
    local_38 = v24;
    local_34 = local_c4;
    local_108 = 113;
    if (v18 != NULL) {
        sub_140324820(v18) /* likely */;
    }
    v25 = v24;
    v26 = 113;
    v27 = 0;
    for (;;) {
        v28 = (uint32_t)sub_1402d97d0(a1, v25 != 0 ? (uint64_t)v23 : (uint64_t)&g_141a682c0, 0, 0, 0xffffffff);
        if (v28 < 0) break;
        v29 = a1->f0x8_32;
        if (v29 == 0) {
            v30 = 0;
            v31 = (uint64_t)&g_141a682c0;
        } else {
            v30 = v29 - 1;
            v31 = a1->f0x0_64;
        }
        v32 = v28 < v30 ? v28 : v30;
        v33 = v32 == 0 ? 0 : v32 + 1;
        local_60 = 0;
        *(uint32_u *)local_58 = v33;
        *(uint32_u *)&local_58[4] = v33;
        if (v33 < 1) {
            v34 = NULL;
            v35 = NULL;
        } else {
            v34 = (void *)sub_140324c10(0, (uint32_t)(v33 << 1), 8) /* likely */;
            local_60 = (uint64_t)v34;
            v35 = v34;
        }
        v36 = v33 == 0;
        if (!v36) {
            sub_140324e20(v34, v31, (uint32_t)v33) /* likely */;
        }
        local_108 = v26 | 2;
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
        }
        local_c0 = (uint64_t)v35;
        local_60 = 0;
        *(uint32_u *)local_b8 = v33;
        *(uint32_u *)&local_b8[4] = v33;
        *(uint64_u *)local_58 = 0;
        v37 = local_c8;
        if (v37 == 0) {
            v38 = 0;
        } else {
            v38 = v37 - 1;
        }
        v39 = v38 + (uint32_t)v28;
        v40 = a1->f0x8_32;
        v41 = v40 == 0;
        v42 = v41 ? 0 : v40 - 1;
        if (v39 < 0 || v39 > v42) {
            if (v41) {
                v43 = (uint64_t)&g_141a682c0;
            } else {
                v43 = a1->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v39, 0x7fffffff, v43, v42) /* likely */;
            local_b0 = 0;
            *(uint64_u *)local_a8 = 0;
            local_108 = local_108 | 4;
            v44 = NULL;
            v45 = 0;
            v46 = 0;
        } else {
            v47 = v42 - v39;
            v48 = v47 < 2147483647 ? v47 : 2147483647;
            if (v41) {
                v49 = (uint64_t)&g_141a682c0;
            } else {
                v49 = a1->f0x0_64;
            }
            if (v48 == 0) {
                v45 = 0;
            } else {
                v45 = (uint32_t)(v48 + 1);
            }
            local_b0 = 0;
            *(uint32_u *)local_a8 = v45;
            *(uint32_u *)&local_a8[4] = v45;
            if ((int32_t)v45 < 1) {
                v44 = NULL;
            } else {
                v44 = (void *)sub_140324c10(0, (uint32_t)(v45 << 1), 8) /* likely */;
                local_b0 = (uint64_t)v44;
            }
            if ((uint32_t)v45 != 0) {
                sub_140324e20(v44, ((int64_t)v39 << 1) + v49, (uint32_t)v45) /* likely */;
            }
            local_108 = local_108 | 4;
            v46 = v45;
            a1 = (struct s_140ce2110_0 *)shadow_0;
        }
        v50 = local_70;
        if (v50 != 0) {
            sub_140324820(v50) /* likely */;
        }
        local_70 = (uint64_t)v44;
        local_b0 = 0;
        *(uint32_u *)local_68 = v45;
        *(uint32_u *)&local_68[4] = v46;
        *(uint64_u *)local_a8 = 0;
        if (v36) {
            v51 = 0xffffffff;
        } else {
            v52 = v33 - 2;
            if (v52 < 0 || *(uint16_u *)(v35 + ((int64_t)v52 << 1)) != 92) {
                v51 = v52;
            } else {
                v51 = v33 - 3;
            }
        }
        if (v51 >= 0) {
            v53 = v51;
            do {
                v54 = v35 + (v53 << 1);
                if (*(uint16_u *)v54 == 92) break;
                *(uint16_u *)v54 = 0;
                v53 = v53 - 1;
            } while (v53 > -1);
        }
        if (v36) {
            v35 = (void *)&g_141a682c0;
            v55 = 0;
        } else if (v35 == NULL) {
            v55 = 0;
        } else if (*(uint16_u *)v35 == 0) {
            v55 = 0;
        } else {
            v55 = (uint32_t)(wcslen(v35) /* likely */ + 1);
        }
        local_80 = 0;
        *(uint32_u *)local_78 = v55;
        *(uint32_u *)&local_78[4] = v55;
        v56 = (int32_t)v55 < 1;
        if (v56) {
            v57 = 0;
            v58 = 0;
        } else {
            v57 = sub_140324c10(0, (uint32_t)(v55 << 1), 8) /* likely */;
            local_80 = v57;
            v58 = v57;
        }
        v59 = (uint32_t)v55 == 0;
        if (!v59) {
            memcpy(v57, v35, (int64_t)(int32_t)v55 << 1) /* likely */;
        }
        if ((uint32_t)v45 == 0) {
            v44 = (void *)&g_141a682c0;
            v60 = 0;
        } else if (v44 == NULL) {
            v60 = 0;
        } else if (*(uint16_u *)v44 == 0) {
            v60 = 0;
        } else {
            v60 = (uint32_t)(wcslen(v44) /* likely */ + 1);
        }
        local_f0 = 0;
        *(uint32_u *)local_e8 = v60;
        *(uint32_u *)&local_e8[4] = v60;
        if ((int32_t)v60 < 1) {
            v61 = 0;
            v62 = 0;
        } else {
            v61 = sub_140324c10(0, (uint32_t)(v60 << 1), 8) /* likely */;
            local_f0 = v61;
            v62 = v61;
        }
        v63 = (uint32_t)v60 == 0;
        if (!v63) {
            memcpy(v61, v44, (int64_t)(int32_t)v60 << 1) /* likely */;
        }
        if (v63) {
            local_a0 = 0;
            *(uint32_u *)local_98 = v55;
            *(uint32_u *)&local_98[4] = v55;
            if (v56) {
                v64 = 0;
                v65 = 0;
            } else {
                v64 = sub_140324c10(0, (uint32_t)(v55 << 1), 8) /* likely */;
                local_a0 = v64;
                v65 = v64;
            }
            if (!v59) {
                memcpy(v64, v58, (int64_t)(int32_t)v55 << 1) /* likely */;
            }
            local_108 = local_108 | 8;
        } else {
            if (v59) {
                v66 = v60;
            } else {
                v66 = v60 - 1;
                v55 = (uint32_t)v55 - 1;
            }
            sub_1402d2f70(&local_e0, &local_80, v66);
            v67 = *(uint32_u *)local_d8 + v66;
            *(uint32_u *)local_d8 = v67;
            v68 = *(uint32_u *)&local_d8[4];
            if (v67 <= v68) {
                v69 = local_e0;
            } else {
                v70 = sub_1402d7bd0((uint32_t)v67, (uint32_t)v68, 2);
                *(uint32_u *)&local_d8[4] = v70;
                v69 = local_e0;
                if (v69 != 0 || (int32_t)v70 >= 1) {
                    v69 = sub_140324c10(v69, (uint32_t)(v70 << 1), 8) /* likely */;
                    local_e0 = v69;
                }
            }
            memcpy(v69 + ((int64_t)(int32_t)v55 << 1), v62, (int64_t)(int32_t)v60 << 1) /* likely */;
            v64 = local_e0;
            local_a0 = v64;
            local_e0 = 0;
            v71 = *(uint32_u *)local_d8;
            *(uint32_u *)local_98 = v71;
            *(uint32_u *)&local_98[4] = *(uint32_u *)&local_d8[4];
            local_108 = local_108 | 8;
            *(uint64_u *)local_d8 = 0;
            v55 = v71;
            v65 = v64;
        }
        local_90 = 0;
        *(uint32_u *)local_88 = v55;
        *(uint32_u *)&local_88[4] = v55;
        if ((int32_t)v55 < 1) {
            v72 = 0;
        } else {
            v72 = sub_140324c10(0, (uint32_t)(v55 << 1), 8) /* likely */;
            local_90 = v72;
        }
        if ((uint32_t)v55 != 0) {
            memcpy(v72, v64, (int64_t)(int32_t)v55 << 1) /* likely */;
        }
        if ((void *)a1 != &local_90) {
            v73 = a1->f0x0_64;
            if (v73 != 0) {
                sub_140324820(v73) /* likely */;
            }
            a1->f0x0_64 = v72;
            local_90 = 0;
            a1->f0x8_32 = v55;
            a1->f0xc_32 = v55;
            v72 = 0;
        }
        *(uint64_u *)local_88 = 0;
        if (v72 != 0) {
            sub_140324820(v72) /* likely */;
            local_90 = 0;
        }
        *(uint64_u *)local_98 = 0;
        if (v65 != 0) {
            sub_140324820(v65) /* likely */;
            local_a0 = 0;
        }
        *(uint64_u *)local_e8 = 0;
        if (v62 != 0) {
            sub_140324820(v62) /* likely */;
            local_f0 = 0;
        }
        *(uint64_u *)local_78 = 0;
        if (v58 != 0) {
            sub_140324820(v58) /* likely */;
            local_80 = 0;
        }
        v25 = local_c8;
        v23 = (void *)local_d0;
        v26 = local_108;
        v27 = local_c0;
    }
    if (v23 != NULL) {
        sub_140324820(v23) /* likely */;
    }
    v74 = local_70;
    if (v74 != 0) {
        sub_140324820(v74) /* likely */;
    }
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
    }
    v75 = local_100;
    if (v75 != 0) {
        sub_140324820(v75) /* likely */;
    }
    return a1;
}
