/* sub_140c1b800 @ 0x140c1b800
 * 1599 bytes, 68 blocks, 416 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1b86e sub_1402d86e0
 *   0x140c1b8c7 sub_1402d2f70
 *   0x140c1b8e5 sub_1402d7bd0
 *   0x140c1b905 sub_140324c10
 *   0x140c1b989 sub_1402d2f70
 *   0x140c1b9a7 sub_1402d7bd0
 *   0x140c1b9c7 sub_140324c10
 *   0x140c1b9ef memcpy (import)
 *   0x140c1ba46 sub_140324c10
 *   0x140c1ba66 memcpy (import)
 *   0x140c1ba88 lstrlenW (import)
 *   0x140c1baac sub_14038f5c0
 *   0x140c1babc memset (import)
 *   0x140c1bae3 WideCharToMultiByte (import)
 *   0x140c1baff sub_1416d7750
 *   0x140c1bb21 sub_14038f780
 *   0x140c1bb38 sub_140324820
 *   0x140c1bb53 sub_140324820
 *   0x140c1bb69 sub_1402d86e0
 *   0x140c1bb9c sub_140324c10
 *   0x140c1bbda sub_1402d9420
 *   0x140c1bc35 _wcsicmp (import)
 *   0x140c1bc65 sub_140324820
 *   0x140c1bc7b sub_1416d7750
 *   0x140c1bcb3 sub_140324c10
 *   0x140c1bce8 sub_1403a21c0
 *   0x140c1bcfb sub_1402d4220
 *   0x140c1bd31 lstrlenW (import)
 *   0x140c1bd53 sub_14038f5c0
 *   0x140c1bd63 memset (import)
 *   0x140c1bd88 WideCharToMultiByte (import)
 *   0x140c1bd9f sub_1416d7750
 *   0x140c1bdc7 sub_14038f780
 *   0x140c1bde0 sub_140324820
 *   0x140c1bdfd sub_140324820
 *   0x140c1be0f sub_140324820
 *   0x140c1be1f __security_check_cookie
 * structure: 32 ifs, 0 switches, 2 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * strings:
 *   0x141d79ac8 "Expect:"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140c1b800(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e55d0_0 (likely: the first parameter of 38 functions, structs.tsv)
 */
struct s_140c1b800_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64; /* struct s_1416d76e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1b800_0) == 96, "");

struct s_140c1b800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1b800_32) == 28, "");

struct s_1416d76e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c1b800_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1b800_33) == 14, "");

struct s_140c1b800_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1b800_34) == 34, "");

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_140c1b800_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1b800_35) == 12, "");

// 0x140c1b800 sub_140c1b800 (1599 bytes)
// likely: that there is no result (heuristic)
void sub_140c1b800(struct s_140c1b800_0 *a1, uint32_t a2)
{
    int32_t v1, v5, v7, v8, v13, v22, v23, v32, v35, v41;
    struct s_140c1b800_0 *v2;
    uint64_t v3, v10, v12, v14, v17, v18, v24, v25, v27, v28, v33, v36, v37, v38, v39, v44, v45, v46,
        v49, v50;
    void *v4, *v9, *v11, *v15, *v30, *v48;
    uint32_t v6, v16, v19, v21, v26, v29, v34, v40, v47;
    bool v20;
    struct s_140c1b800_33 *v31;
    struct s_140c1b800_34 *v42;
    struct s_140c1b800_35 *v43;
    uint64_t local_1e8;
    uint8_t local_1e0[8];
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint64_t local_1c8;
    uint8_t local_1c0[8];
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint64_t local_178;
    uint32_t local_168;
    uint8_t local_164[132];
    uint64_t local_e0;
    uint32_t local_d8;
    uint8_t local_d4[132];
    uint64_t local_50;

    local_1a8 = a2;
    local_1a0 = (uint64_t)a1;
    local_198 = 0;
    local_194 = 1;
    local_190 = (uint64_t)a1 + 16;
    local_188 = 0xffffffff;
    local_184 = 0;
    local_180 = 0;
    if (a1->f0x28_32 == 0) {
        v1 = 0;
        v2 = a1;
    } else {
        sub_1402d86e0(&local_198);
        v1 = local_184;
        v2 = (struct s_140c1b800_0 *)local_1a0;
    }
    for (;;) {
        if (v1 < 0 || v1 >= *(int32_u *)(local_190 + 24)) break;
        v3 = (int64_t)v1 * 40;
        v4 = (void *)(v2->f0x0_64 + v3);
        v5 = *(uint32_u *)(v4 + 8);
        v6 = (int32_t)-(int32_t)(v5 != 0) + 3;
        sub_1402d2f70(&local_1b8, v4, v6);
        v7 = *(uint32_u *)local_1b0 + v6;
        *(uint32_u *)local_1b0 = v7;
        v8 = *(uint32_u *)&local_1b0[4];
        if (v7 <= v8) {
            v9 = (void *)local_1b8;
        } else {
            v10 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 2);
            *(uint32_u *)&local_1b0[4] = v10;
            v9 = (void *)local_1b8;
            if (v9 != NULL || (int32_t)v10 >= 1) {
                v9 = (void *)sub_140324c10(v9, (uint32_t)(v10 << 1), 8) /* likely */;
                local_1b8 = (uint64_t)v9;
            }
        }
        v11 = v9 + ((int64_t)(v5 == 0 ? v5 : v5 - 1) << 1);
        *(uint32_u *)v11 = 0x20003a;
        *(uint16_u *)(v11 + 4) = 0;
        v12 = local_1b8;
        local_178 = v12;
        local_1d8 = v12;
        local_1b8 = 0;
        v13 = *(uint32_u *)local_1b0;
        *(uint32_u *)local_1d0 = v13;
        *(uint32_u *)&local_1d0[4] = *(uint32_u *)&local_1b0[4];
        *(uint64_u *)local_1b0 = 0;
        v14 = v3 + v2->f0x0_64;
        v15 = (void *)(v14 + 24);
        v16 = *(uint32_u *)v15;
        if (v16 == 0) {
            local_1c8 = 0;
            *(uint32_u *)local_1c0 = v13;
            *(uint32_u *)&local_1c0[4] = v13;
            if (v13 < 1) {
                v17 = 0;
                v18 = 0;
            } else {
                v17 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
                local_1c8 = v17;
                v18 = v17;
            }
            if (v13 == 0) {
                v19 = v13;
            } else {
                memcpy(v17, v12, (int64_t)v13 << 1) /* likely */;
                v19 = v13;
            }
        } else {
            v20 = v13 == 0;
            v21 = v20 ? v16 : v16 - 1;
            sub_1402d2f70(&local_1e8, &local_1d8, v21);
            v22 = *(uint32_u *)local_1e0 + v21;
            *(uint32_u *)local_1e0 = v22;
            v23 = *(uint32_u *)&local_1e0[4];
            if (v22 <= v23) {
                v24 = local_1e8;
            } else {
                v25 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 2);
                *(uint32_u *)&local_1e0[4] = v25;
                v24 = local_1e8;
                if (v24 != 0 || (int32_t)v25 >= 1) {
                    v24 = sub_140324c10(v24, (uint32_t)(v25 << 1), 8) /* likely */;
                    local_1e8 = v24;
                }
            }
            memcpy(v24 + ((int64_t)(v20 ? v13 : v13 - 1) << 1), *(uint64_u *)(v14 + 16), (int64_t)*(int32_u *)v15 << 1) /* likely */;
            v17 = local_1e8;
            local_1c8 = v17;
            local_1e8 = 0;
            v26 = *(uint32_u *)local_1e0;
            *(uint32_u *)local_1c0 = v26;
            *(uint32_u *)&local_1c0[4] = *(uint32_u *)&local_1e0[4];
            *(uint64_u *)local_1e0 = 0;
            v19 = v26;
            v18 = v17;
        }
        local_168 = 0;
        if (v19 == 0) {
            v17 = (uint64_t)&g_141a682c0;
        } else if (v17 == 0) {
            local_e0 = 0;
            v27 = 0;
            goto L_b28;
        }
        v28 = lstrlenW(v17) /* likely */;
        v29 = (v28 << 1) + 2;
        if (v29 < 129) {
            v27 = (uint64_t)local_164;
        } else {
            v27 = sub_14038f5c0(v29) /* likely */;
        }
        memset(v27, 0, v29) /* likely */;
        WideCharToMultiByte(local_168, 0, v17, (uint32_t)v28, v27, v29, 0, 0) /* likely */;
        local_e0 = v27;
        v12 = local_178;
    L_b28:
        a1->f0x58_64 = sub_1416d7750(a1->f0x58_64, v27) /* likely */;
        v30 = (void *)local_e0;
        if (v30 != NULL) {
            *(uint8_t *)v30 = 0;
            if (local_e0 != (uint64_t)local_164) {
                sub_14038f780();
            }
        }
        *(uint64_u *)local_1c0 = 0;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
            local_1c8 = 0;
        }
        *(uint64_u *)local_1d0 = 0;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
            local_1d8 = 0;
        }
        local_188 = local_188 & ~local_194;
        sub_1402d86e0(&local_198);
        v1 = local_184;
        v2 = (struct s_140c1b800_0 *)local_1a0;
    }
    local_1d8 = 0;
    *(uint32_u *)local_1d0 = 7;
    *(uint32_u *)&local_1d0[4] = 7;
    v31 = (struct s_140c1b800_33 *)sub_140324c10(0, 14, 8) /* likely */;
    local_1d8 = (uint64_t)v31;
    v31->f0x0_64 = 0x65007000780045;
    v31->f0x8_32 = 0x740063;
    v31->f0xc_16 = 0;
    v32 = a1->f0x48_32;
    if (v32 != 0) {
        v33 = a1->f0x40_64;
        v34 = *(uint32_u *)(((v33 == 0 ? (uint64_t)a1 + 56 : 0) | v33) + (((int32_t)sub_1402d9420(&local_1d8) & ((int64_t)v32 - 1)) << 2));
        v35 = v34;
        while (v35 != -1) {
            v36 = (int64_t)v35 * 40;
            v37 = a1->f0x0_64 + v36;
            if (*(uint32_u *)(v37 + 8) == 0) {
                v38 = (uint64_t)&g_141a682c0;
            } else {
                v38 = *(uint64_u *)v37;
            }
            if ((uint32_t)_wcsicmp(v38, v31) /* likely */ == 0) {
                v39 = a1->f0x0_64 + v36;
                goto L_b45;
            }
            v40 = *(uint32_u *)(a1->f0x0_64 + v36 + 32);
            v35 = v40;
        }
    }
    v39 = 0;
L_b45:
    if (v31 != NULL) {
        sub_140324820(v31) /* likely */;
    }
    if ((v39 == 0 ? 0 : v39 + 16) == 0) {
        a1->f0x58_64 = sub_1416d7750(a1->f0x58_64, "Expect:") /* likely */;
    }
    v41 = local_1a8;
    if (v41 < 1) {
        return;
    }
    local_1d8 = 0;
    *(uint32_u *)local_1d0 = 17;
    *(uint32_u *)&local_1d0[4] = 17;
    v42 = (struct s_140c1b800_34 *)sub_140324c10(0, 34, 8) /* likely */;
    local_1d8 = (uint64_t)v42;
    *(uint64_u *)v42 = 0x74006e006f0043;
    *(uint64_u *)((void *)v42 + 8) = 0x2d0074006e0065;
    *(uint64_u *)((void *)v42 + 16) = 0x67006e0065004c;
    *(uint64_u *)((void *)v42 + 24) = 0x20003a00680074;
    v42->f0x20_16 = 0;
    v43 = (struct s_140c1b800_35 *)sub_1402d4220(&local_1d8, &local_1c8, sub_1403a21c0(&local_1e8, (uint32_t)v41));
    if (v43->f0x8_32 == 0) {
        local_d8 = 0;
        v44 = (uint64_t)&g_141a682c0;
    } else {
        v44 = v43->f0x0_64;
        local_d8 = 0;
        if (v44 == 0) {
            local_50 = 0;
            v45 = 0;
            goto L_b58;
        }
    }
    v46 = lstrlenW(v44) /* likely */;
    v47 = (v46 << 1) + 2;
    if (v47 < 129) {
        v45 = (uint64_t)local_d4;
    } else {
        v45 = sub_14038f5c0(v47) /* likely */;
    }
    memset(v45, 0, v47) /* likely */;
    WideCharToMultiByte(local_d8, 0, v44, (uint32_t)v46, v45, v47, 0, 0) /* likely */;
    local_50 = v45;
L_b58:
    a1->f0x58_64 = sub_1416d7750(a1->f0x58_64, v45) /* likely */;
    v48 = (void *)local_50;
    if (v48 != NULL) {
        *(uint8_t *)v48 = 0;
        if (local_50 != (uint64_t)local_d4) {
            sub_14038f780();
        }
    }
    *(uint64_u *)local_1c0 = 0;
    v49 = local_1c8;
    if (v49 != 0) {
        sub_140324820(v49) /* likely */;
        local_1c8 = 0;
    }
    *(uint64_u *)local_1e0 = 0;
    v50 = local_1e8;
    if (v50 != 0) {
        sub_140324820(v50) /* likely */;
        local_1e8 = 0;
    }
    if (v42 != NULL) {
        sub_140324820(v42) /* likely */;
    }
    return;
}
