/* sub_1407dba00 @ 0x1407dba00
 * 2118 bytes, 100 blocks, 510 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cddf0
 * calls:
 *   0x1407dba8b sub_1402d2a20
 *   0x1407dbb75 sub_1407a6950
 *   0x1407dbbc8 sub_14079fea0
 *   0x1407dbbf5 sub_140324c10
 *   0x1407dbc0c memcpy (import)
 *   0x1407dbc29 sub_1407a2720
 *   0x1407dbc40 sub_140324820
 *   0x1407dbc55 sub_140324820
 *   0x1407dbc7b sub_140324c10
 *   0x1407dbc9e sub_1402dae00
 *   0x1407dbcad sub_140324820
 *   0x1407dbcc7 sub_140324820
 *   0x1407dbcde sub_140324820
 *   0x1407dbcf3 sub_140324820
 *   0x1407dbd19 sub_140324c10
 *   0x1407dbd3c sub_1402dae00
 *   0x1407dbd4b sub_140324820
 *   0x1407dbd65 sub_140324820
 *   0x1407dbd97 atexit
 *   0x1407dbdc8 sub_140324c10
 *   0x1407dbdde sub_1407cd100
 *   0x1407dbe2f sub_1407c9dc0
 *   0x1407dbf00 sub_1407a6950
 *   0x1407dbf49 sub_14079fea0
 *   0x1407dbf7b sub_140324c10
 *   0x1407dbf98 memcpy (import)
 *   0x1407dbfb9 sub_1407a2720
 *   0x1407dbfcf sub_140324820
 *   0x1407dbfe8 sub_140324820
 *   0x1407dc013 sub_140324c10
 *   0x1407dc03b sub_1402dae00
 *   0x1407dc04c sub_140324820
 *   0x1407dc069 sub_140324820
 *   0x1407dc088 sub_140324820
 *   0x1407dc0aa sub_140324820
 *   0x1407dc0d8 sub_140324c10
 *   0x1407dc10f sub_1402dae00
 *   0x1407dc123 sub_140324820
 *   0x1407dc143 sub_140324820
 *   0x1407dc199 sub_1407fa2f0
 *   0x1407dc1c7 sub_1407b7430
 *   0x1407dc1fd sub_140324820
 *   0x1407dc210 sub_14079f630
 *   0x1407dc226 __security_check_cookie
 * structure: 52 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422dbfd4 g_1422dbfd4 read 4
 *   0x1422dbfd8 g_1422dbfd8 read 4
 *   0x1422dc088 g_1422dc088 read 4
 *   0x1424fe0d4 g_1424fe0d4 read 4
 *   0x1424fe740 g_1424fe740 read|write|arg 8
 *   0x1424fe748 g_1424fe748 read|write 4,8
 *   0x1424fe74c g_1424fe74c read|write 4
 *   0x1424fe750 g_1424fe750 read|write 4
 * interface:
 *   signature: i32@rax sub_1407dba00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407dba00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1407dba00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dba00_0) == 216, "");

struct s_1407dba00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407a6950_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1407dba00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dba00_32) == 24, "");

struct s_1407a6950_0; /* likely: accessed elsewhere (types.h) */

struct s_1407dba00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dba00_33) == 12, "");

// 0x1407dba00 sub_1407dba00 (2118 bytes)
// likely: the result (heuristic)
int32_t sub_1407dba00(struct s_1407dba00_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v8, v12, v25, v29, v33, v37;
    struct s_1407dba00_32 *v2;
    uint64_t v3, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v27, v28, v32, v36, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51;
    int32_t v4, v5, v6, v10, v13, v26, v31, v35, v38, v52;
    struct s_1407a6950_0 *v7;
    void *v9, *v34;
    struct s_1407a6950_0 *v30;
    struct s_1407dba00_33 *v50;
    uint16_t local_238;
    uint16_t local_234;
    uint64_t local_230;
    uint32_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[8];
    uint64_t local_200;
    uint64_t local_1f8;
    uint32_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[8];
    uint8_t local_1d0[16];
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint64_t local_1b0;
    uint64_t local_1a0;
    uint32_t local_198;
    uint64_t local_190;
    uint8_t local_188[8];
    uint64_t local_178;
    uint8_t local_170[8];
    uint8_t local_168[16];
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_110[8];
    uint8_t local_108[16];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;

    local_228 = a3;
    local_200 = a2;
    if (*(uint32_u *)&g_1422dbfd4 == 0 || *(uint32_u *)&g_1424fe0d4 != 0 || *(uint32_u *)&g_1422dbfd8 == 0) {
        v1 = 0;
    } else {
        local_218 = (uint64_t)&local_b8;
        local_b8 = 0;
        local_b0 = 0;
        sub_1402d2a20(local_a8, 0, 0);
        local_88 = 0;
        local_78 = 0;
        local_70 = 0;
        v2 = (struct s_1407dba00_32 *)a1->f0xd0_64;
        if (v2 == NULL) {
            v3 = 0;
            v4 = 0;
        } else {
            v4 = 0;
            v5 = 0;
            v3 = 0;
            for (;;) {
                v6 = *(uint32_u *)&g_1422dc088;
                if (v6 >= 0 && v4 >= v6) break;
                v7 = (struct s_1407a6950_0 *)v2->f0x0_64;
                v2 = (struct s_1407dba00_32 *)v2->f0x10_64;
                if (v5 != 0) {
                    v8 = *(uint32_u *)(((v3 != 0 ? 0 : (uint64_t)local_80) | v3) + ((((int64_t)v5 - 1) & (int32_t)(uint64_t)v7) << 2));
                    v9 = (void *)local_b8;
                    v10 = v8;
                    while (v10 != -1) {
                        v11 = (int64_t)v10 * 112 + (uint64_t)v9;
                        if (*(uint64_u *)v11 == (uint64_t)v7) {
                            if (v10 != -1) goto L_b41;
                            break;
                        }
                        v12 = *(uint32_u *)(v11 + 104);
                        v10 = v12;
                    }
                }
                local_220 = (uint64_t)&local_178;
                local_178 = 0;
                *(uint64_u *)local_170 = 0;
                local_158 = 0;
                *(uint64_u *)local_150 = 0;
                local_148 = 0;
                local_138 = 0;
                local_130 = 0;
                local_128 = 0;
                *(uint64_u *)local_120 = 0;
                sub_1407a6950(v7, &local_178);
                local_1e8 = (uint64_t)v7;
                local_220 = (uint64_t)&local_1e0;
                local_210 = (uint64_t)&local_1e0;
                local_230 = (uint64_t)&local_1e0;
                local_1e0 = 0;
                *(uint64_u *)local_1d8 = 0;
                local_1c0 = 0;
                *(uint64_u *)local_1b8 = 0;
                local_1b0 = 0;
                local_1a0 = 0;
                local_198 = 0;
                sub_14079fea0(&local_1e0, &local_178);
                local_230 = (uint64_t)&local_190;
                local_190 = 0;
                *(uint32_u *)&local_188[4] = 0;
                v13 = *(uint32_u *)local_120;
                *(uint32_u *)local_188 = 0;
                if (v13 >= 1) {
                    *(uint32_u *)&local_188[4] = v13;
                    v14 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
                    local_190 = v14;
                    memcpy(v14, local_128, (int64_t)*(int32_u *)local_120 << 1) /* likely */;
                    *(uint32_u *)local_188 = *(uint32_u *)local_120;
                }
                sub_1407a2720(&local_b8, local_208, &local_1e8, 0);
                *(uint64_u *)local_188 = 0;
                v15 = local_190;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                    local_190 = 0;
                }
                local_198 = 0;
                v16 = local_1a0;
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                    local_1a0 = 0;
                }
                *(uint32_u *)local_1d8 = 0;
                if (*(uint32_u *)&local_1d8[4] != 0) {
                    *(uint32_u *)&local_1d8[4] = 0;
                    v17 = local_1e0;
                    if (v17 != 0) {
                        local_1e0 = sub_140324c10(v17, 0, 8) /* likely */;
                    }
                }
                local_1b0 = 0;
                *(uint32_u *)local_1b8 = 0;
                if (*(uint32_u *)&local_1b8[4] != 0) {
                    *(uint32_u *)&local_1b8[4] = 0;
                    sub_1402dae00(local_1d0, 0);
                }
                v18 = local_1c0;
                if (v18 != 0) {
                    sub_140324820(v18) /* likely */;
                    local_1c0 = 0;
                }
                *(uint64_u *)local_1d8 = 0;
                v19 = local_1e0;
                if (v19 != 0) {
                    sub_140324820(v19) /* likely */;
                }
                *(uint64_u *)local_120 = 0;
                v20 = local_128;
                if (v20 != 0) {
                    sub_140324820(v20) /* likely */;
                    local_128 = 0;
                }
                local_130 = 0;
                v21 = local_138;
                if (v21 != 0) {
                    sub_140324820(v21) /* likely */;
                    local_138 = 0;
                }
                *(uint32_u *)local_170 = 0;
                if (*(uint32_u *)&local_170[4] != 0) {
                    *(uint32_u *)&local_170[4] = 0;
                    v22 = local_178;
                    if (v22 != 0) {
                        local_178 = sub_140324c10(v22, 0, 8) /* likely */;
                    }
                }
                local_148 = 0;
                *(uint32_u *)local_150 = 0;
                if (*(uint32_u *)&local_150[4] != 0) {
                    *(uint32_u *)&local_150[4] = 0;
                    sub_1402dae00(local_168, 0);
                }
                v23 = local_158;
                if (v23 != 0) {
                    sub_140324820(v23) /* likely */;
                    local_158 = 0;
                }
                *(uint64_u *)local_170 = 0;
                v24 = local_178;
                if (v24 != 0) {
                    sub_140324820(v24) /* likely */;
                }
            L_b41:
                v25 = *(uint32_u *)&g_1424fe750;
                if (((uint8_t)v25 & 1) == 0) {
                    *(uint32_u *)&g_1424fe750 = v25 | 1;
                    *(uint64_u *)&g_1424fe740 = 0;
                    *(uint64_u *)&g_1424fe748 = 0;
                    atexit(sub_141a10110);
                }
                v26 = *(uint32_u *)&g_1424fe74c;
                *(uint32_u *)&g_1424fe748 = 0;
                if (v26 <= -1 && v26 != 0) {
                    *(uint32_u *)&g_1424fe74c = 0;
                    v27 = *(uint64_u *)&g_1424fe740;
                    if (v27 != 0) {
                        *(uint64_u *)&g_1424fe740 = sub_140324c10(v27, 0, 8) /* likely */;
                    }
                }
                sub_1407cd100(v7, &g_1424fe740);
                if (*(int32_u *)&g_1424fe748 >= 1) {
                    v28 = 0;
                    v29 = 0;
                    for (;;) {
                        v30 = *(ptr_u *)(v28 + *(uint64_u *)&g_1424fe740);
                        local_234 = 0;
                        local_238 = 0;
                        if ((uint32_t)sub_1407c9dc0(v7, v30, a1, &local_234, &local_238) == 0) goto continue_b85;
                        v31 = local_70;
                        if (v31 != 0) {
                            v32 = local_78;
                            v33 = *(uint32_u *)(((v32 != 0 ? 0 : (uint64_t)local_80) | v32) + ((((int64_t)v31 - 1) & (int32_t)(uint64_t)v30) << 2));
                            v34 = (void *)local_b8;
                            v35 = v33;
                            while (v35 != -1) {
                                v36 = (int64_t)v35 * 112 + (uint64_t)v34;
                                if (*(uint64_u *)v36 == (uint64_t)v30) {
                                    if (v35 != -1) goto L_1407dc14b;
                                    break;
                                }
                                v37 = *(uint32_u *)(v36 + 104);
                                v35 = v37;
                            }
                        }
                        local_230 = (uint64_t)&local_118;
                        local_118 = 0;
                        *(uint64_u *)local_110 = 0;
                        local_f8 = 0;
                        *(uint64_u *)local_f0 = 0;
                        local_e8 = 0;
                        local_d8 = 0;
                        local_d0 = 0;
                        local_c8 = 0;
                        *(uint64_u *)local_c0 = 0;
                        sub_1407a6950(v30, &local_118);
                        local_1e8 = (uint64_t)v30;
                        local_230 = (uint64_t)&local_1e0;
                        local_210 = (uint64_t)&local_1e0;
                        local_220 = (uint64_t)&local_1e0;
                        local_1e0 = 0;
                        *(uint64_u *)local_1d8 = 0;
                        local_1c0 = 0;
                        *(uint64_u *)local_1b8 = 0;
                        local_1b0 = 0;
                        local_1a0 = 0;
                        local_198 = 0;
                        sub_14079fea0(&local_1e0, &local_118);
                        local_210 = (uint64_t)&local_190;
                        local_190 = 0;
                        *(uint32_u *)&local_188[4] = 0;
                        v38 = *(uint32_u *)local_c0;
                        *(uint32_u *)local_188 = 0;
                        if (v38 >= 1) {
                            *(uint32_u *)&local_188[4] = v38;
                            v39 = sub_140324c10(0, (uint32_t)(v38 << 1), 8) /* likely */;
                            local_190 = v39;
                            memcpy(v39, local_c8, (int64_t)*(int32_u *)local_c0 << 1) /* likely */;
                            *(uint32_u *)local_188 = *(uint32_u *)local_c0;
                        }
                        sub_1407a2720(&local_b8, &local_218, &local_1e8, 0);
                        *(uint64_u *)local_188 = 0;
                        v40 = local_190;
                        if (v40 != 0) {
                            sub_140324820(v40) /* likely */;
                            local_190 = 0;
                        }
                        local_198 = 0;
                        v41 = local_1a0;
                        if (v41 != 0) {
                            sub_140324820(v41) /* likely */;
                            local_1a0 = 0;
                        }
                        *(uint32_u *)local_1d8 = 0;
                        if (*(uint32_u *)&local_1d8[4] != 0) {
                            *(uint32_u *)&local_1d8[4] = 0;
                            v42 = local_1e0;
                            if (v42 != 0) {
                                local_1e0 = sub_140324c10(v42, 0, 8) /* likely */;
                            }
                        }
                        local_1b0 = 0;
                        *(uint32_u *)local_1b8 = 0;
                        if (*(uint32_u *)&local_1b8[4] != 0) {
                            *(uint32_u *)&local_1b8[4] = 0;
                            sub_1402dae00(local_1d0, 0);
                        }
                        v43 = local_1c0;
                        if (v43 != 0) {
                            sub_140324820(v43) /* likely */;
                            local_1c0 = 0;
                        }
                        *(uint64_u *)local_1d8 = 0;
                        v44 = local_1e0;
                        if (v44 != 0) {
                            sub_140324820(v44) /* likely */;
                        }
                        *(uint64_u *)local_c0 = 0;
                        v45 = local_c8;
                        if (v45 != 0) {
                            sub_140324820(v45) /* likely */;
                            local_c8 = 0;
                        }
                        local_d0 = 0;
                        v46 = local_d8;
                        if (v46 != 0) {
                            sub_140324820(v46) /* likely */;
                            local_d8 = 0;
                        }
                        *(uint32_u *)local_110 = 0;
                        if (*(uint32_u *)&local_110[4] != 0) {
                            *(uint32_u *)&local_110[4] = 0;
                            v47 = local_118;
                            if (v47 != 0) {
                                local_118 = sub_140324c10(v47, 0, 8) /* likely */;
                            }
                        }
                        local_e8 = 0;
                        *(uint32_u *)local_f0 = 0;
                        if (*(uint32_u *)&local_f0[4] != 0) {
                            *(uint32_u *)&local_f0[4] = 0;
                            sub_1402dae00(local_108, 0);
                        }
                        v48 = local_f8;
                        if (v48 != 0) {
                            sub_140324820(v48) /* likely */;
                            local_f8 = 0;
                        }
                        *(uint64_u *)local_110 = 0;
                        v49 = local_118;
                        if (v49 != 0) {
                            sub_140324820(v49) /* likely */;
                        }
                    L_1407dc14b:
                        v50 = (struct s_1407dba00_33 *)local_200;
                        local_1f8 = v50->f0x0_64;
                        local_1f0 = v50->f0x8_32;
                        v51 = sub_1407fa2f0(a1, v7, v30, local_234, local_238, 0, &local_1f8, &local_b8, local_228);
                        if (v51 != 0) {
                            sub_1407b7430(v7, v30, v51, &local_b8);
                            v2 = (struct s_1407dba00_32 *)a1->f0xd0_64;
                            v4 = v4 + 1;
                            break;
                        }
                    continue_b85:
                        v52 = v29 + 1;
                        if (v52 >= *(int32_u *)&g_1424fe748) break;
                        v28 = v28 + 8;
                        v29 = v52;
                    }
                }
                v3 = local_78;
                if (v2 == NULL) break;
                v5 = local_70;
            }
        }
        local_70 = 0;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
            local_78 = 0;
        }
        sub_14079f630(&local_b8);
        v1 = v4;
    }
    return v1;
}
