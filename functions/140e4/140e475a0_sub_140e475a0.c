/* sub_140e475a0 @ 0x140e475a0
 * 1725 bytes, 104 blocks, 476 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e475e0 sub_140e717d0
 *   0x140e475eb sub_14039e7f0
 *   0x140e4761e sub_1402d2f70
 *   0x140e4763c sub_1402d7bd0
 *   0x140e4765c sub_140324c10
 *   0x140e47684 memcpy (import)
 *   0x140e476d5 sub_140324c10
 *   0x140e476fa memcpy (import)
 *   0x140e4770f sub_140324820
 *   0x140e4773d (indirect)
 *   0x140e4775f sub_1403963c0
 *   0x140e47783 memcpy (import)
 *   0x140e47791 sub_140324820
 *   0x140e477a7 (indirect)
 *   0x140e477d7 sub_140324c10
 *   0x140e477fe sub_1402d7bd0
 *   0x140e4781d sub_140324c10
 *   0x140e47840 (indirect)
 *   0x140e4784e (indirect)
 *   0x140e47865 sub_1402d7bd0
 *   0x140e47882 sub_140324c10
 *   0x140e478a6 lstrlenA (import)
 *   0x140e478d6 sub_14038f5c0
 *   0x140e47b82 wcslen (import)
 *   0x140e47bab sub_140324c10
 *   0x140e47bcf memcpy (import)
 *   0x140e47bf3 sub_14038f780
 *   0x140e47c01 sub_140324820
 *   0x140e47c11 sub_140324820
 *   0x140e47c2a sub_140324820
 *   0x140e47c3d __security_check_cookie
 * structure: 54 ifs, 0 switches, 3 loops, 16 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e51d40 u"UOnlineLegalTextEOS_X::LoadFileText - could not load file %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i64@rax sub_140e475a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e475a0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e475a0_1) == 16, "");

struct s_140e717d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e475a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e475a0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e475a0 sub_140e475a0 (1725 bytes)
// likely: the result (heuristic)
struct s_140e475a0_1 *sub_140e475a0(struct s_140e717d0_0 *a1, struct s_140e475a0_1 *a2)
{
    struct s_140e475a0_32 *v1;
    int32_t v2, v9, v10, v24, v25, v36, v39, v53, v55;
    uint32_t v3, v6, v8, v13, v19, v22, v28, v29, v35, v38, v44, v45, v49, v52;
    uint64_t v4, v5, v11, v12, v14, v18, v20, v21, v23, v26, v27, v30, v31, v33, v34, v37, v40, v54, v56,
        v57;
    bool v7, v16, v46, v50;
    void *v15, *v17;
    uint8_t v32, v41, v42, v43, v47, v48, v51;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_168;
    uint8_t local_158[256];
    uint64_t local_58;

    local_168 = (uint64_t)a2;
    sub_140e717d0(a1, &local_1a8);
    v1 = (struct s_140e475a0_32 *)sub_14039e7f0(&local_180);
    v2 = v1->f0x8_32;
    v3 = *(uint32_u *)local_1a0;
    if (v3 == 0) {
        local_198 = 0;
        local_190 = 0;
        local_188 = v2;
        local_184 = v2;
        if (v2 < 1) {
            v4 = 0;
            v5 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_198 = v4;
            local_190 = v4;
            v5 = v4;
        }
        if (v2 == 0) {
            v6 = v2;
        } else {
            memcpy(v4, v1->f0x0_64, (int64_t)v2 << 1) /* likely */;
            v6 = v2;
        }
    } else {
        v7 = v2 == 0;
        v8 = v7 ? v3 : v3 - 1;
        sub_1402d2f70(&local_1b8, v1, v8);
        v9 = *(uint32_u *)local_1b0 + v8;
        *(uint32_u *)local_1b0 = v9;
        v10 = *(uint32_u *)&local_1b0[4];
        if (v9 <= v10) {
            v11 = local_1b8;
        } else {
            v12 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 2);
            *(uint32_u *)&local_1b0[4] = v12;
            v11 = local_1b8;
            if (v11 != 0 || (int32_t)v12 >= 1) {
                v11 = sub_140324c10(v11, (uint32_t)(v12 << 1), 8) /* likely */;
                local_1b8 = v11;
            }
        }
        memcpy(v11 + ((int64_t)(v7 ? v2 : v2 - 1) << 1), local_1a8, (int64_t)*(int32_u *)local_1a0 << 1) /* likely */;
        v4 = local_1b8;
        local_198 = v4;
        local_190 = v4;
        v13 = *(uint32_u *)local_1b0;
        local_188 = v13;
        local_184 = *(uint32_u *)&local_1b0[4];
        v6 = v13;
        v5 = v4;
    }
    local_178 = 0;
    v14 = local_180;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_180 = 0;
    }
    v15 = *(ptr_u *)&g_1423b8e88;
    v16 = v6 != 0;
    v17 = (void *)VCALL(v15, 2)(v15, v16 ? v4 : (uint64_t)&g_141a682c0, 0, *(uint64_u *)&g_1422b1418) /* likely */;
    if (v17 != NULL) {
        v18 = VCALL(v17, 12)(v17) /* likely */;
        local_1b8 = 0;
        *(uint64_u *)local_1b0 = 0;
        v19 = v18 + 1;
        if ((int32_t)v19 < 1) {
            v20 = 0;
            v21 = 0;
            v22 = 0;
        } else {
            v21 = v19;
            *(uint32_u *)&local_1b0[4] = v19;
            v20 = sub_140324c10(0, v21, 8) /* likely */;
            local_1b8 = v20;
            v22 = v21;
        }
        *(uint32_u *)local_1b0 = v18;
        if ((int32_t)v18 <= (int32_t)v21) {
            v23 = local_1b8;
        } else {
            v24 = (uint32_t)sub_1402d7bd0((uint32_t)v18, v22, 1);
            *(uint32_u *)&local_1b0[4] = v24;
            if (v20 != 0 || v24 >= 1) {
                v23 = sub_140324c10(v20, (uint32_t)v24, 8) /* likely */;
                local_1b8 = v23;
                v20 = v23;
                v22 = v24;
            } else {
                v22 = v24;
                v23 = local_1b8;
            }
        }
        VCALL(v17, 1)(v17, v23, (uint32_t)v18) /* likely */;
        VCALL(v17, 0)(v17, 1) /* likely */;
        *(uint32_u *)local_1b0 = v19;
        if ((int32_t)v19 > (int32_t)v22) {
            v25 = (uint32_t)sub_1402d7bd0(v19, v22, 1);
            *(uint32_u *)&local_1b0[4] = v25;
            if (v20 != 0 || v25 >= 1) {
                v23 = sub_140324c10(v20, (uint32_t)v25, 8) /* likely */;
                local_1b8 = v23;
                v20 = v23;
            }
        }
        *(uint8_t *)((int32_t)v18 + v23) = 0;
        if (v20 == 0) {
            local_58 = v20;
            v26 = v20;
            v27 = v20;
        } else {
            v28 = (uint32_t)lstrlenA(v20) /* likely */;
            v29 = v28 + 1;
            if (v29 < 129) {
                v26 = (uint64_t)local_158;
            } else {
                v26 = sub_14038f5c0(mulhi_u64((uint64_t)v29 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v29 << 2) /* likely */;
            }
            v30 = v28 + v20;
            if (v20 >= v30) {
                v31 = v26;
            } else {
                v31 = v26;
                for (;;) {
                    v32 = *(uint8_t *)v20;
                    if (v32 == 0) break;
                    if (v32 > 127) {
                        if (v32 < 192) {
                            v33 = v20 + 1;
                            goto L_b77;
                        }
                        if (v32 > 223) {
                            if (v32 > 239) {
                                if (v32 > 247) {
                                    if (v32 > 251) {
                                        v33 = v20 + 6;
                                        if (v33 > v30) {
                                            *(uint16_u *)v31 = 63;
                                            v31 = v31 + 2;
                                            break;
                                        }
                                        v34 = v20;
                                        v35 = 0;
                                        for (;;) {
                                            v34 = v34 + 1;
                                            if ((*(uint8_t *)v34 & 0xc0) != 128) break;
                                            v36 = v35 + 1;
                                            if (v36 >= 5) goto L_b77;
                                            v35 = v36;
                                        }
                                        v33 = v20 + 1;
                                        goto L_b77;
                                    }
                                    v33 = v20 + 5;
                                    if (v33 > v30) {
                                        *(uint16_u *)v31 = 63;
                                        v31 = v31 + 2;
                                        break;
                                    }
                                    v37 = v20;
                                    v38 = 0;
                                    for (;;) {
                                        v37 = v37 + 1;
                                        if ((*(uint8_t *)v37 & 0xc0) != 128) break;
                                        v39 = v38 + 1;
                                        if (v39 >= 4) goto L_b77;
                                        v38 = v39;
                                    }
                                    v33 = v20 + 1;
                                    goto L_b77;
                                }
                                v40 = v20 + 4;
                                if (v40 > v30) {
                                    *(uint16_u *)v31 = 63;
                                    v31 = v31 + 2;
                                    break;
                                }
                                v33 = v20 + 1;
                                v41 = *(uint8_t *)v33;
                                if ((v41 & 0xc0) != 128) goto L_b77;
                                v42 = *(uint8_t *)(v20 + 2);
                                if ((v42 & 0xc0) != 128) goto L_b77;
                                v43 = *(uint8_t *)(v20 + 3);
                                if ((v43 & 0xc0) != 128) goto L_b77;
                                v44 = (((((((uint32_t)v32 - 240) << 6) | (uint32_t)((uint64_t)v41 - 128)) << 6) | (uint32_t)((uint64_t)v42 - 128)) << 6) | (uint32_t)((uint64_t)v43 - 128);
                                v45 = v44;
                                v46 = (v44 - 0x10000 < 0xfffff) | (v44 == 0x10ffff);
                            } else {
                                v40 = v20 + 3;
                                if (v40 > v30) {
                                    *(uint16_u *)v31 = 63;
                                    v31 = v31 + 2;
                                    break;
                                }
                                v33 = v20 + 1;
                                v47 = *(uint8_t *)v33;
                                if ((v47 & 0xc0) != 128) goto L_b77;
                                v48 = *(uint8_t *)(v20 + 2);
                                if ((v48 & 0xc0) != 128) goto L_b77;
                                v49 = (((((uint32_t)v32 - 224) << 6) | (uint32_t)((uint64_t)v47 - 128)) << 6) | (uint32_t)((uint64_t)v48 - 128);
                                if (v49 > 0xdbff) {
                                    if (v49 == 0xdc00 || v49 == 0xdf80) {
                                        v33 = v40;
                                        goto L_b77;
                                    }
                                    v50 = v49 == 0xdfff;
                                } else {
                                    if (v49 == 0xdbff || v49 == 0xd800 || v49 == 0xdb7f) {
                                        v33 = v40;
                                        goto L_b77;
                                    }
                                    v50 = v49 == 0xdb80;
                                }
                                if (v50) {
                                    v33 = v40;
                                    goto L_b77;
                                }
                                v45 = v49;
                                v46 = (v49 - 2048 < 0xf7fd) | (v49 == 0xfffd);
                            }
                        } else {
                            v40 = v20 + 2;
                            if (v40 > v30) {
                                *(uint16_u *)v31 = 63;
                                v31 = v31 + 2;
                                break;
                            }
                            v33 = v20 + 1;
                            v51 = *(uint8_t *)v33;
                            if ((v51 & 0xc0) != 128) goto L_b77;
                            v52 = (((uint32_t)v32 - 192) << 6) | (uint32_t)((uint64_t)v51 - 128);
                            v45 = v52;
                            v46 = (v52 - 128 < 1919) | (v52 == 2047);
                        }
                        if (!v46) {
                            v33 = v40;
                            goto L_b77;
                        }
                    } else {
                        v45 = v32;
                        v40 = v20 + 1;
                    }
                    if (v45 == 0) break;
                    if (v45 < 0x10000) {
                        v20 = v40;
                        goto continue_b78;
                    }
                    v33 = v40;
                L_b77:
                    v45 = 63;
                    v20 = v33;
                continue_b78:
                    *(uint16_u *)v31 = v45;
                    v31 = v31 + 2;
                    if (v20 >= v30) {
                        *(uint16_u *)v31 = 0;
                        local_58 = v26;
                        v20 = 0;
                        v27 = v26;
                        goto L_b83;
                    }
                }
            }
            *(uint16_u *)v31 = 0;
            local_58 = v26;
            v20 = 0;
            v27 = v26;
        }
    L_b83:
        if (v26 == 0 || *(uint16_u *)v26 == 0) {
            v53 = v20;
        } else {
            v53 = (uint32_t)(wcslen(v26) /* likely */ + 1);
        }
        a2->f0x0_64 = v20;
        a2->f0x8_32 = v53;
        a2->f0xc_32 = v53;
        if (v53 < 1) {
            v54 = v20;
        } else {
            v54 = sub_140324c10(0, (uint32_t)(v53 << 1), 8) /* likely */;
            a2->f0x0_64 = v54;
            v27 = local_58;
        }
        v55 = a2->f0x8_32;
        if (v55 != 0) {
            memcpy(v54, v26, (int64_t)v55 << 1) /* likely */;
            v27 = local_58;
        }
        if (v27 != 0) {
            *(uint16_u *)v27 = v20;
            if (local_58 != (uint64_t)local_158) {
                sub_14038f780();
            }
        }
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
        }
        v56 = local_198;
        if (v56 != 0) {
            sub_140324820(v56) /* likely */;
        }
        *(uint64_u *)local_1a0 = 0;
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UOnlineLegalTextEOS_X::LoadFileText - could not load file %s", v16 ? v5 : (uint64_t)&g_141a682c0) /* likely */;
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        *(uint64_u *)local_1a0 = 0;
    }
    v57 = local_1a8;
    if (v57 != 0) {
        sub_140324820(v57) /* likely */;
    }
    return a2;
}
