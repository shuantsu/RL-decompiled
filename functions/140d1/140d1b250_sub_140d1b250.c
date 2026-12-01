/* sub_140d1b250 @ 0x140d1b250
 * 2046 bytes, 107 blocks, 546 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1b2c1 strlen (import)
 *   0x140d1b2f0 sub_140324c10
 *   0x140d1b30e lstrlenA (import)
 *   0x140d1b33b sub_14038f5c0
 *   0x140d1b356 MultiByteToWideChar (import)
 *   0x140d1b38a memcpy (import)
 *   0x140d1b3af sub_14038f780
 *   0x140d1b3d1 sub_1402d97d0
 *   0x140d1b46f sub_140324c10
 *   0x140d1b4a4 sub_1402d7bd0
 *   0x140d1b4c4 sub_140324c10
 *   0x140d1b4e2 memcpy (import)
 *   0x140d1b506 sub_1402d7bd0
 *   0x140d1b524 sub_140324c10
 *   0x140d1b5b7 sub_140324c10
 *   0x140d1b5ec sub_1402d7bd0
 *   0x140d1b60c sub_140324c10
 *   0x140d1b62a memcpy (import)
 *   0x140d1b64e sub_1402d7bd0
 *   0x140d1b66c sub_140324c10
 *   0x140d1b701 sub_140324c10
 *   0x140d1b736 sub_1402d7bd0
 *   0x140d1b756 sub_140324c10
 *   0x140d1b774 memcpy (import)
 *   0x140d1b798 sub_1402d7bd0
 *   0x140d1b7b6 sub_140324c10
 *   0x140d1b84d sub_140324c10
 *   0x140d1b882 sub_1402d7bd0
 *   0x140d1b8a2 sub_140324c10
 *   0x140d1b8c0 memcpy (import)
 *   0x140d1b8e4 sub_1402d7bd0
 *   0x140d1b902 sub_140324c10
 *   0x140d1b95f _wcsicmp (import)
 *   0x140d1b96f sub_140324820
 *   0x140d1b9bd sub_140324820
 *   0x140d1b9e9 __security_check_cookie
 * structure: 51 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142381fe0 g_142381fe0 read|addr|indexed 8
 *   0x14250e3e8 g_14250e3e8 read 8
 * interface:
 *   signature: void sub_140d1b250(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140d1b250_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1b250_0) == 12, "");

struct s_140d1b250_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1b250_32) == 12, "");

// 0x140d1b250 sub_140d1b250 (2046 bytes)
// likely: that there is no result (heuristic)
void sub_140d1b250(struct s_140d1b250_0 *a1, void *a2)
{
    int64_t v1;
    void *v2, *v5, *v10, *v15, *v18, *v23, *v25, *v29, *v36, *v40, *v47, *v51, *v58;
    bool v3, v6, v14, v28, v39, v50;
    uint64_t v4, v7, v12, v19, v20, v22, v26, v32, v33, v35, v37, v43, v44, v46, v48, v54, v55, v57, v59,
        v60, v63, v64;
    uint32_t v8, v9, v13, v17, v21, v24, v27, v31, v34, v38, v42, v45, v49, v53, v56, v62;
    int32_t v11, v16, v30, v41, v52, v65;
    struct s_140d1b250_32 *v61;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint64_t local_1d0;
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint64_t local_1b0;
    uint8_t local_1a8[8];
    uint64_t local_1a0;
    uint8_t local_198[8];
    uint64_t local_190;
    uint8_t local_188[8];
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_158[256];
    uint64_t local_58;

    local_168 = (uint64_t)a2;
    local_178 = (uint64_t)a1;
    local_180 = 0;
    v1 = 0;
    do {
        v2 = *(ptr_u *)(g_142381fe0 + (v1 << 3));
        v3 = v2 == NULL;
        if (v3 || *(uint8_t *)v2 == 0) {
            v4 = 0;
        } else {
            v4 = strlen(v2) /* likely */ + 1;
        }
        local_190 = 0;
        *(uint32_u *)local_188 = v4;
        *(uint32_u *)&local_188[4] = v4;
        if ((int32_t)v4 < 1) {
            v5 = NULL;
        } else {
            v5 = (void *)sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
            local_190 = (uint64_t)v5;
        }
        v6 = (uint32_t)v4 == 0;
        if (!v6) {
            if (v3) {
                local_58 = 0;
                v7 = 0;
            } else {
                v8 = (uint32_t)lstrlenA(v2) /* likely */;
                v9 = v8 + 1;
                if (v9 < 129) {
                    v7 = (uint64_t)local_158;
                } else {
                    v7 = sub_14038f5c0(mulhi_u64((uint64_t)v9 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v9 << 2) /* likely */;
                }
                MultiByteToWideChar(0, 0, v2, v8, v7, v9) /* likely */;
                *(uint16_u *)(v7 + ((uint64_t)v8 << 1)) = 0;
                local_58 = v7;
                a1 = (struct s_140d1b250_0 *)local_178;
            }
            memcpy(v5, v7, (int64_t)(int32_t)v4 << 1) /* likely */;
            v10 = (void *)local_58;
            if (v10 != NULL) {
                *(uint16_u *)v10 = 0;
                if (local_58 != (uint64_t)local_158) {
                    sub_14038f780();
                }
            }
        }
        if ((uint32_t)sub_1402d97d0(a1, (uint32_t)v4 != 0 ? (uint64_t)v5 : (uint64_t)&g_141a682c0, 0, 0, 0xffffffff) == 0) {
            local_1d4 = 0;
            local_170 = 0;
            v11 = 0;
            do {
                if (v11 == 0) {
                    local_1d8 = v4;
                    if (v6) {
                        v12 = 5;
                    } else {
                        local_1d8 = v4 - 1;
                        v12 = 4;
                    }
                    local_1a0 = 0;
                    *(uint64_u *)local_198 = 0;
                    v13 = v4 + v12;
                    v14 = v13 == 0;
                    if (v14) {
                        v15 = NULL;
                        v16 = 0;
                        v17 = 0;
                        v18 = NULL;
                    } else {
                        v16 = v13;
                        *(uint32_u *)&local_198[4] = v13;
                        if (v14 | ((v13 >> 31) & 1)) {
                            v15 = NULL;
                            v17 = v16;
                            v18 = NULL;
                        } else {
                            v15 = (void *)sub_140324c10(0, v13 << 1, 8) /* likely */;
                            local_1a0 = (uint64_t)v15;
                            v17 = v16;
                            v18 = v15;
                        }
                    }
                    if (v6) {
                        v19 = 0;
                    } else {
                        *(uint32_u *)local_198 = v4;
                        if ((int32_t)v4 > v16) {
                            v20 = sub_1402d7bd0((uint32_t)v4, v17, 2);
                            v17 = v20;
                            *(uint32_u *)&local_198[4] = v20;
                            if (v15 != NULL || (int32_t)v20 >= 1) {
                                v15 = (void *)sub_140324c10(v15, (uint32_t)(v20 << 1), 8) /* likely */;
                                local_1a0 = (uint64_t)v15;
                                v18 = v15;
                            }
                        }
                        memcpy(v15, local_190, (int64_t)(int32_t)v4 << 1) /* likely */;
                        v19 = (uint32_t)v4;
                    }
                    v21 = v19 + v12;
                    *(uint32_u *)local_198 = v21;
                    if ((int32_t)v21 > (int32_t)v17) {
                        v22 = sub_1402d7bd0(v21, v17, 2);
                        *(uint32_u *)&local_198[4] = v22;
                        if (v15 != NULL || (int32_t)v22 >= 1) {
                            v18 = (void *)sub_140324c10(v15, (uint32_t)(v22 << 1), 8) /* likely */;
                        }
                    }
                    v23 = v18 + ((int64_t)(int32_t)local_1d8 << 1);
                    *(uint64_u *)v23 = 0x6e0077006f0044;
                    *(uint16_u *)(v23 + 8) = 0;
                    local_1a0 = 0;
                    *(uint64_u *)local_198 = 0;
                    v24 = v21;
                    v25 = v18;
                } else if (v11 == 1) {
                    local_1d8 = v4;
                    if (v6) {
                        v26 = 5;
                    } else {
                        local_1d8 = v4 - 1;
                        v26 = 4;
                    }
                    local_1b0 = 0;
                    *(uint64_u *)local_1a8 = 0;
                    v27 = v4 + v26;
                    v28 = v27 == 0;
                    if (v28) {
                        v29 = NULL;
                        v30 = 0;
                        v31 = 0;
                        v18 = NULL;
                    } else {
                        v30 = v27;
                        *(uint32_u *)&local_1a8[4] = v27;
                        if (v28 | ((v27 >> 31) & 1)) {
                            v29 = NULL;
                            v31 = v30;
                            v18 = NULL;
                        } else {
                            v29 = (void *)sub_140324c10(0, v27 << 1, 8) /* likely */;
                            local_1b0 = (uint64_t)v29;
                            v31 = v30;
                            v18 = v29;
                        }
                    }
                    if (v6) {
                        v32 = 0;
                    } else {
                        *(uint32_u *)local_1a8 = v4;
                        if ((int32_t)v4 > v30) {
                            v33 = sub_1402d7bd0((uint32_t)v4, v31, 2);
                            v31 = v33;
                            *(uint32_u *)&local_1a8[4] = v33;
                            if (v29 != NULL || (int32_t)v33 >= 1) {
                                v29 = (void *)sub_140324c10(v29, (uint32_t)(v33 << 1), 8) /* likely */;
                                local_1b0 = (uint64_t)v29;
                                v18 = v29;
                            }
                        }
                        memcpy(v29, local_190, (int64_t)(int32_t)v4 << 1) /* likely */;
                        v32 = (uint32_t)v4;
                    }
                    v34 = v32 + v26;
                    *(uint32_u *)local_1a8 = v34;
                    if ((int32_t)v34 > (int32_t)v31) {
                        v35 = sub_1402d7bd0(v34, v31, 2);
                        *(uint32_u *)&local_1a8[4] = v35;
                        if (v29 != NULL || (int32_t)v35 >= 1) {
                            v18 = (void *)sub_140324c10(v29, (uint32_t)(v35 << 1), 8) /* likely */;
                        }
                    }
                    v36 = v18 + ((int64_t)(int32_t)local_1d8 << 1);
                    *(uint64_u *)v36 = 0x7400660065004c;
                    *(uint16_u *)(v36 + 8) = 0;
                    local_1b0 = 0;
                    *(uint64_u *)local_1a8 = 0;
                    v24 = v34;
                    v25 = v18;
                } else if (v11 == 2) {
                    local_1d8 = v4;
                    if (v6) {
                        v37 = 6;
                    } else {
                        local_1d8 = v4 - 1;
                        v37 = 5;
                    }
                    local_1c0 = 0;
                    *(uint64_u *)local_1b8 = 0;
                    v38 = v4 + v37;
                    v39 = v38 == 0;
                    if (v39) {
                        v40 = NULL;
                        v41 = 0;
                        v42 = 0;
                        v18 = NULL;
                    } else {
                        v41 = v38;
                        *(uint32_u *)&local_1b8[4] = v38;
                        if (v39 | ((v38 >> 31) & 1)) {
                            v40 = NULL;
                            v42 = v41;
                            v18 = NULL;
                        } else {
                            v40 = (void *)sub_140324c10(0, v38 << 1, 8) /* likely */;
                            local_1c0 = (uint64_t)v40;
                            v42 = v41;
                            v18 = v40;
                        }
                    }
                    if (v6) {
                        v43 = 0;
                    } else {
                        *(uint32_u *)local_1b8 = v4;
                        if ((int32_t)v4 > v41) {
                            v44 = sub_1402d7bd0((uint32_t)v4, v42, 2);
                            v42 = v44;
                            *(uint32_u *)&local_1b8[4] = v44;
                            if (v40 != NULL || (int32_t)v44 >= 1) {
                                v40 = (void *)sub_140324c10(v40, (uint32_t)(v44 << 1), 8) /* likely */;
                                local_1c0 = (uint64_t)v40;
                                v18 = v40;
                            }
                        }
                        memcpy(v40, local_190, (int64_t)(int32_t)v4 << 1) /* likely */;
                        v43 = (uint32_t)v4;
                    }
                    v45 = v43 + v37;
                    *(uint32_u *)local_1b8 = v45;
                    if ((int32_t)v45 > (int32_t)v42) {
                        v46 = sub_1402d7bd0(v45, v42, 2);
                        *(uint32_u *)&local_1b8[4] = v46;
                        if (v40 != NULL || (int32_t)v46 >= 1) {
                            v18 = (void *)sub_140324c10(v40, (uint32_t)(v46 << 1), 8) /* likely */;
                        }
                    }
                    v47 = v18 + ((int64_t)(int32_t)local_1d8 << 1);
                    *(uint64_u *)v47 = 0x68006700690052;
                    *(uint32_u *)(v47 + 8) = 116;
                    local_1c0 = 0;
                    *(uint64_u *)local_1b8 = 0;
                    v24 = v45;
                    v25 = v18;
                } else {
                    if (v11 != 3) {
                        v25 = NULL;
                        goto L_b92;
                    }
                    local_1d8 = v4;
                    if (v6) {
                        v48 = 3;
                    } else {
                        local_1d8 = v4 - 1;
                        v48 = 2;
                    }
                    local_1d0 = 0;
                    *(uint64_u *)local_1c8 = 0;
                    v49 = v4 + v48;
                    v50 = v49 == 0;
                    if (v50) {
                        v51 = NULL;
                        v52 = 0;
                        v53 = 0;
                        v18 = NULL;
                    } else {
                        v52 = v49;
                        *(uint32_u *)&local_1c8[4] = v49;
                        if (v50 | ((v49 >> 31) & 1)) {
                            v51 = NULL;
                            v53 = v52;
                            v18 = NULL;
                        } else {
                            v51 = (void *)sub_140324c10(0, v49 << 1, 8) /* likely */;
                            local_1d0 = (uint64_t)v51;
                            v53 = v52;
                            v18 = v51;
                        }
                    }
                    if (v6) {
                        v54 = 0;
                    } else {
                        *(uint32_u *)local_1c8 = v4;
                        if ((int32_t)v4 > v52) {
                            v55 = sub_1402d7bd0((uint32_t)v4, v53, 2);
                            v53 = v55;
                            *(uint32_u *)&local_1c8[4] = v55;
                            if (v51 != NULL || (int32_t)v55 >= 1) {
                                v51 = (void *)sub_140324c10(v51, (uint32_t)(v55 << 1), 8) /* likely */;
                                local_1d0 = (uint64_t)v51;
                                v18 = v51;
                            }
                        }
                        memcpy(v51, local_190, (int64_t)(int32_t)v4 << 1) /* likely */;
                        v54 = (uint32_t)v4;
                    }
                    v56 = v54 + v48;
                    *(uint32_u *)local_1c8 = v56;
                    if ((int32_t)v56 > (int32_t)v53) {
                        v57 = sub_1402d7bd0(v56, v53, 2);
                        *(uint32_u *)&local_1c8[4] = v57;
                        if (v51 != NULL || (int32_t)v57 >= 1) {
                            v18 = (void *)sub_140324c10(v51, (uint32_t)(v57 << 1), 8) /* likely */;
                        }
                    }
                    v58 = v18 + ((int64_t)(int32_t)local_1d8 << 1);
                    *(uint32_u *)v58 = 0x700055;
                    *(uint16_u *)(v58 + 4) = 0;
                    local_1d0 = 0;
                    *(uint64_u *)local_1c8 = 0;
                    v24 = v56;
                    v25 = v18;
                }
                a1 = (struct s_140d1b250_0 *)local_178;
                if (v24 == 0) {
                L_b92:
                    v18 = (void *)&g_141a682c0;
                }
                if (a1->f0x8_32 == 0) {
                    v59 = (uint64_t)&g_141a682c0;
                } else {
                    v59 = a1->f0x0_64;
                }
                v60 = _wcsicmp(v59, v18, 0) /* likely */;
                if (v25 != NULL) {
                    sub_140324820(v25) /* likely */;
                }
                if ((uint32_t)v60 == 0) {
                    v61 = (struct s_140d1b250_32 *)local_168;
                    v62 = v61->f0x8_32;
                    v63 = local_180;
                    v64 = *(uint64_u *)&g_14250e3e8 + (local_170 + (v63 << 2)) * 12;
                    *(uint64_u *)v64 = v61->f0x0_64;
                    *(uint32_u *)(v64 + 8) = v62;
                    v5 = (void *)local_190;
                    goto L_b102;
                }
                v65 = local_1d4 + 1;
                local_1d4 = v65;
                local_170 = local_170 + 1;
                v11 = v65;
            } while (v11 < 4);
            v5 = (void *)local_190;
        }
        v63 = local_180;
    L_b102:
        *(uint64_u *)local_188 = 0;
        if (v5 != NULL) {
            sub_140324820(v5) /* likely */;
            local_190 = 0;
        }
        v1 = v63 + 1;
        local_180 = v1;
    } while (v1 < 4);
    return;
}
