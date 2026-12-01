/* sub_14039e820 @ 0x14039e820
 * 2486 bytes, 129 blocks, 703 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039e86a atexit
 *   0x14039e8a0 sub_140397080
 *   0x14039e8d0 (indirect)
 *   0x14039e8f9 sub_140324c10
 *   0x14039e915 memcpy (import)
 *   0x14039e927 sub_140324820
 *   0x14039e94c sub_140324820
 *   0x14039e95d sub_140393f30
 *   0x14039e981 sub_1402d2f70
 *   0x14039e99c sub_1402d7bd0
 *   0x14039e9ba sub_140324c10
 *   0x14039ea07 sub_140324c10
 *   0x14039ea23 memcpy (import)
 *   0x14039ea35 sub_140324820
 *   0x14039ea55 sub_140324820
 *   0x14039ea8c sub_140397080
 *   0x14039eabc (indirect)
 *   0x14039eae5 sub_140324c10
 *   0x14039eb01 memcpy (import)
 *   0x14039eb13 sub_140324820
 *   0x14039eb38 sub_140324820
 *   0x14039eb8d sub_140324c10
 *   0x14039ebc1 sub_1402d7bd0
 *   0x14039ebe3 sub_140324c10
 *   0x14039ec04 memcpy (import)
 *   0x14039ec24 sub_1402d7bd0
 *   0x14039ec43 sub_140324c10
 *   0x14039ec7d sub_140324c10
 *   0x14039ec99 memcpy (import)
 *   0x14039ecab sub_140324820
 *   0x14039ecef sub_140397080
 *   0x14039ecfc sub_1403e2120
 *   0x14039ed11 wcslen (import)
 *   0x14039ed3a sub_140324c10
 *   0x14039ed56 memcpy (import)
 *   0x14039ed6e sub_140398300
 *   0x14039ed80 sub_1402d4220
 *   0x14039eda6 sub_1402d2f70
 *   0x14039edc1 sub_1402d7bd0
 *   0x14039eddf sub_140324c10
 *   0x14039ee2c sub_140393f30
 *   0x14039ee3d sub_1402d4220
 *   0x14039ee61 sub_1402d2f70
 *   0x14039ee7c sub_1402d7bd0
 *   0x14039ee9a sub_140324c10
 *   0x14039eee7 sub_140324c10
 *   0x14039ef03 memcpy (import)
 *   0x14039ef15 sub_140324820
 *   0x14039ef35 sub_140324820
 *   0x14039ef48 sub_140324820
 *   0x14039ef5e sub_140324820
 *   0x14039ef6f sub_140324820
 *   0x14039ef82 sub_140324820
 *   0x14039ef98 sub_140324820
 *   0x14039efa6 sub_1403e2120
 *   0x14039efbb wcslen (import)
 *   0x14039efe4 sub_140324c10
 *   0x14039f000 memcpy (import)
 *   0x14039f018 sub_140398300
 *   0x14039f02a sub_1402d4220
 *   0x14039f050 sub_1402d2f70
 *   0x14039f06b sub_1402d7bd0
 *   0x14039f089 sub_140324c10
 *   0x14039f0e8 sub_140324c10
 *   0x14039f104 memcpy (import)
 *   0x14039f116 sub_140324820
 *   0x14039f136 sub_140324820
 *   0x14039f149 sub_140324820
 *   0x14039f15f sub_140324820
 *   0x14039f170 sub_140324820
 *   0x14039f196 sub_140324c10
 *   0x14039f1ba memcpy (import)
 * structure: 61 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141b66c50 u"..\\..\\%sGame\\"
 *   0x141b66d48 u"ABSLOG="
 *   0x141b66d60 u"LOGDIR="
 *   0x141b66d78 u"LOG="
 *   0x1422b1470 u"Example"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423e7a10 g_1423e7a10 arg
 *   0x1423f1dd0 g_1423f1dd0 read|write|arg 8
 *   0x1423f1dd8 g_1423f1dd8 read|write 4,8
 *   0x1423f1ddc g_1423f1ddc write 4
 *   0x1423f1de0 g_1423f1de0 read|write 4
 * interface:
 *   signature: i64@rax sub_14039e820(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14039e820_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039e820_0) == 16, "");

struct s_14039e820_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039e820_32) == 12, "");

struct s_14039e820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039e820_33) == 12, "");

struct s_14039e820_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039e820_34) == 12, "");

struct s_14039e820_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039e820_35) == 12, "");

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_14039e820_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039e820_36) == 12, "");

struct s_14039e820_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039e820_37) == 12, "");

// 0x14039e820 sub_14039e820 (2486 bytes)
// likely: the result (heuristic)
struct s_14039e820_0 *sub_14039e820(struct s_14039e820_0 *a1)
{
    uint32_t v1, v2, v9, v26, v35, v55, v56, v60, v62, v76;
    void *v3, *v5, *v6, *v12, *v14, *v21, *v23, *v29, *v31, *v38, *v48, *v58, *v61, *v68, *v79, *v85;
    uint64_t v4, v13, v15, v17, v18, v19, v20, v22, v30, v32, v39, v40, v42, v43, v44, v45, v46, v47,
        v51, v52, v53, v54, v63, v65, v66, v67, v71, v72, v73, v80, v81, v83, v84, v87;
    struct s_14039e820_37 *v7;
    int32_t v8, v10, v11, v16, v25, v27, v28, v34, v36, v37, v41, v50, v59, v64, v70, v75, v77, v78, v82,
        v86, v88;
    struct s_14039e820_35 *v24;
    struct s_14039e820_36 *v33;
    struct s_14039e820_34 *v49;
    bool v57;
    struct s_14039e820_32 *v69;
    struct s_14039e820_33 *v74;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = *(uint32_u *)&g_1423f1de0;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1423f1de0 = v1 | 1;
        *(uint64_u *)&g_1423f1dd0 = 0;
        *(uint64_u *)&g_1423f1dd8 = 0;
        atexit(sub_141a02ef0);
    }
    v2 = *(uint32_u *)&g_1423f1dd8;
    if ((v2 == 0 ? 0 : v2 - 1) == 0) {
        if ((uint32_t)sub_140397080(&g_1423e7a10, u"ABSLOG=", &g_1423f1dd0, 1) == 0) {
            if ((uint32_t)sub_140397080(&g_1423e7a10, u"LOGDIR=", &g_1423f1dd0, 1) == 0) {
                if ((uint32_t)sub_140397080(&g_1423e7a10, u"LOG=", &g_1423f1dd0, 1) == 0) {
                    v3 = (void *)sub_1403e2120();
                    if (v3 == NULL || *(uint16_u *)v3 == 0) {
                        v4 = 0;
                    } else {
                        v4 = (uint32_t)(wcslen(v3) /* likely */ + 1);
                    }
                    local_c8 = 0;
                    *(uint32_u *)local_c0 = v4;
                    *(uint32_u *)&local_c0[4] = v4;
                    if ((int32_t)v4 < 1) {
                        v5 = NULL;
                        v6 = NULL;
                    } else {
                        v5 = (void *)sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
                        local_c8 = (uint64_t)v5;
                        v6 = v5;
                    }
                    if ((uint32_t)v4 != 0) {
                        memcpy(v5, v3, (int64_t)(int32_t)v4 << 1) /* likely */;
                    }
                    sub_140398300(&local_98, u"..\\..\\%sGame\\", &g_1422b1470) /* likely */;
                    v7 = (struct s_14039e820_37 *)sub_1402d4220(&local_c8, &local_b8, &local_98);
                    v8 = v7->f0x8_32;
                    v9 = (int32_t)-(int32_t)(v8 != 0) + 6;
                    sub_1402d2f70(&local_d8, v7, v9);
                    v10 = *(uint32_u *)local_d0 + v9;
                    *(uint32_u *)local_d0 = v10;
                    v11 = *(uint32_u *)&local_d0[4];
                    if (v10 <= v11) {
                        v12 = (void *)local_d8;
                    } else {
                        v13 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 2);
                        *(uint32_u *)&local_d0[4] = v13;
                        v12 = (void *)local_d8;
                        if (v12 != NULL || (int32_t)v13 >= 1) {
                            v12 = (void *)sub_140324c10(v12, (uint32_t)(v13 << 1), 8) /* likely */;
                            local_d8 = (uint64_t)v12;
                        }
                    }
                    v14 = v12 + ((int64_t)(v8 == 0 ? v8 : v8 - 1) << 1);
                    *(uint64_u *)v14 = 0x730067006f004c;
                    *(uint32_u *)(v14 + 8) = 92;
                    v15 = local_d8;
                    local_88 = v15;
                    v16 = *(uint32_u *)local_d0;
                    local_80 = v16;
                    local_7c = *(uint32_u *)&local_d0[4];
                    local_a8 = 0;
                    local_a0 = v16;
                    local_9c = v16;
                    if (v16 < 1) {
                        v17 = 0;
                    } else {
                        v17 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
                        local_a8 = v17;
                    }
                    if (v16 != 0) {
                        memcpy(v17, v15, (int64_t)v16 << 1) /* likely */;
                    }
                    v18 = *(uint64_u *)&g_1423f1dd0;
                    if (v18 != 0) {
                        sub_140324820(v18) /* likely */;
                    }
                    *(uint64_u *)&g_1423f1dd0 = v17;
                    *(uint32_u *)&g_1423f1dd8 = v16;
                    *(uint32_u *)&g_1423f1ddc = v16;
                    if (v15 != 0) {
                        sub_140324820(v15) /* likely */;
                    }
                    local_b0 = 0;
                    v19 = local_b8;
                    if (v19 != 0) {
                        sub_140324820(v19) /* likely */;
                        local_b8 = 0;
                    }
                    local_90 = 0;
                    v20 = local_98;
                    if (v20 != 0) {
                        sub_140324820(v20) /* likely */;
                        local_98 = 0;
                    }
                } else {
                    v21 = (void *)sub_1403e2120();
                    if (v21 == NULL || *(uint16_u *)v21 == 0) {
                        v22 = 0;
                    } else {
                        v22 = (uint32_t)(wcslen(v21) /* likely */ + 1);
                    }
                    local_78 = 0;
                    local_70 = v22;
                    local_6c = v22;
                    if ((int32_t)v22 < 1) {
                        v23 = NULL;
                        v6 = NULL;
                    } else {
                        v23 = (void *)sub_140324c10(0, (uint32_t)(v22 << 1), 8) /* likely */;
                        local_78 = (uint64_t)v23;
                        v6 = v23;
                    }
                    if ((uint32_t)v22 != 0) {
                        memcpy(v23, v21, (int64_t)(int32_t)v22 << 1) /* likely */;
                    }
                    sub_140398300(&local_98, u"..\\..\\%sGame\\", &g_1422b1470) /* likely */;
                    v24 = (struct s_14039e820_35 *)sub_1402d4220(&local_78, &local_c8, &local_98);
                    v25 = v24->f0x8_32;
                    v26 = (int32_t)-(int32_t)(v25 != 0) + 6;
                    sub_1402d2f70(&local_d8, v24, v26);
                    v27 = *(uint32_u *)local_d0 + v26;
                    *(uint32_u *)local_d0 = v27;
                    v28 = *(uint32_u *)&local_d0[4];
                    if (v27 <= v28) {
                        v29 = (void *)local_d8;
                    } else {
                        v30 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 2);
                        *(uint32_u *)&local_d0[4] = v30;
                        v29 = (void *)local_d8;
                        if (v29 != NULL || (int32_t)v30 >= 1) {
                            v29 = (void *)sub_140324c10(v29, (uint32_t)(v30 << 1), 8) /* likely */;
                            local_d8 = (uint64_t)v29;
                        }
                    }
                    v31 = v29 + ((int64_t)(v25 == 0 ? v25 : v25 - 1) << 1);
                    *(uint64_u *)v31 = 0x730067006f004c;
                    *(uint32_u *)(v31 + 8) = 92;
                    v32 = local_d8;
                    local_a8 = v32;
                    local_a0 = *(uint32_u *)local_d0;
                    local_9c = *(uint32_u *)&local_d0[4];
                    v33 = (struct s_14039e820_36 *)sub_1402d4220(&local_a8, &local_68, sub_140393f30(&g_1423f1dd0, &local_b8));
                    v34 = v33->f0x8_32;
                    v35 = (int32_t)-(int32_t)(v34 != 0) + 2;
                    sub_1402d2f70(&local_d8, v33, v35);
                    v36 = *(uint32_u *)local_d0 + v35;
                    *(uint32_u *)local_d0 = v36;
                    v37 = *(uint32_u *)&local_d0[4];
                    if (v36 <= v37) {
                        v38 = (void *)local_d8;
                    } else {
                        v39 = sub_1402d7bd0((uint32_t)v36, (uint32_t)v37, 2);
                        *(uint32_u *)&local_d0[4] = v39;
                        v38 = (void *)local_d8;
                        if (v38 != NULL || (int32_t)v39 >= 1) {
                            v38 = (void *)sub_140324c10(v38, (uint32_t)(v39 << 1), 8) /* likely */;
                            local_d8 = (uint64_t)v38;
                        }
                    }
                    *(uint32_u *)(v38 + ((int64_t)(v34 == 0 ? v34 : v34 - 1) << 1)) = 92;
                    v40 = local_d8;
                    local_88 = v40;
                    v41 = *(uint32_u *)local_d0;
                    local_80 = v41;
                    local_7c = *(uint32_u *)&local_d0[4];
                    local_d8 = 0;
                    *(uint32_u *)local_d0 = v41;
                    *(uint32_u *)&local_d0[4] = v41;
                    if (v41 < 1) {
                        v42 = 0;
                    } else {
                        v42 = sub_140324c10(0, (uint32_t)(v41 << 1), 8) /* likely */;
                        local_d8 = v42;
                    }
                    if (v41 != 0) {
                        memcpy(v42, v40, (int64_t)v41 << 1) /* likely */;
                    }
                    v43 = *(uint64_u *)&g_1423f1dd0;
                    if (v43 != 0) {
                        sub_140324820(v43) /* likely */;
                    }
                    *(uint64_u *)&g_1423f1dd0 = v42;
                    *(uint32_u *)&g_1423f1dd8 = v41;
                    *(uint32_u *)&g_1423f1ddc = v41;
                    if (v40 != 0) {
                        sub_140324820(v40) /* likely */;
                    }
                    local_60 = 0;
                    v44 = local_68;
                    if (v44 != 0) {
                        sub_140324820(v44) /* likely */;
                        local_68 = 0;
                    }
                    local_b0 = 0;
                    v45 = local_b8;
                    if (v45 != 0) {
                        sub_140324820(v45) /* likely */;
                        local_b8 = 0;
                    }
                    if (v32 != 0) {
                        sub_140324820(v32) /* likely */;
                    }
                    *(uint64_u *)local_c0 = 0;
                    v46 = local_c8;
                    if (v46 != 0) {
                        sub_140324820(v46) /* likely */;
                        local_c8 = 0;
                    }
                    local_90 = 0;
                    v47 = local_98;
                    if (v47 != 0) {
                        sub_140324820(v47) /* likely */;
                        local_98 = 0;
                    }
                }
                if (v6 != NULL) {
                    sub_140324820(v6) /* likely */;
                }
            } else {
                v48 = *(ptr_u *)&g_1423b8e88;
                v49 = (struct s_14039e820_34 *)VCALL(v48, 21)(v48, &local_b8, *(uint32_u *)&g_1423f1dd8 != 0 ? *(uint64_u *)&g_1423f1dd0 : (uint64_t)&g_141a682c0) /* likely */;
                v50 = v49->f0x8_32;
                local_c8 = 0;
                *(uint32_u *)local_c0 = v50;
                *(uint32_u *)&local_c0[4] = v50;
                if (v50 < 1) {
                    v51 = 0;
                } else {
                    v51 = sub_140324c10(0, (uint32_t)(v50 << 1), 8) /* likely */;
                    local_c8 = v51;
                }
                if (v50 != 0) {
                    memcpy(v51, v49->f0x0_64, (int64_t)v50 << 1) /* likely */;
                }
                v52 = *(uint64_u *)&g_1423f1dd0;
                if (v52 != 0) {
                    sub_140324820(v52) /* likely */;
                }
                *(uint64_u *)&g_1423f1dd0 = v51;
                *(uint32_u *)&g_1423f1dd8 = v50;
                *(uint32_u *)&g_1423f1ddc = v50;
                local_b0 = 0;
                v53 = local_b8;
                if (v53 == 0) {
                    v54 = v50;
                } else {
                    sub_140324820(v53) /* likely */;
                    v54 = *(uint32_u *)&g_1423f1dd8;
                }
                v55 = (int32_t)-(int32_t)((uint32_t)v54 != 0) + 2;
                shadow_2 = v55;
                shadow_3 = (uint32_t)v54 == 0 ? (uint32_t)v54 : (uint32_t)(v54 - 1);
                local_d8 = 0;
                *(uint64_u *)local_d0 = 0;
                v56 = v54 + v55;
                v57 = v56 == 0;
                if (v57) {
                    v58 = NULL;
                    v59 = 0;
                    v60 = 0;
                    v61 = NULL;
                } else {
                    v59 = v56;
                    *(uint32_u *)&local_d0[4] = v56;
                    if (v57 | ((v56 >> 31) & 1)) {
                        v58 = NULL;
                        v60 = v59;
                        v61 = NULL;
                    } else {
                        v58 = (void *)sub_140324c10(0, v56 << 1, 8) /* likely */;
                        local_d8 = (uint64_t)v58;
                        v54 = *(uint32_u *)&g_1423f1dd8;
                        v60 = v59;
                        v61 = v58;
                    }
                }
                if ((uint32_t)v54 == 0) {
                    v62 = 0;
                } else {
                    *(uint32_u *)local_d0 = v54;
                    if ((int32_t)v54 > v59) {
                        v63 = sub_1402d7bd0((uint32_t)v54, v60, 2);
                        *(uint32_u *)&local_d0[4] = v63;
                        if (v58 != NULL || (int32_t)v63 >= 1) {
                            v58 = (void *)sub_140324c10(v58, (uint32_t)(v63 << 1), 8) /* likely */;
                            local_d8 = (uint64_t)v58;
                            v61 = v58;
                        } else {
                            v58 = NULL;
                        }
                        v60 = v63;
                    }
                    memcpy(v58, *(uint64_u *)&g_1423f1dd0, (int64_t)(int32_t)v54 << 1) /* likely */;
                    v62 = v54;
                }
                v64 = shadow_2 + v62;
                *(uint32_u *)local_d0 = v64;
                if (v64 > (int32_t)v60) {
                    v65 = sub_1402d7bd0((uint32_t)v64, v60, 2);
                    v60 = v65;
                    *(uint32_u *)&local_d0[4] = v65;
                    if (v58 != NULL || (int32_t)v65 >= 1) {
                        v61 = (void *)sub_140324c10(v58, (uint32_t)(v65 << 1), 8) /* likely */;
                    }
                }
                *(uint32_u *)(v61 + ((int64_t)(int32_t)shadow_3 << 1)) = 92;
                local_a8 = (uint64_t)v61;
                local_a0 = v64;
                local_9c = v60;
                local_c8 = 0;
                *(uint32_u *)local_c0 = v64;
                *(uint32_u *)&local_c0[4] = v64;
                if (v64 < 1) {
                    v66 = 0;
                } else {
                    v66 = sub_140324c10(0, (uint32_t)(v64 << 1), 8) /* likely */;
                    local_c8 = v66;
                }
                if (v64 != 0) {
                    memcpy(v66, v61, (int64_t)v64 << 1) /* likely */;
                }
                v67 = *(uint64_u *)&g_1423f1dd0;
                if (v67 != 0) {
                    sub_140324820(v67) /* likely */;
                }
                *(uint64_u *)&g_1423f1dd0 = v66;
                *(uint32_u *)&g_1423f1dd8 = v64;
                *(uint32_u *)&g_1423f1ddc = v64;
                if (v61 != NULL) {
                    sub_140324820(v61) /* likely */;
                }
            }
        } else {
            v68 = *(ptr_u *)&g_1423b8e88;
            v69 = (struct s_14039e820_32 *)VCALL(v68, 21)(v68, &local_b8, *(uint32_u *)&g_1423f1dd8 != 0 ? *(uint64_u *)&g_1423f1dd0 : (uint64_t)&g_141a682c0) /* likely */;
            v70 = v69->f0x8_32;
            local_c8 = 0;
            *(uint32_u *)local_c0 = v70;
            *(uint32_u *)&local_c0[4] = v70;
            if (v70 < 1) {
                v71 = 0;
            } else {
                v71 = sub_140324c10(0, (uint32_t)(v70 << 1), 8) /* likely */;
                local_c8 = v71;
            }
            if (v70 != 0) {
                memcpy(v71, v69->f0x0_64, (int64_t)v70 << 1) /* likely */;
            }
            v72 = *(uint64_u *)&g_1423f1dd0;
            if (v72 != 0) {
                sub_140324820(v72) /* likely */;
            }
            *(uint64_u *)&g_1423f1dd0 = v71;
            *(uint32_u *)&g_1423f1dd8 = v70;
            *(uint32_u *)&g_1423f1ddc = v70;
            local_b0 = 0;
            v73 = local_b8;
            if (v73 != 0) {
                sub_140324820(v73) /* likely */;
            }
            v74 = (struct s_14039e820_33 *)sub_140393f30(&g_1423f1dd0, &local_b8);
            v75 = v74->f0x8_32;
            v76 = (int32_t)-(int32_t)(v75 != 0) + 2;
            sub_1402d2f70(&local_d8, v74, v76);
            v77 = *(uint32_u *)local_d0 + v76;
            *(uint32_u *)local_d0 = v77;
            v78 = *(uint32_u *)&local_d0[4];
            if (v77 <= v78) {
                v79 = (void *)local_d8;
            } else {
                v80 = sub_1402d7bd0((uint32_t)v77, (uint32_t)v78, 2);
                *(uint32_u *)&local_d0[4] = v80;
                v79 = (void *)local_d8;
                if (v79 != NULL || (int32_t)v80 >= 1) {
                    v79 = (void *)sub_140324c10(v79, (uint32_t)(v80 << 1), 8) /* likely */;
                    local_d8 = (uint64_t)v79;
                }
            }
            *(uint32_u *)(v79 + ((int64_t)(v75 == 0 ? v75 : v75 - 1) << 1)) = 92;
            v81 = local_d8;
            local_a8 = v81;
            v82 = *(uint32_u *)local_d0;
            local_a0 = v82;
            local_9c = *(uint32_u *)&local_d0[4];
            local_c8 = 0;
            *(uint32_u *)local_c0 = v82;
            *(uint32_u *)&local_c0[4] = v82;
            if (v82 < 1) {
                v83 = 0;
            } else {
                v83 = sub_140324c10(0, (uint32_t)(v82 << 1), 8) /* likely */;
                local_c8 = v83;
            }
            if (v82 != 0) {
                memcpy(v83, v81, (int64_t)v82 << 1) /* likely */;
            }
            v84 = *(uint64_u *)&g_1423f1dd0;
            if (v84 != 0) {
                sub_140324820(v84) /* likely */;
            }
            *(uint64_u *)&g_1423f1dd0 = v83;
            *(uint32_u *)&g_1423f1dd8 = v82;
            *(uint32_u *)&g_1423f1ddc = v82;
            if (v81 != 0) {
                sub_140324820(v81) /* likely */;
            }
            local_b0 = 0;
            v85 = (void *)local_b8;
            if (v85 != NULL) {
                sub_140324820(v85) /* likely */;
            }
        }
    }
    v86 = *(uint32_u *)&g_1423f1dd8;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = v86;
    a1->f0xc_32 = v86;
    if (v86 < 1) {
        v87 = 0;
    } else {
        v87 = sub_140324c10(0, (uint32_t)(v86 << 1), 8) /* likely */;
        a1->f0x0_64 = v87;
    }
    v88 = a1->f0x8_32;
    if (v88 != 0) {
        memcpy(v87, *(uint64_u *)&g_1423f1dd0, (int64_t)v88 << 1) /* likely */;
    }
    return a1;
}
