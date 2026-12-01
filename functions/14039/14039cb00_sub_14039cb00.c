/* sub_14039cb00 @ 0x14039cb00
 * 1415 bytes, 103 blocks, 422 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ba590
 * calls:
 *   0x14039cb50 sub_140324c10
 *   0x14039cb6d memcpy (import)
 *   0x14039cbd0 sub_140398300
 *   0x14039cc01 sub_1402d97d0
 *   0x14039cc55 sub_140324c10
 *   0x14039cc6e sub_140324e20
 *   0x14039cc84 sub_140324820
 *   0x14039cd0e sub_140324c10
 *   0x14039cd32 sub_140324e20
 *   0x14039cd76 sub_1403963c0
 *   0x14039cd9f sub_140324820
 *   0x14039ce04 wcslen (import)
 *   0x14039ce33 sub_140324c10
 *   0x14039ce4f memcpy (import)
 *   0x14039ce68 wcslen (import)
 *   0x14039ce97 sub_140324c10
 *   0x14039ceb3 memcpy (import)
 *   0x14039ced7 sub_1402d2f70
 *   0x14039cef2 sub_1402d7bd0
 *   0x14039cf10 sub_140324c10
 *   0x14039cf32 memcpy (import)
 *   0x14039cf81 sub_140324c10
 *   0x14039cfa0 memcpy (import)
 *   0x14039cfbb sub_140324820
 *   0x14039cfe4 sub_140324820
 *   0x14039cffd sub_140324820
 *   0x14039d016 sub_140324820
 *   0x14039d03d sub_140324820
 *   0x14039d04f sub_140324820
 *   0x14039d05d sub_140324820
 * structure: 47 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141b66678 u"..\\"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_14039cb00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_14039cb00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039cb00_0) == 16, "");

struct s_14039cb00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039cb00_1) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14039cb00 sub_14039cb00 (1415 bytes)
// likely: the result (heuristic)
struct s_14039cb00_0 *sub_14039cb00(struct s_14039cb00_0 *a1, struct s_14039cb00_1 *a2)
{
    int32_t v1, v3, v10, v12, v14, v15, v20, v23, v28, v29, v32, v33, v49, v50;
    uint64_t v2, v9, v13, v24, v26, v30, v31, v36, v38, v39, v41, v42, v43, v45, v46, v51, v52, v55, v56,
        v57;
    void *v4, *v16, *v17, *v25, *v35;
    uint16_t v5, v6, v7;
    uint32_t v8, v11, v19, v21, v27, v47, v48, v53, v54;
    bool v18, v22, v37, v40, v44;
    int64_t v34;
    uint32_t local_c8;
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
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    local_c8 = 0;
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
    local_c8 = 1;
    local_40 = 0;
    *(uint64_u *)local_38 = 0;
    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    if (a1->f0x8_32 == 0) {
        v4 = (void *)&g_141a682c0;
    } else {
        v4 = (void *)a1->f0x0_64;
    }
    v5 = *(uint16_u *)v4;
    v6 = v5;
    while (v6 != 0) {
        if (v6 == 92 || v6 == 47) {
            *(uint16_u *)v4 = 92;
        }
        v4 = v4 + 2;
        v7 = *(uint16_u *)v4;
        v6 = v7;
    }
    sub_140398300(&local_80, u"..\\") /* likely */;
    local_c8 = 17;
    v8 = 17;
    v9 = 0;
    for (;;) {
        v10 = (uint32_t)sub_1402d97d0(a1, *(uint32_u *)local_78 != 0 ? local_80 : (uint64_t)&g_141a682c0, 0, 0, 0xffffffff);
        if (v10 < 0) break;
        v11 = a1->f0x8_32;
        if (v11 == 0) {
            v12 = 0;
            v13 = (uint64_t)&g_141a682c0;
        } else {
            v12 = v11 - 1;
            v13 = a1->f0x0_64;
        }
        v14 = v10 < v12 ? v10 : v12;
        v15 = v14 == 0 ? 0 : v14 + 1;
        local_60 = 0;
        *(uint32_u *)local_58 = v15;
        *(uint32_u *)&local_58[4] = v15;
        if (v15 < 1) {
            v16 = NULL;
            v17 = NULL;
        } else {
            v16 = (void *)sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
            local_60 = (uint64_t)v16;
            v17 = v16;
        }
        v18 = v15 == 0;
        if (!v18) {
            sub_140324e20(v16, v13, (uint32_t)v15) /* likely */;
        }
        local_c8 = v8 | 2;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        local_40 = (uint64_t)v17;
        local_60 = 0;
        *(uint32_u *)local_38 = v15;
        *(uint32_u *)&local_38[4] = v15;
        *(uint64_u *)local_58 = 0;
        v19 = *(uint32_u *)local_78;
        v20 = v19 == 0 ? (uint32_t)v10 : v19 - 1 + v10;
        v21 = a1->f0x8_32;
        v22 = v21 == 0;
        v23 = v22 ? 0 : v21 - 1;
        if (v20 < 0 || v20 > v23) {
            if (v22) {
                v24 = (uint64_t)&g_141a682c0;
            } else {
                v24 = a1->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v20, 0x7fffffff, v24, v23) /* likely */;
            local_a0 = 0;
            *(uint64_u *)local_98 = 0;
            local_c8 = local_c8 | 4;
            v25 = NULL;
            v26 = 0;
            v27 = 0;
        } else {
            v28 = v23 - v20;
            v29 = v28 < 2147483647 ? v28 : 2147483647;
            if (v22) {
                v30 = (uint64_t)&g_141a682c0;
            } else {
                v30 = a1->f0x0_64;
            }
            if (v29 == 0) {
                v26 = 0;
            } else {
                v26 = (uint32_t)(v29 + 1);
            }
            local_a0 = 0;
            *(uint32_u *)local_98 = v26;
            *(uint32_u *)&local_98[4] = v26;
            if ((int32_t)v26 < 1) {
                v25 = NULL;
            } else {
                v25 = (void *)sub_140324c10(0, (uint32_t)(v26 << 1), 8) /* likely */;
                local_a0 = (uint64_t)v25;
            }
            if ((uint32_t)v26 != 0) {
                sub_140324e20(v25, ((int64_t)v20 << 1) + v30, (uint32_t)v26) /* likely */;
            }
            local_c8 = local_c8 | 4;
            v27 = v26;
            a1 = (struct s_14039cb00_0 *)shadow_0;
        }
        v31 = local_70;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
        }
        local_70 = (uint64_t)v25;
        local_a0 = 0;
        *(uint32_u *)local_68 = v26;
        *(uint32_u *)&local_68[4] = v27;
        *(uint64_u *)local_98 = 0;
        if (v18) {
            v32 = 0xffffffff;
        } else {
            v33 = v15 - 2;
            if (v33 < 0 || *(uint16_u *)(v17 + ((int64_t)v33 << 1)) != 92) {
                v32 = v33;
            } else {
                v32 = v15 - 3;
            }
        }
        if (v32 >= 0) {
            v34 = v32;
            do {
                v35 = v17 + (v34 << 1);
                if (*(uint16_u *)v35 == 92) break;
                *(uint16_u *)v35 = 0;
                v34 = v34 - 1;
            } while (v34 > -1);
        }
        if (v18) {
            v17 = (void *)&g_141a682c0;
            v36 = 0;
        } else if (v17 == NULL) {
            v36 = 0;
        } else if (*(uint16_u *)v17 == 0) {
            v36 = 0;
        } else {
            v36 = (uint32_t)(wcslen(v17) /* likely */ + 1);
        }
        local_90 = 0;
        *(uint32_u *)local_88 = v36;
        *(uint32_u *)&local_88[4] = v36;
        v37 = (int32_t)v36 < 1;
        if (v37) {
            v38 = 0;
            v39 = 0;
        } else {
            v38 = sub_140324c10(0, (uint32_t)(v36 << 1), 8) /* likely */;
            local_90 = v38;
            v39 = v38;
        }
        v40 = (uint32_t)v36 == 0;
        if (!v40) {
            memcpy(v38, v17, (int64_t)(int32_t)v36 << 1) /* likely */;
        }
        if ((uint32_t)v26 == 0) {
            v25 = (void *)&g_141a682c0;
            v41 = 0;
        } else if (v25 == NULL) {
            v41 = 0;
        } else if (*(uint16_u *)v25 == 0) {
            v41 = 0;
        } else {
            v41 = (uint32_t)(wcslen(v25) /* likely */ + 1);
        }
        local_50 = 0;
        *(uint32_u *)local_48 = v41;
        *(uint32_u *)&local_48[4] = v41;
        if ((int32_t)v41 < 1) {
            v42 = 0;
            v43 = 0;
        } else {
            v42 = sub_140324c10(0, (uint32_t)(v41 << 1), 8) /* likely */;
            local_50 = v42;
            v43 = v42;
        }
        v44 = (uint32_t)v41 == 0;
        if (!v44) {
            memcpy(v42, v25, (int64_t)(int32_t)v41 << 1) /* likely */;
        }
        if (v44) {
            local_b0 = 0;
            *(uint32_u *)local_a8 = v36;
            *(uint32_u *)&local_a8[4] = v36;
            if (v37) {
                v45 = 0;
                v46 = 0;
            } else {
                v45 = sub_140324c10(0, (uint32_t)(v36 << 1), 8) /* likely */;
                local_b0 = v45;
                v46 = v45;
            }
            if (!v40) {
                memcpy(v45, v39, (int64_t)(int32_t)v36 << 1) /* likely */;
            }
            local_c8 = local_c8 | 8;
            v47 = v36;
        } else {
            if (v40) {
                v48 = v41;
            } else {
                v48 = v41 - 1;
                v36 = (uint32_t)v36 - 1;
            }
            sub_1402d2f70(&local_c0, &local_90, v48);
            v49 = *(uint32_u *)local_b8 + v48;
            *(uint32_u *)local_b8 = v49;
            v50 = *(uint32_u *)&local_b8[4];
            if (v49 <= v50) {
                v51 = local_c0;
            } else {
                v52 = sub_1402d7bd0((uint32_t)v49, (uint32_t)v50, 2);
                *(uint32_u *)&local_b8[4] = v52;
                v51 = local_c0;
                if (v51 != 0 || (int32_t)v52 >= 1) {
                    v51 = sub_140324c10(v51, (uint32_t)(v52 << 1), 8) /* likely */;
                    local_c0 = v51;
                }
            }
            memcpy(v51 + ((int64_t)(int32_t)v36 << 1), v43, (int64_t)(int32_t)v41 << 1) /* likely */;
            v45 = local_c0;
            local_b0 = v45;
            local_c0 = 0;
            v53 = *(uint32_u *)local_b8;
            *(uint32_u *)local_a8 = v53;
            v54 = *(uint32_u *)&local_b8[4];
            *(uint32_u *)&local_a8[4] = v54;
            local_c8 = local_c8 | 8;
            *(uint64_u *)local_b8 = 0;
            v36 = v53;
            v47 = v54;
            v46 = v45;
        }
        if ((void *)a1 != &local_b0) {
            v55 = a1->f0x0_64;
            if (v55 != 0) {
                sub_140324820(v55) /* likely */;
            }
            a1->f0x0_64 = v45;
            a1->f0x8_32 = v36;
            a1->f0xc_32 = v47;
            v46 = 0;
        }
        *(uint64_u *)local_a8 = 0;
        if (v46 != 0) {
            sub_140324820(v46) /* likely */;
            local_b0 = 0;
        }
        *(uint64_u *)local_48 = 0;
        if (v43 != 0) {
            sub_140324820(v43) /* likely */;
            local_50 = 0;
        }
        *(uint64_u *)local_88 = 0;
        if (v39 != 0) {
            sub_140324820(v39) /* likely */;
            local_90 = 0;
        }
        v8 = local_c8;
        v9 = local_40;
    }
    *(uint64_u *)local_78 = 0;
    v56 = local_80;
    if (v56 != 0) {
        sub_140324820(v56) /* likely */;
        local_80 = 0;
    }
    v57 = local_70;
    if (v57 != 0) {
        sub_140324820(v57) /* likely */;
    }
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return a1;
}
