/* sub_140e2ab20 @ 0x140e2ab20
 * 1505 bytes, 69 blocks, 386 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2ab96 sub_140324c10
 *   0x140e2abb9 memcpy (import)
 *   0x140e2abc9 sub_1403c4d50
 *   0x140e2abe7 sub_1402d7bd0
 *   0x140e2ac03 sub_140324c10
 *   0x140e2ac43 sub_140324820
 *   0x140e2ac7c sub_140324c10
 *   0x140e2ac9f memcpy (import)
 *   0x140e2acaf sub_1403c4d50
 *   0x140e2acd4 sub_1402d7bd0
 *   0x140e2aceb sub_140324c10
 *   0x140e2ad32 sub_140324820
 *   0x140e2ad74 sub_140324c10
 *   0x140e2ad93 memcpy (import)
 *   0x140e2adbb sub_1403974b0
 *   0x140e2adfa sub_140324c10
 *   0x140e2ae1a memcpy (import)
 *   0x140e2ae2d _wtoi (import)
 *   0x140e2ae57 sub_1402d7bd0
 *   0x140e2ae7c sub_140324c10
 *   0x140e2ae9c sub_140324820
 *   0x140e2aec5 sub_140324820
 *   0x140e2aee7 sub_140324820
 *   0x140e2af00 sub_140324820
 *   0x140e2af69 lstrlenA (import)
 *   0x140e2af9b sub_14038f5c0
 *   0x140e2afbd MultiByteToWideChar (import)
 *   0x140e2afe5 sub_1403963c0
 *   0x140e2b00b sub_14038f780
 *   0x140e2b037 sub_140324820
 *   0x140e2b05d sub_140324820
 *   0x140e2b07a sub_140324820
 *   0x140e2b088 sub_140324820
 *   0x140e2b0ac sub_140324820
 *   0x140e2b0ce sub_140324820
 *   0x140e2b0e1 __security_check_cookie
 * structure: 36 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e7b928 "FGFxDataStoreRowSorter::Compare"
 *   0x141e7b950 u"%s - Delimiter '_' not found in ObjectName: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141bde26c g_141bde26c arg
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140e2ab20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfbff0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140e2ab20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140e2ab20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2ab20_1) == 24, "");

struct s_140e2ab20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140e2ab20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2ab20_0) == 24, "");

struct s_140e2ab20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e2ab20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2ab20_32) == 136, "");

struct s_140e2ab20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2ab20_33) == 60, "");

struct s_140e2ab20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e2ab20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2ab20_34) == 136, "");

struct s_140e2ab20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2ab20_35) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e2ab20 sub_140e2ab20 (1505 bytes)
// likely: the result (heuristic)
int32_t sub_140e2ab20(struct s_140e2ab20_0 *a1, struct s_140e2ab20_1 *a2)
{
    struct s_140e2ab20_33 *v1;
    uint64_t v2, v4, v5, v6, v8, v11, v12, v18, v22, v25, v26, v27, v28, v29, v30, v32, v34, v35, v36,
        v39, v41, v42, v43, v44, v45, v46, v52, v53, v54;
    int32_t v3, v9, v16, v17, v19, v24, v33, v37, v38, v40, v47, v48, v49;
    struct s_140e2ab20_35 *v7;
    uint32_t v10, v13, v14, v20, v21, v31;
    void *v15, *v23, *v50, *v51;
    uint64_t local_1c8;
    uint8_t local_1c0[8];
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint8_t local_1a8[8];
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_168;
    uint8_t local_158[256];
    uint64_t local_58;

    local_198 = 0;
    *(uint64_u *)local_190 = 0;
    v1 = *(ptr_u *)(a1->f0x10_64 + 128);
    if (v1->f0x38_32 != -1) {
        sub_1403c4d50((void *)v1 + 72, &local_1c8);
    } else {
        local_1c8 = 0;
        *(uint32_u *)local_1c0 = 16;
        *(uint32_u *)&local_1c0[4] = 16;
        v2 = sub_140324c10(0, 32, 8) /* likely */;
        local_1c8 = v2;
        v3 = *(uint32_u *)local_1c0;
        if (v3 != 0) {
            memcpy(v2, u"<uninitialized>", (int64_t)v3 << 1) /* likely */;
        }
    }
    local_1a0 = 1;
    *(uint32_u *)local_190 = 1;
    v4 = sub_1402d7bd0(1, 0, 16);
    *(uint32_u *)&local_190[4] = v4;
    if ((int32_t)v4 < 1) {
        v5 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)v4 << 4, 8) /* likely */;
        local_198 = v5;
    }
    *(uint64_u *)v5 = 0;
    *(uint64_u *)v5 = local_1c8;
    local_1c8 = 0;
    *(uint32_u *)(v5 + 8) = *(uint32_u *)local_1c0;
    *(uint32_u *)(v5 + 12) = *(uint32_u *)&local_1c0[4];
    *(uint64_u *)local_1c0 = 0;
    v6 = local_1c8;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    v7 = *(ptr_u *)(a2->f0x10_64 + 128);
    if (v7->f0x38_32 != -1) {
        sub_1403c4d50((void *)v7 + 72, &local_1c8);
    } else {
        local_1c8 = 0;
        *(uint32_u *)local_1c0 = 16;
        *(uint32_u *)&local_1c0[4] = 16;
        v8 = sub_140324c10(0, 32, 8) /* likely */;
        local_1c8 = v8;
        v9 = *(uint32_u *)local_1c0;
        if (v9 != 0) {
            memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
        }
    }
    local_168 = 2;
    *(uint32_u *)local_190 = 2;
    if ((int32_t)v4 <= 1) {
        v10 = (uint32_t)sub_1402d7bd0(2, (uint32_t)v4, 16);
        *(uint32_u *)&local_190[4] = v10;
        v5 = sub_140324c10(v5, v10 << 4, 8) /* likely */;
        local_198 = v5;
    }
    v11 = v5 + 16;
    *(uint64_u *)local_1a8 = v11;
    *(uint64_u *)v11 = 0;
    *(uint64_u *)v11 = local_1c8;
    local_1c8 = 0;
    *(uint32_u *)(v5 + 24) = *(uint32_u *)local_1c0;
    *(uint32_u *)(v5 + 28) = *(uint32_u *)&local_1c0[4];
    *(uint64_u *)local_1c0 = 0;
    v12 = local_1c8;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    local_188 = 0;
    *(uint64_u *)local_180 = 0;
    *(uint32_u *)local_1a8 = 0;
    v13 = 1;
    v14 = 0;
    v15 = NULL;
    for (;;) {
        v16 = *(uint32_u *)(v5 + 8);
        local_1c8 = 0;
        *(uint32_u *)local_1c0 = v16;
        *(uint32_u *)&local_1c0[4] = v16;
        if (v16 < 1) {
            v17 = v16;
            v18 = 0;
        } else {
            v18 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
            local_1c8 = v18;
            v17 = *(uint32_u *)local_1c0;
        }
        if (v17 != 0) {
            memcpy(v18, *(uint64_u *)v5, (int64_t)v17 << 1) /* likely */;
        }
        local_1b8 = 0;
        *(uint64_u *)local_1b0 = 0;
        sub_1403974b0(&local_1c8, &local_1b8, &g_141bde26c, v13);
        v19 = *(uint32_u *)local_1b0;
        if (v19 < 1) {
            local_1a0 = *(uint32_u *)local_1c0 != 0 ? local_1c8 : (uint64_t)&g_141a682c0;
            v20 = (uint32_t)lstrlenA("FGFxDataStoreRowSorter::Compare") /* likely */;
            v21 = v20 + 1;
            if (v21 < 129) {
                v22 = (uint64_t)local_158;
            } else {
                v22 = sub_14038f5c0(mulhi_u64((uint64_t)v21 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v21 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, "FGFxDataStoreRowSorter::Compare", v20, v22, v21) /* likely */;
            *(uint16_u *)(v22 + ((uint64_t)v20 << 1)) = 0;
            local_58 = v22;
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s - Delimiter '_' not found in ObjectName: %s", v22, local_1a0) /* likely */;
            v23 = (void *)local_58;
            if (v23 != NULL) {
                *(uint16_u *)v23 = 0;
                if (local_58 != (uint64_t)local_158) {
                    sub_14038f780();
                }
            }
            v24 = *(uint32_u *)local_1b0;
            if (v24 >= 1) {
                v25 = 0;
                v26 = v24;
                do {
                    v27 = local_1b8 + v25;
                    *(uint64_u *)(v27 + 8) = 0;
                    v28 = *(uint64_u *)v27;
                    if (v28 != 0) {
                        sub_140324820(v28) /* likely */;
                        *(uint64_u *)v27 = 0;
                    }
                    v25 = v25 + 16;
                    v26 = v26 - 1;
                } while (v26 != 0);
            }
            *(uint64_u *)local_1b0 = 0;
            v29 = local_1b8;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
                local_1b8 = 0;
            }
            *(uint64_u *)local_1c0 = 0;
            v30 = local_1c8;
            if (v30 == 0) {
                v31 = 0;
                break;
            }
            sub_140324820(v30) /* likely */;
            v31 = 0;
            break;
        }
        v32 = ((int64_t)v19 << 4) + local_1b8;
        v33 = *(uint32_u *)(v32 - 8);
        local_178 = 0;
        *(uint32_u *)local_170 = v33;
        *(uint32_u *)&local_170[4] = v33;
        if (v33 < 1) {
            v34 = 0;
            v35 = 0;
        } else {
            v34 = sub_140324c10(0, (uint32_t)(v33 << 1), 8) /* likely */;
            local_178 = v34;
            v35 = v34;
        }
        if (v33 != 0) {
            memcpy(v34, *(uint64_u *)(v32 - 16), (int64_t)v33 << 1) /* likely */;
        }
        v36 = _wtoi(v33 != 0 ? v34 : (uint64_t)&g_141a682c0) /* likely */;
        v37 = *(uint32_u *)local_180;
        v38 = v37 + 1;
        *(uint32_u *)local_180 = v38;
        if (v38 > (int32_t)v14) {
            v39 = sub_1402d7bd0((uint32_t)v38, v14, 4);
            v14 = v39;
            *(uint32_u *)&local_180[4] = v39;
            if (v15 != NULL || (int32_t)v39 >= 1) {
                v15 = (void *)sub_140324c10(v15, (uint32_t)(v39 << 2), 8) /* likely */;
                local_188 = (uint64_t)v15;
            }
        }
        *(uint32_u *)(v15 + ((int64_t)v37 << 2)) = v36;
        *(uint64_u *)local_170 = 0;
        if (v35 != 0) {
            sub_140324820(v35) /* likely */;
            local_178 = 0;
        }
        v40 = *(uint32_u *)local_1b0;
        if (v40 >= 1) {
            v41 = 0;
            v42 = v40;
            do {
                v43 = local_1b8 + v41;
                *(uint64_u *)(v43 + 8) = 0;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_140324820(v44) /* likely */;
                    *(uint64_u *)v43 = 0;
                }
                v41 = v41 + 16;
                v42 = v42 - 1;
            } while (v42 != 0);
        }
        *(uint64_u *)local_1b0 = 0;
        v45 = local_1b8;
        if (v45 != 0) {
            sub_140324820(v45) /* likely */;
            local_1b8 = 0;
        }
        *(uint64_u *)local_1c0 = 0;
        v46 = local_1c8;
        if (v46 != 0) {
            sub_140324820(v46) /* likely */;
            local_1c8 = 0;
        }
        v47 = *(uint32_u *)local_1a8 + 1;
        *(uint32_u *)local_1a8 = v47;
        if (v47 >= 2) {
            v48 = *(uint32_u *)v15;
            v49 = *(uint32_u *)(v15 + 4);
            if (v48 < v49) {
                v31 = 0xffffffff;
                break;
            }
            if (v48 <= v49) {
                v31 = 0;
                break;
            }
            v31 = local_1a0;
            break;
        }
        v5 = v5 + 16;
        v13 = local_1a0;
    }
    if (v15 != NULL) {
        sub_140324820(v15) /* likely */;
    }
    v50 = (void *)local_198;
    v51 = v50;
    v52 = 2;
    do {
        *(uint64_u *)(v51 + 8) = 0;
        v53 = *(uint64_u *)v51;
        if (v53 == 0) {
            v54 = v52;
        } else {
            sub_140324820(v53) /* likely */;
            *(uint64_u *)v51 = 0;
            v54 = local_168;
        }
        v52 = v54 - 1;
        local_168 = v52;
        v51 = v51 + 16;
    } while (v54 != 1);
    if (v50 != NULL) {
        sub_140324820(v50) /* likely */;
    }
    return v31;
}
